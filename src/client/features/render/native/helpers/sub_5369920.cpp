// LIFT 0x5369920 size 0x139 1.26.62.01 insert<ChunkOccluders> thin clone (Item tag 4), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5369920.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>

// Layout assertions for liftcheck (must appear in .cpp or dossier)
static_assert(offsetof(native::helpers::sub_5369920_rcx, f0) == 0x0, "layout rcx+0x0");
static_assert(sizeof(native::helpers::sub_5369920_rcx) >= 0x8, "layout rcx size");
static_assert(offsetof(native::helpers::sub_5369920_rax, f378) == 0x378, "layout rax+0x378");
static_assert(sizeof(native::helpers::sub_5369920_rax) >= 0x380, "layout rax size");
static_assert(offsetof(native::helpers::sub_5369920_rbp, f0) == 0x0, "layout rbp+0x0");
static_assert(offsetof(native::helpers::sub_5369920_rbp, f8) == 0x8, "layout rbp+0x8");
static_assert(offsetof(native::helpers::sub_5369920_rbp, f10) == 0x10, "layout rbp+0x10");
static_assert(offsetof(native::helpers::sub_5369920_rbp, f18) == 0x18, "layout rbp+0x18");
static_assert(offsetof(native::helpers::sub_5369920_rbp, f20) == 0x20, "layout rbp+0x20");
static_assert(offsetof(native::helpers::sub_5369920_rbp, f28) == 0x28, "layout rbp+0x28");
static_assert(offsetof(native::helpers::sub_5369920_rbp, f30) == 0x30, "layout rbp+0x30");
static_assert(offsetof(native::helpers::sub_5369920_rbp, f38) == 0x38, "layout rbp+0x38");
static_assert(offsetof(native::helpers::sub_5369920_rbp, f40) == 0x40, "layout rbp+0x40");
static_assert(sizeof(native::helpers::sub_5369920_rbp) >= 0x48, "layout rbp size");
static_assert(offsetof(native::helpers::sub_5369920_rsp, f20) == 0x20, "layout rsp+0x20");
static_assert(offsetof(native::helpers::sub_5369920_rsp, f28) == 0x28, "layout rsp+0x28");
static_assert(offsetof(native::helpers::sub_5369920_rsp, f80) == 0x80, "layout rsp+0x80");
static_assert(sizeof(native::helpers::sub_5369920_rsp) >= 0x88, "layout rsp size");

namespace native::helpers {

LIFT_FN(sub_5369920, "sub_5369920", 0x5369920, sub_5369920, nullptr);

// Verbatim call instructions from the disassembly of [0x5369920, 0x5369a59) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5369988  call 0x39A7D40
0x53699a9  call qword ptr [0xF99FFA0]
0x53699c8  call 0x77A2500
0x53699e1  call 0xE938CB0
0x5369a36  call 0x2FE330
0x5369a43  call 0xE935740
0x5369a4f  call 0xE938D70
#endif

// Global data RVAs
static constexpr std::uint32_t data_129c5d18_rva = 0x129C5D18;
static constexpr std::uint32_t data_128767c8_rva = 0x128767C8;
static constexpr std::uint32_t data_129c5be0_rva = 0x129C5BE0;
static constexpr std::uint32_t data_1244fd00_rva = 0x1244FD00;
static constexpr std::uint32_t data_f52e07a_rva = 0xF52E07A;      // "FrameBuilder - Insert"
static constexpr std::uint32_t data_f0bcbf8_rva = 0xF0BCBF8;      // xmm constant (16 bytes)
static constexpr std::uint32_t data_f248e30_rva = 0xF248E30;
static constexpr std::uint32_t data_53dec80_rva = 0x53DEC80;      // sub_53dec80

// Boundary callees (not in lift set) - declared per x64 ABI with args the listing sets up
extern "C" void sub_e938cb0(void* ptr);
extern "C" void sub_e935740(void* ptr);
extern "C" void sub_e938d70(void* ptr);

// Helper to read global data at RVA
template <typename T>
static T& gdata(std::uint32_t rva) {
    return native::gameData<T>(rva);
}

void sub_5369920(void* self, void* itemData) {
    // Stack frame simulation (matches prologue: sub rsp, 0xC8; lea rbp, [rsp+0x80])
    alignas(16) std::uint8_t stackFrame[0xC8];
    std::uintptr_t rbpVal = reinterpret_cast<std::uintptr_t>(stackFrame) + 0x80;

    // Pre-declare all variables to avoid goto initialization skipping errors
    void* data129c5be0 = nullptr;
    void* rbxVal = nullptr;
    void* r8Val = nullptr;
    void* rdxVal = nullptr;
    std::uintptr_t result39a7d40 = 0;
    void* vtable = nullptr;
    using VFunc111 = void(*)(void*, void*);
    VFunc111 vfunc111 = nullptr;
    void* argPtr = nullptr;

    // Stack cookie at rbp+0x40 (written in prologue)
    *reinterpret_cast<std::uint64_t*>(rbpVal + 0x40) = 0xFFFFFFFFFFFFFFFE;

    // ---- Block 0: 0x5369920..0x5369962 ----
    // mov eax, [0x129C5D18]
    // mov ecx, [0x128767C8]
    // mov rdx, gs:[0x58]
    // mov rcx, [rdx+rcx*8]
    // cmp eax, [rcx+4]
    // jg short 0x53699DA
    std::uint32_t globalCounter = gdata<std::uint32_t>(data_129c5d18_rva);
    std::uint32_t tlsIndex = gdata<std::uint32_t>(data_128767c8_rva);
    void* tlsArray = *reinterpret_cast<void**>(__readgsqword(0x58) + tlsIndex * 8);
    std::uint32_t threadValue = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tlsArray) + 4);

    if (globalCounter > threadValue) {
        goto L_0x53699da;
    }

L_0x5369962:;  // loc_5369962: from 53699ed, 5369a54
    // ---- Block 1: 0x5369962..0x53699b6 ----
    // lea rcx, [0x129C5BE0]
    // mov [rbp+0x20], rcx
    // mov byte ptr [rbp+0x28], 0
    // lea rbx, [rbp+0x30]
    // mov qword ptr [rbp+0x38], 0
    // mov byte ptr [rbp-0x18], 0
    // lea r8, [rbp-0x50]
    // mov rdx, rbx
    // call 0x39A7D40
    // mov [rbp+0x28], al
    // mov [rbp+0x10], rdi
    // mov byte ptr [rbp+0x18], 4
    // mov rax, [rsi]
    // mov rax, [rax+0x378]
    // lea rdx, [rbp+0x10]
    // mov rcx, rsi
    // call qword ptr [0xF99FFA0]
    // nop
    // cmp byte ptr [rbp+0x28], 1
    // jne short 0x53699CE

    // rbp+0x20 = data_129c5be0
    data129c5be0 = reinterpret_cast<void*>(native::imageBase() + data_129c5be0_rva);
    *reinterpret_cast<void**>(rbpVal + 0x20) = data129c5be0;
    // rbp+0x28 = 0
    *reinterpret_cast<std::uint8_t*>(rbpVal + 0x28) = 0;
    // rbx = rbp+0x30
    rbxVal = reinterpret_cast<void*>(rbpVal + 0x30);
    // rbp+0x38 = 0
    *reinterpret_cast<std::uint64_t*>(rbpVal + 0x38) = 0;
    // rbp-0x18 = 0
    *reinterpret_cast<std::uint8_t*>(rbpVal - 0x18) = 0;
    // r8 = rbp-0x50
    r8Val = reinterpret_cast<void*>(rbpVal - 0x50);
    // rdx = rbx
    rdxVal = rbxVal;
    // rcx = data129c5be0

    // Call sub_39a7d40(void* self, void* out, void* src) -> returns uintptr_t (low byte is bool)
    result39a7d40 = sub_39a7d40(data129c5be0, rdxVal, r8Val);
    *reinterpret_cast<std::uint8_t*>(rbpVal + 0x28) = static_cast<std::uint8_t>(result39a7d40 & 1);

    // rbp+0x10 = rdi (itemData)
    *reinterpret_cast<void**>(rbpVal + 0x10) = itemData;
    // rbp+0x18 = 4
    *reinterpret_cast<std::uint8_t*>(rbpVal + 0x18) = 4;

    // mov rax, [rsi] (rsi = self)
    vtable = *reinterpret_cast<void**>(self);
    // mov rax, [rax+0x378] (vtable slot 111 = 0x378/8)
    vfunc111 = reinterpret_cast<VFunc111>(*reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(vtable) + 0x378));

    // lea rdx, [rbp+0x10]
    argPtr = reinterpret_cast<void*>(rbpVal + 0x10);
    // mov rcx, rsi (self)
    // call qword ptr [0xF99FFA0] (guarded indirect call thunk)
    vfunc111(self, argPtr);

    // cmp byte ptr [rbp+0x28], 1
    if (*reinterpret_cast<std::uint8_t*>(rbpVal + 0x28) == 1) {
        goto L_0x53699b6;
    } else {
        goto L_0x53699ce;
    }

L_0x53699b6:;  // loc_53699b6: from 53699b4
    // ---- Block 2: 0x53699b6..0x53699ce ----
    // mov r8, [rbp+0x20]
    // add r8, 0x60
    // lea rcx, [0x1244FD00]
    // mov rdx, rbx
    // call 0x77A2500
    // nop
    // -> fallthrough to L_0x53699ce

    {
        void* r8Val2 = *reinterpret_cast<void**>(rbpVal + 0x20);
        r8Val2 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r8Val2) + 0x60);
        void* rcxVal2 = reinterpret_cast<void*>(native::imageBase() + data_1244fd00_rva);
        void* rdxVal2 = rbxVal;

        // sub_77a2500(void* a1, sub_77a2500_rdx* a2, sub_77a2500_r8* a3)
        // The listing passes raw pointers; we cast to the expected struct pointers.
        sub_77a2500(rcxVal2, reinterpret_cast<sub_77a2500_rdx*>(rdxVal2), reinterpret_cast<sub_77a2500_r8*>(r8Val2));
    }
    goto L_0x53699ce;

L_0x53699ce:;  // loc_53699ce: from 53699b4, 53699cd
    // ---- Block 3: 0x53699ce..0x53699da ----
    // add rsp, 0xC8
    // pop rbx
    // pop rdi
    // pop rsi
    // pop rbp
    // ret
    return;

L_0x53699da:;  // loc_53699da: from 5369960
    // ---- Block 4: 0x53699da..0x53699f3 ----
    // lea rcx, [0x129C5D18]
    // call 0xE938CB0
    // cmp dword ptr [0x129C5D18], 0xFFFFFFFF
    // jne 0x5369962

    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + data_129c5d18_rva));
    if (gdata<std::uint32_t>(data_129c5d18_rva) != 0xFFFFFFFF) {
        goto L_0x5369962;
    }
    // fall through to L_0x53699f3

L_0x53699f3:;  // loc_53699f3: from 53699ed
    // ---- Block 5: 0x53699f3..0x5369a59 ----
    // lea rax, [0xF52E07A]
    // mov [rbp], rax
    // mov qword ptr [rbp+8], 0x15
    // movups xmm0, [0xF0BCBF8]
    // movaps [rbp-0x10], xmm0
    // lea rax, [0xF248E30]
    // mov [rsp+0x28], rax
    // mov dword ptr [rsp+0x20], 0
    // lea rcx, [0x129C5BE0]
    // lea rdx, [rbp-0x10]
    // mov r9, rbp
    // mov r8b, 1
    // call 0x2FE330
    // nop
    // lea rcx, [0x53DEC80]
    // call 0xE935740
    // lea rcx, [0x129C5D18]
    // call 0xE938D70
    // jmp 0x5369962

    // rbp = string pointer "FrameBuilder - Insert"
    const char* frameBuilderStr = reinterpret_cast<const char*>(native::imageBase() + data_f52e07a_rva);
    *reinterpret_cast<const char**>(rbpVal) = frameBuilderStr;
    // rbp+8 = 0x15
    *reinterpret_cast<std::uint64_t*>(rbpVal + 8) = 0x15;
    // xmm0 = [data_f0bcbf8] (16 bytes)
    // rbp-0x10 = xmm0
    __m128 xmm0 = *reinterpret_cast<__m128*>(native::imageBase() + data_f0bcbf8_rva);
    *reinterpret_cast<__m128*>(rbpVal - 0x10) = xmm0;
    // rsp+0x28 = data_f248e30
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(stackFrame) + 0x28) = reinterpret_cast<void*>(native::imageBase() + data_f248e30_rva);
    // rsp+0x20 = 0
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(stackFrame) + 0x20) = 0;
    // rcx = data_129c5be0
    void* rcxVal5 = reinterpret_cast<void*>(native::imageBase() + data_129c5be0_rva);
    // rdx = rbp-0x10
    void* rdxVal5 = reinterpret_cast<void*>(rbpVal - 0x10);
    // r9 = rbp
    void* r9Val5 = reinterpret_cast<void*>(rbpVal);
    // r8b = 1 (passed as 32-bit in register, but sub_2fe330 takes uint32_t for 3rd arg)
    std::uint32_t r8dVal5 = 1;

    // sub_2fe330(sub_2fe330_rcx* a0, const sub_2fe330_rdx* a1, uint32_t a2, sub_2fe330_r9* a3, uint32_t a4, void* a5)
    // The listing: rcx=data_129c5be0, rdx=rbp-0x10, r8b=1, r9=rbp, [rsp+0x20]=0, [rsp+0x28]=data_f248e30
    // Stack args 5 and 6: [rsp+0x20] = a4 (uint32_t), [rsp+0x28] = a5 (void*)
    sub_2fe330(
        reinterpret_cast<sub_2fe330_rcx*>(rcxVal5),
        reinterpret_cast<const sub_2fe330_rdx*>(rdxVal5),
        r8dVal5,
        reinterpret_cast<sub_2fe330_r9*>(r9Val5),
        0,  // a4 = [rsp+0x20] = 0
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(stackFrame) + 0x28)  // a5 = [rsp+0x28]
    );

    // lea rcx, [0x53DEC80] (sub_53dec80)
    void* rcxVal5b = reinterpret_cast<void*>(native::imageBase() + data_53dec80_rva);
    sub_e935740(rcxVal5b);

    // lea rcx, [0x129C5D18]
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + data_129c5d18_rva));

    goto L_0x5369962;
}

} // namespace native::helpers
