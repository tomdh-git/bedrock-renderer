## NEXT
DONE

# U-EX5.55f1450.c16 — Lift chunk 16/54 of sub_55f1450

## Unit
Lift chunk 16/54 of sub_55f1450 (VV frame-graph builder), range [0x5608fdf, 0x560a783), size from data file 0x4e144 (whole fn).

## Files
- `src/client/features/render/native/passes/sub_55f1450_c16.h` — header (ChunkState_55f1450_c16, forward decls, callee signatures)
- `src/client/features/render/native/passes/sub_55f1450_c16.cpp` — chunk implementation (all instructions translated, write-back, labels, verbatim call log)

## Verification
- `python tools/cppsyntax.py <file.cpp>` → OK (syntax)
- `python tools/sigs/liftcheck.py --range 0x55f1450 0x5608fdf 0x560a783` → `LIFTCHECK OK 0x55f1450 0x5608fdf..0x560a783`

## Notes
- 51 call instructions in range, all quoted verbatim in `#if 0` block.
- Indirect calls `qword ptr [0xF99FFA0]` handled as function-pointer loads (never sub_eea6040 by name).
- xmm15 = compiler zero register; all movdqu/movups/movaps/movdqa stores of xmm15 translated as 16 zero bytes via two uintptr_t stores.
- 16-byte copies translated as two uintptr_t loads/stores.
- Out-of-chunk jump targets materialized as bare labels (19 labels).
- Stale empty `sub_55f1450_c15.h` left in place (cannot delete per hard rule).

CLOSES? YES