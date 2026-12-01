## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_e904a70.h
- src/client/features/render/native/helpers/sub_e904a70.cpp
- docs/functions/e904a70.md

## LIFTCHECK
LIFTCHECK OK 0xe904a70

## UNRESOLVED CALL
0xE935700 at 0xe904b4c and 0xe904b51: `call 0xE935700` — direct call target neither in the lift set (callees_in_set) nor in docs/data/native_boundary.tsv. sub_e935700 is a thunk (`jmp sub_392960` at 0xe935700). Neither sub_e935700 nor sub_392960 appears in native_functions.tsv or native_boundary.tsv. Declared as `extern "C" void sub_e935700(void* ptr, uint64_t size, void* unk1, void* unk2)` matching register usage (RCX, RDX, R8, R9); no wrapper invented.

CLOSES? YES