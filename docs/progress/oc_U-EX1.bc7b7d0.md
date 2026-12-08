## NEXT
DONE - unit complete. Gate OK (behaviour now matches) and LIFTCHECK OK.

## UNIT
U-EX1.bc7b7d0, function 0xbc7b7d0 (sub_bc7b7d0, "VV frame-graph builder"), size 0x28b bytes ([0xbc7b7d0, 0xbc7ba5b)), depth 0, milestone 1, region bgfx, status D0. Reopened 2026-12-07 due to gate behaviour failure (memory 0x20010000: original leaves 255, lift 223 on input 0); now fixed.

## FILES
Created:
- docs/progress/oc_U-EX1.bc7b7d0.md (this result file)
Changed:
- src/client/features/render/native/bgfx/sub_bc7b7d0.cpp (fixed: in[0x0C] read at byte offset 0xC => in[3]; forced the volatile load; xy first term uses dataF(kRvaC4)-vma per disassembly; out[8] store => out[2] byte offset 8)
- docs/functions/bc7b7d0.md (xy first term corrected to (C4-vma)*T1[idxA].f0)
No other files edited (no Sigs.json, shared headers, CMake, hooks, or other units' files).

## LIFTCHECK
LIFTCHECK OK 0xbc7b7d0

## UNRESOLVED CALL
none

Callees: 0xEEC75A0 / 0xEEC73F0 are class lift (native::sub_eec75a0 / native::sub_eec73f0, float(float)), called via import-thunk slot reads per hard rule 69 (slots 0xF9A8E60 / 0xF9A8E08). 0x78ed0 is class crt in docs/data/native_boundary.tsv line 11, called directly as extern "C" [[noreturn]] void sub_78ed0() with __debugbreak() on the int3 after. All call targets are in one of the two tables; no call target is outside both.

## Behaviour fix summary
The gate diff (memory 0x20010000 = out[0], input 0: original leaves 255/0xFF, lift leaves 223/0xDF) was caused by two lift bugs, both confirmed by tracing equiv.py:
1. `in[0x0C]` in C++ (element index 12 = byte offset 0x30) does NOT match the original's `movss xmm2,[rdi+0xC]` (byte offset 0xC = element index 3). Fixed to `in[3]`. The original reads in[3] = NaN (0xFFFFFFFF); the lift previously read in[12] = 0.0 and then elided the load entirely, so out[0] differed.
2. `out[8]` in C++ (element index 8 = byte offset 0x20) does NOT match the original's `movss [rsi+8],xmm10` (byte offset 8 = element index 2). Fixed to `out[2]`.

After both fixes, out[0..8) = {NaN+xy0, NaN+xy1} = {NaN, NaN} (original) and the lift matches byte-for-byte. Gate OK 0xBC7B7D0.

CLOSES? YES
