## NEXT DONE
Lifted function 0xc291640 (sub_c291640, 0x301 bytes) - BgfxFrameBuilder slot 16 function that processes string parameters and calls MaterialRepository::get.

## FILES
- src/client/features/render/native/dragon/sub_c291640.h - Header with layout constants, static_asserts, exact signature
- src/client/features/render/native/dragon/sub_c291640.cpp - Implementation with LIFT marker, full C++ implementation citing every instruction range, verbatim call quotes in `#if 0`
- src/client/features/render/native/dragon/sub_c2919d0.h - Callee header (already lifted, referenced)

## LIFTCHECK
```
LIFTCHECK OK 0xc291640
```

## GATE
```
GATE OK 0xC291640
```

## UNRESOLVED CALLS
None. All callees resolved:
- Lift-set: sub_c2919d0 (0xc2919d0) - MaterialRepository::get
- Boundary: sub_75720 (0x75720), sub_eec6ec0 (0xeec6ec0), sub_e935700 (0xe935700), sub_9bc830 (0x9bc830)
- Compiler guard thunks at [0xF99FFA0] (sub_eea6040) correctly identified and NOT treated as real callees (hard rule #75)

## CLOSES
YES - Function 0xc291640 is fully lifted and verified.