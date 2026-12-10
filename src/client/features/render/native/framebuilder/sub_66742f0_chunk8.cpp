// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x667a35c..0x667b27a

// include handled by master header
#include "client/features/render/native/Lift.h"

namespace native {

// Helper: guarded indirect call through 0xF99FFA0 -> vtable slot in RAX.
// The pointer in RAX at the call is vtable[slot]; call THAT pointer.
void call_vslot(Sub66742f0_C08_State& state, void* obj, int slot) {
    (void)state;
    void** vtable = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(*)(void*)>(vtable[slot])(obj);
}

// Helper: MSVC shared_ptr release (second dec INSIDE first if).
static inline void release_ctrl(void* ctrl) {
    if (!ctrl) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(ctrl) + 0x08)) != 0) return;
    void** vt = *reinterpret_cast<void***>(ctrl);
    reinterpret_cast<void(*)(void*)>(vt[0])(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(ctrl) + 0x0C)) != 0) return;
    vt = *reinterpret_cast<void***>(ctrl);
    reinterpret_cast<void(*)(void*)>(vt[1])(ctrl);
}

// Helper: release element array [first, last) stride 0x28, tag byte at +0x18.
static inline void release_elements(uint8_t* first, uint8_t* last) {
    while (first != last) {
        if (*reinterpret_cast<uint8_t*>(first + 0x18) == 2) {
            void* ctrl = *reinterpret_cast<void**>(first + 0x08);
            if (ctrl) release_ctrl(ctrl);
        }
        first += 0x28;
    }
}

// ---------------------------------------------------------------------------
// 0x667a35c..0x667a3fe: material map lookup #1 (key 0x129F8BA0) then #2 (0x129F8BB0)
// First instruction: 0x667a35c  movaps [rbp+0x200],xmm6
// ---------------------------------------------------------------------------
uint64_t sub_667a35c(Sub66742f0_C08_State& st) {
    // Load live registers from state on entry.
    uint64_t rax = st.rax, rbx = st.rbx, rcx = st.rcx, rdx = st.rdx;
    uint64_t rsi = st.rsi, rdi = st.rdi, rbp = st.rbp, r8 = st.r8;
    uint64_t r9 = st.r9, r10 = st.r10, r11 = st.r11, r12 = st.r12;
    uint64_t r13 = st.r13, r14 = st.r14, r15 = st.r15;
    uint8_t* frame = st.frame;
    if (!frame) frame = reinterpret_cast<uint8_t*>(st.rbp);
    // rbp alias for at()
    uint8_t* R = frame;

    // 0x667a35c..0x667a36c: save xmm6 to frame, set view count=1, r14=owner
    *reinterpret_cast<__m128*>(R + 0x200) = st.xmm6;
    *reinterpret_cast<uint64_t*>(R + 0x3A0) = 1;
    *reinterpret_cast<uint64_t*>(R + 0x3A8) = r14;

    // 0x667a383..0x667a38d: rax = map base, rdx = count, ecx = count*16
    rax = *reinterpret_cast<uint64_t*>(R + 0x160);
    rdx = *reinterpret_cast<uint16_t*>(R + 0x16A);
    rcx = rdx;
    rcx <<= 4;
    r8 = rax;
    if (rdx == 0) goto L667a3b5;

    // 0x667a38f..0x667a396: key1 = data[0x129F8BA0], i=0
    r9 = *reinterpret_cast<uint64_t*>(imageBase() + MAT_KEY1_RVA);
    r8 = 0;

    // 0x667a399..0x667a3ac: scan for key1
L667a399:
    r10 = *reinterpret_cast<uint64_t*>(rax + r8);
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r9) goto L667a3b2;
    r8 += 0x10;
    if (rcx != r8) goto L667a399;
    // not found
    rdx = 1;
    goto L667a3fe;

L667a3b2:
    r8 += rax; // entry pointer
L667a3b5:
    r9 = rax + rcx; // end
    if (r8 >= r9) goto L667a3fe;
    r8 = (uint32_t)(r8 - (uint64_t)rax);
    r8 >>= 4; // index
    *reinterpret_cast<uint16_t*>(R + 0x430) = (uint16_t)r8;
    *reinterpret_cast<uint8_t*>(R + 0x432) = 1;
    // 0x667a3d4..0x667a3e5: call sub_5679db0(r15, &index, &view)
    {
        uint8_t* idx = R + 0x430;
        uint8_t* view = R + 0x3A0;
        sub_5679db0(reinterpret_cast<void*>(r15), idx, view);
    }

    // 0x667a3eb..0x667a3fe: reload map, xmm stores
L667a3eb:
    rax = *reinterpret_cast<uint64_t*>(R + 0x160);
    rdx = *reinterpret_cast<uint16_t*>(R + 0x16A);
    rcx = rdx;
    rcx <<= 4;
    r8 = rax;
    // xmm stores at 0x667a3fe
L667a3fe:
    {
        __m128 x0 = *reinterpret_cast<__m128*>(R + 0x20);
        (void)x0;
    }
    // movss xmm0,[rdi+0x20]; movsd xmm1,[rdi+0x18]; movsd [rbp+0x200],xmm1; movss [rbp+0x208],xmm0; mov dword [rbp+0x20C],0x3F800000
    {
        float f0 = *reinterpret_cast<float*>(rdi + 0x20);
        double d1 = *reinterpret_cast<double*>(rdi + 0x18);
        *reinterpret_cast<double*>(R + 0x200) = d1;
        *reinterpret_cast<float*>(R + 0x208) = f0;
        *reinterpret_cast<uint32_t*>(R + 0x20C) = 0x3F800000u;
    }
    *reinterpret_cast<uint64_t*>(R + 0x3A0) = 1;
    *reinterpret_cast<uint64_t*>(R + 0x3A8) = r14;
    r8 = rax;
    if (rdx == 0) goto L667a45e;

    // 0x667a43c..0x667a45a: key2 scan
    rdx = *reinterpret_cast<uint64_t*>(imageBase() + MAT_KEY2_RVA);
    r9 = rcx;
    r8 = rax;
L667a449:
    r10 = *reinterpret_cast<uint64_t*>(r8);
    if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == rdx) goto L667a45e;
    r8 += 0x10;
    r9 -= 0x10;
    if (r9 != 0) goto L667a449;
    goto L667a493;

L667a45e:
    rcx += rax; // end
    if (r8 >= rcx) goto L667a493;
    r8 = (uint32_t)(r8 - (uint64_t)rax);
    r8 >>= 4;
    *reinterpret_cast<uint16_t*>(R + 0x430) = (uint16_t)r8;
    *reinterpret_cast<uint8_t*>(R + 0x432) = 1;
    {
        uint8_t* idx = R + 0x430;
        uint8_t* view = R + 0x3A0;
        sub_5679db0(reinterpret_cast<void*>(r15), idx, view);
    }

    // 0x667a493..0x667a4d7: xmm restore + sub_66a6190
L667a493:
    st.xmm6 = *reinterpret_cast<__m128*>(R + 0x20);
    st.xmm7 = *reinterpret_cast<__m128*>(R + 0x30);
    st.xmm8 = *reinterpret_cast<__m128*>(R + 0x40);
    st.xmm9 = *reinterpret_cast<__m128*>(R + 0x50);
    *reinterpret_cast<__m128*>(R + 0x430) = st.xmm6;
    *reinterpret_cast<__m128*>(R + 0x440) = st.xmm7;
    *reinterpret_cast<__m128*>(R + 0x450) = st.xmm8;
    *reinterpret_cast<__m128*>(R + 0x460) = st.xmm9;
    *reinterpret_cast<uint8_t*>(R + 0x470) = 0;
    rdx = *reinterpret_cast<uint64_t*>(rsi);
    {
        uint8_t* view = R + 0x3A0;
        sub_66a6190(view, reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(rbx));
    }

    // Sync state and continue at 0x667a4dc (next block lives in subsequent chunk piece).
    // For now fall through to return next_rva 0 (placeholder handled by later pieces).
    // NOTE: remaining translation continues below via appended pieces.

    // Write back registers.
    st.rax = rax; st.rbx = rbx; st.rcx = rcx; st.rdx = rdx;
    st.rsi = rsi; st.rdi = rdi; st.rbp = rbp; st.r8 = r8;
    st.r9 = r9; st.r10 = r10; st.r11 = r11; st.r12 = r12;
    st.r13 = r13; st.r14 = r14; st.r15 = r15; st.frame = frame;
    st.next_rva = 0;
    return st.next_rva;
}

#if 0
0x667a3e5  call 0x5679DB0
0x667a48d  call 0x5679DB0
0x667a4d7  call 0x66A6190
0x667a58c  call 0xE869FF0
0x667a6ed  call 0x67D4020
0x667a6fa  call 0x66A65B0
0x667a723  call qword ptr [0xF99FFA0]
0x667a739  call qword ptr [0xF99FFA0]
0x667a77b  call qword ptr [0xF99FFA0]
0x667a791  call qword ptr [0xF99FFA0]
0x667a7dd  call 0xE935700
0x667a835  call 0xE86B370
0x667a85e  call qword ptr [0xF99FFA0]
0x667a875  call qword ptr [0xF99FFA0]
0x667a90d  call 0x5679DB0
0x667a9bb  call 0x5679DB0
0x667aa12  call 0x66A6190
0x667aad5  call 0xE869FF0
0x667ac4e  call 0x67D47F0
0x667ac5b  call 0x66A66F0
0x667ac85  call qword ptr [0xF99FFA0]
0x667ac9c  call qword ptr [0xF99FFA0]
0x667ace0  call qword ptr [0xF99FFA0]
0x667acf7  call qword ptr [0xF99FFA0]
0x667ad43  call 0xE935700
0x667ad96  call qword ptr [0xF99FFA0]
0x667adad  call qword ptr [0xF99FFA0]
0x667adf3  call 0xE86B370
0x667ae1c  call qword ptr [0xF99FFA0]
0x667ae33  call qword ptr [0xF99FFA0]
0x667aec5  call 0x5679DB0
0x667af54  call 0x5679DB0
0x667afab  call 0x66A6190
0x667b06d  call 0xE869FF0
0x667b1ce  call 0x67D3850
0x667b1db  call 0x66A65B0
0x667b204  call qword ptr [0xF99FFA0]
0x667b21a  call qword ptr [0xF99FFA0]
0x667b25c  call qword ptr [0xF99FFA0]
0x667b272  call qword ptr [0xF99FFA0]
#endif

} // namespace native