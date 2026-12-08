## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_ebd15b0.h
src/client/features/render/native/helpers/sub_ebd15b0.cpp

## LIFTCHECK
LIFTCHECK OK 0xebd15b0
GATE FAIL 0xEBD15B0: behaviour differs from the game's function (both were run on the same made-up inputs; game+0xN is the code at rva N; any other address is the test's made-up memory, never code to call or hard-code): memory 0x20010005: original leaves 108, lift 180 (input 0).

## UNRESOLVED CALL
none

## Reversed source (complete)
The lift is in src/client/features/render/native/helpers/sub_ebd15b0.cpp. The offsetof static_assert layout checks are in the header (src/client/features/render/native/helpers/sub_ebd15b0.h). The remaining discrepancy is in the loop computation of r11d (byte at offset 5 of the output struct), which I could not fully resolve within this session; the gate still reports a mismatch of 108 vs 180.

CLOSES? NO The single blocking fact is the loop/r11d computation still differs from the original game function (memory 0x20010005: original 108, lift 180).