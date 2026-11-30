## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e8fe1d0.h
src/client/features/render/native/helpers/sub_e8fe1d0.cpp
docs/functions/e8fe1d0.md

## LIFTCHECK
GATE OK 0xE8FE1D0
cppsyntax: OK (syntax)
liftcheck: PASS (dossier has Reversed source section, no banned markers, layout static_asserts present)

## UNRESOLVED CALL
none

## Reversed source (complete)

sub_e8fe1d0 walks an intrusive doubly-linked list headed at self+0x8 (vtable pointer field f8). For each node it FNV-1a hashes the 8 bytes at node+0x10..0x17, masks with self+0x30 (f30), shifts left 4 to index a 16-entry bucket array at self+0x18 (f18). Each bucket holds {next, prev} pointers; the node is unlinked from its old bucket and relinked into the hashed bucket, decrementing self+0x10 (f10, the live count). Calls sub_e935700 to clear each visited node's link fields (+0x18,+0x20) before unlinking, with size/sanity checks that route to a guarded indirect call via data slot 0xF9A8C78 on failure. Returns self (uintptr_t).

CLOSES? YES
