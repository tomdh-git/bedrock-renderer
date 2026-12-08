## NEXT
DONE

## UNIT
U-EX2.e82dcc0 / sub_e82dcc0 / 0xe82dcc0 (size 0x1cf, depth 2, D0, callee set = {sub_e951550 boundary crt}; 1 direct callee [V]).

## STATUS
Already lifted on disk; this session re-verified end to end and found nothing to fix.
- liftcheck: LIFTCHECK OK 0xe82dcc0 (100% instruction coverage [0xe82dcc0, 0xe82de8f), both calls quoted verbatim, verify_oc clean, registry entry present).
- cppsyntax (cl /Zs): OK.
- python tools/ctx/gate.py 0xe82dcc0: GATE OK 0xE82DCC0.
- python tools/ctx/equiv.py e82dcc0: EQUIV SAME 0xe82dcc0 cov 53% inputs 51/60 (original returns; lift returns; input 0 no longer crashes).

## FILES
(no new files created or changed in this session; the existing artifacts below were re-verified and are complete)
src/client/features/render/native/d3d12/sub_e82dcc0.cpp  (LIFT marker // LIFT 0xe82dcc0 size 0x1cf 1.26.62.01 D3D12 draw executor wrapper; LIFT_FN registry entry; #if 0 verbatim call block; layout static_asserts)
src/client/features/render/native/d3d12/sub_e82dcc0.h    (Arg0Layout, Arg1Layout, CallArgs with static_asserts; signature extern "C" void sub_e82dcc0(void* a0, void* a1, std::uint32_t a2))
docs/functions/e82dcc0.md                                (dossier: signature, phases, struct fields, callees, reversed source (complete), verbatim call quotes)

## LIFTCHECK
LIFTCHECK OK 0xe82dcc0

## UNRESOLVED CALL
none: the only call instructions are `0xe82de61  call qword ptr [0xF99FFA0]` (compiler indirect-call guard; real target read from RAX = (*(void**)a1+0x30)[0xD0] at call time, per the indirect-call-guard hard rule — not a wrapper, not invented) and `0xe82de89  call 0xE951550` (boundary crt, native::boundary::sub_e951550 /GS cookie failure, noreturn). No other callees.

CLOSES? YES
