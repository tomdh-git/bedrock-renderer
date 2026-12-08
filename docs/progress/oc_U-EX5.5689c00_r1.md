## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_5689c00.h
- src/client/features/render/native/helpers/sub_5689c00.cpp
- docs/functions/5689c00.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x5689C00

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_5689c00 is a 3-way partition / quicksort helper operating on an array of
24-byte elements (FrameGraphNode: 16-byte sort key at +0x0, 8-byte payload at +0x10).
The low uint64_t of the key is compared as signed int64_t. The function:

1. Computes a partition point at roughly one third of the array (using the
   0xAAAA...AB magic divide-by-3 sequence).
2. Calls sub_5689f00 on the first partition [0x5689c50].
3. Partitions the remaining elements around a pivot using 24-byte element swaps
   (movups for the 16-byte key, mov for the 8-byte payload), with the stack used
   as a spill slot at [rsp+0x20]/[rsp+0x30].
4. On completion writes two FrameGraphNode* results to [rsi] and [rsi+8]
   (output_result[0] = partition end, output_result[1] = upper bound).
5. Validates the stack cookie ([rsp+0x38] ^ rsp == gs:0x1230A0C0); on mismatch
   calls the CRT boundary sub_e951550 [0x5689eeb].

Callees:
- 0x5689f00 (sub_5689f00, lift set): 3 pointer args (rcx, rdx, r8), void return.
- 0xe951550 (sub_e951550, CRT boundary): 1 uintptr_t arg, noreturn.

Signature: FrameGraphNode** sub_5689c00(FrameGraphNode** output_result,
                                       FrameGraphNode* input_begin,
                                       FrameGraphNode* input_end)
Returns: output_result (rcx value).

CLOSES? YES