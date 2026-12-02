## NEXT
DONE

## FILES
docs/progress/oc_U-EX2.e870870.c07.md (this unit's result file)
src/client/features/render/native/d3d12/sub_e870870_chunk_c07.cpp (NEW: chunk step function + LIFT_FN registry entry + verbatim quote block)
src/client/features/render/native/d3d12/sub_e870870_chunk_c07.h (NEW: ChunkState_e870870_c07 layout + static_asserts)
docs/functions/e870870.md (EXTENDED: chunk state + Reversed source sections for chunk c07)

## LIFTCHECK
python tools/sigs/liftcheck.py --range 0xe870870 0xe872123 0xe87212a
LIFTCHECK OK 0xe870870 0xe872123..0xe87212a

## UNRESOLVED CALL
none

## NOTES
Unit U-EX2.e870870.c07 (checklist X2.e870870.c07, part 8/48): LIFT CHUNK 0xe872123..0xe87212a of Material::parseBody (0xe870870, size 0x2d7a, 1.26.62.01).
Range contents [V] (rdis dis 0xe872123): exactly one instruction, 0xe872123 lea rcx,[rbp+0x2D0] (7 bytes; next instruction 0xe87212a call 0x73150 belongs to chunk c08). No calls in range. Effect: rcx = &SSO string object on parseBody's frame at offset 0x2D0 (ptr@+0x00, size@+0x10, cap@+0x18 [V docs/data/native_boundary.tsv line 2]); handed to chunk c08 via state->rcx_call_arg. r13_this/rsi_stream/r15d_maxPlatform/r14 preserved, untouched [V plan row 0x0E872123 0x0E87212A, tsv line 8].
Verification: liftcheck --range OK; verify_oc cpp 1/1 match, dossier 33/33 match, mismatch=0, no-such-instr=0; cppsyntax OK. No [?]/[I]/TODO/UNVERIFIED/stub in the new source or dossier sections.

CLOSES? YES
