## NEXT
DONE — chunk 179/207 lifted (0x6729ac9..0x6729ae8), liftcheck OK, dossier extended.

## UNIT
U-EX4.6722cb0.c178 — LIFT CHUNK RenderChunkFogAlpha draw-builder part 179/207, range 0x6729ac9..0x6729ae8.

## PLAN
1. (done) Read brief, spec, dossier, data file, chunk tsv.
2. (done) Disassembled 0x6729ac9..0x6729ae8; nine instructions, one indirect call through [0xF99FFA0].
3. (done) Created src/client/features/render/native/framebuilder/sub_6722cb0_c178.h.
4. (done) Created src/client/features/render/native/framebuilder/sub_6722cb0_c178.cpp.
5. (done) Appended 'Chunk state' and 'Reversed source (complete)' sections for chunk 179/207 to docs/functions/6722cb0.md.
6. (done) python tools/cppsyntax.py sub_6722cb0_c178.cpp -> OK (syntax).
7. (done) python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729ac9 0x6729ae8 -> LIFTCHECK OK.

## CHUNK
Range 0x6729ac9..0x6729ae8 (31 bytes, nine instructions): release half of the 0x20-stride release-and-advance loop over r14 (advance/test half is chunk 178 at 0x6729ac0). Loads [r14+r15+8]; null -> 0x6729AC0; lock dec dword [rcx+0xC]; non-zero -> 0x6729AC0; else vtable slot 1 ([rcx]+8) called through the `jmp rax` thunk sub_eea6040 loaded from data slot 0xF99FFA0 (boundary, docs/data/native_boundary.tsv line 506); then jmp 0x6729AC0.

## FILES
- src/client/features/render/native/framebuilder/sub_6722cb0_c178.h (created)
- src/client/features/render/native/framebuilder/sub_6722cb0_c178.cpp (created)
- docs/functions/6722cb0.md (extended: chunk 179/207 'Chunk state' + 'Reversed source (complete)')
- docs/progress/oc_U-EX4.6722cb0.c178.md (this result file)

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0x6722cb0 0x6729ac9 0x6729ae8
LIFTCHECK OK 0x6722cb0 0x6729ac9..0x6729ae8

Coverage statement (CHUNK): all nine instructions of 0x6729ac9..0x6729ae8 are translated and quoted verbatim; the single call (0x6729ae0  call qword ptr [0xF99FFA0]) is quoted and classified; chunk source compiles (python tools/cppsyntax.py: OK).

## UNRESOLVED CALL
none

CLOSES? YES
