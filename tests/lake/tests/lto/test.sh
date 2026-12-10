#!/usr/bin/env bash
source ../common.sh

./clean.sh

# Link-time optimization needs a `leanc` that uses Clang and an LTO-capable linker.
if ! $LAKE env leanc --version 2>&1 | grep -q clang; then
  echo "Skipping test: leanc does not use Clang"
  exit 0
fi

# Without `lto`, neither compiling nor linking uses LTO.
test_not_out "-flto" build -R -v
test_cmd_fails grep -F -- -flto .lake/build/bin/lto.rsp
test_out "result: 902429759771004424" exe lto

# With `lto`, the C code of modules is compiled to LLVM bitcode, and executables are linked with
# LTO. Changing the option rebuilds the objects.
test_out "-flto=thin" build -R -Klto -v
test_cmd grep -F -- -flto=thin .lake/build/bin/lto.rsp
test_exp "$(head -c 2 .lake/build/ir/Lto.c.o.export)" = BC
test_out "result: 902429759771004424" exe lto -R -Klto

# A dynamic library of a module is linked with LTO, too.
test_out "-flto=thin" build +Lto:dynlib -R -Klto -v

# An executable's `lto` applies to its root module, while the library keeps its own setting.
pushd toml
test_out "-flto=thin" build -v
test_cmd grep -F -- -flto=thin .lake/build/bin/ltoToml.rsp
test_exp "$(head -c 2 .lake/build/ir/Main.c.o.export)" = BC
test_exp "$(head -c 2 .lake/build/ir/Lto.c.o.export)" != BC
test_out "result: 902429759771004424" exe ltoToml
popd

# Cleanup
rm -f produced.out
