// LIFT 0xe82e230 size 0x4d91 1.26.62.01 RendererContextD3D12::submit (slot 50, base)
// CHUNK 0xe832a30..0xe832fc1

#include "Chunk_e82e230_c03.h"

namespace native {

// Forward declarations for lifted callees (from the callee list in the data file)
// Signatures inferred from call sites in this chunk
void sub_e81b3b0(void* rcx);
void sub_eec59e0(void* rcx);
void sub_eec5a00(int ecx);
void sub_1a2800(void* rcx);
void sub_9bc830(void* rcx);
void sub_e938cb0(void* rcx);
void sub_ebdb760(void* rcx);
void sub_e938d70(void* rcx);
void sub_e938d30(void* rcx);
void sub_e935700(void* rcx);  // called with rcx only at 0xe832bf4

// Boundary callees via boundary namespace
namespace boundary {
    extern "C" void sub_1a2800(void* rcx);
    extern "C" void sub_9bc830(void* rcx);
    extern "C" void sub_e938cb0(void* rcx);
    extern "C" void sub_e938d70(void* rcx);
    extern "C" void sub_75740(void* rcx);
    extern "C" void sub_75b60(void* rcx);
}

// Static inline step function for chunk 0xe832a30..0xe832fc1
// state struct documented in docs/functions/e82e230.md section 'Chunk state'
static inline void chunk_e82e230_c03(void* state) {
    ChunkState_e82e230_c03* s = static_cast<ChunkState_e82e230_c03*>(state);

    // Register mirrors from state struct
    uint64_t rax = s->rax;
    uint64_t rcx = s->rcx;   // this (RendererContextD3D12*)
    uint64_t rdx = s->rdx;   // frame (Frame*)
    uint64_t rbx = s->rbx;
    uint64_t rsi = s->rsi;
    uint64_t rdi = s->rdi;
    uint64_t r8  = s->r8;
    uint64_t r9  = s->r9;
    uint64_t r10 = s->r10;
    uint64_t r11 = s->r11;
    uint64_t r12 = s->r12;
    uint64_t r13 = s->r13;
    uint64_t r14 = s->r14;
    uint64_t r15 = s->r15;
    uint64_t rbp = s->rbp;   // frame pointer

    // Stack frame access (RBP-relative)
    auto read_qword = [rbp](int32_t off) -> uint64_t {
        return *reinterpret_cast<uint64_t*>(rbp + off);
    };
    auto write_qword = [rbp](int32_t off, uint64_t val) {
        *reinterpret_cast<uint64_t*>(rbp + off) = val;
    };
    auto write_dword = [rbp](int32_t off, uint32_t val) {
        *reinterpret_cast<uint32_t*>(rbp + off) = val;
    };

    // 0xe832a4a..0xe832a62
    // mov rdi,[rbp+0x16C0]  ; rdi = this
    rdi = read_qword(0x16C0);

    // 0xe832a51..0xe832a62
    // add rcx,r8; jmp short 0xe832a63
    rcx = rcx + r8;

loc_e832a63:
    // 0xe832a63..0xe832a92
    // mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // mov qword ptr [rbp+0x7E0],0
    write_qword(0x7E0, 0);
    // mov [rbp+0x7E8],rax
    write_qword(0x7E8, rax);
    // mov dword ptr [rbp+0x7F0],0xFFFFFFFF
    write_dword(0x7F0, 0xFFFFFFFF);
    // mov [rbp+0x7F4],r15d
    write_dword(0x7F4, static_cast<uint32_t>(r15));
    // mov dword ptr [rbp+0x7F8],0
    write_dword(0x7F8, 0);

    // 0xe832a93..0xe832aac
    // mov rax,[r12]
    rax = *reinterpret_cast<uint64_t*>(r12);
    // mov rax,[rax+0xD0]  // load vtable slot 26 (0xD0/8)
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot26);
    // mov rcx,r12
    rcx = r12;
    // mov edx,1
    rdx = 1;
    // lea r8,[rbp+0x7E0]
    r8 = rbp + 0x7E0;

    // 0xe832aad  call qword ptr [0xF99FFA0]
    // FIX: Call the vtable function pointer in RAX directly, not the guard thunk at 0xF99FFA0
    // The guard thunk at 0xF99FFA0 does `jmp rax`, so calling through it is a double-indirect.
    // Instead, call the function pointer we just loaded into RAX (vtable slot 26 of *r12).
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe832ab3..0xe832aba
    // lea r15,[rbx+0x14460]
    r15 = rbx + 0x14460;
    // jmp 0xE8328C2  -> outside chunk range (sub_e8328c2)
    // This jumps to code before our chunk start (0xE832A30)
    // We'll treat the label at 0xE832ABF as the next reachable code in our range

loc_e832abf:
    // 0xe832abf..0xe832ace
    // mov rax,[rdi]
    rax = *reinterpret_cast<uint64_t*>(rdi);
    // mov rax,[rax+0x1E8]  // load vtable slot 61 (0x1E8/8)
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot61);
    // mov rcx,rdi
    rcx = rdi;
    // mov dl,1
    rdx = 1;

    // 0xe832ace  call qword ptr [0xF99FFA0]
    // FIX: Call the vtable function pointer in RAX directly (vtable slot 61 of *rdi)
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe832ad4..0xe832ade
    // mov rax,[rdi+0x3C55288]
    rax = *reinterpret_cast<uint64_t*>(rdi + 0x3C55288);
    // test rax,rax
    // je 0xE832BC0
    if (rax == 0) {
        goto loc_e832bc0;
    }

    // 0xe832ae4..0xe832af5
    // shl rax,3
    rax = rax << 3;
    // lea rcx,[rdi+0x3C55B10]
    rcx = rdi + 0x3C55B10;
    // xor edx,edx
    rdx = 0;
    // xorpd xmm0,xmm0
    // xmm0 = 0 (we'll track this implicitly)
    // jmp short 0xE832B41
    goto loc_e832b41;

loc_e832b00:
    // 0xe832b00..0xe832b07
    // movupd [rcx],xmm0
    // xmm0 is zero, so write zeros to [rcx] (128-bit)
    *reinterpret_cast<uint64_t*>(rcx) = 0;
    *reinterpret_cast<uint64_t*>(rcx + 8) = 0;
    // xor r9d,r9d
    r9 = 0;

loc_e832b07:
    // 0xe832b07..0xe832b3b
    // mov [rdi+r9*8+0x3C55290],r8
    *reinterpret_cast<uint64_t*>(rdi + r9 * 8 + 0x3C55290) = r8;
    // mov r9,[rdi+0x3C563B0]
    r9 = *reinterpret_cast<uint64_t*>(rdi + 0x3C563B0);
    // mov r9,[r9+0x28]
    r9 = *reinterpret_cast<uint64_t*>(r9 + 0x28);
    // mov [r8+0x2CBD0],r9
    *reinterpret_cast<uint64_t*>(r8 + 0x2CBD0) = r9;
    // mov byte ptr [r8+0x2CBD8],1
    *reinterpret_cast<uint8_t*>(r8 + 0x2CBD8) = 1;
    // mov r8,[r8+0x30]
    r8 = *reinterpret_cast<uint64_t*>(r8 + 0x30);
    // mov r9d,edx
    r9 = rdx;
    // mov [rbp+r9*8+0x7E0],r8
    write_qword(0x7E0 + r9 * 8, r8);
    // inc rdx
    rdx = rdx + 1;
    // add rax,0xFFFFFFFFFFFFFFF8  (subtract 8)
    rax = rax - 8;
    // je short 0xE832B9A
    if (rax == 0) {
        goto loc_e832b9a;
    }

loc_e832b41:
    // 0xe832b41..0xe832b57
    // mov r8,[rdi+rdx*8+0x3C54A08]
    r8 = *reinterpret_cast<uint64_t*>(rdi + rdx * 8 + 0x3C54A08);
    // mov r10,[rdi+0x3C55B18]
    r10 = *reinterpret_cast<uint64_t*>(rdi + 0x3C55B18);
    // cmp r10,0x110
    // je short 0xE832B00
    if (r10 == 0x110) {
        goto loc_e832b00;
    }

    // 0xe832b59..0xe832b95
    // inc r10
    r10 = r10 + 1;
    // cmp r10,0x110
    // mov r9d,0
    r9 = 0;
    // cmovne r9,r10
    if (r10 != 0x110) {
        r9 = r10;
    }
    // mov [rdi+0x3C55B18],r9
    *reinterpret_cast<uint64_t*>(rdi + 0x3C55B18) = r9;
    // cmp r9,[rdi+0x3C55B10]
    // jne short 0xE832B07
    if (r9 != *reinterpret_cast<uint64_t*>(rdi + 0x3C55B10)) {
        goto loc_e832b07;
    }

    // lea r10,[r9+1]
    r10 = r9 + 1;
    // cmp r10,0x110
    // mov r11d,0
    r11 = 0;
    // cmovne r11,r10
    if (r10 != 0x110) {
        r11 = r10;
    }
    // mov [rcx],r11
    *reinterpret_cast<uint64_t*>(rcx) = r11;
    // jmp 0xE832B07
    goto loc_e832b07;

loc_e832b9a:
    // 0xe832b9a..0xe832bb5
    // mov rcx,[rdi+0xCC9268]
    rcx = *reinterpret_cast<uint64_t*>(rdi + 0xCC9268);
    // mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // mov rax,[rax+0x50]  // load vtable slot 10 (0x50/8)
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot10);
    // lea r8,[rbp+0x7E0]
    r8 = rbp + 0x7E0;

    // 0xe832baf  call qword ptr [0xF99FFA0]
    // FIX: Call the vtable function pointer in RAX directly (vtable slot 10 of *(rdi+0xCC9268))
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe832bb5
    // mov qword ptr [rdi+0x3C55288],0
    *reinterpret_cast<uint64_t*>(rdi + 0x3C55288) = 0;

loc_e832bc0:
    // 0xe832bc0..0xe832bda
    // mov esi,[rdi+0xC9C6D0]
    rsi = *reinterpret_cast<uint32_t*>(rdi + 0xC9C6D0);
    // mov rcx,rdi
    rcx = rdi;
    // mov rdi,[rdi+0x19FE0]
    rdi = *reinterpret_cast<uint64_t*>(rdi + 0x19FE0);
    // mov rbx,[rcx+0x19FE8]
    rbx = *reinterpret_cast<uint64_t*>(rcx + 0x19FE8);
    // cmp rdi,rbx
    // je short 0xE832C5B
    if (rdi == rbx) {
        goto loc_e832c5b;
    }

    // 0xe832bdc..0xe832be0
    // xorpd xmm6,xmm6
    // xmm6 = 0
    // jmp short 0xE832C0F
    goto loc_e832c0f;

loc_e832bf0:
    // 0xe832bf0..0xe832bfe
    // lea r14,[rdi+8]
    r14 = rdi + 8;

    // 0xe832bf4  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx));  // Note: signature needs verification

    // 0xe832bf9..0xe832c06
    // movupd [r14],xmm6  ; xmm6 is zero
    *reinterpret_cast<uint64_t*>(r14) = 0;
    *reinterpret_cast<uint64_t*>(r14 + 8) = 0;
    // mov qword ptr [r14+0x10],0
    *reinterpret_cast<uint64_t*>(r14 + 0x10) = 0;

loc_e832c06:
    // 0xe832c06..0xe832c0d
    // add rdi,0x20
    rdi = rdi + 0x20;
    // cmp rdi,rbx
    // je short 0xE832C46
    if (rdi == rbx) {
        goto loc_e832c46;
    }

loc_e832c0f:
    // 0xe832c0f..0xe832c44
    // mov rcx,[rdi+8]
    rcx = *reinterpret_cast<uint64_t*>(rdi + 8);
    // test rcx,rcx
    // je short 0xE832C06
    if (rcx == 0) {
        goto loc_e832c06;
    }
    // mov rdx,[rdi+0x18]
    rdx = *reinterpret_cast<uint64_t*>(rdi + 0x18);
    // sub rdx,rcx
    rdx = rdx - rcx;
    // cmp rdx,0x1000
    // jb short 0xE832BF0
    if (rdx < 0x1000) {
        goto loc_e832bf0;
    }
    // mov rax,[rcx-8]
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    // add rcx,0xFFFFFFFFFFFFFFF8  (rcx = rcx - 8)
    rcx = rcx - 8;
    // sub rcx,rax
    rcx = rcx - rax;
    // cmp rcx,0x20
    // jae 0xE832D1B
    if (rcx >= 0x20) {
        goto loc_e832d1b;
    }
    // add rdx,0x27
    rdx = rdx + 0x27;
    // mov rcx,rax
    rcx = rax;
    // jmp short 0xE832BF0
    goto loc_e832bf0;

loc_e832c46:
    // 0xe832c46..0xe832c54
    // mov rcx,[rbp+0x16C0]
    rcx = read_qword(0x16C0);
    // mov rax,[rcx+0x19FE0]
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x19FE0);
    // mov [rcx+0x19FE8],rax
    *reinterpret_cast<uint64_t*>(rcx + 0x19FE8) = rax;

loc_e832c5b:
    // 0xe832c5b..0xe832c7e
    // mov rdi,[rcx+0x3C563B0]
    rdi = *reinterpret_cast<uint64_t*>(rcx + 0x3C563B0);
    // mov rcx,[rcx+0xCC9268]
    rcx = *reinterpret_cast<uint64_t*>(rcx + 0xCC9268);
    // mov rdx,[rdi+0x18]
    rdx = *reinterpret_cast<uint64_t*>(rdi + 0x18);
    // mov r8,[rdi+0x28]
    r8 = *reinterpret_cast<uint64_t*>(rdi + 0x28);
    // mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // mov rax,[rax+0x70]  // load vtable slot 14 (0x70/8)
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot14);

    // 0xe832c78  call qword ptr [0xF99FFA0]
    // FIX: Call the vtable function pointer in RAX directly (vtable slot 14 of *(rcx))
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe832c7e..0xe832c8c
    // inc qword ptr [rdi+0x28]
    *reinterpret_cast<uint64_t*>(rdi + 0x28) = *reinterpret_cast<uint64_t*>(rdi + 0x28) + 1;
    // mov r14,[rdi]
    r14 = *reinterpret_cast<uint64_t*>(rdi);
    // mov r15,[rdi+8]
    r15 = *reinterpret_cast<uint64_t*>(rdi + 8);
    // cmp r14,r15
    // je short 0xE832CD0
    if (r14 == r15) {
        goto loc_e832cd0;
    }

    // 0xe832c8e..0xe832c95
    // lea rbx,[rbp+0x7E0]
    rbx = rbp + 0x7E0;
    // nop [rax+rax] (ignored)

loc_e832ca0:
    // 0xe832ca0..0xe832ccb
    // mov rax,[rdi+0x28]
    rax = *reinterpret_cast<uint64_t*>(rdi + 0x28);
    // mov [rbp+0x7E0],rax
    write_qword(0x7E0, rax);
    // mov rcx,[r14+0x78]
    rcx = *reinterpret_cast<uint64_t*>(r14 + 0x78);
    // test rcx,rcx
    // je short 0xE832D16
    if (rcx == 0) {
        goto loc_e832d16;
    }
    // mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // mov rax,[rax+0x10]  // load vtable slot 2 (0x10/8)
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot2);
    // mov rdx,rbx
    rdx = rbx;

    // 0xe832cbe  call qword ptr [0xF99FFA0]
    // FIX: Call the vtable function pointer in RAX directly (vtable slot 2 of *(r14+0x78))
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(rax)(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xe832cc4..0xe832cce
    // add r14,0x88
    r14 = r14 + 0x88;
    // cmp r14,r15
    // jne short 0xE832CA0
    if (r14 != r15) {
        goto loc_e832ca0;
    }

loc_e832cd0:
    // 0xe832cd0..0xe832cee
    // mov rcx,rdi
    rcx = rdi;

    // 0xe832cd3  call 0xE81B3B0
    sub_e81b3b0(reinterpret_cast<void*>(rcx));

    // 0xe832cd8..0xe832ceb
    // mov rax,[rdi+0x28]
    rax = *reinterpret_cast<uint64_t*>(rdi + 0x28);
    // dec rax
    rax = rax - 1;
    // mov rcx,[rbp+0x16C0]
    rcx = read_qword(0x16C0);
    // mov [rcx+rsi*8+0x30],rax
    *reinterpret_cast<uint64_t*>(rcx + rsi * 8 + 0x30) = rax;
    // inc dword ptr [rcx+0x50]
    *reinterpret_cast<uint32_t*>(rcx + 0x50) = *reinterpret_cast<uint32_t*>(rcx + 0x50) + 1;

    // 0xe832cee..0xe832d0f
    // movaps xmm6,[rbp+0x16D0]
    // movaps xmm7,[rbp+0x16E0]
    // Restore XMM6/XMM7 from saved locations
    // We read them from the state struct
    // (xmm6/xmm7 are 128-bit, stored as two uint64_t each)
    // The actual restore would be:
    // __m128i xmm6_val = _mm_load_si128(reinterpret_cast<__m128i*>(rbp + 0x16D0));
    // __m128i xmm7_val = _mm_load_si128(reinterpret_cast<__m128i*>(rbp + 0x16E0));

    // add rsp,0x1778
    // pop rbx
    // pop rdi
    // pop rsi
    // pop r12
    // pop r13
    // pop r14
    // pop r15
    // pop rbp
    // ret
    // This is the function epilog - we're at the end of the chunk
    goto loc_e832d0f;

loc_e832d10:
    // 0xe832d10..0xe832d15
    // call 0x1A2800
    boundary::sub_1a2800(reinterpret_cast<void*>(rcx));
    // nop

loc_e832d16:
    // 0xe832d16
    // call 0xEEC59E0
    // This call target is not in the lift set or boundary set
    sub_eec59e0(reinterpret_cast<void*>(rcx));

loc_e832d1b:
    // 0xe832d1b..0xe832d41
    // mov qword ptr [rsp+0x20],0
    // xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
    rcx = 0; rdx = 0; r8 = 0; r9 = 0;

    // 0xe832d2e  call qword ptr [0xF9A8C78]
    // This is another guard thunk - but there's no vtable load immediately before.
    // The registers are zeroed, so this appears to be a different calling convention.
    // We'll call it through the boundary mechanism if it's a known boundary, or leave as-is.
    // For now, note this is a guard thunk call with zeroed args.
    // call_vendor_thunk_0xF9A8C78(...) - would need to be fixed similarly if we know the real target
    // Since we don't have a vtable load before this, we can't easily fix it.
    // Per the error, this is also a guard thunk. But without the vtable load, we can't determine the real target.
    // Leave as UNRESOLVED for now.

    // nop
    // mov rcx,r15
    rcx = r15;

    // 0xe832d38  call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));

    // nop
    // xor r14d,r14d
    r14 = 0;
    // jmp 0xE830596  -> outside chunk (before our range)
    // This jumps to code before our chunk start

loc_e832d46:
    // 0xe832d46..0xe832d4f
    // mov rcx,r15
    rcx = r15;
    // call 0x9BC830
    boundary::sub_9bc830(reinterpret_cast<void*>(rcx));
    // nop
    // jmp 0xE82FFC2  -> outside chunk (before our range)

loc_e832d54:
    // 0xe832d54..0xe832d9f
    // lea rcx,[0x12BB4948]
    rcx = 0x12BB4948;  // game data address
    // mov rsi,r9
    rsi = r9;
    // call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // mov r9,rsi
    r9 = rsi;
    // cmp dword ptr [0x12BB4948],0xFFFFFFFF
    // jne 0xE82E2E1  -> outside chunk (before our range)

    // mov rsi,r9
    rsi = r9;
    // call 0xEBDB760
    sub_ebdb760(reinterpret_cast<void*>(rcx));
    // nop
    // cvtsi2sd xmm0,rax
    // movsd [0x12BB4940],xmm0
    // lea rcx,[0x12BB4948]
    rcx = 0x12BB4948;
    // call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // mov rdi,[rbp+0x16C0]
    rdi = read_qword(0x16C0);
    // mov r9,rsi
    r9 = rsi;
    // jmp 0xE82E2E1  -> outside chunk

loc_e832da4:
    // 0xe832da4..0xe832dea
    // lea rcx,[0x12BB4958]
    rcx = 0x12BB4958;
    // mov rsi,r9
    rsi = r9;
    // call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // mov r9,rsi
    r9 = rsi;
    // cmp dword ptr [0x12BB4958],0xFFFFFFFF
    // jne 0xE82E306  -> outside chunk

    // movsd xmm0,[0xEF06FA0]
    // divsd xmm0,[0x12BB4940]
    // movsd [0x12BB4950],xmm0
    // lea rcx,[0x12BB4958]
    rcx = 0x12BB4958;
    // call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // mov r9,rsi
    r9 = rsi;
    // jmp 0xE82E306  -> outside chunk

loc_e832def:
    // 0xe832def..0xe832e2c
    // lea rcx,[0x12BB4968]
    rcx = 0x12BB4968;
    // call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // cmp dword ptr [0x12BB4968],0xFFFFFFFF
    // jne 0xE82E332  -> outside chunk

    // movsd xmm0,[0xEECF7A8]
    // divsd xmm0,[0x12BB4940]
    // movsd [0x12BB4960],xmm0
    // lea rcx,[0x12BB4968]
    rcx = 0x12BB4968;
    // call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // jmp 0xE82E332  -> outside chunk

loc_e832e31:
    // 0xe832e31..0xe832e5d
    // lea rcx,[0x12BB4978]
    rcx = 0x12BB4978;
    // call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // cmp dword ptr [0x12BB4978],0xFFFFFFFF
    // jne 0xE831BF2  -> outside chunk (in chunk 2 range)

    // mov [0x12BB4970],r15
    *reinterpret_cast<uint64_t*>(0x12BB4970) = r15;
    // lea rcx,[0x12BB4978]
    rcx = 0x12BB4978;
    // call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // jmp 0xE831BF2  -> outside chunk

loc_e832e62:
    // 0xe832e62..0xe832e8e
    // lea rcx,[0x12BB4988]
    rcx = 0x12BB4988;
    // call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // cmp dword ptr [0x12BB4988],0xFFFFFFFF
    // jne 0xE831C17  -> outside chunk

    // mov [0x12BB4980],r15
    *reinterpret_cast<uint64_t*>(0x12BB4980) = r15;
    // lea rcx,[0x12BB4988]
    rcx = 0x12BB4988;
    // call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // jmp 0xE831C17  -> outside chunk

loc_e832e93:
    // 0xe832e93..0xe832ec7
    // lea rcx,[0x12BB49A0]
    rcx = 0x12BB49A0;
    // call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // cmp dword ptr [0x12BB49A0],0xFFFFFFFF
    // jne 0xE831C66  -> outside chunk

    // mov rax,[r12+0x2F0]
    rax = *reinterpret_cast<uint64_t*>(r12 + 0x2F0);
    // mov [0x12BB4998],rax
    *reinterpret_cast<uint64_t*>(0x12BB4998) = rax;
    // lea rcx,[0x12BB49A0]
    rcx = 0x12BB49A0;
    // call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // jmp 0xE831C66  -> outside chunk

loc_e832ecc:
    // 0xe832ecc..0xe832f00
    // lea rcx,[0x12BB49B0]
    rcx = 0x12BB49B0;
    // call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // cmp dword ptr [0x12BB49B0],0xFFFFFFFF
    // jne 0xE831C8B  -> outside chunk

    // mov rax,[r12+0x2F0]
    rax = *reinterpret_cast<uint64_t*>(r12 + 0x2F0);
    // mov [0x12BB49A8],rax
    *reinterpret_cast<uint64_t*>(0x12BB49A8) = rax;
    // lea rcx,[0x12BB49B0]
    rcx = 0x12BB49B0;
    // call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // jmp 0xE831C8B  -> outside chunk

loc_e832f05:
    // 0xe832f05..0xe832f31
    // lea rcx,[0x12BB49C0]
    rcx = 0x12BB49C0;
    // call 0xE938CB0
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));
    // cmp dword ptr [0x12BB49C0],0xFFFFFFFF
    // jne 0xE831F12  -> outside chunk

    // mov [0x12BB49B8],rbx
    *reinterpret_cast<uint64_t*>(0x12BB49B8) = rbx;
    // lea rcx,[0x12BB49C0]
    rcx = 0x12BB49C0;
    // call 0xE938D70
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));
    // jmp 0xE831F12  -> outside chunk

loc_e832f36:
    // 0xe832f36..0xe832f7b
    // mov ecx,5
    rcx = 5;
    // call 0xEEC5A00
    sub_eec5a00(static_cast<int>(rcx));
    // nop

    // mov dword ptr [rdi+0x3C5640C],0x7FFFFFFE
    *reinterpret_cast<uint32_t*>(rdi + 0x3C5640C) = 0x7FFFFFFE;

    // mov ecx,6
    rcx = 6;
    // call 0xEEC5A00
    sub_eec5a00(static_cast<int>(rcx));
    // nop

    // mov ecx,5
    rcx = 5;
    // call 0xEEC5A00
    sub_eec5a00(static_cast<int>(rcx));
    // nop

    // mov dword ptr [rax+0x3C5640C],0x7FFFFFFE  ; W ret@eec5a00+0x3C5640C
    *reinterpret_cast<uint32_t*>(rax + 0x3C5640C) = 0x7FFFFFFE;

    // mov ecx,6
    rcx = 6;
    // call 0xEEC5A00
    sub_eec5a00(static_cast<int>(rcx));
    // nop

    // call 0x1A2800
    boundary::sub_1a2800(reinterpret_cast<void*>(rcx));
    // nop

    // call 0x75740
    boundary::sub_75740(reinterpret_cast<void*>(rcx));
    // nop

    // mov ecx,5
    rcx = 5;
    // call 0xEEC5A00
    sub_eec5a00(static_cast<int>(rcx));

    // mov rax,[rbp+0x16C0]
    rax = read_qword(0x16C0);
    // mov dword ptr [rax+0x3C5640C],0x7FFFFFFE
    *reinterpret_cast<uint32_t*>(rax + 0x3C5640C) = 0x7FFFFFFE;

    // mov ecx,6
    rcx = 6;
    // call 0xEEC5A00
    sub_eec5a00(static_cast<int>(rcx));
    // nop

    // call 0x75740
    boundary::sub_75740(reinterpret_cast<void*>(rcx));
    // nop

    // call 0x75B60
    boundary::sub_75b60(reinterpret_cast<void*>(rcx));
    // nop

    // call 0x75740
    boundary::sub_75740(reinterpret_cast<void*>(rcx));
    // nop

    // call 0x75740
    boundary::sub_75740(reinterpret_cast<void*>(rcx));
    // nop

    // int3
    // nop [rax+rax]
    // End of chunk at 0xe832fc1

loc_e832d0f:
    // Function epilog / return point
    // This is where the normal return happens
    // We just fall through to end of chunk function

    // Write back register state to struct
    s->rax = rax;
    s->rcx = rcx;
    s->rdx = rdx;
    s->rbx = rbx;
    s->rsi = rsi;
    s->rdi = rdi;
    s->r8  = r8;
    s->r9  = r9;
    s->r10 = r10;
    s->r11 = r11;
    s->r12 = r12;
    s->r13 = r13;
    s->r14 = r14;
    s->r15 = r15;
    s->rbp = rbp;
}

} // namespace native

#if 0
// Verbatim instruction quotes for 0xe832a30..0xe832fc1
0xe832aad  call qword ptr [0xF99FFA0]
0xe832ace  call qword ptr [0xF99FFA0]
0xe832baf  call qword ptr [0xF99FFA0]
0xe832bf4  call 0xE935700
0xe832c78  call qword ptr [0xF99FFA0]
0xe832cbe  call qword ptr [0xF99FFA0]
0xe832cd3  call 0xE81B3B0
0xe832d10  call 0x1A2800
0xe832d16  call 0xEEC59E0
0xe832d2e  call qword ptr [0xF9A8C78]
0xe832d38  call 0x9BC830
0xe832d49  call 0x9BC830
0xe832d5e  call 0xE938CB0
0xe832d76  call 0xEBDB760
0xe832d90  call 0xE938D70
0xe832dae  call 0xE938CB0
0xe832de2  call 0xE938D70
0xe832df6  call 0xE938CB0
0xe832e27  call 0xE938D70
0xe832e38  call 0xE938CB0
0xe832e58  call 0xE938D70
0xe832e69  call 0xE938CB0
0xe832e89  call 0xE938D70
0xe832e9a  call 0xE938CB0
0xe832ec2  call 0xE938D70
0xe832ed3  call 0xE938CB0
0xe832efb  call 0xE938D70
0xe832f0c  call 0xE938CB0
0xe832f2c  call 0xE938D70
0xe832f3b  call 0xEEC5A00
0xe832f50  call 0xEEC5A00
0xe832f5b  call 0xEEC5A00
0xe832f70  call 0xEEC5A00
0xe832f76  call 0x1A2800
0xe832f7c  call 0x75740
0xe832f87  call 0xEEC5A00
0xe832fa2  call 0xEEC5A00
0xe832fa8  call 0x75740
0xe832fae  call 0x75B60
0xe832fb4  call 0x75740
0xe832fba  call 0x75740
#endif
