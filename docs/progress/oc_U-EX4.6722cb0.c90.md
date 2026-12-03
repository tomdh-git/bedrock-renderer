## NEXT
DONE

## FILES
- docs/progress/oc_U-EX4.6722cb0.c90.md (created, this result file)
- src/client/features/render/native/framebuilder/sub_6722cb0_c90.cpp (verified, unchanged this unit: already contains the chunk 91/207 body 0x6726787..0x6726813; the reported `word_val` goto error is not present in this file — `word_val` lives in sub_6722cb0_c58.cpp)
- src/client/features/render/native/framebuilder/sub_6722cb0_c90.h (verified, unchanged this unit: layout constants, ChunkState_6722cb0_c90, static_asserts, signature)
- docs/functions/6722cb0.md (verified, unchanged this unit: 'Chunk state' section for chunk 91/207 already present)

## LIFTCHECK
Command: `python tools/ctx/gate.py 0x6722cb0.c90`
Output:
GATE OK 0x6722CB0.c90

Chunk range check: `python tools/sigs/liftcheck.py --range 0x6722cb0 0x6726787 0x6726813`
LIFTCHECK OK 0x6722cb0 0x6726787..0x6726813

Quote check: `python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/sub_6722cb0_c90.cpp`
src/client/features/render/native/framebuilder/sub_6722cb0_c90.cpp: claimed=26 match=26 mismatch=0 no-such-instr=0

Coverage statement: the whole chunk range 0x6726787..0x6726813 is translated instruction by instruction in sub_6722cb0_chunk_c90 (src/client/features/render/native/framebuilder/sub_6722cb0_c90.cpp), first instruction quoted `0x6726787  mov rcx,[0x1233E1B0]`, last instruction quoted `0x672680e  jmp 0x6726A5F`; both calls `0x672679c  call qword ptr [0xF99FFA0]` and `0x67267db  call qword ptr [0xF99FFA0]` are quoted verbatim and dispatched as the object vtable slot +0x10 function pointer (data slot 0xF99FFA0 is the guard thunk sub_eea6040 `jmp rax`, boundary row 0xeea6040, vendor).

## UNRESOLVED CALL
none

CLOSES? YES
