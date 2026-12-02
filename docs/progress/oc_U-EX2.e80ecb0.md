## NEXT
DONE

## FILES
- src/client/features/render/native/d3d12/sub_e80ecb0.cpp (new, first line `// LIFT 0xe80ecb0 size 0x1c6 1.26.62.01 sub_e80ecb0`)
- src/client/features/render/native/d3d12/sub_e80ecb0.h (new: layout constants, static_asserts, ABI signature)
- docs/functions/e80ecb0.md (extended: lift decode section + 'Reversed source (complete)')
- docs/progress/oc_U-EX2.e80ecb0.md (this file)

## LIFTCHECK
```
LIFTCHECK OK 0xe80ecb0
```
(then `python tools/ctx/gate.py 0xe80ecb0` -> `GATE OK 0xE80ECB0`)

## UNRESOLVED CALL
none

## SUMMARY
Lift of 0xe80ecb0 (0x1c6 bytes): queue-manager submit/retire path. Publishes each
pending context into the 0x110-slot in-flight ring (+0x2F8C028, head/count at
+0x2F8C8A8/+0x2F8C8B0), issues ExecuteCommandLists through queue vtbl +0x50,
signals the fence through queue vtbl +0x70, notifies the 0x88-stride listener
array at fence+0x0/+0x8, then calls native::sub_e81b3b0(fence) and
native::sub_e818490(manager, fence->value - 1, timeout). Signature
`void sub_e80ecb0(void* manager, std::uint32_t timeout)`. Indirect calls are
read from the vtable at call time per the data-slot rule (guard thunk
0xF99FFA0 = jmp rax). 0xe951550 is the crt boundary (__security_check_cookie);
0xeec59e0 is the lifted std::_Xbad_function_call forwarder.

X2.e80ecb0 LIFT sub_e80ecb0 (0xe80ecb0, 0x1c6 bytes, depth 1, D0, 2 callees in set)

CLOSES? YES
