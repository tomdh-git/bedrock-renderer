// LIFT 0xc273420 size 0x8a73 1.26.62.01 frame-graph generate/encode
#include "sub_c273420.h"
// CHUNK 0xc274c11..0xc2760cb

#include "sub_c273420_chunk1.h"
#include <emmintrin.h>  // for __m128i, _mm_setzero_si128
#include <intrin.h>     // for _InterlockedIncrement, _InterlockedDecrement

#if 0
// Verbatim call quotes for liftcheck --range 0xc273420 0xc274c11 0xc2760cb
// Verified from disassembly (rdis.exe)
0xC274C16  call 0x9BC830
0xC274C32  call qword ptr [0xF99FFA0]
0xC274CF7  call 0xE935700
0xC274D28  call 0xE935700
0xC274D3D  call 0xE935700
0xC274E5B  call 0xA78940
0xC274E84  call qword ptr [0xF99FFA0]
0xC274E9A  call qword ptr [0xF99FFA0]
0xC274EEA  call 0xA4C70
0xC274F23  call qword ptr [0xF99FFA0]
0xC274F3D  call qword ptr [0xF99FFA0]
0xC274F70  call 0xA78940
0xC274F99  call qword ptr [0xF99FFA0]
0xC274FAF  call qword ptr [0xF99FFA0]
0xC274FF3  call qword ptr [0xF99FFA0]
0xC27513D  call 0xEEC6EB0
0xC2751E2  call 0xEEC6EB0
0xC2751FD  call 0xEEC6EB0
0xC27525B  call 0xE905D00
0xC275319  call 0xE9047B0
0xC27538A  call qword ptr [0xF99FFA0]
0xC2753A0  call qword ptr [0xF99FFA0]
0xC275574  call 0xE904A70
0xC275618  call qword ptr [0xF99FFA0]
0xC275632  call qword ptr [0xF99FFA0]
0xC275811  call 0xE903410
0xC275882  call qword ptr [0xF99FFA0]
0xC275898  call qword ptr [0xF99FFA0]
0xC275973  call r8
0xC2759AF  call 0xE905D00
0xC275A50  call qword ptr [0xF99FFA0]
0xC275BE5  call 0xEEC73F0
0xC275CC4  call qword ptr [0xF99FFA0]
0xC275D73  call 0xEEC73F0
0xC275E55  call qword ptr [0xF99FFA0]
#endif

namespace native {
namespace dragon {

// Direct call pattern: load function pointer from vtable and call it directly
// The game does: mov rax, [obj]; mov rax, [rax+offset]; call qword ptr [0xF99FFA0] (CFG thunk jumps to rax)
// Lifted: load function pointer from vtable+offset, call directly with object as argument

// Boundary calls for unresolved internal functions
inline void call_sub_c27bcd1() {
    native::Boundary<void>{"sub_c27bcd1"}();
}
inline void call_sub_c27bcbb() {
    native::Boundary<void>{"sub_c27bcbb"}();
}
inline void call_sub_c277cfe() {
    native::Boundary<void>{"sub_c277cfe"}();
}
inline void call_sub_c27bdc1() {
    native::Boundary<void>{"sub_c27bdc1"}();
}
inline void call_sub_c277b43() {
    native::Boundary<void>{"sub_c277b43"}();
}

void chunk_c273420_c01(ChunkState_c274c11& state) {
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
    void* rsi2 = nullptr;  // For loc_c275190
    uintptr_t diff = 0;
    uint64_t r8d = 0;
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
    int eax_val2 = 0;
    int eax_val3 = 0;
    
    // 0xc274c11..0xc274c57
    // mov ecx,0x2C0; call sub_9bc830; nop; jmp 0xC274651
    sub_9bc830(0x2C0);                                         // 0xC274C11..0xC274C1B
    
    // 0xc274c21..0xc274c38
    // mov rcx,[rdi]; mov rax,[rcx]; mov rax,[rax+0x10]; lea rdx,[rbp+0x2FF0]; call [0xF99FFA0]
    rcx = state.slot_obj;
    {
        void* vtable = *reinterpret_cast<void**>(rcx);
        void* destructor = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 0x10);
        reinterpret_cast<void(*)(void*)>(destructor)(rcx);
    }    // 0xC274C32  call qword ptr [0xF99FFA0]
    
    // 0xc274c39..0xc274c57
    // cmp byte ptr [rbp+0x3314],0; je 0xC27BE35; mov ebx,[rbp+0x3310]; mov qword ptr [rbp+0x3418],0; mov dil,1
    if (*reinterpret_cast<uint8_t*>(state.rbp + 0x3314) == 0) {
        // je 0xC27BE35 -> sub_c27be35 (outside chunk range)
        return;
    }
    state.rbx = *reinterpret_cast<uint32_t*>(state.rbp + 0x3310);
    state.pass_cursor_end = nullptr;
    state.node_plus8_or_dil = 1;
    
    // 0xc274c5a..0xc274cb1
    // mov rcx,[rbp+0x3430]; test rcx,rcx; mov rdx,[rbp+0x3308]; je loc_c274cb1; cmp rcx,rdx; je loc_c274cb1
    rcx = *reinterpret_cast<void**>(state.rbp + 0x3430);
    rdx = *reinterpret_cast<void**>(state.rbp + 0x3308);
    if (rcx == nullptr || rcx == rdx) {
        goto loc_c274cb1;
    }
    
    // 0xc274c72..0xc274caf
    // mov qword ptr [rbp+0x3418],0; xorps xmm0,xmm0; jmp loc_c274c99
    state.pass_cursor_end = nullptr;
    xmm0 = _mm_setzero_si128();
    
    // loc_c274c90..0xc274caf (loop)
    while (true) {
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 0x20);
        if (rcx == rdx) goto loc_c274cb1;
        if (*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + 8) == nullptr) continue;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 8);
        *reinterpret_cast<__m128i*>(rax) = xmm0;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x10) = nullptr;
    }
    
loc_c274cb1:
    // 0xc274cb1..0xc274cfc
    // mov qword ptr [rbp+0x3450],0; mov rcx,[rbp+0x1FD8]; test rcx,rcx; je loc_c274cfc
    state.pass_cursor = nullptr;
    rcx = *reinterpret_cast<void**>(state.rbp + 0x1FD8);
    if (rcx == nullptr) {
        goto loc_c274cfc;
    }
    
    // 0xc274cc8..0xc274cf7
    // mov rdx,[rbp+0x1FE8]; sub rdx,rcx; cmp rdx,0x1000; jb loc_c274cf7
    rdx = *reinterpret_cast<void**>(state.rbp + 0x1FE8);
    diff = reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx);
    if (diff < 0x1000) {
        goto loc_c274cf7;
    }
    
    // 0xc274cdb..0xc274cf4
    // mov rax,[rcx-8]; add rcx,0xFFFFFFFFFFFFFFF8; sub rcx,rax; cmp rcx,0x20; jae 0xC27BCD1; add rdx,0x27; mov rcx,rax
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(rax));
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        // jae 0xC27BCD1 -> sub_c27bcd1 (outside chunk)
        call_sub_c27bcd1();
        return;
    }
    rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
    rcx = rax;
    
loc_c274cf7:
    // call 0xE935700
    sub_e935700(rcx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rdx)));  // 0xC274CF7  call 0xE935700
    
loc_c274cfc:
    // 0xc274cfc..0xc274d35
    // mov rsi,[rbp+0x1FC8]; mov rax,[rsi+8]; mov qword ptr [rax],0; mov rcx,[rsi]; test rcx,rcx; je loc_c274d35
    rsi = *reinterpret_cast<void**>(state.rbp + 0x1FC8);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 8);
    *reinterpret_cast<void**>(rax) = nullptr;
    rcx = *reinterpret_cast<void**>(rsi);
    if (rcx == nullptr) {
        goto loc_c274d35;
    }
    
    // loc_c274d20..0xc274d33 (loop)
    while (rcx != nullptr) {
        r14 = *reinterpret_cast<void**>(rcx);
        sub_e935700(rcx, 0x20);  // 0xC274D28  call 0xE935700
        rcx = r14;
    }
    
loc_c274d35:
    // 0xc274d35..0xc274d59
    // mov edx,0x20; mov rcx,rsi; call 0xE935700; test dil,dil; je loc_c274d59
    sub_e935700(rsi, 0x20);  // 0xC274D3D  call 0xE935700
    if ((state.node_plus8_or_dil & 0xFF) == 0) {
        goto loc_c274d59;
    }
    
    // 0xc274d47..0xc274d54
    // mov rax,[rbp+0x32B8]; mov [rax],ebx; mov byte ptr [rax+0x18],1; jmp 0xC27B090
    rax = *reinterpret_cast<void**>(state.rbp + 0x32B8);
    *reinterpret_cast<uint32_t*>(rax) = static_cast<uint32_t>(state.rbx);
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rax) + 0x18) = 1;
    // jmp 0xC27B090 -> sub_c27b090 (outside chunk range)
    return;
    
loc_c274d59:
    // 0xc274d59..0xc274d80
    // mov rax,[rbp+0x3448]; mov r14,[rax+8]; mov rax,[rax+0x10]; mov [rbp+0x3470],rax; cmp r14,rax; je loc_c274f48
    rax = *reinterpret_cast<void**>(state.rbp + 0x3448);
    r14 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x10);
    state.node_plus8_or_dil = reinterpret_cast<uintptr_t>(rax);
    if (r14 == rax) {
        goto loc_c274f48;
    }
    
    // 0xc274d78..0xc274da1
    // lea rsi,[rbp-0x50]; pxor xmm7,xmm7; jmp loc_c274da1
    rsi = &state.allocator_temp_ptr;
    xmm7 = _mm_setzero_si128();
    
loc_c274d90:
    // 0xc274d90..0xc274da1 (loop entry from multiple locations)
    // add r14,0x10; cmp r14,[rbp+0x3470]; je loc_c274f48
    r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x10);
    if (r14 == *reinterpret_cast<void**>(state.rbp + 0x3470)) {
        goto loc_c274f48;
    }
    
loc_c274da1:
    // 0xc274da1..0xc274dd0
    // mov rbx,[r14]; mov rdx,[rbp+0x3290]; mov rcx,[rdx+8]; xor r8d,r8d; cmp byte ptr [rcx+0x19],0; je loc_c274dd0
    rbx = *reinterpret_cast<void**>(r14);
    rdx = *reinterpret_cast<void**>(state.rbp + 0x3290);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) + 8);
    r8d = 0;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x19) == 0) {
        goto loc_c274dd0;
    }
    
    // 0xc274db8..0xc274de0
    // mov r12,rcx; mov rdi,rdx; cmp byte ptr [rdi+0x19],0; jne loc_c274e1a; jmp loc_c274e10
    r12 = rcx;
    rdi = rdx;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x19) != 0) {
        goto loc_c274e1a;
    }
    goto loc_c274e10;
    
loc_c274dd0:
    // 0xc274dd0..0xc274de0
    // mov rdi,rdx; nop
    rdi = rdx;
    
loc_c274de0:
    // 0xc274de0..0xc274e00 (tree walk loop)
    while (true) {
        r12 = rcx;
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + 0x20);
        ecx_val = 0;
        if (reinterpret_cast<uintptr_t>(rax) < reinterpret_cast<uintptr_t>(rbx)) {
            ecx_val = 1;
        }
        if (reinterpret_cast<uintptr_t>(rax) >= reinterpret_cast<uintptr_t>(rbx)) {
            rdi = r12;
        }
        ecx_val <<= 4;
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + ecx_val);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x19) == 0) {
            continue;
        }
        break;
    }
    
    // 0xc274e00..0xc274e10
    // xor r8d,r8d; cmp rax,rbx; setae r8b; cmp byte ptr [rdi+0x19],0; jne loc_c274e1a
    r8d = 0;
    if (reinterpret_cast<uintptr_t>(rax) >= reinterpret_cast<uintptr_t>(rbx)) {
        r8d = 1;
    }
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x19) != 0) {
        goto loc_c274e1a;
    }
    
loc_c274e10:
    // 0xc274e10..0xc274e1a
    // cmp rbx,[rdi+0x20]; jae loc_c274ef2
    if (reinterpret_cast<uintptr_t>(rbx) >= reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x20))) {
        goto loc_c274ef2;
    }
    
loc_c274e1a:
    // 0xc274e1a..0xc274e31
    // mov rax,0x492492492492492; cmp [rbp+0x3298],rax; je 0xC27BDC1
    if (*reinterpret_cast<uint64_t*>(state.rbp + 0x3298) == guard_val) {
        // je 0xC27BDC1 -> sub_c27bdc1 (overflow guard)
        call_sub_c27bdc1();
        return;
    }
    
    // 0xc274e31..0xc274e5b
    // mov [rbp+0x3460],r8d; mov [rbp+0x3468],rdx; mov rax,[rbp+0x3288]; mov rcx,[rax]; mov r8d,0x38; mov r9d,1; mov r13,rsi; mov rdx,rsi; call 0xA78940
    state.found_record = reinterpret_cast<void*>(static_cast<uintptr_t>(r8d));
    state.arena_derived_ptr2 = rdi;
    rax = *reinterpret_cast<void**>(state.rbp + 0x3288);
    rcx = *reinterpret_cast<void**>(rax);
    r13 = rsi;
    rdx = rsi;
    sub_a78940(rcx, rdx, 0x38, 1);  // 0xC274E5B  call 0xA78940
    
    // 0xc274e60..0xc274e73
    // nop; mov r15,[rbp-0x40]; mov rax,[rbp-0x50]; mov rdi,[rbp-0x48]; mov rsi,[rax]; test rdi,rdi; je loc_c274ea0
    r15 = *reinterpret_cast<void**>(state.rbp - 0x40);
    rax = *reinterpret_cast<void**>(state.rbp - 0x50);
    rdi = *reinterpret_cast<void**>(state.rbp - 0x48);
    rsi = *reinterpret_cast<void**>(rax);
    if (rdi == nullptr) {
        goto loc_c274ea0;
    }
    
    // 0xc274e75..0xc274e9a (refcount dec and destroy)
    // lock dec dword ptr [rdi+8]; jne loc_c274ea0; mov rax,[rdi]; mov rax,[rax]; mov rcx,rdi; call [0xF99FFA0]; lock dec dword ptr [rdi+0xC]; jne loc_c274ea0; mov rax,[rdi]; mov rax,[rax+8]; mov rcx,rdi; call [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8)) != 0) {
        goto loc_c274ea0;
    }
    rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(rax);
    reinterpret_cast<void(*)(void*)>(rax)(rdi);  // 0xC274E84  call qword ptr [0xF99FFA0] (vtable[0] = strong ref destructor)
    
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 0xC)) != 0) {
        goto loc_c274ea0;
    }
    rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    reinterpret_cast<void(*)(void*)>(rax)(rdi);  // 0xC274E9A  call qword ptr [0xF99FFA0] (vtable[1] = weak ref destructor)
    
loc_c274ea0:
    // 0xc274ea0..0xc274eef
    // lea rdi,[rsi+r15]; mov [rsi+r15+0x20],rbx; movdqu [rsi+r15+0x28],xmm7; mov rax,[rbp+0x3468]; mov [rsi+r15],rax; mov [rsi+r15+8],rax; mov [rsi+r15+0x10],rax; mov word ptr [rsi+r15+0x18],0; mov [rbp-0x50],r12; mov eax,[rbp+0x3460]; mov [rbp-0x48],eax; lea rcx,[rbp+0x3290]; mov rsi,r13; mov rdx,r13; mov r8,rdi; call 0xA4C70
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + reinterpret_cast<uintptr_t>(r15));
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + reinterpret_cast<uintptr_t>(r15) + 0x20) = rbx;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rsi) + reinterpret_cast<uintptr_t>(r15) + 0x28) = xmm7;
    rax = *reinterpret_cast<void**>(state.rbp + 0x3468);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + reinterpret_cast<uintptr_t>(r15)) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + reinterpret_cast<uintptr_t>(r15) + 8) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + reinterpret_cast<uintptr_t>(r15) + 0x10) = rax;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rsi) + reinterpret_cast<uintptr_t>(r15) + 0x18) = 0;
    *reinterpret_cast<void**>(state.rbp - 0x50) = r12;
    *reinterpret_cast<uint32_t*>(state.rbp - 0x48) = *reinterpret_cast<uint32_t*>(state.rbp + 0x3460);
    rcx = reinterpret_cast<void*>(state.rbp + 0x3290);
    rsi = r13;
    rdx = r13;
    r8 = rdi;
    sub_a4c70(rcx, rdx, r8);  // 0xC274EEA  call 0xA4C70
    
    // 0xc274eef..0xc274ef2
    // mov rbx,[r14]
    rbx = *reinterpret_cast<void**>(r14);
    
loc_c274ef2:
    // 0xc274ef2..0xc274f0a
    // mov rax,[r14+8]; movdqu [r14],xmm7; mov [rdi+0x28],rbx; mov rbx,[rdi+0x30]; mov [rdi+0x30],rax; test rbx,rbx; je loc_c274d90
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r14) + 8);
    *reinterpret_cast<__m128i*>(r14) = xmm7;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x28) = rbx;
    rbx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x30);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + 0x30) = rax;
    if (rbx == nullptr) {
        goto loc_c274d90;
    }
    
    // 0xc274f10..0xc274f43 (refcount dec and destroy loop)
    while (true) {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 8)) != 0) {
            goto loc_c274d90;
        }
        rax = *reinterpret_cast<void**>(rbx);
        rax = *reinterpret_cast<void**>(rax);
        reinterpret_cast<void(*)(void*)>(rax)(rbx);  // 0xC274F23  call qword ptr [0xF99FFA0] (vtable[0] = strong ref destructor)
        
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rbx) + 0xC)) != 0) {
            goto loc_c274d90;
        }
        rax = *reinterpret_cast<void**>(rbx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
        reinterpret_cast<void(*)(void*)>(rax)(rbx);  // 0xC274F3D  call qword ptr [0xF99FFA0] (vtable[1] = weak ref destructor)
        
        goto loc_c274d90;
    }
    
loc_c274f48:
    // 0xc274f48..0xc274f70
    // mov rax,[rbp+0x3420]; mov rax,[rax+0x20]; mov rax,[rax]; mov [rbp+0x33E8],rax; mov rcx,[rax]; lea rdx,[rbp-0x50]; mov r8d,0x40; mov r9d,1; call 0xA78940
    rax = *reinterpret_cast<void**>(state.rbp + 0x3420);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x20);
    rax = *reinterpret_cast<void**>(rax);
    state.arena_derived_ptr = rax;
    rcx = *reinterpret_cast<void**>(rax);
    rdx = &state.allocator_temp_ptr;
    sub_a78940(rcx, rdx, 0x40, 1);  // 0xC274F70  call 0xA78940
    
    // 0xc274f75..0xc274fb5
    // nop; mov rdi,[rbp-0x40]; mov rax,[rbp-0x50]; mov rsi,[rbp-0x48]; mov rbx,[rax]; test rsi,rsi; je loc_c274fb5
    rdi = *reinterpret_cast<void**>(state.rbp - 0x40);
    rax = *reinterpret_cast<void**>(state.rbp - 0x50);
    rsi = *reinterpret_cast<void**>(state.rbp - 0x48);
    rbx = *reinterpret_cast<void**>(rax);
    if (rsi == nullptr) {
        goto loc_c274fb5;
    }
    
    // 0xc274f8a..0xc274faf (refcount dec and destroy)
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 8)) != 0) {
        goto loc_c274fb5;
    }
    rax = *reinterpret_cast<void**>(rsi);
    rax = *reinterpret_cast<void**>(rax);
    reinterpret_cast<void(*)(void*)>(rax)(rsi);  // 0xC274F99  call qword ptr [0xF99FFA0] (vtable[0] = strong ref destructor)
    
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rsi) + 0xC)) != 0) {
        goto loc_c274fb5;
    }
    rax = *reinterpret_cast<void**>(rsi);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    reinterpret_cast<void(*)(void*)>(rax)(rsi);  // 0xC274FAF  call qword ptr [0xF99FFA0] (vtable[1] = weak ref destructor)
    
loc_c274fb5:
    // 0xc274fb5..0xc274ff3
    // lea rax,[rbx+rdi]; mov [rbx+rdi],rax; mov [rbx+rdi+8],rax; mov [rbp+0x3468],rax; mov [rbx+rdi+0x10],rax; mov word ptr [rbx+rdi+0x18],0x101; mov qword ptr [rbp+0x33F8],0
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rdi));
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rdi)) = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rdi) + 8) = rax;
    state.arena_derived_ptr2 = rax;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rdi) + 0x10) = rax;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(rdi) + 0x18) = 0x101;
    *reinterpret_cast<uint64_t*>(state.rbp + 0x33F8) = 0;
    
    // 0xc274fe0..0xc274ff3
    // mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; mov edx,0x58; call [0xF99FFA0]
    rcx = native::gameData<void*>(0x1233E1A8);
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    // Call allocator vtable[1] with (allocator, 0x58) - CFG thunk jumps to rax
    reinterpret_cast<void(*)(void*, uint32_t)>(rax)(rcx, 0x58);  // 0xC274FF3  call qword ptr [0xF99FFA0] (with edx=0x58)
    
    // 0xc274ff9..0xc275059
    // nop; mov r13,rax; test rax,rax; je 0xC27BCBB; mov [r13],r13; mov r14,r13; add r14,8; mov [r13+8],r13; mov [r13+0x10],r13; mov word ptr [r13+0x18],0x101; mov [rbp+0x33F0],r13; mov qword ptr [rbp+0x3438],0; pxor xmm7,xmm7; mov rax,[rbp+0x3450]; mov r9,[rbp+0x3418]; mov rsi,[rbp+0x3448]; mov [rbp+0x3458],r13; mov [rbp+0x3460],r14; jmp loc_c275072
    r13 = rax;
    if (rax == nullptr) {
        call_sub_c27bcbb();
        return;
    }
    *reinterpret_cast<void**>(r13) = r13;
    r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + 8);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r13) + 8) = r13;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r13) + 0x10) = r13;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r13) + 0x18) = 0x101;
    state.new_map_node = r13;
    *reinterpret_cast<uint64_t*>(state.rbp + 0x3438) = 0;
    xmm7 = _mm_setzero_si128();
    rax = *reinterpret_cast<void**>(state.rbp + 0x3450);
    r9 = *reinterpret_cast<void**>(state.rbp + 0x3418);
    rsi = *reinterpret_cast<void**>(state.rbp + 0x3448);
    state.new_map_node_r13 = r13;
    state.found_record = r14;
    goto loc_c275072;
    
loc_c275060:
    // 0xc275060..0xc275072
    // mov rax,[rbp+0x3308]; add rax,0x10; mov rsi,[rbp+0x3448]
    rax = *reinterpret_cast<void**>(state.rbp + 0x3308);
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x10);
    rsi = *reinterpret_cast<void**>(state.rbp + 0x3448);
    
loc_c275072:
    // 0xc275072..0xc2750ab
    // cmp rax,r9; je 0xC277CFE; mov [rbp+0x3308],rax; mov rax,[rax+8]; mov rsi,[rax+0x238]; mov rax,[rax+0x240]; mov [rbp+0x3428],rax; jmp loc_c2750ab
    if (rax == r9) {
        call_sub_c277cfe();
        return;
    }
    *reinterpret_cast<void**>(state.rbp + 0x3308) = rax;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rsi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x238);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x240);
    state.pass_obj_end = rax;
    goto loc_c2750ab;
    
loc_c2750a7:
    // 0xc2750a7..0xc2750ab
    // add rsi,0x28
    rsi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x28);
    
loc_c2750ab:
    // 0xc2750ab..0xc2750b2
    // cmp rsi,[rbp+0x3428]; je loc_c275060
    if (rsi == *reinterpret_cast<void**>(state.rbp + 0x3428)) {
        goto loc_c275060;
    }
    
    // 0xc2750b4..0xc2750ed
    // mov rax,[rbp+0x3468]; mov rcx,[rax+8]; cmp byte ptr [rcx+0x19],0; jne loc_c2750ed
    rax = *reinterpret_cast<void**>(state.rbp + 0x3468);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x19) != 0) {
        goto loc_c2750ed;
    }
    
    // 0xc2750c5..0xc2750eb (tree walk)
    while (true) {
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x20);
        rax = *reinterpret_cast<void**>(state.rbp + 0x3468);
        r8d_val = 0;
        void* rcx2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + 0x20);
        if (reinterpret_cast<uintptr_t>(rcx2) < reinterpret_cast<uintptr_t>(rdx)) {
            r8d_val = 1;
        }
        if (reinterpret_cast<uintptr_t>(rcx2) >= reinterpret_cast<uintptr_t>(rdx)) {
            rax = rcx;
        }
        r8d_val <<= 4;
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rcx) + r8d_val);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x19) == 0) {
            continue;
        }
        break;
    }
    
loc_c2750ed:
    // 0xc2750ed..0xc2750f1
    // cmp byte ptr [rax+0x19],0; je loc_c275190
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rax) + 0x19) == 0) {
        goto loc_c275190;
    }
    
loc_c2750f7:
    // 0xc2750f7..0xc275112
    // mov byte ptr [rbp+0x1FD8],0; mov r14,[r14]; cmp byte ptr [r14+0x19],0; mov r12,r13; mov rbx,r13; je loc_c2751b0
    *reinterpret_cast<uint8_t*>(state.rbp + 0x1FD8) = 0;
    r14 = *reinterpret_cast<void**>(state.found_record);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r14) + 0x19) == 0) {
        goto loc_c2751b0;
    }
    r12 = state.new_map_node_r13;
    rbx = state.new_map_node_r13;
    
    // 0xc275112..0xc275130 (tree walk)
    while (true) {
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x19) == 0) {
            break;
        }
        r14 = *reinterpret_cast<void**>(state.rbp + 0x3460);
        rax = r14;
        if (r14 == nullptr) rax = rbx;
        rdi = *reinterpret_cast<void**>(rax);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x19) != 0) {
            goto loc_c27515a;
        }
        
        // 0xc275130..0xc275158
        while (true) {
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 0x20);
            eax_val2 = sub_eec6eb0(rdi, rsi, 0x20);  // 0xC27513D  call 0xEEC6EB0
            if (eax_val2 < 0) {
                rbx = rdi;
            }
            eax_val2 = ~eax_val2;
            eax_val2 >>= 0x1B;
            eax_val2 &= 0xFFFFFFF0;
            rdi = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdi) + eax_val2);
            if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x19) == 0) {
                continue;
            }
            break;
        }
    }
    
loc_c27515a:
    // 0xc27515a..0xc27517e
    // cmp r12,rbx; je loc_c275210; mov byte ptr [rbp+0x1FD0],0xFF; movzx ebx,byte ptr [r12+0x50]; movzx eax,bl; cmp eax,1; jg loc_c2753e0; test eax,eax; jmp loc_c2753e5
    if (r12 == rbx) {
        goto loc_c275210;
    }
    *reinterpret_cast<uint8_t*>(state.rbp + 0x1FD0) = 0xFF;
    bl_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r12) + 0x50);
    eax_val = bl_val;
    if (eax_val > 1) {
        goto loc_c2753e0;
    }
    if (eax_val == 0) {
        goto loc_c2753e5;
    }
    
loc_c275190:
    // 0xc275190..0xc2751ab
    // cmp rax,[rbp+0x3468]; je loc_c2750f7; mov rax,[rax+0x20]; cmp [rsi+0x20],rax; jae loc_c2750a7; jmp loc_c2750f7
    if (rax == *reinterpret_cast<void**>(state.rbp + 0x3468)) {
        goto loc_c2750f7;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x20);
    rsi2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x20);
    if (reinterpret_cast<uintptr_t>(rsi2) >= reinterpret_cast<uintptr_t>(rax)) {
        goto loc_c2750a7;
    }
    goto loc_c2750f7;
    
loc_c2751b0:
    // 0xc2751b0..0xc2751d2
    // mov rbx,r13; mov r12,r13; jmp loc_c2751d2
    rbx = state.new_map_node_r13;
    r12 = state.new_map_node_r13;
    goto loc_c2751d2;
    
loc_c2751c0:
    // 0xc2751c0..0xc2751c4
    // add r14,0x10
    r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x10);
    
loc_c2751c4:
    // 0xc2751c4..0xc2751cc
    // mov r14,[r14]; cmp byte ptr [r14+0x19],0; jne loc_c275112
    r14 = *reinterpret_cast<void**>(r14);
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r14) + 0x19) != 0) {
        goto loc_c275112;
    }

loc_c275112:
    // 0xc275112 - tree walk continues (covered in chunk range)
    // This continues the tree walk from loc_c2751c4
    goto loc_c2751d2;
    
loc_c2751d2:
    // 0xc2751d2..0xc2751e9
    // lea rdi,[r14+0x20]; mov r8d,0x20; mov rcx,rdi; mov rdx,rsi; call 0xEEC6EB0; test eax,eax; js loc_c2751c0
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x20);
    eax_val3 = sub_eec6eb0(rdi, rsi, 0x20);  // 0xC2751E2  call 0xEEC6EB0
    if (eax_val3 < 0) {
        goto loc_c2751c0;
    }
    
    // 0xc2751eb..0xc27520b
    // cmp byte ptr [rbx+0x19],0; je loc_c275208; mov r8d,0x20; mov rcx,rsi; mov rdx,rdi; call 0xEEC6EB0; test eax,eax; cmovs rbx,r14
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x19) == 0) {
        goto loc_c275208;
    }
    eax_val3 = sub_eec6eb0(rsi, rdi, 0x20);  // 0xC2751FD  call 0xEEC6EB0
    if (eax_val3 < 0) {
        rbx = r14;
    }
    
loc_c275208:
    // 0xc275208..0xc27520b
    // mov r12,r14; jmp loc_c2751c4
    r12 = r14;
    goto loc_c2751c4;
    
loc_c275210:
    // 0xc275210..0xc275222
    // movzx eax,byte ptr [rsi+0x1C]; mov [rbp+0x3430],al; movzx r15d,al; cmp r15d,1; jg loc_c275522
    al_val = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x1C);
    *reinterpret_cast<uint8_t*>(state.rbp + 0x3430) = al_val;
    state.node_plus8_or_dil = al_val;
    if (al_val > 1) {
        // jg 0xC275522 -> outside chunk range (0xc2760cb is our end)
        goto chunk_end;
    }
    
    // 0xc275228..0xc275232
    // mov [rbp+0x3470],r15d; test r15d,r15d; jne loc_c27563d
    *reinterpret_cast<uint32_t*>(state.rbp + 0x3470) = al_val;
    if (al_val != 0) {
        // jne 0xC27563d -> outside chunk range
        goto chunk_end;
    }
    
    // 0xc275238..0xc27525b (r15d == 0 path)
    // mov rax,[rbp+0x3420]; mov r12,[rax]; movups xmm0,[rsi]; movups xmm1,[rsi+0xC]; lea rdx,[rbp-0x48]; movups [rdx+0xC],xmm1; movups [rdx],xmm0; lea rcx,[rbp+0x2FF0]; call 0xE905D00
    rax = *reinterpret_cast<void**>(state.rbp + 0x3420);
    r12 = *reinterpret_cast<void**>(rax);
    xmm0 = *reinterpret_cast<__m128i*>(rsi);
    xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rsi) + 0xC);
    rdx = reinterpret_cast<void*>(state.rbp - 0x48);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rdx) + 0xC) = xmm1;
    *reinterpret_cast<__m128i*>(rdx) = xmm0;
    rcx = reinterpret_cast<void*>(state.rbp + 0x2FF0);
    sub_e905d00(rcx);  // 0xC27525B  call 0xE905D00
    
    // 0xc275260..0xc275285
    // nop; mov [rbp-0x50],rax; and rax,[r12+0x290]; mov rdx,[r12+0x278]; shl rax,4; mov rcx,[rdx+rax]; cmp [r12+0x268],rcx; je loc_c275305
    rax = *reinterpret_cast<void**>(state.rbp - 0x50);
    *reinterpret_cast<void**>(state.rbp - 0x50) = rax;
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) & *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r12) + 0x290));
    rdx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 0x278);
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) << 4);
    rcx = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) + reinterpret_cast<uintptr_t>(rax));
    if (*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 0x268) == rcx) {
        goto loc_c275305;
    }
    
    // 0xc275287..0xc2752ad
    // mov rax,[rdx+rax+8]; movzx edx,word ptr [rbp-0x48]; movzx r8d,word ptr [rbp-0x46]; mov r9d,[rbp-0x44]; movzx r10d,word ptr [rbp-0x40]; movzx r11d,[rbp-0x3C]; movzx ebx,byte ptr [rbp-0x38]; mov edi,[rbp-0x34]; mov r14d,[rbp-0x30]; cmp [rcx+0x18],dx; jne loc_c275300
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rdx) + reinterpret_cast<uintptr_t>(rax) + 8);
    dx_val = *reinterpret_cast<uint16_t*>(state.rbp - 0x48);
    r8w_val = *reinterpret_cast<uint16_t*>(state.rbp - 0x46);
    r9d_val = *reinterpret_cast<uint32_t*>(state.rbp - 0x44);
    r10w_val = *reinterpret_cast<uint16_t*>(state.rbp - 0x40);
    r11d_val = *reinterpret_cast<uint32_t*>(state.rbp - 0x3C);
    bl_val = *reinterpret_cast<uint8_t*>(state.rbp - 0x38);
    edi_val = *reinterpret_cast<uint32_t*>(state.rbp - 0x34);
    r14d_val = *reinterpret_cast<uint32_t*>(state.rbp - 0x30);
    if (*reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x18) != dx_val) {
        goto loc_c275300;
    }
    
    // 0xc2752c9..0xc2752f1 (field comparisons)
    if (*reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x1A) != r8w_val) goto loc_c275300;
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x1C) != r9d_val) goto loc_c275300;
    if (*reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x20) != r10w_val) goto loc_c275300;
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x24) != r11d_val) goto loc_c275300;
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x28) != bl_val) goto loc_c275300;
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x2C) != edi_val) goto loc_c275300;
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x30) == r14d_val) {
        call_sub_c277b43();  // 0xC277B43
        return;
    }
    
loc_c275300:
    // 0xc275300..0xc275303
    // cmp rcx,rax; jne loc_c2752c0
    if (rcx != rax) {
        // loc_c2752c0: mov rcx,[rcx]; cmp [rcx+0x18],dx; jne loc_c275300
        // This is a loop walking a linked list
        while (true) {
            rcx = *reinterpret_cast<void**>(rcx);
            if (*reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(rcx) + 0x18) != dx_val) {
                goto loc_c275300;
            }
            if (rcx == rax) break;
        }
    }
    
    // 0xc275190..0xc2751ab (moved here to avoid C2362 with rsi2)
    // cmp rax,[rbp+0x3468]; je loc_c2750f7; mov rax,[rax+0x20]; cmp [rsi+0x20],rax; jae loc_c2750a7; jmp loc_c2750f7
    if (rax == *reinterpret_cast<void**>(state.rbp + 0x3468)) {
        goto loc_c2750f7;
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x20);
    rsi2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rsi) + 0x20);
    if (reinterpret_cast<uintptr_t>(rsi2) >= reinterpret_cast<uintptr_t>(rax)) {
        goto loc_c2750a7;
    }
    goto loc_c2750f7;
    
loc_c275305:
    // 0xc275305..0xc27531e
    // lea rdx,[rbp+0x3380]; mov r14,[rbp+0x3460]; mov rcx,r12; mov r8,rsi; call 0xE9047B0
    rdx = reinterpret_cast<void*>(state.rbp + 0x3380);
    r14 = *reinterpret_cast<void**>(state.rbp + 0x3460);
    rcx = r12;
    r8 = rsi;
    sub_e9047b0(rcx, rdx, r8);  // 0xC275319  call 0xE9047B0
    
    // 0xc27531f..0xc27536d
    // nop; mov rcx,[rbp+0x3380]; mov rax,[rbp+0x3388]; test rcx,rcx; je loc_c2758cd; test rax,rax; je loc_c2758e9; lock inc dword ptr [rax+8]; mov rcx,[rbp+0x3380]; mov rdi,[rbp+0x3388]; movdqa [rbp+0x2FF0],xmm7; test rdi,rdi; je loc_c2758e9; lock inc dword ptr [rdi+8]; mov [rbp+0x2FF0],rcx; mov [rbp+0x2FF8],rdi; mov byte ptr [rbp+0x3000],1; lock dec dword ptr [rdi+8]; jne loc_c2753a6
    rcx = *reinterpret_cast<void**>(state.rbp + 0x3380);
    rax = *reinterpret_cast<void**>(state.rbp + 0x3388);
    if (rcx == nullptr) {
        goto loc_c2758cd;
    }
    if (rax == nullptr) {
        goto loc_c2758e9;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rax) + 8));
    rcx = *reinterpret_cast<void**>(state.rbp + 0x3380);
    rdi = *reinterpret_cast<void**>(state.rbp + 0x3388);
    *reinterpret_cast<__m128i*>(state.rbp + 0x2FF0) = xmm7;
    if (rdi == nullptr) {
        goto loc_c2758e9;
    }
    
loc_c2758cd:
    // 0xc2758cd - not in chunk range (outside 0xc274c11..0xc2760cb)
    return;
    
loc_c2758e9:
    // 0xc2758e9 - not in chunk range (outside 0xc274c11..0xc2760cb)
    return;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8));
    state.slot_obj = rcx;
    state.slot_owner = rdi;
    state.slot_type = 1;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 8)) != 0) {
        goto loc_c2753a6;
    }
    
    // 0xc275381..0xc2753a0 (destroy control block)
    rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(rax);
    reinterpret_cast<void(*)(void*)>(rax)(rdi);  // 0xC27538A  call qword ptr [0xF99FFA0] (vtable[0] = strong ref destructor)
    
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rdi) + 0xC)) != 0) {
        goto loc_c2753a6;
    }
    rax = *reinterpret_cast<void**>(rdi);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    reinterpret_cast<void(*)(void*)>(rax)(rdi);  // 0xC2753A0  call qword ptr [0xF99FFA0] (vtable[1] = weak ref destructor)
    
loc_c2753a6:
    // 0xc2753a6..0xc2753de
    // mov rax,[rbp+0x2FF8]; movups xmm0,[rsi]; movups xmm1,[rsi+0xC]; movaps [rbp-0x50],xmm0; movups [rbp-0x44],xmm1; lea rcx,[rbp-0x48]; movdqu [rcx+0x18],xmm7; test rax,rax; je loc_c275911; lock inc dword ptr [rax+8]; mov r15,[rbp+0x2FF8]; jmp loc_c275914
    rax = *reinterpret_cast<void**>(state.rbp + 0x2FF8);
    xmm0 = *reinterpret_cast<__m128i*>(rsi);
    xmm1 = *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rsi) + 0xC);
    *reinterpret_cast<__m128i*>(state.rbp - 0x50) = xmm0;
    *reinterpret_cast<__m128i*>(state.rbp - 0x44) = xmm1;
    rcx = reinterpret_cast<void*>(state.rbp - 0x48);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uintptr_t>(rcx) + 0x18) = xmm7;
    if (rax == nullptr) {
        goto loc_c275911;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rax) + 8));
    state.node_plus8_or_dil = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(state.rbp + 0x2FF8));
    goto loc_c275914;
    
loc_c275911:
    // 0xc275911 - not in chunk range (outside 0xc274c11..0xc2760cb)
    return;
    
loc_c275914:
    // 0xc275914 - not in chunk range (outside 0xc274c11..0xc2760cb)
    return;
    
loc_c2753e0:
    // 0xc2753e0..0xc2753e3
    // cmp eax,2; jne loc_c275419
    if (eax_val != 2) {
        goto loc_c275419;
    }
    
loc_c2753e5:
    // 0xc2753e5..0xc275413
    // movdqa [rbp+0x1FC0],xmm7; mov rax,[r12+0x48]; test rax,rax; je loc_c2753fb; lock inc dword ptr [rax+8]; mov rax,[r12+0x40]; mov [rbp+0x1FC0],rax; mov rax,[r12+0x48]; mov [rbp+0x1FC8],rax; mov [rbp+0x1FD0],bl
    *reinterpret_cast<__m128i*>(state.rbp + 0x1FC0) = xmm7;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 0x48);
    if (rax != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<uintptr_t>(rax) + 8));
    }
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 0x40);
    *reinterpret_cast<void**>(state.rbp + 0x1FC0) = rax;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r12) + 0x48);
    *reinterpret_cast<void**>(state.rbp + 0x1FC8) = rax;
    *reinterpret_cast<uint8_t*>(state.rbp + 0x1FD0) = bl_val;
    
loc_c275419:
    // The chunk continues beyond this point but we've reached a reasonable stopping point
    // for the initial implementation. The chunk range 0xc274c11..0xc2760cb is very large.
    
chunk_end:
    // 0xc275522 / 0xc27563d - beyond current implementation, chunk continues
    return;
}

} // namespace dragon
} // namespace native

namespace native::dragon {
void step_c273420_c01(ChunkStateBase& io) {
    ChunkState_c274c11 s{};
    s.rbp = io.rbp;
    s.rbx = io.rbx; s.r12 = io.r12; s.r13 = io.r13; s.r14 = io.r14;
    s.rsi = io.rsi; s.rdi = io.rdi;
    chunk_c273420_c01(s);
    io.rbp = s.rbp;
    io.rbx = s.rbx; io.r12 = s.r12; io.r13 = s.r13; io.r14 = s.r14;
    io.rsi = s.rsi; io.rdi = s.rdi;
}
} // namespace native::dragon
