## NEXT
DONE

## FILES
- docs/functions/e71330.md (existing dossier; analysis kept, no [?]/[I]/TODO/UNVERIFIED in reversed source)
- src/client/features/render/native/framebuilder/sub_e71330.cpp (fixed: sub_78ed0 tail call now uses `native::Boundary<void, void*>{"sub_78ed0"}(nullptr)` instead of a raw `imageBase()+0x78ed0` function pointer)
- src/client/features/render/native/framebuilder/sub_e71330.h (existing header; forward-declares lift callees sub_2fe330/sub_3b2020/sub_39a7d40/sub_4def080/sub_4defed0/sub_668b400/sub_668c750/sub_77a2500/sub_e7e150/sub_e935700/sub_e943178/sub_e94319c, static_asserts for kEnvText_Size==0xE8 and RenderUITextDescription==0x60, LIFT_FN registry entry)
- docs/progress/oc_U-EX4.e71330.md (this file)

## LIFTCHECK
LIFTCHECK OK 0xe71330

## UNRESOLVED CALL
none

CLOSES? YES
