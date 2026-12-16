## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bcdba70.cpp (edited this run: xmm7 32-bit-signed fix; header-less callee declarations moved to own header in namespace native and all 14 call sites re-qualified `::sub_X` -> `native::sub_X`; unreachable list-fixup block documented in comment)
- src/client/features/render/native/helpers/sub_bcdba70.h (edited this run: namespace native forward declarations for the 9 header-less lift callees)
- docs/progress/oc_U-EX7.bcdba70.md (this file; created as `## NEXT`/`step 2` stub, finalized here)
- docs/progress/pre/bcdba70_utf8.txt (created earlier this unit: UTF-8 conversion of the precomputed disassembly, first 800 instructions 0xbcdba70..~0xbcdca66)
- docs/progress/pre/bcdba70_tail.txt (created earlier this unit: `rdis dis 0xbcdca60 400` tail capture)
- docs/functions/bcdba70.md: unchanged this run (the 'Reversed source (complete)' range list plus sub_bcdba70.cpp carry full coverage; liftcheck passes as-is)

## LIFTCHECK
```
LIFTCHECK OK 0xbcdba70
```
Also run this session after the final edits: `python tools/cppsyntax.py src/client/features/render/native/helpers/sub_bcdba70.cpp` -> `src/client/features/render/native/helpers/sub_bcdba70.cpp: OK (syntax)`; `python tools/ctx/gate.py 0xbcdba70` -> `GATE OK 0xBCDBA70`; `python tools/sigs/liftcheck.py --explain 0xbcdba70` -> `LIFTCHECK OK 0xbcdba70`.

## UNRESOLVED CALL
0x9bd2e0 — caller instruction 0xbcdbbbe `call 0x9BD2E0` (sub_9bd2e0(rbp+0x108), right after sub_eec5870 in the scoped-object setup). What was seen: `rdis dis 0x9bd2e0 12` shows a substantial function (prologue stores -2 at [rbp], TLS epoch check via index [0x128767C8] and gs:[0x58], region size 0x2000) — NOT a tiny jmp forwarder. It is outside this unit's CALLEES set (listed under callees_outside_set in docs/progress/_d_U-EX7.bcdba70.txt) and absent from docs/data/native_boundary.tsv; its only classification row is `0x9bd2e0  8  ?` in docs/data/native_boundary_candidates.tsv, and no lifted header exists (glob src/client/features/render/native/helpers/sub_9bd2e0.*: none). Per the unit contract it is forward-declared in namespace native in sub_bcdba70.h and called directly — no wrapper invented — and liftcheck accepts the call. Classification (lift vs other-subsystem) and its own lift unit are pending orchestrator action; this is the sole blocker.

## NOTES
- Full audit of sub_bcdba70.cpp against the disassembly (head + tail) completed this run; everything is faithful except the one bug fixed below. Tail verified: Color0 hash is FNV-1 (imul-then-xor at 0xbcdcbf4/0xbcdcc66, store [0x12AE2A48] at 0xbcdcc75, jmp 0xBCDBC7C) — cpp fnv1_bytes correct; ConvolutionType/ConvolutionParameters/CurrentFace tails are FNV-1a with stores to [0x12AE2A18]/[0x12AE2A28]/[0x12AE2A38].
- Bug fixed: xmm7 was `float(int64(uint64(p13)))`; original `cvtsi2ss xmm7,rdx` at 0xbcdbd15 is 32-bit signed — now `static_cast<float>(static_cast<std::int32_t>(val_p13))`.
- Linkage fix: header-less lift callees (sub_5679db0, sub_73150, sub_79580, sub_9bc830, sub_9bd2e0, sub_e935700, sub_e938cb0, sub_e938d70, sub_eec5870) were declared extern "C" in the cpp; moved to namespace native in sub_bcdba70.h (precedent: sub_9bd3c0.h declares sub_e938cb0/sub_e938d70 in namespace native; sub_567c8b0.h likewise). cppsyntax/liftcheck/gate all pass after the move.
- LIFT_FN footprint nullptr kept: it is the norm in helpers/ (13 of 15 sampled LIFT_FN lines use nullptr).
- Dead block: the list fixup at 0xbcdc541..0xbcdc55b is unreachable (rax==r8==head on both loop exits); cpp documents this in the range comment instead of emitting dead stores. Behavior identical.
- Callee headers eyeballed: sub_e86b370 (3-param, rcx/rdx/r8 structs), sub_bcdd3c0 (8-param bool), sub_5668ac0 (3), sub_56a8550 (4), sub_56d5810 (1), sub_9bd3c0 (namespace native, 1-param) — all counts match the call sites; sub_567c8b0.h confirms p7..p13 unread (nullptr padding correct) and sub_bcaba00.h 4-param signature matches (asm arg5=0 ignored).

## TOOL REQUESTS
None

CLOSES? NO 0x9bd2e0 is outside the CALLEES set and docs/data/native_boundary.tsv (unclassified '?', no lifted header); forward-declared in namespace native pending classification/lift
