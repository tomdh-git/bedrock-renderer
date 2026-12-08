## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c16.h (created)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c16.cpp (rewritten)
- docs/functions/bb4c2e0.md (appended Chunk state (unit c16) + Reversed source (complete) - unit c16)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb4f9e2 0xbb4fa34`
Output:
```
LIFTCHECK OK 0xbb4c2e0 0xbb4f9e2..0xbb4fa34
```
Also: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c16.cpp` -> OK (syntax).

Coverage statement (CHUNK item): all 14 instructions of [0xbb4f9e2, 0xbb4fa34) are cited in the step function and quoted verbatim as plain lines inside `#if 0 ... #endif` in sub_bb4c2e0_chunk_c16.cpp. First instruction: `0xbb4f9e2  mov rcx,[rbp+0x928]`. Last instruction: `0xbb4fa2e  je 0xBB4E112`. The range contains one call: `0xbb4fa06  call qword ptr [0xF99FFA0]` -> indirect-call guard, real target is RAX (vtable slot [vtable+0x20]); called with real args (rcx, rdx, r8, r9). No lift-set callees. The chunk source compiles against the declared ChunkState_bb4c2e0_c16 (layout static_asserts + cppsyntax above).

## UNRESOLVED CALL
none

CLOSES? YES