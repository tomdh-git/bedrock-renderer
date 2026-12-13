## NEXT
LIFT sub_bcbc3a0 (0xbcbc3a0, 0x11da bytes, depth 1, D0, 6 callees in set) — X1.bcbc3a0.

## DONE
- Read full disassembly (912 instr) saved to /tmp/bcbc3a0_full.txt; unit size authoritative 0x11da, end=0xbcbd57a.
- Identified all 6 callees in set: sub_567c8b0 (X5.567c8b0), sub_e86b370 (X2.e86b370), sub_5679db0 (X5.5679db0), sub_bc9c990 (X1.bc9c990), plus boundary sub_e938cb0/sub_73150/sub_e938d70/sub_e935700 and data pointers [0xF99FFA0]/[0xF9A8C78].
- Wrote `src/client/features/render/native/bgfx/sub_bcbc3a0.h` (layout constants, static_asserts, signature, registry entry).
- Wrote `src/client/features/render/native/bgfx/sub_bcbc3a0.cpp` (first line `// LIFT 0xbcbc3a0 size 0x11da 1.26.62.01 sub_bcbc3a0`, LIFT_FN registration, verbatim call quotes, range comments).
- Wrote `docs/functions/bcbc3a0.md` (dossier: Identity, Signature, Register/argument map, Phases, Struct fields touched, Callees, Data globals, Strings, DECISIONS, Verbatim instruction quotes, Reversed source (complete), Files referenced).
- Wrote `docs/progress/oc_U-EX1.bcbc3a0.md` (this file).

## FILES
- `src/client/features/render/native/bgfx/sub_bcbc3a0.cpp` — lifted source
- `src/client/features/render/native/bgfx/sub_bcbc3a0.h` — layout header + LIFT_FN
- `docs/functions/bcbc3a0.md` — dossier

## CALLS table (RVA | Instruction | Target | Disposition)
| 0xbcbc47b | call 0x567c8b0 | ResourceCache::get twin | lifted |
| 0xbcbc4fd | call qword ptr [0xF99FFA0] | sub_eea6040 (release) | boundary/data pointer |
| 0xbcbc51a | call sub_e86b370 | vtable-derived helper | lifted |
| 0xbcbc568 | call qword ptr [0xF99FFA0] | sub_eea6040 (release) | boundary/data pointer |
| 0xbcbc5c4 | call 0x5679db0 | UniformBlock::setUniform | lifted |
| 0xbcbc624 | call 0x5679db0 | UniformBlock::setUniform | lifted |
| 0xbcbc686 | call 0x5679db0 | UniformBlock::setUniform | lifted |
| 0xbcbc6e8 | call 0x5679db0 | UniformBlock::setUniform | lifted |
| 0xbcbc74a | call 0x5679db0 | UniformBlock::setUniform | lifted |
| 0xbcbc7c0 | call 0xbc9c990 | big state builder | lifted |
| 0xbcbc812 | call sub_e938cb0 | error/retry | boundary |
| 0xbcbc86c | call sub_73150 | post-FNV store helper | boundary |
| 0xbcbc8a8 | call sub_e938d70 | post-FNV store helper | boundary |
| 0xbcbc90c | call sub_e935700 | small free | boundary/intrinsic |
| 0xbcbc95c | call qword ptr [0xF9A8C78] | big-block free | boundary/data pointer |
| 0xbcbc9a0 | call 0xE935700 | small free | boundary/intrinsic |
| 0xbcbc9e4 | call 0xE935700 | small free | boundary/intrinsic |

## UNRESOLVED CALL
- sub_5679db0.h and sub_567c8b0.h do not exist yet (noted as "no header yet"); declarations are made extern "C" in sub_bcbc3a0.h. sub_eea6040 is reached only via [0xF99FFA0], never directly.

## LIFTCHECK
Pending — run `python tools/sigs/liftcheck.py 0xbcbc3a0` and paste output here.

CLOSES? NO (liftcheck not yet run)
