import Lean.Data.NameTrie

/-!
`NameTrie.findLongestPrefixOfUserName?` agrees with `findLongestPrefix?` on the user name, for
private and public names and for lookups that leave the trie below a node with or without a value.
-/

open Lean

def trie : NameTrie Nat :=
  [(`a, 1), (`a.b.c, 2), (`x.y, 3), (.num `a.b 1, 4)].foldl (fun t (k, v) => t.insert k v) {}

def priv (n : Name) : Name := mkPrivateNameCore `Foo.Bar n

def keys : List Name :=
  [`a, `a.b, `a.b.x, `a.b.c, `a.b.c.d, `a.x, `b, `x, `x.y.z, .num `a.b 1, .num (.num `a.b 1) 2,
    .num `a.b 2, .anonymous]

#guard keys.all fun k =>
  trie.findLongestPrefixOfUserName? k == trie.findLongestPrefix? k &&
  trie.findLongestPrefixOfUserName? (priv k) == trie.findLongestPrefix? k

#guard trie.findLongestPrefixOfUserName? (priv `a.b.x) == some 1
#guard trie.findLongestPrefixOfUserName? (priv `x.z) == none
#guard trie.findLongestPrefixOfUserName? (priv (.num `a.b 1)) == some 4
