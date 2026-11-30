## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_674a1d0.h
src/client/features/render/native/helpers/sub_674a1d0.cpp
docs/functions/674a1d0.md (appended ## Reversed source (complete))

## LIFTCHECK
GATE OK 0x674A1D0
LIFTCHECK OK 0x674a1d0

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_674a1d0 releases refcounted objects referenced by self: self->f140, each list element's f8 (list from self->f118 to self->f120, stride 0x28, type byte f18==2), self->fA0, and self->f90. Each release does lock-decrement of f8 then fc (vtable slot 0) and vtable slot 1 calls via the guarded indirect call [0xF99FFA0] (call value in RAX, reinterpret_cast<Fn>(RAX)(this)). If self->f148==3 it releases self->f140 first. Then zeroes self->f118/f120/f128. If self->f108==1 it processes the buffer at self->fC8: if self->fD8-self->fC8 >=u 0x1000 and the allocator size field *(uint64_t*)(self->fC8-8) minus (self->fC8-8) is <u 0x20, calls native::sub_e935700(*(uint64_t*)(self->fC8-8)) and zeroes self->fC8/fD0/fD8. Otherwise tail-calls native::gameData<Fn>(0xF9A8C78)(0,0,0,0). Finally releases self->f90 then tail-calls vtable slot 1 of rsi (via sub_eea6040 thunk, call value in RAX), or returns on the plain-ret path. All vtable calls go through the guarded-indirect-call rule; the direct call 0xE935700 goes to lifted callee sub_e935700; the data-slot call [0xF9A8C78] uses native::gameData<Fn>(0xF9A8C78). No unresolved calls.

CLOSES? YES
