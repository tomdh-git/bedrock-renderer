## NEXT
DONE: unit U-EX1.bc60100 fixed and verified; liftcheck OK, gate OK, equiv SAME.

## FILES
- docs/progress/oc_U-EX1.bc60100.md (this result file)
- docs/functions/bc60100.md (dossier: 'Reversed source (complete)' corrected for the address/load distinction)
- src/client/features/render/native/bgfx/sub_bc60100.cpp (lift corrected; registry entry via LIFT_FN)

## FIX
The reopened behaviour difference came from mistaking addresses for loads:
- `lea r12,[0xF847A07]` and the null-name path's per-literal `lea rsi,[0xF5...]` are ADDRESSES; the old source read them through `gameData` (a load), so the null path passed bytes of "u_viewRect" (0x6552776569765f75) instead of `game+0xf541060`.
- The table at 0xF4418C0 is itself an address (`lea r13`); only `mov r15,[r13]` loads an entry. The old double indirection turned the first table entry into a pointer made from the first 8 string bytes.
Now: `empty = imageBase()+0xF847A07`, null-path literals = `imageBase()+rva`, `table = (const char* const*)(imageBase()+0xF4418C0)`, `entry = table[index]` matches `mov r15,[r13]` exactly.

## VERIFICATION
- `python tools/ctx/equiv.py bc60100` -> `EQUIV SAME 0xbc60100 cov 82% inputs 60/60` (the previous report was DIFF at call 1 argument 1; it now matches the game's call sequence, arguments, memory writes and return value).
- `python tools/ctx/gate.py 0xbc60100` -> `GATE OK 0xBC60100`

## LIFTCHECK
LIFTCHECK OK 0xbc60100

## UNRESOLVED CALL
none: calls are sub_ebce5e0 x16 and sub_ebce570 x15 (lift-set, class lift, called through the native header declarations) and sub_e951550 x1 (boundary, class crt, /GS cookie failure, 0xbc6072b).

## Checklist
X1.bc60100 LIFT sub_bc60100 (0xbc60100, 0x631 bytes, depth 1, D0, 0 callees in set) | REOPENED 2026-12-07: fixed (addresses vs loads); equiv SAME on 60 inputs.

CLOSES? YES
