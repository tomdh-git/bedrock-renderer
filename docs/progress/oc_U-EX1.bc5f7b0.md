## NEXT
DONE - behaviour fixed and re-checked; gate and liftcheck pass; CLOSES? YES.

UNIT U-EX1.bc5f7b0 - LIFT sub_bc5f7b0 (0xbc5f7b0, 0x11e bytes, depth 4, D0, 1 callee in set)
REOPENED fix (was: tools/ctx/equiv.py bc5f7b0 -> "memory 0x20010000: original leaves it unchanged, lift 195 (input 0)").

## WHAT WAS WRONG AND FIXED
The `jne` at `0xbc5f7df  jne 0xBC5F89B` (byte at *a0 is not '[') jumps straight to the
stack-cookie check and the return; the original never writes *a0 on that path. The
previous lift added an `else { *a0 = r15 + 3; }` there, which wrote the string pointer+3
into the a0 slot (for equiv input 0, a0 = 0x20010000, the low byte of the written pointer
0x...C3 = 195). Removed that else branch in both the .cpp and the dossier reversed source;
the `add r15,3 / mov [rsi],r15` instructions at 0xbc5f894..0xbc5f898 are reached only from
`0xbc5f85b  je short 0xBC5F894` (compare result zero) and stay in that branch.

While fixing, the two callees 0xEBCE5E0 and 0xEBCE570 are class lift in
docs/data/native_boundary.tsv (lines 504 and 503), so the local Boundary objects that
collided with the lifted symbols (C2872 ambiguous symbol) were replaced by direct calls to
native::sub_ebce5e0 (helpers/sub_ebce5e0.h) and native::sub_ebce570
(helpers/sub_ebce570.h). Only 0xE951550 (crt, line 467) stays a native::Boundary<void>.

Re-check: `python tools/ctx/equiv.py bc5f7b0 --trials 120` -> `EQUIV SAME 0xbc5f7b0 cov 39% inputs 37/120`.

## FILES
- src/client/features/render/native/bgfx/sub_bc5f7b0.cpp (removed the wrong else-path write; direct lifted-helper calls)
- docs/functions/bc5f7b0.md (reversed source and callee table updated to the fixed body)
- docs/progress/oc_U-EX1.bc5f7b0.md (this file)

## LIFTCHECK
LIFTCHECK OK 0xbc5f7b0

## UNRESOLVED CALL
none

CLOSES? YES
