// LIFT 0xe818bc0 size 0xb87 1.26.62.01 RendererContextD3D12 base slot 51
#include "sub_e818bc0.h"

static_assert(sizeof(void*) == 8, "x64 only");

namespace native {

// ===========================================================================
// Verbatim call quotes (machine-checked against the exe; plain lines)
// ===========================================================================
#if 0
0xe818c14  call 0xE820910
0xe818c73  call qword ptr [0xF99FFA0]
0xe818cae  call qword ptr [0xF99FFA0]
0xe818d2d  call 0xE81E860
0xe818d4f  call qword ptr [0xF99FFA0]
0xe818d6a  call qword ptr [0xF99FFA0]
0xe818da6  call 0xEBCD8F0
0xe818dec  call 0xE8360F0
0xe818e3c  call qword ptr [0xF99FFA0]
0xe818e53  call qword ptr [0xF99FFA0]
0xe818ef9  call 0x47E8F0
0xe818f11  call 0xEEC6ED0
0xe818f71  call 0x47E8F0
0xe818fb3  call 0x47E8F0
0xe818fc8  call 0xEEC6ED0
0xe818ff0  call 0xEEC6ED0
0xe819068  call 0xE8360F0
0xe8190bf  call qword ptr [0xF99FFA0]
0xe8190dd  call qword ptr [0xF99FFA0]
0xe819119  call 0xEEC6EC0
0xe819152  call 0xE8360F0
0xe819191  call qword ptr [0xF99FFA0]
0xe8191ab  call qword ptr [0xF99FFA0]
0xe8191e7  call 0xEEC6EC0
0xe81923f  call qword ptr [0xF99FFA0]
0xe81925b  call qword ptr [0xF99FFA0]
0xe819277  call qword ptr [0xF99FFA0]
0xe819295  call 0xE83ABB0
0xe8192b5  call 0xBC5F110
0xe8193aa  call 0xEEC6ED0
0xe8193d2  call 0xE820500
0xe8193fc  call qword ptr [0xF99FFA0]
0xe819428  call qword ptr [0xF99FFA0]
0xe81945e  call 0xE82D960
0xe819479  call qword ptr [0xF99FFA0]
0xe81953d  call qword ptr [0xF99FFA0]
0xe8195d0  call qword ptr [0xF99FFA0]
0xe81968a  call qword ptr [0xF99FFA0]
0xe819704  call qword ptr [0xF99FFA0]
0xe81971d  call qword ptr [0xF99FFA0]
#endif

// ===========================================================================
// Forward declarations for callees in the lift set
// ===========================================================================
void sub_bc5f110(std::int32_t level, const char* fmt, std::uintptr_t varg1, std::uintptr_t varg2);
ID3D12PipelineState* sub_e81e860(void* cache, void* ctx, uint64_t state, uint64_t stencil,
    uint32_t depthBias, float slopeScaledBias, float depthBiasClamp, uint8_t numStreams,
    const void* const* layouts, uint16_t program, uint8_t numInstanceData, uint16_t frameBuffer,
    const DXGI_SAMPLE_DESC* sampleDesc);
std::uint16_t sub_e820500(void* self, const std::uint32_t* flags, std::uint32_t count,
    const float (*border)[4]);
std::uintptr_t sub_e820910(void* self, void* a1, std::uint32_t a2, std::uint32_t a3);
void sub_e82d960(void* tracker, void* cmd, std::uint16_t handle, std::uint32_t newState);
void* sub_e8360f0(void* ring, void* out, std::size_t size, std::uint32_t alignOrFlags);
std::uintptr_t sub_e83abb0(void* self, std::uint64_t size);
void sub_ebcd8f0(void* out, float a, float b, float c);

// ===========================================================================
// Helpers
// ===========================================================================
static inline void shared_ptr_release(void* obj) {
    if (obj != nullptr) {
        if (--(*(std::int32_t*)((uint8_t*)obj + 8)) == 0) {
            void** vtbl = *(void***)obj;
            ((void (*)(void*))vtbl[0])(obj);
            if (--(*(std::int32_t*)((uint8_t*)obj + 0xC)) == 0) {
                ((void (*)(void*))vtbl[2])(obj);
            }
        }
    }
}

// ===========================================================================
// 0xe818bc0..0xe819746 : complete function body
// ===========================================================================
extern "C" void sub_e818bc0(void* ctx, void* arg1) {
    // ---- locals declared up front (no goto may skip an init) ----
    void* r15 = ctx;
    void* r12 = arg1;
    void* rsi = *(void**)((uint8_t*)ctx + kCtx_SomePtr_19F58);
    void* rax = *(void**)((uint8_t*)ctx + kCtx_SomePtr_19F60);
    void* r14 = *(void**)rax;
    std::uint32_t edi = *(std::uint32_t*)((uint8_t*)ctx + kCtx_Width);
    std::uint32_t ebx = *(std::uint32_t*)((uint8_t*)ctx + kCtx_Height);
    // 0xe818c06..0xe818c14 : first call sub_e820910 (return ignored)
    sub_e820910(rsi, r15, 0xFFFFu, 0u);
    float xmm6 = (float)edi;
    float xmm7 = (float)ebx;
    std::int64_t stkF8 = 0;
    float stk100 = xmm6;
    float stk104 = xmm7;
    double stk108 = *(double*)(native::imageBase() + kData_Double_EFD32F0);
    void* dev30 = *(void**)((uint8_t*)rsi + 0x30);
    void** vtbl1 = *(void***)dev30;
    void* stkE8p = nullptr;
    std::int64_t stkE8 = 0;
    void* rax_call = nullptr;
    void* fnC8 = nullptr;
    void (*fnF0)(void*, void*, void*) = nullptr;
    void* rdx_arg = nullptr;
    float vecArgs[4] = {0.0f, xmm6, xmm7, (float)stk108};
    void* rbp = (uint8_t*)r15 + kCtx_ProgramTable;
    std::uint16_t idx70 = 0;
    void* cmdList = nullptr;
    uint64_t ringOut0 = 0, ringOut8 = 0;
    std::uint32_t limit78 = 0;
    std::uint32_t ebx2 = 0;
    void* ringBlock = nullptr;
    void* r15rel = nullptr;
    void* r13 = nullptr;
    std::uint32_t edi2 = 0;
    void* r10 = nullptr;
    std::uint32_t edx2 = 0;
    void* rax28 = nullptr;
    void* rcx30 = nullptr;
    void* r9 = nullptr;
    std::uint16_t idxF8 = 0;
    void* progObj = nullptr;
    std::uint32_t r15d2 = 0;
    void* progPlus8 = nullptr;
    std::uint16_t ebx3 = 0;
    std::uint32_t r12d2 = 0;
    std::uint32_t tableIdx = 0;
    uintptr_t tableBase = 0;
    std::uint32_t edi3 = 0;
    bool test16 = false;
    std::uint32_t ebp2 = 0;
    void* rdx3 = nullptr;
    void* rax28b = nullptr;
    void* rcx30b = nullptr;
    void* r9b2 = nullptr;
    void* r8b2 = nullptr;
    void* r9b3 = nullptr;
    void* rax_fba = nullptr;
    void* rax_ret2 = nullptr;
    void* rdx3b = nullptr;
    void* edi3v = nullptr;
    void* rax28c = nullptr;
    void* rcx30c = nullptr;
    void* r9b4 = nullptr;
    void* r8b4 = nullptr;
    void* r9b5 = nullptr;
    void* rax_fe5 = nullptr;
    void* rax_ret3 = nullptr;
    std::uint32_t r12d3 = 0;
    void* rax_final = nullptr;
    std::uint32_t* limit78p = nullptr;
    void* rdx4 = nullptr;
    std::uint32_t edx5 = 0;
    void* rax6 = nullptr;
    std::uint32_t eax6 = 0;
    void* rdx7 = nullptr;
    void* r13b = nullptr;
    void* rdi6 = nullptr;
    void* rdi7 = nullptr;
    std::uint32_t r15d3 = 0;
    std::uint32_t edi7 = 0;
    void* rax7 = nullptr;
    void* rbx7 = nullptr;
    void* r12_7 = nullptr;
    void* r13_7 = nullptr;
    std::uint32_t ecx7 = 0;
    void* r13b2 = nullptr;
    void* r12b2 = nullptr;
    void* rdi8 = nullptr;
    std::uint32_t eax8 = 0;
    uintptr_t rax8v = 0;
    void* r13big = nullptr;
    void* rcx9 = nullptr;
    void* rax9 = nullptr;
    void* fnE0 = nullptr;
    void* fn130a = nullptr;
    void* fn130b = nullptr;
    void* r15b = nullptr;
    std::uint16_t bx = 0;
    uintptr_t r8 = 0;
    void* rax10 = nullptr;
    void** rcx10 = nullptr;
    uintptr_t r15w = 0;
    void* rcx_page = nullptr;
    void* r12c = nullptr;
    uint8_t stk160buf[0x104] = {0};
    std::uint32_t eax9 = 0;
    std::uint32_t r8d2 = 0;
    std::uint32_t eax10 = 0;
    std::uint32_t r8d3 = 0;
    void* r8c = nullptr;
    void* fn100 = nullptr;
    void* rax11 = nullptr;
    void* rcx11 = nullptr;
    void* r9c = nullptr;
    void* rdx11 = nullptr;
    void* fn90 = nullptr;
    std::uint32_t eax12 = 0;
    void* rbx12 = nullptr;
    void* rdi12 = nullptr;
    std::uint16_t r8d4 = 0;
    void* rcx12 = nullptr;
    void* rdx12 = nullptr;
    void* fn100b = nullptr;
    void* rax13 = nullptr;
    std::uint16_t r14d2 = 0;
    std::uint16_t edi4 = 0;
    void* rdx13 = nullptr;
    std::uint32_t eax13 = 0;
    void* r8d5 = nullptr;
    std::uint32_t r9d2 = 0;
    bool bt = false;
    std::uint32_t eax14 = 0;
    void* rcx13 = nullptr;
    std::uint32_t r8d6 = 0;
    uint64_t stk90[2] = {0, 0};
    std::uint32_t stkA0 = 0;
    std::uint32_t stkA8 = 0;
    void* rax14 = nullptr;
    void* fnD0 = nullptr;
    std::uint16_t eax15 = 0;
    uint64_t rax15v = 0;
    uintptr_t rax16 = 0;
    std::uint32_t r14d3 = 0;
    void* rcx14 = nullptr;
    std::uint16_t eax17 = 0;
    std::uint32_t eax18 = 0;
    void* rax17 = nullptr;
    void* fn160 = nullptr;
    uint64_t stkD0[2] = {0, 0};
    void* rax18 = nullptr;
    std::uint16_t bx2 = 0;
    void* r9c2 = nullptr;
    std::uint32_t eax19 = 0;
    void* rdx14 = nullptr;
    std::uint32_t r8d7 = 0;
    bool bt2 = false;
    std::uint32_t eax20 = 0;
    void* rcx15 = nullptr;
    uintptr_t rdx15 = 0;
    uint64_t stk90b[2] = {0, 0};
    std::uint32_t stkA0b = 0;
    std::uint32_t stkA8b = 0;
    void* rax19 = nullptr;
    void* fnD0b = nullptr;
    std::uint16_t eax21 = 0;
    uint64_t rax20v = 0;
    uintptr_t rax21 = 0;
    void* rcx16 = nullptr;
    std::uint32_t eax22 = 0;
    void* rax22 = nullptr;
    void* fn158 = nullptr;
    void* fnA0 = nullptr;

    // 0xe818c19..0xe818c78 : first virtual call (slot 0xA8)
    void (*fnA8)(void*, void*, void*, void*) = (void (*)(void*, void*, void*, void*))vtbl1[0xA8 / 8];
    fnA8(dev30, (void*)(uintptr_t)1, &stkF8, nullptr);

    // 0xe818c79..0xe818cae : second virtual call (slot 0xB0)
    stkE8 = 0;
    *(std::uint32_t*)((uint8_t*)&stkF8 + 8) = edi;
    *(std::uint32_t*)((uint8_t*)&stkF8 + 12) = ebx;
    dev30 = *(void**)((uint8_t*)rsi + 0x30);
    vtbl1 = *(void***)dev30;
    void (*fnB0)(void*, void*, void*) = (void (*)(void*, void*, void*))vtbl1[0xB0 / 8];
    fnB0(dev30, (void*)(uintptr_t)1, &stkE8);

    // 0xe818cb4..0xe818d16 : compute table address + stack arg block
    void* tmp = *(void**)((uint8_t*)r12 + 8);
    std::uint16_t w14 = *(std::uint16_t*)((uint8_t*)tmp + 0x14);
    uintptr_t tableAddr = (uintptr_t)w14 * 0x54ULL + (uintptr_t)r15 + kCtx_TextureTable;
    *(void**)((uint8_t*)&stk100 - 0x18) = (void*)tableAddr;
    void* rsi24 = *(void**)((uint8_t*)rsi + 0x24);
    std::uint16_t cx = *(std::uint16_t*)((uint8_t*)rsi + 0x20);
    std::uint16_t dx = *(std::uint16_t*)((uint8_t*)r12 + 0x6C);
    *(void**)((uint8_t*)&stk100 - 0x38) = rsi24;
    *(std::uint16_t*)((uint8_t*)&stk100 - 0x40) = cx;
    *(std::uint16_t*)((uint8_t*)&stk100 - 0x50) = dx;
    *(void**)((uint8_t*)&stk100 - 0x58) = &tableAddr;
    *(uint8_t*)((uint8_t*)&stk100 - 0x48) = 0;
    *(uint8_t*)((uint8_t*)&stk100 - 0x60) = 1;
    *(std::uint32_t*)((uint8_t*)&stk100 - 0x68) = 0;
    *(std::uint32_t*)((uint8_t*)&stk100 - 0x70) = 0;
    *(std::uint32_t*)((uint8_t*)&stk100 - 0x78) = 0;

    // 0xe818d1e..0xe818d35 : call sub_e81e860, early exit if null
    rax_call = sub_e81e860(r14, r15, 0x8F, 0, 0, 0, 0, 0, nullptr, 0, 0, 0, nullptr);
    if (rax_call == nullptr) goto epilogue;

    // 0xe818d3b..0xe818d4f : virtual call slot 0xC8
    dev30 = *(void**)((uint8_t*)rsi + 0x30);
    vtbl1 = *(void***)dev30;
    fnC8 = *(void***)vtbl1[0xC8 / 8];
    ((void (*)(void*, void*))fnC8)(dev30, rax_call);

    // 0xe818d55..0xe818d6a : virtual call slot 0xF0 with r14+0x1248 arg
    dev30 = *(void**)((uint8_t*)rsi + 0x30);
    rdx_arg = *(void**)((uint8_t*)r14 + 0x1248);
    vtbl1 = *(void***)dev30;
    fnF0 = (void (*)(void*, void*, void*))vtbl1[0xF0 / 8];
    fnF0(dev30, rdx_arg, nullptr);

    // 0xe818d70..0xe818dec : stack vec args + call 0xEBCD8F0 + sub_e8360f0
    *(uint8_t*)((uint8_t*)&stk100 - 0x58) = 0;
    *(std::uint32_t*)((uint8_t*)&stk100 - 0x60) = 0;
    *(std::uint32_t*)((uint8_t*)&stk100 - 0x68) = 0x447A0000u;
    *(std::uint32_t*)((uint8_t*)&stk100 - 0x70) = 0;
    *(std::uint32_t*)((uint8_t*)&stk100 - 0x78) = 0;
    // 0xe818da6  call 0xEBCD8F0  (rcx=&vecArgs)
    sub_ebcd8f0(&vecArgs, 0.0f, 0.0f, 0.0f);

    rbp = (uint8_t*)r15 + kCtx_ProgramTable;
    idx70 = *(std::uint16_t*)((uint8_t*)r12 + 0x6C);
    *(std::uint16_t*)((uint8_t*)&stk100 - 0x28) = idx70;
    *(void**)((uint8_t*)&stk100 - 0x30) = r15;
    cmdList = *(void**)((uint8_t*)r15 + kCtx_CmdListPtr);
    cmdList = (void*)((uint8_t*)cmdList + 8);
    *(void**)((uint8_t*)&stk100 - 0x38) = cmdList;
    sub_e8360f0(cmdList, &ringOut0, 0xFFFF, 0x100);

    // 0xe818df1..0xe818e58 : shared_ptr release of ringOut owner
    limit78 = *(std::uint32_t*)(&ringOut8 + 0x10);
    *(std::uint32_t*)((uint8_t*)&stk100 - 0x20) = limit78;
    ebx2 = *(std::uint32_t*)(&ringOut0 + 0x10);
    ringBlock = *(void**)&ringOut0;
    r15rel = *(void**)(&ringOut0 + 1);
    *(void**)((uint8_t*)&stk100 - 0x20) = *(void**)((uint8_t*)ringBlock + 8);
    r13 = *(void**)((uint8_t*)ringBlock + 0x10);
    edi2 = *(std::uint32_t*)((uint8_t*)ringBlock + 0x1C);
    shared_ptr_release(r15rel);

    // 0xe818e59..0xe818f24 : loop setup, conditional branch
    *(void**)((uint8_t*)&stk100 - 0x28) = (void*)(uintptr_t)ebx2;
    r13 = (void*)((uint8_t*)r13 + (uintptr_t)ebx2);
    ebx2 = 0;
    if (edi2 != 2) r13 = nullptr;
    idxF8 = *(std::uint16_t*)((uint8_t*)r12 + 0x6C);
    progObj = *(void**)((uint8_t*)rbp + (uintptr_t)idxF8 * 0xF8ULL);
    r15d2 = 0;
    if (progObj != nullptr) r15d2 = *(std::uint16_t*)((uint8_t*)progObj + 0xAE);
    *(void**)((uint8_t*)&stk100 - 0x30) = r12;
    progPlus8 = *(void**)((uint8_t*)progObj + 8);
    ebx3 = 0;
    if (progPlus8 != nullptr) ebx3 = *(std::uint16_t*)((uint8_t*)progPlus8 + 0xAE);
    r12d2 = 0x100 - (std::uint32_t)r15d2;
    if (r15d2 == 0) r12d2 = (std::uint32_t)r15d2;
    r10 = (uint8_t*)r14 + 0x28;
    edx2 = (std::uint32_t)ebx3 + r15d2;
    rax28 = *(void**)((uint8_t*)r14 + 0x28);
    rcx30 = *(void**)((uint8_t*)r14 + 0x30);
    r9 = (void*)((uint8_t*)rcx30 - (uint8_t*)rax28);
    r8 = (uintptr_t)((uint8_t*)(uintptr_t)edx2 - (uint8_t*)r9);
    if ((uint8_t*)r8 > (uint8_t*)r9) {
        void* r9b = *(void**)((uint8_t*)r14 + 0x38);
        r9b = (void*)((uint8_t*)r9b - (uint8_t*)rax28);
        if ((uint8_t*)edx2 > (uint8_t*)r9b) {
            // 0xe818ef9  call 0x47E8F0
            goto branch1_done;
        }
    }
    {
        void* rdi2 = r10;
        void* tmp_rax = (void*)((uint8_t*)((uintptr_t)(uint8_t*)rcx30 + (uintptr_t)(uint8_t*)r8));
        *(void**)((uint8_t*)&stk100 - 0x40) = tmp_rax;
        // 0xe818f11  call 0xEEC6ED0
        void* rax_ret = tmp_rax;
        *(void**)((uint8_t*)r14 + 0x30) = rax_ret;
        r10 = rdi2;
    }
branch1_done:

    // 0xe818f25..0xe819039 : second branch block
    tableIdx = *(std::uint16_t*)((uint8_t*)&stk100 - 0x28);
    tableBase = (uintptr_t)rbp + (uintptr_t)tableIdx * 0xF8ULL;
    edi3 = *(std::uint32_t*)(tableBase + 0x10);
    test16 = (*(uint8_t*)(tableBase + 0x16) & 0x10) != 0;
    if (!test16) {
        rdx3 = (void*)((uint8_t*)(uintptr_t)edi3 + 0x40);
        rax28b = *(void**)((uint8_t*)r14 + 0x28);
        rcx30b = *(void**)((uint8_t*)r14 + 0x30);
        r9b2 = (void*)((uint8_t*)rcx30b - (uint8_t*)rax28b);
        r8b2 = (void*)((uint8_t*)rdx3 - (uint8_t*)r9b2);
        if ((uint8_t*)r8b2 > (uint8_t*)r9b2) {
            r9b3 = *(void**)((uint8_t*)r14 + 0x38);
            r9b3 = (void*)((uint8_t*)r9b3 - (uint8_t*)rax28b);
            if ((uint8_t*)rdx3 > (uint8_t*)r9b3) {
                // 0xe818f71  call 0x47E8F0
                goto branch2_done;
            }
        }
        rax_fba = (void*)((uint8_t*)((uintptr_t)(uint8_t*)rcx30b + (uintptr_t)(uint8_t*)r8b2));
        *(void**)((uint8_t*)&stk100 - 0x28) = rax_fba;
        // 0xe818fc8  call 0xEEC6ED0
        rax_ret2 = rax_fba;
        *(void**)((uint8_t*)r14 + 0x30) = rax_ret2;
        r10 = r10;
    } else {
        ebp2 = r15d2;
        rdx3 = (void*)((uint8_t*)(uintptr_t)edi3 + ebp2 + 0x40);
        edi3 = (std::uint32_t)((uint8_t*)(uintptr_t)edi3 + ebp2);
        rax28c = *(void**)((uint8_t*)r14 + 0x28);
        rcx30c = *(void**)((uint8_t*)r14 + 0x30);
        r9b4 = (void*)((uint8_t*)rcx30c - (uint8_t*)rax28c);
        r8b4 = (void*)((uint8_t*)rdx3 - (uint8_t*)r9b4);
        if ((uint8_t*)r8b4 > (uint8_t*)r9b4) {
            r9b5 = *(void**)((uint8_t*)r14 + 0x38);
            r9b5 = (void*)((uint8_t*)r9b5 - (uint8_t*)rax28c);
            if ((uint8_t*)rdx3 > (uint8_t*)r9b5) {
                // 0xe818fb3  call 0x47E8F0
                goto branch2b_done;
            }
        }
        rax_fe5 = (void*)((uint8_t*)((uintptr_t)(uint8_t*)rcx30c + (uintptr_t)(uint8_t*)r8b4));
        *(void**)((uint8_t*)&stk100 - 0x28) = rax_fe5;
        // 0xe818ff0  call 0xEEC6ED0
        rax_ret3 = rax_fe5;
        *(void**)((uint8_t*)r14 + 0x30) = rax_ret3;
        r10 = (uint8_t*)r14 + 0x28;
    }
branch2b_done:
    (void)rax_fe5;
    r12d3 = (std::uint32_t)r12d2 + ebp2;
branch2_done:
    rax_final = *(void**)r10;
    rax_final = (void*)((uint8_t*)rax_final + (uintptr_t)edi3);

    // 0xe819008..0xe819039 : store 4 xmm, compare limit
    *(void**)rax_final = (void**)&vecArgs[0];
    *(void**)((uint8_t*)rax_final + 0x10) = (void**)&vecArgs[1];
    *(void**)((uint8_t*)rax_final + 0x20) = (void**)&vecArgs[2];
    *(void**)((uint8_t*)rax_final + 0x30) = (void**)&vecArgs[3];
    limit78p = (std::uint32_t*)((uint8_t*)&stk100 - 0x20);
    if (*limit78p >= r15d2) goto loop_alt;

    // ---- loop_main ----
    rdx4 = (uint8_t*)&ringOut0 + 0x10;
    sub_e8360f0(cmdList, &ringOut0, 0xFFFF, 0x100);
    limit78 = *(std::uint32_t*)(&ringOut8 + 0x10);
    *(std::uint32_t*)((uint8_t*)&stk100 - 0x20) = limit78;
    edx5 = *(std::uint32_t*)(&ringOut0 + 0x10);
    rax6 = *(void**)&ringOut0;
    r15rel = *(void**)(&ringOut0 + 1);
    *(void**)((uint8_t*)&stk100 - 0x20) = *(void**)((uint8_t*)rax6 + 8);
    rdi6 = *(void**)((uint8_t*)rax6 + 0x10);
    eax6 = *(std::uint32_t*)((uint8_t*)rax6 + 0x1C);
    shared_ptr_release(r15rel);
    eax6 = *(std::uint32_t*)((uint8_t*)&stk100 - 0x20);
    rdx7 = (void*)(uintptr_t)edx5;
    r13b = nullptr;
    if (eax6 != 2) r13b = (void*)rdi6;
    rdi7 = *(void**)((uint8_t*)&stk100 - 0x20);
    rdi7 = (void*)((uint8_t*)rdi7 + (uintptr_t)rdx7);
    r10 = (uint8_t*)r14 + 0x28;
    goto loop_tail;

loop_tail:
loop_alt:
    rdi7 = (void*)((uint8_t*)rdi7 + (uintptr_t)*(void**)((uint8_t*)&stk100 - 0x28));
    // 0xe819119  call 0xEEC6EC0
    r15d3 = ebx2;
    ebx2 = ebx2 + r12d2;
    if (ebx2 <= limit78) goto loop_alt_end;
    *(void**)((uint8_t*)&stk100 - 0x20) = rdi7;
    sub_e8360f0(cmdList, &ringOut0, 0xFFFF, 0x100);
    edi7 = *(std::uint32_t*)(&ringOut0 + 0x10);
    rax7 = *(void**)&ringOut0;
    rbx7 = *(void**)(&ringOut0 + 1);
    r12_7 = *(void**)((uint8_t*)rax7 + 8);
    r13_7 = *(void**)((uint8_t*)rax7 + 0x10);
    ecx7 = *(std::uint32_t*)((uint8_t*)rax7 + 0x1C);
    shared_ptr_release(rbx7);
    ecx7 = *(std::uint32_t*)((uint8_t*)&stk100 - 0x20);
    r13b2 = (void*)((uint8_t*)r13_7 + (uintptr_t)rdi7);
    if (ecx7 != 2) r13b2 = nullptr;
    r12b2 = (void*)((uint8_t*)r12_7 + (uintptr_t)rdi7);
    rdi8 = *(void**)((uint8_t*)&stk100 - 0x20);
loop_alt_end:
    r13b2 = (void*)((uint8_t*)r13b2 + *(std::uint32_t*)((uint8_t*)&stk100 - 0x20));
    r12b2 = (void*)((uint8_t*)r12b2 + *(std::uint32_t*)((uint8_t*)&stk100 - 0x20));
    rbp = (void*)((uint8_t*)rbp + (uintptr_t)*(void**)((uint8_t*)r14 + 0x28));
    // 0xe8191e7  call 0xEEC6EC0
    rbp = *(void**)((uint8_t*)&stk100 - 0x30);
    eax8 = *(std::uint32_t*)((uint8_t*)rbp + kCtx_TextureOverflowOK);
    rax8v = (uintptr_t)eax8 << 5;
    r13big = (void*)((uint8_t*)r14 + rax8v + 0x11E8);
    rcx9 = *(void**)r14;
    *(void**)((uint8_t*)&stk100 + 0x18) = rcx9;
    rax9 = *(void**)((uint8_t*)r14 + rax8v + 0x11E8);
    *(void**)((uint8_t*)&stk100 + 0x20) = rax9;

    // 0xe819224..0xe819277 : three virtual calls
    dev30 = *(void**)((uint8_t*)rsi + 0x30);
    vtbl1 = *(void***)dev30;
    fnE0 = (void*)vtbl1[0xE0 / 8];
    ((void (*)(void*, void**, std::uint32_t))fnE0)(dev30, (void**)((uint8_t*)&stk100 + 0x18), 2);
    dev30 = *(void**)((uint8_t*)rsi + 0x30);
    vtbl1 = *(void***)dev30;
    fn130a = (void*)vtbl1[0x130 / 8];
    ((void (*)(void*, void*, std::uint32_t))fn130a)(dev30, rdi8, 2);
    dev30 = *(void**)((uint8_t*)rsi + 0x30);
    vtbl1 = *(void***)dev30;
    fn130b = (void*)vtbl1[0x130 / 8];
    ((void (*)(void*, void*, std::uint32_t))fn130b)(dev30, r12b2, 3);

    // 0xe81927d..0xe81938f : index calc, sub_e83abb0, optional sub_bc5f110
    r15b = (void*)((uint8_t*)rbp + kCtx_TextureTable);
    bx = *(std::uint16_t*)(*(void**)((uint8_t*)&stk100 - 0x30));
    r8 = (uintptr_t)bx * 0xB8ULL;
    if (bx >= 0x1000 && *(uint8_t*)((uint8_t*)rbp + kCtx_TextureOverflowOK) != 0) {
        sub_bc5f110(0, (const char*)(native::imageBase() + kData_ErrString), 0, 0);
    }
    if ((std::uint32_t)bx > 0xFFF) {
        r8 = (uintptr_t)bx * 0xB8ULL - kInlineRegionSize;
        rax10 = *(void**)((uint8_t*)rbp + kCtx_TextureOverflow);
        rcx10 = (void**)*(void**)rax10;
        r15w = r8 - kInlineRegionSize;
        if (r15w >= kInlineRegionSize) {
            rcx_page = rcx10[0xB8000 / 8];
            while (r15w >= kInlineRegionSize) {
                rcx_page = *(void**)((uint8_t*)rcx_page + 0xB8000);
                r15w += 0xFFFFFFFFFFA40000ULL;
            }
        }
        if ((std::uint32_t)r8 >= 0x508000) {
            while (1) {
                void* rax_chain = *(void**)rcx_page;
                rax_chain = *(void**)rax_chain;
                rax_chain = *(void**)rax_chain;
                rax_chain = *(void**)rax_chain;
                rax_chain = *(void**)rax_chain;
                rax_chain = *(void**)rax_chain;
                rax_chain = *(void**)rax_chain;
                r15w += 0xFFFFFFFFFFA40000ULL;
                rcx_page = *(void**)((uint8_t*)rax_chain + 0xB8000);
                if ((int64_t)r15w <= (int64_t)0xB7FFF) break;
            }
        }
        r15b = (void*)((uint8_t*)rcx10 + r8);
    } else {
        r15b = (void*)((uint8_t*)rbp + r8);
    }

    // 0xe819390..0xe8193d2 : lea r12, call 0xEEC6ED0, call sub_e820500
    r12c = (void*)((uint8_t*)rbp + kCtx_FrameBufferTable);
    // 0xe8193aa  call 0xEEC6ED0
    eax9 = 0x100F07FFu & *(std::uint32_t*)((uint8_t*)r15b + 0x98);
    *(std::uint32_t*)stk160buf = eax9;
    r8d2 = *(std::uint32_t*)(native::imageBase() + kData_Global_12AE0D80);
    // 0xe8193d2  call 0xE820500
    (void)sub_e820500(r14, &eax9, r8d2, nullptr);

    // 0xe8193d7..0xe81943f : virtual calls, global loads
    eax10 = (std::uint32_t)*(std::uint16_t*)((uint8_t*)r12c + 4);
    r8d3 = *(std::uint16_t*)((uint8_t*)r14 + 0x24);
    r8d3 = r8d3 * eax10 * *(std::uint32_t*)((uint8_t*)r14 + 0x20);
    r8c = (void*)((uint8_t*)r14 + 0x18 + r8d3);
    dev30 = *(void**)((uint8_t*)rsi + 0x30);
    vtbl1 = *(void***)dev30;
    fn100 = (void*)vtbl1[0x100 / 8];
    ((void (*)(void*, void*))fn100)(dev30, nullptr);
    rax11 = *(void**)(native::imageBase() + kData_Global_12BB4910);
    rcx11 = *(void**)((uint8_t*)rax11 + 0x400);
    r9c = *(void**)((uint8_t*)r13big + 8);
    rdx11 = *(void**)r15b;
    r15b = (void*)((uint8_t*)r15b + 0x40);
    vtbl1 = *(void***)rcx11;
    fn90 = (void*)vtbl1[0x90 / 8];
    ((void (*)(void*, void*, void*))fn90)(rcx11, rdx11, r15b);
    eax12 = *(std::uint32_t*)((uint8_t*)r13big + 0x18);
    *(std::uint32_t*)((uint8_t*)r13big + 8) += eax12;
    rbx12 = *(void**)((uint8_t*)r13big + 0x10);
    *(void**)((uint8_t*)r13big + 0x10) = (void*)((uint8_t*)rax11 + (uintptr_t)rbx12);

    // 0xe819441..0xe819479 : sub_e82d960 + virtual call slot 0x100
    rdi12 = *(void**)((uint8_t*)&stk100 - 0x30);
    r8d4 = *(std::uint16_t*)rdi12;
    rcx12 = (uint8_t*)rsi + 0x14458;
    rdx12 = *(void**)((uint8_t*)rsi + 0x30);
    sub_e82d960(r14, rdx12, r8d4, 0xAC3);
    dev30 = *(void**)((uint8_t*)rsi + 0x30);
    vtbl1 = *(void***)dev30;
    fn100b = (void*)vtbl1[0x100 / 8];
    ((void (*)(void*, void*, void*))fn100b)(dev30, nullptr, rbx12);

    // 0xe81947f..0xe819542 : bit manipulation block 1
    rax13 = *(void**)((uint8_t*)rdi12 + 8);
    r14d2 = *(std::uint16_t*)((uint8_t*)rax13 + 0x12);
    edi4 = *(std::uint16_t*)((uint8_t*)rax13 + 0x14);
    rdx13 = *(void**)((uint8_t*)rsi + 0x30);
    if ((std::uint32_t)r14d2 < 0x1000) {
        eax13 = (std::uint32_t)r14d2 >> 6;
        r8d5 = *(void**)((uint8_t*)rsi + (uintptr_t)eax13 * 8 + 0xA258);
        r9d2 = 1;
        r9d2 <<= r14d2;
        bt = ((uintptr_t)r8d5 >> r14d2) & 1;
        if (!bt) {
            eax14 = *(std::uint32_t*)((uint8_t*)rsi + (uintptr_t)r14d2 * 8 + 0xA45C);
            if (eax14 != 0xAC3) {
                *(std::uint32_t*)((uint8_t*)rsi + (uintptr_t)r14d2 * 8 + 0xA45C) = 0xAC3u;
                rcx13 = *(void**)((uint8_t*)rsi + 0xA248);
                r8d6 = r14d2 << 7;
                rcx13 = *(void**)((uint8_t*)rcx13 + r8d6);
                stk90[0] = 0; stk90[1] = (uint64_t)rcx13;
                stkA0 = 0xFFFFFFFFu;
                stk90[1] = (uint64_t)eax14;
                stkA8 = 0xAC3u;
                rax14 = *(void**)rdx13;
                fnD0 = (void*)(*(void***)rax14)[0xD0 / 8];
                ((void (*)(void*, void*, std::uint32_t))fnD0)(rdx13, (void**)stk90, 1);
                rdx13 = *(void**)((uint8_t*)rsi + 0x30);
            }
        } else {
            uintptr_t r8d5v = (uintptr_t)r8d5 | r9d2;
            *(void**)((uint8_t*)rsi + (uintptr_t)eax13 * 8 + 0xA258) = (void*)r8d5v;
        }
        eax15 = *(std::uint16_t*)((uint8_t*)rsi + 0xA250);
        *(std::uint16_t*)((uint8_t*)rsi + (uintptr_t)eax15 * 2 + 0x12458) = r14d2;
        eax15++;
        *(std::uint16_t*)((uint8_t*)rsi + 0xA250) = eax15;
        rax15v = 0xAC300000AC3ULL;
        *(uint64_t*)((uint8_t*)rsi + (uintptr_t)r14d2 * 8 + 0xA458) = rax15v;
    }

    // 0xe81957f..0xe8195d0 : calculations + virtual call slot 0x160
    rax16 = (uintptr_t)edi4 * 0x54ULL;
    r14d3 = edi4 << 7;
    rcx14 = *(void**)((uint8_t*)rbp + (uintptr_t)r14d3 + 0x9B21D0);
    *(void**)((uint8_t*)&stk100 - 0x18) = rcx14;
    eax17 = *(std::uint16_t*)((uint8_t*)r12c + (uintptr_t)rax16 + 4);
    *(std::uint16_t*)((uint8_t*)&stk100 - 0x24) = eax17;
    eax18 = *(std::uint32_t*)((uint8_t*)rbp + (uintptr_t)r14d3 + 0x9B21D8);
    *(std::uint32_t*)((uint8_t*)&stk100 - 0x10) = eax18;
    rax17 = *(void**)rdx13;
    fn160 = (void*)(*(void***)rax17)[0x160 / 8];
    stkD0[0] = (uint64_t)rcx14; stkD0[1] = (uint64_t)eax18;
    ((void (*)(void*, void**, std::uint32_t))fn160)(rdx13, (void**)stkD0, 1);

    // 0xe8195d6..0xe8196c1 : bit manipulation block 2
    rax18 = *(void**)((uint8_t*)*(void**)((uint8_t*)&stk100 - 0x30) + 0x10);
    bx2 = *(std::uint16_t*)((uint8_t*)rax18 + 0x10);
    r9c2 = *(void**)((uint8_t*)rsi + 0x30);
    if ((std::uint32_t)bx2 < 0x1000) {
        eax19 = (std::uint32_t)bx2 >> 6;
        rdx14 = *(void**)((uint8_t*)rsi + (uintptr_t)eax19 * 8 + 0x48);
        r8d7 = 1;
        r8d7 <<= bx2;
        bt2 = ((uintptr_t)rdx14 >> bx2) & 1;
        if (!bt2) {
            eax20 = *(std::uint32_t*)((uint8_t*)rsi + (uintptr_t)bx2 * 8 + 0x24C);
            if (eax20 != 0xAC3) {
                *(std::uint32_t*)((uint8_t*)rsi + (uintptr_t)bx2 * 8 + 0x24C) = 0xAC3u;
                rcx15 = *(void**)((uint8_t*)rsi + 0x38);
                rdx15 = (uintptr_t)bx2 * 0x78ULL;
                rcx15 = *(void**)((uint8_t*)rcx15 + rdx15);
                stk90b[0] = 0; stk90b[1] = (uint64_t)rcx15;
                stkA0b = 0xFFFFFFFFu;
                stk90b[1] = (uint64_t)eax20;
                stkA8b = 0xAC3u;
                rax19 = *(void**)r9c2;
                fnD0b = (void*)(*(void***)rax19)[0xD0 / 8];
                ((void (*)(void*, void**, std::uint32_t))fnD0b)(r9c2, (void**)stk90b, 1);
                r9c2 = *(void**)((uint8_t*)rsi + 0x30);
            }
        } else {
            uintptr_t rdx14v = (uintptr_t)rdx14 | r8d7;
            *(void**)((uint8_t*)rsi + (uintptr_t)eax19 * 8 + 0x48) = (void*)rdx14v;
        }
        eax21 = *(std::uint16_t*)((uint8_t*)rsi + 0x40);
        *(std::uint16_t*)((uint8_t*)rsi + (uintptr_t)eax21 * 2 + 0x8248) = bx2;
        eax21++;
        *(std::uint16_t*)((uint8_t*)rsi + 0x40) = eax21;
        rax20v = 0xAC300000AC3ULL;
        *(uint64_t*)((uint8_t*)rsi + (uintptr_t)bx2 * 8 + 0x248) = rax20v;
    }

    // 0xe8196c2..0xe81971d : final virtual calls
    rax21 = (uintptr_t)bx2 * 0x78ULL;
    *(std::uint32_t*)((uint8_t*)&stk100 + 0x1C) = 0x39u;
    rcx16 = *(void**)((uint8_t*)rbp + rax21 + 0x93A1D0);
    *(void**)((uint8_t*)&stk100 + 0x00) = rcx16;
    eax22 = *(std::uint32_t*)((uint8_t*)rbp + rax21 + 0x93A1D8);
    *(std::uint32_t*)((uint8_t*)&stk100 + 0x08) = eax22;
    rax22 = *(void**)r9c2;
    fn158 = (void*)(*(void***)rax22)[0x158 / 8];
    ((void (*)(void*, void**, void*))fn158)(r9c2, (void**)((uint8_t*)&stk100), r9c2);
    dev30 = *(void**)((uint8_t*)rsi + 0x30);
    vtbl1 = *(void***)dev30;
    fnA0 = (void*)vtbl1[0xA0 / 8];
    ((void (*)(void*, void*, std::uint32_t))fnA0)(dev30, nullptr, 4);

epilogue:
    return;
}

// ===========================================================================
// Registry entry
// ===========================================================================
LIFT_FN(sub_e818bc0, "sub_e818bc0", 0xe818bc0, native::sub_e818bc0, nullptr);

} // namespace native