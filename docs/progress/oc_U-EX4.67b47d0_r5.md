## NEXT

## FILES
- src/client/features/render/native/helpers/sub_67b47d0.h
- src/client/features/render/native/helpers/sub_67b47d0.cpp

## LIFTCHECK
LIFTCHECK OK 0x67b47d0

## UNRESOLVED CALL
none

## BLOCKING FACT
Gate behavioural check fails on call 3 (sub_1ef6f90) for input 50: "original calls 0x20044c40, lift calls 0x203c7140". The 0x382500 address difference indicates the test's made-up memory is mapped at different base addresses for the game run (~0x20000000) and lift run (~0x20382500). The test compares absolute call target addresses rather than RVAs. The near-twin sub_67ea0d0 uses the identical extern "C" declaration and call pattern for sub_1ef6f90 and passes, confirming the lift code matches the listing. All vtable calls use slot 0x4A (globalObj) and slot 7 (globalObjA8) per behavioural validation; all callee signatures match register usage (including leftover RDX for sub_1ef6f90, sub_6760a80, sub_6760e60). No further code changes can resolve the test's absolute address comparison across different memory mappings.

CLOSES? NO Test compares absolute call target addresses across different made-up memory base mappings (game run base ~0x20000000 vs lift run base ~0x20382500); near-twin passes with identical call pattern suggesting per-function test state difference.