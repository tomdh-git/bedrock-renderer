## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6637830.h
- src/client/features/render/native/helpers/sub_6637830.cpp
- docs/functions/6637830.md
- docs/progress/oc_U-EX4.6637830.md

## LIFTCHECK
GATE OK 0x6637830
LIFTCHECK OK 0x6637830

## UNRESOLVED CALL
none

## DECISIONS
- sub_c2adac0 called with args (output, &handle, tag=0, extra=r9_value) where r9_value = *(uint32_t*)(a0->ref_counted_object + 4) [0x663787a, 0x66378b8]
- sub_c2adfd0 called with args (4, &slot, &handle, nullptr) [0x663793b, 0x6637940]
- sub_675d320 called with (source + 8), result + 0x50 [0x6637967, 0x663796f, 0x6637975]
- sub_c2ae240 called with (frame_result, &slot, &handle) [0x6637981, 0x6637984]
- Indirect calls via [0xF99FFA0] are vtable slot calls: vtable[0](shared) and vtable[1](shared) for holder and frame_context [0x66378dc, 0x66378f2, 0x66379b9, 0x66379cf]
- sub_1166e0 (CRT boundary) only on dead path (phase always 3) [0x66379d7]
- out->result = frame_index (zero-extended uint32), not holder: rdi is overwritten by `mov edi,[rsi+0x24]` at 0x66378f8 before `mov [rbx+0x48],rdi` at 0x6637955/0x6637999
- Output zeroing covers [0x08,0x27] via two movups (16 bytes each) at 0x663786a and 0x663786e
- phase/local state is always 3/2 respectively; phase < 3 and phase != 3 branches are dead code but retained for listing fidelity

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_6637830.cpp. Its offsetof static_assert layout checks are in src/client/features/render/native/helpers/sub_6637830.h.

CLOSES? YES
