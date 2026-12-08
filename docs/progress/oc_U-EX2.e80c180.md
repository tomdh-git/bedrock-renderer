## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_e80c180.h
- src/client/features/render/native/helpers/sub_e80c180.cpp

## LIFTCHECK
GATE OK 0xE80C180

## UNRESOLVED CALL
none

## Reversed source (complete)
The lifted source is in src/client/features/render/native/helpers/sub_e80c180.cpp with its offsetof static_assert layout checks in src/client/features/render/native/helpers/sub_e80c180.h.

## DECISIONS
- The function returns the inserted value in the fast path (when capacity exists) and the new capacity pointer in the reallocation path, matching the original assembly behavior where rax holds the value in the fast path and new_capacity in the reallocation path.
- Allocation failure paths call sub_9bc830 which appears to be a noreturn handler (terminate/int3), so the subsequent fake allocation at address 0x20 is unreachable in practice.
- Field names in the header structs are kept as generic f<offset> since the semantic meaning is not derivable from the disassembly alone.

CLOSES? YES