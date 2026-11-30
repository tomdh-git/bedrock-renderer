// LIFT 0x6619e90 size 0x1e1 1.26.62.01 sub_6619e90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6619e90.h"


namespace native::helpers {

LIFT_FN(sub_6619e90, "sub_6619e90", 0x6619e90, sub_6619e90, nullptr);

// Verbatim call instructions from the disassembly of [0x6619e90, 0x661a071) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6619ecb  call qword ptr [0xF99FFA0]
0x6619ee1  call qword ptr [0xF99FFA0]
0x6619f09  call qword ptr [0xF99FFA0]
0x6619f1f  call qword ptr [0xF99FFA0]
0x6619f40  call qword ptr [0xF99FFA0]
0x6619f97  call qword ptr [0xF99FFA0]
0x6619fad  call qword ptr [0xF99FFA0]
0x6619fc6  call qword ptr [0xF99FFA0]
0x661a00c  call qword ptr [0xF99FFA0]
0x661a022  call qword ptr [0xF99FFA0]
0x661a04f  call 0x9BC830
0x661a064  call 0x9BC830
#endif

// Ranges: every instruction of [0x6619e90, 0x661a071) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
//
// call qword ptr [0xF99FFA0] is the compiler's guarded indirect call (the thunk jmps to RAX):
// each such site loads the target into RAX and then calls it through that pointer.
// The two `call 0x9BC830` sites are the boundary allocator; the final `jmp 0xC26C8C0` is a
// tail call to sub_c26c8c0 whose result becomes this function's return value.

static_assert(offsetof(sub_6619e90_rbx, f8) == 0x8, "sub_6619e90: strong refcount at +0x08");
static_assert(offsetof(sub_6619e90_rbx, fc) == 0x0c, "sub_6619e90: weak refcount at +0x0C");
static_assert(offsetof(sub_6619e90_rcx, f868) == 0x868, "sub_6619e90: control-block slots at +0x868");
static_assert(offsetof(sub_6619e90_rcx, f878) == 0x878, "sub_6619e90: control-block slots at +0x878");
static_assert(sizeof(void*) == 8, "sub_6619e90: x64 pointer-sized arguments (Microsoft x64 ABI)");

std::uintptr_t sub_6619e90(void* self, std::uintptr_t a1) {
    sub_6619e90_rcx* this_ = reinterpret_cast<sub_6619e90_rcx*>(self);
    std::uint32_t count = static_cast<std::uint32_t>(a1);   // rsi = rdx; only low dword used
    sub_6619e90_rax* obj = nullptr;                         // RAX: allocated control block

    // 0x6619e90..0x6619ebc: basic block 0
    // 0x6619e90  push r15
    // 0x6619e92  push r14
    // 0x6619e94  push rsi
    // 0x6619e95  push rdi
    // 0x6619e96  push rbx
    // 0x6619e97  sub rsp,0x30
    // 0x6619e9b  movaps [rsp+0x20],xmm6
    // 0x6619ea0  mov rsi,rdx
    // 0x6619ea3  mov rdi,rcx
    // 0x6619ea6  xorps xmm6,xmm6
    // 0x6619ea9  mov rbx,[rcx+0x870]
    // 0x6619eb0  movups [rcx+0x868],xmm6
    // 0x6619eb7  test rbx,rbx
    // 0x6619eba  je short 0x6619EE7
    // (push/sub/movaps prologue and the xmm6 zero are callee-saved frame bookkeeping with no
    //  observable effect; rsi=rdx and rdi=rcx are captured in `count` and `this_`.)
    L_0x6619e90:;
    sub_6619e90_rbx* rbx = reinterpret_cast<sub_6619e90_rbx*>(this_->f868[1]); // rbx = [this+0x870]
    this_->f868[0] = 0;   // movups [this+0x868],xmm6 -> zero +0x868 and +0x870
    this_->f868[1] = 0;
    if (rbx == nullptr) goto L_0x6619ee7;

    // 0x6619ebc..0x6619ec2: basic block 1
    // 0x6619ebc  lock dec dword ptr [rbx+8]
    // 0x6619ec0  jne short 0x6619EE7
    L_0x6619ebc:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx->f8)) != 0) goto L_0x6619ee7;

    // 0x6619ec2..0x6619ed7: basic block 2
    // 0x6619ec2  mov rax,[rbx]
    // 0x6619ec5  mov rax,[rax]
    // 0x6619ec8  mov rcx,rbx
    // 0x6619ecb  call qword ptr [0xF99FFA0]
    // 0x6619ed1  lock dec dword ptr [rbx+0xC]
    // 0x6619ed5  jne short 0x6619EE7
    L_0x6619ec2:;
    {
        void** vfptr = *reinterpret_cast<void***>(rbx);          // rax = [rbx]; rax = [rax]
        reinterpret_cast<void (*)(void*)>(vfptr[0])(rbx);        // call [0xF99FFA0] -> vfptr[0](rbx)
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx->fc)) != 0) goto L_0x6619ee7;

    // 0x6619ed7..0x6619ee7: basic block 3
    // 0x6619ed7  mov rax,[rbx]
    // 0x6619eda  mov rax,[rax+8]
    // 0x6619ede  mov rcx,rbx
    // 0x6619ee1  call qword ptr [0xF99FFA0]
    L_0x6619ed7:;
    {
        void** vfptr = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<void (*)(void*)>(vfptr[1])(rbx);        // call [0xF99FFA0] -> vfptr[1](rbx)
    }

    // 0x6619ee7..0x6619efa: basic block 4
    // 0x6619ee7  mov rbx,[rdi+0x880]
    // 0x6619eee  movups [rdi+0x878],xmm6
    // 0x6619ef5  test rbx,rbx
    // 0x6619ef8  je short 0x6619F25
    L_0x6619ee7:;
    rbx = reinterpret_cast<sub_6619e90_rbx*>(this_->f878[1]);     // rbx = [this+0x880]
    this_->f878[0] = 0;   // movups [this+0x878],xmm6 -> zero +0x878 and +0x880
    this_->f878[1] = 0;
    if (rbx == nullptr) goto L_0x6619f25;

    // 0x6619efa..0x6619f00: basic block 5
    // 0x6619efa  lock dec dword ptr [rbx+8]
    // 0x6619efe  jne short 0x6619F25
    L_0x6619efa:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx->f8)) != 0) goto L_0x6619f25;

    // 0x6619f00..0x6619f15: basic block 6
    // 0x6619f00  mov rax,[rbx]
    // 0x6619f03  mov rax,[rax]
    // 0x6619f06  mov rcx,rbx
    // 0x6619f09  call qword ptr [0xF99FFA0]
    // 0x6619f0f  lock dec dword ptr [rbx+0xC]
    // 0x6619f13  jne short 0x6619F25
    L_0x6619f00:;
    {
        void** vfptr = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<void (*)(void*)>(vfptr[0])(rbx);        // call [0xF99FFA0] -> vfptr[0](rbx)
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx->fc)) != 0) goto L_0x6619f25;

    // 0x6619f15..0x6619f25: basic block 7
    // 0x6619f15  mov rax,[rbx]
    // 0x6619f18  mov rax,[rax+8]
    // 0x6619f1c  mov rcx,rbx
    // 0x6619f1f  call qword ptr [0xF99FFA0]
    L_0x6619f15:;
    {
        void** vfptr = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<void (*)(void*)>(vfptr[1])(rbx);        // call [0xF99FFA0] -> vfptr[1](rbx)
    }

    // 0x6619f25..0x6619f2d: basic block 8
    // 0x6619f25  test esi,esi
    // 0x6619f27  jle 0x661A02A
    L_0x6619f25:;
    if (static_cast<std::int32_t>(count) <= 0) goto L_0x661a02a;

    // 0x6619f2d..0x6619f4f: basic block 9
    // 0x6619f2d  mov rcx,[0x1233E1A8]
    // 0x6619f34  mov rax,[rcx]
    // 0x6619f37  mov rax,[rax+8]
    // 0x6619f3b  mov edx,0x18
    // 0x6619f40  call qword ptr [0xF99FFA0]
    // 0x6619f46  test rax,rax
    // 0x6619f49  je 0x661A047
    L_0x6619f2d:;
    {
        void* mgr = native::gameData<void*>(0x1233E1A8);         // rcx = [0x1233E1A8]
        void** vtbl = *reinterpret_cast<void***>(mgr);           // rax = [mgr]
        using AllocFn = void* (*)(void*, std::uint64_t);
        AllocFn alloc = reinterpret_cast<AllocFn>(vtbl[1]);      // rax = [rax+8]
        obj = reinterpret_cast<sub_6619e90_rax*>(alloc(mgr, 0x18)); // call [0xF99FFA0]
        if (obj == nullptr) goto L_0x661a047;
        goto L_0x6619f4f;
    }

    // 0x6619f4f..0x6619f88: basic block 10
    // 0x6619f4f  mov r14,0x100000001
    // 0x6619f59  mov [rax+8],r14
    // 0x6619f5d  lea r15,[0xEFCC490]
    // 0x6619f64  mov [rax],r15
    // 0x6619f67  mov rcx,rax
    // 0x6619f6a  add rcx,0x10
    // 0x6619f6e  mov [rdi+0x868],rcx
    // 0x6619f75  mov rbx,[rdi+0x870]
    // 0x6619f7c  mov [rdi+0x870],rax
    // 0x6619f83  test rbx,rbx
    // 0x6619f86  je short 0x6619FB3
    // (obj is in RAX on entry to this block, either from block 9 or preserved across the
    //  block 21 allocator call.)
    L_0x6619f4f:;
    obj->f8 = 0x0000000100000001ull;                            // mov [rax+8],r14 (strong=1,weak=1)
    obj->f0 = reinterpret_cast<void*>(native::imageBase() + 0xEFCC490); // lea r15,[0xEFCC490]; mov [rax],r15
    this_->f868[0] = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(obj) + 0x10); // [this+0x868] = obj+0x10
    rbx = reinterpret_cast<sub_6619e90_rbx*>(this_->f868[1]);  // rbx = [this+0x870] (old, zeroed at entry)
    this_->f868[1] = reinterpret_cast<std::uint64_t>(obj);      // [this+0x870] = obj
    if (rbx == nullptr) goto L_0x6619fb3;

    // 0x6619f88..0x6619f8e: basic block 11
    // 0x6619f88  lock dec dword ptr [rbx+8]
    // 0x6619f8c  jne short 0x6619FB3
    L_0x6619f88:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx->f8)) != 0) goto L_0x6619fb3;

    // 0x6619f8e..0x6619fa3: basic block 12
    // 0x6619f8e  mov rax,[rbx]
    // 0x6619f91  mov rax,[rax]
    // 0x6619f94  mov rcx,rbx
    // 0x6619f97  call qword ptr [0xF99FFA0]
    // 0x6619f9d  lock dec dword ptr [rbx+0xC]
    // 0x6619fa1  jne short 0x6619FB3
    L_0x6619f8e:;
    {
        void** vfptr = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<void (*)(void*)>(vfptr[0])(rbx);        // call [0xF99FFA0] -> vfptr[0](rbx)
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx->fc)) != 0) goto L_0x6619fb3;

    // 0x6619fa3..0x6619fb3: basic block 13
    // 0x6619fa3  mov rax,[rbx]
    // 0x6619fa6  mov rax,[rax+8]
    // 0x6619faa  mov rcx,rbx
    // 0x6619fad  call qword ptr [0xF99FFA0]
    L_0x6619fa3:;
    {
        void** vfptr = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<void (*)(void*)>(vfptr[1])(rbx);        // call [0xF99FFA0] -> vfptr[1](rbx)
    }

    // 0x6619fb3..0x6619fd5: basic block 14
    // 0x6619fb3  mov rcx,[0x1233E1A8]
    // 0x6619fba  mov rax,[rcx]
    // 0x6619fbd  mov rax,[rax+8]
    // 0x6619fc1  mov edx,0x18
    // 0x6619fc6  call qword ptr [0xF99FFA0]
    // 0x6619fcc  test rax,rax
    // 0x6619fcf  je 0x661A05C
    L_0x6619fb3:;
    {
        void* mgr = native::gameData<void*>(0x1233E1A8);         // rcx = [0x1233E1A8]
        void** vtbl = *reinterpret_cast<void***>(mgr);           // rax = [mgr]
        using AllocFn = void* (*)(void*, std::uint64_t);
        AllocFn alloc = reinterpret_cast<AllocFn>(vtbl[1]);      // rax = [rax+8]
        obj = reinterpret_cast<sub_6619e90_rax*>(alloc(mgr, 0x18)); // call [0xF99FFA0]
        if (obj == nullptr) goto L_0x661a05c;
        goto L_0x6619fd5;
    }

    // 0x6619fd5..0x6619ffd: basic block 15
    // 0x6619fd5  mov [rax+8],r14
    // 0x6619fd9  mov [rax],r15
    // 0x6619fdc  mov rcx,rax
    // 0x6619fdf  add rcx,0x10
    // 0x6619fe3  mov [rdi+0x878],rcx
    // 0x6619fea  mov rbx,[rdi+0x880]
    // 0x6619ff1  mov [rdi+0x880],rax
    // 0x6619ff8  test rbx,rbx
    // 0x6619ffb  je short 0x661A02C
    L_0x6619fd5:;
    obj->f8 = 0x0000000100000001ull;                            // mov [rax+8],r14 (strong=1,weak=1)
    obj->f0 = reinterpret_cast<void*>(native::imageBase() + 0xEFCC490); // mov [rax],r15
    this_->f878[0] = reinterpret_cast<std::uint64_t>(reinterpret_cast<std::uint8_t*>(obj) + 0x10); // [this+0x878] = obj+0x10
    rbx = reinterpret_cast<sub_6619e90_rbx*>(this_->f878[1]);  // rbx = [this+0x880] (old, zeroed at entry)
    this_->f878[1] = reinterpret_cast<std::uint64_t>(obj);      // [this+0x880] = obj
    if (rbx == nullptr) goto L_0x661a02c;

    // 0x6619ffd..0x661a003: basic block 16
    // 0x6619ffd  lock dec dword ptr [rbx+8]
    // 0x661a001  jne short 0x661A02C
    L_0x6619ffd:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx->f8)) != 0) goto L_0x661a02c;

    // 0x661a003..0x661a018: basic block 17
    // 0x661a003  mov rax,[rbx]
    // 0x661a006  mov rax,[rax]
    // 0x661a009  mov rcx,rbx
    // 0x661a00c  call qword ptr [0xF99FFA0]
    // 0x661a012  lock dec dword ptr [rbx+0xC]
    // 0x661a016  jne short 0x661A02C
    L_0x661a003:;
    {
        void** vfptr = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<void (*)(void*)>(vfptr[0])(rbx);        // call [0xF99FFA0] -> vfptr[0](rbx)
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rbx->fc)) != 0) goto L_0x661a02c;

    // 0x661a018..0x661a02a: basic block 18
    // 0x661a018  mov rax,[rbx]
    // 0x661a01b  mov rax,[rax+8]
    // 0x661a01f  mov rcx,rbx
    // 0x661a022  call qword ptr [0xF99FFA0]
    // 0x661a028  jmp short 0x661A02C
    L_0x661a018:;
    {
        void** vfptr = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<void (*)(void*)>(vfptr[1])(rbx);        // call [0xF99FFA0] -> vfptr[1](rbx)
    }
    goto L_0x661a02c;

    // 0x661a02a..0x661a02c: basic block 19
    // 0x661a02a  xor esi,esi
    L_0x661a02a:;
    count = 0;

    // 0x661a02c..0x661a047: basic block 20
    // 0x661a02c  mov rcx,[rdi+0x28]
    // 0x661a030  mov edx,esi
    // 0x661a032  movaps xmm6,[rsp+0x20]
    // 0x661a037  add rsp,0x30
    // 0x661a03b  pop rbx
    // 0x661a03c  pop rdi
    // 0x661a03d  pop rsi
    // 0x661a03e  pop r14
    // 0x661a040  pop r15
    // 0x661a042  jmp 0xC26C8C0
    // (the epilogue restores the callee-saved registers and xmm6; the tail jmp passes
    //  rcx=[this+0x28] and edx=count to sub_c26c8c0 and returns its result.)
    L_0x661a02c:;
    return sub_c26c8c0(reinterpret_cast<void*>(this_->f28), count);

    // 0x661a047..0x661a05c: basic block 21
    // 0x661a047  mov ecx,0x18
    // 0x661a04c  mov rbx,rax
    // 0x661a04f  call 0x9BC830
    // 0x661a054  mov rax,rbx
    // 0x661a057  jmp 0x6619F4F
    // (vtable allocator returned null: rbx preserves that null across the boundary allocator
    //  call, whose result is discarded; obj stays null and construction proceeds at block 10.)
    L_0x661a047:;
    sub_9bc830(0x18ui64);                                       // call 0x9BC830 ; result discarded
    goto L_0x6619f4f;

    // 0x661a05c..0x661a071: basic block 22
    // 0x661a05c  mov ecx,0x18
    // 0x661a061  mov rbx,rax
    // 0x661a064  call 0x9BC830
    // 0x661a069  mov rax,rbx
    // 0x661a06c  jmp 0x6619FD5
    L_0x661a05c:;
    sub_9bc830(0x18ui64);                                       // call 0x9BC830 ; result discarded
    goto L_0x6619fd5;
}

} // namespace native::helpers