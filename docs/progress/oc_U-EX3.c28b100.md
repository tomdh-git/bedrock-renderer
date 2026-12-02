## NEXT
DONE — U-EX3.c28b100 lifted, LIFTCHECK OK, GATE OK.

## RESULT
Lifted the loader destructor 0xc28b100 (0x529 bytes) instruction-for-instruction:
releaseAll call, three lock/list blocks (+0x1D0/+0x1C0, +0x128/+0x118, +0x80/+0x70)
with their lock-failure and state-dword throw paths, three vtable-slot-4 releases,
three sub_9bd3c0 object destructions, the +0x18 region release, the +0x00 vector
release with the 0x1000 aligned-header check and the [0xF9A8C78] failure path, and
the epilogue. Exact x64 ABI: void sub_c28b100(void* a0), RCX = object, no return value.

## FILES
- src/client/features/render/native/dragon/sub_c28b100.cpp (new)
- src/client/features/render/native/dragon/sub_c28b100.h (new)
- docs/functions/c28b100.md (extended: 'Reversed source (complete)')
- docs/progress/oc_U-EX3.c28b100.md (this file)

## LIFTCHECK
```
LIFTCHECK OK 0xc28b100
```
Gate: `GATE OK 0xC28B100`
Syntax: `src/client/features/render/native/dragon/sub_c28b100.cpp: OK (syntax)`

## UNRESOLVED CALL
none. All callees are lift-set (native symbols): sub_c28b720, sub_9bd3c0, sub_6ae330,
sub_e935700, sub_eec59f0 (_Mtx_lock), sub_eec5a10 (_Mtx_unlock), sub_eec5a00
(std::_Throw_Cpp_error). Indirect calls go through data slots 0xF99FFA0
(__guard_dispatch_icall_fptr, target in RAX: vtable slots 4/0/1) and 0xF9A8C78
(loader-patched CRT invalid-parameter handler), documented in the dossier.

CLOSES? YES
