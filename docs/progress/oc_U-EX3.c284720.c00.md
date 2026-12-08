## NEXT
DONE

## FILES
src/client/features/render/native/dragon/sub_c284720_c00.cpp
docs/functions/c284720.md
docs/progress/oc_U-EX3.c284720.c00.md

## FIX
Re-opened hollow lift: the allocator object at 0x1233E1A8 and the object at 0x1233E1B0 were read one dereference short. All 9 sites now do `rcx = [0x1233E1A8]` (the object), then `rax = [rcx]` (its table), then `rax = [rax+8]` (allocator slot); the two 0x1233E1B0 sites now do `rcx = [0x1233E1B0]`, `rax = [rcx]`, `rax = [rax+0x10]`, then call with the object in rcx. Also fixed: 0xc284ffc `imul rax,0x64` multiplies the EEC5930 result in rax (was rdi); 0xc284d8f stores a qword 8 at [obj+0x148]; 0xc2852f0 adds 0x4A0 to the freshly loaded a0 in rax (was rsi); added the missing loop seed 0xc285441 `mov eax,0x1040` / 0xc285446 `xor ecx,ecx`; completed the call-quote block with 0xc2848f7, 0xc284a70, 0xc28510c.

## LIFTCHECK
LIFTCHECK OK 0xc284720 0xc284720..0xc2856e8
GATE OK 0xC284720.c00

Coverage statement (chunk 1/2): every instruction of `[0xc284720, 0xc2856e8)` is cited by a `// 0xA..0xB` range in `sub_c284720_c00.cpp`; every `call` in the range is quoted verbatim in the `#if 0` block of that file and in `docs/functions/c284720.md` section `## Reversed source (complete) - unit c00`; the range's first instruction is `0xc284720  push rbp` and its last instruction is `0xc2856e2  call qword ptr [0xF99FFA0]`. The chunk source compiles (cppsyntax via gate) and exposes the nine cold-resume labels `loc_c2847e7 loc_c284950 loc_c284b1c loc_c284bb0 loc_c284d3e loc_c284dca loc_c284f8a loc_c28511f loc_c2852e9` for the chunk-2 stubs, with `loc_c2856e8` and the cold-stub targets as null statements.

## UNRESOLVED CALL
none

## TOOL REQUESTS
None

CLOSES? YES
