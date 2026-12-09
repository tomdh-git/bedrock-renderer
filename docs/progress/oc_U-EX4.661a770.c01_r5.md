## NEXT
DONE

## FILES
- src/client/features/render/native/framebuilder/sub_661a770_c01.cpp
- src/client/features/render/native/framebuilder/sub_661a770_c01.h
- docs/functions/661a770.md (appended Chunk state + Reversed source sections)

## STATUS
Chunk c01 complete: cppsyntax OK, liftcheck --range OK, chunk gate OK (gate.py 0x661a770.c01 → GATE OK).
Fixed: hollow-lift allocator pattern (29 replacements → native::gameData<void*> vtable slot [1]), added 25 missing labels (22 exit/within-chunk + 3 remaining: loc_661d51e, loc_661D772, loc_661D641), removed sub_eea6040 declaration from c01.h (hollow lift: indirect-call guard).

## LIFTCHECK
liftcheck --range 0x661a770 0x661be6c 0x661d662: OK

## GATE
gate.py 0x661a770.c01: GATE OK
gate.py 0x661a770 (whole function): FAIL - blocked by pre-existing c00.cpp cppsyntax error (raw game address 0x1233E1A8 without image base, cannot edit c00.cpp per rules) and whole-function liftcheck (31/124 calls not quoted verbatim across incomplete chunks c02/c03)

## UNRESOLVED CALL
none (within this chunk range; 0x75720 blocker is in chunk 3 cold tail)

## CLOSES? NO (whole-function gate blocked by pre-existing c00.cpp cppsyntax error and incomplete other chunks; chunk c01 work is complete and passes its gate)