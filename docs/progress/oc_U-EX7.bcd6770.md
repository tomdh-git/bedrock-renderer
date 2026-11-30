## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_bcd6770.h
- src/client/features/render/native/helpers/sub_bcd6770.cpp
- docs/functions/bcd6770.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0xBCD6770 (cppsyntax OK, liftcheck OK). Final log: docs/progress/gate/0xBCD6770.log

## UNRESOLVED CALL
none

## Summary
sub_bcd6770 releases a chain of buffer nodes. RCX = self (+0x08 gate, +0x10 first, +0x18 chain). If gate == 0 return early. Otherwise clear [chain+8] and *first, then walk the chain: for each node call sub_bcd3f50(node+0x30), then release its buffer (SSO: reset size/capacity/data and free the node via sub_e935700; heap: free data via sub_e935700 with [data-8] bookkeeping validation, integrity failure calls native::gameData<Fn>(0xF9A8C78)(0,0,0,0) then int3), advance to [node], return [rcx+0x10] when the chain ends. All calls go to lift-set natives (sub_e935700, sub_bcd3f50) or the data-slot boundary (0xF9A8C78). RAX = [rcx+0x10] on the normal return path; undefined on the early-return path (returned as 0).

CLOSES? YES
