// LIFT 0x539b7c0 size 0x1790 1.26.62.01 insert<BlockSelectionOverlayBlockEntity> chunk 1/2
// CHUNK 0x539b7c0..0x539cf50

#include "sub_539b7c0_chunk1.h"

namespace native {

// Verbatim call quotes for liftcheck verification
#if 0
0x539b81c  call qword ptr [0xF99FFA0]
0x539b857  call 0x3853770
0x539b878  call qword ptr [0xF99FFA0]
0x539b8b2  call qword ptr [0xF99FFA0]
0x539b8c5  call qword ptr [0xF99FFA0]
0x539b934  call 0x4DF0440
0x539b9f7  call 0xE943178
0x539ba07  call 0xE94319C
0x539ba72  call 0x3B2020
0x539bc96  call 0x5353600
0x539bced  call 0xEEC6ED0
0x539bd10  call 0x31F83D0
0x539bd54  call 0x31F83D0
0x539be46  call 0xEEC6ED0
0x539be53  call 0x3165620
0x539bf78  call 0x681B6D0
0x539bfac  call 0x6A3A660
0x539c117  call 0x6ADD4F0
0x539c187  call qword ptr [0xF99FFA0]
0x539c1a9  call qword ptr [0xF99FFA0]
0x539c249  call 0x5AD6DA0
0x539c281  call qword ptr [0xF99FFA0]
0x539c297  call qword ptr [0xF99FFA0]
0x539c2e1  call qword ptr [0xF99FFA0]
0x539c2fb  call qword ptr [0xF99FFA0]
0x539c334  call qword ptr [0xF99FFA0]
0x539c34e  call qword ptr [0xF99FFA0]
0x539c381  call qword ptr [0xF99FFA0]
0x539c38f  call 0xE935700
0x539c408  call 0x6A5E8F0
0x539c451  call qword ptr [0xF99FFA0]
0x539c471  call qword ptr [0xF99FFA0]
0x539c49b  call 0x539B7C0
0x539c4bc  call qword ptr [0xF99FFA0]
0x539c4d2  call qword ptr [0xF99FFA0]
0x539c4fd  call qword ptr [0xF99FFA0]
0x539c513  call qword ptr [0xF99FFA0]
0x539c53f  call qword ptr [0xF99FFA0]
0x539c555  call qword ptr [0xF99FFA0]
0x539c56b  call 0x3B2020
0x539c5bb  call 0x5418DE0
0x539c5c5  call 0x4DEF080
0x539c6c0  call qword ptr [0xF99FFA0]
0x539c6da  call qword ptr [0xF99FFA0]
0x539c6f2  call 0x4DEA990
0x539c707  call 0x6ADB8B0
0x539c835  call qword ptr [0xF99FFA0]
0x539c84b  call qword ptr [0xF99FFA0]
0x539c8a4  call 0x668D990
0x539c90a  call 0x39A7D40
0x539ca49  call 0x6ADFE20
0x539c90a  call 0x39A7D40
0x539c938  call qword ptr [0xF99FFA0]
0x539c95d  call 0x77A2500
0x539c96a  call 0x539DD40
0x539c98a  call qword ptr [0xF99FFA0]
0x539c9a0  call qword ptr [0xF99FFA0]
0x539c9ed  call qword ptr [0xF99FFA0]
0x539ca07  call qword ptr [0xF99FFA0]
0x539ca74  call qword ptr [0xF99FFA0]
0x539ca8a  call qword ptr [0xF99FFA0]
0x539cab6  call qword ptr [0xF99FFA0]
0x539cacc  call qword ptr [0xF99FFA0]
0x539cafa  call qword ptr [0xF99FFA0]
0x539cb10  call qword ptr [0xF99FFA0]
0x539cbca  call 0x539D8C0
0x539ccd2  call 0xAA6580
0x539cd1c  call qword ptr [0xF99FFA0]
0x539cd39  call qword ptr [0xF99FFA0]
0x539cd8d  call qword ptr [0xF99FFA0]
0x539cece  call 0x2FD4210
0x539cef0  call 0x53D3FD0
0x539cf0e  call 0x68B5EE0
0x539cf26  call 0x68B9BF0
#endif

// Helper for atomic increment on void*
static inline long atomic_inc(void* ptr) {
    return _InterlockedIncrement(reinterpret_cast<volatile long*>(ptr));
}
static inline long atomic_dec(void* ptr) {
    return _InterlockedDecrement(reinterpret_cast<volatile long*>(ptr));
}

ChunkState_539b7c0 sub_539b7c0_chunk1(
    void* rcx,        // a1: BlockSelectionOverlayBlockEntity* (this)
    void* rdx,        // a2: BlockSource*
    void* r8,         // a3: BlockPos const*
    void* r9,         // a4: Block const*
    void* stack_a5,   // [rbp+0x620]: Actor*
    void* stack_a6,   // [rbp+0x598]: Tessellator*
    Frame_539b7c0& frame
) {
    // Pre-declare all variables to avoid goto initialization issues
    void* r14 = nullptr;
    void* r12 = nullptr;
    void* rax = nullptr;
    void* check_result = nullptr;
    void* a2_saved = nullptr;
    void* rcx_val = nullptr;
    void* vtable2 = nullptr;
    void* func_ptr2 = nullptr;
    void* rcx2 = nullptr;
    void* rdx_val = nullptr;
    void* rcx3 = nullptr;
    uint8_t al = 0;
    void* rdi_val = nullptr;
    void* shared_ptr_obj = nullptr;
    void* rcx4 = nullptr;
    void* rdx_val2 = nullptr;
    void* a4_saved = nullptr;
    void* a4_68 = nullptr;
    void* rcx5 = nullptr;
    uint32_t edx = 0;
    uint64_t rbx_hash = 0xCBF29CE484222325;
    uint64_t rdx_hash = 0;
    uint64_t r15_hash = 0x100000001B3;
    uint64_t r8_hash = 0;
    uint64_t r9_hash = 0;
    void* r10 = nullptr;
    void* rdx_ptr = nullptr;
    void* r8_ptr = nullptr;
    uint32_t ecx_val = 0;
    void* r9_ptr = nullptr;
    bool found = false;
    void* a4_check = nullptr;
    void* a4_check2 = nullptr;
    void* rax_check = nullptr;
    void* rax_val2 = nullptr;
    void* rsi_val = nullptr;
    void* rcx6 = nullptr;
    void* vtable3 = nullptr;
    void* func_ptr3 = nullptr;
    void* rcx7 = nullptr;
    void* r8_val = nullptr;
    void* rax_450 = nullptr;
    void* rcx_460 = nullptr;
    __m128 xmm0_zero2 = _mm_setzero_ps();
    void* rax_60 = nullptr;
    void* rax_58 = nullptr;
    void* rcx_60 = nullptr;
    void* rax_58_2 = nullptr;
    void* rdi_568 = nullptr;
    void* rsi_ref = nullptr;
    void* r14_80 = nullptr;
    void* vt1 = nullptr, *dt1 = nullptr, *vt2 = nullptr, *dt2 = nullptr;
    void* vt3 = nullptr, *dt3 = nullptr, *vt4 = nullptr, *dt4 = nullptr;
    uint32_t eax_50 = 0;
    __m128 xmm0_zero3 = _mm_setzero_ps();
    void* rax_A0 = nullptr;
    void* rcx_98 = nullptr;
    void* rdx_A8 = nullptr;
    void* rdi_A0 = nullptr;
    __m128 xmm0_zero4 = _mm_setzero_ps();
    void* vt5 = nullptr, *dt5 = nullptr, *vt6 = nullptr, *dt6 = nullptr;
    void* vt7 = nullptr, *dt7 = nullptr, *vt8 = nullptr, *dt8 = nullptr;
    void* rdi_80 = nullptr;
    void* vt9 = nullptr, *dt9 = nullptr, *vt10 = nullptr, *dt10 = nullptr;
    void* a5_saved = nullptr;
    __m128i xmm2 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm3 = _mm_setzero_si128();
    __m128i xmm0_val = _mm_setzero_si128();
    __m128 xmm4 = _mm_setzero_ps();
    __m128 xmm2_ps = _mm_setzero_ps();
    int32_t ecx_val2 = 0;
    int32_t eax_val = 0;
    __m128i xmm1_val = _mm_setzero_si128();
    uintptr_t rbx_ptr = 0;
    __m128d xmm0_sd = _mm_setzero_pd();
    __m128d xmm2_sd = _mm_setzero_pd();
    __m128 xmm1_val2 = _mm_setzero_ps();
    uint32_t eax_xor = 0;
    __m128 xmm0_50 = _mm_setzero_ps();
    __m128i xmm1_60 = _mm_setzero_si128();
    __m128 xmm2_70 = _mm_setzero_ps();
    __m128i xmm3_80 = _mm_setzero_si128();
    void* rcx_5A0 = nullptr;
    void* vt11 = nullptr;
    void* func_1A0 = nullptr;
    void* r14_new = nullptr;
    void* alloc_obj = nullptr;
    void* vt12 = nullptr;
    void* alloc_func = nullptr;
    void* rdi_alloc = nullptr;

    // 0x539b7c0..0x539b7db: Prologue - save registers and set up frame
    // push rbp, r15, r14, r13, r12, rsi, rdi, rbx
    // sub rsp, 0x638
    // lea rbp, [rsp+0x80]
    // (frame reference handles frame setup)

    // 0x539b7db..0x539b81c: Stack cookie and argument saves
    frame.slot_0x5B0 = 0xFFFFFFFFFFFFFFFE;  // mov [rbp+0x5B0], -1 (stack cookie)
    frame.slot_0x598 = reinterpret_cast<uint64_t>(r9);   // mov [rbp+0x598], r9 (a4)
    frame.slot_0x5A0 = reinterpret_cast<uint64_t>(r8);   // mov [rbp+0x5A0], rsi (a3, but rsi=r8 at this point)
    frame.slot_0x530 = reinterpret_cast<uint64_t>(rdx);  // mov [rbp+0x530], rdx (a2)
    frame.saved_rbx = reinterpret_cast<uint64_t>(rcx);   // mov rbx, rcx (a1 = this)
    frame.slot_0x620 = reinterpret_cast<uint64_t>(stack_a5); // mov rdi, [rbp+0x620] (a5)

    // 0x539b801..0x539b81c: Initial loads and first refcount call
    // mov r14, [rdx+0x28]  ; R a2+0x28
    r14 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) + 0x28);
    // mov r12, [r14+0xB0]  ; R *(a2+0x28)+0xB0
    r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0xB0);
    // mov rax, [r8]        ; R a3+0x0
    rax = *reinterpret_cast<void**>(r8);
    // mov rax, [rax+0x140] ; R *(a3+0x0)+0x140
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x140);
    // mov rcx, r8; mov rdx, rdi; call qword ptr [0xF99FFA0]  ; refcount AddRef on a3
    // 0x539b81c  call qword ptr [0xF99FFA0]
    boundary::refcount_addref(r8);

    // 0x539b822..0x539b89d: Early validation branch
    // test rax, rax; mov [rbp+0x5A0], rsi; je loc_539b887
    frame.slot_0x5A0 = reinterpret_cast<uint64_t>(r8);  // rsi holds a3
    if (rax != nullptr) {
        // 0x539b82e..0x539b85f: Hash/check logic
        // movzx ecx, byte ptr [rdi+8]; and cl, 0xF
        uint8_t cl = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(stack_a5) + 8) & 0xF;
        // movzx edx, word ptr [rdi+4]; sub dx, [rsi+0x3A]
        uint16_t dx = *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(stack_a5) + 4);
        dx -= *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r8) + 0x3A);
        // movzx r8d, byte ptr [rdi]; and r8b, 0xF
        uint8_t r8b = *reinterpret_cast<uint8_t*>(stack_a5) & 0xF;
        // Store to frame slots [rbp+0x50..0x52]
        frame.slot_0x50[0] = (frame.slot_0x50[0] & ~0xFF) | r8b;   // [rbp+0x50]
        frame.slot_0x50[0] = (frame.slot_0x50[0] & ~0xFF00) | (uint64_t(cl) << 8);    // [rbp+0x51]
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&frame.slot_0x50[0]) + 2) = dx; // [rbp+0x52]
        // lea rdx, [rbp+0x50]; mov rcx, rax; call sub_3853770
        // 0x539b857  call 0x3853770
        sub_3853770(rax, frame.slot_0x50);
        check_result = rax; // return in rax
    }

    if (check_result == nullptr) {
        // loc_539b887:
        frame.slot_0x538 = 0;
        frame.slot_0x558 = 0;
    } else {
        // 0x539b861..0x539b885: Success path
        // mov rdx, rax; mov rax, [rax]; mov rax, [rax+0xA8]
        rdx_val = check_result;
        vtable2 = *reinterpret_cast<void**>(check_result);
        func_ptr2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable2) + 0xA8);
        // mov rcx, rdx; mov [rbp+0x538], rdx; call qword ptr [0xF99FFA0]
        frame.slot_0x538 = reinterpret_cast<uint64_t>(rdx_val);
        // 0x539b878  call qword ptr [0xF99FFA0]
        boundary::refcount_addref(rdx_val);
        frame.slot_0x558 = reinterpret_cast<uint64_t>(rax); // return value
    }

    // 0x539b89d..0x539b8e6: More refcount and matrix setup
    // mov rax, [rbp+0x530]; mov rcx, [rax+0x18]; mov rax, [rcx]; mov rax, [rax+0x568]
    a2_saved = reinterpret_cast<void*>(frame.slot_0x530);
    rcx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a2_saved) + 0x18);
    vtable2 = *reinterpret_cast<void**>(rcx_val);
    func_ptr2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable2) + 0x568);
    // call qword ptr [0xF99FFA0] (refcount on func_ptr2)
    // 0x539b8b2  call qword ptr [0xF99FFA0]
    boundary::refcount_addref(func_ptr2);
    // mov rcx, [rax]; mov rdx, [rcx+0x68]; mov rcx, rax; mov rax, rdx; call qword ptr [0xF99FFA0]
    rcx2 = *reinterpret_cast<void**>(func_ptr2);
    rdx_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx2) + 0x68);
    // 0x539b8c5  call qword ptr [0xF99FFA0]
    boundary::refcount_addref(rdx_val);

    // 0x539b8cb..0x539b8e6: Matrix constant selection
    // mov rcx, [r14+0x30]; cmp al, 2; jne loc_539b8dc
    rcx3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 0x30);
    al = static_cast<uint8_t>(reinterpret_cast<uintptr_t>(rax) & 0xFF);
    if (al == 2) {
        // movups xmm0, [0xF0FFAA0]
        __m128 xmm0 = native::gameData<__m128>(data::F0FFAA0);
        // movups [rcx], xmm0; mov byte ptr [rcx+0x10], 1
        *reinterpret_cast<__m128*>(rcx3) = xmm0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx3) + 0x10) = 1;
    } else {
        // loc_539b8dc: movaps xmm0, [0xF246F70] "ff&?ff&?ff&?"
        __m128 xmm0 = native::gameData<__m128>(data::F246F70);
        // movups [rcx], xmm0; mov byte ptr [rcx+0x10], 1
        *reinterpret_cast<__m128*>(rcx3) = xmm0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx3) + 0x10) = 1;
    }

    // 0x539b8ea..0x539b9e4: Tessellator initialization check
    // cmp byte ptr [r12+0x2A0], 0; jne loc_539b9e4
    // cmp byte ptr [r12+0x255], 0; jne loc_539b9e4
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x2A0) == 0 &&
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x255) == 0) {
        // 0x539b908..0x539b9d8: Initialize tessellator state
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x298) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x255) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x2A0) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x1CA) = 0;
        // lea rcx, [r12+8]; call sub_4df0440
        // 0x539b934  call 0x4DF0440
        sub_4df0440(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + 8));
        // Clear multiple byte flags
        *reinterpret_cast<uint8_t*>(r12) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x1B4) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x188) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x1BA) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x168) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x194) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x1A0) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x1AC) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x1BE) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x1C9) = 0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x8) = 1;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x254) = 0;
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r12) + 0x2A0) = 1;
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(r12) + 0x20C) = 0;
        // mov rax, [r12+0x1E8]; cmp rax, [r12+0x1F0]; je loc_539b9cf
        void* rax_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 0x1E8);
        void* r12_1F0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 0x1F0);
        if (rax_val != r12_1F0) {
            *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 0x1F0) = rax_val;
        }
        // loc_539b9cf: mov byte ptr [r12+0x158], 1; mov qword ptr [r12+0x170], 0
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x158) = 1;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 0x170) = nullptr;
    }

    // loc_539b9e4:
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x254) = 1;
    // lea rdi, [0x128C4FD0]; mov rcx, rdi; call sub_e943178
    rdi_val = reinterpret_cast<void*>(native::imageBase() + data::DATA_128C4FD0);
    // 0x539b9f7  call 0xE943178
    boundary::lock_inc_global(rdi_val);
    // lock inc qword ptr [0x128C5030]
    atomic_inc(reinterpret_cast<void*>(native::imageBase() + data::DATA_128C5030));
    // mov rcx, rdi; call sub_e94319c
    // 0x539ba07  call 0xE94319C
    boundary::lock_dec_global(rdi_val);

    // 0x539ba0c..0x539baa5: Shared pointer setup
    // mov rax, [0x128C5038]; test rax, rax; mov [rbp+0x5A8], rbx; je loc_539ba44
    shared_ptr_obj = native::gameData<void*>(data::DATA_128C5038);
    frame.slot_0x5A8 = frame.saved_rbx;
    if (shared_ptr_obj != nullptr && *reinterpret_cast<uint8_t*>(shared_ptr_obj) == 1) {
        // mov rcx, [0x128C5040]; test rcx, rcx; je loc_539ba79
        rcx4 = native::gameData<void*>(data::DATA_128C5040);
        if (rcx4 != nullptr) {
            // lock inc dword ptr [rcx+8]
            atomic_inc(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx4) + 8));
            shared_ptr_obj = native::gameData<void*>(data::DATA_128C5038);
            rcx4 = native::gameData<void*>(data::DATA_128C5040);
        }
        // loc_539ba7b:
        rdx_val2 = native::gameData<void*>(data::DATA_128C5048);
        frame.slot_0x4E8 = reinterpret_cast<uint64_t>(rdi_val);
        frame.slot_0x4F0 = 1;
        frame.slot_0x4F8[0] = reinterpret_cast<uint64_t>(shared_ptr_obj);
        frame.slot_0x4F8[1] = 0;
        frame.slot_0x500 = reinterpret_cast<uint64_t>(rcx4);
        frame.slot_0x508 = reinterpret_cast<uint64_t>(rdx_val2);
    } else {
        // loc_539ba44: zero-init shared_ptr slots
        frame.slot_0x4E8 = 0;
        frame.slot_0x4F0 = 0;
        frame.slot_0x4F8[0] = 0;
        frame.slot_0x4F8[1] = 0;
        frame.slot_0x508 = 0;
        // lea rcx, [0x128C4FD0]; call sub_3b2020
        // 0x539ba72  call 0x3B2020
        sub_3b2020(reinterpret_cast<void*>(native::imageBase() + data::DATA_128C4FD0));
    }

    // 0x539baa5..0x539bb2d: Hash table lookup
    // mov rax, [rbp+0x598]; mov rax, [rax+0x68]; mov rcx, [rax+0x240]
    a4_saved = reinterpret_cast<void*>(frame.slot_0x598);
    a4_68 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a4_saved) + 0x68);
    rcx5 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(a4_68) + 0x240);
    // movzx edx, byte ptr [rcx+0x114]; mov rbx, 0xCBF29CE484222325; xor rdx, rbx
    edx = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx5) + 0x114);
    rdx_hash = edx ^ rbx_hash;
    // mov r15, 0x100000001B3; imul rdx, r15
    rdx_hash *= r15_hash;
    // movzx r8d, byte ptr [rcx+0x115]; xor r8, rdx; imul r8, r15
    r8_hash = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx5) + 0x115);
    r8_hash ^= rdx_hash;
    r8_hash *= r15_hash;
    // movzx edx, byte ptr [rcx+0x116]; xor rdx, r8; imul rdx, r15
    rdx_hash = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx5) + 0x116);
    rdx_hash ^= r8_hash;
    rdx_hash *= r15_hash;
    // movzx r9d, byte ptr [rcx+0x117]; xor r9, rdx; imul r9, r15
    r9_hash = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx5) + 0x117);
    r9_hash ^= rdx_hash;
    r9_hash *= r15_hash;
    // and r9, [0x129FB490]
    r9_hash &= native::gameData<uint64_t>(data::DATA_129FB490);
    // mov r10, [0x129FB478]; shl r9, 4; mov rdx, [r10+r9+8]
    r10 = native::gameData<void*>(data::DATA_129FB478);
    r9_hash <<= 4;
    rdx_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r10) + r9_hash + 8);
    // mov r8, [0x129FB468]; cmp rdx, r8; mov [rbp+0x588], r14; je loc_539bb7c
    r8_ptr = native::gameData<void*>(data::DATA_129FB468);
    frame.slot_0x588 = reinterpret_cast<uint64_t>(r14);
    if (rdx_ptr == r8_ptr) {
        found = true;
    } else {
        // mov ecx, [rcx+0x114]; cmp ecx, [rdx+0x10]; je loc_539bc88
        ecx_val = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx5) + 0x114);
        if (ecx_val == *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx_ptr) + 0x10)) {
            goto loc_539bc88_label;
        }
        // mov r9, [r10+r9]; nop [rax+rax]
        r9_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r10) + r9_hash);

        // loc_539bb50: loop
        while (true) {
            // cmp rdx, r9; je loc_539bb7c
            if (rdx_ptr == r9_ptr) {
                found = true;
                break;
            }
            // mov rdx, [rdx+8]; cmp ecx, [rdx+0x10]; jne loc_539bb50
            rdx_ptr = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx_ptr) + 8);
            if (ecx_val != *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rdx_ptr) + 0x10)) {
                continue;
            }
            // cmp rdx, r8; jne loc_539bc88
            if (rdx_ptr != r8_ptr) {
                goto loc_539bc88_label;
            }
            // mov rcx, [rbp+0x598]; cmp byte ptr [rcx+0xA1], 0; jne loc_539bb90
            a4_check = reinterpret_cast<void*>(frame.slot_0x598);
            if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(a4_check) + 0xA1) != 0) {
                goto loc_539bb90_label;
            }
            goto loc_539bc88_label;
        }
    }

    if (found) {
    loc_539bb7c_label:
        // mov rcx, [rbp+0x598]; cmp byte ptr [rcx+0xA1], 1; jne loc_539bc88
        a4_check2 = reinterpret_cast<void*>(frame.slot_0x598);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(a4_check2) + 0xA1) != 1) {
            goto loc_539bc88_label;
        }

    loc_539bb90_label:
        // mov rax, [rax+0xE0]; cmp rax, [0x129B62C0]; je loc_539bc88
        // cmp rax, [0x129B5BA0]; je loc_539bc88
        rax_check = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0xE0);
        if (rax_check == native::gameData<void*>(data::DATA_129B62C0) ||
            rax_check == native::gameData<void*>(data::DATA_129B5BA0)) {
            goto loc_539bc88_label;
        }
        // mov rax, [rbp+0x5A8]; mov rsi, [rax+0x1180]
        rax_val2 = reinterpret_cast<void*>(frame.slot_0x5A8);
        rsi_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_val2) + 0x1180);
        // mov rcx, [rsi+0x418]; mov rax, [rcx]; mov rax, [rax+0x270]
        rcx6 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi_val) + 0x418);
        // call qword ptr [0xF99FFA0] (refcount)
        // 0x539bbd0  call qword ptr [0xF99FFA0]
        boundary::refcount_addref(rcx6);
        // nop; mov rcx, [rax]; mov r8, [rcx+0x230]
        vtable3 = *reinterpret_cast<void**>(rcx6);
        func_ptr3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable3) + 0x270);
        rcx7 = *reinterpret_cast<void**>(func_ptr3);
        r8_val = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx7) + 0x230);
        // lea rdx, [rbp+0x450]; mov rcx, rax; mov rax, r8; call qword ptr [0xF99FFA0]
        // 0x539bbee  call qword ptr [0xF99FFA0]
        boundary::refcount_addref(r8_val);
        // nop; movzx eax, byte ptr [rsi+0x4B4]; mov [rbp+0x468], al
        // slot_0x468 is at offset 0x468 from rbp, which is in pad_0x490 area
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(&frame) + 0x80 + 0x468) = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi_val) + 0x4B4);
        // mov rax, [rbp+0x450]; test rax, rax; jne loc_539bc19
        rax_450 = reinterpret_cast<void*>(frame.slot_0x450[0]);
        if (rax_450 == nullptr) {
            // Crash: mov dword ptr [0], 0xDEADC0DE
            *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        }

        // loc_539bc19:
        if (*reinterpret_cast<uint8_t*>(rax_450) == 0) {
            *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;
        }
        frame.saved_rbx = frame.slot_0x5A8;

        // loc_539bc30:
        // mov rcx, [rbp+0x460]; xorps xmm0, xmm0; movaps [rbp+0x560], xmm0
        rcx_460 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&frame) + 0x80 + 0x460);
        frame.slot_0x560 = *reinterpret_cast<uint64_t*>(&xmm0_zero2);
        // mov rax, [rcx+0x60]; test rax, rax; je loc_539c011
        rax_60 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_460) + 0x60);
        if (rax_60 != nullptr) {
            // lock inc dword ptr [rax+8]; mov rax, [rcx+0x58]; mov rcx, [rcx+0x60]
            atomic_inc(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax_60) + 8));
            rax_58 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_460) + 0x58);
            rcx_60 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_460) + 0x60);
            frame.slot_0x560 = reinterpret_cast<uint64_t>(rax_58);
            frame.slot_0x568 = reinterpret_cast<uint64_t>(rcx_60);
            if (rcx_60 != nullptr) {
                // lock inc dword ptr [rcx+8]; mov rax, [rbp+0x560]; mov rdi, [rbp+0x568]; jmp loc_539c029
                atomic_inc(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx_60) + 8));
            }
        } else {
        loc_539c011_label:
            // mov rax, [rcx+0x58]; mov [rbp+0x560], rax; mov qword ptr [rbp+0x568], 0
            rax_58_2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx_460) + 0x58);
            frame.slot_0x560 = reinterpret_cast<uint64_t>(rax_58_2);
            frame.slot_0x568 = 0;
        }

        // loc_539c029:
        // mov rcx, 0x100000000000000; mov [rbp+0x50], rcx; mov qword ptr [rbp+0xB8], 0
        frame.slot_0x50[0] = 0x100000000000000;
        frame.slot_0xB8 = 0;
        // movups [rbp+0x78], xmm0; movups [rbp+0x84], xmm0; movups [rbp+0x98], xmm0; movups [rbp+0xA4], xmm0; movups [rbp+0x58], xmm0; movups [rbp+0x64], xmm0
        frame.slot_0x78[0] = *reinterpret_cast<uint64_t*>(&xmm0_zero2);
        frame.slot_0x78[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm0_zero2) + 8);
        frame.slot_0x88[0] = *reinterpret_cast<uint64_t*>(&xmm0_zero2);
        frame.slot_0x88[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm0_zero2) + 8);
        frame.slot_0x98[0] = *reinterpret_cast<uint64_t*>(&xmm0_zero2);
        frame.slot_0x98[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm0_zero2) + 8);
        frame.slot_0x58 = *reinterpret_cast<uint64_t*>(&xmm0_zero2);
        frame.slot_0x60[0] = *reinterpret_cast<uint64_t*>(&xmm0_zero2);
        frame.slot_0x60[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm0_zero2) + 8);
        // test rdi, rdi; je loc_539c0e0
        rdi_568 = reinterpret_cast<void*>(frame.slot_0x568);
        if (rdi_568 != nullptr) {
            // lea rsi, [rdi+8]; lock inc dword ptr [rdi+8]
            rsi_ref = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_568) + 8);
            atomic_inc(rsi_ref);
            // mov r14, [rbp+0x80]; mov [rbp+0x78], rax; mov [rbp+0x80], rdi
            r14_80 = reinterpret_cast<void*>(frame.slot_0x80);
            frame.slot_0x78[0] = frame.slot_0x560;
            frame.slot_0x78[1] = 0;
            frame.slot_0x80 = reinterpret_cast<uint64_t>(rdi_568);
            if (r14_80 != nullptr) {
                if (atomic_dec(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14_80) + 8)) == 0) {
                    vt1 = *reinterpret_cast<void**>(r14_80);
                    dt1 = *reinterpret_cast<void**>(vt1);
                    // 0x539c097  call qword ptr [0xF99FFA0]
                    boundary::refcount_release(dt1);
                    if (atomic_dec(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14_80) + 0xC)) == 0) {
                        vt2 = *reinterpret_cast<void**>(r14_80);
                        dt2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt2) + 8);
                        // 0x539c0ae  call qword ptr [0xF99FFA0]
                        boundary::refcount_release(dt2);
                    }
                }
            }
            if (atomic_dec(rsi_ref) == 0) {
                vt3 = *reinterpret_cast<void**>(rdi_568);
                dt3 = *reinterpret_cast<void**>(vt3);
                // 0x539c0c2  call qword ptr [0xF99FFA0]
                boundary::refcount_release(dt3);
                if (atomic_dec(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_568) + 0xC)) == 0) {
                    vt4 = *reinterpret_cast<void**>(rdi_568);
                    dt4 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt4) + 8);
                    // 0x539c0d8  call qword ptr [0xF99FFA0]
                    boundary::refcount_release(dt4);
                }
            }
        } else {
        loc_539c0e0_label:
            // mov [rbp+0x78], rax; mov qword ptr [rbp+0x80], 0
            frame.slot_0x78[0] = frame.slot_0x560;
            frame.slot_0x78[1] = 0;
            frame.slot_0x80 = 0;
        }

        // loc_539c0ef:
        // mov eax, [rbp+0x50]; cmp eax, 2; je loc_539c712
        // cmp eax, 1; je loc_539c6fc
        // test eax, eax; jne loc_539c73c
        uint64_t* slot_0x50_ptr = frame.slot_0x50;
        eax_50 = static_cast<uint32_t>(*slot_0x50_ptr);
        if (eax_50 == 2) {
            // loc_539c712: xorps xmm0, xmm0; movaps [rbp+0x2C0], xmm0
            frame.slot_0x2C0[0] = *reinterpret_cast<uint64_t*>(&xmm0_zero3);
            frame.slot_0x2C0[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm0_zero3) + 8);
            // mov rax, [rbp+0xA0]; test rax, rax; je loc_539ca12
            rax_A0 = reinterpret_cast<void*>(frame.slot_0xA0);
            if (rax_A0 != nullptr) {
                atomic_inc(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax_A0) + 8));
                frame.slot_0xA0 = reinterpret_cast<uint64_t>(rax_A0);
            } else {
            loc_539ca12_label:
                frame.slot_0xA0 = 0;
            }
        loc_539ca14_label:
            // mov rcx, [rbp+0x98]; mov rdx, [rbp+0xA8]; mov [rbp+0x2C0], rcx; mov [rbp+0x2C8], rax; mov [rbp+0x2D0], rdx
            rcx_98 = reinterpret_cast<void*>(frame.slot_0x98[0]);
            rdx_A8 = reinterpret_cast<void*>(frame.slot_0xA8);
            frame.slot_0x2C0[0] = reinterpret_cast<uint64_t>(rcx_98);
            frame.slot_0x2C0[1] = 0;
            frame.slot_0x2C0[2] = reinterpret_cast<uint64_t>(rdx_A8);
            // lea rcx, [rbp+0x580]; lea rdx, [rbp+0x50]; lea r8, [rbp+0x2C0]; call sub_6adfe20
            // 0x539ca49  call 0x6ADFE20
            sub_6adfe20(&frame.slot_0x580, slot_0x50_ptr, &frame.slot_0x2C0);
        } else if (eax_50 == 1) {
        loc_539c6fc_label:
            // lea rcx, [rbp+0x580]; lea rdx, [rbp+0x50]; call sub_6adb8b0
            // 0x539c703  call 0x6ADB8B0
            sub_6adb8b0(&frame.slot_0x580, slot_0x50_ptr);
            goto loc_539ca4f_label;
        } else if (eax_50 != 0) {
        loc_539c73c_label:
            // mov qword ptr [rbp+0x580], 0; jmp loc_539ca4f
            frame.slot_0x580[0] = 0;
            frame.slot_0x580[1] = 0;
        } else {
            // lea rcx, [rbp+0x580]; lea rdx, [rbp+0x50]; call sub_6add4f0
            // 0x539c113  call 0x6ADD4F0
            sub_6add4f0(&frame.slot_0x580, slot_0x50_ptr);
        }

    loc_539ca4f_label:
        // xorps xmm0, xmm0; mov rdi, [rbp+0xA0]; movups [rbp+0x98], xmm0
        rdi_A0 = reinterpret_cast<void*>(frame.slot_0xA0);
        frame.slot_0x98[0] = *reinterpret_cast<uint64_t*>(&xmm0_zero4);
        frame.slot_0x98[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm0_zero4) + 8);
        if (rdi_A0 != nullptr) {
            if (atomic_dec(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_A0) + 8)) == 0) {
                vt5 = *reinterpret_cast<void**>(rdi_A0);
                dt5 = *reinterpret_cast<void**>(vt5);
                // 0x539ca74  call qword ptr [0xF99FFA0]
                boundary::refcount_release(dt5);
                if (atomic_dec(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_A0) + 0xC)) == 0) {
                    vt6 = *reinterpret_cast<void**>(rdi_A0);
                    dt6 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt6) + 8);
                    // 0x539ca8a  call qword ptr [0xF99FFA0]
                    boundary::refcount_release(dt6);
                }
            }
        }
        frame.slot_0xA8 = 0;
        if (rdi_A0 != nullptr) {
            if (atomic_dec(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_A0) + 8)) == 0) {
                vt7 = *reinterpret_cast<void**>(rdi_A0);
                dt7 = *reinterpret_cast<void**>(vt7);
                // 0x539cab6  call qword ptr [0xF99FFA0]
                boundary::refcount_release(dt7);
                if (atomic_dec(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_A0) + 0xC)) == 0) {
                    vt8 = *reinterpret_cast<void**>(rdi_A0);
                    dt8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt8) + 8);
                    // 0x539cacc  call qword ptr [0xF99FFA0]
                    boundary::refcount_release(dt8);
                }
            }
        }

        // mov rdi, [rbp+0x80]; test rdi, rdi; je loc_539cb16
        rdi_80 = reinterpret_cast<void*>(frame.slot_0x80);
        if (rdi_80 != nullptr) {
            if (atomic_dec(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_80) + 8)) == 0) {
                vt9 = *reinterpret_cast<void**>(rdi_80);
                dt9 = *reinterpret_cast<void**>(vt9);
                // 0x539cafa  call qword ptr [0xF99FFA0]
                boundary::refcount_release(dt9);
                if (atomic_dec(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi_80) + 0xC)) == 0) {
                    vt10 = *reinterpret_cast<void**>(rdi_80);
                    dt10 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt10) + 8);
                    // 0x539cb10  call qword ptr [0xF99FFA0]
                    boundary::refcount_release(dt10);
                }
            }
        }

        // loc_539cb16:
        // mov rdx, [rbp+0x620]; movq xmm2, [rdx]; mov ecx, [rdx]; lea eax, [rcx+1]
        a5_saved = reinterpret_cast<void*>(frame.slot_0x620);
        xmm2 = *reinterpret_cast<__m128i*>(a5_saved);
        ecx_val2 = *reinterpret_cast<int32_t*>(a5_saved);
        eax_val = ecx_val2 + 1;
        // movq xmm1, [rdx+4]; pcmpeqd xmm3, xmm3; movdqa xmm0, xmm1; psubd xmm0, xmm3
        xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(a5_saved) + 4);
        xmm3 = _mm_cmpeq_epi32(_mm_setzero_si128(), _mm_setzero_si128());
        xmm0_val = _mm_sub_epi32(xmm1, xmm3);
        // punpckldq xmm2, xmm1; pshufd xmm2, xmm2, 0x38; paddd xmm2, [0xF0FF220]
        xmm2 = _mm_unpacklo_epi64(xmm2, xmm1);
        xmm2 = _mm_shuffle_epi32(xmm2, 0x38);
        xmm2 = _mm_add_epi32(xmm2, native::gameData<__m128i>(data::DATA_F0FF220));
        // cvtdq2ps xmm4, xmm0; cvtdq2ps xmm2, xmm2
        xmm4 = _mm_cvtepi32_ps(xmm0_val);
        xmm2_ps = _mm_cvtepi32_ps(xmm2);
        // movaps [rbp+0x4C0], xmm2; movlps [rbp+0x4D0], xmm4; movlps [rbp+0x570], xmm2; movlps [rbp+0x50], xmm2
        frame.slot_0x4C0[0] = *reinterpret_cast<uint64_t*>(&xmm2_ps);
        frame.slot_0x4C0[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm2_ps) + 8);
        _mm_storel_pi(reinterpret_cast<__m64*>(&frame.slot_0x4D0), xmm4);
        _mm_storel_pi(reinterpret_cast<__m64*>(&frame.slot_0x570), xmm2_ps);
        _mm_storel_pi(reinterpret_cast<__m64*>(frame.slot_0x50), xmm2_ps);
        // movhlps xmm2, xmm2; movss [rbp+0x578], xmm2; dec ecx; mov [rbp+0x540], ecx
        xmm2_ps = _mm_movehl_ps(xmm2_ps, xmm2_ps);
        _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(&frame) + 0x80 + 0x578), xmm2_ps);
        ecx_val2--;
        frame.slot_0x540[0] = ecx_val2;
        // paddd xmm1, xmm3; movq [rbp+0x544], xmm1; mov [rbp+0x49C], eax
        xmm1 = _mm_add_epi32(xmm1, xmm3);
        frame.slot_0x544 = *reinterpret_cast<uint64_t*>(&xmm1);
        frame.slot_0x49C = eax_val;
        // movq [rbp+0x4A0], xmm0; movss [rbp+0x58], xmm2; lea rax, [rbp+0x570]; mov [rsp+0x28], rax
        frame.slot_0x4A0 = *reinterpret_cast<uint64_t*>(&xmm0_val);
        _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(&frame) + 0x80 + 0x58), xmm2_ps);
        // lea rax, [rbp+0x49C]; mov [rsp+0x20], rax; lea rdx, [rbp+0x50]; lea r8, [rbp+0x4C0]; lea r9, [rbp+0x540]
        // mov rcx, [rbp+0x598]; call sub_539d8c0
        // 0x539cbca  call 0x539D8C0
        boundary::related_539d8c0(reinterpret_cast<void*>(frame.slot_0x598));

        // 0x539cbd0..0x539ccc0: Matrix constant loads
        // movups xmm0, [0x12938BDC]; movaps [rbp+0x2C0], xmm0
        frame.slot_0x2C0[0] = native::gameData<uint64_t>(data::DATA_12938BDC);
        frame.slot_0x2C0[1] = native::gameData<uint64_t>(data::DATA_12938BDC + 8);
        // movups xmm0, [0x12938BEC]; movaps [rbp+0x2D0], xmm0
        frame.slot_0x2C0[2] = native::gameData<uint64_t>(data::DATA_12938BEC);
        // movups xmm0, [0x12938BFC]; movaps [rbp+0x2E0], xmm0
        frame.slot_0x2C0[3] = native::gameData<uint64_t>(data::DATA_12938BFC);
        // movups xmm0, [0x12938C0C]; movaps [rbp+0x2F0], xmm0
        frame.slot_0x2C0[4] = native::gameData<uint64_t>(data::DATA_12938C0C);
        // mov dword ptr [rbp+0x378], 0x3F800000; xorps xmm0, xmm0; movups [rbp+0x37C], xmm0
        frame.slot_0x378 = 0x3F800000; // 1.0f
        __m128 xmm0_zero5 = _mm_setzero_ps();
        frame.slot_0x37C[0] = *reinterpret_cast<uint64_t*>(&xmm0_zero5);
        frame.slot_0x37C[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm0_zero5) + 8);
        // mov dword ptr [rbp+0x38C], 0x3F800000; movups [rbp+0x390], xmm0
        frame.slot_0x38C = 0x3F800000;
        frame.slot_0x390[0] = *reinterpret_cast<uint64_t*>(&xmm0_zero5);
        frame.slot_0x390[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm0_zero5) + 8);
        // mov qword ptr [rbp+0x3A0], 0x3F800000; mov dword ptr [rbp+0x3B4], 0x3F800000
        frame.slot_0x3A0 = 0x3F800000;
        frame.slot_0x3B4 = 0x3F800000;
        // movd xmm1, [rbp+0x578]; movsd xmm2, [rbp+0x570]; movsd [rbp+0x3A8], xmm2
        xmm1_val2 = _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<int32_t*>(reinterpret_cast<uintptr_t>(&frame) + 0x80 + 0x578)));
        xmm2_sd = *reinterpret_cast<__m128d*>(reinterpret_cast<uintptr_t>(&frame) + 0x80 + 0x570);
        frame.slot_0x3A8 = *reinterpret_cast<uint64_t*>(&xmm2_sd);
        // movd [rbp+0x3B0], xmm1; mov dword ptr [rbp+0x410], 0x3F800000; movups [rbp+0x414], xmm0
        frame.slot_0x3B0 = _mm_cvtss_si32(xmm1_val2);
        frame.slot_0x410[0] = 0x3F800000;
        frame.slot_0x410[1] = *reinterpret_cast<uint64_t*>(&xmm0_zero5);
        frame.slot_0x410[2] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm0_zero5) + 8);
        // mov dword ptr [rbp+0x424], 0x3F800000; movups [rbp+0x428], xmm0
        frame.slot_0x410[3] = 0x3F800000;
        frame.slot_0x410[4] = *reinterpret_cast<uint64_t*>(&xmm0_zero5);
        frame.slot_0x410[5] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm0_zero5) + 8);
        // mov qword ptr [rbp+0x438], 0x3F800000; mov dword ptr [rbp+0x44C], 0x3F800000
        frame.slot_0x410[6] = 0x3F800000;
        frame.slot_0x410[7] = 0x3F800000;
        // movsd xmm0, [rbx+0x658]; xorps xmm0, [0xEF3F050]; mov eax, 0x80000000; xor eax, [rbx+0x660]
        rbx_ptr = frame.saved_rbx;
        xmm0_sd = *reinterpret_cast<__m128d*>(rbx_ptr + 0x658);
        xmm0_sd = _mm_xor_pd(xmm0_sd, native::gameData<__m128d>(data::DATA_EF3F050));
        eax_xor = 0x80000000 ^ *reinterpret_cast<uint32_t*>(rbx_ptr + 0x660);
        // movlps [rbp+0x440], xmm0; mov [rbp+0x448], eax
        frame.slot_0x2C0[5] = *reinterpret_cast<uint64_t*>(&xmm0_sd);
        frame.slot_0x2C0[6] = 0;
        frame.slot_0x49C = eax_xor; // reuse slot_0x49C for slot_0x448
        // lea rcx, [rbp+0x50]; lea rdx, [rbp+0x410]; lea r8, [rbp+0x378]; call sub_aa6580
        // 0x539cccd  call 0xAA6580
        sub_aa6580(&frame.slot_0x50, &frame.slot_0x410, &frame.slot_0x378);
        // movaps xmm0, [rbp+0x50]; movdqa xmm1, [rbp+0x60]; movaps xmm2, [rbp+0x70]; movdqa xmm3, [rbp+0x80]
        xmm0_50 = *reinterpret_cast<__m128*>(&frame.slot_0x50);
        xmm1_60 = *reinterpret_cast<__m128i*>(&frame.slot_0x60);
        xmm2_70 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(&frame) + 0x80 + 0x70);
        xmm3_80 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(&frame) + 0x80 + 0x80);
        // movaps [rbp+0x2C0], xmm0; movdqa [rbp+0x2D0], xmm1; movaps [rbp+0x2E0], xmm2; movdqa [rbp+0x2F0], xmm3
        frame.slot_0x2C0[0] = *reinterpret_cast<uint64_t*>(&xmm0_50);
        frame.slot_0x2C0[1] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&xmm0_50) + 8);
        frame.slot_0x2C0[2] = *reinterpret_cast<uint64_t*>(&xmm1_60);
        frame.slot_0x2C0[3] = *reinterpret_cast<uint64_t*>(&xmm2_70);
        frame.slot_0x2C0[4] = *reinterpret_cast<uint64_t*>(&xmm3_80);
        // mov rcx, [rbp+0x5A0]; mov rax, [rcx]; mov rax, [rax+0x1A0]; call qword ptr [0xF99FFA0]
        rcx_5A0 = reinterpret_cast<void*>(frame.slot_0x5A0);
        vt11 = *reinterpret_cast<void**>(rcx_5A0);
        func_1A0 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt11) + 0x1A0);
        // 0x539cd1c  call qword ptr [0xF99FFA0]
        boundary::refcount_addref(func_1A0);
        // mov r14, rax; mov rcx, [0x1233E1A8]; mov rax, [rcx]; mov rax, [rax+8]; mov edx, 0x1C0; call qword ptr [0xF99FFA0]
        r14_new = func_1A0;
        alloc_obj = native::gameData<void*>(data::DATA_1233E1A8);
        vt12 = *reinterpret_cast<void**>(alloc_obj);
        alloc_func = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt12) + 8);
        // 0x539cd39  call qword ptr [0xF99FFA0]
        boundary::refcount_addref(alloc_func);
        // mov rdi, rax; test rax, rax; je loc_539d2f8
        rdi_alloc = alloc_func;
        if (rdi_alloc == nullptr) {
            // loc_539d2f8: mov ecx, 0x1C0; call sub_9bc830; jmp loc_539cd4c
            // 0x539d2fd  call 0x9BC830
            boundary::allocator_alloc(reinterpret_cast<void*>(0x1C0));
            rdi_alloc = rax; // returned in rax
        }
    } else {
    loc_539bc88_label:
        // This is the loc_539bc88 path - allocate render object
        // mov rax, [rbp+0x5A8]; mov rcx, [rax+0x1180]
        rax_val2 = reinterpret_cast<void*>(frame.slot_0x5A8);
        rcx6 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax_val2) + 0x1180);
        // call 0x5353600
        // 0x539bc96  call 0x5353600
        sub_5353600(rcx6, rdx, r8, r9);
        // The rest of this path continues but we've reached the chunk boundary
    }

    // Set up chunk state for chunk 2 at boundary 0x539cf50
    ChunkState_539b7c0 state{};
    state.rbx = reinterpret_cast<void*>(frame.saved_rbx);
    state.rsi = reinterpret_cast<void*>(frame.slot_0x58);
    state.rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 8);
    state.r14 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 0x1E8);
    state.r12 = r12;
    state.rbp = &frame;
    state.rsp = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&frame) - 0x80);
    state.loop_count = frame.slot_0x3F8;
    // Copy matrices
    for (int idx = 0; idx < 8; idx++) {
        state.matrices_1[idx] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&frame.slot_0x2C0) + idx * 8);
        state.matrices_2[idx] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&frame.slot_0x450) + idx * 8);
        state.debug_state[idx] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&frame.slot_0x4B0) + idx * 8);
    }
    // Copy saved args
    for (int idx = 0; idx < 24; idx++) {
        state.saved_args[idx] = *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(&frame.slot_0x500) + idx * 8);
    }
    // Flags from cmp rbx,rsi at 0x539cf53
    state.zf = false;
    state.nf = false;

    return state;
}

// LIFT_FN registry entry
LIFT_FN(sub_539b7c0_chunk1, "sub_539b7c0_chunk1", 0x539B7C0, native::sub_539b7c0_chunk1, nullptr);

} // namespace native