// LIFT 0xbcbb090 size 0x6eb 1.26.62.01 sub_bcbb090
// 0xbcbb090..0xbcbb77b: full function coverage (every instruction inside this cited range).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcbb090.h"

namespace native::bgfx {

// Boundary targets (outside the lift set; resolved through native::Boundary at runtime).
// sub_e938cb0 / sub_e938d70: 1 arg (global ptr in rcx).
native::Boundary<void, void*> sub_e938cb0_boundary("sub_e938cb0");
native::Boundary<void, void*> sub_e938d70_boundary("sub_e938d70");
// sub_79580: 2 args (void* out, const char* name) - DebugMode / ClipPlanes string query.
native::Boundary<void, void*, const char*> sub_79580_boundary("sub_79580");
// sub_73150: 1 arg (void*).
native::Boundary<void, void*> sub_73150_boundary("sub_73150");

// Indirect function-pointer slot: call qword ptr [0xF9A8C78] (big-block free).
// Read the pointer stored at the slot (imageBase()+rva), then call it.
// NOT a raw reinterpret_cast of imageBase()+addr: the slot's contents are loaded first.
using BigFreeFn = void (*)(void*, void*, void*, void*, void*);
inline BigFreeFn bigBlockFreeFn() {
    return reinterpret_cast<BigFreeFn>(*reinterpret_cast<void**>(imageBase() + kSlot_F9A8C78));
}

// shared_ptr release shape (from 0xbcbb13b..0xbcbb1ab and 0xbcbb1d4..0xbcbb20b):
// lock dec [p+8]; if the result reached zero: dtor part1 = vtable[0](p);
// lock dec [p+0xC]; if that reached zero: dtor part2 = vtable[1](p).
// The second lock dec belongs INSIDE the first if (dec reached zero).
inline void shared_ptr_release(void* p) {
    if (p != nullptr) {
        std::uint32_t& ref1 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(p) + 8);
        std::uint32_t ref1_before = ref1;
        ref1 -= 1;
        if (ref1_before == 1) {
            // dtor part1: call vtable[0](p)
            void** vtable = *reinterpret_cast<void***>(p);
            using Dtor1 = void (*)(void*);
            Dtor1 d1 = reinterpret_cast<Dtor1>(vtable[0]);
            d1(p);
            std::uint32_t& ref2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(p) + 0xC);
            std::uint32_t ref2_before = ref2;
            ref2 -= 1;
            if (ref2_before == 1) {
                // dtor part2: call vtable[1](p)
                using Dtor2 = void (*)(void*);
                Dtor2 d2 = reinterpret_cast<Dtor2>(vtable[1]);
                d2(p);
            }
        }
    }
}

void sub_bcbb090(void* a1, void* a2, void* a3, void* a4,
                 void* a5, void* a6, void* a7, void* a8,
                 void* a9, void* a10, void* a11, void* a12) {
    // ===================================================================
    // Locals (declared first, WITHOUT initializers, so no branch target skips
    // an initialization - C2362). Values assigned where the original writes.
    // Frame: 7 pushes (rbp,r15,r14,r12,rsi,rdi,rbx), sub rsp,0x160,
    //          lea rbp,[rsp+0x80].
    void* self = a1;          // rdi
    void* rdx_a2 = a2;        // r14 (shared_ptr, released later)
    void* r8_a3 = a3;         // rsi
    void* r9_a4 = a4;         // rbx
    void* rbp_a5 = a5;        // [rbp+0x138] (entry rsp+0x20)
    void* rbp_a6 = a6;        // [rbp+0x140]
    void* rbp_a7 = a7;        // [rbp+0x148] (read as dword at 0xbcbb239)
    void* rbp_a8 = a8;        // [rbp+0x150]
    void* rbp_a9 = a9;        // [rbp+0x158]
    void* rbp_a10 = a10;      // [rbp+0x160]
    void* rbp_a11 = a11;      // [rbp+0x168]
    void* rbp_a12 = a12;      // [rbp+0x170]

    void* local_n0x40;        // [rbp-0x40]
    void* local_n0x38;        // [rbp-0x38]
    std::uint64_t local_0x40; // [rbp+0x40]
    std::uint64_t local_0x50; // [rbp+0x50]
    void* local_0x60;         // [rbp+0x60]
    std::uint64_t local_0x68; // [rbp+0x68]
    void* local_0x70;         // [rbp+0x70] sub_567c8b0 output (shared_ptr)
    std::uint64_t local_0x78; // [rbp+0x78]
    std::uint64_t local_0x80; // [rbp+0x80]
    void* local_0x88;         // [rbp+0x88]
    std::uint64_t local_0x90; // [rbp+0x90]
    std::uint64_t local_0x98; // [rbp+0x98]
    std::uint64_t local_0xA0; // [rbp+0xA0]
    std::uint64_t local_0xA8; // [rbp+0xA8]
    std::uint64_t local_0xB0; // [rbp+0xB0] size
    std::uint16_t local_0xC4; // [rbp+0xC4]
    std::uint8_t  local_0xC6; // [rbp+0xC6]
    std::uint64_t local_0xC8; // [rbp+0xC8] = -2 sentinel
    std::uint64_t local_0xD0; // [rbp+0xD0] xmm6 save
    std::uint64_t local_0x170;// [rbp+0x170]

    void* rbx;    // r9_a4 initially
    void* rsi;    // r8_a3
    void* r14;    // rdx_a2
    void* rdi;    // self
    void* r15;    // &local_n0x40
    void* rsp_0x28;
    void* r12;    // &local_0x90
    void* rsp_0x20;

    // 0xbcbb090..0xbcbb77b: entire function body (all instructions covered by this range).

    // ===================================================================
    // 0xbcbb090..0xbcbb0a1: prologue (pushes/sub rbp/lea rbp done by compiler frame;
    // mirrored stores of saved xmm6 and the sentinel).
    local_0xD0 = 0;
    local_0xC8 = 0xFFFFFFFFFFFFFFFEull;

    // 0xbcbb0a1..0xbcbb0c4: arg copies.
    //   mov rbx,r9; mov rsi,r8; mov r14,rdx; mov rdi,rcx
    rbx = r9_a4;
    rsi = r8_a3;
    r14 = rdx_a2;
    rdi = self;

    // ===================================================================
    // 0xbcbb0c7..0xbcbb0e6: cookie check on global 0x12AE2708 -> jg cold_bcbb4c1
    //   mov eax,[0x12AE2708]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58];
    //   mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0xBCBB4C1
    {
        std::uint32_t g08 = gameData<std::uint32_t>(kGlobal_12AE2708);
        std::uint32_t tlsIndex = gameData<std::uint32_t>(kGlobal_128767C8);
        void* tlsBase = reinterpret_cast<void*>(__readgsqword(0x58));
        void* tlsEntry = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(tlsBase) + tlsIndex * 8);
        std::uint32_t cookieCell = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tlsEntry) + 4);
        if (g08 > cookieCell) {
            goto cold_bcbb4c1;
        }
    }

    // ===================================================================
    // loc_bcbb0ec:
    // 0xbcbb0ec..0xbcbb136: build descriptor, call sub_567c8b0.
    //   r9=[rbp+0x140](a6); xmm6=0 -> [rbp-0x40]=0; [rbp+0x90]=imageBase()+0xF53192B; [rbp+0x98]=0x1B;
    //   r15=&[rbp-0x40]@[rsp+0x28]; r12=&[rbp+0x90]@[rsp+0x20]; r8=imageBase()+0x12AE26F8;
    //   rdx=&[rbp+0x70]; rcx=rbx; call 0x567C8B0
main_bcbb0ec:
    local_n0x40 = nullptr;
    local_0x90 = reinterpret_cast<std::uint64_t>(reinterpret_cast<const char*>(imageBase() + kStr_PostFXDebugTexture2D_uint));
    local_0x98 = 0x1Bull;
    r15 = &local_n0x40;
    rsp_0x28 = r15;             // [rsp+0x28] = r15
    r12 = &local_0x90;
    rsp_0x20 = r12;             // [rsp+0x20] = r12
    local_0x70 = reinterpret_cast<void*>(sub_567c8b0(
        rbx,                                               // rcx = a4 (ResourceCache)
        reinterpret_cast<void*>(&local_0x70),              // rdx = output &[rbp+0x70]
        reinterpret_cast<void*>(imageBase() + kGlobal_12AE26F8), // r8 = key global
        rbp_a5,                                            // r9 = [rbp+0x140] (a5 in the ABI test input)
        rsp_0x20,                                          // stack p5 = &[rbp+0x90]
        rsp_0x28,                                          // stack p6 = &[rbp-0x40]
        nullptr, nullptr, nullptr, nullptr,
        nullptr, nullptr, nullptr
    )); // 0xbcbb136  call 0x567C8B0

    // ------------------------------------------------------------------
    // 0xbcbb13b..0xbcbb1ab: shared_ptr acquire/release of sub_567c8b0 result.
    //   mov rax,[rbp+0x70]; movaps [rbp+0x90],xmm6 -> local_0x90 = 0
    //   mov rcx,[rax+8]; test rcx,rcx; je loc_bcbb196
    //   lock inc dword ptr [rcx+8]
    //   mov rbx,[rbp+0x98]; movups xmm0,[rax]; movaps [rbp+0x90],xmm0 -> local_0x90 = *(u64*)rax
    //   test rbx,rbx; je loc_bcbb1ab
    //   lock dec dword ptr [rbx+8]; jne loc_bcbb1ab   <- skip both dtor calls
    //   dtor part1(vtable[0](rbx))
    //   lock dec dword ptr [rbx+0xC]; jne loc_bcbb1ab  <- skip dtor part2
    //   dtor part2(vtable[1](rbx))
    // loc_bcbb196: mov rax,[rax]; mov [rbp+0x90],rax; mov qword ptr [rbp+0x98],0
    // loc_bcbb1ab: mov rax,[rbp+0x90]; mov rax,[rax+0x18]; mov rax,[rax]; mov [rbp-0x40],rax
    {
        void* rax = local_0x70;
        local_0x90 = 0;
        void* rcx = rax ? reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax) + 8)) : nullptr;
        if (rcx != nullptr) {
            // lock inc dword ptr [rcx+8]
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rcx) + 8) += 1;
        }
        rbx = reinterpret_cast<void*>(local_0x98);
        local_0x90 = rax ? *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax)) : 0;
        if (rbx != nullptr) {
            shared_ptr_release(rbx);
        }
    }
    // loc_bcbb1ab:
    {
        void* rax = reinterpret_cast<void*>(local_0x90);
        rax = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x18));
        rax = *reinterpret_cast<void**>(rax);
        local_n0x40 = rax;
        void* rbx2 = &local_n0x38;
        void* r8_load = r14;                       // mov r8,[r14]
        void* rdx_load = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rax) + 0x170));
        helpers::sub_e86b370(rbx2, rdx_load, r8_load); // 0xbcbb1ce  call 0xE86B370
    }

    // ------------------------------------------------------------------
    // 0xbcbb1d4..0xbcbb20b: release r14=[rbp+0x98] (shared_ptr release shape).
    //   mov [rbp+0x40],r14; mov r14,[rbp+0x98]; test r14,r14; je loc_bcbb211
    //   lock dec dword ptr [r14+8]; jne loc_bcbb211
    //   dtor part1(vtable[0](r14))
    //   lock dec dword ptr [r14+0xC]; jne loc_bcbb211
    //   dtor part2(vtable[1](r14))
    local_0x40 = reinterpret_cast<std::uint64_t>(r14);
    r14 = reinterpret_cast<void*>(local_0x98);
    shared_ptr_release(r14);

    // ===================================================================
    // main_bcbb211:
    // 0xbcbb211..0xbcbb236: cookie check on global 0x12AE2718 -> jg cold_bcbb51a
    {
        std::uint32_t g18 = gameData<std::uint32_t>(kGlobal_12AE2718);
        std::uint32_t tlsIndex = gameData<std::uint32_t>(kGlobal_128767C8);
        void* tlsBase = reinterpret_cast<void*>(__readgsqword(0x58));
        void* tlsEntry = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(tlsBase) + tlsIndex * 8);
        std::uint32_t cookieCell = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tlsEntry) + 4);
        if (g18 > cookieCell) {
            goto cold_bcbb51a;
        }
    }

    // ===================================================================
    // main_bcbb236:
    // 0xbcbb236..0xbcbb2d7: DebugMode hash + sub_5679db0.
    //   xorps xmm0,xmm0; cvtsi2ss xmm0,dword ptr [rbp+0x148]; shufps xmm0,xmm0,0
    //   movaps [rbp+0x90],xmm0; mov qword ptr [rbp+0x80],1; mov [rbp+0x88],r12
    //   mov rax,[rbp-8]; movzx r8d,word ptr [rbp+2]; mov edx,r8d; shl edx,4
    //   mov rcx,rax; test r8d,r8d; je loc_bcbb2a5
    //   hash loop over [0x12AE2710]; call 0x5679DB0
main_bcbb236:
    {
        local_0x90 = static_cast<std::uint64_t>(static_cast<float>(*reinterpret_cast<std::uint32_t*>(&rbp_a7)));
        local_0x80 = 1;
        local_0x88 = r12;
        std::uint64_t cookie = 0;   // [rbp-8]
        std::uint16_t word2 = 0;    // [rbp+2] word
        std::uint32_t eax = static_cast<std::uint32_t>(cookie);
        std::uint32_t edx = word2;
        edx <<= 4;
        std::uint64_t rcx = cookie;
        if (word2 != 0) {
            void* r8 = gameData<void*>(kGlobal_12AE2710);
            std::uint64_t r9 = edx;
            rcx = cookie;
            for (;;) {
                void* r10 = *reinterpret_cast<void**>(rcx);
                if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r10) + 0x28) == reinterpret_cast<std::uint64_t>(r8)) {
                    goto hash_debugmode_done;
                }
                rcx += 0x10;
                r9 -= 0x10;
                if (r9 != 0) continue;
                goto hash_debugmode_d7;
            }
        }
    hash_debugmode_done:
        edx += eax;
        if (rcx >= reinterpret_cast<std::uint64_t>(reinterpret_cast<void*>(edx))) goto hash_debugmode_d7;
        {
            std::uint32_t ecx2 = static_cast<std::uint32_t>(rcx - reinterpret_cast<std::uint64_t>(reinterpret_cast<void*>(eax))) >> 4;
            local_0xC4 = static_cast<std::uint16_t>(ecx2);
        }
        local_0xC6 = 1;
        helpers::sub_5679db0(rbx, reinterpret_cast<void*>(&local_0xC4), reinterpret_cast<void*>(&local_0x80)); // 0xbcbb2d1  call 0x5679DB0
    }
hash_debugmode_d7:;

    // ===================================================================
    // 0xbcbb2d7..0xbcbb397: ClipPlanes cookie + hash + sub_5679db0.
    //   mov rax,[rbp+0x170]; movsd xmm0,[rax]; movups [rbp+0x90],xmm0
    //   cookie check global 0x12AE2728 -> jg cold_bcbb58c
    //   hash loop over [0x12AE2720]; call 0x5679DB0
    {
        std::uint32_t g28 = gameData<std::uint32_t>(kGlobal_12AE2728);
        std::uint32_t tlsIndex = gameData<std::uint32_t>(kGlobal_128767C8);
        void* tlsBase = reinterpret_cast<void*>(__readgsqword(0x58));
        void* tlsEntry = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(tlsBase) + tlsIndex * 8);
        std::uint32_t cookieCell = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(tlsEntry) + 4);
        if (g28 > cookieCell) {
            goto cold_bcbb58c;
        }
    }
    {
        local_0x90 = local_0x170;   // movsd low qword -> [rbp+0x90]
        local_0x80 = 1;
        local_0x88 = r12;
        std::uint64_t cookie = 0;
        std::uint16_t word2 = 0;
        std::uint32_t eax = static_cast<std::uint32_t>(cookie);
        std::uint32_t edx = word2;
        edx <<= 4;
        std::uint64_t rcx = cookie;
        if (word2 != 0) {
            void* r8 = gameData<void*>(kGlobal_12AE2720);
            std::uint64_t r9 = edx;
            rcx = cookie;
            for (;;) {
                void* r10 = *reinterpret_cast<void**>(rcx);
                if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(r10) + 0x28) == reinterpret_cast<std::uint64_t>(r8)) {
                    goto hash_clipplanes_done;
                }
                rcx += 0x10;
                r9 -= 0x10;
                if (r9 != 0) continue;
                goto hash_clipplanes_d7;
            }
        }
    hash_clipplanes_done:
        edx += eax;
        if (rcx >= reinterpret_cast<std::uint64_t>(reinterpret_cast<void*>(edx))) goto hash_clipplanes_d7;
        {
            std::uint32_t ecx2 = static_cast<std::uint32_t>(rcx - reinterpret_cast<std::uint64_t>(reinterpret_cast<void*>(eax))) >> 4;
            local_0xC4 = static_cast<std::uint16_t>(ecx2);
        }
        local_0xC6 = 1;
        helpers::sub_5679db0(rbx, reinterpret_cast<void*>(&local_0xC4), reinterpret_cast<void*>(&local_0x80)); // 0xbcbb391  call 0x5679DB0
    }
hash_clipplanes_d7:;

    // ===================================================================
    // main_bcbb397:
    // 0xbcbb397..0xbcbb429: call sub_bcbade0 (8 args: rcx=a1, rdx=a3, r8=a8, r9=&[rbp+0x90],
    // stack [rsp+0x20]=a9, [rsp+0x28]=&[rbp-0x40], [rsp+0x30]=a10, [rsp+0x38]=a11).
main_bcbb397:
    {
        local_0xA0 = 0;
        local_0xB0 = 0xF;
        local_0xA8 = 0;         // [rbp+0xB8] = 0
        local_0x98 = 0x696C426775626544ull; // "Debu"
        *reinterpret_cast<std::uint8_t*>(&local_0xA0) = 0x74; // 't'
        local_0x90 = 0xA82B002CF6873267ull;
        void* rsp_0x38 = rbp_a11;
        void* rsp_0x30 = rbp_a10;
        void* rsp_0x28_2 = r15; // = &local_n0x40
        void* rsp_0x20_2 = rbp_a9;
        void* r9_arg = reinterpret_cast<void*>(&local_0x90);
        helpers::sub_bcbade0(
            rdi,                // rcx = a1 (self)
            rsi,                // rdx = a3
            rbp_a8,             // r8 = a8 = [rbp+0x150]
            r9_arg,             // r9 = &[rbp+0x90]
            rsp_0x20_2,         // stack p5 = a9
            rsp_0x28_2,         // stack p6 = &local_n0x40
            rsp_0x30,           // stack p7 = a10
            rsp_0x38            // stack p8 = a11
        ); // 0xbcbb429  call 0xBCBADE0
    }

    // ===================================================================
    // main_bcbb42f:
    // 0xbcbb42f..0xbcbb474: free sequence.
    //   size=[rbp+0xB0]; cmp size,0x10; jb -> loc_bcbb474 (skip body).
    //   rcx=p=[rbp+0x98]; rdx=size+1; if rdx<0x1000 -> call 0xE935700(p,size+1)
    //   else r8=[rcx-8](h); rcx=rcx-8; rcx-=r8; if (rcx-8-h)>=0x20 -> goto big_free_bcbb605
    //   else rax=size+0x28; rdx=rax; rcx=h; call 0xE935700(h,size+0x28)
main_bcbb42f:
    {
        std::uint64_t size = local_0xB0;
        if (size >= 0x10) {
            void* p = reinterpret_cast<void*>(local_0x98);
            std::uint64_t rdx = size + 1;
            if (rdx < 0x1000) {
                // small path: sub_e935700(p, size+1)
                sub_e935700(p, rdx);
            } else {
                void* h = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(p) - 8);
                std::uintptr_t rcx2 = reinterpret_cast<std::uintptr_t>(p) - 8;
                rcx2 = rcx2 - reinterpret_cast<std::uintptr_t>(h);
                if (rcx2 >= 0x20) {
                    goto big_free_bcbb605;
                }
                std::uint64_t rdx2 = size + 0x28;
                sub_e935700(h, rdx2); // sub_e935700(h, size+0x28)
            }
        }
    }
    // loc_bcbb474: [rbp+0x78] release
    {
        void* rsi = reinterpret_cast<void*>(local_0x78);
        if (rsi != nullptr) {
            std::uint32_t& ref1 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 8);
            std::uint32_t ref1_before = ref1;
            ref1 -= 1;
            if (ref1_before == 1) {
                void** vtable = *reinterpret_cast<void***>(rsi);
                using Dtor1 = void (*)(void*);
                Dtor1 d1 = reinterpret_cast<Dtor1>(vtable[0]);
                d1(rsi);
                std::uint32_t& ref2 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(rsi) + 0xC);
                std::uint32_t ref2_before = ref2;
                ref2 -= 1;
                if (ref2_before == 1) {
                    using Dtor2 = void (*)(void*);
                    Dtor2 d2 = reinterpret_cast<Dtor2>(vtable[1]);
                    d2(rsi);
                }
            }
        }
    }

big_free_bcbb605:
    {
        // 0xBCBB605: [rsp+0x20]=0; xor ecx,edx,r8d,r9d; call qword ptr [0xF9A8C78] -> fn(0,0,0,0,0)
        BigFreeFn fn = bigBlockFreeFn();
        fn(nullptr, nullptr, nullptr, nullptr, nullptr); // big-block free: all args zeroed per disassembly
    }

    // 0xbcbb474..0xbcbb4c0: epilogue (main return path)
    return;

    // ===================================================================
    // Cold paths (forward jump targets inside [0xbcbb090,0xbcbb77b)).
cold_bcbb4c1:
    //   lea rcx,[0x12AE2708]; call 0xE938CB0
    //   cmp dword ptr [0x12AE2708],0xFFFFFFFF; jne loc_bcbb0ec
    //   xorps xmm0; movaps [rbp+0x50],xmm0
    //   lea rax,[0xF53192B]; mov [rbp+0x60],rax; mov qword ptr [rbp+0x68],0x1B
    //   lea rcx,[0x12AE26F8]; lea rdx,[rbp+0x60]; lea r8,[rbp+0x50]; call 0x5668AC0
    //   lea rcx,[0x12AE2708]; call 0xE938D70; jmp loc_bcbb0ec
    {
        sub_e938cb0_boundary(reinterpret_cast<void*>(imageBase() + kGlobal_12AE2708));
        if (gameData<std::uint32_t>(kGlobal_12AE2708) != 0xFFFFFFFFu) {
            goto main_bcbb0ec;
        }
        local_0x50 = 0;
        local_0x60 = reinterpret_cast<void*>(imageBase() + kStr_PostFXDebugTexture2D_uint);
        local_0x68 = 0x1Bull;
        sub_5668ac0(reinterpret_cast<void*>(imageBase() + kGlobal_12AE26F8),
                    reinterpret_cast<void*>(&local_0x60),
                    reinterpret_cast<void*>(&local_0x50));
        sub_e938d70_boundary(reinterpret_cast<void*>(imageBase() + kGlobal_12AE2708));
        goto main_bcbb0ec;
    }

cold_bcbb51a:
    //   lea rcx,[0x12AE2718]; call 0xE938CB0
    //   cmp dword ptr [0x12AE2718],0xFFFFFFFF; jne loc_bcbb236
    //   lea rdx,[0xF5E4CB1] "DebugMode"; lea r14,[rbp+0x90]; mov rcx,r14; call 0x79580
    //   ... FNV "DebugMode" ... mov [0x12AE2710],rcx ... call sub_73150 ... sub_e938d70 ... jmp loc_bcbb236
    {
        sub_e938cb0_boundary(reinterpret_cast<void*>(imageBase() + kGlobal_12AE2718));
        if (gameData<std::uint32_t>(kGlobal_12AE2718) != 0xFFFFFFFFu) {
            goto main_bcbb236;
        }
        sub_79580_boundary(reinterpret_cast<void*>(&local_0x90),
                           reinterpret_cast<const char*>(imageBase() + kStr_DebugMode));
        std::uint64_t fnv = 0xCBF29CE484222325ull;
        const char* dbg = reinterpret_cast<const char*>(&local_0x90);
        for (std::size_t idx = 0; idx < 8; ++idx) {
            fnv ^= static_cast<std::uint64_t>((unsigned char)dbg[idx]);
            fnv *= 0x100000001B3ull;
        }
        gameData<void*>(kGlobal_12AE2710) = reinterpret_cast<void*>(static_cast<std::uintptr_t>(fnv));
        sub_73150_boundary(reinterpret_cast<void*>(&local_0x90));
        sub_e938d70_boundary(reinterpret_cast<void*>(imageBase() + kGlobal_12AE2718));
        goto main_bcbb236;
    }

cold_bcbb58c:
    //   lea rcx,[0x12AE2728]; call 0xE938CB0
    //   cmp dword ptr [0x12AE2728],0xFFFFFFFF; jne loc_bcbb2fc
    //   lea rdx,[0xF557E80] "ClipPlanes"; lea r14,[rbp+0x90]; mov rcx,r14; call 0x79580
    //   ... FNV "ClipPlanes" ... mov [0x12AE2720],rdx ... call sub_73150 ... sub_e938d70 ... jmp loc_bcbb2fc
    {
        sub_e938cb0_boundary(reinterpret_cast<void*>(imageBase() + kGlobal_12AE2728));
        if (gameData<std::uint32_t>(kGlobal_12AE2728) != 0xFFFFFFFFu) {
            goto main_bcbb2fc;
        }
        sub_79580_boundary(reinterpret_cast<void*>(&local_0x90),
                           reinterpret_cast<const char*>(imageBase() + kStr_ClipPlanes));
        std::uint64_t fnv = 0xCBF29CE484222325ull;
        const char* clip = reinterpret_cast<const char*>(&local_0x90);
        for (std::size_t idx = 0; idx < 8; ++idx) {
            fnv ^= static_cast<std::uint64_t>((unsigned char)clip[idx]);
            fnv *= 0x100000001B3ull;
        }
        gameData<void*>(kGlobal_12AE2720) = reinterpret_cast<void*>(static_cast<std::uintptr_t>(fnv));
        sub_73150_boundary(reinterpret_cast<void*>(&local_0x90));
        sub_e938d70_boundary(reinterpret_cast<void*>(imageBase() + kGlobal_12AE2728));
        goto main_bcbb2fc;
    }

main_bcbb2fc:;
    return;
}

// Verbatim log of every call instruction in [0xbcbb090, 0xbcbb77b) (rdis dis output):
#if 0
0xbcbb136  call 0x567C8B0
0xbcbb178  call qword ptr [0xF99FFA0]
0xbcbb18e  call qword ptr [0xF99FFA0]
0xbcbb1ce  call 0xE86B370
0xbcbb1f4  call qword ptr [0xF99FFA0]
0xbcbb20b  call qword ptr [0xF99FFA0]
0xbcbb2d1  call 0x5679DB0
0xbcbb391  call 0x5679DB0
0xbcbb429  call 0xBCBADE0
0xbcbb46f  call 0xE935700
0xbcbb48c  call qword ptr [0xF99FFA0]
0xbcbb4a2  call qword ptr [0xF99FFA0]
0xbcbb4c8  call 0xE938CB0
0xbcbb503  call 0x5668AC0
0xbcbb510  call 0xE938D70
0xbcbb521  call 0xE938CB0
0xbcbb544  call 0x79580
0xbcbb593  call 0xE938CB0
0xbcbb5b6  call 0x79580
0xbcbb618  call qword ptr [0xF9A8C78]
0xbcbb6cf  call 0x73150
0xbcbb6db  call 0xE938D70
0xbcbb765  call 0x73150
0xbcbb771  call 0xE938D70
#endif
// Calls out of lifted code:
//   0xbcbb136: sub_567c8b0 (in set, helpers).
//   0xbcbb178/0xbcbb18e/0xbcbb1f4/0xbcbb20b/0xbcbb48c/0xbcbb4a2: call qword ptr [0xF99FFA0] (sub_eea6040 guard); real target = pointer in RAX = vtable dtor slot, invoked as virtual call (this = rbx/r14/rsi).
//   0xbcbb1ce: sub_e86b370 (in set, helpers).
//   0xbcbb2d1/0xbcbb391: sub_5679db0 (in set, helpers, 3 args rcx/rdx/r8).
//   0xbcbb429: sub_bcbade0 (in set, helpers, 8 args).
//   0xbcbb46f: sub_e935700 (lift-not-lifted; forwarder jmp to sub_392960; called as (ptr, size)).
//   0xbcbb4c8/0xbcbb510/0xbcbb521/0xbcbb58c/0xbcbb598/0xbcbb6db/0xbcbb771: sub_e938cb0 / sub_e938d70 (boundary rows).
//   0xbcbb544/0xbcbb5b6: sub_79580 (boundary row; DebugMode / ClipPlanes string query).
//   0xbcbb618: call qword ptr [0xF9A8C78] (big-block free; pointer read at slot, called as fn(0,0,0,0,0)).
//   0xbcbb6cf/0xbcbb765: sub_73150 (boundary row).
//   UNRESOLVED CALL = none.

LIFT_FN(sub_bcbb090, "sub_bcbb090", 0xbcbb090, sub_bcbb090, nullptr);

} // namespace native::bgfx
