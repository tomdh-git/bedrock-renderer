## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_56685c0.h
src/client/features/render/native/helpers/sub_56685c0.cpp
docs/functions/56685c0.md

## LIFTCHECK
GATE OK 0x56685C0 (cppsyntax OK; liftcheck passed: dossier has 'Reversed source (complete)' section, static_assert layout checks present in header).

## UNRESOLVED CALL
none. All calls resolved: sub_568ad40 (lift set), sub_76a8a0 (boundary=stl, declared extern "C"), sub_5699580 (lift set), sub_e935700 (extern "C" void(void*,void*) from sub_568ad40.h), indirect vtable calls via data slot 0xF99FFA0 implemented as load vt=[obj], fn_ptr=vt[slot], reinterpret_cast<Fn>(fn_ptr)(obj, rdx) (slots +8/+0x20), and data-slot call native::imageBase()+0xF9A8C78 via gameData<F9A8C78Fn>(0xF9A8C78) on the allocator-failure path (block 33, followed by int3).

CLOSES? YES
