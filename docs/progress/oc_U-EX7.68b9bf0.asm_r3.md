# oc_U-EX7.68b9bf0.asm

## Status
- cppsyntax: OK
- liftcheck: OK
- gate: FAIL (behaviour differs ... call 1: original calls import:_invoke_watson, lift calls game+0xa89240 (input 1))

## NEXT
Diagnose inverted branch condition causing input 1 to take sub_a89240 path instead of alloc-fail/_invoke_watson path; iterate gate until GATE OK, then set NEXT to DONE.