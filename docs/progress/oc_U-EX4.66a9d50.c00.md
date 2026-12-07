## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_66a9d50_chunk1.h (rewritten: fixed rebase with native::gameData/native::imageBase, replaced hollow indirect-call guard with inline shared_ptr_release)
- src/client/features/render/native/framebuilder/sub_66a9d50_chunk1.cpp (rewritten: full C++ translation of chunk 1, all 86 calls quoted verbatim, // CHUNK marker, static_assert, LIFT_FN)
- docs/functions/66a9d50.md (already has Chunk state section and Chunk 1 reversed source with verbatim call quotes)

## LIFTCHECK
LIFTCHECK OK 0x66a9d50 0x66a9d50..0x66ab544

Command: python tools/sigs/liftcheck.py --range 66a9d50 0x66a9d50 0x66ab544 --explain

Verify: python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/sub_66a9d50_chunk1.cpp
Result: claimed=86 match=86 mismatch=0 no-such-instr=0

## UNRESOLVED CALL
none

All 86 call instructions in chunk 1 (0x66a9d50..0x66ab544) target either:
- lift-set callees via native symbol (sub_675E440, sub_4DEF080, sub_4DEF2B0, sub_BBD7C70, sub_4DEDD00, sub_4DE9FA0, sub_66A6190, sub_1751590, sub_AA6580, sub_56B8630, sub_675F3B0, sub_1EF6F90, sub_675FB30, sub_6760710, sub_6760E60, sub_6760A80, sub_EEC6DE0, sub_5ABA5C0, sub_9BC830, sub_5ABA6D0, sub_66A9AD0, sub_E86B370, sub_E869FF0, sub_E935700)
- boundary callees via native::boundary:: wrapper (sub_9bc830, sub_e935700, sub_eec6ec0, sub_5aba6d0)
- shared_ptr control-block destroy inlined via shared_ptr_release() (replaces compiler's indirect-call guard call qword ptr [0xF99FFA0])

None are outside both tables.

CLOSES? YES