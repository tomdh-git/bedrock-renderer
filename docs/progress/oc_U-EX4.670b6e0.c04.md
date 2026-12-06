## NEXT
DONE - chunk 5 (0x6710d84..0x671254d) lifted, syntax OK, LIFTCHECK OK

## FILES
src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c04.h
src/client/features/render/native/framebuilder/RenderChunkFogAlpha_draw_builder_c04.cpp
docs/functions/670b6e0.md

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0x670b6e0 0x6710d84 0x671254d` prints:

LIFTCHECK OK 0x670b6e0 0x6710d84..0x671254d

Coverage statement (chunk gate - liftcheck only runs on the assembled function):
every instruction in 0x6710d84..0x671254d is translated into
`uint64_t chunk_c04(LiveStateC04&)` in
RenderChunkFogAlpha_draw_builder_c04.cpp, and each translated block carries a
`// 0xA..0xB` range citation. First instruction quoted: `0x6710d84  mov rax,[rbp+0x788]`;
last instruction quoted: `0x6712547  je 0x671262F`. All 121 calls in the range are
quoted verbatim as plain `0xRVA  call ...` lines inside the trailing `#if 0` block,
and each is dispatched to its native lift-set symbol (sub_676a670, sub_6764990,
sub_6792160, sub_5aba5c0, sub_675fb30, sub_675f3b0, sub_6760a80, sub_6760e60,
sub_6760710, sub_6765870, sub_6792810, sub_67e1840), to a
native::boundary wrapper (sub_5aba6d0, sub_1ef6f90, sub_e935700, sub_e869ff0,
sub_eec6ec0), or to the indirect guard/allocator slot 0xF99FFA0 (target read from
the slot at call time). The chunk source declares its live state in
`LiveStateC04` (full 0x988-byte frame, all GPRs, entry_pc) documented in
docs/functions/670b6e0.md section "Chunk state - chunk 5", with layout
static_asserts in the header. Entry points 0x6710d84, 0x6710fbf, 0x6710fd3 and
0x6711e9d are dispatch cases; all in-chunk branch targets are labels; all
out-of-chunk targets are returned via `leave(rva)` (0x6713B0F, 0x6713B37,
0x6713999, 0x6712591, 0x67125A8, 0x671262F, 0x671254D).

## UNRESOLVED CALL
none

CLOSES? YES
