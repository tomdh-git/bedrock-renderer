## NEXT
DONE

## FILES
- src/client/features/render/native/helpers/sub_6adb8b0.h
- src/client/features/render/native/helpers/sub_6adb8b0.cpp
- docs/functions/6adb8b0.md (appended '## Reversed source (complete)' section)

## LIFTCHECK
python tools/ctx/gate.py 0x6adb8b0 -> GATE OK 0x6ADB8B0

## UNRESOLVED CALL
none

## Reversed source (complete)
sub_6adb8b0(void* self, void* arg2) -> uintptr_t (returns self).
- rcx=self (this). rdx=arg2.
- Allocates 0x58 bytes via vendor thunk at gameData<uintptr_t>(0xF99FFA0) (0x6adb8e9).
- Zero-inits the allocation (movups at +0x00,+0x10,+0x20,+0x30,+0x40; dword at +0x50=0).
- Stores self at alloc+0x00 (f0); rsi=arg2 saved as local.
- sub_6adc170(alloc, &stack_e0), sub_6adc550(alloc, &stack_110) where stack_e0/stack_110 are u64 locals loaded from [rbp+0xe0] and [rbp+0x118] respectively (each with +refcount inc if non-null).
- sub_68bde60(alloc, &stack_30, &stack_40) (stack_30=stack_e0 value, stack_40=null/local rax; stack_40 is r14 holding [rbp+0x118] value if non-null else null).
- Then refcount-inc [rbp+0x110] (r14) and [rbp+0x118] (rax), set up stack_20/stack_18 for sub_68bde60(alloc, &stack_20, &stack_40) — actually sub_68bde60(alloc, &stack_10, &stack_20) where stack_10=[rbp+0x120], stack_20=r14 from [rbp+0x110]/[rbp+0x118].
- sub_6adcd10(alloc, &stack_f0).
- Stack_0=[rbp+0xf0], stack_8=null/rbx, then sub_68bde60(alloc, &stack_10, rbp) where stack_10=[rbp+0xf0], second arg = rbp itself (stack frame).
- sub_6b05060(alloc, &stack_130, alloc, 1) — rdi=alloc, rdx=&stack_130, rcx=alloc, r9d=[arg2+0x9], r8b=1.
- Then builds 0x10-byte pairs at [rdi+0x20] (a growing vector at alloc+0x20/0x28): pushes {stack_130 value, rax} then advances alloc+0x20 by 0x10. Falls back to sub_1c9ff30(alloc+0x18, &stack_130) if full.
- Repeated sub_68bde60 calls building pairs at stack_0x20/stack_0x30, stack_0x40/stack_0x50, stack_0x60/stack_0x70, stack_0x80/stack_0x90, stack_0xa0/stack_0xb0, stack_0xc0/stack_0xd0 — each pair from [rbp+0x138] or [rbp+0x110] (inc refcount), null/local otherwise.
- If [arg2+4]==1 and [arg2+5]==1: sub_6add0f0(alloc, &stack_100, &stack_minus_60) where stack_100=[rbp+0x100], stack_minus_60={u64 at [arg2+0x1c], xmm from [arg2+0xc]}. stack_100=[rbp+0x100] with refcount inc of [rbp+0x128].
- Final teardown: releases handles via vtable slot0 (thunk at 0xF99FFA0) for rdi=[rbp+0x138], rbx=[rbp+0x140], then [rbp+0xf8], [rbp+0x128], [rbp+0x118], [rbp+0xe8] each with lock dec +8, call vtable slot0, lock dec +0xc, call vtable slot0 if counts hit zero.
- Returns rbx ([rbp+0x140] which was set to self at block 1).
- On allocation failure (rax==0 at 0x6adb8f5): sub_9bc830(0x58) then jmp back to block 1 (retry the zero-init path).
- No null guards beyond the natural refcount checks; calls match the exe argument order exactly; all game addresses go through native::imageBase() where stored as pointers.

CLOSES? YES
