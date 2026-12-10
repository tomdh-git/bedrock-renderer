## NEXT
step 2

UNIT: X2.e8403d0.c06 — LIFT CHUNK RTX SuperSampling evaluate (slot 64) part 7/8, range 0xe848a49..0xe84a240 (loop_4), function 0xe8403d0 size 0xaa5b.
Artifacts: src/client/features/render/native/d3d12/sub_e8403d0_chunk_c06.cpp (+ .h), docs/progress/oc_U-EX2.e8403d0.c06.md (this file), append `## Chunk state (unit c06)` + `## Reversed source (complete) - unit c06` to docs/functions/e8403d0.md.

State so far: input files read (_s, _a, _d). Disassembly range 0xe848a49..0xe84a240 fully read (1317 instruction lines, ends at call 0xe84a23a). Range is straight-line code with local branches: many sub_e8542d0 calls and command-list vtable calls (SetPipelineState 0xC8, SetComputeRoot32BitConstant 0x108, Dispatch 0x70) through the [0xF99FFA0] guard (real target = RAX loaded from [obj+slot], never read 0xF99FFA0 itself). Convention: rsi=this ([rbp+0x9F0]), rbx=command list ([rbp+0x9E8]), r13=arg1 ([rbp+0x9D0]), stack locals at [rbp+0x50..0x6C], [rbp+0x8D0..0x9F0].

TODO: create .h/.cpp, write lifted source in <=120-line edit pieces, append dossier sections, liftcheck --range, cppsyntax, gate, CLOSES? YES/NO.

## FILES
(none yet)

## LIFTCHECK
(not yet run)

## UNRESOLVED CALL
none

## TOOL REQUESTS
(none yet)
