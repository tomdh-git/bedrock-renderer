## NEXT
DONE

## SUMMARY
Unit U-EX7.bb4c2e0.c16 (chunk 16/101 of sub_bb4c2e0): lifted range 0xbb4f9e2..0xbb4fa34 (0x52 bytes, role body) into a static inline step function sub_bb4c2e0_chunk_c16_step with live state in ChunkState_bb4c2e0_c16. The chunk has two entry points: the chunk entry at 0xbb4f9e2 (null check on [rbp+0x928], vendor call to sub_eea6040 via [0xF99FFA0], jmp to 0xBB4E260) and an external entry at 0xbb4fa20 (loop counter r12+=0x290, cmp r12,[rbp+0x638], je to 0xBB4E112 or fall through to next chunk c17 at 0xbb4fa34). One call in range: `call qword ptr [0xF99FFA0]` resolved to sub_eea6040 (vendor boundary, already declared in header). No lift-set callees. No stubs, skipped branches, or unverified tags.

## FILES
- src/client/features/render/native/helpers/sub_bb4c2e0.h (added ChunkState_bb4c2e0_c16 struct + static_asserts + step declaration)
- src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c16.cpp (created)
- docs/progress/oc_U-EX7.bb4c2e0.c16.md (this result file)

## LIFTCHECK
Command: `python tools/sigs/liftcheck.py --range 0xbb4c2e0 0xbb4f9e2 0xbb4fa34`
Output:
```
LIFTCHECK OK 0xbb4c2e0 0xbb4f9e2..0xbb4fa34
```
Also run: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c16.cpp` -> `src/client/features/render/native/helpers/sub_bb4c2e0_chunk_c16.cpp: OK (syntax)`.

Coverage statement (CHUNK item): all 14 instructions of [0xbb4f9e2, 0xbb4fa34) are cited in the step function and quoted verbatim as plain lines inside `#if 0 ... #endif` in sub_bb4c2e0_chunk_c16.cpp. First instruction: `0xbb4f9e2  mov rcx,[rbp+0x928]`. Last instruction: `0xbb4fa2e  je 0xBB4E112`. The 15-byte alignment NOP at 0xbb4fa11..0xbb4fa20 is cited as `bb4fa11  nop [rax+rax]`. The range contains one `call`: `0xbb4fa06  call qword ptr [0xF99FFA0]` -> sub_eea6040 (vendor boundary), quoted verbatim. The chunk source compiles against the declared ChunkState_bb4c2e0_c16 (layout static_asserts + cppsyntax above).

## UNRESOLVED CALL
none

CLOSES? YES
