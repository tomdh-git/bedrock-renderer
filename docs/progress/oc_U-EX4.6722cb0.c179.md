## NEXT
DONE — unit X4.6722cb0.c179 complete (CLOSES? YES). No further steps.

## UNIT
X4.6722cb0.c179 — LIFT CHUNK RenderChunkFogAlpha draw-builder part 180/207, range [0x6729ae8, 0x6729af6)
Function 0x6722cb0 sub_6722cb0 "RenderChunkFogAlpha" (draw-builder, framebuilder), size 0x77b4, Minecraft.Windows.exe 1.26.62.01.
Input data: docs/functions/6722cb0.md, docs/progress/_d_U-EX4.6722cb0.c179.txt, docs/data/native_chunks/6722cb0.tsv line 180.

## DISASSEMBLY (verbatim, from rdis dis 0x6729ae8 12)
0x6729ae8  mov r14,[rbp+0x760]
0x6729aef  lea r15,[rbp+0x110]
0x6729af6  lea rax,[rbp+0x770]   ; first instruction of the FOLLOWING chunk (181), not part of this chunk
Range [0x6729ae8, 0x6729af6) = exactly two instructions, clean boundaries (0x6729ae8 + 7 = 0x6729aef; 0x6729aef + 7 = 0x6729af6). No calls, no branches, no flags used for a branch inside the range.

## CHUNK STATE (from docs/data/native_chunks/6722cb0.tsv line 180, [V])
Live-in registers at 0x6729ae8: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp implicit (machine stack pointer, not passed).
Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
This chunk reads stack slot [rbp+0x760] (8-byte read) into r14 and writes r15 = rbp + 0x110; no memory write, no calls.
Struct: ChunkState_6722cb0_c179 (src/client/features/render/native/framebuilder/sub_6722cb0_c179.h), members r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi, uintptr_t, alignas(8), sizeof 0x58, offsets +0x00..+0x50.
Step function: static inline void sub_6722cb0_chunk_c179(ChunkState_6722cb0_c179& s).

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c179.h (NEW): layout constants kFrame_6722cb0_*, ChunkState_6722cb0_c179 with static_asserts (size 0x58, offsets +0x00..+0x50), step signature, assembled-function signature, LIFT_FN registry entry for sub_6722cb0 (footprint nullptr; this unit provides chunk 180).
- src/client/features/render/native/framebuilder/sub_6722cb0_c179.cpp (NEW): first line `// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder`, `// CHUNK 0x6729ae8..0x6729af6`, static inline step translating both instructions with range citations beside each statement, verbatim call quotes (none in range — two instruction quotes) in an #if 0 block as plain lines `0xRVA  instr`.
- docs/functions/6722cb0.md (EDIT): appended 'Chunk state — chunk 180/207' and 'Reversed source (complete) — chunk 180/207' sections citing 0x6729ae8..0x6729af6 and quoting both instructions verbatim.

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729ae8 0x6729af6 -> LIFTCHECK OK 0x6722cb0 0x6729ae8..0x6729af6
(Whole-chunk coverage: first instruction 0x6729ae8 and last instruction 0x6729aef both cited and quoted; every instruction in range inside a cited range; no calls in range so no call quotes required.)
Syntax check: python tools/cppsyntax.py src/client/features/render/native/framebuilder/sub_6722cb0_c179.cpp -> OK (syntax).

## UNRESOLVED CALL
none — the range contains no call instructions (no direct, no indirect, no boundary calls).

## CLOSES CRITERIA (chunk, per GOAL)
- Whole chunk range [0x6729ae8, 0x6729af6) cited: YES (// 0x6729ae8..0x6729af6 beside both statements; #if 0 block quotes both instructions verbatim; first instruction 0x6729ae8 mov r14,[rbp+0x760] and last instruction 0x6729aef lea r15,[rbp+0x110] quoted).
- Calls quoted: none in range -> n/a (UNRESOLVED CALL = none).
- Chunk source compiles against the declared chunk state: YES (cppsyntax OK; state is register struct r12..rsi with rsp implicit; only r14 and r15 written, matching live-out analysis).
- No stubs, no skipped branches, no [?]/[I]/TODO/UNVERIFIED tags in the code, no null guards/SEH the original lacks: none present.
CLOSES? YES
