## NEXT
DONE: U-EX4.67d6d70 LIFT sub_67d6d70 finished (0x67d6d70, 0x4f0 bytes). liftcheck OK, gate OK (behaviour EQUIV SAME). CLOSES? YES.

## UNIT
U-EX4.67d6d70 - LIFT sub_67d6d70 (0x67d6d70, 0x4f0 bytes, depth 1, D0, 8 callees in set)
Checklist line: X4.67d6d70 LIFT sub_67d6d70 (0x67d6d70, 0x4f0 bytes, depth 1, D0, 8 callees in set)

## STATUS
The previous attempt failed the behavioural differential (original 10 calls, lift 3 on input seed 42).
Root cause found with `tools/ctx/equiv.py` traces: input 42 makes `_Mtx_lock` return nonzero, so the
exe runs 0x67d71fc -> 0x67d7207 -> 0x67d721d -> 0x67d6fab -> tail (10 calls, then returns). The old
lift had `sub_eec5a00` declared `[[noreturn]]` + `__assume(false)` and skipped that fallthrough, so it
stopped after 3 calls. Fixes in this pass:

1. `sub_eec5a00` is declared without `[[noreturn]]`; the lock-fail, counter-max and error blocks are now
   labels (loc_67d71fc/loc_67d7207/loc_67d721d) with the exe's plain fallthrough (0x67d7206 and
   0x67d721c are nops before the next block). The throw stubs return in the checker and the flow matches.
2. The whole body now carries the exe's register state (rbx, r15, r12b) through the calls and uses one
   label per listing block, so the error path sees rbx = key (0x67d6fab reads [rbx+0x10] there).
3. `sub_567db00` on the error path gets `imageBase()+0x129CA568` (0x67d7236 `lea rcx,[0x129CA568]`);
   the old source passed 0x567DBA0 (that is the E935740 argument at 0x67d7243).
4. Stack argument mapping corrected to the shadow-space offsets: [rbp+0x200] = entry rsp+0x28 = 5th
   argument = descriptor pointer (descPtr = p5); [rbp+0x208] = entry rsp+0x30 = 6th = sub_aa710 source
   (aa710src = p6). The old code used p6/p7, one slot too far.
5. New combined block writes the 8-byte `0x100000001` at +8 (strong=1 AND weak=1, 0x67d7125); the old
   code wrote strong only and left weak untouched.
6. `releaseCtrlBlock` now performs the two loads the exe performs (0x67d7077 `mov rax,[rdi]; mov rax,[rax]`
   and 0x67d708c `mov rax,[rdi]; mov rax,[rax+8]`): the slot comes from `*(void**)cb`, not from cb itself.
   This was found by the guided-input differential (original called game+0x1505b0, the real vtable slot 0,
   the old lift called the vtable address game+0xf09aa70).
7. `sub_58f330` is called with its real three register arguments (rcx=&vecBase, rdx=vecEnd, r8=outNode+0x20;
   arity from `rdis abi`).

Behaviour check: `python tools/ctx/equiv.py 67d6d70 --trials 60` -> `EQUIV SAME 0x67d6d70 cov 72% inputs 1/60 guided 5`.
`python tools/ctx/gate.py 0x67d6d70` -> `GATE OK 0x67D6D70` (cppsyntax + liftcheck + layout asserts + behaviour).

## FILES
- src/client/features/render/native/framebuilder/sub_67d6d70.cpp (lifted body rewritten to the exe's exact
  control flow; verbatim call quotes kept; LIFT_FN registry entry unchanged)
- src/client/features/render/native/framebuilder/sub_67d6d70.h (sub_eec5a00 no longer noreturn; three-argument
  sub_58f330 wrapper; named noinline boundary forwarders; sub_567cf50 two-argument declaration;
  sub_67d0420 third argument is a pointer; layout constants/static_asserts unchanged)
- docs/functions/0x67d6d70.md (error-path address 0x129CA568, three-argument 0x58F330 call, fallthrough note;
  existing analysis kept)
- docs/progress/oc_U-EX4.67d6d70.md (this file)

## LIFTCHECK
LIFTCHECK OK 0x67d6d70

## UNRESOLVED CALL
none

## TOOL REQUESTS
- equiv.py trace dump | run original+lift on one seed/guided input and print the two call traces | I wrote a
  throwaway debug script in the temp dir to see which calls differed; a `--trace N`/`--trace-guided N` flag on
  tools/ctx/equiv.py would have done it directly.

## CLOSES?
YES
