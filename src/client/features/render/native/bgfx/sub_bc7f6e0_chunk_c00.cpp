// LIFT 0xbc7f6e0 size 0x1a82 1.26.62.01 sub_bc7f6e0
// CHUNK 0xbc7f6e0..0xbc80ed3
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc7f6e0_chunk_c00.h"

namespace native::bgfx {

namespace {

// Forward declarations for lift-set callees
extern "C" void sub_5668ac0(void* a, void* b, void* c);          // 0x5668ac0
extern "C" void sub_5679db0(void* a, void* b, void* c);          // 0x5679db0
extern "C" void sub_567c8b0(void* a, void* b, void* c, void* d); // 0x567c8b0
extern "C" void sub_5698290(void* a, void* b, void* c);          // 0x5698290
extern "C" void sub_9b020(void* a, void* b, void* c);            // 0x9b020
extern "C" void sub_bc81930(void* a, void* b, void* c, void* d, void* e, void* f, void* g); // 0xbc81930
extern "C" void sub_e86b370(void* a, void* b, void* c);          // 0xe86b370
extern "C" void sub_e935700(void* p, std::uint64_t size);         // 0xe935700
extern "C" void sub_eec6d80(void* exc, std::uintptr_t ti, std::uintptr_t a, std::uintptr_t b); // 0xeec6d80

// Boundary functions (from native_boundary.tsv)
extern "C" void boundary_sub_73150(void* a);                     // 0x73150 (stl)
extern "C" void boundary_sub_76ad00(void* a, void* b, void* c);  // 0x76ad00 (stl)
extern "C" void boundary_sub_79580(void* a, void* b, void* c);   // 0x79580 (stl)
extern "C" void boundary_sub_9b250(void* a);                     // 0x9b250 (stl)
extern "C" void* boundary_sub_9bc830(std::uint32_t size);        // 0x9bc830 (alloc)
extern "C" void boundary_sub_e935740(void* a, void* b, void* c); // 0xe935740 (os)
extern "C" void boundary_sub_e938cb0(void* a, void* b, void* c); // 0xe938cb0 (os)
extern "C" void boundary_sub_e938d70(void* a, void* b, void* c); // 0xe938d70 (os)

} // namespace

void sub_bc7f6e0_chunk_c00_step(SubBc7f6e0ChunkC00State* s) {
    // 0xbc7f6e0..0xbc7f6f3: prologue
    // 0xbc7f6e0  push rbp
    // 0xbc7f6e1  push r15
    // 0xbc7f6e3  push r14
    // 0xbc7f6e5  push r13
    // 0xbc7f6e7  push r12
    // 0xbc7f6e9  push rsi
    // 0xbc7f6ea  push rdi
    // 0xbc7f6eb  push rbx
    // 0xbc7f6ec  sub rsp,0x3E8
    // 0xbc7f6f3  lea rbp,[rsp+0x80]
    s->rbp = s->frame + 0x400;  // rbp = rsp_entry - 0x3A8

    // 0xbc7f6fb..0xbc7f71c: save xmm6..xmm9
    // 0xbc7f6fb  movdqa [rbp+0x350],xmm9
    s->xmm9.lo = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x350);
    s->xmm9.hi = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x358);
    // 0xbc7f704  movdqa [rbp+0x340],xmm8
    s->xmm8.lo = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x340);
    s->xmm8.hi = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x348);
    // 0xbc7f70d  movdqa [rbp+0x330],xmm7
    s->xmm7.lo = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x330);
    s->xmm7.hi = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x338);
    // 0xbc7f715  movaps [rbp+0x320],xmm6
    s->xmm6.lo = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x320);
    s->xmm6.hi = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x328);
    // 0xbc7f71c  mov qword ptr [rbp+0x318],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x318) = 0xFFFFFFFFFFFFFFFEull;

    // 0xbc7f727..0xbc7f73b: register saves
    // 0xbc7f727  mov r15,r9
    s->r15 = s->r9;
    // 0xbc7f72a  mov rdi,r8
    s->rdi = s->r8;
    // 0xbc7f72d  mov [rbp+0x290],rdx
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x290) = s->rdx;
    // 0xbc7f734  mov [rbp+0x88],rcx
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x88) = s->rcx;
    // 0xbc7f73b  mov eax,[0x12AE17F0]
    // 0xbc7f741  mov ecx,[0x128767C8]
    // 0xbc7f747  mov rdx,gs:[0x58]
    // 0xbc7f750  mov rcx,[rdx+rcx*8]
    // 0xbc7f754  cmp eax,[rcx+4]
    {
        std::uint32_t cookie = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x12AE17F0);
        std::uint32_t tlsIdx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767C8);
        std::uintptr_t tlsBase = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x58);  // gs:[0x58]
        std::uint32_t* tlsSlot = reinterpret_cast<std::uint32_t*>(tlsBase + tlsIdx * 8 + 4);
        if (cookie > *tlsSlot) {
            // 0xbc7f761  jg 0xBC80918 -> cookie slow path 1
            goto loc_bc80918;
        }
    }
    // 0xbc7f75a  mov [rbp+0x308],r8
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x308) = s->r8;

    // 0xbc7f767..0xbc7f78b: cookie check 2
    // 0xbc7f767  mov eax,[0x12AE1828]
    // 0xbc7f76d  mov ecx,[0x128767C8]
    // 0xbc7f773  mov rdx,gs:[0x58]
    // 0xbc7f77c  mov rcx,[rdx+rcx*8]
    // 0xbc7f780  cmp eax,[rcx+4]
    // 0xbc7f786  jg 0xBC80973
    {
        std::uint32_t cookie = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x12AE1828);
        std::uint32_t tlsIdx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767C8);
        std::uintptr_t tlsBase = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x58);
        std::uint32_t* tlsSlot = reinterpret_cast<std::uint32_t*>(tlsBase + tlsIdx * 8 + 4);
        if (cookie > *tlsSlot) {
            goto loc_bc80973;
        }
    }

    // 0xbc7f78c..0xbc7f7ab: cookie check 3
    // 0xbc7f78c  mov eax,[0x12AE1840]
    // 0xbc7f792  mov ecx,[0x128767C8]
    // 0xbc7f798  mov rdx,gs:[0x58]
    // 0xbc7f7a1  mov rcx,[rdx+rcx*8]
    // 0xbc7f7a5  cmp eax,[rcx+4]
    // 0xbc7f7ab  jg 0xBC809CE
    {
        std::uint32_t cookie = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x12AE1840);
        std::uint32_t tlsIdx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767C8);
        std::uintptr_t tlsBase = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x58);
        std::uint32_t* tlsSlot = reinterpret_cast<std::uint32_t*>(tlsBase + tlsIdx * 8 + 4);
        if (cookie > *tlsSlot) {
            goto loc_bc809ce;
        }
    }

    // 0xbc7f7b1..0xbc7f807: main body entry - MinMaxInitialize setup
    // 0xbc7f7b1  mov r9,[rbp+0x3E8]
    s->r9 = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x3E8);
    // 0xbc7f7b8  mov rcx,[rbp+0x3E0]
    s->rcx = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x3E0);
    // 0xbc7f7bf  xorps xmm6,xmm6
    s->xmm6.lo = 0; s->xmm6.hi = 0;
    // 0xbc7f7c2  movaps [rbp+0x90],xmm6
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x90) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x98) = 0;
    // 0xbc7f7c9  lea rax,[0xF5D972D] "HiZDownSample"
    // 0xbc7f7d0  mov [rbp-0x18],rax
    // 0xbc7f7d4  mov qword ptr [rbp-0x10],0xD
    *reinterpret_cast<std::uint64_t*>(s->rbp - 0x18) = native::imageBase() + 0xF5D972D;
    *reinterpret_cast<std::uint64_t*>(s->rbp - 0x10) = 0xD;
    // 0xbc7f7dc  lea rax,[rbp+0x90]
    // 0xbc7f7e3  mov [rsp+0x28],rax
    *reinterpret_cast<std::uint64_t*>(s->frame + 0x28) = reinterpret_cast<std::uint64_t>(s->rbp + 0x90);
    // 0xbc7f7ec  lea rax,[rbp-0x18]
    // 0xbc7f7f1  mov [rsp+0x20],rax
    *reinterpret_cast<std::uint64_t*>(s->frame + 0x20) = reinterpret_cast<std::uint64_t>(s->rbp - 0x18);
    // 0xbc7f7f8  lea r8,[0x12AE1830]
    s->r8 = native::imageBase() + 0x12AE1830;
    // 0xbc7f7ff  lea r12,[rbp+0x230]
    s->r12 = reinterpret_cast<std::uint64_t>(s->rbp + 0x230);
    // 0xbc7f802  mov rdx,r12
    s->rdx = s->r12;
    // 0xbc7f802  call 0x567C8B0
    sub_567c8b0(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8), reinterpret_cast<void*>(s->r9));

    // 0xbc7f807..0xbc7f87a: first shared_ptr handling
    // 0xbc7f807  mov rax,[rbp+0x230]
    s->rax = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x230);
    // 0xbc7f80e  movaps [rbp+0x2A0],xmm6
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2A0) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2A8) = 0;
    // 0xbc7f815  mov rcx,[rax+8]
    s->rcx = *reinterpret_cast<std::uint64_t*>(s->rax + 8);
    // 0xbc7f819  test rcx,rcx
    // 0xbc7f81c  je short 0xBC7F865
    if (s->rcx != 0) {
        // 0xbc7f81e  lock inc dword ptr [rcx+8]
        ++(*reinterpret_cast<std::uint32_t*>(s->rcx + 8));
        // 0xbc7f822  mov rsi,[rbp+0x2A8]
        s->rsi = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2A8);
        // 0xbc7f829  movups xmm0,[rax]
        // 0xbc7f82c  movaps [rbp+0x2A0],xmm0
        std::uint64_t v0 = *reinterpret_cast<std::uint64_t*>(s->rax);
        std::uint64_t v1 = *reinterpret_cast<std::uint64_t*>(s->rax + 8);
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2A0) = v0;
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2A8) = v1;
        // 0xbc7f833  test rsi,rsi
        // 0xbc7f836  je short 0xBC7F87A
        if (s->rsi != 0) {
            // 0xbc7f838  lock dec dword ptr [rsi+8]
            --(*reinterpret_cast<std::uint32_t*>(s->rsi + 8));
            // 0xbc7f83c  jne short 0xBC7F87A
            if (*reinterpret_cast<std::uint32_t*>(s->rsi + 8) == 0) {
                // 0xbc7f83e  mov rax,[rsi]
                // 0xbc7f841  mov rax,[rax]
                s->rax = *reinterpret_cast<std::uint64_t*>(s->rsi);
                s->rax = *reinterpret_cast<std::uint64_t*>(s->rax);
                // 0xbc7f844  mov rcx,rsi
                // 0xbc7f847  call qword ptr [0xF99FFA0]
                reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rsi));
                // 0xbc7f84d  lock dec dword ptr [rsi+0xC]
                --(*reinterpret_cast<std::uint32_t*>(s->rsi + 0xC));
                // 0xbc7f851  jne short 0xBC7F87A
                if (*reinterpret_cast<std::uint32_t*>(s->rsi + 0xC) == 0) {
                    // 0xbc7f853  mov rax,[rsi]
                    // 0xbc7f856  mov rax,[rax+8]
                    s->rax = *reinterpret_cast<std::uint64_t*>(s->rsi);
                    s->rax = *reinterpret_cast<std::uint64_t*>(s->rax + 8);
                    // 0xbc7f85a  mov rcx,rsi
                    // 0xbc7f85d  call qword ptr [0xF99FFA0]
                    reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rsi));
                }
            }
        }
    } else {
        // 0xbc7f865  mov rax,[rax]
        // 0xbc7f868  mov [rbp+0x2A0],rax
        // 0xbc7f86f  mov qword ptr [rbp+0x2A8],0
        s->rax = *reinterpret_cast<std::uint64_t*>(s->rax);
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2A0) = s->rax;
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2A8) = 0;
    }

    // 0xbc7f87a..0xbc7f8b1: second shared_ptr handling
    // 0xbc7f87a  mov rsi,[rbp+0x238]
    s->rsi = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x238);
    // 0xbc7f881  test rsi,rsi
    // 0xbc7f884  je short 0xBC7F8B1
    if (s->rsi != 0) {
        // 0xbc7f886  lock dec dword ptr [rsi+8]
        --(*reinterpret_cast<std::uint32_t*>(s->rsi + 8));
        // 0xbc7f88a  jne short 0xBC7F8B1
        if (*reinterpret_cast<std::uint32_t*>(s->rsi + 8) == 0) {
            // 0xbc7f88c  mov rax,[rsi]
            // 0xbc7f88f  mov rax,[rax]
            s->rax = *reinterpret_cast<std::uint64_t*>(s->rsi);
            s->rax = *reinterpret_cast<std::uint64_t*>(s->rax);
            // 0xbc7f892  mov rcx,rsi
            // 0xbc7f895  call qword ptr [0xF99FFA0]
            reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rsi));
            // 0xbc7f89b  lock dec dword ptr [rsi+0xC]
            --(*reinterpret_cast<std::uint32_t*>(s->rsi + 0xC));
            // 0xbc7f89f  jne short 0xBC7F8B1
            if (*reinterpret_cast<std::uint32_t*>(s->rsi + 0xC) == 0) {
                // 0xbc7f8a1  mov rax,[rsi]
                // 0xbc7f8a4  mov rax,[rax+8]
                s->rax = *reinterpret_cast<std::uint64_t*>(s->rsi);
                s->rax = *reinterpret_cast<std::uint64_t*>(s->rax + 8);
                // 0xbc7f8a8  mov rcx,rsi
                // 0xbc7f8ab  call qword ptr [0xF99FFA0]
                reinterpret_cast<void(*)(void*)>(s->rax)(reinterpret_cast<void*>(s->rsi));
            }
        }
    }

    // 0xbc7f8b1..0xbc7f8d0: cookie check 4
    // 0xbc7f8b1  mov eax,[0x12AE1850]
    // 0xbc7f8b7  mov ecx,[0x128767C8]
    // 0xbc7f8bd  mov rdx,gs:[0x58]
    // 0xbc7f8c6  mov rcx,[rdx+rcx*8]
    // 0xbc7f8ca  cmp eax,[rcx+4]
    // 0xbc7f8d0  jg 0xBC80A2E
    {
        std::uint32_t cookie = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x12AE1850);
        std::uint32_t tlsIdx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767C8);
        std::uintptr_t tlsBase = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x58);
        std::uint32_t* tlsSlot = reinterpret_cast<std::uint32_t*>(tlsBase + tlsIdx * 8 + 4);
        if (cookie > *tlsSlot) {
            goto loc_bc80a2e;
        }
    }

    // 0xbc7f8d6..0xbc7f8f4: cookie check 5
    // 0xbc7f8d6  mov eax,[0x12AE1860]
    // 0xbc7f8dc  mov ecx,[0x128767C8]
    // 0xbc7f8e2  mov rdx,gs:[0x58]
    // 0xbc7f8eb  mov rcx,[rdx+rcx*8]
    // 0xbc7f8ef  cmp eax,[rcx+4]
    // 0xbc7f8f5  jg 0xBC80A9D
    {
        std::uint32_t cookie = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x12AE1860);
        std::uint32_t tlsIdx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767C8);
        std::uintptr_t tlsBase = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x58);
        std::uint32_t* tlsSlot = reinterpret_cast<std::uint32_t*>(tlsBase + tlsIdx * 8 + 4);
        if (cookie > *tlsSlot) {
            goto loc_bc80a9d;
        }
    }

    // 0xbc7f8fb..0xbc7f91a: cookie check 6
    // 0xbc7f8fb  mov eax,[0x12AE1870]
    // 0xbc7f901  mov ecx,[0x128767C8]
    // 0xbc7f907  mov rdx,gs:[0x58]
    // 0xbc7f910  mov rcx,[rdx+rcx*8]
    // 0xbc7f914  cmp eax,[rcx+4]
    // 0xbc7f91a  jg 0xBC80B0F
    {
        std::uint32_t cookie = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x12AE1870);
        std::uint32_t tlsIdx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767C8);
        std::uintptr_t tlsBase = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x58);
        std::uint32_t* tlsSlot = reinterpret_cast<std::uint32_t*>(tlsBase + tlsIdx * 8 + 4);
        if (cookie > *tlsSlot) {
            goto loc_bc80b0f;
        }
    }
    // 0xbc7f920..0xbc7f93e: cookie check 7
    // 0xbc7f920  mov eax,[0x12AE1880]
    // 0xbc7f926  mov ecx,[0x128767C8]
    // 0xbc7f92c  mov rdx,gs:[0x58]
    // 0xbc7f935  mov rcx,[rdx+rcx*8]
    // 0xbc7f939  cmp eax,[rcx+4]
    // 0xbc7f93f  jg 0xBC80B81
    {
        std::uint32_t cookie = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x12AE1880);
        std::uint32_t tlsIdx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767C8);
        std::uintptr_t tlsBase = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x58);
        std::uint32_t* tlsSlot = reinterpret_cast<std::uint32_t*>(tlsBase + tlsIdx * 8 + 4);
        if (cookie > *tlsSlot) {
            goto loc_bc80b81;
        }
    }

    // 0xbc7f945..0xbc7f963: cookie check 8
    // 0xbc7f945  mov eax,[0x12AE1890]
    // 0xbc7f94b  mov ecx,[0x128767C8]
    // 0xbc7f951  mov rdx,gs:[0x58]
    // 0xbc7f95a  mov rcx,[rdx+rcx*8]
    // 0xbc7f95e  cmp eax,[rcx+4]
    // 0xbc7f964  jg 0xBC80BF3
    {
        std::uint32_t cookie = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x12AE1890);
        std::uint32_t tlsIdx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767C8);
        std::uintptr_t tlsBase = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x58);
        std::uint32_t* tlsSlot = reinterpret_cast<std::uint32_t*>(tlsBase + tlsIdx * 8 + 4);
        if (cookie > *tlsSlot) {
            goto loc_bc80bf3;
        }
    }

    // 0xbc7f96a..0xbc7f989: cookie check 9
    // 0xbc7f96a  mov eax,[0x12AE18A0]
    // 0xbc7f970  mov ecx,[0x128767C8]
    // 0xbc7f976  mov rdx,gs:[0x58]
    // 0xbc7f97f  mov rcx,[rdx+rcx*8]
    // 0xbc7f983  cmp eax,[rcx+4]
    // 0xbc7f989  jg 0xBC80C65
    {
        std::uint32_t cookie = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x12AE18A0);
        std::uint32_t tlsIdx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + 0x128767C8);
        std::uintptr_t tlsBase = *reinterpret_cast<std::uintptr_t*>(native::imageBase() + 0x58);
        std::uint32_t* tlsSlot = reinterpret_cast<std::uint32_t*>(tlsBase + tlsIdx * 8 + 4);
        if (cookie > *tlsSlot) {
            goto loc_bc80c65;
        }
    }

    // 0xbc7f98f..0xbc7fa54: bit manipulation / dimension computation
    // 0xbc7f98f  movzx r10d,word ptr [rbp+0x3F8]
    s->r10 = *reinterpret_cast<std::uint16_t*>(s->rbp + 0x3F8);
    // 0xbc7f997  mov rax,[rbp+0x3D0]
    s->rax = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x3D0);
    // 0xbc7f99e  mov rbx,[rax]
    s->rbx = *reinterpret_cast<std::uint64_t*>(s->rax);
    // 0xbc7f9a1  mov rax,rbx
    // 0xbc7f9a4  shr rax,0x20
    s->rax = s->rbx >> 32;
    // 0xbc7f9a8  mov rcx,rbx
    // 0xbc7f9ab  shr rcx,0x30
    s->rcx = s->rbx >> 48;
    // 0xbc7f9af  movzx eax,ax
    s->rax &= 0xFFFF;
    // 0xbc7f9b2  movzx r11d,r10w
    s->r11 = s->r10 & 0xFFFF;
    // 0xbc7f9b6  mov rdx,0xFFFE00000000
    s->rdx = 0xFFFE00000000ull;
    // 0xbc7f9c0  test rbx,rdx
    // 0xbc7f9c3  sete dl
    std::uint8_t dl = ((s->rbx & s->rdx) == 0) ? 1 : 0;
    // 0xbc7f9c6  cmp r11w,2
    // 0xbc7f9cb  setb r9b
    std::uint8_t r9b = (s->r11 < 2) ? 1 : 0;
    // 0xbc7f9cf  mov r8d,1
    s->r8 = 1;
    // 0xbc7f9d5  or r9b,dl
    r9b |= dl;
    // 0xbc7f9d8  mov r9d,1
    s->r9 = 1;
    // 0xbc7f9de  jne short 0xBC7FA04
    if (r9b != 0) {
        // 0xbc7fa04  cmp r10w,2
        // 0xbc7fa09  setb r10b
        // (skip loop, fall through)
    } else {
        // 0xbc7f9e0  mov r9d,1
        s->r9 = 1;
        // 0xbc7f9e6  mov edx,2
        std::uint32_t edx = 2;
        // 0xbc7f9f0  add r9d,r9d
        // 0xbc7f9f3  movzx r9d,r9w
        // 0xbc7f9f7  cmp r9d,eax
        // 0xbc7f9fa  jae short 0xBC7FA04
        // 0xbc7f9fc  cmp edx,r11d
        // 0xbc7f9ff  lea edx,[rdx+1]
        // 0xbc7fa02  jb short 0xBC7F9F0
        while (true) {
            s->r9 = (s->r9 & 0xFFFF) * 2;
            s->r9 &= 0xFFFF;
            if (s->r9 >= (s->rax & 0xFFFF)) break;
            if (edx >= (std::uint32_t)s->r11) break;
            edx++;
        }
    }

    // 0xbc7fa04  cmp r10w,2
    // 0xbc7fa09  setb r10b
    std::uint8_t r10b = ((s->r10 & 0xFFFF) < 2) ? 1 : 0;
    // 0xbc7fa0d  lea esi,[rax+r9]
    // 0xbc7fa11  dec esi
    std::uint32_t esi = (std::uint32_t)(s->rax & 0xFFFF) + (std::uint32_t)(s->r9 & 0xFFFF);
    esi--;
    // 0xbc7fa13  mov eax,esi
    // 0xbc7fa15  cdq
    // 0xbc7fa16  idiv r9d
    std::int32_t eax_s = static_cast<std::int32_t>(esi);
    std::int32_t edx_rem = eax_s % static_cast<std::int32_t>(s->r9 & 0xFFFF);
    // 0xbc7fa19  sub esi,edx
    esi -= static_cast<std::uint32_t>(edx_rem);
    // 0xbc7fa1b  mov [rbp+0x300],esi
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x300) = esi;
    // 0xbc7fa21  mov rax,rbx
    // 0xbc7fa24  shr rax,0x31
    // 0xbc7fa28  sete al
    std::uint8_t al = ((s->rbx >> 49) == 0) ? 1 : 0;
    // 0xbc7fa2b  or al,r10b
    al |= r10b;
    // 0xbc7fa2e  jne short 0xBC7FA54
    std::uint32_t r8d = 1;
    std::uint32_t eax2 = 2;
    if (al == 0) {
        // 0xbc7fa30  mov r8d,1
        r8d = 1;
        eax2 = 2;
        // 0xbc7fa40  add r8d,r8d
        // 0xbc7fa43  movzx r8d,r8w
        // 0xbc7fa47  cmp r8d,ecx
        // 0xbc7fa4a  jae short 0xBC7FA54
        // 0xbc7fa4c  cmp eax,r11d
        // 0xbc7fa4f  lea eax,[eax+1]
        // 0xbc7fa52  jb short 0xBC7FA40
        while (true) {
            r8d = r8d * 2;
            r8d &= 0xFFFF;
            if (r8d >= (std::uint32_t)(s->rcx & 0xFFFF)) break;
            if (eax2 >= (std::uint32_t)s->r11) break;
            eax2++;
        }
    }

    // 0xbc7fa54..0xbc7fb28: setup after bit math, call sub_5698290, sub_e86b370
    // 0xbc7fa54  movzx eax,word ptr [0x128C1A58]
    // 0xbc7fa5e  mov [rbp+0x306],ax
    s->rax = *reinterpret_cast<std::uint16_t*>(native::imageBase() + 0x128C1A58);
    *reinterpret_cast<std::uint16_t*>(s->rbp + 0x306) = static_cast<std::uint16_t>(s->rax);
    // 0xbc7fa61  add ecx,r8d
    // 0xbc7fa64  dec ecx
    // ecx here = s->rcx low 16 bits (from cookie check area, rcx holds rbx>>48)
    {
        std::uint32_t ecxv = (std::uint32_t)(s->rcx & 0xFFFF) + r8d - 1;
        // 0xbc7fa68  mov eax,ecx
        // 0xbc7fa6a  cdq
        // 0xbc7fa6b  idiv r8d
        std::int32_t rem2 = static_cast<std::int32_t>(ecxv) % static_cast<std::int32_t>(r8d);
        // 0xbc7fa6e  sub ecx,edx
        ecxv -= static_cast<std::uint32_t>(rem2);
        // 0xbc7fa70  mov dword ptr [rbp+0x220],0
        *reinterpret_cast<std::uint32_t*>(s->rbp + 0x220) = 0;
        // 0xbc7fa77  mov byte ptr [rbp+0x224],0
        *reinterpret_cast<std::uint8_t*>(s->rbp + 0x224) = 0;
        // 0xbc7fa7e  mov word ptr [rbp+0x21C],0
        *reinterpret_cast<std::uint16_t*>(s->rbp + 0x21C) = 0;
        // 0xbc7fa85  mov dword ptr [rbp+0x218],0x22
        *reinterpret_cast<std::uint32_t*>(s->rbp + 0x218) = 0x22;
        // 0xbc7fa8c  mov [rbp+0x2D8],r11d
        *reinterpret_cast<std::uint32_t*>(s->rbp + 0x2D8) = static_cast<std::uint32_t>(s->r11);
        // 0xbc7fa93  mov [rbp+0x228],r11d
        *reinterpret_cast<std::uint32_t*>(s->rbp + 0x228) = static_cast<std::uint32_t>(s->r11);
        // 0xbc7fa9a  mov eax,[rbp+0x300]
        // 0xbc7faa0  mov [rbp+0x214],ax
        *reinterpret_cast<std::uint16_t*>(s->rbp + 0x214) = static_cast<std::uint16_t>(*reinterpret_cast<std::uint32_t*>(s->rbp + 0x300));
        // 0xbc7faa4  mov [rbp+0x298],rcx
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0x298) = ecxv;
        // 0xbc7faab  mov [rbp+0x216],cx
        *reinterpret_cast<std::uint16_t*>(s->rbp + 0x216) = static_cast<std::uint16_t>(ecxv);
        // 0xbc7faae  mov dword ptr [rbp+0x22C],0
        *reinterpret_cast<std::uint32_t*>(s->rbp + 0x22C) = 0;
    }
    // 0xbc7fab5  lea r8,[rbp+0x214]
    // 0xbc7fabf  mov rcx,[rbp+0x290]
    // 0xbc7fac6  mov rdx,rcx
    s->r8 = reinterpret_cast<std::uint64_t>(s->rbp + 0x214);
    s->rcx = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x290);
    s->rdx = s->rcx;
    // 0xbc7fad7  call 0x5698290
    sub_5698290(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));
    // 0xbc7fadc  nop
    // 0xbc7fadd  mov r14,rax
    s->r14 = s->rax;  // sub_5698290 return value in rax
    // 0xbc7fae0  mov rax,[0x12AE1848]
    // 0xbc7fae6  mov [rbp+0x278],rax
    s->rax = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x12AE1848);
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x278) = s->rax;
    // 0xbc7faee  mov [rbp+0x280],r14
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x280) = s->r14;
    // 0xbc7faf5  mov word ptr [rbp+0x288],0
    *reinterpret_cast<std::uint16_t*>(s->rbp + 0x288) = 0;
    // 0xbc7fafe  mov byte ptr [rbp+0x28A],1
    *reinterpret_cast<std::uint8_t*>(s->rbp + 0x28A) = 1;
    // 0xbc7fb05  mov rax,[rbp+0x2A0]
    // 0xbc7fb0c  mov rax,[rax+0x18]
    // 0xbc7fb10  mov rax,[rax]
    s->rax = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2A0);
    s->rax = *reinterpret_cast<std::uint64_t*>(s->rax + 0x18);
    s->rax = *reinterpret_cast<std::uint64_t*>(s->rax);
    // 0xbc7fb13  mov [rbp-0x18],rax
    *reinterpret_cast<std::uint64_t*>(s->rbp - 0x18) = s->rax;
    // 0xbc7fb17  lea rsi,[rbp-0x10]
    s->rsi = reinterpret_cast<std::uint64_t>(s->rbp - 0x10);
    // 0xbc7fb1b  mov r8,[rdi]  (rdi = original r8 context ptr)
    s->r8 = *reinterpret_cast<std::uint64_t*>(s->rdi);
    // 0xbc7fb1e  mov rdx,[rax+0x170]
    s->rdx = *reinterpret_cast<std::uint64_t*>(s->rax + 0x170);
    // 0xbc7fb25  mov rcx,rsi
    s->rcx = s->rsi;
    // 0xbc7fb28  call 0xE86B370
    sub_e86b370(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(s->r8));

#if 0 // verbatim call quotes
0xbc7f802  call 0x567C8B0
0xbc7f847  call qword ptr [0xF99FFA0]
0xbc7f85d  call qword ptr [0xF99FFA0]
0xbc7f895  call qword ptr [0xF99FFA0]
0xbc7f8ab  call qword ptr [0xF99FFA0]
0xbc7fad7  call 0x5698290
0xbc7fb28  call 0xE86B370
0xbc7fd88  call 0x5679DB0
0xbc7fe3c  call 0x5679DB0
0xbc7fed4  call 0x5679DB0
0xbc7ff44  call qword ptr [0xF99FFA0]
0xbc7ffb2  call 0x9B020
0xbc80006  call 0xBC81930
0xbc80047  call 0xE935700
0xbc80087  call 0x9B250
0xbc80094  call 0xE935700
0xbc800ad  call 0xE935700
0xbc800f9  call 0xE935700
0xbc8013a  call 0xE935700
0xbc801ad  call 0xE86B370
0xbc8040f  call 0x5679DB0
0xbc804af  call 0x5679DB0
0xbc8054b  call 0x5679DB0
0xbc805af  call qword ptr [0xF99FFA0]
0xbc80616  call 0x9B020
0xbc80663  call 0xBC81930
0xbc806a4  call 0xE935700
0xbc806e6  call 0xE935700
0xbc80740  call 0xE935700
0xbc80761  call 0xE935700
0xbc807af  call 0xE935700
0xbc80814  call 0x9BC830
0xbc80871  call qword ptr [0xF99FFA0]
0xbc80887  call qword ptr [0xF99FFA0]
0xbc808d5  call qword ptr [0xF9A8C78]
0xbc808e1  call 0x9BC830
0xbc80912  call 0xEEC6D80
0xbc8091f  call 0xE938CB0
0xbc80949  call 0x76AD00
0xbc80956  call 0xE935740
0xbc80962  call 0xE938D70
0xbc8097a  call 0xE938CB0
0xbc809a4  call 0x76AD00
0xbc809b1  call 0xE935740
0xbc809bd  call 0xE938D70
0xbc809d5  call 0xE938CB0
0xbc80a10  call 0x5668AC0
0xbc80a1d  call 0xE938D70
0xbc80a35  call 0xE938CB0
0xbc80a58  call 0x79580
0xbc80aa4  call 0xE938CB0
0xbc80ac7  call 0x79580
0xbc80b16  call 0xE938CB0
0xbc80b39  call 0x79580
0xbc80b88  call 0xE938CB0
0xbc80bab  call 0x79580
0xbc80bfa  call 0xE938CB0
0xbc80c1d  call 0x79580
0xbc80c6c  call 0xE938CB0
0xbc80c8f  call 0x79580
0xbc80dec  call 0x73150
0xbc80df8  call 0xE938D70
0xbc80e9b  call 0x73150
0xbc80ea7  call 0xE938D70
#endif

// 0xbc7fb2e..0xbc7fb50: setup after sub_e86b370
    // 0xbc7fb2e  mov [rbp+0x68],rdi
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x68) = s->rdi;
    // 0xbc7fb32  mov dword ptr [rbp+0x90],0x3F800000
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x90) = 0x3F800000;
    // 0xbc7fb3c  xorps xmm0,xmm0
    // 0xbc7fb3f  movups [rbp+0x94],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x94) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x9C) = 0;
    // 0xbc7fb46  mov dword ptr [rbp+0xA4],0x3F800000
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0xA4) = 0x3F800000;
    // 0xbc7fb50  movups [rbp+0xA8],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0xA8) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0xB0) = 0;

    // 0xbc7fb57..0xbc7fbf4: matrix/buffer initialization
    // 0xbc7fb57  mov dword ptr [rbp+0xB8],0x3F800000
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0xB8) = 0x3F800000;
    // 0xbc7fb61  movups [rbp+0xBC],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0xBC) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0xC4) = 0;
    // 0xbc7fb68  mov dword ptr [rbp+0xCC],0x3F800000
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0xCC) = 0x3F800000;
    // 0xbc7fb72  mov rax,0x3F80000000000001
    // 0xbc7fb7c  mov [rbp+0x120],rax
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x120) = 0x3F80000000000001ull;
    // 0xbc7fb83  movups [rbp+0x128],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x128) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x130) = 0;
    // 0xbc7fb8a  mov dword ptr [rbp+0x138],0x3F800000
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x138) = 0x3F800000;
    // 0xbc7fb94  movups [rbp+0x13C],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x13C) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x144) = 0;
    // 0xbc7fb9b  mov dword ptr [rbp+0x14C],0x3F800000
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x14C) = 0x3F800000;
    // 0xbc7fba5  movups [rbp+0x150],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x150) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x158) = 0;
    // 0xbc7fbac  movaps xmm6,[0xEFD3400]
    s->xmm6.lo = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xEFD3400);
    s->xmm6.hi = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0xEFD3408);
    // 0xbc7fbb3  movlps [rbp+0x160],xmm6
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x160) = s->xmm6.lo;
    // 0xbc7fbba  movups [rbp+0x168],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x168) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x170) = 0;
    // 0xbc7fbc1  mov dword ptr [rbp+0x178],0x3F800000
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x178) = 0x3F800000;
    // 0xbc7fbcb  movups [rbp+0x17C],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x17C) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x184) = 0;
    // 0xbc7fbd2  mov dword ptr [rbp+0x18C],0x3F800000
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x18C) = 0x3F800000;
    // 0xbc7fbdc  movups [rbp+0x190],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x190) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x198) = 0;
    // 0xbc7fbe3  mov dword ptr [rbp+0x1A0],0x3F800000
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x1A0) = 0x3F800000;
    // 0xbc7fbed  movups [rbp+0x1A4],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x1A4) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x1AC) = 0;

    // 0xbc7fbf4..0xbc7fc8a: more buffer init
    // 0xbc7fbf4  mov byte ptr [rbp+0x1B8],7
    *reinterpret_cast<std::uint8_t*>(s->rbp + 0x1B8) = 7;
    // 0xbc7fbfb  mov byte ptr [rbp+0x1C2],2
    *reinterpret_cast<std::uint8_t*>(s->rbp + 0x1C2) = 2;
    // 0xbc7fc02  mov dword ptr [rbp+0x1C4],0
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x1C4) = 0;
    // 0xbc7fc0c  mov byte ptr [rbp+0x1C8],0
    *reinterpret_cast<std::uint8_t*>(s->rbp + 0x1C8) = 0;
    // 0xbc7fc13  movups [rbp+0x1D8],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x1D8) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x1E0) = 0;
    // 0xbc7fc1a  movups [rbp+0x1CC],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x1CC) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x1D4) = 0;
    // 0xbc7fc21  mov byte ptr [rbp+0x1E8],8
    *reinterpret_cast<std::uint8_t*>(s->rbp + 0x1E8) = 8;
    // 0xbc7fc28  mov qword ptr [rbp+0x1EC],0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x1EC) = 0;
    // 0xbc7fc33  mov dword ptr [rbp+0x1F4],0
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x1F4) = 0;
    // 0xbc7fc3d  mov byte ptr [rbp+0x1F8],8
    *reinterpret_cast<std::uint8_t*>(s->rbp + 0x1F8) = 8;
    // 0xbc7fc44  mov qword ptr [rbp+0x1FC],0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x1FC) = 0;
    // 0xbc7fc4f  mov qword ptr [rbp+0x202],0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x202) = 0;
    // 0xbc7fc5a  mov byte ptr [rbp+0x20A],0xFF
    *reinterpret_cast<std::uint8_t*>(s->rbp + 0x20A) = 0xFF;
    // 0xbc7fc61  mov dword ptr [rbp+0x1B4],0
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x1B4) = 0;
    // 0xbc7fc6b  mov word ptr [rbp+0x1C0],0
    *reinterpret_cast<std::uint16_t*>(s->rbp + 0x1C0) = 0;
    // 0xbc7fc74  mov dword ptr [rbp+0x1BC],0
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x1BC) = 0;
    // 0xbc7fc7e  movups xmm0,[r15+0x18]
    // 0xbc7fc83  movups [rbp+0xD0],xmm0
    {
        std::uint64_t v0 = *reinterpret_cast<std::uint64_t*>(s->r15 + 0x18);
        std::uint64_t v1 = *reinterpret_cast<std::uint64_t*>(s->r15 + 0x20);
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0xD0) = v0;
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0xD8) = v1;
    }
    // 0xbc7fc8a  movups xmm0,[r15+0x28]
    // 0xbc7fc8f  movups [rbp+0xE0],xmm0
    {
        std::uint64_t v0 = *reinterpret_cast<std::uint64_t*>(s->r15 + 0x28);
        std::uint64_t v1 = *reinterpret_cast<std::uint64_t*>(s->r15 + 0x30);
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0xE0) = v0;
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0xE8) = v1;
    }
    // 0xbc7fc96  movups xmm0,[r15+0x38]
    // 0xbc7fc9b  movups [rbp+0xF0],xmm0
    {
        std::uint64_t v0 = *reinterpret_cast<std::uint64_t*>(s->r15 + 0x38);
        std::uint64_t v1 = *reinterpret_cast<std::uint64_t*>(s->r15 + 0x40);
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0xF0) = v0;
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0xF8) = v1;
    }
    // 0xbc7fca2  movups xmm0,[r15+0x48]
    // 0xbc7fca7  movups [rbp+0x100],xmm0
    {
        std::uint64_t v0 = *reinterpret_cast<std::uint64_t*>(s->r15 + 0x48);
        std::uint64_t v1 = *reinterpret_cast<std::uint64_t*>(s->r15 + 0x50);
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0x100) = v0;
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0x108) = v1;
    }

    // 0xbc7fcae..0xbc7fce6: dimension packing and float math
    // 0xbc7fcae  mov r8,[rbp+0x298]
    s->r8 = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x298);
    // 0xbc7fcb5  mov rax,r8
    // 0xbc7fcb8  shl rax,0x30
    std::uint64_t rax_val = s->r8 << 48;
    // 0xbc7fcbc  mov edx,[rbp+0x300]
    // 0xbc7fcc2  movzx ecx,dx
    // 0xbc7fcc5  shl rcx,0x20
    std::uint32_t edx_300 = *reinterpret_cast<std::uint32_t*>(s->rbp + 0x300);
    std::uint64_t rcx_val = (static_cast<std::uint64_t>(edx_300 & 0xFFFF) << 32);
    // 0xbc7fccc  or rcx,rax
    rcx_val |= rax_val;
    // 0xbc7fcd5  mov eax,ebx
    // 0xbc7fcd8  mov [rbp+0x80],rax
    s->rax = s->rbx;
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x80) = static_cast<std::uint32_t>(s->rbx);
    // 0xbc7fcd8  or rcx,rax
    rcx_val |= s->rbx;
    // 0xbc7fcdf  mov [rbp+0x110],rcx
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x110) = rcx_val;
    // 0xbc7fce6  mov [rbp+0x118],rcx
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x118) = rcx_val;

    // 0xbc7fce9..0xbc7fd06: more float math
    // 0xbc7fce9  movzx eax,dx
    // 0xbc7fced  pinsrw xmm0,eax,2
    // 0xbc7fcf3  cvtdq2ps xmm0,xmm0
    float xmm0_f[4];
    xmm0_f[0] = 0.0f; xmm0_f[1] = 0.0f; xmm0_f[2] = static_cast<float>(edx_300 & 0xFFFF); xmm0_f[3] = 0.0f;
    // 0xbc7fcf6  movaps xmm1,xmm6
    // 0xbc7fcf9  divps xmm1,xmm0
    float xmm1_f[4] = {
        *reinterpret_cast<float*>(&s->xmm6.lo) / xmm0_f[0],  // div by zero -> inf
        *reinterpret_cast<float*>(&s->xmm6.hi) / xmm0_f[1],
        *reinterpret_cast<float*>((&s->xmm6.lo)+1) / xmm0_f[2],
        *reinterpret_cast<float*>((&s->xmm6.hi)+1) / xmm0_f[3]
    };
    // 0xbc7fcfc  movlhps xmm0,xmm1
    // 0xbc7fcff  movups [rbp+0x230],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x230) = *reinterpret_cast<std::uint64_t*>(&xmm1_f[0]);
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x238) = *reinterpret_cast<std::uint64_t*>(&xmm1_f[2]);

    // 0xbc7fd06  mov qword ptr [rbp+0x2B0],1
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2B0) = 1;
    // 0xbc7fd11  mov [rbp+0x2B8],r12
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2B8) = s->r12;

    // 0xbc7fd18..0xbc7fd88: first search loop (data_12ae1858)
    // 0xbc7fd18  mov rax,[rbp+0x20]
    s->rax = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x20);
    // 0xbc7fd1c  movzx edx,word ptr [rbp+0x2A]
    std::uint32_t edx_2a = *reinterpret_cast<std::uint16_t*>(s->rbp + 0x2A);
    // 0xbc7fd20  mov ecx,edx
    // 0xbc7fd22  shl ecx,4
    std::uint32_t ecx_2a = edx_2a << 4;
    // 0xbc7fd25  mov r8,rax
    s->r8 = s->rax;
    // 0xbc7fd28  test edx,edx
    // 0xbc7fd2a  je short 0xBC7FD58
    if (edx_2a != 0) {
        // 0xbc7fd2c  mov r9,[0x12AE1858]
        s->r9 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x12AE1858);
        // 0xbc7fd33  xor r8d,r8d
        s->r8 = 0;
        while (true) {
            // 0xbc7fd40  mov r10,[rax+r8]
            s->r10 = *reinterpret_cast<std::uint64_t*>(s->rax + s->r8);
            // 0xbc7fd44  cmp [r10+0x28],r9
            // 0xbc7fd48  je short 0xBC7FD55
            if (*reinterpret_cast<std::uint64_t*>(s->r10 + 0x28) == s->r9) {
                // 0xbc7fd55  add r8,rax
                s->r8 += s->rax;
                break;
            }
            // 0xbc7fd4a  add r8,0x10
            s->r8 += 0x10;
            // 0xbc7fd4e  cmp rcx,r8
            // 0xbc7fd51  jne short 0xBC7FD40
            if (ecx_2a != static_cast<std::uint32_t>(s->r8)) continue;
            // 0xbc7fd53  jmp short 0xBC7FD9B
            goto loc_bc7fd9b;
        }
    }
    // 0xbc7fd58  lea r9,[rax+rcx]
    // 0xbc7fd5c  cmp r8,r9
    // 0xbc7fd5f  jae short 0xBC7FD9B
    loc_bc7fd58:
    {
        std::uint64_t r9_val = s->rax + ecx_2a;
        if (s->r8 >= r9_val) goto loc_bc7fd9b;
        // 0xbc7fd61  sub r8d,eax
        // 0xbc7fd64  shr r8d,4
        // 0xbc7fd68  mov [rbp+0x2E0],r8w
        *reinterpret_cast<std::uint16_t*>(s->rbp + 0x2E0) = static_cast<std::uint16_t>((s->r8 - s->rax) >> 4);
        // 0xbc7fd70  mov byte ptr [rbp+0x2E2],1
        *reinterpret_cast<std::uint8_t*>(s->rbp + 0x2E2) = 1;
        // 0xbc7fd77  lea rdx,[rbp+0x2E0]
        // 0xbc7fd7e  lea r8,[rbp+0x2B0]
        // 0xbc7fd85  mov rcx,rsi
        // 0xbc7fd88  call 0x5679DB0
        sub_5679db0(reinterpret_cast<void*>(s->rsi), reinterpret_cast<void*>(s->rbp + 0x2E0), reinterpret_cast<void*>(s->rbp + 0x2B0));
    }

    // 0xbc7fd8e..0xbc7fe4f: second search loop (data_12ae1868)
    // 0xbc7fd8e  mov rax,[rbp+0x20]
    s->rax = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x20);
    // 0xbc7fd92  movzx edx,word ptr [rbp+0x2A]
    edx_2a = *reinterpret_cast<std::uint16_t*>(s->rbp + 0x2A);
    // 0xbc7fd96  mov ecx,edx
    // 0xbc7fd98  shl ecx,4
    ecx_2a = edx_2a << 4;
    // 0xbc7fd9b  mov r8,[rbp+0x3D0]
    loc_bc7fd9b:
    s->r8 = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x3D0);
    // 0xbc7fda2  movd xmm0,[r8+4]
    // 0xbc7fda8  xorps xmm1,xmm1
    // 0xbc7fdab  punpcklwd xmm0,xmm1
    // 0xbc7fdaf  cvtdq2ps xmm0,xmm0
    // 0xbc7fdb2  movaps xmm1,xmm6
    // 0xbc7fdb5  divps xmm1,xmm0
    // 0xbc7fdb8  movlhps xmm0,xmm1
    // 0xbc7fdbb  movups [rbp+0x230],xmm0
    {
        std::uint32_t val = *reinterpret_cast<std::uint32_t*>(s->r8 + 4);
        float denom = static_cast<float>(val & 0xFFFF);
        float xmm1_f[4] = {
            *reinterpret_cast<float*>(&s->xmm6.lo) / denom,
            *reinterpret_cast<float*>(&s->xmm6.hi) / 0.0f,
            *reinterpret_cast<float*>((&s->xmm6.lo)+1) / 0.0f,
            *reinterpret_cast<float*>((&s->xmm6.hi)+1) / 0.0f
        };
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0x230) = *reinterpret_cast<std::uint64_t*>(&xmm1_f[0]);
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0x238) = *reinterpret_cast<std::uint64_t*>(&xmm1_f[2]);
    }
    // 0xbc7fdc2  mov qword ptr [rbp+0x2B0],1
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2B0) = 1;
    // 0xbc7fdcd  mov [rbp+0x2B8],r12
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2B8) = s->r12;
    // 0xbc7fdd4  mov r8,rax
    s->r8 = s->rax;
    // 0xbc7fdd7  test dx,dx
    // 0xbc7fdda  je short 0xBC7FE0C
    if ((edx_2a & 0xFFFF) != 0) {
        // 0xbc7fddc  mov r9,[0x12AE1868]
        s->r9 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x12AE1868);
        // 0xbc7fde3  xor r8d,r8d
        s->r8 = 0;
        while (true) {
            // 0xbc7fdf0  mov r10,[rax+r8]
            s->r10 = *reinterpret_cast<std::uint64_t*>(s->rax + s->r8);
            // 0xbc7fdf4  cmp [r10+0x28],r9
            // 0xbc7fdf8  je short 0xBC7FE09
            if (*reinterpret_cast<std::uint64_t*>(s->r10 + 0x28) == s->r9) {
                // 0xbc7fe09  add r8,rax
                s->r8 += s->rax;
                break;
            }
            // 0xbc7fdfa  add r8,0x10
            s->r8 += 0x10;
            // 0xbc7fdfe  cmp rcx,r8
            // 0xbc7fe01  jne short 0xBC7FDF0
            if (ecx_2a != static_cast<std::uint32_t>(s->r8)) continue;
            // 0xbc7fe03  mov dx,1
            // 0xbc7fe07  jmp short 0xBC7FE4F
            edx_2a = 1;
            goto loc_bc7fe4f;
        }
        // 0xbc7fe0c  lea r9,[rax+rcx]
        // 0xbc7fe10  cmp r8,r9
        // 0xbc7fe13  jae short 0xBC7FE4F
    }
    loc_bc7fe0c:
    {
        std::uint64_t r9_val = s->rax + ecx_2a;
        if (s->r8 >= r9_val) goto loc_bc7fe4f;
        // 0xbc7fe15  sub r8d,eax
        // 0xbc7fe18  shr r8d,4
        // 0xbc7fe1c  mov [rbp+0x2E0],r8w
        *reinterpret_cast<std::uint16_t*>(s->rbp + 0x2E0) = static_cast<std::uint16_t>((s->r8 - s->rax) >> 4);
        // 0xbc7fe24  mov byte ptr [rbp+0x2E2],1
        *reinterpret_cast<std::uint8_t*>(s->rbp + 0x2E2) = 1;
        // 0xbc7fe2b  lea rdx,[rbp+0x2E0]
        // 0xbc7fe32  lea r8,[rbp+0x2B0]
        // 0xbc7fe39  mov rcx,rsi
        // 0xbc7fe3c  call 0x5679DB0
        sub_5679db0(reinterpret_cast<void*>(s->rsi), reinterpret_cast<void*>(s->rbp + 0x2E0), reinterpret_cast<void*>(s->rbp + 0x2B0));
    }

    // 0xbc7fe4f..0xbc7feda: third search loop (data_12ae1898)
    // 0xbc7fe4f  movss xmm0,[rbp+0x400]
    // 0xbc7fe57  shufps xmm0,xmm0,0
    // 0xbc7fe5b  movaps [rbp+0x230],xmm0
    {
        float val = *reinterpret_cast<float*>(s->rbp + 0x400);
        float xmm0_f[4] = {val, val, val, val};
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0x230) = *reinterpret_cast<std::uint64_t*>(&xmm0_f[0]);
        *reinterpret_cast<std::uint64_t*>(s->rbp + 0x238) = *reinterpret_cast<std::uint64_t*>(&xmm0_f[2]);
    }
    // 0xbc7fe62  mov qword ptr [rbp+0x2B0],1
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2B0) = 1;
    // 0xbc7fe6d  mov [rbp+0x2B8],r12
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2B8) = s->r12;
    // 0xbc7fe74  mov r8,rax
    s->r8 = s->rax;
    // 0xbc7fe77  test dx,dx
    // 0xbc7fe7a  je short 0xBC7FEA5
    if ((edx_2a & 0xFFFF) != 0) {
        // 0xbc7fe7c  mov rdx,[0x12AE1898]
        std::uint64_t rdx_val = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x12AE1898);
        // 0xbc7fe83  mov r9,rcx
        s->r9 = s->rcx;
        // 0xbc7fe86  mov r8,rax
        s->r8 = s->rax;
        while (true) {
            // 0xbc7fe90  mov r10,[r8]
            s->r10 = *reinterpret_cast<std::uint64_t*>(s->r8);
            // 0xbc7fe93  cmp [r10+0x28],rdx
            // 0xbc7fe97  je short 0xBC7FEA5
            if (*reinterpret_cast<std::uint64_t*>(s->r10 + 0x28) == rdx_val) break;
            // 0xbc7fe99  add r8,0x10
            s->r8 += 0x10;
            // 0xbc7fe9d  add r9,0xFFFFFFFFFFFFFFF0
            // 0xbc7fea1  jne short 0xBC7FE90
            s->r9 -= 0x10;
            if (s->r9 != 0) continue;
            // 0xbc7fea3  jmp short 0xBC7FEDA
            goto loc_bc7feda;
        }
    }
    // 0xbc7fea5  add rcx,rax
    // 0xbc7fea8  cmp r8,rcx
    // 0xbc7feab  jae short 0xBC7FEDA
    loc_bc7fea5:
    {
        s->rcx += s->rax;
        if (s->r8 >= s->rcx) goto loc_bc7feda;
        // 0xbc7fead  sub r8d,eax
        // 0xbc7feb0  shr r8d,4
        // 0xbc7feb4  mov [rbp+0x2E0],r8w
        *reinterpret_cast<std::uint16_t*>(s->rbp + 0x2E0) = static_cast<std::uint16_t>((s->r8 - s->rax) >> 4);
        // 0xbc7febc  mov byte ptr [rbp+0x2E2],1
        *reinterpret_cast<std::uint8_t*>(s->rbp + 0x2E2) = 1;
        // 0xbc7fec3  lea rdx,[rbp+0x2E0]
        // 0xbc7feca  lea r8,[rbp+0x2B0]
        // 0xbc7fed1  mov rcx,rsi
        // 0xbc7fed4  call 0x5679DB0
        sub_5679db0(reinterpret_cast<void*>(s->rsi), reinterpret_cast<void*>(s->rbp + 0x2E0), reinterpret_cast<void*>(s->rbp + 0x2B0));
    }

    // 0xbc7feda..0xbc7ff57: allocation and MinMax Hi-Z Initialize setup
    loc_bc7feda:
    // 0xbc7feda  mov rax,[rbp+0x3F0]
    s->rax = *reinterpret_cast<std::uint64_t*>(s->rbp + 0x3F0);
    // 0xbc7fee1  mov rcx,[0x12AE1878]
    // 0xbc7fee8  mov [rbp+0x2B0],rcx
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2B0) = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x12AE1878);
    // 0xbc7feef  movzx ecx,word ptr [rbp+0x306]
    // 0xbc7fef6  mov [rbp+0x2B8],cx
    *reinterpret_cast<std::uint16_t*>(s->rbp + 0x2B8) = *reinterpret_cast<std::uint16_t*>(s->rbp + 0x306);
    // 0xbc7fefd  mov dword ptr [rbp+0x2BC],4
    *reinterpret_cast<std::uint32_t*>(s->rbp + 0x2BC) = 4;
    // 0xbc7ff07  mov byte ptr [rbp+0x2C0],0
    *reinterpret_cast<std::uint8_t*>(s->rbp + 0x2C0) = 0;
    // 0xbc7ff0e  mov rax,[rax+8]
    // 0xbc7ff12  mov [rbp+0x2C8],rax
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2C8) = *reinterpret_cast<std::uint64_t*>(s->rax + 8);
    // 0xbc7ff19  mov byte ptr [rbp+0x2D2],0
    *reinterpret_cast<std::uint8_t*>(s->rbp + 0x2D2) = 0;
    // 0xbc7ff20  xorps xmm0,xmm0
    // 0xbc7ff23  movaps [rbp+0x2F0],xmm0
    // 0xbc7ff2a  movaps [rbp+0x2E0],xmm0
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2F0) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2F8) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2E0) = 0;
    *reinterpret_cast<std::uint64_t*>(s->rbp + 0x2E8) = 0;
    // 0xbc7ff31  mov rcx,[0x1233E1A8]
    // 0xbc7ff38  mov rax,[rcx]
    // 0xbc7ff3b  mov rax,[rax+8]
    // 0xbc7ff3f  mov edx,0x20
    // 0xbc7ff44  call qword ptr [0xF99FFA0]
    {
        std::uint64_t alloc_vtable = *reinterpret_cast<std::uint64_t*>(native::imageBase() + 0x1233E1A8);
        std::uint64_t alloc_obj = *reinterpret_cast<std::uint64_t*>(alloc_vtable);
        std::uint64_t alloc_fn = *reinterpret_cast<std::uint64_t*>(alloc_obj + 8);
        reinterpret_cast<std::uint64_t(*)(std::uint32_t)>(alloc_fn)(0x20);
    }
    // 0xbc7ff4a  nop
    // 0xbc7ff4b  mov rsi,rax
    s->rsi = s->rax;
    // 0xbc7ff4e  test rax,rax
    // 0xbc7ff51  je 0xBC808DC
    if (s->rax == 0) {
        goto loc_bc808dc;
    }
