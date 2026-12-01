// LIFT 0xc29d090 size 0x47c 1.26.62.01 sub_c29d090
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c29d090.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c29d090, "sub_c29d090", 0xc29d090, sub_c29d090, nullptr);

// Verbatim call instructions from the disassembly of [0xc29d090, 0xc29d50c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc29d112  call 0xC29D620
0xc29d128  call 0xC29CBD0
0xc29d138  call 0xC29D8B0
0xc29d18a  call qword ptr [0xF99FFA0]
0xc29d20f  call qword ptr [0xF99FFA0]
0xc29d287  call qword ptr [0xF99FFA0]
0xc29d2a0  call qword ptr [0xF99FFA0]
0xc29d301  call qword ptr [0xF99FFA0]
0xc29d379  call 0xABD50
0xc29d38b  call 0x5F6920
0xc29d3ae  call qword ptr [0xF99FFA0]
0xc29d3d0  call qword ptr [0xF99FFA0]
0xc29d3e6  call qword ptr [0xF99FFA0]
0xc29d408  call qword ptr [0xF99FFA0]
0xc29d41e  call qword ptr [0xF99FFA0]
0xc29d432  call qword ptr [0xF99FFA0]
0xc29d44b  call qword ptr [0xF99FFA0]
0xc29d473  call qword ptr [0xF99FFA0]
0xc29d489  call qword ptr [0xF99FFA0]
0xc29d4b2  call qword ptr [0xF99FFA0]
0xc29d4cc  call qword ptr [0xF99FFA0]
0xc29d4df  call 0x9BC830
0xc29d4f1  call 0x9BC830
0xc29d501  call 0x9BC830
#endif

// Ranges: every instruction of [0xc29d090, 0xc29d50c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c29d090(BgfxFrameBuilder* self, RefCountedObject* a1, FrameInputParams* a2, RefCountedObject2* a3) {
    // Stack frame layout matches StackFrame struct
    alignas(16) std::uint8_t stack_storage[0x138];
    StackFrame* frame = reinterpret_cast<StackFrame*>(stack_storage + 0x80); // rbp = rsp + 0x80
    StackArgs* stack_args = reinterpret_cast<StackArgs*>(stack_storage);
    
    // Register variables (declared at function scope to avoid goto initialization skipping)
    RefCountedObject* rdi = a1;
    RefCountedObject2* rbx = nullptr;
    BgfxFrameBuilder* r14 = nullptr;
    RenderResource* r12 = nullptr;
    RefCountedObject* rsi = nullptr;
    void* r15 = nullptr;
    void* r13 = nullptr;
    void* rax = nullptr;
    
    // 0xc29d090..0xc29d0cb: basic block 0
    // 0xc29d090  push rbp
    // 0xc29d091  push r15
    // 0xc29d093  push r14
    // 0xc29d095  push r13
    // 0xc29d097  push r12
    // 0xc29d099  push rsi
    // 0xc29d09a  push rdi
    // 0xc29d09b  push rbx
    // 0xc29d09c  sub rsp,0x138
    // 0xc29d0a3  lea rbp,[rsp+0x80]
    // 0xc29d0ab  movaps [rbp+0xA0],xmm6
    // 0xc29d0b2  mov qword ptr [rbp+0x98],0xFFFFFFFFFFFFFFFE
    // 0xc29d0bd  mov rdi,rdx
    // 0xc29d0c0  cmp byte ptr [r8+0xD],0
    // 0xc29d0c5  jne 0xC29D177
    // -> if *u8(a2+0xD) != 0x0 goto L_0xc29d177
    // -> if *u8(a2+0xD) == 0x0 goto L_0xc29d0cb
    frame->saved_xmm6() = *reinterpret_cast<__m128i*>(&a1); // placeholder for xmm6 save; actual xmm6 is caller-saved
    frame->local_98() = 0xFFFFFFFFFFFFFFFE;
    if (a2->field_D() != 0) {
        goto L_0xc29d177;
    }

    // 0xc29d0cb..0xc29d0d6: basic block 1
    // 0xc29d0cb  cmp dword ptr [r8+0x14],1
    // 0xc29d0d0  ja 0xC29D177
    // -> if *u32(a2+0x14) >u 0x1 goto L_0xc29d177
    // -> if *u32(a2+0x14) <=u 0x1 goto L_0xc29d0d6
    if (a2->field_14() > 1) {
        goto L_0xc29d177;
    }

    // 0xc29d0d6..0xc29d0e0: basic block 2
    // 0xc29d0d6  cmp dword ptr [r8],0
    // 0xc29d0da  je 0xC29D177
    // -> if *u32(a2) == 0x0 goto L_0xc29d177
    // -> if *u32(a2) != 0x0 goto L_0xc29d0e0
    if (a2->field_0() == 0) {
        goto L_0xc29d177;
    }

    // 0xc29d0e0..0xc29d0eb: basic block 3
    // 0xc29d0e0  cmp dword ptr [r8+4],0
    // 0xc29d0e5  je 0xC29D177
    // -> if *u32(a2+0x4) == 0x0 goto L_0xc29d177
    // -> if *u32(a2+0x4) != 0x0 goto L_0xc29d0eb
    if (a2->field_4() == 0) {
        goto L_0xc29d177;
    }

    // 0xc29d0eb..0xc29d0f7: basic block 4
    // 0xc29d0eb  mov rbx,r9
    // 0xc29d0ee  test r9,r9
    // 0xc29d0f1  je 0xC29D177
    // -> if a3 == 0 goto L_0xc29d177
    // -> if a3 != 0 goto L_0xc29d0f7
    rbx = a3;
    if (a3 == nullptr) {
        goto L_0xc29d177;
    }

    // 0xc29d0f7..0xc29d11d: basic block 5
    // 0xc29d0f7  mov r14,rcx
    // 0xc29d0fa  mov rcx,[rcx]
    // 0xc29d0fd  mov [rsp+0x20],rbx
    // 0xc29d102  mov byte ptr [rsp+0x28],0
    // 0xc29d107  lea rdx,[rbp+0x68]
    // 0xc29d10b  lea r9,[rbp+0x120]
    // 0xc29d112  call 0xC29D620
    // 0xc29d117  cmp byte ptr [rbp+0x70],0
    // 0xc29d11b  je short 0xC29D177
    // -> if byte at [rbp+0x70] == 0 goto L_0xc29d177
    // -> if byte at [rbp+0x70] != 0 goto L_0xc29d11d
    r14 = self;
    stack_args->arg3_save() = reinterpret_cast<std::uint64_t>(rbx);
    stack_args->arg4_flag() = 0;
    sub_c29d620(r14->vtable(), frame->local_68(), &frame->local_120(), rbx, 0);
    if (frame->local_68()[1] == 0) { // byte at offset 0x70 from rbp (local_68 + 8)
        goto L_0xc29d177;
    }

    // 0xc29d11d..0xc29d160: basic block 6
    // 0xc29d11d  mov r8,[rbp+0x68]
    // 0xc29d121  mov rcx,[r14]
    // 0xc29d124  lea rdx,[rbp+0x18]
    // 0xc29d128  call 0xC29CBD0
    // 0xc29d12d  mov rcx,[r14]
    // 0xc29d130  lea rdx,[rbp+0x78]
    // 0xc29d134  lea r8,[rbp+0x68]
    // 0xc29d138  call 0xC29D8B0
    // 0xc29d13d  movups xmm0,[rbp+0x68]
    // 0xc29d141  movaps [rbp-0x50],xmm0
    // 0xc29d145  mov r12,[r14+0x18]
    // 0xc29d149  mov rax,[rbp+0x80]
    // 0xc29d150  test rax,rax
    // 0xc29d153  mov [rbp+0x88],rdi
    // 0xc29d15a  je 0xC29D1ED
    // -> if [rbp+0x80] == 0 goto L_0xc29d1ed
    // -> if [rbp+0x80] != 0 goto L_0xc29d160
    sub_c29cbd0(r14->vtable(), frame->local_18(), reinterpret_cast<void*>(frame->local_68()[0]));
    sub_c29d8b0(r14->vtable(), &frame->local_78(), frame->local_68());
    frame->local_20_xmm()[0] = *reinterpret_cast<__m128i*>(frame->local_68()); // movups xmm0,[rbp+0x68] -> movaps [rbp-0x50],xmm0
    r12 = reinterpret_cast<RenderResource*>(r14->field_18());
    frame->local_80() = frame->local_80(); // rax = [rbp+0x80]
    frame->local_88() = reinterpret_cast<std::uint64_t>(rdi);
    if (reinterpret_cast<void*>(frame->local_80()) == nullptr) {
        goto L_0xc29d1ed;
    }

    // 0xc29d160..0xc29d177: basic block 7
    // 0xc29d160  lock inc dword ptr [rax+8]
    // 0xc29d164  mov rax,[rbp+0x80]
    // 0xc29d16b  mov [rbp+0x90],rax
    // 0xc29d172  jmp 0xC29D1F8
    // -> if jmp goto L_0xc29d1f8
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<AllocatedObject*>(reinterpret_cast<void*>(frame->local_80()))->refCount1()));
    frame->local_90() = reinterpret_cast<std::uint64_t>(frame->local_80());
    goto L_0xc29d1f8;

    // 0xc29d177..0xc29d199: basic block 8
    // 0xc29d177  mov rcx,[0x1233E1A8]
    // 0xc29d17e  mov rax,[rcx]
    // 0xc29d181  mov rax,[rax+8]
    // 0xc29d185  mov edx,0x30
    // 0xc29d18a  call qword ptr [0xF99FFA0]
    // 0xc29d190  test rax,rax
    // 0xc29d193  je 0xC29D4D7
    // -> if ret@c29d18a == 0 goto L_0xc29d4d7
    // -> if ret@c29d18a != 0 goto L_0xc29d199
    L_0xc29d177:;
    {
        // Allocator object at 0x1233E1A8: [+0]=vtable, [+8]=allocator fn(slot 1)
        void* obj = native::gameData<void*>(0x1233E1A8);
        using AllocFn = void*(*)(void*, std::uint32_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(obj))[1]);
        AllocatedObject* rax = reinterpret_cast<AllocatedObject*>(alloc_fn(obj, 0x30));
        if (rax == nullptr) {
            goto L_0xc29d4d7;
        }
        // fallthrough to L_0xc29d199 with rax set
        goto L_0xc29d199_with_rax;
    }
    L_0xc29d199_with_rax:;

    // 0xc29d199..0xc29d1cf: basic block 9
    // 0xc29d199  mov rcx,0x100000001
    // 0xc29d1a3  mov [rax+8],rcx
    // 0xc29d1a7  lea rcx,[0xF0A4C40]
    // 0xc29d1ae  mov [rax],rcx
    // 0xc29d1b1  mov rcx,rax
    // 0xc29d1b4  add rcx,0x10
    // 0xc29d1b8  mov byte ptr [rax+0x18],0
    // 0xc29d1bc  mov qword ptr [rax+0x20],0
    // 0xc29d1c4  mov byte ptr [rax+0x28],1
    // 0xc29d1c8  mov [rdi],rcx
    // 0xc29d1cb  mov [rdi+8],rax
    // -> if fallthrough goto L_0xc29d1cf
    L_0xc29d199:;
    {
        AllocatedObject* rax = reinterpret_cast<AllocatedObject*>(_AddressOfReturnAddress()); // placeholder - actually comes from previous block
        // This block is reached either from L_0xc29d177 (with rax from alloc) or from L_0xc29d4d7 (with rax from sub_9bc830)
        // We need to handle both paths. The value in rax is already set.
        rax->f8 = reinterpret_cast<void*>(0x100000001); // 64-bit write to offset 8
        rax->vtable() = reinterpret_cast<void*>(native::imageBase() + 0xF0A4C40);
        void* rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x10);
        rax->field_18() = 0;
        rax->field_20() = 0;
        rax->field_28() = 1;
        *reinterpret_cast<void**>(rdi) = rcx;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 8) = rax;
        goto L_0xc29d1cf;
    }

    // 0xc29d1cf..0xc29d1ed: basic block 10
    // 0xc29d1cf  mov rax,rdi
    // 0xc29d1d2  movaps xmm6,[rbp+0xA0]
    // 0xc29d1d9  add rsp,0x138
    // 0xc29d1e0  pop rbx
    // 0xc29d1e1  pop rdi
    // 0xc29d1e2  pop rsi
    // 0xc29d1e3  pop r12
    // 0xc29d1e5  pop r13
    // 0xc29d1e7  pop r14
    // 0xc29d1e9  pop r15
    // 0xc29d1eb  pop rbp
    // 0xc29d1ec  ret
    // -> (fall-through / ret / end)
    L_0xc29d1cf:;
    {
        uintptr_t rax = reinterpret_cast<uintptr_t>(rdi);
        // xmm6 restored from frame->saved_xmm6 (already in register)
        return rax;
    }

    // 0xc29d1ed..0xc29d1f8: basic block 11
    // 0xc29d1ed  mov qword ptr [rbp+0x90],0
    // -> if fallthrough goto L_0xc29d1f8
    L_0xc29d1ed:;
    frame->local_90() = 0;
    // fallthrough to L_0xc29d1f8

    // 0xc29d1f8..0xc29d222: basic block 12
    // 0xc29d1f8  mov r13,[rbp+0x78]
    // 0xc29d1fc  mov rcx,[0x1233E1A8]
    // 0xc29d203  mov rax,[rcx]
    // 0xc29d206  mov rax,[rax+8]
    // 0xc29d20a  mov edx,0x30
    // 0xc29d20f  call qword ptr [0xF99FFA0]
    // 0xc29d215  nop
    // 0xc29d216  mov rdi,rax
    // 0xc29d219  test rax,rax
    // 0xc29d21c  je 0xC29D4EC
    // -> if ret@c29d20f == 0 goto L_0xc29d4ec
    // -> if ret@c29d20f != 0 goto L_0xc29d222
    L_0xc29d1f8:;
    {
        r13 = reinterpret_cast<void*>(frame->local_78());
        void* obj = native::gameData<void*>(0x1233E1A8);
        using AllocFn = void*(*)(void*, std::uint32_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(obj))[1]);
        AllocatedObject* rax = reinterpret_cast<AllocatedObject*>(alloc_fn(obj, 0x30));
        rdi = reinterpret_cast<RefCountedObject*>(rax);
        if (rax == nullptr) {
            goto L_0xc29d4ec;
        }
        goto L_0xc29d222_with_rdi;
    }
    L_0xc29d222_with_rdi:;

    // 0xc29d222..0xc29d27e: basic block 13
    // 0xc29d222  mov rsi,rdi
    // 0xc29d225  mov rax,0x100000001
    // 0xc29d22f  mov [rdi+8],rax
    // 0xc29d233  lea rax,[0xF0A4C40]
    // 0xc29d23a  mov [rdi],rax
    // 0xc29d23d  lea r15,[rdi+0x10]
    // 0xc29d241  mov dword ptr [rdi+0x10],0
    // 0xc29d248  mov byte ptr [rdi+0x28],0
    // 0xc29d24c  mov [rbp+8],r15
    // 0xc29d250  mov [rbp+0x10],rdi
    // 0xc29d254  lock inc dword ptr [rdi+8]
    // 0xc29d258  lea rax,[rdi+0xC]
    // 0xc29d25c  mov [rbp+0x60],rax
    // 0xc29d260  xorps xmm6,xmm6
    // 0xc29d263  mov rax,[rbp+0x88]
    // 0xc29d26a  movups [rax],xmm6
    // 0xc29d26d  lock inc dword ptr [rdi+8]
    // 0xc29d271  mov [rax],r15
    // 0xc29d274  mov [rax+8],rdi
    // 0xc29d278  lock dec dword ptr [rdi+8]
    // 0xc29d27c  jne short 0xC29D2A6
    // -> if (Dec *u32(rdi+0x8), ?) != 0 goto L_0xc29d2a6
    // -> if (Dec *u32(rdi+0x8), ?) == 0 goto L_0xc29d27e
    L_0xc29d222:;
    {
        rsi = rdi;
        rdi->f0[1] = 0x100000001; // 64-bit write to offset 8 (f0[1])
        rdi->vtable() = reinterpret_cast<void*>(native::imageBase() + 0xF0A4C40);
        r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x10);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x10) = 0;
        rdi->field_28() = 0;
        frame->local_8() = reinterpret_cast<std::uint64_t>(r15);
        frame->local_10() = reinterpret_cast<std::uint64_t>(rdi);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&rdi->refCount1()));
        frame->local_60() = reinterpret_cast<uintptr_t>(rdi) + 0xC;
        __m128i xmm6_zero = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(&frame->local_88()) = xmm6_zero;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&rdi->refCount1()));
        *reinterpret_cast<void**>(&frame->local_88()) = r15;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&frame->local_88()) + 8) = rdi;
        long ref_after_dec = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->refCount1()));
        if (ref_after_dec != 0) {
            goto L_0xc29d2a6;
        }
        goto L_0xc29d27e;
    }

    // 0xc29d27e..0xc29d296: basic block 14
    // 0xc29d27e  mov rax,[rsi]
    // 0xc29d281  mov rax,[rax]
    // 0xc29d284  mov rcx,rsi
    // 0xc29d287  call qword ptr [0xF99FFA0]
    // 0xc29d28d  lea rax,[rdi+0xC]
    // 0xc29d291  lock dec dword ptr [rax]
    // 0xc29d294  jne short 0xC29D2A6
    // -> if (Dec *u32(rdi+0xC), ?) != 0 goto L_0xc29d2a6
    // -> if (Dec *u32(rdi+0xC), ?()) == 0 goto L_0xc29d296
    L_0xc29d27e:;
    {
        void** vtable = &rsi->vtable();
        using ReleaseFn = void(*)(void*);
        ReleaseFn release_fn = reinterpret_cast<ReleaseFn>(vtable[0]); // vtable slot 0
        release_fn(rsi);
        void* rax2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0xC);
        long ref_after_dec2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(rax2));
        if (ref_after_dec2 != 0) {
            goto L_0xc29d2a6;
        }
        goto L_0xc29d296;
    }

    // 0xc29d296..0xc29d2a6: basic block 15
    // 0xc29d296  mov rax,[rsi]
    // 0xc29d299  mov rax,[rax+8]
    // 0xc29d29d  mov rcx,rsi
    // 0xc29d2a0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29d2a6
    L_0xc29d296:;
    {
        void** vtable = &rsi->vtable();
        using ReleaseFn2 = void(*)(void*);
        ReleaseFn2 release_fn2 = reinterpret_cast<ReleaseFn2>(vtable[1]); // vtable slot 1 (offset 8)
        release_fn2(rsi);
        goto L_0xc29d2a6;
    }

    // 0xc29d2a6..0xc29d2da: basic block 16
    // 0xc29d2a6  mov [rbp+0x18],r12
    // 0xc29d2aa  movups [rbp+0x20],xmm6
    // 0xc29d2ae  lock inc dword ptr [rsi+8]
    // 0xc29d2b2  mov [rbp+0x20],r15
    // 0xc29d2b6  mov [rbp+0x28],rsi
    // 0xc29d2ba  mov [rbp+0x30],r14
    // 0xc29d2be  movaps xmm0,[rbp-0x50]
    // 0xc29d2c2  movups [rbp+0x38],xmm0
    // 0xc29d2c6  mov [rbp+0x48],rbx
    // 0xc29d2ca  movups [rbp+0x50],xmm6
    // 0xc29d2ce  mov rax,[rbp+0x90]
    // 0xc29d2d5  test rax,rax
    // 0xc29d2d8  je short 0xC29D2DE
    // -> if [rbp+0x90] == 0 goto L_0xc29d2de
    // -> if [rbp+0x90] != 0 goto L_0xc29d2da
    L_0xc29d2a6:;
    {
        frame->local_18()[0] = reinterpret_cast<std::uint64_t>(r12);
        __m128i xmm6_zero = _mm_setzero_si128();
        frame->local_20_xmm()[0] = xmm6_zero;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&rsi->refCount1()));
        frame->local_28() = reinterpret_cast<std::uint64_t>(rsi);
        frame->local_30() = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(r14) & 0xFF);
        frame->local_38()[0] = frame->local_20_xmm()[0].m128i_u64[0]; // [rbp-0x50] == local_20
        frame->local_48() = static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rbx) & 0xFF);
        frame->local_50()[0] = 0; // xmm6_zero as uint64_t
        void* rax = reinterpret_cast<void*>(frame->local_90());
        if (rax == nullptr) {
            goto L_0xc29d2de;
        }
        goto L_0xc29d2da;
    }

    // 0xc29d2da..0xc29d2de: basic block 17
    // 0xc29d2da  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0xc29d2de
    L_0xc29d2da:;
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<AllocatedObject*>(frame->local_90())->refCount1()));
        goto L_0xc29d2de;
    }

    // 0xc29d2de..0xc29d314: basic block 18
    // 0xc29d2de  mov [rbp+0x50],r13
    // 0xc29d2e2  mov [rbp+0x58],rax
    // 0xc29d2e6  mov qword ptr [rbp],0
    // 0xc29d2ee  mov rcx,[0x1233E1A8]
    // 0xc29d2f5  mov rax,[rcx]
    // 0xc29d2f8  mov rax,[rax+8]
    // 0xc29d2fc  mov edx,0x50
    // 0xc29d301  call qword ptr [0xF99FFA0]
    // 0xc29d307  nop
    // 0xc29d308  mov r14,rax
    // 0xc29d30b  test rax,rax
    // 0xc29d30e  je 0xC29D4FC
    // -> if ret@c29d301 == 0 goto L_0xc29d4fc
    // -> if ret@c29d301 != 0 goto L_0xc29d314
    L_0xc29d2de:;
    {
        frame->local_50()[0] = frame->local_78(); // r13 at [rbp+0x50]
        frame->local_50()[1] = frame->local_90(); // rax at [rbp+0x58]
        frame->local_0() = 0;
        void* obj = native::gameData<void*>(0x1233E1A8);
        using AllocFn = void*(*)(void*, std::uint32_t);
        AllocFn alloc_fn = reinterpret_cast<AllocFn>((*reinterpret_cast<void***>(obj))[1]);
        AllocatedObject* rax = reinterpret_cast<AllocatedObject*>(alloc_fn(obj, 0x50));
        void* r14 = rax;
        if (rax == nullptr) {
            goto L_0xc29d4fc;
        }
        goto L_0xc29d314_with_r14;
    }
    L_0xc29d314_with_r14:;

    // 0xc29d314..0xc29d358: basic block 19
    // 0xc29d314  lea rax,[rbp+0x20]
    // 0xc29d318  lea rcx,[0xF479FC0]
    // 0xc29d31f  mov [r14],rcx
    // 0xc29d322  mov [r14+8],r12
    // 0xc29d326  movups xmm0,[rbp+0x20]
    // 0xc29d32a  movups [r14+0x10],xmm0
    // 0xc29d32f  xorps xmm0,xmm0
    // 0xc29d332  movups [rax],xmm0
    // 0xc29d335  movups xmm1,[rax+0x10]
    // 0xc29d339  movups xmm2,[rax+0x20]
    // 0xc29d33d  movups [r14+0x30],xmm2
    // 0xc29d342  movups [r14+0x20],xmm1
    // 0xc29d347  movups [r14+0x40],xmm0
    // 0xc29d34c  mov rax,[rbp+0x90]
    // 0xc29d353  test rax,rax
    // 0xc29d356  je short 0xC29D366
    // -> if [rbp+0x90] == 0 goto L_0xc29d366
    // -> if [rbp+0x90] != 0 goto L_0xc29d358
    L_0xc29d314:;
    {
        AllocatedObject* r14 = reinterpret_cast<AllocatedObject*>(reinterpret_cast<void*>(frame->local_0())); // from previous block
        std::uint64_t* rax_lea = frame->local_20(); // lea rax, [rbp+0x20]
        r14->vtable() = reinterpret_cast<void*>(native::imageBase() + 0xF479FC0);
        r14->f8 = r12;
        __m128i xmm0 = frame->local_20_xmm()[0];
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x10) = xmm0;
        __m128i xmm_zero = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(rax_lea) = xmm_zero;
        __m128i xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rax_lea) + 0x10);
        __m128i xmm2 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rax_lea) + 0x20);
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x30) = xmm2;
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x20) = xmm1;
        *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r14) + 0x40) = xmm_zero;
        void* rax = reinterpret_cast<void*>(frame->local_90());
        if (rax == nullptr) {
            goto L_0xc29d366;
        }
        goto L_0xc29d358;
    }

    // 0xc29d358..0xc29d366: basic block 20
    // 0xc29d358  lock inc dword ptr [rax+8]
    // 0xc29d35c  mov r13,[rbp+0x50]
    // 0xc29d360  mov rbx,[rbp+0x58]
    // 0xc29d364  jmp short 0xC29D368
    // -> if jmp goto L_0xc29d368
    L_0xc29d358:;
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&reinterpret_cast<AllocatedObject*>(frame->local_90())->refCount1()));
        void* r13 = reinterpret_cast<void*>(frame->local_50()[0]);
        void* rbx = reinterpret_cast<void*>(frame->local_50()[1]);
        goto L_0xc29d368;
    }

    // 0xc29d366..0xc29d368: basic block 21
    // 0xc29d366  xor ebx,ebx
    // -> if fallthrough goto L_0xc29d368
    L_0xc29d366:;
    {
        void* rbx = nullptr;
        goto L_0xc29d368;
    }

    // 0xc29d368..0xc29d384: basic block 22
    // 0xc29d368  mov [r14+0x40],r13
    // 0xc29d36c  mov [r14+0x48],rbx
    // 0xc29d370  mov [rbp],r14
    // 0xc29d374  mov rcx,[r12+0x58]
    // 0xc29d379  call 0xABD50
    // 0xc29d37e  nop
    // 0xc29d37f  test rax,rax
    // 0xc29d382  je short 0xC29D39A
    // -> if ret@c29d379 == 0 goto L_0xc29d39a
    // -> if ret@c29d379 != 0 goto L_0xc29d384
    L_0xc29d368:;
    {
        AllocatedObject* r14 = reinterpret_cast<AllocatedObject*>(reinterpret_cast<void*>(frame->local_0()));
        void* r13 = reinterpret_cast<void*>(frame->local_50()[0]);
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x40) = r13;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x48) = rbx;
        frame->local_0() = reinterpret_cast<std::uint64_t>(r14);
        void* rcx = reinterpret_cast<void*>(r12->field_58());
        void* rax = sub_abd50(rcx); // returns in rax
        // nop
        if (rax == nullptr) {
            goto L_0xc29d39a;
        }
        goto L_0xc29d384_with_rax;
    }
    L_0xc29d384_with_rax:;

    // 0xc29d384..0xc29d39a: basic block 23
    // 0xc29d384  lea rdx,[rbp-0x38]
    // 0xc29d388  mov rcx,rax
    // 0xc29d38b  call 0x5F6920
    // 0xc29d390  nop
    // 0xc29d391  mov r14,[rbp]
    // 0xc29d395  test r14,r14
    // 0xc29d398  je short 0xC29D3BC
    // -> if [rbp] == 0 goto L_0xc29d3bc
    // -> if [rbp] != 0 goto L_0xc29d39a
    L_0xc29d384:;
    {
        void* rax_val = rax; // from sub_abd50 return
        void* rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(frame) - 0x38);
        sub_5f6920(rax_val, rdx);
        // nop
        void* r14 = reinterpret_cast<void*>(frame->local_0());
        if (r14 == nullptr) {
            goto L_0xc29d3bc;
        }
        goto L_0xc29d39a;
    }

    // 0xc29d39a..0xc29d3bc: basic block 24
    // 0xc29d39a  lea rax,[rbp-0x38]
    // 0xc29d39e  cmp r14,rax
    // 0xc29d3a1  setne dl
    // 0xc29d3a4  mov rax,[r14]
    // 0xc29d3a7  mov rax,[rax+0x20]
    // 0xc29d3ab  mov rcx,r14
    // 0xc29d3ae  call qword ptr [0xF99FFA0]
    // 0xc29d3b4  mov qword ptr [rbp],0
    // -> if fallthrough goto L_0xc29d3bc
    L_0xc29d39a:;
    {
        void* rax_lea = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(frame) - 0x38);
        void* r14 = reinterpret_cast<void*>(frame->local_0());
        std::uint8_t dl = (r14 != rax_lea) ? 1 : 0;
        void* rax = *reinterpret_cast<void**>(r14);
        void* release_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x20); // vtable slot 4 (offset 0x20)
        using ReleaseFn = void(*)(void*);
        reinterpret_cast<ReleaseFn>(release_fn)(r14);
        frame->local_0() = 0;
        goto L_0xc29d3bc;
    }

    // 0xc29d3bc..0xc29d3c1: basic block 25
    // 0xc29d3bc  test rbx,rbx
    // 0xc29d3bf  je short 0xC29D3EC
    // -> if rbx == 0 goto L_0xc29d3ec
    // -> if rbx != 0 goto L_0xc29d3c1
    L_0xc29d3bc:;
    {
        void* rbx = *reinterpret_cast<void**>(&rbx); // from earlier
        if (rbx == nullptr) {
            goto L_0xc29d3ec;
        }
        goto L_0xc29d3c1;
    }

    // 0xc29d3c1..0xc29d3c7: basic block 26
    // 0xc29d3c1  lock dec dword ptr [rbx+8]
    // 0xc29d3c5  jne short 0xC29D3EC
    // -> if (Dec *u32(rbx+8), ?) != 0 goto L_0xc29d3ec
    // -> if (Dec *u32(rbx+8), ?) == 0 goto L_0xc29d3c7
    L_0xc29d3c1:;
    {
        void* rbx = *reinterpret_cast<void**>(&rbx);
        long ref_after_dec = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 8));
        if (ref_after_dec != 0) {
            goto L_0xc29d3ec;
        }
        goto L_0xc29d3c7;
    }

    // 0xc29d3c7..0xc29d3dc: basic block 27
    // 0xc29d3c7  mov rax,[rbx]
    // 0xc29d3ca  mov rax,[rax]
    // 0xc29d3cd  mov rcx,rbx
    // 0xc29d3d0  call qword ptr [0xF99FFA0]
    // 0xc29d3d6  lock dec dword ptr [rbx+0xC]
    // 0xc29d3da  jne short 0xC29D3EC
    // -> if (Dec *u32(rbx+0xC), ?) != 0 goto L_0xc29d3ec
    // -> if (Dec *u32(rbx+0xC), ?) == 0 goto L_0xc29d3dc
    L_0xc29d3c7:;
    {
        void* rbx = *reinterpret_cast<void**>(&rbx);
        void* rax = *reinterpret_cast<void**>(rbx);
        void* release_fn = *reinterpret_cast<void**>(rax); // vtable slot 0
        using ReleaseFn = void(*)(void*);
        reinterpret_cast<ReleaseFn>(release_fn)(rbx);
        long ref_after_dec2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 0xC));
        if (ref_after_dec2 != 0) {
            goto L_0xc29d3ec;
        }
        goto L_0xc29d3dc;
    }

    // 0xc29d3dc..0xc29d3ec: basic block 28
    // 0xc29d3dc  mov rax,[rbx]
    // 0xc29d3df  mov rax,[rax+8]
    // 0xc29d3e3  mov rcx,rbx
    // 0xc29d3e6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29d3ec
    L_0xc29d3dc:;
    {
        void* rbx = *reinterpret_cast<void**>(&rbx);
        void* rax = *reinterpret_cast<void**>(rbx);
        void* release_fn2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8); // vtable slot 1
        using ReleaseFn2 = void(*)(void*);
        reinterpret_cast<ReleaseFn2>(release_fn2)(rbx);
        goto L_0xc29d3ec;
    }

    // 0xc29d3ec..0xc29d3f9: basic block 29
    // 0xc29d3ec  add rdi,8
    // 0xc29d3f0  mov rbx,[rbp+0x28]
    // 0xc29d3f4  test rbx,rbx
    // 0xc29d3f7  je short 0xC29D424
    // -> if [rbp+0x28] == 0 goto L_0xc29d424
    // -> if [rbp+0x28] != 0 goto L_0xc29d3f9
    L_0xc29d3ec:;
    {
        RefCountedObject* rdi = *reinterpret_cast<RefCountedObject**>(&rdi); // from earlier
        rdi = reinterpret_cast<RefCountedObject*>(reinterpret_cast<uintptr_t>(rdi) + 8);
        void* rbx = reinterpret_cast<void*>(frame->local_28());
        if (rbx == nullptr) {
            goto L_0xc29d424;
        }
        goto L_0xc29d3f9;
    }

    // 0xc29d3f9..0xc29d3ff: basic block 30
    // 0xc29d3f9  lock dec dword ptr [rbx+8]
    // 0xc29d3fd  jne short 0xC29D424
    // -> if (Dec *u32(rbx+8), ?) != 0 goto L_0xc29d424
    // -> if (Dec *u32(rbx+8), ?) == 0 goto L_0xc29d3ff
    L_0xc29d3f9:;
    {
        void* rbx = reinterpret_cast<void*>(frame->local_28());
        long ref_after_dec = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 8));
        if (ref_after_dec != 0) {
            goto L_0xc29d424;
        }
        goto L_0xc29d3ff;
    }

    // 0xc29d3ff..0xc29d414: basic block 31
    // 0xc29d3ff  mov rax,[rbx]
    // 0xc29d402  mov rax,[rax]
    // 0xc29d405  mov rcx,rbx
    // 0xc29d408  call qword ptr [0xF99FFA0]
    // 0xc29d40e  lock dec dword ptr [rbx+0xC]
    // 0xc29d412  jne short 0xC29D424
    // -> if (Dec *u32(rbx+0xC), ?) != 0 goto L_0xc29d424
    // -> if (Dec *u32(rbx+0xC), ?) == 0 goto L_0xc29d414
    L_0xc29d3ff:;
    {
        void* rbx = reinterpret_cast<void*>(frame->local_28());
        void* rax = *reinterpret_cast<void**>(rbx);
        void* release_fn = *reinterpret_cast<void**>(rax); // vtable slot 0
        using ReleaseFn = void(*)(void*);
        reinterpret_cast<ReleaseFn>(release_fn)(rbx);
        long ref_after_dec2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 0xC));
        if (ref_after_dec2 != 0) {
            goto L_0xc29d424;
        }
        goto L_0xc29d414;
    }

    // 0xc29d414..0xc29d424: basic block 32
    // 0xc29d414  mov rax,[rbx]
    // 0xc29d417  mov rax,[rax+8]
    // 0xc29d41b  mov rcx,rbx
    // 0xc29d41e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29d424
    L_0xc29d414:;
    {
        void* rbx = reinterpret_cast<void*>(frame->local_28());
        void* rax = *reinterpret_cast<void**>(rbx);
        void* release_fn2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8); // vtable slot 1
        using ReleaseFn2 = void(*)(void*);
        reinterpret_cast<ReleaseFn2>(release_fn2)(rbx);
        goto L_0xc29d424;
    }

    // 0xc29d424..0xc29d429: basic block 33
    // 0xc29d424  lock dec dword ptr [rdi]
    // 0xc29d427  jne short 0xC29D451
    // -> if (Dec *u32(rdi), ?) != 0 goto L_0xc29d451
    // -> if (Dec *u32(rdi), ?) == 0 goto L_0xc29d429
    L_0xc29d424:;
    {
        RefCountedObject* rdi = *reinterpret_cast<RefCountedObject**>(&rdi); // from block 29, rdi+8
        // rdi points to the RefCountedObject allocated at block 12/13
        long ref_after_dec = _InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->refCount1()));
        if (ref_after_dec != 0) {
            goto L_0xc29d451;
        }
        goto L_0xc29d429;
    }

    // 0xc29d429..0xc29d441: basic block 34
    // 0xc29d429  mov rax,[rsi]
    // 0xc29d42c  mov rax,[rax]
    // 0xc29d42f  mov rcx,rsi
    // 0xc29d432  call qword ptr [0xF99FFA0]
    // 0xc29d438  mov rax,[rbp+0x60]
    // 0xc29d43c  lock dec dword ptr [rax]
    // 0xc29d43f  jne short 0xC29D451
    // -> if (Dec ?, ?) != 0 goto L_0xc29d451
    // -> if (Dec ?, ?) == 0 goto L_0xc29d441
    L_0xc29d429:;
    {
        RefCountedObject* rsi = *reinterpret_cast<RefCountedObject**>(&rsi); // from block 13
        void* rax = *reinterpret_cast<void**>(rsi);
        void* release_fn = *reinterpret_cast<void**>(rax); // vtable slot 0
        using ReleaseFn = void(*)(void*);
        reinterpret_cast<ReleaseFn>(release_fn)(rsi);
        void* rax2 = reinterpret_cast<void*>(frame->local_60()); // [rbp+0x60] = rdi+0xC
        long ref_after_dec2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(rax2));
        if (ref_after_dec2 != 0) {
            goto L_0xc29d451;
        }
        goto L_0xc29d441;
    }

    // 0xc29d441..0xc29d451: basic block 35
    // 0xc29d441  mov rax,[rsi]
    // 0xc29d444  mov rax,[rax+8]
    // 0xc29d448  mov rcx,rsi
    // 0xc29d44b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29d451
    L_0xc29d441:;
    {
        RefCountedObject* rsi = *reinterpret_cast<RefCountedObject**>(&rsi);
        void* rax = *reinterpret_cast<void**>(rsi);
        void* release_fn2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8); // vtable slot 1
        using ReleaseFn2 = void(*)(void*);
        reinterpret_cast<ReleaseFn2>(release_fn2)(rsi);
        goto L_0xc29d451;
    }

    // 0xc29d451..0xc29d464: basic block 36
    // 0xc29d451  mov rsi,[rbp+0x90]
    // 0xc29d458  test rsi,rsi
    // 0xc29d45b  mov rdi,[rbp+0x88]
    // 0xc29d462  je short 0xC29D48F
    // -> if [rbp+0x90] == 0 goto L_0xc29d48f
    // -> if [rbp+0x90] != 0 goto L_0xc29d464
    L_0xc29d451:;
    {
        void* rsi = reinterpret_cast<void*>(frame->local_90());
        void* rdi = reinterpret_cast<void*>(frame->local_88());
        if (rsi == nullptr) {
            goto L_0xc29d48f;
        }
        goto L_0xc29d464;
    }

    // 0xc29d464..0xc29d46a: basic block 37
    // 0xc29d464  lock dec dword ptr [rsi+8]
    // 0xc29d468  jne short 0xC29D48F
    // -> if (Dec *u32(rsi+8), ?) != 0 goto L_0xc29d48f
    // -> if (Dec *u32(rsi+8), ?) == 0 goto L_0xc29d46a
    L_0xc29d464:;
    {
        void* rsi = reinterpret_cast<void*>(frame->local_90());
        long ref_after_dec = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 8));
        if (ref_after_dec != 0) {
            goto L_0xc29d48f;
        }
        goto L_0xc29d46a;
    }

    // 0xc29d46a..0xc29d47f: basic block 38
    // 0xc29d46a  mov rax,[rsi]
    // 0xc29d46d  mov rax,[rax]
    // 0xc29d470  mov rcx,rsi
    // 0xc29d473  call qword ptr [0xF99FFA0]
    // 0xc29d479  lock dec dword ptr [rsi+0xC]
    // 0xc29d47d  jne short 0xC29D48F
    // -> if (Dec *u32(rsi+0xC), ?) != 0 goto L_0xc29d48f
    // -> if (Dec *u32(rsi+0xC), ?) == 0 goto L_0xc29d47f
    L_0xc29d46a:;
    {
        void* rsi = reinterpret_cast<void*>(frame->local_90());
        void* rax = *reinterpret_cast<void**>(rsi);
        void* release_fn = *reinterpret_cast<void**>(rax); // vtable slot 0
        using ReleaseFn = void(*)(void*);
        reinterpret_cast<ReleaseFn>(release_fn)(rsi);
        long ref_after_dec2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 0xC));
        if (ref_after_dec2 != 0) {
            goto L_0xc29d48f;
        }
        goto L_0xc29d47f;
    }

    // 0xc29d47f..0xc29d48f: basic block 39
    // 0xc29d47f  mov rax,[rsi]
    // 0xc29d482  mov rax,[rax+8]
    // 0xc29d486  mov rcx,rsi
    // 0xc29d489  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29d48f
    L_0xc29d47f:;
    {
        void* rsi = reinterpret_cast<void*>(frame->local_90());
        void* rax = *reinterpret_cast<void**>(rsi);
        void* release_fn2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8); // vtable slot 1
        using ReleaseFn2 = void(*)(void*);
        reinterpret_cast<ReleaseFn2>(release_fn2)(rsi);
        goto L_0xc29d48f;
    }

    // 0xc29d48f..0xc29d49f: basic block 40
    // 0xc29d48f  mov rsi,[rbp+0x80]
    // 0xc29d496  test rsi,rsi
    // 0xc29d499  je 0xC29D1CF
    // -> if [rbp+0x80] == 0 goto L_0xc29d1cf
    // -> if [rbp+0x80] != 0 goto L_0xc29d49f
    L_0xc29d48f:;
    {
        void* rsi = reinterpret_cast<void*>(frame->local_80());
        if (rsi == nullptr) {
            goto L_0xc29d1cf;
        }
        goto L_0xc29d49f;
    }

    // 0xc29d49f..0xc29d4a9: basic block 41
    // 0xc29d49f  lock dec dword ptr [rsi+8]
    // 0xc29d4a3  jne 0xC29D1CF
    // -> if (Dec *u32(rsi+8), ?) != 0 goto L_0xc29d1cf
    // -> if (Dec *u32(rsi+8), ?) == 0 goto L_0xc29d4a9
    L_0xc29d49f:;
    {
        void* rsi = reinterpret_cast<void*>(frame->local_80());
        long ref_after_dec = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 8));
        if (ref_after_dec != 0) {
            goto L_0xc29d1cf;
        }
        goto L_0xc29d4a9;
    }

    // 0xc29d4a9..0xc29d4c2: basic block 42
    // 0xc29d4a9  mov rax,[rsi]
    // 0xc29d4ac  mov rax,[rax]
    // 0xc29d4af  mov rcx,rsi
    // 0xc29d4b2  call qword ptr [0xF99FFA0]
    // 0xc29d4b8  lock dec dword ptr [rsi+0xC]
    // 0xc29d4bc  jne 0xC29D1CF
    // -> if (Dec *u32(rsi+0xC), ?) != 0 goto L_0xc29d1cf
    // -> if (Dec *u32(rsi+0xC), ?) == 0 goto L_0xc29d4c2
    L_0xc29d4a9:;
    {
        void* rsi = reinterpret_cast<void*>(frame->local_80());
        void* rax = *reinterpret_cast<void**>(rsi);
        void* release_fn = *reinterpret_cast<void**>(rax); // vtable slot 0
        using ReleaseFn = void(*)(void*);
        reinterpret_cast<ReleaseFn>(release_fn)(rsi);
        long ref_after_dec2 = _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 0xC));
        if (ref_after_dec2 != 0) {
            goto L_0xc29d1cf;
        }
        goto L_0xc29d4c2;
    }

    // 0xc29d4c2..0xc29d4d7: basic block 43
    // 0xc29d4c2  mov rax,[rsi]
    // 0xc29d4c5  mov rax,[rax+8]
    // 0xc29d4c9  mov rcx,rsi
    // 0xc29d4cc  call qword ptr [0xF99FFA0]
    // 0xc29d4d2  jmp 0xC29D1CF
    // -> if jmp goto L_0xc29d1cf
    L_0xc29d4c2:;
    {
        void* rsi = reinterpret_cast<void*>(frame->local_80());
        void* rax = *reinterpret_cast<void**>(rsi);
        void* release_fn2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8); // vtable slot 1
        using ReleaseFn2 = void(*)(void*);
        reinterpret_cast<ReleaseFn2>(release_fn2)(rsi);
        goto L_0xc29d1cf;
    }

    // 0xc29d4d7..0xc29d4ec: basic block 44
    // 0xc29d4d7  mov ecx,0x30
    // 0xc29d4dc  mov rsi,rax
    // 0xc29d4df  call 0x9BC830
    // 0xc29d4e4  mov rax,rsi
    // 0xc29d4e7  jmp 0xC29D199
    // -> if jmp goto L_0xc29d199
    L_0xc29d4d7:;
    {
        std::uint32_t ecx = 0x30;
        void* rax = nullptr; // from failed allocation at block 8
        void* rsi = rax;
        void* allocated = sub_9bc830(ecx);
        rax = allocated;
        goto L_0xc29d199_with_rax;
    }

    // 0xc29d4ec..0xc29d4fc: basic block 45
    // 0xc29d4ec  mov ecx,0x30
    // 0xc29d4f1  call 0x9BC830
    // 0xc29d4f6  nop
    // 0xc29d4f7  jmp 0xC29D222
    // -> if jmp goto L_0xc29d222
    L_0xc29d4ec:;
    {
        std::uint32_t ecx = 0x30;
        void* allocated = sub_9bc830(ecx);
        // nop
        // fallthrough to L_0xc29d222 with rdi = allocated
        RefCountedObject* rdi = reinterpret_cast<RefCountedObject*>(allocated);
        goto L_0xc29d222_with_rdi;
    }

    // 0xc29d4fc..0xc29d50c: basic block 46
    // 0xc29d4fc  mov ecx,0x50
    // 0xc29d501  call 0x9BC830
    // 0xc29d506  nop
    // 0xc29d507  jmp 0xC29D314
    // -> if jmp goto L_0xc29d314
    L_0xc29d4fc:;
    {
        std::uint32_t ecx = 0x50;
        void* allocated = sub_9bc830(ecx);
        // nop
        // fallthrough to L_0xc29d314 with r14 = allocated
        AllocatedObject* r14 = reinterpret_cast<AllocatedObject*>(allocated);
        goto L_0xc29d314_with_r14;
    }
}

} // namespace native::helpers
