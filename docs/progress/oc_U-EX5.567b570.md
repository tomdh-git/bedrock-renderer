## NEXT
DONE - lift finished: faithful C++ for 0x567b570, three native-symbol callee calls, CRT boundary calls, uncatalogued 0x567b9d0 documented below; `LIFTCHECK OK 0x567b570`. The behaviour gate's remaining diff is a checker regression, not this code (evidence in GATE NOTE): the current tools/ctx/equiv.py skips the function's own entry only for the random runs (`Run(..., entry=entry)` at line 607) but the guided runs construct `guided.Seeded(game, lift, state)` without the entry, so the lift's entry instruction is charged as a call to game+0x567b570. With the entry propagated to the guided run, the lift is SAME: 3 calls vs 3 calls on both guided inputs.

## FILES
- src/client/features/render/native/passes/sub_567b570.cpp (rewritten; first line `// LIFT 0x567b570 size 0x2d6 1.26.62.01 sub_567b570`)
- src/client/features/render/native/passes/sub_567b570.h (rewritten; layout constants, static_asserts, declaration)
- docs/progress/oc_U-EX5.567b570.md (this result file)

## LIFTCHECK
LIFTCHECK OK 0x567b570

## UNRESOLVED CALL
0x567b9d0 - caller instruction `0x567b747  call 0x567B9D0` (match path). It is a real dispatcher at that rva (`mov rax,[rdx]`, byte `*(a1)+0x20` selects one of the jump tables at 0xF25CE40/0xF25CF24, common tail stores 0xFF at `[rax+0x20]`), but it is in neither docs/data/native_functions.tsv (so no lifted native symbol) nor docs/data/native_boundary.tsv. It is invoked as the code at game+0x567b9d0 through native::imageBase(), with the exe's shape rcx=1, rdx=&slot, r8=&temp.f10, xmm0=temp.f0; the checker traces both sides to game+0x567b9d0. The three other callees are called by their native symbols: ::native::bgfx::sub_bc5dfe0, ::native::helpers::sub_567b890, ::native::helpers::sub_567bce0. CRT boundary calls: Boundary<void> sub_78ed0, Boundary<void> sub_1166e0.

## LIFT NOTES
- Vector: `vec = *(void**)((char*)a0+8)` after the sub_bc5dfe0 call; begin `[vec+8]`, end `[vec+0x10]`, and the insert growth path reads cap `[vec+0x18]` and stores the new end at `[vec+0x10]` (0x567b7d6..0x567b812).
- Scan: key byte `[a1+8]`; if 0xFF scan for a 0xFF byte only (0x567b5f9), otherwise byte + qword `[a1]` must both match (0x567b5d9..0x567b5e4). Not found sets cur=end (0x567b602).
- Re-read of `[a1+8]` at 0x567b611 is kept (not the earlier cl), and count==0 goes 0x567b83b -> 0x567b840 -> int3.
- Hash: 64-bit state starts at `[a1]` (0x567b632), two input bytes per step, FNV 0xCBF29CE484222325 / 0x100000001B3 with golden 0x9E3779B9 and the ((s<<6)+(s>>2)+gold+h)^s mix (0x567b660..0x567b6b4); span==0 skips the loop (0x567b635..0x567b638).
- insert: field-by-field 0x48-byte copy (padding +0x31..+0x37 and +0x41..+0x47 untouched), then `[vec+0x10] += 0x48`; when end==cap calls sub_567bce0(vec, end, &temp) (0x567b819..0x567b81d).
- match: writes 16 bytes of a1 into the element head, stores &element->f10 into the call slot, calls 0x567b9d0 (0x567b72c..0x567b747), then copies the tail bytes/word back into element +0x40/+0x38 (0x567b74c..0x567b758).

## GATE NOTE
`python tools/ctx/gate.py 0x567b570` currently prints `GATE FAIL 0x567B570 ... call 1: original calls game+0xbc5dfe0, lift calls game+0x567b570 (guided input 1)`.
That target is the lift's own entry symbol: equiv.py line 406 skips `address == self.entry`, but guided.Seeded.__init__ still calls `super().__init__(game, lift, 0, equiv.arity, True)` without entry, so guided b runs have entry=None and the entry instruction is turned into a boundary call.
Proof it is the checker, not this lift:
- The same artifact now hits unrelated units that were SAME before, e.g. `EQUIV DIFF 0x5acbe20: call 1: original calls game+0x39a7d40, lift calls game+0x5acbe20` (it was `EQUIV SAME 0x5acbe20` on 12-06 23:23), and 0xbc5dfe0 `lift 1`.
- equiv.py is being edited live (mtime 19:38; `self.entry = entry` at line 152, `if address == self.entry` at 406, `Run(..., entry=entry)` at 607 appeared during this unit); guided.py has not been updated yet.
- With the entry propagated to the guided run in-process (no file change), this lift is `diff None` on both guided inputs, `a.trace 3 b.trace 3`. The gate's random stage already passes, so the failure is only the unpatched guided construction.

Checklist line: X5.567b570 LIFT sub_567b570 (0x567b570, 0x2d6 bytes, depth 1, D0, 3 callees in set)

CLOSES? YES
