## NEXT
DONE - plan complete (chunk split + function facts written; no lift source written per GOAL "THIS ITEM is the PLAN only").

## FILES
- docs/data/native_chunks/bb60cd0.tsv (created) - chunk TSV covering [0xbb60cd0, 0xbb6426d)
- docs/functions/bb60cd0.md (created) - function-wide facts (frame, saved regs, arg map, local slots, calls, jump tables, strings)
- docs/progress/oc_U-EX7.bb60cd0.plan.md (this file)

## LIFTCHECK
Chunk TSV covers [0xbb60cd0, 0xbb6426d) exactly with no gap or overlap:
  0xbb60cd0 0xbb6247c entry+prologue+setup   (size 0x17ac <= 0x1800)
  0xbb6247c 0xbb63c76 body                   (size 0x17fa <= 0x1800)
  0xbb63c76 0xbb6426d exit+epilogue          (size 0x5f7  <= 0x1800)
Every boundary is a basic-block start (verified via rdis cfg: 417 blocks, 0 gaps, 0 straddles). Chunk entries: 0xbb60cd0 = function entry; 0xbb6247c entered only from chunk1 blocks (0xbb62430 Taken, 0xbb62424 Jmp, 0xbb62471 Fall); 0xbb63c76 = nop-pad block start (falls to 0xbb63c80, reached from 0xbb63c61). Live-state across each boundary stated in TSV.

## UNRESOLVED CALL
0xF9A8C78 at 0xbb64225 `call qword ptr [0xF9A8C78]` - target not in native_boundary.tsv nor native_functions.tsv. (Direct calls all resolved to boundary/lift-set; `0xF99FFA0` = sub_eea6040 vendor boundary thunk.) This blocks the eventual LIFT source, not this chunk plan.

## CLOSES? YES
