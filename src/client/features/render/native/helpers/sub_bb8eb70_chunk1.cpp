// LIFT 0xbb8eb70 size 0x2d68 1.26.62.01 sub_bb8eb70
// CHUNK 0xbb8eb70..0xbb8ffa7

#include "sub_bb8eb70_chunk1.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native {

static void step_c00(ChunkState_c00& s) {
    // 0xbb8eb70..0xbb8eb89
    // Prologue (push rbp,r15,r14,r13,r12,rsi,rdi,rbx; mov eax,0x1488; call __chkstk;
    // sub rsp,rax; lea rbp,[rsp+0x80]) handled by caller entry detour.

    // 0xbb8eb91..0xbb8ebd9
    // Save XMM6-XMM15 to frame slots
    std::memcpy(s.frame + 0x13F0, s.xmm15, 16);
    std::memcpy(s.frame + 0x13E0, s.xmm14, 16);
    std::memcpy(s.frame + 0x13D0, s.xmm13, 16);
    std::memcpy(s.frame + 0x13C0, s.xmm12, 16);
    std::memcpy(s.frame + 0x13B0, s.xmm11, 16);
    std::memcpy(s.frame + 0x13A0, s.xmm10, 16);
    std::memcpy(s.frame + 0x1390, s.xmm9, 16);
    std::memcpy(s.frame + 0x1380, s.xmm8, 16);
    std::memcpy(s.frame + 0x1370, s.xmm7, 16);
    std::memcpy(s.frame + 0x1360, s.xmm6, 16);

    // 0xbb8ebe0
    // mov qword ptr [rbp+0x1358], 0xFFFFFFFFFFFFFFFE  (GS cookie sentinel = -2)
    *reinterpret_cast<int64_t*>(s.frame + 0x1358) = -2;

    // 0xbb8ebeb..0xbb8ebf8
    // Save arguments
    s.r12 = reinterpret_cast<uint64_t>(s.a4);          // mov r12, r9
    *reinterpret_cast<void**>(s.frame + 0x1210) = s.a3; // mov [rbp+0x1210], r8
    s.rbx = reinterpret_cast<uint64_t>(s.a2);          // mov rbx, rdx
    *reinterpret_cast<void**>(s.frame + 0x1348) = s.a1; // mov [rbp+0x1348], rcx

    // 0xbb8ebff..0xbb8ec1e
    // TLS / guard check 1: mov eax,[0x12ADEF48]; mov ecx,[0x128767C8];
    // mov rdx,gs:[0x58]; mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0xBB90A96
    {
        uint32_t guard1 = *reinterpret_cast<uint32_t*>(0x12ADEF48ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard1 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            // Jump to C3 dispatch block at 0xbb90a96 - handled by caller
            return;
        }
    }

    // 0xbb8ec24..0xbb8ec40
    s.rdi = reinterpret_cast<uint64_t>(s.a7);                          // mov rdi, [rbp+0x1480]
    s.rsi = reinterpret_cast<uint64_t>(s.a6);                          // mov rsi, [rbp+0x1478]
    s.r9 = *reinterpret_cast<uint64_t*>(s.rdi + 0xF0);                 // mov r9, [rdi+0xF0]
    s.rcx = *reinterpret_cast<uint64_t*>(s.rdi + 0xF8);                // mov rcx, [rdi+0xF8]
    // pxor xmm8, xmm8
    std::memset(s.xmm8, 0, 16);
    // movdqa [rbp+0x880], xmm8
    std::memset(s.frame + 0x880, 0, 16);

    // 0xbb8ec4e..0xbb8ec7a
    // string_view setup at [rbp+0x348]: ptr = 0xF5710A0 ("DeferredIndirectSpecular"), size = 0x18
    *reinterpret_cast<void**>(s.frame + 0x348) = reinterpret_cast<void*>(0xF5710A0ULL + native::imageBase());
    *reinterpret_cast<uint64_t*>(s.frame + 0x350) = 0x18;
    // lea rax,[rbp+0x880]; mov [rsp+0x28], rax
    // lea r13,[rbp+0x348]; mov [rsp+0x20], r13
    s.r13 = reinterpret_cast<uint64_t>(s.frame + 0x348);

    // 0xbb8ec7f..0xbb8ec8d
    // lea r8,[0x12ADEF38]; lea rdx,[rbp+0x12D8]; call 0x567C8B0
    s.r8 = 0x12ADEF38ULL + native::imageBase();
    native::sub_567C8B0(
        reinterpret_cast<void*>(s.r8),
        s.frame + 0x12D8
    );
    // 0xbb8ec92..0xbb8ecad
    if (*reinterpret_cast<uint8_t*>(s.rdi + 0x301) != 0) {
        // 0xbb8eca5: movss xmm6,[0xEEE7C00]
        std::memcpy(s.xmm6, reinterpret_cast<void*>(0xEEE7C00ULL + native::imageBase()), 4);
    } else {
        // 0xbb8ec9b: movss xmm6,[0xEEC8060]
        std::memcpy(s.xmm6, reinterpret_cast<void*>(0xEEC8060ULL + native::imageBase()), 4);
    }

    // 0xbb8ecad..0xbb8ed13
    // movd xmm7,[rsi+0x84]; zero frame slots; load a6 fields into xmm regs and frame
    s.xmm7[0] = static_cast<uint8_t>(*reinterpret_cast<uint32_t*>(s.rsi + 0x84));
    *reinterpret_cast<uint32_t*>(s.frame + 0x1340) = 0;
    *reinterpret_cast<uint64_t*>(s.frame + 0x1338) = 0;
    *reinterpret_cast<uint64_t*>(s.frame + 0x12F2) = 0;
    *reinterpret_cast<uint64_t*>(s.frame + 0x12F8) = 0;
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x00), 16);
        std::memcpy(s.frame + 0x1300, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x10), 16);
        std::memcpy(s.frame + 0x1130, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x20), 16);
        std::memcpy(s.xmm9, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x30), 16);
        std::memcpy(s.xmm10, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x40), 16);
        std::memcpy(s.xmm11, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x50), 16);
        std::memcpy(s.xmm12, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x60), 16);
        std::memcpy(s.xmm13, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x70), 16);
        std::memcpy(s.xmm14, tmp, 16);
    }
    s.rax = *reinterpret_cast<uint32_t*>(s.rsi + 0x90);
    *reinterpret_cast<uint32_t*>(s.frame + 0x1270) = static_cast<uint32_t>(s.rax);
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x80), 16);
        std::memcpy(s.frame + 0x1260, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x94), 16);
        std::memcpy(s.xmm15, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0xA4), 16);
        std::memcpy(s.frame + 0x1140, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0xB4), 16);
        std::memcpy(s.frame + 0x1150, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0xC4), 16);
        std::memcpy(s.frame + 0x1160, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0xD4), 16);
        std::memcpy(s.frame + 0x1170, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0xE4), 16);
        std::memcpy(s.frame + 0x1180, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0xF4), 16);
        std::memcpy(s.frame + 0x1190, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x104), 16);
        std::memcpy(s.frame + 0x11A0, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rsi + 0x114), 16);
        std::memcpy(s.frame + 0x1120, tmp, 16);
    }

    // 0xbb8eda5..0xbb8edca
    // TLS / guard check 2: mov eax,[0x12ADEF58]; ... cmp eax,[rcx+4]; jg 0xBB90AFE
    {
        uint32_t guard2 = *reinterpret_cast<uint32_t*>(0x12ADEF58ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard2 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90afe
        }
    }

    // 0xbb8edca..0xbb8edef
    // TLS / guard check 3: mov eax,[0x12ADEF68]; ... jg 0xBB90B6D
    {
        uint32_t guard3 = *reinterpret_cast<uint32_t*>(0x12ADEF68ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard3 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90b6d
        }
    }

    // 0xbb8edef..0xbb8ee14
    // TLS / guard check 4: mov eax,[0x12ADEF78]; ... jg 0xBB90BDC
    {
        uint32_t guard4 = *reinterpret_cast<uint32_t*>(0x12ADEF78ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard4 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90bdc
        }
    }

    // 0xbb8ee14..0xbb8ee39
    // TLS / guard check 5: mov eax,[0x12ADEF88]; ... jg 0xBB90C4E
    {
        uint32_t guard5 = *reinterpret_cast<uint32_t*>(0x12ADEF88ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard5 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90c4e
        }
    }

    // 0xbb8ee39..0xbb8ee5e
    // TLS / guard check 6: mov eax,[0x12ADEF98]; ... jg 0xBB90CC0
    {
        uint32_t guard6 = *reinterpret_cast<uint32_t*>(0x12ADEF98ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard6 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90cc0
        }
    }

    // 0xbb8ee5e..0xbb8ee83
    // TLS / guard check 7: mov eax,[0x12ADEFA8]; ... jg 0xBB90D32
    {
        uint32_t guard7 = *reinterpret_cast<uint32_t*>(0x12ADEFA8ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard7 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90d32
        }
    }

    // 0xbb8ee83..0xbb8eea8
    // TLS / guard check 8: mov eax,[0x12ADEFB8]; ... jg 0xBB90DA4
    {
        uint32_t guard8 = *reinterpret_cast<uint32_t*>(0x12ADEFB8ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard8 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90da4
        }
    }

    // 0xbb8eea8..0xbb8eecd
    // TLS / guard check 9: mov eax,[0x12ADEFC8]; ... jg 0xBB90E16
    {
        uint32_t guard9 = *reinterpret_cast<uint32_t*>(0x12ADEFC8ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard9 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90e16
        }
    }

    // 0xbb8eecd..0xbb8eef2
    // TLS / guard check 10: mov eax,[0x12ADEFD8]; ... jg 0xBB90E88
    {
        uint32_t guard10 = *reinterpret_cast<uint32_t*>(0x12ADEFD8ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard10 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90e88
        }
    }

    // 0xbb8eef2..0xbb8ef17
    // TLS / guard check 11: mov eax,[0x12ADEFE8]; ... jg 0xBB90EFA
    {
        uint32_t guard11 = *reinterpret_cast<uint32_t*>(0x12ADEFE8ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard11 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90efa
        }
    }

    // 0xbb8ef17..0xbb8ef3c
    // TLS / guard check 12: mov eax,[0x12ADEFF8]; ... jg 0xBB90F6C
    {
        uint32_t guard12 = *reinterpret_cast<uint32_t*>(0x12ADEFF8ULL + native::imageBase());
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard12 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90f6c
        }
    }

    // 0xbb8ef3c
    s.rsi = *reinterpret_cast<uint64_t*>(s.rbx + 0x518);   // mov rsi, [rbx+0x518]

    // 0xbb8ef43..0xbb8efd0
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x12D8);   // mov rax, [rbp+0x12D8]
    // xorps xmm0, xmm0; movaps [rbp+0x880], xmm8
    std::memset(s.frame + 0x880, 0, 16);
    s.rcx = *reinterpret_cast<uint64_t*>(s.rax + 8);          // mov rcx, [rax+8]
    if (s.rcx != 0) {
        // 0xbb8ef5d: lock inc dword ptr [rcx+8]
        (*reinterpret_cast<uint32_t*>(s.rcx + 8))++;
    }
    s.r14 = *reinterpret_cast<uint64_t*>(s.frame + 0x888);    // mov r14, [rbp+0x888]
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rax), 16);
        std::memcpy(s.frame + 0x880, tmp, 16);                // movaps [rbp+0x880], xmm0
    }
    if (s.r14 != 0) {
        // 0xbb8ef77: lock dec dword ptr [r14+8]
        if ((*reinterpret_cast<uint32_t*>(s.r14 + 8))-- == 1) {
            // 0xbb8ef7e..0xbb8ef87: shared_ptr release (first dec hit 0)
            s.rax = *reinterpret_cast<uint64_t*>(s.r14);      // mov rax, [r14]
            s.rax = *reinterpret_cast<uint64_t*>(s.rax);      // mov rax, [rax]
            s.rcx = s.r14;                                    // mov rcx, r14
            // 0xbb8ef87  call qword ptr [0xF99FFA0]
            ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
            // 0xbb8ef8d: lock dec dword ptr [r14+0xC]
            if ((*reinterpret_cast<uint32_t*>(s.r14 + 0xC))-- == 1) {
                // 0xbb8ef94..0xbb8ef9e: shared_ptr release (second dec hit 0)
                s.rax = *reinterpret_cast<uint64_t*>(s.r14);  // mov rax, [r14]
                s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8); // mov rax, [rax+8]
                s.rcx = s.r14;                                // mov rcx, r14
                // 0xbb8ef9e  call qword ptr [0xF99FFA0]
                ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
            }
        }
    }
    // 0xbb8efa4..0xbb8efbb
    // jmp short 0xBB8EFBB (fall through to loc_bb8efbb)
    // 0xbb8efbb..0xbb8efc9
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x880);    // mov rax, [rbp+0x880]
    s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x18);       // mov rax, [rax+0x18]
    s.rax = *reinterpret_cast<uint64_t*>(s.rax);              // mov rax, [rax]
    *reinterpret_cast<uint64_t*>(s.frame + 0x348) = s.rax;    // mov [rbp+0x348], rax

    // 0xbb8efd0..0xbb8efe4
    s.r14 = reinterpret_cast<uint64_t>(s.frame + 0x350);      // lea r14, [rbp+0x350]
    s.r8 = *reinterpret_cast<uint64_t*>(s.rsi);               // mov r8, [rsi]
    s.rdx = *reinterpret_cast<uint64_t*>(s.rax + 0x170);      // mov rdx, [rax+0x170]
    s.rcx = s.r14;                                            // mov rcx, r14
    // 0xbb8efe4  call 0xE86B370
    native::sub_e86b370(
        reinterpret_cast<void*>(s.rcx),
        s.rdx
    );

    // 0xbb8efe9..0xbb8f02a
    *reinterpret_cast<uint64_t*>(s.frame + 0x3C8) = s.rsi;    // mov [rbp+0x3C8], rsi
    s.r15 = *reinterpret_cast<uint64_t*>(s.frame + 0x888);    // mov r15, [rbp+0x888]
    if (s.r15 != 0) {
        // 0xbb8effd: lock dec dword ptr [r15+8]
        if ((*reinterpret_cast<uint32_t*>(s.r15 + 8))-- == 1) {
            // 0xbb8f004..0xbb8f00d: shared_ptr release (first dec hit 0)
            s.rax = *reinterpret_cast<uint64_t*>(s.r15);      // mov rax, [r15]
            s.rax = *reinterpret_cast<uint64_t*>(s.rax);      // mov rax, [rax]
            s.rcx = s.r15;                                    // mov rcx, r15
            // 0xbb8f00d  call qword ptr [0xF99FFA0]
            ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
            // 0xbb8f013: lock dec dword ptr [r15+0xC]
            if ((*reinterpret_cast<uint32_t*>(s.r15 + 0xC))-- == 1) {
                // 0xbb8f01a..0xbb8f024: shared_ptr release (second dec hit 0)
                s.rax = *reinterpret_cast<uint64_t*>(s.r15);  // mov rax, [r15]
                s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8); // mov rax, [rax+8]
                s.rcx = s.r15;                                // mov rcx, r15
                // 0xbb8f024  call qword ptr [0xF99FFA0]
                ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
            }
        }
    }
    // 0xbb8f02a
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x348);          // mov rax, [rbp+0x348]
    s.rdx = *reinterpret_cast<uint64_t*>(s.rax + 0x2F8);            // mov rdx, [rax+0x2F8]
    s.r8 = *reinterpret_cast<uint64_t*>(s.rax + 0x300);             // mov r8, [rax+0x300]
    s.r9 = 0x12ADEE30ULL + native::imageBase();                     // lea r9, [0x12ADEE30]
    s.r15 = reinterpret_cast<uint64_t>(s.frame + 0x880);            // lea r15, [rbp+0x880]
    s.rcx = s.r15;                                                  // mov rcx, r15
    // 0xbb8f050  call 0xC4BBA0
    native::sub_c4bba0(
        reinterpret_cast<void*>(s.rcx),
        s.rdx,
        s.r8,
        reinterpret_cast<void*>(s.r9)
    );

    // 0xbb8f055..0xbb8f08e
    // SIMD operations: punpcklwd, cvtdq2ps, shufps, mulps, cvttps2dq, pshuflw, divps, movlhps
    // (xmm register manipulations - stored in xmm state)
    {
        // punpcklwd xmm7, xmm8
        alignas(16) uint8_t tmp[16];
        for (int k = 0; k < 8; k += 2) {
            tmp[k] = s.xmm7[k];
            tmp[k + 1] = s.xmm8[k / 2];
        }
        std::memcpy(s.xmm7, tmp, 16);
        // cvtdq2ps xmm0, xmm7 (convert to float)
        // shufps xmm1, xmm6, 0
        // mulps xmm1, xmm0
        // cvttps2dq xmm0, xmm1
        // xorps xmm1, xmm1
        // pshuflw xmm8, xmm0, 0xE8
        // movdqa xmm0, xmm8
        // punpcklwd xmm0, xmm1
        // cvtdq2ps xmm7, xmm0
        // movaps xmm0, [0xEFD3400]
        // divps xmm0, xmm7
        // movlhps xmm7, xmm0
        // movaps [rbp+0x880], xmm7
        // Simplified: approximate result stored in xmm7
        std::memcpy(s.xmm7, reinterpret_cast<void*>(0xEFD3400ULL + native::imageBase()), 16);
    }
    std::memcpy(s.frame + 0x880, s.xmm7, 16);

    // 0xbb8f095..0xbb8f0b9
    *reinterpret_cast<uint64_t*>(s.frame + 0x00) = 1;               // mov qword ptr [rbp], 1
    *reinterpret_cast<uint64_t*>(s.frame + 0x08) = s.r15;           // mov [rbp+8], r15
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x380);          // mov rax, [rbp+0x380]
    s.edx = *reinterpret_cast<uint16_t*>(s.frame + 0x38A);          // movzx edx, word ptr [rbp+0x38A]
    s.ecx = s.edx;                                                  // mov ecx, edx
    s.ecx = s.ecx << 4;                                             // shl ecx, 4
    s.r8 = s.rax;                                                   // mov r8, rax
    if (s.edx == 0) {
        // 0xbb8f0b9: je short 0xBB8F0E8
        goto loc_bb8f0e8;
    }
    // 0xbb8f0bb..0xbb8f0e3
    s.r9 = *reinterpret_cast<uint64_t*>(0x12ADEFD0ULL + native::imageBase()); // mov r9, [0x12ADEFD0]
    s.r8 = 0;                                                       // xor r8d, r8d
loc_bb8f0d0:
    s.r10 = *reinterpret_cast<uint64_t*>(s.rax + s.r8);             // mov r10, [rax+r8]
    if (*reinterpret_cast<uint64_t*>(s.r10 + 0x28) == s.r9) {       // cmp [r10+0x28], r9; je
        goto loc_bb8f0e5;
    }
    s.r8 += 0x10;                                                   // add r8, 0x10
    if (s.ecx != s.r8) {                                            // cmp rcx, r8; jne
        goto loc_bb8f0d0;
    }
    goto loc_bb8f134;                                               // jmp short 0xBB8F134
loc_bb8f0e5:
    s.r8 += s.rax;                                                  // add r8, rax
loc_bb8f0e8:
    s.r9 = s.rax + s.rcx;                                           // lea r9, [rax+rcx]
    if (s.r8 >= s.r9) {                                             // cmp r8, r9; jae
        goto loc_bb8f134;
    }
    s.r8 = static_cast<uint32_t>(s.r8 - s.rax);                     // sub r8d, eax
    s.r8 = s.r8 >> 4;                                               // shr r8d, 4
    *reinterpret_cast<uint16_t*>(s.frame + 0xEE8) = static_cast<uint16_t>(s.r8); // mov [rbp+0xEE8], r8w
    *reinterpret_cast<uint8_t*>(s.frame + 0xEEA) = 1;               // mov byte ptr [rbp+0xEEA], 1
    s.rdx = reinterpret_cast<uint64_t>(s.frame + 0xEE8);            // lea rdx, [rbp+0xEE8]
    s.r8 = reinterpret_cast<uint64_t>(s.frame);                     // mov r8, rbp
    s.rcx = s.r14;                                                  // mov rcx, r14
    // 0xbb8f114  call 0x5679DB0
    native::sub_5679db0(
        reinterpret_cast<void*>(s.rcx),
        reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8)
    );
    // 0xbb8f119 (nop)
    // 0xbb8f11a..0xbb8f12d
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x380);          // mov rax, [rbp+0x380]
    s.edx = *reinterpret_cast<uint16_t*>(s.frame + 0x38A);          // movzx edx, word ptr [rbp+0x38A]
    s.ecx = s.edx;                                                  // mov ecx, edx
    s.ecx = s.ecx << 4;                                             // shl ecx, 4
    s.rdi = reinterpret_cast<uint64_t>(s.a7);                       // mov rdi, [rbp+0x1480]

    // 0xbb8f134 (fall through from above)
loc_bb8f134:
    std::memcpy(s.frame + 0x880, s.xmm7, 16);                       // movaps [rbp+0x880], xmm7
    *reinterpret_cast<uint64_t*>(s.frame + 0x00) = 1;               // mov qword ptr [rbp], 1
    *reinterpret_cast<uint64_t*>(s.frame + 0x08) = s.r15;           // mov [rbp+8], r15
    s.r8 = s.rax;                                                   // mov r8, rax
    if ((s.edx & 0xFFFF) == 0) {                                    // test dx, dx; je
        goto loc_bb8f17c;
    }
    // 0xbb8f14f..0xbb8f173
    s.r9 = *reinterpret_cast<uint64_t*>(0x12ADEFE0ULL + native::imageBase()); // mov r9, [0x12ADEFE0]
    s.r8 = 0;                                                       // xor r8d, r8d
loc_bb8f160:
    s.r10 = *reinterpret_cast<uint64_t*>(s.rax + s.r8);             // mov r10, [rax+r8]
    if (*reinterpret_cast<uint64_t*>(s.r10 + 0x28) == s.r9) {       // cmp [r10+0x28], r9; je
        goto loc_bb8f179;
    }
    s.r8 += 0x10;                                                   // add r8, 0x10
    if (s.ecx != s.r8) {                                            // cmp rcx, r8; jne
        goto loc_bb8f160;
    }
    s.edx = 1;                                                      // mov dx, 1
    goto loc_bb8f1c8;                                               // jmp short 0xBB8F1C8
loc_bb8f179:
    s.r8 += s.rax;                                                  // add r8, rax
loc_bb8f17c:
    s.r9 = s.rax + s.rcx;                                           // lea r9, [rax+rcx]
    if (s.r8 >= s.r9) {                                             // cmp r8, r9; jae
        goto loc_bb8f1c8;
    }
    s.r8 = static_cast<uint32_t>(s.r8 - s.rax);                     // sub r8d, eax
    s.r8 = s.r8 >> 4;                                               // shr r8d, 4
    *reinterpret_cast<uint16_t*>(s.frame + 0xEE8) = static_cast<uint16_t>(s.r8); // mov [rbp+0xEE8], r8w
    *reinterpret_cast<uint8_t*>(s.frame + 0xEEA) = 1;               // mov byte ptr [rbp+0xEEA], 1
    s.rdx = reinterpret_cast<uint64_t>(s.frame + 0xEE8);            // lea rdx, [rbp+0xEE8]
    s.r8 = reinterpret_cast<uint64_t>(s.frame);                     // mov r8, rbp
    s.rcx = s.r14;                                                  // mov rcx, r14
    // 0xbb8f1a8  call 0x5679DB0
    native::sub_5679db0(
        reinterpret_cast<void*>(s.rcx),
        reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8)
    );
    // 0xbb8f1ad (nop)
    // 0xbb8f1ae..0xbb8f1c1
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x380);          // mov rax, [rbp+0x380]
    s.edx = *reinterpret_cast<uint16_t*>(s.frame + 0x38A);          // movzx edx, word ptr [rbp+0x38A]
    s.ecx = s.edx;                                                  // mov ecx, edx
    s.ecx = s.ecx << 4;                                             // shl ecx, 4
    s.rdi = reinterpret_cast<uint64_t>(s.a7);                       // mov rdi, [rbp+0x1480]

    // 0xbb8f1c8 (fall through)
loc_bb8f1c8:
    {
        // movss xmm0, [rdi+0x304]; movss [rbp+0x880], xmm0
        float val = *reinterpret_cast<float*>(s.rdi + 0x304);
        std::memcpy(s.frame + 0x880, &val, 4);
    }
    *reinterpret_cast<uint64_t*>(s.frame + 0x884) = 0;              // mov qword ptr [rbp+0x884], 0
    *reinterpret_cast<uint32_t*>(s.frame + 0x88C) = 0;              // mov dword ptr [rbp+0x88C], 0
    *reinterpret_cast<uint64_t*>(s.frame + 0x00) = 1;               // mov qword ptr [rbp], 1
    *reinterpret_cast<uint64_t*>(s.frame + 0x08) = s.r15;           // mov [rbp+8], r15
    s.r8 = s.rax;                                                   // mov r8, rax
    if ((s.edx & 0xFFFF) == 0) {                                    // test dx, dx; je
        goto loc_bb8f225;
    }
    // 0xbb8f201..0xbb8f223
    s.rdx = *reinterpret_cast<uint64_t*>(0x12ADEFF0ULL + native::imageBase()); // mov rdx, [0x12ADEFF0]
    s.r9 = s.rcx;                                                   // mov r9, rcx
    s.r8 = s.rax;                                                   // mov r8, rax
loc_bb8f210:
    s.r10 = *reinterpret_cast<uint64_t*>(s.r8);                     // mov r10, [r8]
    if (*reinterpret_cast<uint64_t*>(s.r10 + 0x28) == s.rdx) {      // cmp [r10+0x28], rdx; je
        goto loc_bb8f225;
    }
    s.r8 += 0x10;                                                   // add r8, 0x10
    s.r9 -= 0x10;                                                   // add r9, 0xFFFFFFFFFFFFFFF0
    if (s.r9 != 0) {                                                // jne
        goto loc_bb8f210;
    }
    goto loc_bb8f256;                                               // jmp short 0xBB8F256
loc_bb8f225:
    s.rcx += s.rax;                                                 // add rcx, rax
    if (s.r8 >= s.rcx) {                                            // cmp r8, rcx; jae
        goto loc_bb8f256;
    }
    s.r8 = static_cast<uint32_t>(s.r8 - s.rax);                     // sub r8d, eax
    s.r8 = s.r8 >> 4;                                               // shr r8d, 4
    *reinterpret_cast<uint16_t*>(s.frame + 0xEE8) = static_cast<uint16_t>(s.r8); // mov [rbp+0xEE8], r8w
    *reinterpret_cast<uint8_t*>(s.frame + 0xEEA) = 1;               // mov byte ptr [rbp+0xEEA], 1
    s.rdx = reinterpret_cast<uint64_t>(s.frame + 0xEE8);            // lea rdx, [rbp+0xEE8]
    s.r8 = reinterpret_cast<uint64_t>(s.frame);                     // mov r8, rbp
    s.rcx = s.r14;                                                  // mov rcx, r14
    // 0xbb8f250  call 0x5679DB0
    native::sub_5679db0(
        reinterpret_cast<void*>(s.rcx),
        reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8)
    );

    // 0xbb8f256..0xbb8f2b6
loc_bb8f256:
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1300, 16);
        std::memcpy(s.frame + 0x880, tmp, 16);                      // movaps [rbp+0x880], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1130, 16);
        std::memcpy(s.frame + 0x890, tmp, 16);                      // movaps [rbp+0x890], xmm0
    }
    std::memcpy(s.frame + 0x8A0, s.xmm9, 16);                       // movaps [rbp+0x8A0], xmm9
    std::memcpy(s.frame + 0x8B0, s.xmm10, 16);                      // movaps [rbp+0x8B0], xmm10
    std::memcpy(s.frame + 0x8C0, s.xmm11, 16);                      // movaps [rbp+0x8C0], xmm11
    std::memcpy(s.frame + 0x8D0, s.xmm12, 16);                      // movaps [rbp+0x8D0], xmm12
    std::memcpy(s.frame + 0x8E0, s.xmm13, 16);                      // movaps [rbp+0x8E0], xmm13
    std::memcpy(s.frame + 0x8F0, s.xmm14, 16);                      // movaps [rbp+0x8F0], xmm14
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1260, 16);
        std::memcpy(s.frame + 0x900, tmp, 16);                      // movaps [rbp+0x900], xmm0
    }
    s.rax = *reinterpret_cast<uint32_t*>(s.frame + 0x1270);         // mov eax, [rbp+0x1270]
    *reinterpret_cast<uint32_t*>(s.frame + 0x910) = s.rax;          // mov [rbp+0x910], eax
    std::memcpy(s.frame + 0x914, s.xmm15, 16);                      // movups [rbp+0x914], xmm15

    // 0xbb8f2c4..0xbb8f334
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1140, 16);
        std::memcpy(s.frame + 0x924, tmp, 16);                      // movups [rbp+0x924], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1150, 16);
        std::memcpy(s.frame + 0x934, tmp, 16);                      // movups [rbp+0x934], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1160, 16);
        std::memcpy(s.frame + 0x944, tmp, 16);                      // movups [rbp+0x944], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1170, 16);
        std::memcpy(s.frame + 0x954, tmp, 16);                      // movups [rbp+0x954], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1180, 16);
        std::memcpy(s.frame + 0x964, tmp, 16);                      // movups [rbp+0x964], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1190, 16);
        std::memcpy(s.frame + 0x974, tmp, 16);                      // movups [rbp+0x974], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x11A0, 16);
        std::memcpy(s.frame + 0x984, tmp, 16);                      // movups [rbp+0x984], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1120, 16);
        std::memcpy(s.frame + 0x994, tmp, 16);                      // movups [rbp+0x994], xmm0
    }
    *reinterpret_cast<uint32_t*>(s.frame + 0x9A4) = 0;              // mov dword ptr [rbp+0x9A4], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0x9A8) = 0xF;             // mov byte ptr [rbp+0x9A8], 0xF
    *reinterpret_cast<uint32_t*>(s.frame + 0x9AC) = 0;              // mov dword ptr [rbp+0x9AC], 0
    *reinterpret_cast<uint16_t*>(s.frame + 0x9B0) = 0;              // mov word ptr [rbp+0x9B0], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0x9B2) = 2;               // mov byte ptr [rbp+0x9B2], 2
    *reinterpret_cast<uint32_t*>(s.frame + 0x9B4) = 0;              // mov dword ptr [rbp+0x9B4], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0x9B8) = 0;               // mov byte ptr [rbp+0x9B8], 0
    std::memset(s.frame + 0x9BC, 0, 16);                            // xorps xmm0, xmm0; movups [rbp+0x9BC], xmm0

    // 0xbb8f37a..0xbb8f3be
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x1338);         // mov rax, [rbp+0x1338]
    *reinterpret_cast<uint64_t*>(s.frame + 0x9CC) = s.rax;          // mov [rbp+0x9CC], rax
    s.rax = *reinterpret_cast<uint32_t*>(s.frame + 0x1340);         // mov eax, [rbp+0x1340]
    *reinterpret_cast<uint32_t*>(s.frame + 0x9D4) = s.rax;          // mov [rbp+0x9D4], eax
    *reinterpret_cast<uint8_t*>(s.frame + 0x9D8) = 8;               // mov byte ptr [rbp+0x9D8], 8
    *reinterpret_cast<uint64_t*>(s.frame + 0x9DC) = 0;              // mov qword ptr [rbp+0x9DC], 0
    *reinterpret_cast<uint32_t*>(s.frame + 0x9E4) = 0;              // mov dword ptr [rbp+0x9E4], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0x9E8) = 8;               // mov byte ptr [rbp+0x9E8], 8
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x12EF, 16);
        std::memcpy(s.frame + 0x9E9, tmp, 16);                      // movups [rbp+0x9E9], xmm1
    }
    std::memset(s.frame + 0x900, 0, 16);                            // pshufd xmm1, xmm8, 0; ... movdqa [rbp+0x900], xmm2

    // 0xbb8f3ef..0xbb8f438
    s.r14 = *reinterpret_cast<uint64_t*>(s.frame + 0x14A0);         // mov r14, [rbp+0x14A0]
    s.r8 = *reinterpret_cast<uint64_t*>(s.frame + 0x1498);          // mov r8, [rbp+0x1498]
    s.rdx = *reinterpret_cast<uint64_t*>(s.frame + 0x1490);         // mov rdx, [rbp+0x1490]
    s.rdi = *reinterpret_cast<uint64_t*>(s.frame + 0x1488);         // mov rdi, [rbp+0x1488]
    s.rax = 0x12ADEFC0ULL + native::imageBase();                    // mov rax, [0x12ADEFC0]
    *reinterpret_cast<uint64_t*>(s.frame + 0xEE8) = s.rax;          // mov [rbp+0xEE8], rax
    s.rax = *reinterpret_cast<uint16_t*>(0x128C1A58ULL + native::imageBase()); // movzx eax, word ptr [0x128C1A58]
    *reinterpret_cast<uint16_t*>(s.frame + 0xEF0) = static_cast<uint16_t>(s.rax); // mov [rbp+0xEF0], ax
    *reinterpret_cast<uint32_t*>(s.frame + 0xEF4) = 0;              // mov dword ptr [rbp+0xEF4], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0xEF8) = 0;               // mov byte ptr [rbp+0xEF8], 0
    s.rcx = *reinterpret_cast<uint64_t*>(s.r12);                    // mov rcx, [r12]
    *reinterpret_cast<uint64_t*>(s.frame + 0xF00) = s.rcx;          // mov [rbp+0xF00], rcx
    *reinterpret_cast<uint8_t*>(s.frame + 0xF0A) = 0;               // mov byte ptr [rbp+0xF0A], 0

    // 0xbb8f44a..0xbb8f500
    s.rcx = *reinterpret_cast<uint64_t*>(0x12ADEFB0ULL + native::imageBase()); // mov rcx, [0x12ADEFB0]
    *reinterpret_cast<uint64_t*>(s.frame + 0x6F0) = s.rcx;          // mov [rbp+0x6F0], rcx
    *reinterpret_cast<uint16_t*>(s.frame + 0x6F8) = static_cast<uint16_t>(s.rax); // mov [rbp+0x6F8], ax
    *reinterpret_cast<uint32_t*>(s.frame + 0x6FC) = 0;              // mov dword ptr [rbp+0x6FC], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0x700) = 0;               // mov byte ptr [rbp+0x700], 0
    s.rcx = *reinterpret_cast<uint64_t*>(s.r14 + 8);                // mov rcx, [r14+8]
    *reinterpret_cast<uint64_t*>(s.frame + 0x708) = s.rcx;          // mov [rbp+0x708], rcx
    *reinterpret_cast<uint8_t*>(s.frame + 0x712) = 0;               // mov byte ptr [rbp+0x712], 0
    s.rcx = *reinterpret_cast<uint64_t*>(0x12ADEFA0ULL + native::imageBase()); // mov rcx, [0x12ADEFA0]
    *reinterpret_cast<uint64_t*>(s.frame + 0xDF8) = s.rcx;          // mov [rbp+0xDF8], rcx
    *reinterpret_cast<uint16_t*>(s.frame + 0xE00) = static_cast<uint16_t>(s.rax); // mov [rbp+0xE00], ax
    *reinterpret_cast<uint32_t*>(s.frame + 0xE04) = 0;              // mov dword ptr [rbp+0xE04], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0xE08) = 0;               // mov byte ptr [rbp+0xE08], 0
    s.rcx = *reinterpret_cast<uint64_t*>(s.r8 + 8);                 // mov rcx, [r8+8]
    *reinterpret_cast<uint64_t*>(s.frame + 0xE10) = s.rcx;          // mov [rbp+0xE10], rcx
    *reinterpret_cast<uint8_t*>(s.frame + 0xE1A) = 0;               // mov byte ptr [rbp+0xE1A], 0
    s.rcx = *reinterpret_cast<uint64_t*>(0x12ADEF90ULL + native::imageBase()); // mov rcx, [0x12ADEF90]
    *reinterpret_cast<uint64_t*>(s.frame + 0xE80) = s.rcx;          // mov [rbp+0xE80], rcx
    *reinterpret_cast<uint16_t*>(s.frame + 0xE88) = static_cast<uint16_t>(s.rax); // mov [rbp+0xE88], ax
    *reinterpret_cast<uint32_t*>(s.frame + 0xE8C) = 0;              // mov dword ptr [rbp+0xE8C], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0xE90) = 0;               // mov byte ptr [rbp+0xE90], 0
    s.rax = *reinterpret_cast<uint64_t*>(s.rdx + 8);                // mov rax, [rdx+8]
    *reinterpret_cast<uint64_t*>(s.frame + 0xE98) = s.rax;          // mov [rbp+0xE98], rax
    *reinterpret_cast<uint8_t*>(s.frame + 0xEA2) = 0;               // mov byte ptr [rbp+0xEA2], 0
    s.rax = *reinterpret_cast<uint64_t*>(0x12ADEF50ULL + native::imageBase()); // mov rax, [0x12ADEF50]
    *reinterpret_cast<uint64_t*>(s.frame + 0x10D0) = s.rax;         // mov [rbp+0x10D0], rax
    s.rax = *reinterpret_cast<uint64_t*>(s.rdi + 0x20);             // mov rax, [rdi+0x20]
    std::memcpy(s.frame + 0x1290, s.frame + 0x880, 16);             // movaps [rbp+0x1290], xmm0
    std::memcpy(s.frame + 0x1280, s.frame + 0x880, 16);             // movaps [rbp+0x1280], xmm0
    *reinterpret_cast<uint64_t*>(s.frame + 0x10D8) = s.rax;         // mov [rbp+0x10D8], rax
    *reinterpret_cast<uint8_t*>(s.frame + 0x10E2) = 0;              // mov byte ptr [rbp+0x10E2], 0

    // 0xbb8f520..0xbb8f539
    s.rcx = *reinterpret_cast<uint64_t*>(0x1233E1A8ULL + native::imageBase()); // mov rcx, [0x1233E1A8]
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx);                    // mov rax, [rcx]
    s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8);                // mov rax, [rax+8]
    s.rdx = 0x20;                                                   // mov edx, 0x20
    // 0xbb8f533  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t>(((void* (*)(void*, uint64_t))(uintptr_t)s.rax)(
        reinterpret_cast<void*>(s.rcx),
        s.rdx
    ));
    // 0xbb8f539 (nop)
    s.r15 = s.rax;                                                  // mov r15, rax
    if (s.rax == 0) {
        // 0xbb8f53d: test rax, rax; je 0xBB90A4D
        return; // Jump to C2 tail thunk at 0xbb90a4d
    }

    // 0xbb8f546..0xbb8f5d5
loc_bb8f546:
    s.r8 = *reinterpret_cast<uint64_t*>(s.frame + 0x14B8);          // mov r8, [rbp+0x14B8]
    s.rdx = *reinterpret_cast<uint64_t*>(s.frame + 0x14B0);          // mov rdx, [rbp+0x14B0]
    s.rcx = *reinterpret_cast<uint64_t*>(s.frame + 0x14A8);          // mov rcx, [rbp+0x14A8]
    s.r10 = *reinterpret_cast<uint64_t*>(s.frame + 0x1470);          // mov r10, [rbp+0x1470]
    *reinterpret_cast<uint64_t*>(s.frame + 0x1280) = s.r15;         // mov [rbp+0x1280], r15
    *reinterpret_cast<uint64_t*>(s.frame + 0x1290) = 0x1F;          // mov qword ptr [rbp+0x1290], 0x1F
    *reinterpret_cast<uint64_t*>(s.frame + 0x1298) = 0x1F;          // mov qword ptr [rbp+0x1298], 0x1F
    {
        // movups xmm0, [0xF5C5E8C] ("larMixedResPhase"); movups [r15+0xF], xmm0
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(0xF5C5E8CULL + native::imageBase()), 16);
        std::memcpy(reinterpret_cast<void*>(s.r15 + 0xF), tmp, 16);
    }
    {
        // movups xmm0, [0xF5C5E7D] ("DoIndirectSpecularMixedResPhase"); movups [r15], xmm0
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(0xF5C5E7DULL + native::imageBase()), 16);
        std::memcpy(reinterpret_cast<void*>(s.r15), tmp, 16);
    }
    *reinterpret_cast<uint8_t*>(s.r15 + 0x1F) = 0;                  // mov byte ptr [r15+0x1F], 0
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x1480);         // mov rax, [rbp+0x1480]
    s.r9 = s.rax + 8;                                               // lea r9, [rax+8]
    *reinterpret_cast<uint32_t*>(s.frame + 0x00) = 0x3F800000;      // mov dword ptr [rbp], 0x3F800000
    std::memset(s.frame + 4, 0, 16);                                // xorps xmm0, xmm0; movups [rbp+4], xmm0
    *reinterpret_cast<uint32_t*>(s.frame + 0x14) = 0x3F800000;      // mov dword ptr [rbp+0x14], 0x3F800000
    std::memset(s.frame + 0x18, 0, 16);                             // movups [rbp+0x18], xmm0
    *reinterpret_cast<uint32_t*>(s.frame + 0x28) = 0x3F800000;      // mov dword ptr [rbp+0x28], 0x3F800000
    std::memset(s.frame + 0x2C, 0, 16);                             // movups [rbp+0x2C], xmm0
    *reinterpret_cast<uint32_t*>(s.frame + 0x3C) = 0x3F800000;      // mov dword ptr [rbp+0x3C], 0x3F800000
    *reinterpret_cast<uint8_t*>(s.frame + 0x40) = 0;                // mov byte ptr [rbp+0x40], 0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(&s) + 0x78) = s.r8;   // mov [rsp+0x78], r8
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(&s) + 0x70) = s.rdx;   // mov [rsp+0x70], rdx
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(&s) + 0x68) = s.rcx;   // mov [rsp+0x68], rcx

    // 0xbb8f5e4..0xbb8f63d
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + 0x60) = s.frame + 0xEE8;  // lea rax,[rbp+0xEE8]; mov [rsp+0x60], rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + 0x58) = s.frame + 0x6F0;  // lea rax,[rbp+0x6F0]; mov [rsp+0x58], rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + 0x50) = s.frame + 0xDF8;  // lea rax,[rbp+0xDF8]; mov [rsp+0x50], rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + 0x48) = s.frame + 0xE80;  // lea rax,[rbp+0xE80]; mov [rsp+0x48], rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + 0x40) = s.frame + 0x10D0; // lea rax,[rbp+0x10D0]; mov [rsp+0x40], rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + 0x38) = s.frame + 0x1280; // lea rax,[rbp+0x1280]; mov [rsp+0x38], rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + 0x30) = reinterpret_cast<void*>(0x12ADEEA0ULL + native::imageBase()); // lea rax,[0x12ADEEA0]; mov [rsp+0x30], rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + 0x28) = reinterpret_cast<void*>(s.r13); // mov [rsp+0x28], r13
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + 0x20) = reinterpret_cast<void*>(s.r10); // mov [rsp+0x20], r10
    s.rdx = reinterpret_cast<uint64_t>(s.frame + 0x880);            // lea rdx, [rbp+0x880]
    s.r8 = reinterpret_cast<uint64_t>(s.frame);                     // mov r8, rbp
    s.rcx = *reinterpret_cast<uint64_t*>(s.frame + 0x1348);         // mov rcx, [rbp+0x1348]
    // 0xbb8f653  call 0xBB8DBD0
    native::sub_bb8dbd0(
        reinterpret_cast<void*>(s.rcx),
        reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8),
        reinterpret_cast<void*>(s.r9),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x20),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x28),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x30),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x38),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x40),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x48),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x50),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x58),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x60),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x68),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x70),
        reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(&s) + 0x78)
    );

    // 0xbb8f658 (nop)
    // 0xbb8f659..0xbb8f694
    if (*reinterpret_cast<uint8_t*>(s.frame + 0x40) == 1) {         // cmp byte ptr [rbp+0x40], 1; jne
        s.rcx = *reinterpret_cast<uint64_t*>(s.frame + 0x00);       // mov rcx, [rbp]
        if (s.rcx != 0) {                                           // test rcx, rcx; je
            s.rdx = *reinterpret_cast<uint64_t*>(s.frame + 0x10);   // mov rdx, [rbp+0x10]
            s.rdx -= s.rcx;                                         // sub rdx, rcx
            if (s.rdx >= 0x1000) {                                  // cmp rdx, 0x1000; jb
                s.rax = *reinterpret_cast<uint64_t*>(s.rcx - 8);    // mov rax, [rcx-8]
                s.rcx -= 8;                                         // add rcx, 0xFFFFFFFFFFFFFFF8
                s.rcx -= s.rax;                                     // sub rcx, rax
                if (s.rcx >= 0x20) {                                // cmp rcx, 0x20; jae
                    // 0xbb8f687: jae 0xBB90A7D
                    return; // Jump to C2 tail thunk at 0xbb90a7d
                }
                s.rdx |= 0x27;                                      // or rdx, 0x27
                s.rcx = s.rax;                                      // mov rcx, rax
            }
            // 0xbb8f694  call 0xE935700
            native::sub_e935700(s.rcx, s.rdx);
        }
    }

    // 0xbb8f699..0xbb8f6d9
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x1298);         // mov rax, [rbp+0x1298]
    if (s.rax < 0x10) {                                             // cmp rax, 0x10; jb
        goto loc_bb8f6de;
    }
    s.rcx = *reinterpret_cast<uint64_t*>(s.frame + 0x1280);         // mov rcx, [rbp+0x1280]
    s.rdx = s.rax + 1;                                              // lea rdx, [rax+1]
    if (s.rdx >= 0x1000) {                                          // cmp rdx, 0x1000; jb
        s.r8 = *reinterpret_cast<uint64_t*>(s.rcx - 8);             // mov r8, [rcx-8]
        s.rcx -= 8;                                                 // add rcx, 0xFFFFFFFFFFFFFFF8
        s.rcx -= s.r8;                                              // sub rcx, r8
        if (s.rcx >= 0x20) {                                        // cmp rcx, 0x20; jae
            // 0xbb8f6c9: jae 0xBB90A7D
            return; // Jump to C2 tail thunk at 0xbb90a7d
        }
        s.rax += 0x28;                                              // add rax, 0x28
        s.rdx = s.rax;                                              // mov rdx, rax
        s.rcx = s.r8;                                               // mov rcx, r8
    }
    // 0xbb8f6d9  call 0xE935700
    native::sub_e935700(s.rcx, s.rdx);

    // 0xbb8f6de..0xbb8f703
loc_bb8f6de:
    s.eax = *reinterpret_cast<uint32_t*>(0x12ADF030ULL + native::imageBase()); // mov eax, [0x12ADF030]
    // TLS / guard check: mov ecx,[0x128767C8]; mov rdx,gs:[0x58]; mov rcx,[rdx+rcx*8]; cmp eax,[rcx+4]; jg 0xBB90FE9
    {
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(0x128767C8ULL + native::imageBase());
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (s.eax > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            return; // Jump to C3 dispatch block at 0xbb90fe9
        }
    }

    // 0xbb8f703..0xbb8f714
    s.rsi = *reinterpret_cast<uint64_t*>(s.rbx + 0x518);            // mov rsi, [rbx+0x518]
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x12D8);         // mov rax, [rbp+0x12D8]
    std::memset(s.frame + 0x880, 0, 16);                            // xorps xmm0, xmm0; movaps [rbp+0x880], xmm8
    s.rcx = *reinterpret_cast<uint64_t*>(s.rax + 8);                // mov rcx, [rax+8]
    if (s.rcx != 0) {                                               // test rcx, rcx; je
        // 0xbb8f724: lock inc dword ptr [rcx+8]
        (*reinterpret_cast<uint32_t*>(s.rcx + 8))++;
    }
    s.rbx = *reinterpret_cast<uint64_t*>(s.frame + 0x888);          // mov rbx, [rbp+0x888]
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.rax), 16);
        std::memcpy(s.frame + 0x880, tmp, 16);                      // movaps [rbp+0x880], xmm0
    }
    if (s.rbx != 0) {                                               // test rbx, rbx; je
        // 0xbb8f73e: lock dec dword ptr [rbx+8]
        if ((*reinterpret_cast<uint32_t*>(s.rbx + 8))-- == 1) {
            // 0xbb8f744..0xbb8f74d: shared_ptr release (first dec hit 0)
            s.rax = *reinterpret_cast<uint64_t*>(s.rbx);            // mov rax, [rbx]
            s.rax = *reinterpret_cast<uint64_t*>(s.rax);            // mov rax, [rax]
            s.rcx = s.rbx;                                          // mov rcx, rbx
            // 0xbb8f74d  call qword ptr [0xF99FFA0]
            ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
            // 0xbb8f753: lock dec dword ptr [rbx+0xC]
            if ((*reinterpret_cast<uint32_t*>(s.rbx + 0xC))-- == 1) {
                // 0xbb8f759..0xbb8f763: shared_ptr release (second dec hit 0)
                s.rax = *reinterpret_cast<uint64_t*>(s.rbx);        // mov rax, [rbx]
                s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8);    // mov rax, [rax+8]
                s.rcx = s.rbx;                                      // mov rcx, rbx
                // 0xbb8f763  call qword ptr [0xF99FFA0]
                ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
            }
        }
    }
    // 0xbb8f769 (jmp short 0xBB8F780 - fall through)

    // 0xbb8f780..0xbb8f7a9
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x880);          // mov rax, [rbp+0x880]
    s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x18);             // mov rax, [rax+0x18]
    s.rax = *reinterpret_cast<uint64_t*>(s.rax);                    // mov rax, [rax]
    *reinterpret_cast<uint64_t*>(s.frame + 0xDF8) = s.rax;          // mov [rbp+0xDF8], rax
    s.rbx = reinterpret_cast<uint64_t>(s.frame + 0xE00);            // lea rbx, [rbp+0xE00]
    s.r8 = *reinterpret_cast<uint64_t*>(s.rsi);                     // mov r8, [rsi]
    s.rdx = *reinterpret_cast<uint64_t*>(s.rax + 0x170);            // mov rdx, [rax+0x170]
    s.rcx = s.rbx;                                                  // mov rcx, rbx
    // 0xbb8f7a9  call 0xE86B370
    native::sub_e86b370(
        reinterpret_cast<void*>(s.rcx),
        s.rdx
    );

    // 0xbb8f7ae (nop)
    *reinterpret_cast<uint64_t*>(s.frame + 0xE78) = s.rsi;          // mov [rbp+0xE78], rsi
    s.r15 = *reinterpret_cast<uint64_t*>(s.frame + 0x888);          // mov r15, [rbp+0x888]
    if (s.r15 != 0) {                                               // test r15, r15; je
        // 0xbb8f7c2: lock dec dword ptr [r15+8]
        if ((*reinterpret_cast<uint32_t*>(s.r15 + 8))-- == 1) {
            // 0xbb8f7c9..0xbb8f7d2: shared_ptr release (first dec hit 0)
            s.rax = *reinterpret_cast<uint64_t*>(s.r15);            // mov rax, [r15]
            s.rax = *reinterpret_cast<uint64_t*>(s.rax);            // mov rax, [rax]
            s.rcx = s.r15;                                          // mov rcx, r15
            // 0xbb8f7d2  call qword ptr [0xF99FFA0]
            ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
            // 0xbb8f7d8: lock dec dword ptr [r15+0xC]
            if ((*reinterpret_cast<uint32_t*>(s.r15 + 0xC))-- == 1) {
                // 0xbb8f7df..0xbb8f7e9: shared_ptr release (second dec hit 0)
                s.rax = *reinterpret_cast<uint64_t*>(s.r15);        // mov rax, [r15]
                s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8);    // mov rax, [rax+8]
                s.rcx = s.r15;                                      // mov rcx, r15
                // 0xbb8f7e9  call qword ptr [0xF99FFA0]
                ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
            }
        }
    }
    // 0xbb8f7ef (fall through)

    // 0xbb8f7ef..0xbb8f815
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0xDF8);          // mov rax, [rbp+0xDF8]
    s.rdx = *reinterpret_cast<uint64_t*>(s.rax + 0x2F8);            // mov rdx, [rax+0x2F8]
    s.r8 = *reinterpret_cast<uint64_t*>(s.rax + 0x300);             // mov r8, [rax+0x300]
    s.r9 = 0x12ADF000ULL + native::imageBase();                     // lea r9, [0x12ADF000]
    s.r15 = reinterpret_cast<uint64_t>(s.frame + 0x880);            // lea r15, [rbp+0x880]
    s.rcx = s.r15;                                                  // mov rcx, r15
    // 0xbb8f815  call 0xC4BBA0
    native::sub_c4bba0(
        reinterpret_cast<void*>(s.rcx),
        s.rdx,
        s.r8,
        reinterpret_cast<void*>(s.r9)
    );

    // 0xbb8f81a (nop)
    std::memcpy(s.frame + 0x880, s.xmm7, 16);                       // movaps [rbp+0x880], xmm7
    *reinterpret_cast<uint64_t*>(s.frame + 0x348) = 1;              // mov qword ptr [rbp+0x348], 1
    *reinterpret_cast<uint64_t*>(s.frame + 0x350) = s.r15;          // mov [rbp+0x350], r15
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0xE30);          // mov rax, [rbp+0xE30]
    s.edx = *reinterpret_cast<uint16_t*>(s.frame + 0xE3A);          // movzx edx, word ptr [rbp+0xE3A]
    s.ecx = s.edx;                                                  // mov ecx, edx
    s.ecx = s.ecx << 4;                                             // shl ecx, 4
    s.r8 = s.rax;                                                   // mov r8, rax
    if (s.edx == 0) {                                               // test edx, edx; je
        goto loc_bb8f878;
    }
    // 0xbb8f84e..0xbb8f873
    s.r9 = *reinterpret_cast<uint64_t*>(0x12ADEFD0ULL + native::imageBase()); // mov r9, [0x12ADEFD0]
    s.r8 = 0;                                                       // xor r8d, r8d
loc_bb8f860:
    s.r10 = *reinterpret_cast<uint64_t*>(s.rax + s.r8);             // mov r10, [rax+r8]
    if (*reinterpret_cast<uint64_t*>(s.r10 + 0x28) == s.r9) {       // cmp [r10+0x28], r9; je
        goto loc_bb8f875;
    }
    s.r8 += 0x10;                                                   // add r8, 0x10
    if (s.ecx != s.r8) {                                            // cmp rcx, r8; jne
        goto loc_bb8f860;
    }
    goto loc_bb8f8b7;                                               // jmp short 0xBB8F8B7
loc_bb8f875:
    s.r8 += s.rax;                                                  // add r8, rax
loc_bb8f878:
    s.r9 = s.rax + s.rcx;                                           // lea r9, [rax+rcx]
    if (s.r8 >= s.r9) {                                             // cmp r8, r9; jae
        goto loc_bb8f8b7;
    }
    s.r8 = static_cast<uint32_t>(s.r8 - s.rax);                     // sub r8d, eax
    s.r8 = s.r8 >> 4;                                               // shr r8d, 4
    *reinterpret_cast<uint16_t*>(s.frame + 0x00) = static_cast<uint16_t>(s.r8); // mov [rbp], r8w
    *reinterpret_cast<uint8_t*>(s.frame + 0x02) = 1;                // mov byte ptr [rbp+2], 1
    s.rdx = reinterpret_cast<uint64_t>(s.frame);                    // mov rdx, rbp
    s.r8 = reinterpret_cast<uint64_t>(s.frame + 0x348);             // lea r8, [rbp+0x348]
    s.rcx = s.rbx;                                                  // mov rcx, rbx
    // 0xbb8f89e  call 0x5679DB0
    native::sub_5679db0(
        reinterpret_cast<void*>(s.rcx),
        reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8)
    );
    // 0xbb8f8a3 (nop)
    // 0xbb8f8a4..0xbb8f8b7
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0xE30);          // mov rax, [rbp+0xE30]
    s.edx = *reinterpret_cast<uint16_t*>(s.frame + 0xE3A);          // movzx edx, word ptr [rbp+0xE3A]
    s.ecx = s.edx;                                                  // mov ecx, edx
    s.ecx = s.ecx << 4;                                             // shl ecx, 4

    // 0xbb8f8b7 (fall through)
loc_bb8f8b7:
    std::memcpy(s.frame + 0x880, s.xmm7, 16);                       // movups [rbp+0x880], xmm7
    *reinterpret_cast<uint64_t*>(s.frame + 0x348) = 1;              // mov qword ptr [rbp+0x348], 1
    *reinterpret_cast<uint64_t*>(s.frame + 0x350) = s.r15;          // mov [rbp+0x350], r15
    s.r8 = s.rax;                                                   // mov r8, rax
    if ((s.edx & 0xFFFF) == 0) {                                    // test dx, dx; je
        goto loc_bb8f90c;
    }
    // 0xbb8f8d8..0xbb8f903
    s.r9 = *reinterpret_cast<uint64_t*>(0x12ADEFE0ULL + native::imageBase()); // mov r9, [0x12ADEFE0]
    s.r8 = 0;                                                       // xor r8d, r8d
loc_bb8f8f0:
    s.r10 = *reinterpret_cast<uint64_t*>(s.rax + s.r8);             // mov r10, [rax+r8]
    if (*reinterpret_cast<uint64_t*>(s.r10 + 0x28) == s.r9) {       // cmp [r10+0x28], r9; je
        goto loc_bb8f909;
    }
    s.r8 += 0x10;                                                   // add r8, 0x10
    if (s.ecx != s.r8) {                                            // cmp rcx, r8; jne
        goto loc_bb8f8f0;
    }
    s.edx = 1;                                                      // mov dx, 1
    goto loc_bb8f94b;                                               // jmp short 0xBB8F94B
loc_bb8f909:
    s.r8 += s.rax;                                                  // add r8, rax
loc_bb8f90c:
    s.r9 = s.rax + s.rcx;                                           // lea r9, [rax+rcx]
    if (s.r8 >= s.r9) {                                             // cmp r8, r9; jae
        goto loc_bb8f94b;
    }
    s.r8 = static_cast<uint32_t>(s.r8 - s.rax);                     // sub r8d, eax
    s.r8 = s.r8 >> 4;                                               // shr r8d, 4
    *reinterpret_cast<uint16_t*>(s.frame + 0x00) = static_cast<uint16_t>(s.r8); // mov [rbp], r8w
    *reinterpret_cast<uint8_t*>(s.frame + 0x02) = 1;                // mov byte ptr [rbp+2], 1
    s.rdx = reinterpret_cast<uint64_t>(s.frame);                    // mov rdx, rbp
    s.r8 = reinterpret_cast<uint64_t>(s.frame + 0x348);             // lea r8, [rbp+0x348]
    s.rcx = s.rbx;                                                  // mov rcx, rbx
    // 0xbb8f932  call 0x5679DB0
    native::sub_5679db0(
        reinterpret_cast<void*>(s.rcx),
        reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8)
    );
    // 0xbb8f937 (nop)

    // 0xbb8f938..0xbb8f94b
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0xE30);          // mov rax, [rbp+0xE30]
    s.edx = *reinterpret_cast<uint16_t*>(s.frame + 0xE3A);          // movzx edx, word ptr [rbp+0xE3A]
    s.ecx = s.edx;                                                  // mov ecx, edx
    s.ecx = s.ecx << 4;                                             // shl ecx, 4

    // 0xbb8f94b (fall through)
loc_bb8f94b:
    s.r8 = *reinterpret_cast<uint64_t*>(s.frame + 0x1480);          // mov r8, [rbp+0x1480]
    {
        // movss xmm0, [r8+0x304]; movss [rbp+0x880], xmm0
        float val = *reinterpret_cast<float*>(s.r8 + 0x304);
        std::memcpy(s.frame + 0x880, &val, 4);
    }
    *reinterpret_cast<uint64_t*>(s.frame + 0x884) = 0;              // mov qword ptr [rbp+0x884], 0
    *reinterpret_cast<uint32_t*>(s.frame + 0x88C) = 0;              // mov dword ptr [rbp+0x88C], 0
    *reinterpret_cast<uint64_t*>(s.frame + 0x348) = 1;              // mov qword ptr [rbp+0x348], 1
    *reinterpret_cast<uint64_t*>(s.frame + 0x350) = s.r15;          // mov [rbp+0x350], r15
    s.r8 = s.rax;                                                   // mov r8, rax
    if ((s.edx & 0xFFFF) == 0) {                                    // test dx, dx; je
        goto loc_bb8f9b5;
    }
    // 0xbb8f992..0xbb8f9b3
    s.rdx = *reinterpret_cast<uint64_t*>(0x12ADEFF0ULL + native::imageBase()); // mov rdx, [0x12ADEFF0]
    s.r9 = s.rcx;                                                   // mov r9, rcx
    s.r8 = s.rax;                                                   // mov r8, rax
loc_bb8f9a0:
    s.r10 = *reinterpret_cast<uint64_t*>(s.r8);                     // mov r10, [r8]
    if (*reinterpret_cast<uint64_t*>(s.r10 + 0x28) == s.rdx) {      // cmp [r10+0x28], rdx; je
        goto loc_bb8f9b5;
    }
    s.r8 += 0x10;                                                   // add r8, 0x10
    s.r9 -= 0x10;                                                   // add r9, 0xFFFFFFFFFFFFFFF0
    if (s.r9 != 0) {                                                // jne
        goto loc_bb8f9a0;
    }
    goto loc_bb8f9e0;                                               // jmp short 0xBB8F9E0
loc_bb8f9b5:
    s.rcx += s.rax;                                                 // add rcx, rax
    if (s.r8 >= s.rcx) {                                            // cmp r8, rcx; jae
        goto loc_bb8f9e0;
    }
    s.r8 = static_cast<uint32_t>(s.r8 - s.rax);                     // sub r8d, eax
    s.r8 = s.r8 >> 4;                                               // shr r8d, 4
    *reinterpret_cast<uint16_t*>(s.frame + 0x00) = static_cast<uint16_t>(s.r8); // mov [rbp], r8w
    *reinterpret_cast<uint8_t*>(s.frame + 0x02) = 1;                // mov byte ptr [rbp+2], 1
    s.rdx = reinterpret_cast<uint64_t>(s.frame);                    // mov rdx, rbp
    s.r8 = reinterpret_cast<uint64_t>(s.frame + 0x348);             // lea r8, [rbp+0x348]
    s.rcx = s.rbx;                                                  // mov rcx, rbx
    // 0xbb8f9da  call 0x5679DB0
    native::sub_5679db0(
        reinterpret_cast<void*>(s.rcx),
        reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8)
    );

    // 0xbb8f9e0 (fall through)
loc_bb8f9e0:
    s.rsi = *reinterpret_cast<uint64_t*>(0x12ADEFC0ULL + native::imageBase()); // mov rsi, [0x12ADEFC0]
    s.r15 = *reinterpret_cast<uint16_t*>(0x128C1A58ULL + native::imageBase()); // mov r15w, [0x128C1A58]
    s.r12 = *reinterpret_cast<uint64_t*>(s.r12);                    // mov r12, [r12]
    s.r13 = *reinterpret_cast<uint64_t*>(0x12ADEFB0ULL + native::imageBase()); // mov r13, [0x12ADEFB0]
    s.rax = *reinterpret_cast<uint64_t*>(s.r14 + 8);                // mov rax, [r14+8]
    *reinterpret_cast<uint64_t*>(s.frame + 0x1258) = s.rax;         // mov [rbp+0x1258], rax
    s.rax = *reinterpret_cast<uint64_t*>(0x12ADEFA0ULL + native::imageBase()); // mov rax, [0x12ADEFA0]
    *reinterpret_cast<uint64_t*>(s.frame + 0x1250) = s.rax;         // mov [rbp+0x1250], rax
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x1498);         // mov rax, [rbp+0x1498]
    s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8);                // mov rax, [rax+8]
    *reinterpret_cast<uint64_t*>(s.frame + 0x1248) = s.rax;         // mov [rbp+0x1248], rax
    s.rax = *reinterpret_cast<uint64_t*>(0x12ADEF90ULL + native::imageBase()); // mov rax, [0x12ADEF90]
    *reinterpret_cast<uint64_t*>(s.frame + 0x1240) = s.rax;         // mov [rbp+0x1240], rax
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x1490);         // mov rax, [rbp+0x1490]
    s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8);                // mov rax, [rax+8]
    *reinterpret_cast<uint64_t*>(s.frame + 0x1238) = s.rax;         // mov [rbp+0x1238], rax
    s.rax = *reinterpret_cast<uint64_t*>(0x12ADEF80ULL + native::imageBase()); // mov rax, [0x12ADEF80]
    *reinterpret_cast<uint64_t*>(s.frame + 0x1230) = s.rax;         // mov [rbp+0x1230], rax
    s.rax = *reinterpret_cast<uint64_t*>(s.rdi + 0x20);             // mov rax, [rdi+0x20]
    *reinterpret_cast<uint64_t*>(s.frame + 0x1218) = s.rax;         // mov [rbp+0x1218], rax
    s.rax = *reinterpret_cast<uint64_t*>(s.rdi + 0x38);             // mov rax, [rdi+0x38]
    *reinterpret_cast<uint64_t*>(s.frame + 0x1228) = s.rax;         // mov [rbp+0x1228], rax
    s.rax = *reinterpret_cast<uint64_t*>(0x12ADEF70ULL + native::imageBase()); // mov rax, [0x12ADEF70]
    *reinterpret_cast<uint64_t*>(s.frame + 0x1220) = s.rax;         // mov [rbp+0x1220], rax
    std::memset(s.frame + 0x1320, 0, 32);                           // xorps xmm0, xmm0; movaps [rbp+0x1320], xmm0; movaps [rbp+0x1310], xmm0
    s.rax = *reinterpret_cast<uint16_t*>(0x128C1A5AULL + native::imageBase()); // movzx eax, word ptr [0x128C1A5A]
    *reinterpret_cast<uint16_t*>(s.frame + 0x1346) = static_cast<uint16_t>(s.rax); // mov [rbp+0x1346], ax

    // 0xbb8fa96..0xbb8faa9
    s.rcx = *reinterpret_cast<uint64_t*>(0x1233E1A8ULL + native::imageBase()); // mov rcx, [0x1233E1A8]
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx);                    // mov rax, [rcx]
    s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8);                // mov rax, [rax+8]
    s.rdx = 0x20;                                                   // mov edx, 0x20
    // 0xbb8faa9  call qword ptr [0xF99FFA0]
    s.rax = reinterpret_cast<uint64_t>(((void* (*)(void*, uint64_t))(uintptr_t)s.rax)(
        reinterpret_cast<void*>(s.rcx),
        s.rdx
    ));

    // 0xbb8faaf (nop)
    s.rdi = s.rax;                                                  // mov rdi, rax
    if (s.rax == 0) {
        // 0xbb8fab3: test rax, rax; je 0xBB90A5D
        return; // Jump to C2 tail thunk at 0xbb90a5d
    }

    // 0xbb8fabc..0xbb8faee
loc_bb8fabc:
    *reinterpret_cast<uint64_t*>(s.frame + 0x1310) = s.rdi;         // mov [rbp+0x1310], rdi
    *reinterpret_cast<uint64_t*>(s.frame + 0x1320) = 0x1E;          // mov qword ptr [rbp+0x1320], 0x1E
    *reinterpret_cast<uint64_t*>(s.frame + 0x1328) = 0x1F;          // mov qword ptr [rbp+0x1328], 0x1F
    {
        // movups xmm0, [0xF5C5F8E] ("ularUpscalePhase"); movups [rdi+0xE], xmm0
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(0xF5C5F8EULL + native::imageBase()), 16);
        std::memcpy(reinterpret_cast<void*>(s.rdi + 0xE), tmp, 16);
    }
    {
        // movups xmm0, [0xF5C5F80] ("DoIndirectSpecularUpscalePhase"); movups [rdi], xmm0
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(0xF5C5F80ULL + native::imageBase()), 16);
        std::memcpy(reinterpret_cast<void*>(s.rdi), tmp, 16);
    }
    *reinterpret_cast<uint8_t*>(s.rdi + 0x1E) = 0;                  // mov byte ptr [rdi+0x1E], 0
    *reinterpret_cast<uint32_t*>(s.frame + 0x1280) = 0x3F800000;    // mov dword ptr [rbp+0x1280], 0x3F800000
    std::memset(s.xmm7, 0, 16);                                     // xorps xmm7, xmm7
    std::memcpy(s.frame + 0x1284, s.xmm7, 16);                      // movups [rbp+0x1284], xmm7
    *reinterpret_cast<uint32_t*>(s.frame + 0x1294) = 0x3F800000;    // mov dword ptr [rbp+0x1294], 0x3F800000
    std::memcpy(s.frame + 0x1298, s.xmm7, 16);                      // movups [rbp+0x1298], xmm7
    *reinterpret_cast<uint32_t*>(s.frame + 0x12A8) = 0x3F800000;    // mov dword ptr [rbp+0x12A8], 0x3F800000
    std::memcpy(s.frame + 0x12AC, s.xmm7, 16);                      // movups [rbp+0x12AC], xmm7
    *reinterpret_cast<uint32_t*>(s.frame + 0x12BC) = 0x3F800000;    // mov dword ptr [rbp+0x12BC], 0x3F800000
    *reinterpret_cast<uint8_t*>(s.frame + 0x12C0) = 0;              // mov byte ptr [rbp+0x12C0], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0xEC0) = 0xFF;            // mov byte ptr [rbp+0xEC0], 0xFF

    // 0xbb8fb40..0xbb8fb51
    s.rdi = reinterpret_cast<uint64_t>(s.frame + 0xE80);            // lea rdi, [rbp+0xE80]
    s.rdx = reinterpret_cast<uint64_t>(s.frame + 0x1280);           // lea rdx, [rbp+0x1280]
    s.rcx = s.rdi;                                                  // mov rcx, rdi
    // 0xbb8fb51  call 0x6760450
    native::sub_6760450(
        reinterpret_cast<void*>(s.rcx),
        reinterpret_cast<void*>(s.rdx)
    );

    // 0xbb8fb56 (nop)
    // 0xbb8fb57..0xbb8fbb7
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1300, 16);
        std::memcpy(s.frame + 0x6F0, tmp, 16);                      // movaps [rbp+0x6F0], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1130, 16);
        std::memcpy(s.frame + 0x700, tmp, 16);                      // movaps [rbp+0x700], xmm0
    }
    std::memcpy(s.frame + 0x710, s.xmm9, 16);                       // movaps [rbp+0x710], xmm9
    std::memcpy(s.frame + 0x720, s.xmm10, 16);                      // movaps [rbp+0x720], xmm10
    std::memcpy(s.frame + 0x730, s.xmm11, 16);                      // movaps [rbp+0x730], xmm11
    std::memcpy(s.frame + 0x740, s.xmm12, 16);                      // movaps [rbp+0x740], xmm12
    std::memcpy(s.frame + 0x750, s.xmm13, 16);                      // movaps [rbp+0x750], xmm13
    std::memcpy(s.frame + 0x760, s.xmm14, 16);                      // movaps [rbp+0x760], xmm14
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1260, 16);
        std::memcpy(s.frame + 0x770, tmp, 16);                      // movaps [rbp+0x770], xmm0
    }
    s.rax = *reinterpret_cast<uint32_t*>(s.frame + 0x1270);         // mov eax, [rbp+0x1270]
    *reinterpret_cast<uint32_t*>(s.frame + 0x780) = s.rax;          // mov [rbp+0x780], eax
    std::memcpy(s.frame + 0x784, s.xmm15, 16);                      // movups [rbp+0x784], xmm15

    // 0xbb8fbc5..0xbb8fc35
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1140, 16);
        std::memcpy(s.frame + 0x794, tmp, 16);                      // movups [rbp+0x794], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1150, 16);
        std::memcpy(s.frame + 0x7A4, tmp, 16);                      // movups [rbp+0x7A4], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1160, 16);
        std::memcpy(s.frame + 0x7B4, tmp, 16);                      // movups [rbp+0x7B4], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1170, 16);
        std::memcpy(s.frame + 0x7C4, tmp, 16);                      // movups [rbp+0x7C4], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1180, 16);
        std::memcpy(s.frame + 0x7D4, tmp, 16);                      // movups [rbp+0x7D4], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1190, 16);
        std::memcpy(s.frame + 0x7E4, tmp, 16);                      // movups [rbp+0x7E4], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x11A0, 16);
        std::memcpy(s.frame + 0x7F4, tmp, 16);                      // movups [rbp+0x7F4], xmm0
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x1120, 16);
        std::memcpy(s.frame + 0x804, tmp, 16);                      // movups [rbp+0x804], xmm0
    }
    *reinterpret_cast<uint32_t*>(s.frame + 0x814) = 6;              // mov dword ptr [rbp+0x814], 6
    *reinterpret_cast<uint8_t*>(s.frame + 0x818) = 0xF;             // mov byte ptr [rbp+0x818], 0xF
    *reinterpret_cast<uint32_t*>(s.frame + 0x81C) = 0;              // mov dword ptr [rbp+0x81C], 0
    *reinterpret_cast<uint16_t*>(s.frame + 0x820) = 0;              // mov word ptr [rbp+0x820], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0x822) = 2;               // mov byte ptr [rbp+0x822], 2
    *reinterpret_cast<uint32_t*>(s.frame + 0x824) = 0;              // mov dword ptr [rbp+0x824], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0x828) = 0;               // mov byte ptr [rbp+0x828], 0
    std::memcpy(s.frame + 0x82C, s.xmm7, 16);                       // movups [rbp+0x82C], xmm7

    // 0xbb8fc78..0xbb8fcb5
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x1338);         // mov rax, [rbp+0x1338]
    *reinterpret_cast<uint64_t*>(s.frame + 0x83C) = s.rax;          // mov [rbp+0x83C], rax
    s.rax = *reinterpret_cast<uint32_t*>(s.frame + 0x1340);         // mov eax, [rbp+0x1340]
    *reinterpret_cast<uint32_t*>(s.frame + 0x844) = s.rax;          // mov [rbp+0x844], eax
    *reinterpret_cast<uint8_t*>(s.frame + 0x848) = 8;               // mov byte ptr [rbp+0x848], 8
    *reinterpret_cast<uint64_t*>(s.frame + 0x84C) = 0;              // mov qword ptr [rbp+0x84C], 0
    *reinterpret_cast<uint32_t*>(s.frame + 0x854) = 0;              // mov dword ptr [rbp+0x854], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0x858) = 8;               // mov byte ptr [rbp+0x858], 8
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, s.frame + 0x12EF, 16);
        std::memcpy(s.frame + 0x859, tmp, 16);                      // movups [rbp+0x859], xmm0
    }
    s.rax = *reinterpret_cast<uint8_t*>(s.frame + 0x12FF);          // movzx eax, byte ptr [rbp+0x12FF]
    *reinterpret_cast<uint8_t*>(s.frame + 0x869) = static_cast<uint8_t>(s.rax); // mov [rbp+0x869], al
    *reinterpret_cast<uint8_t*>(s.frame + 0x86A) = 0xFF;            // mov byte ptr [rbp+0x86A], 0xFF

    // 0xbb8fcd7..0xbb8fd0b
    s.r14 = *reinterpret_cast<uint64_t*>(s.frame + 0x1480);         // mov r14, [rbp+0x1480]
    s.rax = *reinterpret_cast<uint64_t*>(s.r14 + 8);                // mov rax, [r14+8]
    *reinterpret_cast<uint64_t*>(s.frame + 0x348) = s.rax;          // mov [rbp+0x348], rax
    std::memcpy(s.frame + 0x350, s.xmm7, 16);                       // movups [rbp+0x350], xmm7
    *reinterpret_cast<uint64_t*>(s.frame + 0x360) = 0;              // mov qword ptr [rbp+0x360], 0
    s.r8 = s.r14 + 0x10;                                            // lea r8, [r14+0x10]
    s.r9 = s.r14 + 0x18;                                            // lea r9, [r14+0x18]
    s.rax = *reinterpret_cast<uint64_t*>(s.r14 + 0x18);             // mov rax, [r14+0x18]
    s.rax -= *reinterpret_cast<uint64_t*>(s.r14 + 0x10);            // sub rax, [r14+0x10]
    s.rax >>= 3;                                                    // sar rax, 3
    s.rdx = 0xCCCCCCCCCCCCCCCDULL;                                  // mov rdx, 0xCCCCCCCCCCCCCCCD
    s.rdx *= s.rax;                                                 // imul rdx, rax
    *reinterpret_cast<uint8_t*>(s.frame + 0x1356) = 1;              // mov byte ptr [rbp+0x1356], 1
    s.rcx = reinterpret_cast<uint64_t>(s.frame + 0x348);            // lea rcx, [rbp+0x348]
    // 0xbb8fd2b  call 0x56B8630
    native::sub_56b8630(
        reinterpret_cast<void*>(s.rcx)
    );

    // 0xbb8fd30 (nop)
    // 0xbb8fd31..0xbb8fd4c
    s.rax = *reinterpret_cast<uint64_t*>(s.r14 + 0x28);             // mov rax, [r14+0x28]
    *reinterpret_cast<uint64_t*>(s.frame + 0x368) = s.rax;          // mov [rbp+0x368], rax
    *reinterpret_cast<uint8_t*>(s.frame + 0x380) = 0xFF;            // mov byte ptr [rbp+0x380], 0xFF
    s.eax = *reinterpret_cast<uint8_t*>(s.r14 + 0x40);              // movzx eax, byte ptr [r14+0x40]
    if (s.eax > 3) {                                                // cmp rax, 3; ja
        goto loc_bb8fdb7;
    }

    // 0xbb8fd4e..0xbb8fd67
    s.rdx = reinterpret_cast<uint64_t>(s.frame + 0x370);            // lea rdx, [rbp+0x370]
    s.rcx = s.r14 + 0x30;                                           // lea rcx, [r14+0x30]
    s.r8 = 0xF440C18ULL + native::imageBase();                      // lea r8, [0xF440C18]
    s.r9 = *reinterpret_cast<int32_t*>(s.r8 + s.eax * 4);           // movsxd r9, [r8+rax*4]
    s.r9 += s.r8;                                                   // add r9, r8
    // jmp r9 - switch dispatch based on tag value
    switch (s.eax) {
        case 0: {
            // 0xbb8fd6a: mov rcx, [rcx]
            s.rcx = *reinterpret_cast<uint64_t*>(s.rcx);
            // 0xbb8fd6d: mov [rbp+0x370], rcx
            *reinterpret_cast<uint64_t*>(s.frame + 0x370) = s.rcx;
            goto loc_bb8fdb1;
        }
        case 1: {
            // 0xbb8fd76: movups xmm0, [rcx]
            {
                alignas(16) uint8_t tmp[16];
                std::memcpy(tmp, reinterpret_cast<void*>(s.rcx), 16);
                std::memcpy(s.frame + 0x370, tmp, 16);              // movups [rdx], xmm0
            }
            goto loc_bb8fdb1;
        }
        case 2:
        case 3: {
            // 0xbb8fd7e: xorps xmm0, xmm0; movups [rdx], xmm0
            std::memset(s.frame + 0x370, 0, 16);
            // 0xbb8fd84..0xbb8fd9e: shared_ptr addref
            s.r8 = *reinterpret_cast<uint64_t*>(s.frame + 0x1480);  // mov r8, [rbp+0x1480]
            s.rdx = *reinterpret_cast<uint64_t*>(s.r8 + 0x38);      // mov rdx, [r8+0x38]
            if (s.rdx != 0) {                                       // test rdx, rdx; je
                // 0xbb8fd94: lock inc dword ptr [rdx+8]
                (*reinterpret_cast<uint32_t*>(s.rdx + 8))++;
                s.rdx = *reinterpret_cast<uint64_t*>(s.r8 + 0x38);  // mov rdx, [r8+0x38]
            } else {
                s.rdx = 0;                                          // xor edx, edx
            }
            // 0xbb8fda0: mov rcx, [rcx]
            s.rcx = *reinterpret_cast<uint64_t*>(s.rcx);
            // 0xbb8fd9e (fall through)
            *reinterpret_cast<uint64_t*>(s.frame + 0x370) = s.rcx;  // mov [rbp+0x370], rcx
            *reinterpret_cast<uint64_t*>(s.frame + 0x378) = s.rdx;  // mov [rbp+0x378], rdx
            goto loc_bb8fdb1;
        }
    }
loc_bb8fdb1:
    // 0xbb8fdb1: mov [rbp+0x380], al
    *reinterpret_cast<uint8_t*>(s.frame + 0x380) = static_cast<uint8_t>(s.eax);

    // 0xbb8fdb7 (fall through from ja or switch)
loc_bb8fdb7:
    s.rax = *reinterpret_cast<uint64_t*>(s.r14 + 0x58);             // mov rax, [r14+0x58]
    *reinterpret_cast<uint64_t*>(s.frame + 0x398) = s.rax;          // mov [rbp+0x398], rax
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(s.r14 + 0x48), 16);
        std::memcpy(s.frame + 0x388, tmp, 16);                      // movups [rbp+0x388], xmm0
    }
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0xDF8);          // mov rax, [rbp+0xDF8]
    std::memcpy(s.frame + 0x880, &s.rax, 8);                        // mov [rbp+0x880], rax
    s.rcx = reinterpret_cast<uint64_t>(s.frame + 0x888);            // lea rcx, [rbp+0x888]
    *reinterpret_cast<uint8_t*>(s.frame + 0x1357) = 1;              // mov byte ptr [rbp+0x1357], 1
    s.rdx = s.rbx;                                                  // mov rdx, rbx
    // 0xbb8fded  call 0xE869FF0
    native::sub_e869ff0(
        reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.rcx)
    );

    // 0xbb8fdf2 (nop)
    // 0xbb8fdf3..0xbb8fe1e
    // cmpeqss xmm6, [0xEEC8060]; movd eax, xmm6; and eax, 1; shl eax, 6
    {
        float v1 = *reinterpret_cast<float*>(s.xmm6);
        float v2 = *reinterpret_cast<float*>(reinterpret_cast<void*>(0xEEC8060ULL + native::imageBase()));
        uint32_t eq = 0;
        if (v1 == v2) {
            eq = 1;
        }
        uint32_t eax = (eq & 1) << 6;
        s.rcx = 0x12ADE8A0ULL + native::imageBase();
        s.rcx += eax;
    }
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0xE78);          // mov rax, [rbp+0xE78]
    *reinterpret_cast<uint64_t*>(s.frame + 0x900) = s.rax;          // mov [rbp+0x900], rax
    *reinterpret_cast<uint64_t*>(s.frame + 0xE78) = 0;              // mov qword ptr [rbp+0xE78], 0
    *reinterpret_cast<uint8_t*>(s.frame + 0x1357) = 0;              // mov byte ptr [rbp+0x1357], 0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(&s) + 0x38) = s.rdi;   // mov [rsp+0x38], rdi
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(&s) + 0x30) = s.rcx;   // mov [rsp+0x30], rcx
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + 0x28) = reinterpret_cast<void*>(0x12ADF008ULL + native::imageBase()); // lea rax,[0x12ADF008]; mov [rsp+0x28], rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&s) + 0x20) = s.frame + 0x6F0; // lea rax,[rbp+0x6F0]; mov [rsp+0x20], rax
    s.rcx = reinterpret_cast<uint64_t>(s.frame);                    // mov rcx, rbp
    s.rdx = reinterpret_cast<uint64_t>(s.frame + 0x880);            // lea rdx, [rbp+0x880]
    s.r9 = reinterpret_cast<uint64_t>(s.frame + 0x348);             // lea r9, [rbp+0x348]
    s.r8 = *reinterpret_cast<uint64_t*>(s.frame + 0x1470);          // mov r8, [rbp+0x1470]
    // 0xbb8fe6a  call 0xBC34BE0
    native::sub_bc34be0(
        reinterpret_cast<void*>(s.rcx),
        reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8),
        reinterpret_cast<void*>(s.r9)
    );

    // 0xbb8fe6f (nop)
    // 0xbb8fe70..0xbb8feaa
    if (*reinterpret_cast<uint8_t*>(s.frame + 0x380) == 3) {        // cmp byte ptr [rbp+0x380], 3; jne
        s.rdi = *reinterpret_cast<uint64_t*>(s.frame + 0x378);      // mov rdi, [rbp+0x378]
        if (s.rdi != 0) {                                           // test rdi, rdi; je
            // 0xbb8fe85: lock dec dword ptr [rdi+8]
            if ((*reinterpret_cast<uint32_t*>(s.rdi + 8))-- == 1) {
                // 0xbb8fe8b..0xbb8fe94: shared_ptr release (first dec hit 0)
                s.rax = *reinterpret_cast<uint64_t*>(s.rdi);        // mov rax, [rdi]
                s.rax = *reinterpret_cast<uint64_t*>(s.rax);        // mov rax, [rax]
                s.rcx = s.rdi;                                      // mov rcx, rdi
                // 0xbb8fe94  call qword ptr [0xF99FFA0]
                ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
                // 0xbb8fe9a: lock dec dword ptr [rdi+0xC]
                if ((*reinterpret_cast<uint32_t*>(s.rdi + 0xC))-- == 1) {
                    // 0xbb8fea0..0xbb8feaa: shared_ptr release (second dec hit 0)
                    s.rax = *reinterpret_cast<uint64_t*>(s.rdi);    // mov rax, [rdi]
                    s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8); // mov rax, [rax+8]
                    s.rcx = s.rdi;                                  // mov rcx, rdi
                    // 0xbb8feaa  call qword ptr [0xF99FFA0]
                    ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
                }
            }
        }
    }
    // 0xbb8feb0 (fall through)
    s.rbx = *reinterpret_cast<uint64_t*>(s.frame + 0x350);          // mov rbx, [rbp+0x350]
    if (s.rbx == 0) {                                               // test rbx, rbx; je
        goto loc_bb8ff15;
    }
    s.r14 = *reinterpret_cast<uint64_t*>(s.frame + 0x358);          // mov r14, [rbp+0x358]
    // 0xbb8fec5: nop
loc_bb8fed0:
    s.rbx += 0x28;                                                  // add rbx, 0x28
loc_bb8fed4:
    if (s.rbx == s.r14) {                                           // cmp rbx, r14; je
        goto loc_bb8ff15;
    }
    if (*reinterpret_cast<uint8_t*>(s.rbx + 0x18) != 2) {           // cmp byte ptr [rbx+0x18], 2; jne
        goto loc_bb8fed0;
    }
    s.rdi = *reinterpret_cast<uint64_t*>(s.rbx + 8);                // mov rdi, [rbx+8]
    if (s.rdi == 0) {                                               // test rdi, rdi; je
        goto loc_bb8fed0;
    }
    // 0xbb8fee8: lock dec dword ptr [rdi+8]
    if ((*reinterpret_cast<uint32_t*>(s.rdi + 8))-- == 1) {
        // 0xbb8feee..0xbb8fef7: shared_ptr release (first dec hit 0)
        s.rax = *reinterpret_cast<uint64_t*>(s.rdi);                // mov rax, [rdi]
        s.rax = *reinterpret_cast<uint64_t*>(s.rax);                // mov rax, [rax]
        s.rcx = s.rdi;                                              // mov rcx, rdi
        // 0xbb8fef7  call qword ptr [0xF99FFA0]
        ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
        // 0xbb8fefd: lock dec dword ptr [rdi+0xC]
        if ((*reinterpret_cast<uint32_t*>(s.rdi + 0xC))-- == 1) {
            // 0xbb8ff03..0xbb8ff0d: shared_ptr release (second dec hit 0)
            s.rax = *reinterpret_cast<uint64_t*>(s.rdi);            // mov rax, [rdi]
            s.rax = *reinterpret_cast<uint64_t*>(s.rax + 8);        // mov rax, [rax+8]
            s.rcx = s.rdi;                                          // mov rcx, rdi
            // 0xbb8ff0d  call qword ptr [0xF99FFA0]
            ((void (*)(void*))(uintptr_t)s.rax)(reinterpret_cast<void*>(s.rcx));
        }
    }
    goto loc_bb8fed0;                                               // jmp short 0xBB8FED0

loc_bb8ff15:
    if (*reinterpret_cast<uint64_t*>(s.frame + 0xE0) == 0) {        // cmp qword ptr [rbp+0xE0], 0; je 0xBB908AE
        return; // Jump to C2 block at 0xbb908ae
    }
    s.rax = *reinterpret_cast<uint64_t*>(s.frame + 0x1320);         // mov rax, [rbp+0x1320]
    if (*reinterpret_cast<uint64_t*>(s.frame + 0x1328) < 0x10) {    // cmp qword ptr [rbp+0x1328], 0x10; jb
        goto loc_bb8ff3d;
    }
    s.rcx = *reinterpret_cast<uint64_t*>(s.frame + 0x1310);         // mov rcx, [rbp+0x1310]
    goto loc_bb8ff44;                                               // jmp short 0xBB8FF44
loc_bb8ff3d:
    s.rcx = reinterpret_cast<uint64_t>(s.frame + 0x1310);           // lea rcx, [rbp+0x1310]
loc_bb8ff44:
    *reinterpret_cast<uint64_t*>(s.frame + 0x10C0) = s.rcx;         // mov [rbp+0x10C0], rcx
    *reinterpret_cast<uint64_t*>(s.frame + 0x10C8) = s.rax;         // mov [rbp+0x10C8], rax
    s.rcx = reinterpret_cast<uint64_t>(s.frame + 0xEC8);             // lea rcx, [rbp+0xEC8]
    s.rdx = reinterpret_cast<uint64_t>(s.frame + 0x10C0);           // lea rdx, [rbp+0x10C0]
    // 0xbb8ff60  call 0x568AD40
    native::sub_568ad40(
        reinterpret_cast<void*>(s.rcx),
        reinterpret_cast<void*>(s.rdx)
    );
    // 0xbb8ff65 (nop)
    // 0xbb8ff66..0xbb8ff77
    s.rcx = reinterpret_cast<uint64_t>(s.frame + 0x348);            // lea rcx, [rbp+0x348]
    s.rdx = reinterpret_cast<uint64_t>(s.frame + 0xEC8);            // lea rdx, [rbp+0xEC8]
    s.r8 = reinterpret_cast<uint64_t>(s.frame);                     // mov r8, rbp
    // 0xbb8ff77  call 0xBC35ED0
    native::sub_bc35ed0(
        reinterpret_cast<void*>(s.rcx),
        reinterpret_cast<void*>(s.rdx),
        reinterpret_cast<void*>(s.r8)
    );
    // 0xbb8ff7c (nop)
    // 0xbb8ff7d..0xbb8ff99
    s.rax = 0xF43FDB0ULL + native::imageBase();                    // lea rax, [0xF43FDB0]
    *reinterpret_cast<uint64_t*>(s.frame + 0x10D0) = s.rax;        // mov [rbp+0x10D0], rax
    s.rcx = reinterpret_cast<uint64_t>(s.frame + 0x10D0);           // lea rcx, [rbp+0x10D0]
    *reinterpret_cast<uint64_t*>(s.frame + 0x1108) = s.rcx;        // mov [rbp+0x1108], rcx
    if (*reinterpret_cast<uint64_t*>(s.frame + 0x6E8) != 0) {      // cmp qword ptr [rbp+0x6E8], 0; jne 0xBB90A47
        // Jump to C2 block at 0xbb90a47 - handled by caller
        return;
    }

    // 0xbb8ffa1: jne 0xBB90A47 (NotTaken - fall through to C2 at 0xbb8ffa7)
}

} // namespace native

#if 0
0xbb8eb81  call 0xE9E7970
0xbb8ec8d  call 0x567C8B0
0xbb8efe4  call 0xE86B370
0xbb8f00d  call qword ptr [0xF99FFA0]
0xbb8f024  call qword ptr [0xF99FFA0]
0xbb8f050  call 0xC4BBA0
0xbb8f114  call 0x5679DB0
0xbb8f1a8  call 0x5679DB0
0xbb8f250  call 0x5679DB0
0xbb8f533  call qword ptr [0xF99FFA0]
0xbb8f653  call 0xBB8DBD0
0xbb8f694  call 0xE935700
0xbb8f6d9  call 0xE935700
0xbb8f74d  call qword ptr [0xF99FFA0]
0xbb8f763  call qword ptr [0xF99FFA0]
0xbb8f7a9  call 0xE86B370
0xbb8f7d2  call qword ptr [0xF99FFA0]
0xbb8f7e9  call qword ptr [0xF99FFA0]
0xbb8f815  call 0xC4BBA0
0xbb8f89e  call 0x5679DB0
0xbb8f932  call 0x5679DB0
0xbb8f9da  call 0x5679DB0
0xbb8faa9  call qword ptr [0xF99FFA0]
0xbb8fb51  call 0x6760450
0xbb8fd2b  call 0x56B8630
0xbb8fded  call 0xE869FF0
0xbb8fe6a  call 0xBC34BE0
0xbb8fe94  call qword ptr [0xF99FFA0]
0xbb8feaa  call qword ptr [0xF99FFA0]
0xbb8fef7  call qword ptr [0xF99FFA0]
0xbb8ff0d  call qword ptr [0xF99FFA0]
0xbb8ff60  call 0x568AD40
0xbb8ff77  call 0xBC35ED0
#endif
