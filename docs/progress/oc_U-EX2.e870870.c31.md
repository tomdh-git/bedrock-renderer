## NEXT
DONE

Unit: U-EX2.e870870.c31 (chunk c31 of Material::parseBody 0xe870870, size 0x2d7a, version 1.26.62.01)
Checklist line: X2.e870870.c31 LIFT CHUNK Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick) part 32/48 range 0xe873349..0xe87334f
Range: [0xe873349, 0xe87334f) = 6 bytes = exactly one instruction, epilogue (native_chunks/e870870.tsv row 32).
Disassembly [V] (rdis dis 0xe873349, 3 consistent runs): `0xe873349  call 0x75720` (E8 rel32, 5 bytes, next instr at 0xe87334e `nop` is outside the range); 0xe87334f `xorps xmm0,xmm0` starts the next chunk. The alleged `0xe873320 sub al,1` from an earlier run was a misdisassembly of a mid-instruction offset (the 7-byte `lea rdx,[0xFB3B080]` spans 0xe87331b..0xe873322); not in this range.
Callee 0x75720 [V]: in parseBody's direct CALLEES list (x3, e870870.md) AND classified `stl` boundary (native_boundary.tsv line 7: `0x75720 stl sub_75720 oc_U-EX0b2.md`). Entry 0x75720 body [V]: `sub rsp,0x28; lea rcx,[0xF5B2C1C] ("string too long"); call 0xeec5850` then int3 padding — noreturn, sets RCX itself; parseBody calls it bare with no argument setup, so the chunk reads/writes no state. sub_eec5850 [V] is an import thunk `jmp qword ptr [0xF9A7320]`.
Since 0x75720 is in both the CALLEES list and the boundary table, the call is made via `native::boundary::sub_75720()` and is NOT an unresolved call.

## FILES
- docs/progress/oc_U-EX2.e870870.c31.md (this result file; rewritten from step-2 placeholder to final)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c31.cpp (NEW; first line is the LIFT marker, contains // CHUNK 0xe873349..0xe87334f, the step function, LIFT_FN registry entry, and verbatim #if 0 call quote)
- src/client/features/render/native/d3d12/sub_e870870_chunk_c31.h (NEW; ChunkState_e870870_c31 layout constants + static_asserts)
- docs/functions/e870870.md (extended; appended chunk-state and 'Reversed source (complete)' sections for chunk c31, existing analysis kept intact)

## LIFTCHECK
`python tools/sigs/liftcheck.py --range 0xe870870 0xe873349 0xe87334f` printed:
LIFTCHECK OK 0xe870870 0xe873349..0xe87334f
cppsyntax (`python tools/cppsyntax.py src/client/features/render/native/d3d12/sub_e870870_chunk_c31.cpp`): OK (syntax).

## UNRESOLVED CALL
none (0x75720 is in the CALLEES list and the boundary `stl` table; called through native::boundary::sub_75720).

CLOSES? YES
