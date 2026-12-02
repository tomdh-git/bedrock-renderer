## NEXT
DONE

## FILES
src/client/features/render/native/helpers/sub_e818050.cpp
src/client/features/render/native/helpers/sub_e818050.h

## LIFTCHECK
python tools/sigs/liftcheck.py 0xe818050
LIFTCHECK OK 0xe818050
python tools/ctx/gate.py 0xe818050
GATE OK 0xE818050

## UNRESOLVED CALL
none; indirect calls are retained as runtime function-pointer calls per RENDER_NATIVE_SPEC (guarded-indirect via RAX, never reading 0xF99FFA0).

## Reversed source (complete)
sub_e818050(void* self) lifts the function at 0xe818050 (size 0x438, Minecraft Windows 1.26.62.01). It reads the cookie from gameData(0x1230A0C0), XORs it with rsp for the stack security guard, then indexes rcx+0xC9C6D0 (decrement) modulo rcx+0x19FAC into ebx. It calls sub_e818490(rcx+0xCC9268, rcx+0x30[ebx], 0xFFFFFFFF); on non-zero it jumps to block 12 (pack 0x887A000500000004 into rcx+0x19F88, security-check, epilogue). Otherwise it reads rcx+0x3C563B0 and checks [rax+0x30]==-1 to jump to block 12; then reads rcx+0x18[ebx] (r12), and if non-zero calls sub_45eb90(r12, &stk+0x100) restoring ebp/ebx from the stack, else zeroes the frame. Block 5 loads obj=rcx+0x400, walks its vtable at +0x130 and makes a guarded indirect call with obj=self->f400, RDX=&stk+0x100 and stack args; then stores stk+0x130 into stk+0x30, stk+0xD0 into stk+0x20, and 0x400 into stk+0x28. It reads the "LScreenshot" string at imageBase()+0xF847B60 and calls sub_e815590(self, &stk+0x80, name, name, 3); r15 = stk+0x80; if null jump to block 9 (security check/epilogue). Block 6 fills stk+0xB0..0xC4 (fb0=0, fbc=ebp, fc0=ebx, fb8=0, fc4=1), reads obj1=rcx+0x19F58, zeroes stk+0x80..0x98 and stores r12/0xFFFFFFFF/0x800 into stk+0x90..0xA8, walks obj1+0x30 vtable +0xD0 for a guarded indirect call (obj=[obj1+0x30], RDX=1, R8=&stk+0x80). Then copies r15 into stk+0x80, sets stk+0x88=1, copies stk+0xE0..0xF0 into stk+0x90..0xA0, zeroes stk+0x58/0x68/0x78, stores r12 low byte into stk+0x50, walks obj1+0x30 vtable +0x80 for a guarded indirect call (obj=[obj1+0x30], RDX=&stk+0xB0, stack args &stk+0x50/&stk+0xB0). Then walks obj1+0x30 vtable +0xD0 again (obj=[obj1+0x30], RDX=1, R8=&stk+0x138), then walks self vtable +0x1E8 for a guarded indirect call (obj=self, RDX=0). Calls sub_e80ecb0(r14, -1), then sub_e81ac80(r14) storing result into rcx+0x19F58 (ret). Walks r15 vtable +0x40 (obj=r15, RDX=0, R8=0, R9=&stk+0x138). Calls sub_ebd18f0(stk+0x80, edx=[stk+0xF8], ebp, ebx, nullptr, stk+0x138, edx). Reads globalObj=gameData(0x12ADF808), walks its vtable +0x90 for a guarded indirect call (obj=globalObj, RDX=rdi, R8=ebp, R9=ebx, stack args ebx/&stk+0x138/[stk+0xD0]/0, plus edx and nullptr), then walks r15 vtable +0x48 (obj=r15, RDX=0, R8=0). Reads rcx+0x19F20 and rcx+0x55; if (nonzero)&55==1 jumps to block 7 (sub_e92a800(r15,r15)); otherwise falls to block 8 which walks r15 vtable +0x10 (obj=r15, RDX=[r15+0x10]). Block 9 does the stack cookie check (stk+0x158 XOR rsp vs gameData(0x1230A0C0)); on mismatch calls sub_e951550(cookie) then int3. Block 10 returns 0. Block 11 checks rcx+0x19F88 < 5; if so jumps to block 9, else falls to block 12.

Decisions recorded:
- Signature: uintptr_t sub_e818050(void* self); returns 0 on all normal paths.
- rcx struct fields f18 (array of pointers indexed by ebx) and f30 (array of pointers indexed by ebx) added; all offsetof/sizeof static_asserts in the header match observed instruction offsets.
- All `call qword ptr [0xF99FFA0]` guarded-indirect calls call the pointer loaded into RAX just before (vtable slot), never the guard slot itself; sub_eea6040 is never called.
- sub_e818490 arg2 passed as uint64_t (pointer value); void*<->uintptr_t conversions use static_cast/reinterpret_cast through uintptr_t.
- Game data: gameData<uintptr_t>(0x1230A0C0) cookie, gameData<void*>(0x12ADF808) global object, imageBase()+0xF847B60 = "LScreenshot".
- Packed 0x887A000500000004 stored via two static volatile uint32s (lo=4, hi=0x887A0005) combined into a uint64 store at rcx+0x19F88.
- Callee declarations: sub_e818490, sub_e80ecb0, sub_e81ac80, sub_e92a800, sub_ebd18f0, sub_e815590 (manual, 5-arg), sub_eec6de0=memcpy, sub_45eb90, sub_e951550 (boundary crt).

CLOSES? YES
