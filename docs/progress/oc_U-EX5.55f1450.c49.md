## NEXT
DONE - chunk 50/54 (0x56396b7..0x563aeb5) lifted, dossier section added, cppsyntax OK, LIFTCHECK OK.

## FILES
- src/client/features/render/native/passes/sub_55f1450_c49.cpp (new)
- src/client/features/render/native/passes/sub_55f1450_c49.h (new)
- docs/functions/55f1450.md (appended 'Chunk state - chunk 50/54' and 'Reversed source (complete) - chunk 50/54')
- docs/progress/oc_U-EX5.55f1450.c49.md (this result file)

## LIFTCHECK
Chunk coverage statement: the whole chunk range is covered by cited instruction ranges.
0x56396b7..0x56396de (entry tail) plus the 36 per-block ranges 0x56396e3..0x563978a through
0x563ae0e..0x563aead plus 0x563aeae..0x563aeb2 (split head) cover every instruction start in
[0x56396b7, 0x563aeb5). First instruction quoted: 0x56396b7  mov [0x129C9848],rdx. Last
instruction quoted: 0x563aeb2  xor r9d,r9d. All 74 call instructions in the range are quoted
verbatim in the .cpp `#if 0` block (37 x 0x73150, 37 x 0xE938D70); there are no other calls.
The dispatcher accepts, for each complete copy H, the resume points H, H+0x52 and H+0x7C, plus
entry 0x56396B7 and split head 0x563AEAE; every exit records the sibling continuation RVA and
finished = 2 and publishes all 14 integer register-file fields. Chunk state is documented in
docs/functions/55f1450.md under 'Chunk state - chunk 50/54' with static_asserts on the 0x80 struct.

Command and exact output:
```
python tools/sigs/liftcheck.py --range 0x55f1450 0x56396b7 0x563aeb5
LIFTCHECK OK 0x55f1450 0x56396b7..0x563aeb5
```
Syntax check:
```
python tools/cppsyntax.py src/client/features/render/native/passes/sub_55f1450_c49.cpp
src/client/features/render/native/passes/sub_55f1450_c49.cpp: OK (syntax)
```

## UNRESOLVED CALL
none

CLOSES? YES
