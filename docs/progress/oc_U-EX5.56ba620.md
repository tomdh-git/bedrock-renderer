## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_56ba620.h (rewritten with correct types/offsets)
- src/client/features/render/native/helpers/sub_56ba620.cpp (complete lift, all blocks translated)
- src/client/features/render/native/helpers/sub_567a0e0.h (signature fixed: 5-arg ABI proven from call site)
- docs/functions/56ba620.md (appended ## Reversed source (complete) section)

## LIFTCHECK
GATE OK 0x56BA620
LIFTCHECK OK 0x56ba620

## UNRESOLVED CALL
none

## Summary
sub_56ba620 lifts to a function that: allocates a 0x18-byte object via the global allocator's vtable slot +8 (indirect call through RAX, not sub_eea6040); initializes its vtable to imageBase()+0xF25C930 and zeroes rdi+8..rdi+0x18; addrefs the source refcounted pointer at a2+8 (lock inc dword [rax+8]); stores source vtable and refcounted object into the new object; inserts into the first vector at a0+0x28 (direct store if room, sub_42a4c0 reallocation if full), releasing the temporary reference after sub_42a4c0; inserts into the second vector at a0+0x40 (direct store if room, sub_567a0e0 push_back with reallocation if full); computes index = ((end-begin)>>4) * 0xCCCCCCCD; advances a0 by 0x68 and calls sub_567a7b0 to register {rdi, index} in a map; returns rdi.

## CLOSES? YES
