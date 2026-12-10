// LIFT 0x67e2540 size 0xfe0 1.26.62.01 sub_67e2540
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e2540.h"


static_assert(sizeof(void*) == 8);
static_assert(offsetof(native::helpers::sub_67e2540_r13, f8a8) == 0x8a8, "frame f8a8");

extern "C" void sub_78ed0();
extern "C" void sub_e935700(void* rcx, std::uint64_t rdx);
extern "C" void sub_e869ff0(void* rcx, void* rdx);
extern "C" void* sub_5aba5c0(void* rcx);
extern "C" void sub_6769ee0(void* rcx, void* rdx, void* r8);
extern "C" void sub_676a670(void* rcx, void* rdx, void* r8);
extern "C" void sub_6764990(void* rcx, void* rdx);
extern "C" void sub_6792160(void* rcx, void* rdx, void* r8, void* r9, void* stack);
extern "C" void sub_1ef6f90(void* rcx, void* rdx, void* r8);
extern "C" void sub_6760a80(void* rcx, void* rdx, void* r8);
extern "C" void sub_6760e60(void* rcx, void* rdx);
extern "C" void sub_675fb30(void* rcx, void* rdx);
extern "C" void sub_675f3b0(void* rcx, void* rdx);
extern "C" void sub_6760710(void* rcx, void* rdx, void* r8);
extern "C" void sub_6765870(void* rcx, void* rdx, void* r8);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, std::uint32_t r8d);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);
extern "C" void sub_6792400(void* rcx);

namespace native::helpers {

LIFT_FN(sub_67e2540, "sub_67e2540", 0x67e2540, sub_67e2540, nullptr);

void sub_67e2540(void* self, void* a1, void* a2, void* a3, void* stackArg5) {
    // All variables declared up front so no goto can skip initialization.
    std::uint8_t stack[0x3E0] = {};
    std::uint8_t* rbp = stack + 0x80;
    void* rax = a1;
    void* rdi = self;
    void* rsi = stackArg5;
    void* rdx = *reinterpret_cast<void**>(rax);
    void* r8 = nullptr;
    void* r9 = a3;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = a2;
    void* r15 = nullptr;
    void* rbx = nullptr;
    void* rax2 = nullptr;
    void* r13b = nullptr;
    void* r14b = nullptr;
    void* cap8a8 = nullptr;
    void* cap760 = nullptr;
    void* cap868 = nullptr;
    void* cap628 = nullptr;
    void* cap778 = nullptr;
    void* cap6d0 = nullptr;
    void* cap6b8 = nullptr;
    void* cap598 = nullptr;
    void* cap10 = nullptr;
    void* cap8a8b = nullptr;
    void* cap760b = nullptr;
    void* cap868b = nullptr;
    void* cap628b = nullptr;
    void* cap778b = nullptr;
    void* cap6d0b = nullptr;
    void* cap6b8b = nullptr;
    void* cap10b = nullptr;
    void* ptr_d0 = nullptr;
    void* rcx_ptr = nullptr;
    void* rbx_ptr = nullptr;
    void* objrcx = nullptr;
    void* rcx2 = nullptr;
    void* rsi_save = nullptr;
    unsigned char al = 0;
    std::uint64_t diff = 0;
    std::uint64_t rbx_val = 0;
    std::uint64_t rcx_val = 0;
    int cl = 0;

    // 0x67e2540..0x67e257f: basic block 0
    // -> if *(a1) == 0 goto L_0x67e2f82
    // -> if *(a1) != 0 goto L_0x67e257f
    L_0x67e2540:;
    if (rdx == nullptr) goto L_0x67e2f82;

    // 0x67e257f..0x67e258c: basic block 1
    // -> if *(a2) == 0x0 goto L_0x67e2f82
    // -> if *(a2) != 0x0 goto L_0x67e258c
    L_0x67e257f:;
    if (*reinterpret_cast<void**>(r14) == nullptr) goto L_0x67e2f82;

    // 0x67e258c..0x67e25c5: basic block 2
    // mov r8,[rax+8]
    // mov dword ptr [rsp+0x20],0x41800000
    // lea rcx,[rbp+0x2B8]
    // call 0x6769EE0
    // mov r12,[rbp+0x2B8]
    // mov rax,[rbp+0x2C0]
    // mov rbx,r12
    // mov [rbp+0x2D0],rax
    // cmp r12,rax
    // je 0x67E2EEF
    // -> if ? == ? goto L_0x67e2eef
    // -> if ? != ? goto L_0x67e25c5
    L_0x67e258c:;
    r8 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8);
    *reinterpret_cast<std::uint32_t*>(stack + 0x20) = 0x41800000u;
    sub_6769ee0(reinterpret_cast<void*>(rbp + 0x2B8), rdx, r8);
    r12 = *reinterpret_cast<void**>(rbp + 0x2B8);
    rax2 = *reinterpret_cast<void**>(rbp + 0x2C0);
    rbx = r12;
    *reinterpret_cast<void**>(rbp + 0x2D0) = rax2;
    if (r12 == rax2) goto L_0x67e2eef;

    // 0x67e25c5..0x67e25dd: basic block 3
    // mov rcx,[r14]
    // mov rax,[rcx]
    // mov rax,[rax+0x48]
    // lea rdx,[rbp+0x190]
    // call qword ptr [0xF99FFA0]  ; vtable slot 4
    // mov rbx,[rbp+0x2B8]
    // mov r13,[rbp+0x2C0]
    // mov rax,r13 ; sub rax,rbx ; cmp rax,-0x20 ; je loc_67e3501
    // -> if ? == -0x20 goto L_0x67e3501
    // -> if ? != -0x20 goto L_0x67e25dd
    L_0x67e25c5:;
    {
        void* obj = *reinterpret_cast<void**>(r14);
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(*)(void*, void*)>(vtbl[9])(obj, reinterpret_cast<void*>(rbp + 0x190));
    }
    rbx = *reinterpret_cast<void**>(rbp + 0x2B8);
    r13 = *reinterpret_cast<void**>(rbp + 0x2C0);
    diff = reinterpret_cast<std::uint64_t>(r13) - reinterpret_cast<std::uint64_t>(rbx);
    if (diff == 0xFFFFFFFFFFFFFFE0ULL) goto L_0x67e3501;

    // 0x67e25dd..0x67e25fb: basic block 4
    // test rbx,rbx ; setne al
    // test r13,r13 ; sete cl
    // or cl,al
    // je 0x67E3501
    // -> if (Or ?) == 0 goto L_0x67e3501
    // -> if (Or ?) != 0 goto L_0x67e260f
    L_0x67e25dd:;
    cl = (rbx != nullptr) ? 1 : 0;
    al = (r13 == nullptr) ? 1 : 0;
    cl |= al;
    if (cl == 0) goto L_0x67e3501;

    // 0x67e260f..0x67e2623: basic block 5
    // test rbx,rbx ; setne al
    // cmp r13,rbx ; sete cl
    // or cl,al
    // je 0x67E3501
    // -> if (Or ?) == 0 goto L_0x67e3501
    // -> if (Or ?) != 0 goto L_0x67e2623
    L_0x67e260f:;
    cl = (rbx != nullptr) ? 1 : 0;
    al = (r13 == rbx) ? 1 : 0;
    cl |= al;
    if (cl == 0) goto L_0x67e3501;

    // 0x67e2623..0x67e2647: basic block 6
    // lea rax,[rbp+0x298]
    // mov [rbp+0x288],rax
    // mov rax,0x100000000
    // mov [rbp+0x290],rax
    // cmp r13,rbx
    // je short 0x67E2678
    // -> if ? == ? goto L_0x67e2678
    // -> if ? != ? goto L_0x67e2647
    L_0x67e2623:;
    *reinterpret_cast<void**>(rbp + 0x288) = reinterpret_cast<void*>(rbp + 0x298);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x290) = 0x100000000ULL;
    if (r13 == rbx) goto L_0x67e2678;

    // 0x67e2647..0x67e2660: basic block 7
    // lea r14,[rbp+0x288]
    // lea r15,[rbp-0x50]
    // -> if fallthrough goto L_0x67e2660
    L_0x67e2647:;
    r14b = reinterpret_cast<void*>(rbp + 0x288);
    r15 = reinterpret_cast<void*>(rbp - 0x50);

    // 0x67e2660..0x67e2678: basic block 8
    // mov rcx,r14 ; mov rdx,r15 ; mov r8,rbx
    // call 0x676A670
    // add rbx,0x20 ; cmp rbx,r13 ; jne short 0x67E2660
    // -> if ? != ? goto L_0x67e2660
    // -> if ? == ? goto L_0x67e2678
    L_0x67e2660:;
    sub_676a670(r14b, r15, rbx);
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x20);
    if (rbx != r13) goto L_0x67e2660;

    // 0x67e2678..0x67e26ad: basic block 9
    // lea r13,[rbp+0x268]
    // mov [rbp+0x258],r13
    // mov rax,0x100000000
    // mov [rbp+0x260],rax
    // lea rbx,[rbp+0x258]
    // lea rdx,[rbp+0x288]
    // mov rcx,rbx
    // call 0x6764990
    // lea rdx,[rsi+0xE8] ; lea r8,[rsi+0x90] ; lea r9,[rsi+8]
    // mov [rsp+0x20],rbx
    // lea rcx,[rbp-0x50]
    // call 0x6792160
    // -> if fallthrough goto L_0x67e26ce
    L_0x67e2678:;
    r13b = reinterpret_cast<void*>(rbp + 0x268);
    *reinterpret_cast<void**>(rbp + 0x258) = r13b;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x260) = 0x100000000ULL;
    rbx = reinterpret_cast<void*>(rbp + 0x258);
    sub_6764990(rbx, reinterpret_cast<void*>(rbp + 0x288));
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0xE8);
    r8 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x90);
    r9 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    *reinterpret_cast<void**>(stack + 0x20) = rbx;
    sub_6792160(reinterpret_cast<void*>(rbp - 0x50), rdx, r8, r9, rbx);

    // 0x67e26ce..0x67e274a: basic block 10 (rsi field copies + sub_5aba5c0)
    L_0x67e26ce:;
    *reinterpret_cast<std::uint32_t*>(rbp + 0x138) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x150);
    *reinterpret_cast<__m128*>(rbp + 0x128) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x140);
    *reinterpret_cast<std::uint8_t*>(rbp + 0x13C) = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x154);
    *reinterpret_cast<__m128*>(rbp + 0x140) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x158);
    *reinterpret_cast<__m128*>(rbp + 0x150) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x168);
    *reinterpret_cast<__m128*>(rbp + 0x160) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x178);
    *reinterpret_cast<__m128*>(rbp + 0x16F) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x187);
    *reinterpret_cast<std::uint16_t*>(rbp + 0x180) = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x198);
    {
        std::uint64_t idx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10) + 0x9D0;
        rbx = sub_5aba5c0(reinterpret_cast<void*>(idx));
    }

    // 0x67e274d..0x67e27a4: basic block 11
    L_0x67e274d:;
    *reinterpret_cast<__m128*>(rbp + 0x240) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x230) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x220) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x210) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x200) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1F0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1E0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1D0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1C0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1B0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x1A0) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x190) = _mm_setzero_ps();
    *reinterpret_cast<std::uint64_t*>(rbp + 0x250) = 0;

    // 0x67e27af..0x67e27c6: basic block 12 (vtable slot 2 call)
    L_0x67e27af:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }

    // 0x67e27cc..0x67e27f0: basic block 13
    L_0x67e27cc:;
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A8);
    cap8a8 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8B0);
    if (rdx == cap8a8) goto L_0x67e27f0;

    // 0x67e27dc..0x67e2804: basic block 14
    L_0x67e27dc:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbp + 0x180);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A8) =
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 2);
    goto L_0x67e2804;

    // 0x67e27f0..0x67e2804: basic block 15
    L_0x67e27f0:;
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A0),
                rdx, reinterpret_cast<void*>(rbp + 0x180));

    // 0x67e2804..0x67e286b: basic block 16
    L_0x67e2804:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A8);
        eax -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8A0);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0x1A0) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    r8 = reinterpret_cast<void*>(rbp + 0x128);
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x758);
    cap760 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x760);
    if (rdx == cap760) goto L_0x67e28df;

    // 0x67e286b..0x67e28ec: basic block 17
    L_0x67e286b:;
    {
        void* src = reinterpret_cast<void*>(rbp + 0x150);
        std::int32_t ecx = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(r8) + 0x10);
        *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x10) = ecx;
        *reinterpret_cast<__m128*>(rdx) = *reinterpret_cast<__m128*>(r8);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(rbp + 0x13C);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x14) = cl;
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x18) = *reinterpret_cast<float*>(rbp + 0x140);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x1C) = *reinterpret_cast<float*>(rbp + 0x144);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x20) = *reinterpret_cast<float*>(rbp + 0x148);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x24) = *reinterpret_cast<float*>(rbp + 0x14C);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x28) = *reinterpret_cast<__m128*>(src);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x38) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(src) + 0x10);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x47) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(src) + 0x1F);
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x758) =
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x758)) + 0x58);
    goto L_0x67e28ec;

    // 0x67e28df..0x67e28ec: basic block 18
    L_0x67e28df:;
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x750), rdx, r8);

    // 0x67e28ec..0x67e296a: basic block 19
    L_0x67e28ec:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0x190) = 0x4001ULL;
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x758);
        eax -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x750);
        eax >>= 3;
        eax *= 0xFFFF8BA3;
        eax -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0x1BC) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x860);
    cap868 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x868);
    if (rdx == cap868) goto L_0x67e296a;

    // 0x67e295e..0x67e2977: basic block 20
    L_0x67e295e:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x860) = rdx;
    goto L_0x67e2977;

    // 0x67e296a..0x67e2977: basic block 21
    L_0x67e296a:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x858), rdx);

    // 0x67e2977..0x67e29e1: basic block 22
    L_0x67e2977:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    {
        std::int32_t eax = ~(*reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x858));
        eax += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x860);
        *reinterpret_cast<std::int16_t*>(rbp + 0x1A6) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x620);
    cap628 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x628);
    if (rdx == cap628) goto L_0x67e29e1;

    // 0x67e29d5..0x67e29ee: basic block 23
    L_0x67e29d5:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x620) = rdx;
    goto L_0x67e29ee;

    // 0x67e29e1..0x67e29ee: basic block 24
    L_0x67e29e1:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x618), rdx);

    // 0x67e29ee..0x67e2a3b: basic block 25
    L_0x67e29ee:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    {
        std::int32_t eax = ~(*reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x618));
        eax += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x620);
        *reinterpret_cast<std::int16_t*>(rbp + 0x1D6) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    r14b = reinterpret_cast<void*>(rbp + 0xD0);
    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x648), r14b);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }

    // 0x67e2a3b..0x67e2a89: basic block 26
    L_0x67e2a3b:;
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x650);
        eax -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x648);
        eax >>= 3;
        eax *= 0xFFFF8E39;
        eax -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0x1D2) = static_cast<std::int16_t>(eax);
    }
    rdx = reinterpret_cast<void*>(rbp + 0x78);
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x780), rdx);

    // 0x67e2a9d..0x67e2abf: basic block 27
    L_0x67e2a9d:;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x190) = 0xA005009ULL;
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x788);
        eax -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x780);
        eax >>= 3;
        eax *= 0xFFFF8BA3;
        eax -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0x1B8) = static_cast<std::int16_t>(eax);
    }

    // 0x67e2ac6..0x67e2ae2: basic block 28
    L_0x67e2ac6:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    r15 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x770);
    cap778 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x778);
    if (r15 == cap778) goto L_0x67e2b27;

    // 0x67e2af2..0x67e2b3b: basic block 29
    L_0x67e2af2:;
    *reinterpret_cast<void**>(r15) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbp) - 0x10);
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + 8), reinterpret_cast<void*>(rbp - 8));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(r15) + 0x80) = *reinterpret_cast<void**>(rbp + 0x70);
    *reinterpret_cast<std::uint64_t*>(rbp + 0x70) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x770) =
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x770)) + 0x88);
    goto L_0x67e2b3b;

    // 0x67e2b27..0x67e2b3b: basic block 30
    L_0x67e2b27:;
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x768), r15,
                reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbp) - 0x10));

    // 0x67e2b3b..0x67e2b92: basic block 31
    L_0x67e2b3b:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x770);
        eax -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x768);
        eax >>= 3;
        eax *= 0xFFFFF0F1;
        eax -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0x1BA) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C8);
    cap6d0 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6D0);
    if (rdx == cap6d0) goto L_0x67e2bae;

    // 0x67e2ba2..0x67e2bbb: basic block 32
    L_0x67e2ba2:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C8) = rdx;
    goto L_0x67e2bbb;

    // 0x67e2bae..0x67e2bbb: basic block 33
    L_0x67e2bae:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C0), rdx);

    // 0x67e2bbb..0x67e2c24: basic block 34
    L_0x67e2bbb:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0x190) = 0xA107009ULL;
    {
        std::int32_t eax = ~(*reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C0));
        eax += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6C8);
        *reinterpret_cast<std::int16_t*>(rbp + 0x1C8) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B0);
    cap6b8 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B8);
    if (rdx == cap6b8) goto L_0x67e2c30;

    // 0x67e2c24..0x67e2c3d: basic block 35
    L_0x67e2c24:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B0) = rdx;
    goto L_0x67e2c3d;

    // 0x67e2c30..0x67e2c3d: basic block 36
    L_0x67e2c30:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6A8), rdx);

    // 0x67e2c3d..0x67e2c9b: basic block 37
    L_0x67e2c3d:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    {
        std::int32_t eax = ~(*reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6A8));
        eax += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x6B0);
        *reinterpret_cast<std::int16_t*>(rbp + 0x1CA) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x590);
    cap598 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x598);
    if (rax == cap598) goto L_0x67e2cc6;

    // 0x67e2c9b..0x67e2cdd: basic block 38
    L_0x67e2c9b:;
    *reinterpret_cast<void**>(rax) = reinterpret_cast<std::uint8_t*>(rax) + 0x10;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8) = reinterpret_cast<void*>(0x100000000ULL);
    sub_6764990(rax, reinterpret_cast<void*>(rbp - 0x50));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x590) =
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x590)) + 0x30);
    goto L_0x67e2cdd;

    // 0x67e2cc6..0x67e2cdd: basic block 39
    L_0x67e2cc6:;
    sub_6765870(rbx, rax, reinterpret_cast<void*>(rbp - 0x50));

    // 0x67e2cdd..0x67e2d4f: basic block 40
    L_0x67e2cdd:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    *reinterpret_cast<std::uint64_t*>(rbp + 0x190) = 0x20A307009ULL;
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x590);
        eax -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x588);
        eax >>= 4;
        eax *= 0xFFFFAAAB;
        eax -= 1;
        *reinterpret_cast<std::int16_t*>(rbp + 0x1E2) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8);
    cap10 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x10);
    if (rax == cap10) goto L_0x67e2d6e;

    // 0x67e2d4f..0x67e2d81: basic block 41
    L_0x67e2d4f:;
    sub_eec6ec0(rax, reinterpret_cast<void*>(rbp + 0x190), 0xC8);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8) =
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8)) + 0xC8);
    goto L_0x67e2d81;

    // 0x67e2d6e..0x67e2d81: basic block 42
    L_0x67e2d6e:;
    sub_5aba6d0(rbx, rax, reinterpret_cast<void*>(rbp + 0x190));

    // 0x67e2d81..0x67e2db2: basic block 43
    L_0x67e2d81:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2DF));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    if (*reinterpret_cast<unsigned char*>(rbp + 0x110) != 1) goto L_0x67e2df5;

    // 0x67e2db2..0x67e2de1: basic block 44
    L_0x67e2db2:;
    rdx = *reinterpret_cast<void**>(rbp + 0xE0);
    ptr_d0 = *reinterpret_cast<void**>(rbp + 0xD0);
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) - reinterpret_cast<std::uint8_t*>(ptr_d0));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000ULL) goto L_0x67e2de1;
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(ptr_d0) - 8);
    rcx_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(ptr_d0) - 8);
    rcx_val = reinterpret_cast<std::uint64_t>(rcx_ptr) - reinterpret_cast<std::uint64_t>(rax);
    if (rcx_val >= 0x20ULL) goto L_0x67e3506;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) | 0x27);
    rbx = rax;

    // 0x67e2de1..0x67e2df5: basic block 45
    L_0x67e2de1:;
    sub_e935700(rbx, reinterpret_cast<std::uint64_t>(rdx));
    *reinterpret_cast<__m128*>(r14b) = _mm_setzero_ps();
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r14b) + 0x10) = 0;

    // 0x67e2df5..0x67e2e11: basic block 46
    L_0x67e2df5:;
    sub_6792400(reinterpret_cast<void*>(rbp - 0x50));
    rbx = *reinterpret_cast<void**>(rbp + 0x258);
    r14b = reinterpret_cast<void*>(static_cast<std::uint64_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x260)));
    if (r14b == nullptr) goto L_0x67e2e4f;
    r14b = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14b) << 5);
    r15 = nullptr;
    goto L_0x67e2e29;

    // 0x67e2e20..0x67e2e29: basic block 47
    L_0x67e2e20:;
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + 0x20);
    if (r14b == r15) goto L_0x67e2e48;

    // 0x67e2e29..0x67e2e48: basic block 48
    L_0x67e2e29:;
    objrcx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + reinterpret_cast<std::size_t>(r15) + 8);
    if (objrcx == nullptr) goto L_0x67e2e20;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(objrcx) + 0xC)) != 0) goto L_0x67e2e20;

    // 0x67e2e39..0x67e2e48: basic block 49
    L_0x67e2e39:;
    {
        void** vtbl = *reinterpret_cast<void***>(objrcx);
        reinterpret_cast<void(*)(void*)>(vtbl[1])(objrcx);
    }
    goto L_0x67e2e20;

    // 0x67e2e48..0x67e2e4f: basic block 50
    L_0x67e2e48:;
    rbx = *reinterpret_cast<void**>(rbp + 0x258);

    // 0x67e2e4f..0x67e2e60: basic block 51
    L_0x67e2e4f:;
    if (r13b == rbx) goto L_0x67e2e71;
    rcx2 = native::gameData<void*>(0x1233E1A8);
    if (rbx == nullptr) goto L_0x67e2e71;

    // 0x67e2e60..0x67e2e71: basic block 52
    L_0x67e2e60:;
    {
        void* obj = rcx2;
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<unsigned char(*)(void*, void*)>(vtbl[2])(obj, rbx);
    }

    // 0x67e2e71..0x67e2e99: basic block 53
    L_0x67e2e71:;
    rbx = *reinterpret_cast<void**>(rbp + 0x288);
    r14b = reinterpret_cast<void*>(static_cast<std::uint64_t>(*reinterpret_cast<std::uint32_t*>(rbp + 0x290)));
    if (r14b == nullptr) goto L_0x67e2ebf;
    r14b = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(r14b) << 5);
    r15 = nullptr;
    goto L_0x67e2e99;

    // 0x67e2e90..0x67e2e99: basic block 54
    L_0x67e2e90:;
    r15 = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(r15) + 0x20);
    if (r14b == r15) goto L_0x67e2eb8;

    // 0x67e2e99..0x67e2eb8: basic block 55
    L_0x67e2e99:;
    objrcx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + reinterpret_cast<std::size_t>(r15) + 8);
    if (objrcx == nullptr) goto L_0x67e2e90;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(objrcx) + 0xC)) != 0) goto L_0x67e2e90;

    // 0x67e2ea9..0x67e2eb8: basic block 56
    L_0x67e2ea9:;
    {
        void** vtbl = *reinterpret_cast<void***>(objrcx);
        reinterpret_cast<void(*)(void*)>(vtbl[1])(objrcx);
    }
    goto L_0x67e2e90;

    // 0x67e2eb8..0x67e2ebf: basic block 57
    L_0x67e2eb8:;
    rbx = *reinterpret_cast<void**>(rbp + 0x288);

    // 0x67e2ebf..0x67e2ed7: basic block 58
    L_0x67e2ebf:;
    {
        void* rax = reinterpret_cast<void*>(rbp + 0x298);
        if (rax == rbx) goto L_0x67e2ee8;
    }
    {
        void* rcx = native::gameData<void*>(0x1233E1A8);
        if (rbx == nullptr) goto L_0x67e2ee8;
    }

    // 0x67e2ed7..0x67e2ee8: basic block 59
    L_0x67e2ed7:;
    {
        void* obj = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<unsigned char(*)(void*, void*)>(vtbl[2])(obj, rbx);
    }

    // 0x67e2ee8..0x67e2eef: basic block 60
    L_0x67e2ee8:;
    rbx = *reinterpret_cast<void**>(rbp + 0x2B8);

    // 0x67e2eef..0x67e2f3e: basic block 61
    L_0x67e2eef:;
    if (rbx == nullptr) goto L_0x67e2f75;
    r14b = *reinterpret_cast<void**>(rbp + 0x2C0);
    if (rbx != r14b) goto L_0x67e2f19;
    goto L_0x67e2f3e;

    // 0x67e2f10..0x67e2f19: basic block 62
    L_0x67e2f10:;
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x20);
    if (rbx == r14b) goto L_0x67e2f37;

    // 0x67e2f19..0x67e2f37: basic block 63
    L_0x67e2f19:;
    objrcx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8);
    if (objrcx == nullptr) goto L_0x67e2f10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(objrcx) + 0xC)) != 0) goto L_0x67e2f10;

    // 0x67e2f28..0x67e2f37: basic block 64
    L_0x67e2f28:;
    {
        void** vtbl = *reinterpret_cast<void***>(objrcx);
        reinterpret_cast<void(*)(void*)>(vtbl[1])(objrcx);
    }
    goto L_0x67e2f10;

    // 0x67e2f37..0x67e2f3e: basic block 65
    L_0x67e2f37:;
    rbx = *reinterpret_cast<void**>(rbp + 0x2B8);

    // 0x67e2f3e..0x67e2f51: basic block 66
    L_0x67e2f3e:;
    rdx = *reinterpret_cast<void**>(rbp + 0x2C8);
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) - reinterpret_cast<std::uint8_t*>(rbx));
    if (reinterpret_cast<std::uint64_t>(rdx) < 0x1000ULL) goto L_0x67e2f6d;

    // 0x67e2f51..0x67e2f6d: basic block 67
    L_0x67e2f51:;
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) - 8);
    rbx_ptr = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) - 8);
    rbx_val = reinterpret_cast<std::uint64_t>(rbx_ptr) - reinterpret_cast<std::uint64_t>(rax);
    if (rbx_val >= 0x20ULL) goto L_0x67e3506;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint64_t>(rdx) | 0x27);
    rbx = rax;

    // 0x67e2f6d..0x67e2f75: basic block 68
    L_0x67e2f6d:;
    sub_e935700(rbx, reinterpret_cast<std::uint64_t>(rdx));

    // 0x67e2f75..0x67e2f82: basic block 69
    L_0x67e2f75:;
    if (r12 != *reinterpret_cast<void**>(rbp + 0x2D0)) goto L_0x67e34ed;

    // 0x67e2f82..0x67e2fd5: basic block 70
    L_0x67e2f82:;
    {
        std::uint64_t idx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10) + 0x9D0;
        rdi = sub_5aba5c0(reinterpret_cast<void*>(idx));
    }
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x198);
    *reinterpret_cast<__m128*>(rbp + 0x60) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x50) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x40) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x30) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x20) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x10) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp + 0x00) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x10) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x20) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x30) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x40) = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(rbp - 0x50) = _mm_setzero_ps();
    *reinterpret_cast<std::uint64_t*>(rbp + 0x70) = 0;

    // 0x67e2fd5..0x67e2ff1: basic block 71 (vtable slot 2 call)
    L_0x67e2fd5:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }

    // 0x67e2ff1..0x67e3011: basic block 72
    L_0x67e2ff1:;
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A8);
    cap8a8b = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8B0);
    if (rdx == cap8a8b) goto L_0x67e3011;

    // 0x67e3001..0x67e3021: basic block 73
    L_0x67e3001:;
    *reinterpret_cast<std::uint16_t*>(rdx) = *reinterpret_cast<std::uint16_t*>(rbx);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A8) =
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 2);
    goto L_0x67e3021;

    // 0x67e3011..0x67e3021: basic block 74
    L_0x67e3011:;
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A0),
                rdx, rbx);

    // 0x67e3021..0x67e3084: basic block 75
    L_0x67e3021:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x140);
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A8);
        eax -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x8A0);
        eax >>= 1;
        eax -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x40) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x758);
    cap760b = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x760);
    if (rdx == cap760b) goto L_0x67e30f9;

    // 0x67e3084..0x67e3109: basic block 76
    L_0x67e3084:;
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x10);
        *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x10) = eax;
        *reinterpret_cast<__m128*>(rdx) = *reinterpret_cast<__m128*>(rbx);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x154);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x14) = cl;
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x18) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x158);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x1C) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x15C);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x20) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x160);
        *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x24) = *reinterpret_cast<float*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x164);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x28) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x168);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x38) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x178);
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rdx) + 0x47) = *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x187);
    }
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x758) =
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x758)) + 0x58);
    goto L_0x67e3109;

    // 0x67e30f9..0x67e3109: basic block 77
    L_0x67e30f9:;
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x750), rdx, rbx);

    // 0x67e3109..0x67e3174: basic block 78
    L_0x67e3109:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x4001ULL;
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x758);
        eax -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x750);
        eax >>= 3;
        eax *= 0xFFFF8BA3;
        eax -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x24) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x860);
    cap868b = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x868);
    if (rdx == cap868b) goto L_0x67e3180;

    // 0x67e3174..0x67e318D: basic block 79
    L_0x67e3174:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x860) = rdx;
    goto L_0x67e318D;

    // 0x67e3180..0x67e318D: basic block 80
    L_0x67e3180:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x858), rdx);

    // 0x67e318D..0x67e31e7: basic block 81
    L_0x67e318D:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    {
        std::int32_t eax = ~(*reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x858));
        eax += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x860);
        *reinterpret_cast<std::int16_t*>(rbp - 0x3A) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x620);
    cap628b = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x628);
    if (rdx == cap628b) goto L_0x67e31f3;

    // 0x67e31e7..0x67e3200: basic block 82
    L_0x67e31e7:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x620) = rdx;
    goto L_0x67e3200;

    // 0x67e31f3..0x67e3200: basic block 83
    L_0x67e31f3:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x618), rdx);

    // 0x67e3200..0x67e3260: basic block 84
    L_0x67e3200:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0xE8);
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0x8004009ULL;
    {
        std::int32_t eax = ~(*reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x618));
        eax += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x620);
        *reinterpret_cast<std::int16_t*>(rbp - 0x0A) = static_cast<std::int16_t>(eax);
    }
    r14b = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x648);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    sub_675fb30(r14b, rbx);
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }

    // 0x67e3260..0x67e32fd: basic block 85
    L_0x67e3260:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x90);
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x650);
        eax -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x648);
        eax >>= 3;
        eax *= 0xFFFF8E39;
        eax -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x0E) = static_cast<std::int16_t>(eax);
    }
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x780), rdx);
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x788);
        eax -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x780);
        eax >>= 3;
        eax *= 0xFFFF8BA3;
        eax -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x28) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x770);
    cap778b = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x778);
    if (rbx == cap778b) goto L_0x67e3338;

    // 0x67e32fd..0x67e334F: basic block 86
    L_0x67e32fd:;
    *reinterpret_cast<void**>(rbx) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 8), reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x10));
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x80) = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x88);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi) + 0x88) = nullptr;
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x770) =
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x770)) + 0x88);
    goto L_0x67e334F;

    // 0x67e3338..0x67e334F: basic block 87
    L_0x67e3338:;
    rsi = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rsi) + 8);
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x768), rbx, rsi);

    // 0x67e334F..0x67e33c6: basic block 88
    L_0x67e334F:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0xA007009ULL;
    {
        std::int32_t eax = *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x770);
        eax -= *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x768);
        eax >>= 3;
        eax *= 0xFFFFF0F1;
        eax -= 1;
        *reinterpret_cast<std::int16_t*>(rbp - 0x26) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C8);
    cap6d0b = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6D0);
    if (rdx == cap6d0b) goto L_0x67e33c6;

    // 0x67e33ba..0x67e33D3: basic block 89
    L_0x67e33ba:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C8) = rdx;
    goto L_0x67e33D3;

    // 0x67e33c6..0x67e33D3: basic block 90
    L_0x67e33c6:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C0), rdx);

    // 0x67e33D3..0x67e342d: basic block 91
    L_0x67e33D3:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    {
        std::int32_t eax = ~(*reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C0));
        eax += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6C8);
        *reinterpret_cast<std::int16_t*>(rbp - 0x18) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rdx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B0);
    cap6b8b = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B8);
    if (rdx == cap6b8b) goto L_0x67e3439;

    // 0x67e342d..0x67e3449: basic block 92
    L_0x67e342d:;
    rdx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdx) + 1);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B0) = rdx;
    goto L_0x67e3449;

    // 0x67e3439..0x67e3449: basic block 93
    L_0x67e3439:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6A8), rdx);

    // 0x67e3449..0x67e34a5: basic block 94
    L_0x67e3449:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }
    *reinterpret_cast<std::uint64_t*>(rbp - 0x50) = 0xA307009ULL;
    {
        std::int32_t eax = ~(*reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6A8));
        eax += *reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0x6B0);
        *reinterpret_cast<std::int16_t*>(rbp - 0x16) = static_cast<std::int16_t>(eax);
    }
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, 0x4A);
        *reinterpret_cast<unsigned char*>(rbp + 0x2DF) = al;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 8);
    cap10b = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 0x10);
    if (rax == cap10b) goto L_0x67e34c1;

    // 0x67e34a5..0x67e34D1: basic block 95
    L_0x67e34a5:;
    sub_eec6ec0(rax, reinterpret_cast<void*>(rbp - 0x50), 0xC8);
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 8) =
        reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi) + 8)) + 0xC8);
    goto L_0x67e34D1;

    // 0x67e34c1..0x67e34D1: basic block 96
    L_0x67e34c1:;
    sub_5aba6d0(rdi, rax, reinterpret_cast<void*>(rbp - 0x50));

    // 0x67e34D1..0x67e34ed: basic block 97
    L_0x67e34D1:;
    {
        void* obj = native::gameData<void*>(0x1233E1B0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        al = reinterpret_cast<unsigned char(*)(void*, unsigned char)>(vtbl[2])(obj, *reinterpret_cast<unsigned char*>(rbp + 0x2D0));
        *reinterpret_cast<unsigned char*>(rbp + 0x2D0) = al;
    }

    // 0x67e34ed: basic block 98
    L_0x67e34ed:;
    return;

    // 0x67e3501: basic block 99
    L_0x67e3501:;
    sub_78ed0();
    return;

    // 0x67e3506: basic block 100
    L_0x67e3506:;
    *reinterpret_cast<void**>(stack + 0x20) = nullptr;
    {
        void* obj = native::gameData<void*>(0xF9A8C78);
        reinterpret_cast<void(*)()>(obj)();
    }
    return;
}

} // namespace native::helpers
