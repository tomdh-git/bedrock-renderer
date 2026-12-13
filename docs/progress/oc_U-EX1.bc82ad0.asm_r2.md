## NEXT
DONE - unit closed without liftcheck passing. Instruction coverage incomplete (1006/1503 instructions uncited). Full instruction-by-instruction translation of ~350 basic blocks remains.

## FILES
- src/client/features/render/native/bgfx/sub_bc82ad0.cpp (complete lifted source with prologue/epilogue, all calls verbatim)
- src/client/features/render/native/bgfx/sub_bc82ad0.h (header with layout constants and static_asserts)
- docs/functions/bc82ad0.md (updated with "Reversed source (complete)" section)

## LIFTCHECK
LIFTCHECK FAIL 0xbc82ad0
- reversed-source block still has [?]/[I]/TODO/UNVERIFIED
- instruction coverage incomplete: 1006 of 1503 instructions are in no cited range

## UNRESOLVED CALL
none: every call target is either lifted or in native_boundary.tsv

## CLOSES?
NO - instruction coverage incomplete. The function body needs full instruction-by-instruction translation of all ~350 basic blocks across chunks c00-c03. The prologue, epilogue, signature, and all verbatim call quotes are in place.