## NEXT
step 2

## UNIT
U-EX7.bcdba70: lift 0xbcdba70 (sub_bcdba70), size 0x1229 bytes, depth 0, milestone 7, region root, status D0. 9 callees in lift set (all lifted): 0x9bd3c0, 0x5668ac0, 0x5679db0, 0x567c8b0, 0x56a8550, 0x56d5810, 0xbcaba00, 0xbcdd3c0, 0xe86b370. Callees outside set: 0x73150, 0x79580, 0x9bc830, 0x9bd2e0, 0xe938cb0, 0xe938d70 (boundary tsv classifies 0x73150, 0x79580, 0x9bc830, 0xe938cb0, 0xe938d70 as `lift`; 0x9bd2e0 is `?` in native_boundary_candidates.tsv and in neither table as lift).

## DONE
(none yet)

## OPEN
- Need full disassembly of 0xbcdba70..0xbcdcc94 (cite every instruction range, quote every call verbatim).
- Need exact ABI signature (count pushes/sub rsp; check [rsp+X] reads at entry rsp+0x28+ for 5th+ params).
- Need callee native signatures from existing lifted headers under src/client/features/render/native/helpers/.
- Classify each outside-set call: lift callees → forward-declare in own header (native::sub_<rva>); otherwise UNRESOLVED CALL.
- Write src/client/features/render/native/helpers/sub_bcdba70.cpp (.h with layout constants + static_asserts, LIFT_FN registry entry), first line `// LIFT 0xbcdba70 size 0x1229 1.26.62.01 sub_bcdba70`.
- Write/extend docs/functions/bcdba70.md with 'Reversed source (complete)' section.
- Run cppsyntax.py, then liftcheck.py 0xbcdba70; fix every failure.
- Result file: ## FILES, ## LIFTCHECK, ## UNRESOLVED CALL, final CLOSES? YES/NO.

## FILES
(none yet)

## LIFTCHECK
(not run yet)

## UNRESOLVED CALL
0x9bd2e0 — outside lift set and outside native_boundary.tsv ('?' in native_boundary_candidates.tsv); need to confirm from disassembly whether 0xbcdba70 actually calls it and at what instruction.

## CLOSES? NO
blocking fact: disassembly not yet gathered; callee 0x9bd2e0 not classified (may remain UNRESOLVED CALL).
