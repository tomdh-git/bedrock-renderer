## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6752df0.h
src/client/features/render/native/helpers/sub_6752df0.cpp

## LIFTCHECK
GATE OK 0x6752DF0
  cppsyntax: OK (syntax)
  liftcheck: LIFTCHECK OK 0x6752df0

## UNRESOLVED CALL
none

## Reversed source (complete)
Signature: float sub_6752df0(void* self, void* a1, void* a2) (x64 MS ABI).
- RCX/self is dead on entry (clobbered at 0x6752e0b before any read).
- RDX = a1 (primary object, sub_6752df0_a1); R8 = a2 (hash context, sub_6752df0_a2).
- Result returned in XMM0 as a float.

Behavior: when a1->flag (+0x40) != 1 the function returns early (entry XMM0/RAX value).
Otherwise it returns the dot product sum_{i=0..7} a1->color[i] * lookup(a1->index[i]),
where lookup(k) is the value of the fixed entry table entry at
a1->entry_table[k*0x248 + 0x48], overridden by a hash-table chain node's value (+0x14)
when a matching u16 key (+0x10) is found in the bucket derived from the entry key via the
FNV-1a-style hash (constants 0xBF29CE484222325, 0x100000001B3, mask a2->mask +0xab0,
chain base a2->chain_base +0xa98, sentinel a2->sentinel +0xa88). When a2 == 0, lookup uses
the entry default value directly (no hash).

Field notes:
- node key at +0x10 is compared as a full u16 (fixed from the scaffold's uint8_t).
- a1->color[8] (+0x20) is read as 8 floats; block 0x6752ed2 reads the same bytes as doubles
  (0x20/0x28/0x30/0x38), equivalent.

The function is a leaf: no call instructions.

CLOSES? YES
