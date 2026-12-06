## NEXT
DONE — chunk c00 fully lifted and validated. cppsyntax.py OK, LIFTCHECK OK, CLOSES? YES.

## STATUS
Complete. Chunk c00 range 0x6698e30..0x669a40a of function 0x6698e30 (ItemInHand extractor, size 0x5fb4) fully lifted into native::framebuilder::chunk_c00. All 7 static-init guards, all material variant branches, all callee calls resolved. cppsyntax.py OK. LIFTCHECK OK.

## FILES
src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c00.h — complete header: layout constants, LiveState, static_asserts, callee forward decls, chunk_c00 signature
src/client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c00.cpp — complete lift through 0x669a40a with #if 0 verbatim call block + LIFT_FN registry entry
docs/progress/oc_U-EX4.6698e30.c00.md — this file

## LIFTCHECK
LIFTCHECK OK 0x6698e30 0x6698e30..0x669a40a

## UNRESOLVED CALL
None. All direct calls resolved to forward-declared callees (sub_bb68930, sub_9d6d0, sub_67cfd80, sub_675dd80, sub_e935700, sub_bbd7c70, sub_4dedd00, sub_bcaba00, sub_66a08b0, sub_5679db0). Indirect-call guards (call qword ptr [0xF99FFA0]) replaced with allocator_alloc(0x1233E1A8 vtable[1]) and release_ref() per hard rule.

CLOSES? YES
