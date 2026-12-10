## NEXT
Continue lifting chunk 1 (0x66e75f0..0x66e8de7) block by block into sub_66e75f0_c00.cpp. Current position: just past 0x66e7dd9 (call sub_56d56a0), falling into loc_66e7df2 (~line 675 of .cpp). Next block to translate: 0x66e7df2 (movups [rdi+0x80]...) through subsequent blocks up to 0x66e8de7 chunk boundary.

## FILES
src/client/features/render/native/framebuilder/sub_66e75f0_c00.cpp (created, ~676 lines, syntax OK)
src/client/features/render/native/framebuilder/sub_66e75f0_c00.h (rewritten, syntax OK)

## LIFTCHECK
LIFTCHECK OK 0x66e75f0 0x66e75f0..0x66e8de7  (ran after initial #if 0 call quotes; re-run needed after body expansion)

## UNRESOLVED CALL
none

## NOTES
- Chunk state struct ChunkState_66e75f0_c00 defined in .h with all GPR fields, rbp_ptr, next_rva
- Frame accessor Chunk1_66e75f0Frame with rbp-relative slot offsets (all static_asserted)
- Helpers: release_obj() (refcount + vtable[0]/vtable[1] via guard slot), add_ref()
- Boundary objects declared in .h, used as boundary::sub_XXXX in .cpp
- All calls in chunk quoted verbatim in #if 0 block (verified by liftcheck)
- Each block ends with `s.next_rva = <target>; return s.next_rva;` for control flow
- Current translation covers: 0x66e75f0..0x66e7dd9 (prologue through first sub_56d56a0 call)
- Remaining: 0x66e7df2..0x66e8de7 (~0x4a5 bytes, ~1190 instructions)
- Syntax check: OK with python tools/cppsyntax.py
