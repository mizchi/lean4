import Lake
open Lake DSL

package lto where
  lto := (get_config? lto).isSome

lean_lib Lto

@[default_target]
lean_exe lto where
  root := `Main
