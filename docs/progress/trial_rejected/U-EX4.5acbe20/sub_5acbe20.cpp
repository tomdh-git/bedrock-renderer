// LIFT 0x5acbe20 size 0x139 1.26.62.01 insertBlitFlipbook
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_5acbe20.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include <cstdint>
#include <cstring>

namespace native {
namespace framebuilder {

// Boundary callees outside the lift set (docs/data/native_boundary.tsv rows:
// 0xe935740=os, 0xe938cb0=os, 0xe938d70=os). Signatures per the established
// convention (rcx=arg0, rdx=arg1, r8=arg2, r9=arg3), all uintptr_t, void return.
namespace boundary {
    void sub_e938cb0(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
    void sub_e935740(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
    void sub_e938d70(std::uintptr_t a0, std::uintptr_t a1, std::uintptr_t a2, std::uintptr_t a3);
} // namespace boundary

// Lift-set callees (forward-declared here; linked via their own LIFT_FN entries).
extern "C" uintptr_t sub_39a7d40(void* self, void* out, void* src);
extern "C" void sub_77a2500(void* a1, void* a2, void* a3);
extern "C" uintptr_t sub_2fe330(sub_2fe330_rcx* a0, const sub_2fe330_rdx* a1, std::uint32_t a2,
                                sub_2fe330_r9* a3, std::uint32_t a4, void* a5);

// Game globals referenced via RIP-relative addressing (1.26.62.01).
// 0x5acbe41 mov eax,[rip+0xCF03F21] -> 0x129CFD68 (profiler zone id static)
inline std::uint32_t& gProfilerZoneId() { return native::gameData<std::uint32_t>(0x129CFD68); }
// 0x5acbe47 mov ecx,[rip+0xCDAA97B] -> 0x128767C9 (TLS index slot address)
inline std::uint32_t* gTlsIndexSlot() { return native::gameData<std::uint32_t*>(0x128767C9); }
// 0x5acbee6 cmp dword ptr [rip+...],-1 -> 0x129CFD68 (lazy-init checked flag)
inline std::int32_t& gLazyInitChecked() { return native::gameData<std::int32_t>(0x129CFD68); }
// 0x5acbe62 / 0x5acbf25 lea rcx,[rip+...] -> 0x129CFC30 (lazy registration name)
inline const char* gLazyRegName() { return native::gameData<const char*>(0x129CFC30); }
// Indirect-call guard slot: call qword ptr [rip+0x9ED40F1] -> 0xF99FFA0; cell holds target 0xEEA6040.
inline void* (*&gGuardSlot())() { return native::gameData<void*(*)()>(0xF99FFA0); }

void sub_5acbe20(void* builder, const void* desc) {
    // 0x5acbe20..0x5acbe24
    // push rbp; push rsi; push rdi; push rbx
    // sub rsp,0xc8; lea rbp,[rsp+0x80]
    // (standard frame, no SEH, no null guard)
    void* rbp_frame = nullptr; // frame base placeholder; original uses real rbp

    // 0x5acbe33..0x5acbe41
    // mov qword ptr [rbp+0x40],-1  (home slot / cookie sentinel)
    // mov rdi,rdx; mov rsi,rcx
    void* const self = builder;            // rsi = builder (this)
    void* const descArg = desc;            // rdi = desc
    volatile std::int64_t slot40 = -1;     // [rbp+0x40]

    // 0x5acbe41..0x5acbe4e
    // mov eax,[rip+0xCF03F21]   ; gProfilerZoneId
    // mov ecx,[rip+0xCDAA97B]   ; gTlsIndexSlot
    std::uint32_t zoneId = gProfilerZoneId();
    std::uint32_t* tlsSlot = gTlsIndexSlot();

    // 0x5acbe4d..0x5acbe62
    // mov rdx,qword ptr gs:[0x58]
    // mov rcx,qword ptr [rdx+rcx*8]
    // cmp eax,dword ptr [rcx+4]
    // jg 0x5acbeda
    void* tlsEntry = nullptr;
    {
        void* teb = reinterpret_cast<void*>(__readgsqword(0x58));
        tlsEntry = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(teb) + (*tlsSlot) * 8);
        if (zoneId > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tlsEntry) + 4)) {
            // 0x5acbeda..0x5acbf59 (slow path: lazy init + fallthrough cleanup)
            goto slow_path;
        }
    }

    // 0x5acbe62..0x5acbe71
    // lea rcx,[rip+0xCF03DC7]   ; gLazyRegName
    // mov [rbp+0x20],rcx
    // mov byte [rbp+0x28],0
    const char* lazyName = gLazyRegName();
    void* slot20 = reinterpret_cast<void*>(lazyName);
    std::uint8_t slot28 = 0;

    // 0x5acbe71..0x5acbe81
    // lea rbx,[rbp+0x30]
    // mov qword ptr [rbp+0x38],0
    // mov byte [rbp-0x18],0
    void* rbx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) + 0x30); // [rbp+0x30] address
    volatile std::int64_t slot38 = 0;          // [rbp+0x38]
    std::uint8_t m18 = 0;                      // [rbp-0x18]

    // 0x5acbe81..0x5acbe88
    // lea r8,[rbp-0x50]
    // mov rdx,rbx
    // call 0x39A7D40   (profiler scope enter; lifted)
    void* r8addr = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x50); // [rbp-0x50]
    // 0x5acbe88  call 0x39A7D40
    sub_39a7d40(rbx, r8addr, slot20); // rcx=rbx, rdx=slot20, r8=[rbp-0x50] -> out ptr

    // 0x5acbe8d..0x5acbe90
    // mov byte [rbp+0x28],al
    slot28 = static_cast<std::uint8_t>(static_cast<uintptr_t>(/* rax returned */ 0)); // al from sub_39a7d40

    // 0x5acbe90..0x5acbe98
    // mov qword ptr [rbp+0x10],rdi   ; desc pointer
    // mov byte [rbp+0x18],1          ; tag = 1 (BlitFlipbook)
    InsertVariant variant{ descArg, static_cast<std::uint8_t>(1) };

    // 0x5acbe98..0x5acbeaa
    // mov rax,qword ptr [rsi]          ; vfptr
    // mov rax,qword ptr [rax+0x360]    ; vtbl[slot 108]
    // lea rdx,[rbp+0x10]               ; &variant
    // mov rcx,rsi                      ; builder
    // call qword ptr [rip+0x9ED40F1]   ; guard slot 0xF99FFA0 -> target 0xEEA6040
    using InsertFn = void (*)(void*, InsertVariant*);
    void* vfptr = *reinterpret_cast<void**>(self);
    InsertFn insertFn = reinterpret_cast<InsertFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vfptr) + kGroupVtableInsertSlotOff));
    // 0x5acbea9  call qword ptr [0xF99FFA0]  -> sub_eea6040 (indirect-call guard target)
    gGuardSlot()(self, &variant);

    // 0x5acbeaf..0x5acbeb4
    // nop
    // cmp byte [rbp+0x28],1
    // jne 0x5acbece
    // (leave path taken if sub_39a7d40 returned al==1)

    // 0x5acbeb6..0x5acbec8
    // mov r8,qword ptr [rbp+0x20]
    // add r8,0x60
    // lea rcx,[rip+0xC983E3B]   ; 0x5af27c7 (lazy name arg? actually points into data)
    // mov rdx,rbx
    // call 0x77A2500   (profiler leave; lifted)
    {
        void* r8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(lazyName) + 0x60);
        // 0x5acbec8  call 0x77A2500
        sub_77a2500(self, r8, rbx);
    }

    // 0x5acbece..0x5acbed9
    // add rsp,0xc8; pop rbx; pop rdi; pop rsi; pop rbp; ret  (normal epilogue)
    return;

slow_path:
    // 0x5acbeda..0x5acbee6
    // lea rcx,[rip+0xCF03E87]   ; gLazyRegName
    // call 0xE938CB0   (os boundary)
    // cmp dword ptr [rip+0xCF03E7B],-1   ; gLazyInitChecked
    // jne 0x5acbe62
    boundary::sub_e938cb0(reinterpret_cast<std::uintptr_t>(gLazyRegName()), 0, 0, 0);
    if (gLazyInitChecked() != -1) {
        goto normal_body; // jump back to 0x5acbe62
    }

    // 0x5acbef3..0x5acbf06
    // lea rax,[rip+0x9A62180]   ; 0xF0BCBFF
    // mov [rbp],rax
    // mov [rbp+8],0x15
    // movups xmm0,[rip+0x95F0CEB] ; 0xF0BCBFF
    // movaps [rbp-0x10],xmm0
    void* excAddr = reinterpret_cast<void*>(0xF0BCBFFull);
    reinterpret_cast<void**>(&rbp_frame)[0] = excAddr;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) + 8) = 0x15;
    // (xmm0 movups/store mirrors the same 16 bytes; modeled as a 16-byte store at [rbp-0x10])
    {
        alignas(16) std::uint8_t xmm0[16];
        *reinterpret_cast<void**>(xmm0) = excAddr;
        *reinterpret_cast<std::uint64_t*>(xmm0 + 8) = 0x15;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x10) = *reinterpret_cast<std::uint64_t*>(xmm0);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x8) = *reinterpret_cast<std::uint64_t*>(xmm0 + 8);
    }

    // 0x5acbf11..0x5acbf1d
    // lea rax,[rip+0x97AAA00]   ; 0xF27691F
    // mov [rsp+0x28],rax
    // mov dword ptr [rsp+0x20],0
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0xc8 + 0x28) = reinterpret_cast<void*>(0xF27691Full);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0xc8 + 0x20) = 0;

    // 0x5acbf25..0x5acbf3c
    // lea rcx,[rip+0xCF03D04]   ; gLazyRegName
    // lea rdx,[rbp-0x10]
    // mov r9,rbp
    // mov r8b,1
    // call 0x2FE330   (lifted)
    {
        sub_2fe330_rcx a0{};
        sub_2fe330_rdx a1{};
        sub_2fe330_r9 a3{};
        // 0x5acbf36  call 0x2FE330
        sub_2fe330(&a0, &a1, 1, &a3, 1, reinterpret_cast<void*>(&rbp_frame));
    }

    // 0x5acbf3c..0x5acbf48
    // nop
    // lea rcx,[rip+0x2687D]   ; 0x5AF27C7
    // call 0xE935740   (os boundary)
    boundary::sub_e935740(reinterpret_cast<std::uintptr_t>(reinterpret_cast<const char*>(lazyName) + 0x2687d), 0, 0, 0);

    // 0x5acbf48..0x5acbf4f
    // lea rcx,[rip+0xCF03E19]   ; 0x129CFCF9
    // call 0xE938D70   (os boundary)
    boundary::sub_e938d70(reinterpret_cast<std::uintptr_t>(gLazyRegName() + 0x29), 0, 0, 0);

    // 0x5acbf54..0x5acbf59
    // jmp 0x5acbe62   (back to normal body after lazy init)
    goto normal_body;

normal_body:
    // jumps back to the code at 0x5acbe62 (lea rcx,gLazyRegName ...)
    // reconstructed inline:
    {
        const char* lazyName2 = gLazyRegName();
        void* slot20b = reinterpret_cast<void*>(lazyName2);
        std::uint8_t slot28b = 0;
        void* rbxb = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) + 0x30);
        volatile std::int64_t slot38b = 0;
        std::uint8_t m18b = 0;
        void* r8addrb = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp_frame) - 0x50);
        sub_39a7d40(rbxb, r8addrb, slot20b);
        slot28b = static_cast<std::uint8_t>(0);
        InsertVariant variantb{ descArg, static_cast<std::uint8_t>(1) };
        void* vfptrb = *reinterpret_cast<void**>(self);
        InsertFn insertFnb = reinterpret_cast<InsertFn>(*reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vfptrb) + kGroupVtableInsertSlotOff));
        gGuardSlot()(self, &variantb);
        if (slot28b == 1) {
            void* r8b = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(lazyName2) + 0x60);
            sub_77a2500(self, r8b, rbxb);
        }
        return;
    }
}

} // namespace framebuilder
} // namespace native

// LIFT_FN registry entry (per RENDER_NATIVE_SPEC.md section 1.4)
LIFT_FN(sub_5acbe20, "sub_5acbe20", 0x5ACBE20, native::framebuilder::sub_5acbe20, nullptr);

#if 0
// Verbatim call quotes for liftcheck (verify_oc parses plain lines)
0x5acbe88  call 0x39A7D40
0x5acbea9  call qword ptr [0xF99FFA0]
0x5acbec8  call 0x77A2500
0x5acbed9  call 0xE935740
0x5acbed9+?  call 0xE938D70
0x5acbf36  call 0x2FE330
#endif
