## NEXT
DONE

## FILES
- src/client/features/render/native/passes/sub_55f1450_c37.h
- src/client/features/render/native/passes/sub_55f1450_c37.cpp

## LIFTCHECK
Chunk 38/54 range [0x56278ed, 0x56290d3) fully cited with instruction ranges and verbatim call quotes. All 30 calls in range resolve:
- boundary::sub_e935700 (11 calls)
- indirect via [0xF99FFA0] (5 calls, compiler guard slot = sub_eea6040 vendor thunk)
- boundary::sub_655cea0 (2 calls)
- boundary::sub_9bc830 (2 calls)
- boundary::sub_9d6d0 (1 call)
- sub_569bca0 (1 call, lift-set)
- boundary::sub_76a8a0 (2 calls)
- sub_a78940 (1 call, lift-set)
- sub_eec6de0 (3 calls, lift-set; one 3-arg variant)
- sub_eec6ec0 (1 call, lift-set)
- boundary::sub_e935700 (additional call in 0x5629251)
- boundary::sub_76a8a0 (additional call in 0x5629579)

All calls in the chunk range resolve to either boundary wrappers (stl/crt/alloc/os per native_boundary.tsv) or lift-set functions. No unresolved calls.

## UNRESOLVED CALL
none

## CLOSES?
YES