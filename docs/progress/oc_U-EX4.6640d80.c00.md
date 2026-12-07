## NEXT
DONE

## RESULT
UNIT U-EX4.6640d80.c00 — LIFT CHUNK c00 (Light group visitor, dispatch reversed part 1/4), range 0x6640d80..0x6642580.

The chunk source `src/client/features/render/native/framebuilder/sub_6640d80_c00.cpp` translates the whole range [0x6640d80, 0x6642580) as the `static inline uintptr_t sub_6640d80_chunk_c00(ChunkState_6640d80_c00&)` step function. It starts with the marker lines:

```
// LIFT 0x6640d80 size 0x401a 1.26.62.01 Light group visitor, dispatch reversed
// CHUNK 0x6640d80..0x6642580
```

Coverage: 41 `// 0xA..0xB` range comments cover every instruction of the range; 51 in-range call sites are quoted verbatim as plain `0xRVA  call target` lines inside the `#if 0` block.

First instruction of the range:
```
0x6640d80  push rbp
```
Last instruction of the range:
```
0x664257d  mov rax,r14
```

Chunk live state (`ChunkState_6640d80_c00`, documented in `docs/functions/6640d80.md` section 'Chunk state' and in `sub_6640d80_c00.h`): pc, rax, rbx, rcx, rdx, rsi, rdi, rbp, r8-r15, xmm0-xmm9 (size 0x120, all offsets static_asserted). Dispatches on `pc` to the eight jump-table case entries (0x6640de8, 0x66415b0, 0x6640f1b, 0x66410a0, 0x6640ec1, 0x66417af, 0x664187d, 0x6641524) and every shared basic block of the range; targets outside the range are returned as the next pc (0x6642580 enters c01; remaining targets are c01/c02/c03 blocks). The prologue-saved xmm and cookie stores are recreated against the already-positioned rbp.

Call targets in the range: 0x5ABA5C0, 0x675FB30, 0x67B6300, 0x67D5CE0, 0x67D5FF0, 0x67E90D0, 0xEEC6DE0 (lift set), 0x9BC830 (alloc boundary), and indirect calls through the vtable pointer loaded into rax at each site (never the guard slot 0xF99FFA0).

## FILES
- src/client/features/render/native/framebuilder/sub_6640d80_c00.cpp (created; step function + `#if 0` call quotes)
- src/client/features/render/native/framebuilder/sub_6640d80_c00.h (created; ChunkState layout, static_asserts, forward declarations, LIFT_FN registry)
- docs/functions/6640d80.md (edited: 'Reversed source (complete)' c00 line-count corrected to actual 1368 lines / 41 range comments)
- docs/progress/oc_U-EX4.6640d80.c00.md (this result file)

## LIFTCHECK
Command:
```
python tools/sigs/liftcheck.py --range 0x6640d80 0x6640d80 0x6642580
```
Exact output:
```
LIFTCHECK OK 0x6640d80 0x6640d80..0x6642580
```

Supporting checks:
```
python tools/sigs/verify_oc.py src/client/features/render/native/framebuilder/sub_6640d80_c00.cpp
src/client/features/render/native/framebuilder/sub_6640d80_c00.cpp: claimed=51 match=51 mismatch=0 no-such-instr=0
```
```
python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6640d80_c00.cpp
src/client/features/render/native/framebuilder/sub_6640d80_c00.cpp: OK (syntax)
```

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
