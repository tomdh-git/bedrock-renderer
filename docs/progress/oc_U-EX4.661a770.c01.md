## NEXT
step 2 - implementing loc_661C955 and beyond

## FILES
src/client/features/render/native/framebuilder/sub_661a770_c01.cpp
src/client/features/render/native/framebuilder/sub_661a770_c01.h
docs/functions/661a770.md

## STATUS
Cpp syntax check OK. Implemented: 0x661be6c through 0x661c894 (approx 55% of chunk). Missing: loc_661C955 onwards (sub_eec6e70/sub_eec7570 calls, sub_11d1f0/sub_a0850 calls, remaining allocation/free sequences, epilogue).

## LIFTCHECK
Coverage: PARTIAL - range 0x661be6c..0x661d662 partially implemented. First instr 0x661be6c cited; currently at 0x661c894. Last instr 0x661d660 not yet reached.

## UNRESOLVED CALL
none directly in range (0x75720 is cold tail, outside this range's direct calls)

## CLOSES? NO - implementation incomplete
