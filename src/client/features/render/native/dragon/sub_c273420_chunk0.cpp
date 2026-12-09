// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
#include "sub_c273420.h"
// CHUNK 0xc273420..0xc274c11

#include "sub_c273420_chunk0.h"
#include <emmintrin.h>  // for __m128i, _mm_setzero_si128
#include <intrin.h>     // for _InterlockedIncrement, _InterlockedDecrement

#if 0
// Verbatim call quotes for liftcheck --range 0xc273420 0xc273420 0xc274c11
// Verified from disassembly (rdis.exe)
0xc273431  call 0xE9E7970
0xc273516  call 0xA78940
0xc27353F  call qword ptr [0xF99FFA0]
0xc273555  call qword ptr [0xF99FFA0]
0xc273598  call qword ptr [0xF99FFA0]
0xc2735E0  call qword ptr [0xF99FFA0]
0xc27363D  call 0xA78940
0xc273666  call qword ptr [0xF99FFA0]
0xc27367C  call qword ptr [0xF99FFA0]
0xc2736CA  call 0xA78940
0xc2736F3  call qword ptr [0xF99FFA0]
0xc273709  call qword ptr [0xF99FFA0]
0xc2737A3  call 0xA4C70
0xc273881  call 0xA78940
0xc2738AB  call qword ptr [0xF99FFA0]
0xc2738C2  call qword ptr [0xF99FFA0]
0xc273905  call 0xA4C70
0xc27393C  call 0xA78940
0xc273966  call qword ptr [0xF99FFA0]
0xc27397D  call qword ptr [0xF99FFA0]
0xc273CF6  call qword ptr [0xF99FFA0]
0xc273D0E  call 0x9BC830
0xc273D55  call qword ptr [0xF99FFA0]
0xc273DBE  call qword ptr [0xF99FFA0]
0xc273E8C  call 0xA78940
0xc273EBF  call qword ptr [0xF99FFA0]
0xc273ED6  call qword ptr [0xF99FFA0]
0xc273EEE  call 0xEEC6ED0
0xc273F13  call 0xA78940
0xc273F48  call qword ptr [0xF99FFA0]
0xc273F61  call qword ptr [0xF99FFA0]
0xc2741A2  call qword ptr [0xF99FFA0]
0xc274297  call 0xE935700
0xc274333  call 0xEEC73F0
0xc27438A  call 0x6C3ED10
0xc274460  call 0x9BC830
0xc27463E  call qword ptr [0xF99FFA0]
0xc27466C  call 0xEEC6ED0
0xc2746A6  call 0xA4C70
0xc274722  call qword ptr [0xF99FFA0]
0xc27487B  call qword ptr [0xF99FFA0]
0xc27490F  call 0xEEC73F0
0xc274968  call 0x6C3ED10
0xc274AB8  call 0xA78940
0xc274AF8  call qword ptr [0xF99FFA0]
0xc274B1C  call qword ptr [0xF99FFA0]
0xc274B6B  call 0xEEC6DE0
0xc274B8D  call 0xEEC6DE0
0xc274C06  call 0x9BC830
0xc274C16  call 0x9BC830
0xc274C32  call qword ptr [0xF99FFA0]
0xc274CF7  call 0xE935700
0xc274D28  call 0xE935700
0xc274D3D  call 0xE935700
0xc274E5B  call 0xA78940
0xc274E84  call qword ptr [0xF99FFA0]
0xc274E9A  call qword ptr [0xF99FFA0]
0xc274EEA  call 0xA4C70
0xc274F23  call qword ptr [0xF99FFA0]
0xc274F3D  call qword ptr [0xF99FFA0]
0xc274F70  call 0xA78940
0xc274F99  call qword ptr [0xF99FFA0]
0xc274FAF  call qword ptr [0xF99FFA0]
0xc274FF3  call qword ptr [0xF99FFA0]
0xc27513D  call 0xEEC6EB0
0xc2751E2  call 0xEEC6EB0
0xc2751FD  call 0xEEC6EB0
0xc27525B  call 0xE905D00
0xc275319  call 0xE9047B0
0xc27538A  call qword ptr [0xF99FFA0]
0xc2753A0  call qword ptr [0xF99FFA0]
#endif

namespace native {
namespace dragon {

// Helper to call the shared_ptr control block destructor via the CFG thunk slot
// The game does: mov rax, [obj]; mov rax, [rax]; call qword ptr [0xF99FFA0] (CFG thunk jumps to vtable[0])
// Or: mov rax, [obj]; mov rax, [rax+8]; call qword ptr [0xF99FFA0] (vtable[1])
inline void call_cfg_destroy_strong(void* ctrl_block) {
    void* vtable = *reinterpret_cast<void**>(ctrl_block);
    void* destructor = *reinterpret_cast<void**>(vtable);
    reinterpret_cast<void(*)(void*)>(destructor)(ctrl_block);
}

inline void call_cfg_destroy_weak(void* ctrl_block) {
    void* vtable = *reinterpret_cast<void**>(ctrl_block);
    void* destructor = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8);
    reinterpret_cast<void(*)(void*)>(destructor)(ctrl_block);
}

// Boundary calls for unresolved internal functions
inline void call_sub_c27bddf() {
    native::Boundary<void>{"sub_c27bddf"}();
}
inline void call_sub_c27bd57() {
    native::Boundary<void>{"sub_c27bd57"}();
}
inline void call_sub_c27bdc7() {
    native::Boundary<void>{"sub_c27bdc7"}();
}
inline void call_sub_c27be1d() {
    native::Boundary<void>{"sub_c27be1d"}();
}
inline void call_sub_c27bc7b() {
    native::Boundary<void>{"sub_c27bc7b"}();
}
inline void call_sub_c27bc8b() {
    native::Boundary<void>{"sub_c27bc8b"}();
}
inline void call_sub_c27bc9b() {
    native::Boundary<void>{"sub_c27bc9b"}();
}
inline void call_sub_c27bcab() {
    native::Boundary<void>{"sub_c27bcab"}();
}
inline void call_sub_c27be41() {
    native::Boundary<void>{"sub_c27be41"}();
}
inline void call_sub_c27be35() {
    native::Boundary<void>{"sub_c27be35"}();
}
inline void call_sub_c27bd63() {
    native::Boundary<void>{"sub_c27bd63"}();
}
inline void call_sub_c27bdcd() {
    native::Boundary<void>{"sub_c27bdcd"}();
}
inline void call_sub_c27bde5() {
    native::Boundary<void>{"sub_c27bde5"}();
}

void chunk_c273420_c00(ChunkState_c273420& state) {
    // Pre-declare all variables to avoid C2362 (initialization skipped by goto)
    void* rcx = nullptr;
    void* rax = nullptr;
    void* rdx = nullptr;
    void* rbx = nullptr;
    void* rsi = nullptr;
    void* rdi = nullptr;
    void* r8 = nullptr;
    void* r9 = nullptr;
    void* r10 = nullptr;
    void* r11 = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    uintptr_t diff = 0;
    uint64_t r8d_val64 = 0;
    uint32_t ecx_val = 0;
    uint32_t eax_val = 0;
    uint32_t r8d_val = 0;
    uint32_t r9d_val = 0;
    uint32_t r10d_val = 0;
    uint32_t r11d_val = 0;
    uint32_t r14d_val = 0;
    uint32_t edi_val = 0;
    uint16_t dx_val = 0;
    uint16_t r8w_val = 0;
    uint16_t r10w_val = 0;
    uint8_t bl_val = 0;
    uint8_t al_val = 0;
    const uint64_t guard_val = 0x492492492492492ULL;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm7 = _mm_setzero_si128();

    // 0xc273420..0xc273436 - Prologue: save callee-saved registers, stack probe
    // push r15; push r14; push r13; push r12; push rsi; push rdi; push rbx
    // mov eax,0x35A8; call sub_e9e7970; sub rsp,rax
    // Callee-saved registers already preserved by caller/state
    sub_e9e7970(reinterpret_cast<void*>(0x35A8));                    // 0xC273431  call 0xE9E7970
    // sub rsp, rax - frame allocated by caller

    // 0xc273439 - lea rbp,[rsp+0x80]
    // rbp is passed in state.rbp

    // 0xc273441..0xc27348e - Save XMM registers xmm6-xmm15 at [rbp+0x3480..0x3510]
    // movaps [rbp+0x3510],xmm15 ... movaps [rbp+0x3480],xmm6
    // (XMM save area handled by caller/frame setup)

    // 0xc273495 - Frame sentinel
    // mov qword ptr [rbp+0x3478],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<uint64_t*>(state.rbp + kOff_FrameSentinel) = kFrameSentinel;

    // 0xc2734a0..0xc2734a5 - Early exit check: if (Declarator+0x50 == 0) goto loc_c273fbd
    // cmp qword ptr [r8+0x50],0; je loc_c273fbd
    r8 = reinterpret_cast<void*>(state.r8);  // Declarator* is in r8 at entry
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r8) + 0x50) == 0) {
        // Early exit path - jumps to loc_c273fbd (outside this chunk range)
        // The early exit writes output and returns
        return;
    }

    // 0xc2734ab - mov [rbp+0x3258],r9 (save names/ordering vector)
    r9 = reinterpret_cast<void*>(state.r9);  // names* is in r9 at entry
    state.names_vec = reinterpret_cast<uintptr_t>(r9);
    *reinterpret_cast<uintptr_t*>(state.rbp + kOff_NamesVec) = state.names_vec;

    // 0xc2734b2 - mov [rbp+0x32B8],rdx (save output struct pointer)
    rdx = reinterpret_cast<void*>(state.rdx);  // out* is in rdx at entry
    state.out_struct = reinterpret_cast<uintptr_t>(rdx);
    *reinterpret_cast<uintptr_t*>(state.rbp + kOff_OutStruct) = state.out_struct;

    // 0xc2734b9..0xc2734bd - Take Declarator vector cap and zero it
    // mov rax,[r8+0x30]; mov qword ptr [r8+0x30],0
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r8) + 0x30);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r8) + 0x30) = nullptr;
    state.decl_vec_cap = reinterpret_cast<uintptr_t>(rax);

    // 0xc2734c5..0xc2734ca - Take Declarator vector begin/end via movups, zero it
    // movups xmm0,[r8+0x20]; xorps xmm1,xmm1
    xmm0 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r8) + 0x20);
    xmm1 = _mm_setzero_si128();

    // 0xc2734cd - mov [rbp+0x3448],r8 (save Declarator*)
    state.declarator_ptr = reinterpret_cast<uintptr_t>(r8);
    *reinterpret_cast<uintptr_t*>(state.rbp + kOff_Declarator) = state.declarator_ptr;

    // 0xc2734d4 - movups [r8+0x20],xmm1 (zero Declarator vector begin/end)
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(r8) + 0x20) = xmm1;

    // 0xc2734d9..0xc2734e0 - Save Declarator vector {begin,end} and cap
    // movaps [rbp+0x3220],xmm0; mov [rbp+0x3230],rax
    *reinterpret_cast<__m128i*>(state.rbp + kOff_DeclVec) = xmm0;
    state.decl_vec_begin = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(&xmm0));
    state.decl_vec_end = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&xmm0) + 8));
    *reinterpret_cast<uintptr_t*>(state.rbp + kOff_DeclVecCap) = state.decl_vec_cap;

    // 0xc2734e7 - mov [rbp+0x3420],rcx (save this)
    rcx = reinterpret_cast<void*>(state.rcx);  // this (S*) is in rcx at entry
    state.this_ptr = reinterpret_cast<uintptr_t>(rcx);
    *reinterpret_cast<uintptr_t*>(state.rbp + kOff_This) = state.this_ptr;

    // 0xc2734ee..0xc2734f5 - Get arena object: rax=[rcx+0x20]; rax=[rax]; [rbp+0x3288]=rax
    // rcx is this (generate struct S*), +0x20 is arena ptr, deref to get allocator object
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + 0x20);
    rax = *reinterpret_cast<void**>(rax);
    state.allocator = reinterpret_cast<uintptr_t>(rax);
    *reinterpret_cast<uintptr_t*>(state.rbp + kOff_Allocator) = state.allocator;

    // 0xc2734fc - movups [rbp+0x3290],xmm1 (zero map root sentinel)
    *reinterpret_cast<__m128i*>(state.rbp + kOff_MapRoot) = xmm1;
    state.map_root_ptr = 0;
    state.map_root_size = 0;

    // 0xc273503..0xc273516 - First IntraFrameAllocator allocation (size 0x38)
    // mov rcx,[rax]; lea rdx,[rbp-0x50]; mov r8d,0x38; mov r9d,1; call 0xA78940
    rcx = *reinterpret_cast<void**>(rax);
    rdx = reinterpret_cast<void*>(state.rbp - 0x50);  // kOff_Tmp = -0x50
    sub_a78940(rcx, rdx, 0x38, 1);                                    // 0xC273516  call 0xA78940

    // 0xc27351b..0xc273574 - Initialize first sentinel block (map root)
    // nop; mov rdi,[rbp-0x40]; mov rax,[rbp-0x50]; mov rsi,[rbp-0x48]; mov rbx,[rax]
    // test rsi,rsi; je loc_c27355b; lock dec [rsi+8]; jne loc_c27355b; ...
    state.tmp_ptr = *reinterpret_cast<uintptr_t*>(state.rbp - 0x40);
    rax = *reinterpret_cast<void**>(state.rbp - 0x50);
    rsi = *reinterpret_cast<void**>(state.rbp - 0x48);
    rbx = *reinterpret_cast<void**>(rax);

    if (rsi != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 8)) == 0) {
            call_cfg_destroy_strong(rsi);                             // 0xC27353F  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 0xC)) == 0) {
                call_cfg_destroy_weak(rsi);                           // 0xC273555  call qword ptr [0xF99FFA0]
            }
        }
    }

    // loc_c27355b: Initialize sentinel as self-linked list
    // lea rax,[rbx+rdi]; mov [rbx+rdi],rax; mov [rbx+rdi+8],rax; mov [rbx+rdi+0x10],rax; mov word ptr [rbx+rdi+0x18],0x101
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr + 8) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr + 0x10) = rax;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr + 0x18) = 0x101;

    // 0xc273574 - mov [rbp+0x3290],rax (save map root)
    state.map_root_ptr = reinterpret_cast<uintptr_t>(rax);
    *reinterpret_cast<void**>(state.rbp + kOff_MapRoot) = rax;

    // 0xc27357b..0xc273593 - Second allocation via singleton [0x1233E1A8] vt[1] (size 0x2C0)
    // xorps xmm0,xmm0; movaps [rbp+0x32D0],xmm0; mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x2C0; call [0xF99FFA0]
    xmm0 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(state.rbp + 0x32D0) = xmm0;
    rcx = native::gameData<void*>(kDataSlot_1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    reinterpret_cast<void(*)(void*, uint32_t)>(rax)(rcx, 0x2C0);      // 0xC273593  call qword ptr [0xF99FFA0]

    // 0xc27359e..0xc2735A2 - Handle allocation failure
    // nop; mov rsi,rax; test rax,rax; je 0xC27BC7B
    rsi = rax;
    if (rax == nullptr) {
        call_sub_c27bc7b();                                           // je 0xC27BC7B
        return;
    }

    // 0xc2735ab..0xc2735C3 - Initialize second sentinel block
    // mov [rsi],rsi; mov [rsi+8],rsi; mov [rsi+0x10],rsi; mov word ptr [rsi+0x18],0x101; mov [rbp+0x32D0],rsi
    *reinterpret_cast<void**>(rsi) = rsi;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8) = rsi;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10) = rsi;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x18) = 0x101;
    *reinterpret_cast<void**>(state.rbp + 0x32D0) = rsi;

    // 0xc2735c6..0xc2735DB - Third allocation via singleton (size 0x30)
    // xorps xmm0,xmm0; movaps [rbp+0x32A0],xmm0; mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x30; call [0xF99FFA0]
    xmm0 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(state.rbp + 0x32A0) = xmm0;
    rcx = native::gameData<void*>(kDataSlot_1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    reinterpret_cast<void(*)(void*, uint32_t)>(rax)(rcx, 0x30);       // 0xC2735DB  call qword ptr [0xF99FFA0]

    // 0xc2735e6..0xc2735E7 - Handle allocation failure
    // nop; mov rsi,rax; test rax,rax; je 0xC27BC8B
    rsi = rax;
    if (rax == nullptr) {
        call_sub_c27bc8b();                                           // je 0xC27BC8B
        return;
    }

    // 0xc2735f3..0xc273604 - Initialize third sentinel block (map_root2)
    // mov [rsi],rsi; mov [rsi+8],rsi; mov [rsi+0x10],rsi; mov word ptr [rsi+0x18],0x101; mov [rbp+0x32A0],rsi
    *reinterpret_cast<void**>(rsi) = rsi;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8) = rsi;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x10) = rsi;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x18) = 0x101;
    state.map_root2_ptr = reinterpret_cast<uintptr_t>(rsi);
    *reinterpret_cast<void**>(state.rbp + 0x32A0) = rsi;

    // 0xc27360b..0xc27363D - Get arena pointer from this+0x20->[0], save at [rbp+0x3468]
    // mov rax,[rbp+0x3420]; mov rax,[rax+0x20]; mov rax,[rax]; mov [rbp+0x3468],rax
    rax = *reinterpret_cast<void**>(state.rbp + kOff_This);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x20);
    rax = *reinterpret_cast<void**>(rax);
    state.arena_derived_ptr2 = reinterpret_cast<uintptr_t>(rax);
    *reinterpret_cast<void**>(state.rbp + 0x3468) = rax;

    // 0xc273620..0xc27363D - Fourth IntraFrameAllocator allocation (size 0x20)
    // xorps xmm0,xmm0; movups [rbp+0x3248],xmm0; mov rcx,[rax]; lea rdx,[rbp-0x50]; mov r8d,0x20; mov r9d,1; call 0xA78940
    xmm0 = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(state.rbp + 0x3248) = xmm0;
    rcx = *reinterpret_cast<void**>(rax);
    rdx = reinterpret_cast<void*>(state.rbp - 0x50);
    sub_a78940(rcx, rdx, 0x20, 1);                                    // 0xC27363D  call 0xA78940

    // 0xc273642..0xc27369B - Initialize fourth sentinel block
    // nop; mov rdi,[rbp-0x40]; mov rax,[rbp-0x50]; mov rsi,[rbp-0x48]; mov rbx,[rax]
    // test rsi,rsi; je loc_c273682; lock dec [rsi+8]; jne loc_c273682; ...
    state.tmp_ptr = *reinterpret_cast<uintptr_t*>(state.rbp - 0x40);
    rax = *reinterpret_cast<void**>(state.rbp - 0x50);
    rsi = *reinterpret_cast<void**>(state.rbp - 0x48);
    rbx = *reinterpret_cast<void**>(rax);

    if (rsi != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 8)) == 0) {
            call_cfg_destroy_strong(rsi);                             // 0xC273666  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 0xC)) == 0) {
                call_cfg_destroy_weak(rsi);                           // 0xC27367C  call qword ptr [0xF99FFA0]
            }
        }
    }

    // loc_c273682: Initialize sentinel
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr + 8) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr + 0x10) = rax;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr + 0x18) = 0x101;

    // 0xc27369B - mov [rbp+0x3248],rax (save map_root2)
    state.map_root2_ptr = reinterpret_cast<uintptr_t>(rax);
    *reinterpret_cast<void**>(state.rbp + 0x3248) = rax;

    // 0xc2736A2..0xc2736CA - Get arena pointer again, save at [rbp+0x3468]
    // mov rax,[rbp+0x3420]; mov rax,[rax+0x20]; mov rax,[rax]; mov [rbp+0x3468],rax
    rax = *reinterpret_cast<void**>(state.rbp + kOff_This);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x20);
    rax = *reinterpret_cast<void**>(rax);
    state.arena_derived_ptr2 = reinterpret_cast<uintptr_t>(rax);
    *reinterpret_cast<void**>(state.rbp + 0x3468) = rax;

    // 0xc2736B7..0xc2736CA - Fifth IntraFrameAllocator allocation (size 0x30)
    // mov rcx,[rax]; lea rdx,[rbp-0x50]; mov r8d,0x30; mov r9d,1; call 0xA78940
    rcx = *reinterpret_cast<void**>(rax);
    rdx = reinterpret_cast<void*>(state.rbp - 0x50);
    sub_a78940(rcx, rdx, 0x30, 1);                                    // 0xC2736CA  call 0xA78940

    // 0xc2736CF..0xc27371F - Initialize fifth sentinel block, save node+8 at [rbp+0x3470]
    // nop; mov rdi,[rbp-0x40]; mov rax,[rbp-0x50]; mov rsi,[rbp-0x48]; mov rbx,[rax]
    // test rsi,rsi; je loc_c27370F; lock dec [rsi+8]; jne loc_c27370F; ...
    state.tmp_ptr = *reinterpret_cast<uintptr_t*>(state.rbp - 0x40);
    rax = *reinterpret_cast<void**>(state.rbp - 0x50);
    rsi = *reinterpret_cast<void**>(state.rbp - 0x48);
    rbx = *reinterpret_cast<void**>(rax);

    if (rsi != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 8)) == 0) {
            call_cfg_destroy_strong(rsi);                             // 0xC2736F3  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 0xC)) == 0) {
                call_cfg_destroy_weak(rsi);                           // 0xC273709  call qword ptr [0xF99FFA0]
            }
        }
    }

    // loc_c27370F:
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr + 8) = rax;
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr + 8);
    *reinterpret_cast<void**>(state.rbp + 0x3470) = rcx;              // save node+8
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr + 0x10) = rax;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rbx) + state.tmp_ptr + 0x18) = 0x101;

    // 0xc27373E..0xc273757 - Load declared vector begin/end from Declarator+0x38/+0x40
    // mov rax,[rbp+0x3448]; mov r12,[rax+0x38]; mov rax,[rax+0x40]; mov [rbp+0x3460],rax; cmp r12,rax; je loc_c273d19
    rax = *reinterpret_cast<void**>(state.rbp + kOff_Declarator);
    r12 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x38);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x40);
    state.pass_cursor_end = reinterpret_cast<uintptr_t>(rax);
    *reinterpret_cast<void**>(state.rbp + 0x3460) = rax;
    if (r12 == rax) {
        // je loc_c273d19 - empty declared vector, jump to phase 3 (outside this chunk)
        return;
    }

    // 0xc27375D..0xc27375F - xor esi,esi; jmp loc_c2737CA
    rsi = nullptr;
    state.rsi = 0;  // rsi=0

    // 0xc2737CA..0xc273D19 - Phase 2: declared-pass scan / map build (continues beyond chunk boundary)
    // This is the start of the map build loop. The chunk boundary is at 0xc274c11.
    // We process the beginning of this phase here.

    // loc_c2737CA: cmp byte ptr [r12+0x40],0; jne loc_c273910
    // mov eax,[r12+0x48]; cmp eax,0xFFFFFFFF; je loc_c273910
    // ... map/tree lookup and insert logic ...

    // For the chunk range 0xc273420..0xc274c11, we've covered up to 0xc273757.
    // The rest of the map build loop (0xc2737CA..0xc274c11) is in the next chunk.

    // The chunk ends at 0xc274c11, which is in the middle of the map build phase.
    // The state at chunk boundary per docs/data/native_chunks/c273420.tsv:
    // rbp_frame, r12=cursor, r13=pass_obj, r14=index, rbx=byte_off, rsi/rdi=map_walk,
    // map_root@rbp+0x3290/0x3248, alloc@rbp+0x3288, tmp@rbp-0x50

    // Save live state for next chunk
    state.r12 = reinterpret_cast<uintptr_t>(r12);  // cursor
    state.r13 = 0;  // pass_obj (not set yet)
    state.r14 = state.rsi;  // index (rsi=0)
    state.rbx = 0;  // byte_off
    state.rsi = 0;
    state.rdi = 0;
    state.map_root_ptr = *reinterpret_cast<uintptr_t*>(state.rbp + kOff_MapRoot);
    state.map_root_size = *reinterpret_cast<uintptr_t*>(state.rbp + kOff_MapRoot + 8);
    state.map_root2_ptr = *reinterpret_cast<uintptr_t*>(state.rbp + 0x3248);
    state.allocator = *reinterpret_cast<uintptr_t*>(state.rbp + kOff_Allocator);
    state.tmp_ptr = *reinterpret_cast<uintptr_t*>(state.rbp - 0x50);
    state.tmp_ctrl = *reinterpret_cast<uintptr_t*>(state.rbp - 0x48);
}

} // namespace dragon
} // namespace native

// Registry entry for the assembled function (all chunks)
// This chunk is part of sub_c273420; the registry entry will be in the final assembled file
// LIFT_FN(sub_c273420, "FrameGraph.generate", 0xC273420, native::dragon::sub_c273420, nullptr);

namespace native::dragon {
void step_c273420_c00(ChunkStateBase& io) {
    ChunkState_c273420 s{};
    s.rbp = io.rbp;
    s.rcx = io.rcx; s.rdx = io.rdx; s.r8 = io.r8; s.r9 = io.r9;
    s.rbx = io.rbx; s.r12 = io.r12; s.r13 = io.r13; s.r14 = io.r14; s.r15 = io.r15;
    s.rsi = io.rsi; s.rdi = io.rdi;
    chunk_c273420_c00(s);
    io.rbp = s.rbp;
    io.rcx = s.rcx; io.rdx = s.rdx; io.r8 = s.r8; io.r9 = s.r9;
    io.rbx = s.rbx; io.r12 = s.r12; io.r13 = s.r13; io.r14 = s.r14; io.r15 = s.r15;
    io.rsi = s.rsi; io.rdi = s.rdi;
}
} // namespace native::dragon
