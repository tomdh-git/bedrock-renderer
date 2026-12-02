## NEXT
DONE

## FILES
src/client/features/render/native/bgfx/sub_bc385e0.cpp  (new: first line `// LIFT 0xbc385e0 size 0x34b 1.26.62.01 sub_bc385e0`; lifted body with `// 0xA..0xB` range citations for every block and verbatim `0xRVA  call target` quotes in an `#if 0` block; allocator via `gameData<void*>(0x1233E1A8)` double-deref `vtable[1](obj, allocSize)` with big-alloc align `(raw+0x27)&~0x1F` and raw stash at aligned-8; `[a1+0x38]` reloaded after the first virtual call; `native::sub_5669770(out->pad_0xF0, a3b + 0x78)` for the fixed 0x124 copy; `std::memcpy` for the sub_eec6ec0 memcpy thunk; noreturn boundary calls `sub_75720` (size < 0) and `sub_9bc830` (alloc fail) with `__assume(false)` after; full range coverage [0xbc385e0, 0xbc3892b) including error paths; LIFT_FN registry entry)
src/client/features/render/native/bgfx/sub_bc385e0.h  (Bc385e0State/Bc385e0SmallString layout constants, offsetof static_asserts, `extern "C"` signature; `sub_5669770` declared at global `namespace native` to avoid `bgfx::native` shadowing)
docs/functions/bc385e0.md  (dossier: signature, register map, disassembly phases, fields touched, callee descriptions)

## PATHCHECK
X1.bc385e0: 1 suspect path (lift 69, game 71) src/client/features/render/native/bgfx/sub_bc385e0.cpp
    write 1 bytes at [A2+8]+0+i   game at this depth: nothing
Explanation: pathcheck worklist artifact, not a real lift access. The compiled null-terminator write `buffer[size] = 0` (SSO path, buffer = &out->f290) is `mov byte ptr [rdi + rsi], 0` with rdi = &out->f290 = [A0+0x290]; pathcheck's precise state records [A0+290]+i, which matches the game's write at bc388f1 exactly ([A0+290]+i, size 1). The [A2+8]+0+i line is recorded once from a partial join state at 0x2b1 where rdi was still unset before the SSO/heap paths merge; no such address is ever written by the compiled code, and the game has no [A2+8]-rooted access at this depth. No CERTAIN findings; no 'without the object' call findings (calls: none).

## LIFTCHECK
LIFTCHECK OK 0xbc385e0

GATE OK 0xBC385E0

## UNRESOLVED CALL
none

CLOSES? YES
