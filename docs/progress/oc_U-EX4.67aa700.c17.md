## NEXT
DONE

## SUMMARY
Chunk 17/50 (RenderChunkFogAlpha draw-builder part 18/50), range 0x67ac58f..0x67ac612, lifted into
sub_67aa700_c17.cpp / sub_67aa700_c17.h. 27 instructions: two vtable slot-2 calls through the CFG
guard slot [0xF99FFA0] (sub_eea6040 `jmp rax`; the lift calls the [[[0x1233E1B0]]+0x10] pointer
directly), the draw-record stamp [rbp+0x288]=0x1000000, the 16-bit fog alpha
ax = ~[rsi+0x60]+[rsi+0x68] stored to [rbp+0x340], the second call's al stored to [rbp+0x757],
then cmp rdx,[rsi+0x10] / je 0x67AC71F (chunk 22) and the not-taken path memcpy-thunk
sub_eec6ec0(rcx=old [rsi+8], rdx=rbp+0x280, r8=0xC8), [rsi+8] += 0xC8, jmp 0x67AC72F (chunk 23).

## FILES
- src/client/features/render/native/framebuilder/sub_67aa700_c17.cpp (created)
- src/client/features/render/native/framebuilder/sub_67aa700_c17.h (created)
- docs/functions/67aa700.md (appended: 'Chunk state (chunk 17/50)' and 'Reversed source (complete) — chunk 17/50')
- docs/progress/oc_U-EX4.67aa700.c17.md (this result file)

## LIFTCHECK
$ python tools/sigs/liftcheck.py --range 0x67aa700 0x67ac58f 0x67ac612
LIFTCHECK OK 0x67aa700 0x67ac58f..0x67ac612

$ python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_67aa700_c17.cpp
src/client/features/render/native/framebuilder/sub_67aa700_c17.cpp: OK (syntax)
  C:\Users\Atomi\Desktop\BlueySenseV2\src\client\features\render\native\framebuilder\sub_67aa700_c17.cpp(119): warning C4319: '~': zero extending 'uint32_t' to 'uint64_t' of greater size
  'vswhere.exe' is not recognized as an internal or external command,
  operable program or batch file.
(warning only; same expression pattern as the sibling chunk sub_67aa700_c19.cpp)

Coverage statement: range 0x67ac58f..0x67ac612 is fully cited (`// 0x67AC58F..0x67AC612`) with all
27 instructions quoted verbatim in the #if 0 block of sub_67aa700_c17.cpp, including the range's
first instruction (`0x67ac58f  mov rcx,[0x1233E1B0]`) and last instruction
(`0x67ac60d  jmp 0x67AC72F`); all three calls in the range are quoted:
`0x67ac5a4  call qword ptr [0xF99FFA0]`, `0x67ac5d5  call qword ptr [0xF99FFA0]`,
`0x67ac600  call 0xEEC6EC0`.

## UNRESOLVED CALL
none. Note: 0xEEC6EC0 is not in this function's CALLEES list but is classified `lift` in
docs/data/native_boundary.tsv line 512 (`0xeec6ec0  lift  auto-unresolved->lift`); its entry is
`eec6ec0  jmp qword ptr [0xF9A8A98]` (memcpy import thunk), so it is forward-declared as
`void* sub_eec6ec0(void*, const void*, uintptr_t)` per brief rule 65 and called like a lifted
function. The two guard-slot calls go through [0xF99FFA0] = sub_eea6040 (`jmp rax`), which is a
data-slot dispatch (brief rule 68): the lift calls the loaded rax pointer directly.

## CLOSES? YES
