## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_6685920.h
src/client/features/render/native/helpers/sub_6685920.cpp
docs/functions/6685920.md

## LIFTCHECK
GATE OK 0x6685920

## UNRESOLVED CALL
0xE935700 at 0x6685dc4: `call 0xE935700` — direct call target neither in the lift set (callees_in_set empty per unit data) nor in docs/data/native_boundary.tsv. Declared as `extern "C" void sub_e935700(void*, uint64_t)` matching register usage (rcx, rdx); no wrapper invented.
0xE935700 at 0x6685e0e: `call 0xE935700` — same as above.
0xF9A8C78 at 0x6685e31: `call qword ptr [0xF9A8C78]` — data-slot function-pointer call, invoked via `native::gameData<ErrorFn>(0xF9A8C78)(0,0,0,0)`.

## CLOSES? YES