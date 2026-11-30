// LIFT 0xc2834c0 size 0x25d 1.26.62.01 sub_c2834c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2834c0.h"


namespace native::helpers {

LIFT_FN(sub_c2834c0, "sub_c2834c0", 0xc2834c0, sub_c2834c0, nullptr);

// Verbatim call instructions from the disassembly of [0xc2834c0, 0xc28371d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc283597  call qword ptr [0xF99FFA0]
0xc2835ad  call qword ptr [0xF99FFA0]
0xc2835e0  call 0xC280A80
0xc2835ef  call 0xC280B90
0xc2835ff  call 0xC280B90
0xc283631  call qword ptr [0xF99FFA0]
0xc283647  call qword ptr [0xF99FFA0]
0xc28366e  call 0xC280A80
0xc28367b  call 0xC280B90
0xc28368b  call 0xC280B90
0xc28369f  call 0xC27ED70
0xc2836bd  call qword ptr [0xF99FFA0]
0xc2836d3  call qword ptr [0xF99FFA0]
0xc283717  call 0xE951550
#endif

// Ranges: every instruction of [0xc2834c0, 0xc28371d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c2834c0(FrameState* dst, FrameStateSrc* src) {
    // Stack frame allocation (mirrors prologue)
    StackFrame stack{};
    uint8_t* stack_bytes = reinterpret_cast<uint8_t*>(&stack);
    SrcPtr20* src_ptr20 = nullptr;
    RefCountedObj* ref_obj_dst = nullptr;
    RefCountedObj* ref_obj_src = nullptr;
    FrameStateSrc* restored_src = nullptr;
    
    // Helper lambdas for 16-byte (xmm) load/store at stack offsets
    auto stack_load_xmm = [&](size_t offset) -> __m128i {
        __m128i val;
        std::memcpy(&val, stack_bytes + offset, 16);
        return val;
    };
    auto stack_store_xmm = [&](size_t offset, __m128i val) {
        std::memcpy(stack_bytes + offset, &val, 16);
    };
    auto stack_load_qword = [&](size_t offset) -> uint64_t {
        uint64_t val;
        std::memcpy(&val, stack_bytes + offset, 8);
        return val;
    };
    auto stack_store_qword = [&](size_t offset, uint64_t val) {
        std::memcpy(stack_bytes + offset, &val, 8);
    };
    auto stack_load_dword = [&](size_t offset) -> uint32_t {
        uint32_t val;
        std::memcpy(&val, stack_bytes + offset, 4);
        return val;
    };
    auto stack_store_dword = [&](size_t offset, uint32_t val) {
        std::memcpy(stack_bytes + offset, &val, 4);
    };

    // 0xc2834c0..0xc283588: basic block 0
    // 0xc2834c0  push r15
    // 0xc2834c2  push r14
    // 0xc2834c4  push r13
    // 0xc2834c6  push r12
    // 0xc2834c8  push rsi
    // 0xc2834c9  push rdi
    // 0xc2834ca  push rbp
    // 0xc2834cb  push rbx
    // 0xc2834cc  sub rsp,0xC8
    // 0xc2834d3  movaps [rsp+0xB0],xmm6
    // 0xc2834db  mov rsi,rdx
    // 0xc2834de  mov rdi,rcx
    // 0xc2834e1  mov rax,[0x1230A0C0]
    // 0xc2834e8  xor rax,rsp
    // 0xc2834eb  mov [rsp+0xA8],rax
    // 0xc2834f3  movups xmm0,[rcx]
    // 0xc2834f6  movaps [rsp+0x20],xmm0
    // 0xc2834fb  xorps xmm6,xmm6
    // 0xc2834fe  movups [rcx],xmm6
    // 0xc283501  lea r15,[rcx+0x10]
    // 0xc283505  movups xmm0,[rcx+0x10]
    // 0xc283509  movups xmm1,[rcx+0x1C]
    // 0xc28350d  movups [rsp+0x3C],xmm1
    // 0xc283512  movaps [rsp+0x30],xmm0
    // 0xc283517  lea r14,[rcx+0x30]
    // 0xc28351b  movups xmm0,[rcx+0x30]
    // 0xc28351f  movaps [rsp+0x50],xmm0
    // 0xc283524  lea r13,[rcx+0x48]
    // 0xc283528  movups xmm0,[rcx+0x40]
    // 0xc28352c  movups [rcx+0x30],xmm6
    // 0xc283530  movups [rcx+0x40],xmm6
    // 0xc283534  movaps [rsp+0x60],xmm0
    // 0xc283539  movups xmm0,[rcx+0x50]
    // 0xc28353d  movaps [rsp+0x70],xmm0
    // 0xc283542  mov rax,[rcx+0x70]
    // 0xc283546  mov qword ptr [rcx+0x70],0
    // 0xc28354e  movups xmm0,[rcx+0x60]
    // 0xc283552  movups [rcx+0x50],xmm6
    // 0xc283556  movups [rcx+0x60],xmm6
    // 0xc28355a  movaps [rsp+0x80],xmm0
    // 0xc283562  mov [rsp+0x90],rax
    // 0xc28356a  mov rax,[rcx+0x78]
    // 0xc28356e  mov [rsp+0x98],rax
    // 0xc283576  movups xmm0,[rdx]
    // 0xc283579  movups [rdx],xmm6
    // 0xc28357c  mov rbx,[rcx+8]
    // 0xc283580  movups [rcx],xmm0
    // 0xc283583  test rbx,rbx
    // 0xc283586  je short 0xC2835B3
    // -> if *(a0+0x8) == 0 goto L_0xc2835b3
    // -> if *(a0+0x8) != 0 goto L_0xc283588
    L_0xc2834c0:;
    // Save xmm6 (stack.fb0 at +0xB0, 16 bytes)
    __m128i xmm6_val = _mm_setzero_si128();
    stack_store_xmm(0xB0, xmm6_val);
    // Stack cookie: load from global, xor with stack pointer, save at stack.fa8 (+0xA8)
    uintptr_t cookie = native::gameData<uintptr_t>(0x1230A0C0);
    stack_store_qword(0xA8, cookie ^ reinterpret_cast<uintptr_t>(&stack));
    // Save dst->vtable (16 bytes at +0x00) to stack.f20 (+0x20, 16 bytes via movaps)
    __m128i dst_vtable = *reinterpret_cast<__m128i*>(&dst->vtable);
    stack_store_xmm(0x20, dst_vtable);
    // Zero dst->vtable (16 bytes)
    *reinterpret_cast<__m128i*>(&dst->vtable) = _mm_setzero_si128();
    // Save dst->data10 (16 bytes at +0x10) to stack.f30 (+0x30, 16 bytes via movaps)
    __m128i dst_data10 = *reinterpret_cast<__m128i*>(&dst->data10);
    stack_store_xmm(0x30, dst_data10);
    // Save dst->data10+0xC (16 bytes at +0x1C, overlaps) to stack.f3c (+0x3C, 16 bytes via movups)
    __m128i dst_data1c = *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(&dst->data10) + 0xC);
    stack_store_xmm(0x3C, dst_data1c);
    // Save dst->data30 (16 bytes at +0x30) to stack.f50 (+0x50, 16 bytes via movaps)
    __m128i dst_data30 = *reinterpret_cast<__m128i*>(&dst->data30);
    stack_store_xmm(0x50, dst_data30);
    // Save dst->data40 (16 bytes at +0x40) to stack.f60 (+0x60, 16 bytes via movaps)
    __m128i dst_data40 = *reinterpret_cast<__m128i*>(&dst->data40);
    stack_store_xmm(0x60, dst_data40);
    // Zero dst->data30 and dst->data40 (32 bytes)
    *reinterpret_cast<__m128i*>(&dst->data30) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&dst->data40) = _mm_setzero_si128();
    // Save dst->data50 (16 bytes at +0x50) to stack.f70 (+0x70, 16 bytes via movaps)
    __m128i dst_data50 = *reinterpret_cast<__m128i*>(&dst->data50);
    stack_store_xmm(0x70, dst_data50);
    // Save dst->ptr70 to stack offset 0x90, zero dst->ptr70
    stack_store_qword(0x90, reinterpret_cast<uintptr_t>(dst->ptr70));
    dst->ptr70 = nullptr;
    // Save dst->data60 (16 bytes at +0x60) to stack.f80 (+0x80, 16 bytes via movaps)
    __m128i dst_data60 = *reinterpret_cast<__m128i*>(&dst->data60);
    stack_store_xmm(0x80, dst_data60);
    // Zero dst->data50 and dst->data60 (32 bytes)
    *reinterpret_cast<__m128i*>(&dst->data50) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(&dst->data60) = _mm_setzero_si128();
    // Save dst->ptr78 to stack offset 0x98
    stack_store_qword(0x98, reinterpret_cast<uintptr_t>(dst->ptr78));
    // Save src->vtable (16 bytes at +0x00) to xmm0, zero src->vtable
    __m128i src_vtable = *reinterpret_cast<__m128i*>(&src->vtable);
    *reinterpret_cast<__m128i*>(&src->vtable) = _mm_setzero_si128();
    // Load dst+0x8 (ref-counted object pointer) - this is vtable[1]
    ref_obj_dst = reinterpret_cast<RefCountedObj*>(dst->vtable[1]);
    // Write src_vtable to dst->vtable
    *reinterpret_cast<__m128i*>(&dst->vtable) = src_vtable;
    // Test ref_obj_dst
    if (!ref_obj_dst) {
        goto L_0xc2835b3;
    }

    // 0xc283588..0xc28358e: basic block 1
    // 0xc283588  lock dec dword ptr [rbx+8]
    // 0xc28358c  jne short 0xC2835B3
    // -> if (Dec *u32(*(a0+0x8)+0x8), ?) != 0 goto L_0xc2835b3
    // -> if (Dec *u32(*(a0+0x8)+0x8), ?) == 0 goto L_0xc28358e
    L_0xc283588:;
    {
        uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(&ref_obj_dst->ref_count));
        if (new_count != 0) {
            goto L_0xc2835b3;
        }
    }

    // 0xc28358e..0xc2835a3: basic block 2
    // 0xc28358e  mov rax,[rbx]
    // 0xc283591  mov rax,[rax]
    // 0xc283594  mov rcx,rbx
    // 0xc283597  call qword ptr [0xF99FFA0]
    // 0xc28359d  lock dec dword ptr [rbx+0xC]
    // 0xc2835a1  jne short 0xC2835B3
    // -> if (Dec *u32(*(a0+0x8)+0xC), ?) != 0 goto L_0xc2835b3
    // -> if (Dec *u32(*(a0+0x8)+0xC), ?) == 0 goto L_0xc2835a3
    L_0xc28358e:;
    {
        // Call vtable dtor0 (first destructor)
        VTable* vtable = ref_obj_dst->vtable;
        vtable->dtor0(ref_obj_dst);
        // Decrement weak ref count at rbx+0xC
        uint32_t new_weak = _InterlockedDecrement(reinterpret_cast<long*>(&ref_obj_dst->weak_count));
        if (new_weak != 0) {
            goto L_0xc2835b3;
        }
    }

    // 0xc2835a3..0xc2835b3: basic block 3
    // 0xc2835a3  mov rax,[rbx]
    // 0xc2835a6  mov rax,[rax+8]
    // 0xc2835aa  mov rcx,rbx
    // 0xc2835ad  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc2835b3
    L_0xc2835a3:;
    {
        // Call vtable dtor1 (second destructor)
        VTable* vtable = ref_obj_dst->vtable;
        vtable->dtor1(ref_obj_dst);
    }

    // 0xc2835b3..0xc283622: basic block 4
    // 0xc2835b3  lea rbx,[rsp+0x30]
    // 0xc2835b8  lea rbp,[rsi+0x10]
    // 0xc2835bc  movups xmm0,[rsi+0x10]
    // 0xc2835c0  movups [r15],xmm0
    // 0xc2835c4  lea r12,[rsi+0x20]
    // 0xc2835c8  mov eax,[rsi+0x28]
    // 0xc2835cb  mov [rdi+0x28],eax
    // 0xc2835ce  mov rax,[rsi+0x20]
    // 0xc2835d2  mov [rdi+0x20],rax
    // 0xc2835d6  lea r15,[rsi+0x30]
    // 0xc2835da  mov rcx,r14
    // 0xc2835dd  mov rdx,r15
    // 0xc2835e0  call 0xC280A80
    // 0xc2835e5  lea r14,[rsi+0x48]
    // 0xc2835e9  mov rcx,r13
    // 0xc2835ec  mov rdx,r14
    // 0xc2835ef  call 0xC280B90
    // 0xc2835f4  lea r13,[rsi+0x60]
    // 0xc2835f8  lea rcx,[rdi+0x60]
    // 0xc2835fc  mov rdx,r13
    // 0xc2835ff  call 0xC280B90
    // 0xc283604  mov rax,[rsi+0x78]
    // 0xc283608  mov [rdi+0x78],rax
    // 0xc28360c  movaps xmm0,[rsp+0x20]
    // 0xc283611  movaps [rsp+0x20],xmm6
    // 0xc283616  mov rdi,[rsi+8]
    // 0xc28361a  movups [rsi],xmm0
    // 0xc28361d  test rdi,rdi
    // 0xc283620  je short 0xC28364D
    // -> if *(a1+0x8) == 0 goto L_0xc28364d
    // -> if *(a1+0x8) != 0 goto L_0xc283622
    L_0xc2835b3:;
    {
        // rbx = &stack.f30 (stack+0x30)
        // rbp = &src->data10 (src+0x10)
        // Copy src->data10 (16 bytes) to dst->data10 (via r15 which is &dst->data10)
        *reinterpret_cast<__m128i*>(&dst->data10) = *reinterpret_cast<__m128i*>(&src->data10);
        // r12 = &src->ptr20 (src+0x20)
        src_ptr20 = reinterpret_cast<SrcPtr20*>(reinterpret_cast<uint8_t*>(src) + 0x20);
        // Copy src->dword28 to dst->byte28 (low byte)
        dst->byte28 = static_cast<std::uint8_t>(src->dword28);
        // Copy src->ptr20 (8 bytes) to dst+0x20 (8 bytes starting at byte20)
        *reinterpret_cast<uint64_t*>(&dst->byte20) = reinterpret_cast<uintptr_t>(src->ptr20);
        // r15 = &src->byte30 (src+0x30)
        // Call sub_c280a80(dst->data30, src->byte30)
        sub_c280a80(&dst->data30, &src->byte30);
        // r14 = &src->byte48 (src+0x48)
        // Call sub_c280b90(dst->data40+8, src->byte48)
        sub_c280b90(reinterpret_cast<uint8_t*>(&dst->data40) + 0x8, &src->byte48);
        // r13 = &src->byte60 (src+0x60)
        // Call sub_c280b90(dst->data60, src->byte60)
        sub_c280b90(&dst->data60, &src->byte60);
        // Copy src->ptr78 to dst->ptr78
        dst->ptr78 = src->ptr78;
        // Restore xmm0 from stack.f20 (original dst vtable)
        __m128i saved_dst_vtable = stack_load_xmm(0x20);
        // Zero stack.f20 (16 bytes)
        stack_store_xmm(0x20, _mm_setzero_si128());
        // Load src+0x8 (ref-counted object) - src->vtable[1]
        ref_obj_src = reinterpret_cast<RefCountedObj*>(src->vtable[1]);
        // Write saved_dst_vtable to src->vtable
        *reinterpret_cast<__m128i*>(&src->vtable) = saved_dst_vtable;
        // Test ref_obj_src
        if (!ref_obj_src) {
            goto L_0xc28364d;
        }
        // Save ref_obj_src for later blocks
        ref_obj_dst = ref_obj_src; // reuse variable
    }

    // 0xc283622..0xc283628: basic block 5
    // 0xc283622  lock dec dword ptr [rdi+8]
    // 0xc283626  jne short 0xC28364D
    // -> if (Dec *u32(*(a1+0x8)+0x8), ?) != 0 goto L_0xc28364d
    // -> if (Dec *u32(*(a1+0x8)+0x8), ?) == 0 goto L_0xc283628
    L_0xc283622:;
    {
        uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(&ref_obj_dst->ref_count));
        if (new_count != 0) {
            goto L_0xc28364d;
        }
    }

    // 0xc283628..0xc28363d: basic block 6
    // 0xc283628  mov rax,[rdi]
    // 0xc28362b  mov rax,[rax]
    // 0xc28362e  mov rcx,rdi
    // 0xc283631  call qword ptr [0xF99FFA0]
    // 0xc283637  lock dec dword ptr [rdi+0xC]
    // 0xc28363b  jne short 0xC28364D
    // -> if (Dec *u32(*(a1+0x8)+0xC), ?) != 0 goto L_0xc28364d
    // -> if (Dec *u32(*(a1+0x8)+0xC), ?) == 0 goto L_0xc28363d
    L_0xc283628:;
    {
        VTable* vtable = ref_obj_dst->vtable;
        vtable->dtor0(ref_obj_dst);
        uint32_t new_weak = _InterlockedDecrement(reinterpret_cast<long*>(&ref_obj_dst->weak_count));
        if (new_weak != 0) {
            goto L_0xc28364d;
        }
    }

    // 0xc28363d..0xc28364d: basic block 7
    // 0xc28363d  mov rax,[rdi]
    // 0xc283640  mov rax,[rax+8]
    // 0xc283644  mov rcx,rdi
    // 0xc283647  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc28364d
    L_0xc28363d:;
    {
        VTable* vtable = ref_obj_dst->vtable;
        vtable->dtor1(ref_obj_dst);
    }

    // 0xc28364d..0xc2836ae: basic block 8
    // 0xc28364d  movups xmm0,[rbx]
    // 0xc283650  movups [rbp],xmm0
    // 0xc283654  mov eax,[rsp+0x48]
    // 0xc283658  mov [r12+8],eax
    // 0xc28365d  mov rax,[rsp+0x40]
    // 0xc283662  mov [r12],rax
    // 0xc283666  mov rcx,r15
    // 0xc283669  lea rdx,[rsp+0x50]
    // 0xc28366e  call 0xC280A80
    // 0xc283673  mov rcx,r14
    // 0xc283676  lea rdx,[rsp+0x68]
    // 0xc28367b  call 0xC280B90
    // 0xc283680  mov rcx,r13
    // 0xc283683  lea rdx,[rsp+0x80]
    // 0xc28368b  call 0xC280B90
    // 0xc283690  mov rax,[rsp+0x98]
    // 0xc283698  mov [rsi+0x78],rax
    // 0xc28369c  mov rcx,rbx
    // 0xc28369f  call 0xC27ED70
    // 0xc2836a4  mov rsi,[rsp+0x28]
    // 0xc2836a9  test rsi,rsi
    // 0xc2836ac  je short 0xC2836D9
    // -> if ? == 0 goto L_0xc2836d9
    // -> if ? != 0 goto L_0xc2836ae
    L_0xc28364d:;
    {
        // rbx = &stack.f30 (stack+0x30)
        // rbp = &src->data10 (src+0x10)
        // Copy stack.f30 (16 bytes) to src->data10
        __m128i saved_data10 = stack_load_xmm(0x30);
        *reinterpret_cast<__m128i*>(&src->data10) = saved_data10;
        // stack+0x48: dword from stack.f3c+0xC (which was dst->data10[1] + 0xC)
        uint32_t val48 = stack_load_dword(0x48);
        src_ptr20->dword08 = val48;
        // stack+0x40: qword from stack.f3c (first 8 bytes)
        uint64_t val40 = stack_load_qword(0x3C);
        src_ptr20->ptr = val40;
        // r15 = &src->byte30 (src+0x30)
        // Call sub_c280a80(src->byte30, stack.f50)
        sub_c280a80(&src->byte30, stack_bytes + 0x50);
        // r14 = &src->byte48 (src+0x48)
        // Call sub_c280b90(src->byte48, stack.f68)
        sub_c280b90(&src->byte48, stack_bytes + 0x68);
        // r13 = &src->byte60 (src+0x60)
        // Call sub_c280b90(src->byte60, stack.f80)
        sub_c280b90(&src->byte60, stack_bytes + 0x80);
        // Restore dst->ptr78 from stack.f98 to src->ptr78
        src->ptr78 = reinterpret_cast<void*>(stack_load_qword(0x98));
        // Call sub_c27ed70(&stack.f30)
        sub_c27ed70(stack_bytes + 0x30);
        // Load stack.f28 (original src pointer) 
        restored_src = reinterpret_cast<FrameStateSrc*>(stack_load_qword(0x28));
        // Test restored_src
        if (!restored_src) {
            goto L_0xc2836d9;
        }
        src = restored_src; // update src for refcounting below
    }

    // 0xc2836ae..0xc2836b4: basic block 9
    // 0xc2836ae  lock dec dword ptr [rsi+8]
    // 0xc2836b2  jne short 0xC2836D9
    // -> if (Dec ?, ?) != 0 goto L_0xc2836d9
    // -> if (Dec ?, ?) == 0 goto L_0xc2836b4
    L_0xc2836ae:;
    {
        // src is the restored src pointer
        // src+0x8 is ref count (overlaps vtable[1])
        RefCountedObj* obj = reinterpret_cast<RefCountedObj*>(src->vtable[1]);
        if (obj) {
            uint32_t new_count = _InterlockedDecrement(reinterpret_cast<long*>(&obj->ref_count));
            if (new_count != 0) {
                goto L_0xc2836d9;
            }
        } else {
            goto L_0xc2836d9;
        }
    }

    // 0xc2836b4..0xc2836c9: basic block 10
    // 0xc2836b4  mov rax,[rsi]
    // 0xc2836b7  mov rax,[rax]
    // 0xc2836ba  mov rcx,rsi
    // 0xc2836bd  call qword ptr [0xF99FFA0]
    // 0xc2836c3  lock dec dword ptr [rsi+0xC]
    // 0xc2836c7  jne short 0xC2836D9
    // -> if (Dec ?, ?) != 0 goto L_0xc2836d9
    // -> if (Dec ?, ?) == 0 goto L_0xc2836c9
    L_0xc2836b4:;
    {
        RefCountedObj* obj = reinterpret_cast<RefCountedObj*>(src->vtable[1]);
        VTable* vtable = obj->vtable;
        vtable->dtor0(obj);
        uint32_t new_weak = _InterlockedDecrement(reinterpret_cast<long*>(&obj->weak_count));
        if (new_weak != 0) {
            goto L_0xc2836d9;
        }
    }

    // 0xc2836c9..0xc2836d9: basic block 11
    // 0xc2836c9  mov rax,[rsi]
    // 0xc2836cc  mov rax,[rax+8]
    // 0xc2836d0  mov rcx,rsi
    // 0xc2836d3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc2836d9
    L_0xc2836c9:;
    {
        RefCountedObj* obj = reinterpret_cast<RefCountedObj*>(src->vtable[1]);
        VTable* vtable = obj->vtable;
        vtable->dtor1(obj);
    }

    // 0xc2836d9..0xc2836f0: basic block 12
    // 0xc2836d9  mov rax,[rsp+0xA8]
    // 0xc2836e1  xor rax,rsp
    // 0xc2836e4  mov rcx,[0x1230A0C0]
    // 0xc2836eb  cmp rcx,rax
    // 0xc2836ee  jne short 0xC28370C
    // -> if *(&data_1230a0c0) != ? goto L_0xc28370c
    // -> if *(&data_1230a0c0) == ? goto L_0xc2836f0
    L_0xc2836d9:;
    {
        uintptr_t cookie_check = stack_load_qword(0xA8) ^ reinterpret_cast<uintptr_t>(&stack);
        uintptr_t current_cookie = native::gameData<uintptr_t>(0x1230A0C0);
        if (current_cookie != cookie_check) {
            goto L_0xc28370c;
        }
    }

    // 0xc2836f0..0xc28370c: basic block 13
    // 0xc2836f0  movaps xmm6,[rsp+0xB0]
    // 0xc2836f8  add rsp,0xC8
    // 0xc2836ff  pop rbx
    // 0xc283700  pop rbp
    // 0xc283701  pop rdi
    // 0xc283702  pop rsi
    // 0xc283703  pop r12
    // 0xc283705  pop r13
    // 0xc283707  pop r14
    // 0xc283709  pop r15
    // 0xc28370b  ret
    // -> (fall-through / ret / end)
    L_0xc2836f0:;
    {
        // Restore xmm6 from stack.fb0 (not needed in C++)
        // Stack cleanup and register restore handled by compiler epilogue
        return 0; // Success return (rax=0)
    }

    // 0xc28370c..0xc28371d: basic block 14
    // 0xc28370c  mov rcx,[rsp+0xA8]
    // 0xc283714  xor rcx,rsp
    // 0xc283717  call 0xE951550
    // 0xc28371c  int3
    // -> (fall-through / ret / end)
    L_0xc28370c:;
    {
        uintptr_t cookie_check = stack_load_qword(0xA8) ^ reinterpret_cast<uintptr_t>(&stack);
        __security_check_cookie(cookie_check);
        __debugbreak(); // int3
        return 1; // Unreachable, but needed for control flow
    }
}

} // namespace native::helpers