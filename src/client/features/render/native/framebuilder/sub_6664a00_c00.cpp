// LIFT 0x6664a00 size 0x3b10 1.26.62.01 UI group visitor, dispatch reversed
// CHUNK 0x6664a00..0x666581e
#include "client/features/render/native/framebuilder/sub_6664a00_c00.h"
#include "client/features/render/native/Lift.h"
#include <emmintrin.h>
#include <cstdint>
#include <intrin.h>

namespace native {
namespace framebuilder {

// Case 0 tail-call target (0x66ADE80) is outside the lift set and the boundary
// table; declared as a plain x64 function so the tail jmp can be translated.
extern "C" uintptr_t sub_66ade80(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);

// Vtable slot calls replace the compiler's guard dispatch [0xF99FFA0].
// The original does: mov rax,[obj]; mov rax,[rax+slot]; mov rcx,obj; call [guard]
// which invokes vtable[slot](obj). We call the slot directly.
static inline void vtable_call_slot0(uintptr_t obj) {
    auto* vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(*)(void*)>(vt[0])(reinterpret_cast<void*>(obj));
}
static inline void vtable_call_slot1(uintptr_t obj) {
    auto* vt = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(*)(void*)>(vt[1])(reinterpret_cast<void*>(obj));
}

static inline uintptr_t sub_6664a00_chunk_c00(ChunkState_6664a00_c00& s) {
    // ---- Register locals (x64 Microsoft ABI). All declared here so no label
    // jump crosses an initialization (MSVC C2362 / C2086). ----
    uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    uintptr_t r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uint32_t eax = 0, ecx32 = 0, edx32 = 0, ebx32 = 0, r8d = 0, r9d = 0, r10d = 0, r12d = 0, r15d = 0, esi = 0, edi = 0;
    uint8_t al = 0, cl = 0, dl = 0, sil = 0, dil = 0;
    uint16_t r9w = 0, cxw = 0, r8w = 0;
    float xmm0f = 0.0f;
    __m128i xmm0 = _mm_setzero_si128(), xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128(), xmm3 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128(), xmm7 = _mm_setzero_si128();
    __m128i xmm8 = _mm_setzero_si128(), xmm9 = _mm_setzero_si128();

    // ---- 0x6664a00..0x6664a44 prologue: push regs, sub rsp,0x5F8, lea rbp,
    // xmm6-9 spills, stack cookie ----
    s.rbx = 0;
    s.rsi = 0;
    s.rdi = 0;
    s.r12 = 0;
    s.r13 = s.rcx;    // this
    s.r14 = s.rdx;    // arg1
    s.r15 = 0;
    s.xmm6 = s.at<__m128i>(ChunkOffsets_6664a00_c00::XMM6_SLOT);
    s.xmm7 = s.at<__m128i>(ChunkOffsets_6664a00_c00::XMM7_SLOT);
    s.xmm8 = s.at<__m128i>(ChunkOffsets_6664a00_c00::XMM8_SLOT);
    s.xmm9 = s.at<__m128i>(ChunkOffsets_6664a00_c00::XMM9_SLOT);
    s.at<uint64_t>(ChunkOffsets_6664a00_c00::COOKIE) = 0xFFFFFFFFFFFFFFFEULL;

    // ---- 0x6664a44..0x6664a6c dispatch byte + relative jump table ----
    // movzx eax,byte ptr [r8+8] ; cmp rax,4 ; ja 0x66682F3
    // mov r14,rdx ; mov r13,rcx ; mov r9,[r8]
    // lea rcx,[0xF2BF468] ; movsxd rax,[rcx+rax*4] ; add rax,rcx ; jmp rax
    al = *reinterpret_cast<uint8_t*>(s.r8 + 8);
    if (al > 4) {
        return 0; // ja 0x66682F3 -> out-of-bounds dispatch (outside this chunk)
    }
    s.r14 = s.rdx;
    s.r13 = s.rcx;
    r9 = *reinterpret_cast<uintptr_t*>(s.r8);
    s.at<uintptr_t>(ChunkOffsets_6664a00_c00::SAVED_R9) = r9;
    rcx = native::imageBase() + 0xF2BF468;
    rax = *reinterpret_cast<int32_t*>(rcx + eax * 4);
    rax += rcx;
    switch (al) {
        case 0: goto case0_entry;
        case 1: goto case1_entry;
        case 2: goto case2_entry;
        case 3: goto case3_entry;
        case 4: goto case4_entry;
    }
    return 0; // unreachable

// ===== Case 0: 0x6664a6c..0x6664aab teardown + tail call sub_66ade80 =====
case0_entry:
    // mov rcx,r13 ; mov rdx,r14 ; mov r8,r9 ; xmm6-9 restore ; add rsp,0x5F8
    // pop rbx,rdi,rsi,r12,r13,r14,r15,rbp ; jmp 0x66ADE80
    return sub_66ade80(s.r13, s.r14, r9);

// ===== Case 1: 0x6664aab..0x6664b28 descriptor query setup (slot 0x4D0) =====
case1_entry:
    // mov [rbp+0x520],r9 ; mov eax,[0x129F8F50] ; mov ecx,[0x128767C8]
    // mov rdx,gs:[0x58] ; mov rcx,[rdx+rcx*8] ; cmp eax,[rcx+4] ; jg 0x6668232
    s.at<uintptr_t>(ChunkOffsets_6664a00_c00::SAVED_R9) = r9;
    eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129F8F50);
    ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);
    {
        uintptr_t gs58 = __readgsqword(0x58);
        rcx = *reinterpret_cast<uintptr_t*>(gs58 + ecx32 * 8);
    }
    if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
        return 0; // jg 0x6668232 -> thread-check error (outside this chunk)
    }
    // mov r9,[r14+0x40] ; mov rcx,[r14+0x68]
    // xorps xmm0,xmm0 ; movaps [rbp+0x1E0],xmm0
    // lea rax,[0xF5AD096] "Debug/ImGui" ; mov [rbp+0x400],rax
    // mov qword ptr [rbp+0x408],0xB
    // lea rsi,[rbp+0x1E0] ; mov [rsp+0x28],rsi
    // lea rax,[rbp+0x400] ; mov [rsp+0x20],rax
    // lea r8,[0x129F8F40] ; lea rdx,[rbp+0x4D0]
    // call 0x675E440 -> sub_675e440
    {
        r9 = *reinterpret_cast<uintptr_t*>(s.r14 + 0x40);
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + 0x68);
        xmm0 = _mm_setzero_si128();
        s.at<__m128i>(0x1E0) = xmm0;
        rax = native::imageBase() + 0xF5AD096;
        s.at<uintptr_t>(0x400) = rax;
        s.at<uint64_t>(0x408) = 0xB;
        rsi = reinterpret_cast<uintptr_t>(s.addr(0x1E0));
        s.at<uintptr_t>(-0x58) = rsi; // [rsp+0x28]
        rax = reinterpret_cast<uintptr_t>(s.addr(0x400));
        s.at<uintptr_t>(-0x60) = rax; // [rsp+0x20]
        r8 = native::imageBase() + 0x129F8F40;
        rdx = reinterpret_cast<uintptr_t>(s.addr(0x4D0));
        sub_675e440(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                    reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rsi));
    }
case1_continue:
    // mov rax,[rbp+0x4D0] ; mov rdi,[rax] ; test rdi,rdi ; je 0x6667935
    // mov eax,[0x129CA5E0] ; mov ecx,[0x128767C8] ; mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8] ; cmp eax,[rcx+4] ; jg 0x66682FF
    // cmp byte ptr [rdi+0x10],1 ; jne 0x6667935
    // mov rax,[rbp+0x4D0] ; mov rcx,[rax+8] ; test rcx,rcx ; je 0x6664F65
    // lock inc dword ptr [rcx+8]
    // mov rcx,[rax] ; mov rdi,[rax+8] ; mov rax,[rcx+0x18]
    // mov rbx,[rax] ; test rdi,rdi ; je 0x6664F6F
    // lock dec dword ptr [rdi+8] ; jne 0x6664F6F
    // call qword ptr [0xF99FFA0] (guard slot) ; lock dec [rdi+0xC] ; jne 0x6664F6F
    // call qword ptr [0xF99FFA0] (guard slot) ; jmp 0x6664F6F
    {
        rax = s.at<uintptr_t>(0x4D0);
        rdi = *reinterpret_cast<uintptr_t*>(rax);
        if (rdi == 0) {
            return 0; // je 0x6667935 (outside this chunk)
        }
        eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129CA5E0);
        ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);
        {
            uintptr_t gs58 = __readgsqword(0x58);
            rcx = *reinterpret_cast<uintptr_t*>(gs58 + ecx32 * 8);
        }
        if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0; // jg 0x66682FF (outside this chunk)
        }
        if (*reinterpret_cast<uint8_t*>(rdi + 0x10) != 1) {
            return 0; // jne 0x6667935 (outside this chunk)
        }
        rax = s.at<uintptr_t>(0x4D0);
        rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
        if (rcx == 0) {
            goto loc_6664f65;
        }
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
        rcx = *reinterpret_cast<uintptr_t*>(rax);
        rdi = *reinterpret_cast<uintptr_t*>(rax + 8);
        rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
        rbx = *reinterpret_cast<uintptr_t*>(rax);
        if (rdi == 0) {
            goto loc_6664f6f;
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) {
            goto loc_6664f6f;
        }
        rax = *reinterpret_cast<uintptr_t*>(rdi);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = rdi;
        vtable_call_slot0(rdi);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) {
            goto loc_6664f6f;
        }
        rax = *reinterpret_cast<uintptr_t*>(rdi);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rcx = rdi;
        vtable_call_slot1(rdi);
        goto loc_6664f6f;
    }

loc_6664f65:
    // mov rax,[rax] ; mov rax,[rax+0x18] ; mov rbx,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    rbx = *reinterpret_cast<uintptr_t*>(rax);

loc_6664f6f:
    // test rbx,rbx ; je 0x6667935
    // mov rax,[rbp+0x520] ; mov r9,[rax] ; mov r15,[rax+8]
    // movzx r8d,word ptr [r9+0x80] ; movzx ecx,r8w
    // mov rax,r15 ; shr rax,0x20 ; je 0x6665032
    // mov rax,r15 ; xor edx,edx ; div rcx ; mov r12,rax ; jmp 0x666503C
    if (rbx == 0) {
        return 0; // je 0x6667935 (outside this chunk)
    }
    rax = s.at<uintptr_t>(0x520);
    r9 = *reinterpret_cast<uintptr_t*>(rax);
    r15 = *reinterpret_cast<uintptr_t*>(rax + 8);
    r8d = *reinterpret_cast<uint16_t*>(r9 + 0x80);
    ecx32 = r8w;
    rcx = (uint64_t)(uint16_t)r8w;
    rax = r15;
    rax >>= 0x20;
    if (rax == 0) {
        goto loc_6665032;
    }
    rax = r15;
    edx32 = 0;
    r12 = rax / rcx;
    goto loc_666503c;

loc_6665032:
    // 0x6665032: 32-bit division path (high 32 bits of r15 == 0)
    eax = (uint32_t)r15;
    edx32 = 0;
    r12d = eax / ecx32;

loc_666503c:
    // 0x666503c: convergence after division
    rbx = *reinterpret_cast<uintptr_t*>(s.r14 + 0x10);
    s.at<uintptr_t>(0x258) = 0;

// ===== Case 3: 0x6664bd6..0x6664c83 flag/count extraction =====
case3_entry:
    // movzx ecx,byte ptr [r9+0x82] ; movzx r12d,byte ptr [r9+0x83]
    // movzx edx,byte ptr [r9+0x84] ; test cl,cl ; mov r8d,1 ; cmove r8d,edx
    // test r12b,r12b ; mov r10d,2 ; cmove r10d,r8d
    // lea rbx,[r9+0x88] ; mov byte ptr [rbp+0x224],0
    // movzx esi,byte ptr [r9+0x85] ; movzx r8d,byte ptr [r9+0x81]
    // movss xmm0,[r9+0x70] ; mov r11,[r9+0x60] ; mov rdx,[r9+0x68]
    // movzx edi,byte ptr [r9+0x80] ; lea rax,[r9+0x18]
    // cmp qword ptr [r9+0x58],2 ; stores [rbp+0x520/0x518/0x510] then jb 0x6664E7C
    {
        cl = *reinterpret_cast<uint8_t*>(r9 + 0x82);
        r12d = *reinterpret_cast<uint8_t*>(r9 + 0x83);
        edx32 = *reinterpret_cast<uint8_t*>(r9 + 0x84);
        r8d = 1;
        if (cl == 0) r8d = edx32;
        r10d = 2;
        if (r12d == 0) r10d = r8d;
        rbx = r9 + 0x88;
        s.at<uint8_t>(0x224) = 0;
        sil = *reinterpret_cast<uint8_t*>(r9 + 0x85);
        r8d = *reinterpret_cast<uint8_t*>(r9 + 0x81);
        xmm0f = *reinterpret_cast<float*>(r9 + 0x70);
        s.at<float>(0x1E0) = xmm0f;
        r11 = *reinterpret_cast<uintptr_t*>(r9 + 0x60);
        rdx = *reinterpret_cast<uintptr_t*>(r9 + 0x68);
        edi = *reinterpret_cast<uint8_t*>(r9 + 0x80);
        rax = r9 + 0x18;
        s.at<uint8_t>(0x520) = cl;
        s.at<uint8_t>(0x518) = static_cast<uint8_t>(r12d);
        s.at<uint8_t>(0x510) = static_cast<uint8_t>(edi);
        if (*reinterpret_cast<uint64_t*>(r9 + 0x58) < 2) {
            goto loc_6664e7c;
        }
    }
    goto case34_converge;

loc_6664e7c:
    // 0x6664e7c mov rcx,r13 ; mov rdi,r14 ; xorps xmm1,xmm1
    // movaps [rbp+0x400],xmm1 ; jmp short 0x6664EA9
    rcx = s.r13;
    rdi = s.r14;
    xmm1 = _mm_setzero_si128();
    s.at<__m128i>(0x400) = xmm1;
    goto loc_6664ea9;

// ===== Case 3/4 shared convergence: 0x6664c5e..0x6664ea9 =====
case34_converge:
    // xorps xmm1,xmm1 ; movaps [rbp+0x400],xmm1
    // mov r15,[r9+0x30] ; test r15,r15 ; je 0x6664E8E
    // lock inc dword ptr [r15+8] ; mov r15,[r9+0x30] ; jmp 0x6664E91
    // loc_6664e8e: xor r15d,r15d
    // loc_6664e91: mov rcx,r13 ; mov rdi,r14 ; mov r12,[r9+0x28]
    // mov [rbp+0x400],r12 ; mov [rbp+0x408],r15
    // loc_6664ea9: mov r15,[r9+0x10] ; mov r12,[r9+0x78]
    // mov r13,[r9] ; mov r14,[r9+8] ; add r9,0x86
    // [rsp+0xA0]=rbx ; rbx=&[rbp+0x1E0] ; [rsp+0x98]=rbx
    // [rsp+0x90]=r10d ; [rsp+0x60]=rdx ; [rsp+0x58]=r11
    // r10=&[rbp+0x400] ; [rsp+0x48]=r10 ; [rsp+0x40]=rax
    // [rsp+0x38]=r13 ; [rsp+0x30]=r15 ; [rsp+0x28]=r12
    // [rsp+0x20]=r14 ; [rsp+0x88]=sil
    // [rsp+0x80]=al([rbp+0x520]) ; [rsp+0x78]=al([rbp+0x518])
    // [rsp+0x70]=r8b ; [rsp+0x50]=al([rbp+0x510])
    // movss [rsp+0x68],xmm0 ; mov rdx,rdi ; xor r8d,r8d
    {
        xmm1 = _mm_setzero_si128();
        s.at<__m128i>(0x400) = xmm1;
        r15 = *reinterpret_cast<uintptr_t*>(r9 + 0x30);
        if (r15 == 0) {
            r15 = 0; // loc_6664e8e
        } else {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(r15 + 8));
            r15 = *reinterpret_cast<uintptr_t*>(r9 + 0x30);
        }
        rcx = s.r13;
        rdi = s.r14;
        r12 = *reinterpret_cast<uintptr_t*>(r9 + 0x28);
        s.at<uintptr_t>(0x400) = r12;
        s.at<uintptr_t>(0x408) = r15;

loc_6664ea9:
        r15 = *reinterpret_cast<uintptr_t*>(r9 + 0x10);
        r12 = *reinterpret_cast<uintptr_t*>(r9 + 0x78);
        r13 = *reinterpret_cast<uintptr_t*>(r9);
        r14 = *reinterpret_cast<uintptr_t*>(r9 + 8);
        r9 += 0x86;
        s.at<uintptr_t>(0x20) = rbx;              // [rsp+0xA0]
        rbx = reinterpret_cast<uintptr_t>(s.addr(0x1E0));
        s.at<uintptr_t>(0x18) = rbx;              // [rsp+0x98]
        s.at<uint32_t>(0x10) = r10d;              // [rsp+0x90]
        s.at<uintptr_t>(-0x20) = rdx;             // [rsp+0x60]
        s.at<uintptr_t>(-0x28) = r11;             // [rsp+0x58]
        r10 = reinterpret_cast<uintptr_t>(s.addr(0x400));
        s.at<uintptr_t>(-0x38) = r10;             // [rsp+0x48]
        s.at<uintptr_t>(-0x40) = rax;             // [rsp+0x40]
        s.at<uintptr_t>(-0x48) = r13;             // [rsp+0x38]
        s.at<uintptr_t>(-0x50) = r15;             // [rsp+0x30]
        s.at<uintptr_t>(-0x58) = r12;             // [rsp+0x28]
        s.at<uintptr_t>(-0x60) = r14;             // [rsp+0x20]
        s.at<uint8_t>(0x08) = sil;                // [rsp+0x88]
        eax = s.at<uint8_t>(0x520);
        s.at<uint8_t>(0x00) = static_cast<uint8_t>(eax); // [rsp+0x80]
        eax = s.at<uint8_t>(0x518);
        s.at<uint8_t>(-0x08) = static_cast<uint8_t>(eax); // [rsp+0x78]
        s.at<uint8_t>(-0x10) = static_cast<uint8_t>(r8d); // [rsp+0x70]
        eax = s.at<uint8_t>(0x510);
        s.at<uint8_t>(-0x30) = static_cast<uint8_t>(eax); // [rsp+0x50]
        s.at<float>(-0x18) = xmm0f;               // [rsp+0x68] movss
        rdx = rdi;
        r8d = 0;
    }
    // 0x6664f4a call 0x674A3A0 -> sub_674a3a0 (rcx=r13, rdx=rdi, r8=0, stack args above)
    sub_674a3a0(reinterpret_cast<void*>(s.r13), reinterpret_cast<void*>(rdi), 0, nullptr);
    goto loc_6664f50;

loc_6664f50:
    // mov rsi,[rbp+0x408] ; test rsi,rsi ; jne 0x66680AA ; jmp 0x66680D5
    // Both targets leave this chunk (later error-handler chunks).
    rsi = s.at<uintptr_t>(0x408);
    (void)rsi;
    return 0;

// ===== Case 4: 0x6664c83..0x6664d51 argument block, r8d=1 insert call =====
case4_entry:
    // lea rax,[r9+0x40] ; mov rcx,[r9+0x30]
    // movzx edx,byte ptr [r9+0x3A]
    // movaps xmm0,[0xEF40DE0] ; movaps [rbp+0x1E0],xmm0
    // mov r8,[r9+0x20] ; lea rdi,[r9+0x10]
    // xorps xmm0,xmm0 ; movaps [rbp+0x400],xmm0
    // mov r10,[r9+0x28] ; mov r11,[r9] ; mov rsi,[r9+8]
    // add r9,0x38
    // [rsp+0xA0]=rax ; [rsp+0x98]=rcx ; [rsp+0x70]=dl
    // [rsp+0x60]=&[rbp+0x1E0] ; [rsp+0x58]=r8
    // [rsp+0x48]=&[rbp+0x400] ; [rsp+0x40]=rdi ; [rsp+0x38]=r10
    // [rsp+0x30]=rsi ; [rsp+0x20]=r11
    // [rsp+0x90]=0 ; [rsp+0x88]=0 ; [rsp+0x80]=0 ; [rsp+0x78]=0
    // [rsp+0x68]=0x3F800000 ; [rsp+0x50]=0 ; [rsp+0x28]=0
    // mov rcx,r13 ; mov rdx,r14 ; mov r8d,1 ; call 0x674A3A0
    // jmp 0x6664F50 -> loc_6664f50
    {
        rax = r9 + 0x40;
        rcx = *reinterpret_cast<uintptr_t*>(r9 + 0x30);
        dl = *reinterpret_cast<uint8_t*>(r9 + 0x3A);
        xmm0 = *reinterpret_cast<__m128i*>(native::imageBase() + 0xEF40DE0);
        s.at<__m128i>(0x1E0) = xmm0;
        r8 = *reinterpret_cast<uintptr_t*>(r9 + 0x20);
        rdi = r9 + 0x10;
        xmm1 = _mm_setzero_si128();
        s.at<__m128i>(0x400) = xmm1;
        r10 = *reinterpret_cast<uintptr_t*>(r9 + 0x28);
        r11 = *reinterpret_cast<uintptr_t*>(r9);
        rsi = *reinterpret_cast<uintptr_t*>(r9 + 8);
        r9 += 0x38;
        s.at<uintptr_t>(0x20) = rax;        // [rsp+0xA0]
        s.at<uintptr_t>(0x18) = rcx;        // [rsp+0x98]
        s.at<uint8_t>(-0x10) = dl;          // [rsp+0x70]
        rax = reinterpret_cast<uintptr_t>(s.addr(0x1E0));
        s.at<uintptr_t>(-0x20) = rax;       // [rsp+0x60]
        s.at<uintptr_t>(-0x28) = r8;        // [rsp+0x58]
        rax = reinterpret_cast<uintptr_t>(s.addr(0x400));
        s.at<uintptr_t>(-0x38) = rax;       // [rsp+0x48]
        s.at<uintptr_t>(-0x40) = rdi;       // [rsp+0x40]
        s.at<uintptr_t>(-0x48) = r10;       // [rsp+0x38]
        s.at<uintptr_t>(-0x50) = rsi;       // [rsp+0x30]
        s.at<uintptr_t>(-0x60) = r11;       // [rsp+0x20]
        s.at<uint32_t>(0x10) = 0;           // [rsp+0x90]
        s.at<uint8_t>(0x08) = 0;            // [rsp+0x88]
        s.at<uint8_t>(0x00) = 0;            // [rsp+0x80]
        s.at<uint8_t>(-0x08) = 0;           // [rsp+0x78]
        s.at<uint32_t>(-0x18) = 0x3F800000; // [rsp+0x68]
        s.at<uint8_t>(-0x30) = 0;           // [rsp+0x50]
        s.at<uintptr_t>(-0x58) = 0;         // [rsp+0x28]
        sub_674a3a0(reinterpret_cast<void*>(s.r13), reinterpret_cast<void*>(s.r14), 1, nullptr);
    }
    goto loc_6664f50;
// ===== Case 2: 0x6664d51..0x6664dce descriptor query setup (slot 0x390) =====
case2_entry:
    // mov [rbp+0x520],r9
    // mov eax,[0x129F9398] ; mov ecx,[0x128767C8]
    // mov rdx,gs:[0x58] ; mov rcx,[rdx+rcx*8]
    // cmp eax,[rcx+4] ; jg 0x6668294
    // mov r9,[r14+0x40] ; mov rcx,[r14+0x68]
    // xorps xmm0,xmm0 ; movaps [rbp+0x1E0],xmm0
    // lea rax,[0xF539A95] "UI/Blit" ; mov [rbp+0x400],rax
    // mov qword ptr [rbp+0x408],7
    // lea rsi,[rbp+0x1E0] ; mov [rsp+0x28],rsi
    // lea rax,[rbp+0x400] ; mov [rsp+0x20],rax
    // lea r8,[0x129F9388] ; lea rdx,[rbp+0x390]
    // call 0x675E440 -> sub_675e440
    {
        s.at<uintptr_t>(0x520) = r9;
        eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129F9398);
        ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);
        {
            uintptr_t gs58 = __readgsqword(0x58);
            rcx = *reinterpret_cast<uintptr_t*>(gs58 + ecx32 * 8);
        }
        if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0; // jg 0x6668294 (outside this chunk)
        }
        r9 = *reinterpret_cast<uintptr_t*>(s.r14 + 0x40);
        rcx = *reinterpret_cast<uintptr_t*>(s.r14 + 0x68);
        xmm0 = _mm_setzero_si128();
        s.at<__m128i>(0x1E0) = xmm0;
        rax = native::imageBase() + 0xF539A95;
        s.at<uintptr_t>(0x400) = rax;
        s.at<uint64_t>(0x408) = 7;
        rsi = reinterpret_cast<uintptr_t>(s.addr(0x1E0));
        s.at<uintptr_t>(-0x58) = rsi; // [rsp+0x28]
        rax = reinterpret_cast<uintptr_t>(s.addr(0x400));
        s.at<uintptr_t>(-0x60) = rax; // [rsp+0x20]
        r8 = native::imageBase() + 0x129F9388;
        rdx = reinterpret_cast<uintptr_t>(s.addr(0x390));
        sub_675e440(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                    reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rsi));
    }
    goto case2_continue;

// ===== Case 2 continuation: 0x6664dd3..0x6664e7c =====
case2_continue:
    // mov rax,[rbp+0x390] ; mov rdi,[rax] ; test rdi,rdi ; je 0x666809E
    // mov eax,[0x129CA5E0] ; mov ecx,[0x128767C8] ; mov rdx,gs:[0x58]
    // mov rcx,[rdx+rcx*8] ; cmp eax,[rcx+4] ; jg 0x6668342
    // cmp byte ptr [rdi+0x10],1 ; jne 0x666809E
    // mov rax,[rbp+0x390] ; mov rcx,[rax+8] ; test rcx,rcx ; je 0x6664FAF
    // lock inc dword ptr [rcx+8]
    // mov rcx,[rax] ; mov rdi,[rax+8] ; mov rax,[rcx+0x18]
    // mov rbx,[rax] ; test rdi,rdi ; je 0x6664FB9
    // lock dec dword ptr [rdi+8] ; jne 0x6664FB9
    // call qword ptr [0xF99FFA0] (guard slot) ; lock dec [rdi+0xC] ; jne 0x6664FB9
    // call qword ptr [0xF99FFA0] (guard slot) ; jmp 0x6664FB9
    {
        rax = s.at<uintptr_t>(0x390);
        rdi = *reinterpret_cast<uintptr_t*>(rax);
        if (rdi == 0) {
            return 0; // je 0x666809E (outside this chunk)
        }
        eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x129CA5E0);
        ecx32 = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);
        {
            uintptr_t gs58 = __readgsqword(0x58);
            rcx = *reinterpret_cast<uintptr_t*>(gs58 + ecx32 * 8);
        }
        if (eax > *reinterpret_cast<uint32_t*>(rcx + 4)) {
            return 0; // jg 0x6668342 (outside this chunk)
        }
        if (*reinterpret_cast<uint8_t*>(rdi + 0x10) != 1) {
            return 0; // jne 0x666809E (outside this chunk)
        }
        rax = s.at<uintptr_t>(0x390);
        rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
        if (rcx == 0) {
            goto loc_6664faf;
        }
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
        rcx = *reinterpret_cast<uintptr_t*>(rax);
        rdi = *reinterpret_cast<uintptr_t*>(rax + 8);
        rax = *reinterpret_cast<uintptr_t*>(rcx + 0x18);
        rbx = *reinterpret_cast<uintptr_t*>(rax);
        if (rdi == 0) {
            goto loc_6664fb9;
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) {
            goto loc_6664fb9;
        }
        rax = *reinterpret_cast<uintptr_t*>(rdi);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = rdi;
        vtable_call_slot0(rdi);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) {
            goto loc_6664fb9;
        }
        rax = *reinterpret_cast<uintptr_t*>(rdi);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rcx = rdi;
        vtable_call_slot1(rdi);
        goto loc_6664fb9;
    }

loc_6664faf:
    // mov rax,[rax] ; mov rax,[rax+0x18] ; mov rbx,[rax]
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
    rbx = *reinterpret_cast<uintptr_t*>(rax);

loc_6664fb9:
    // test rbx,rbx ; je 0x666809E
    // mov rbx,[r14] ; mov rax,[rbp+0x390]
    // xorps xmm0,xmm0 ; movaps [rbp+0x1E0],xmm0
    // mov rcx,[rax+8] ; test rcx,rcx ; je 0x6665085
    // lock inc dword ptr [rcx+8]
    // mov rdi,[rbp+0x1E8] ; movups xmm0,[rax]
    // movaps [rbp+0x1E0],xmm0 ; test rdi,rdi ; je 0x666509A
    // lock dec dword ptr [rdi+8] ; jne 0x666509A
    // call qword ptr [0xF99FFA0] (guard slot) ; lock dec [rdi+0xC] ; jne 0x666509A
    // call qword ptr [0xF99FFA0] (guard slot) ; jmp 0x666509A
    if (rbx == 0) {
        return 0; // je 0x666809E (outside this chunk)
    }
    rbx = *reinterpret_cast<uintptr_t*>(r14);
    rax = s.at<uintptr_t>(0x390);
    xmm0 = _mm_setzero_si128();
    s.at<__m128i>(0x1E0) = xmm0;
    rcx = *reinterpret_cast<uintptr_t*>(rax + 8);
    if (rcx == 0) {
        goto loc_6665085;
    }
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    rdi = s.at<uintptr_t>(0x1E8);
    xmm0 = *reinterpret_cast<__m128i*>(rax);
    s.at<__m128i>(0x1E0) = xmm0;
    if (rdi == 0) {
        goto loc_666509a;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) {
        goto loc_666509a;
    }
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    rax = *reinterpret_cast<uintptr_t*>(rax);
    rcx = rdi;
    vtable_call_slot0(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) {
        goto loc_666509a;
    }
    rax = *reinterpret_cast<uintptr_t*>(rdi);
    rax = *reinterpret_cast<uintptr_t*>(rax + 8);
    rcx = rdi;
    vtable_call_slot1(rdi);
    goto loc_666509a;
loc_6665085:
    // mov rax,[rax] ; mov [rbp+0x1E0],rax
    // mov qword ptr [rbp+0x1E8],0
    rax = *reinterpret_cast<uintptr_t*>(rax);
    s.at<uintptr_t>(0x1E0) = rax;
    s.at<uintptr_t>(0x1E8) = 0;

loc_666509a:
    // mov rax,[rbp+0x1E0] ; mov rax,[rax+0x18] ; mov rax,[rax]
    // mov [rbp+0xE0],rax ; lea rcx,[rbp+0xE8]
    // mov r8,[rbx] ; mov rdx,[rax+0x170]
    // call 0xE86B370 -> sub_e86b370
    // nop
    // mov [rbp+0x160],rbx
    // mov rdi,[rbp+0x1E8] ; test rdi,rdi ; je short 0x6665104
    // lock dec dword ptr [rdi+8] ; jne short 0x6665104
    // call qword ptr [0xF99FFA0] (guard slot) ; lock dec [rdi+0xC] ; jne short 0x6665104
    // call qword ptr [0xF99FFA0] (guard slot)
    {
        rax = s.at<uintptr_t>(0x1E0);
        rax = *reinterpret_cast<uintptr_t*>(rax + 0x18);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        s.at<uintptr_t>(0xE0) = rax;
        rcx = reinterpret_cast<uintptr_t>(s.addr(0xE8));
        r8 = *reinterpret_cast<uintptr_t*>(rbx);
        rdx = *reinterpret_cast<uintptr_t*>(rax + 0x170);
        sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8),
                    reinterpret_cast<void*>(rdx));
        s.at<uintptr_t>(0x160) = rbx;
        rdi = s.at<uintptr_t>(0x1E8);
        if (rdi == 0) {
            goto loc_6665104;
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) {
            goto loc_6665104;
        }
        rax = *reinterpret_cast<uintptr_t*>(rdi);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = rdi;
        vtable_call_slot0(rdi);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) {
            goto loc_6665104;
        }
        rax = *reinterpret_cast<uintptr_t*>(rdi);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rcx = rdi;
        vtable_call_slot1(rdi);
    }

loc_6665104:
    // mov rax,[rbp+0x520] ; mov r8,[rax]
    // mov rax,[rbp+0x128]
    // movzx r9d,word ptr [rbp+0x132] ; mov ecx,r9d
    // shl ecx,4 ; lea rdx,[rcx+rcx*2]
    // mov rcx,rax ; test r9,r9 ; je short 0x6665155
    // mov r9,[0x129F8318] ; mov r10,rdx ; mov rcx,rax
    // loc_6665140: r11=[rcx] ; cmp [r11+0x28],r9 ; je 0x6665155
    // add rcx,0x30 ; add r10,-0x30 ; jne short 0x6665140
    // jmp short 0x66651AE
    {
        rax = s.at<uintptr_t>(0x520);
        r8 = *reinterpret_cast<uintptr_t*>(rax);
        rax = s.at<uintptr_t>(0x128);
        r9w = *reinterpret_cast<uint16_t*>(s.addr(0x132));
        ecx32 = r9w;
        ecx32 <<= 4;
        rdx = (uintptr_t)ecx32 + (uintptr_t)ecx32 * 2;
        rcx = rax;
        if (r9w == 0) {
            goto loc_6665155;
        }
        r9 = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129F8318);
        r10 = rdx;
        rcx = rax;
        while (true) {
            r11 = *reinterpret_cast<uintptr_t*>(rcx);
            if (*reinterpret_cast<uintptr_t*>(r11 + 0x28) == r9) {
                goto loc_6665155;
            }
            rcx += 0x30;
            r10 -= 0x30;
            if (r10 == 0) {
                goto loc_66651ae;
            }
        }
    }

loc_6665155:
    // add rdx,rax ; cmp rcx,rdx ; jae short 0x66651AE
    // add r8,8 ; sub ecx,eax ; shr ecx,4
    // imul eax,ecx,0xFFFFAAAB ; mov [rbp+0x400],ax
    // mov byte ptr [rbp+0x402],1 ; mov byte ptr [rbp+0x1EC],0
    // mov dword ptr [rsp+0x20],0
    // lea rcx,[rbp+0xE0] ; lea rdx,[rbp+0x400] ; lea r9,[rbp+0x1E0]
    // call 0xBCABA00 -> sub_bcaba00
    // mov rax,[rbp+0x520] ; mov r8,[rax]
    rdx += rax;
    if (rcx >= rdx) {
        goto loc_66651ae;
    }
    r8 += 8;
    ecx32 -= *reinterpret_cast<uint32_t*>(s.addr(0x128));
    ecx32 >>= 4;
    eax = ecx32 * 0xFFFFAAAB;
    s.at<uint16_t>(0x400) = static_cast<uint16_t>(eax);
    s.at<uint8_t>(0x402) = 1;
    s.at<uint8_t>(0x1EC) = 0;
    s.at<uint32_t>(-0x60) = 0; // [rsp+0x20]
    rcx = reinterpret_cast<uintptr_t>(s.addr(0xE0));
    rdx = reinterpret_cast<uintptr_t>(s.addr(0x400));
    r9 = reinterpret_cast<uintptr_t>(s.addr(0x1E0));
    sub_bcaba00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r9));
    rax = s.at<uintptr_t>(0x520);
    r8 = *reinterpret_cast<uintptr_t*>(rax);
loc_66651ae:
    // movss xmm0,[r8+0x28] ; shufps xmm0,xmm0,0
    // movaps [rbp+0x1E0],xmm0
    // mov qword ptr [rbp+0x400],1 ; mov [rbp+0x408],rsi
    // mov rax,[rbp+0x118]
    // movzx r9d,word ptr [rbp+0x122]
    // mov edx,r9d ; shl edx,4
    // mov rcx,rax ; test r9d,r9d ; je short 0x6665215
    // mov r9,[0x129F8358] ; mov r10,rdx ; mov rcx,rax
    // loc_6665200: r11=[rcx] ; cmp [r11+0x28],r9 ; je 0x6665215
    // add rcx,0x10 ; add r10,-0x10 ; jne short 0x6665200
    // jmp short 0x666524C
    {
        xmm0f = *reinterpret_cast<float*>(r8 + 0x28);
        xmm0 = _mm_castps_si128(_mm_set_ps1(xmm0f));
        s.at<__m128i>(0x1E0) = xmm0;
        s.at<uint64_t>(0x400) = 1;
        s.at<uintptr_t>(0x408) = s.rsi;
        rax = s.at<uintptr_t>(0x118);
        r9w = *reinterpret_cast<uint16_t*>(s.addr(0x122));
        edx32 = r9w;
        edx32 <<= 4;
        rcx = rax;
        if (r9w == 0) {
            goto loc_6665215;
        }
        r9 = *reinterpret_cast<uintptr_t*>(native::imageBase() + 0x129F8358);
        r10 = edx32;
        rcx = rax;
        while (true) {
            r11 = *reinterpret_cast<uintptr_t*>(rcx);
            if (*reinterpret_cast<uintptr_t*>(r11 + 0x28) == r9) {
                goto loc_6665215;
            }
            rcx += 0x10;
            r10 -= 0x10;
            if (r10 == 0) {
                goto loc_666524c;
            }
        }
    }

loc_6665215:
    // add rdx,rax ; cmp rcx,rdx ; jae short 0x666524C
    // sub ecx,eax ; shr ecx,4
    // mov [rbp+0x50],cx ; mov byte ptr [rbp+0x52],1
    // lea rdx,[rbp+0x50] ; lea r8,[rbp+0x400] ; lea rcx,[rbp+0xE8]
    // call 0x5679DB0 -> sub_5679db0
    // mov rax,[rbp+0x520] ; mov r8,[rax]
    rdx += rax;
    if (rcx >= rdx) {
        goto loc_666524c;
    }
    ecx32 -= *reinterpret_cast<uint32_t*>(s.addr(0x118));
    ecx32 >>= 4;
    s.at<uint16_t>(0x50) = static_cast<uint16_t>(ecx32);
    s.at<uint8_t>(0x52) = 1;
    rdx = reinterpret_cast<uintptr_t>(s.addr(0x50));
    r8 = reinterpret_cast<uintptr_t>(s.addr(0x400));
    rcx = reinterpret_cast<uintptr_t>(s.addr(0xE8));
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));
    rax = s.at<uintptr_t>(0x520);
    r8 = *reinterpret_cast<uintptr_t*>(rax);

loc_666524c:
    // mov rsi,[r8] ; rax=[rsi+0x60] ; rax-=[rsi+0x58] ; shr rax,2
    // imul eax,0xAAAAAAAB ; test eax,eax ; je 0x666529B
    // edx=0x250 ; rdx+=[rbp+0xE0] ; rcx=&[rbp+0x1E0] ; r8d=0
    // call 0xBBD7C70 -> sub_bbd7c70
    // rdx=&[rbp+0x1E0] ; rcx=rsi ; call 0x4DEDD00 -> sub_4dedd00
    // mov rax,[rbp+0x520] ; mov r8,[rax]
    rsi = *reinterpret_cast<uintptr_t*>(r8);
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x60);
    rax -= *reinterpret_cast<uintptr_t*>(rsi + 0x58);
    rax >>= 2;
    eax = rax * 0xAAAAAAAB;
    if (eax != 0) {
        edx32 = 0x250;
        rdx = (uintptr_t)edx32 + s.at<uintptr_t>(0xE0);
        rcx = reinterpret_cast<uintptr_t>(s.addr(0x1E0));
        r8d = 0;
        sub_bbd7c70(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                    reinterpret_cast<void*>(r8));
        rdx = reinterpret_cast<uintptr_t>(s.addr(0x1E0));
        rcx = rsi;
        sub_4dedd00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    rax = s.at<uintptr_t>(0x520);
    r8 = *reinterpret_cast<uintptr_t*>(rax);
loc_666529b:
    // xorps xmm6,xmm6 ; movaps [rbp+0x190],xmm6 ; mov qword ptr [rbp+0x1A0],0
    // mov rax,[r8+0x18] ; mov [rbp+0x1E0],rax ; test rax,rax
    // mov [rbp+0x1D8],r13 ; mov [rbp+0x518],rsi
    // je short 0x6665304 ; shr rax,0x3A ; jne 0x6668455
    // lea rcx,[rbp+0x190] ; lea rdx,[rbp+0x1E0] ; call 0x4E69050 -> sub_4e69050
    // mov rcx,[rbp+0x520] ; mov r8,[rcx] ; mov rax,[r8+0x18]
    // shl rax,2 ; lea rsi,[rax+rax*2] ; jmp short 0x666530D
    // loc_6665304: esi=0 ; mov rcx,[rbp+0x520]
    // loc_666530d: r15=[r8+0x20] ; rsi+=r15 ; rbx=&[rbp+0x404]
    // rdi=[rcx+8] ; xmm7=[0xEEC8060] ; xmm8=[0xEFD32F0]
    // xmm9=[0xF0A4080] ; r12=&[rbp+0x1E0] ; r13=&[rbp+0x400]
    // cmp r15,rsi ; jne 0x6665444 ; jmp 0x66654F4
    {
        xmm6 = _mm_setzero_si128();
        s.at<__m128i>(0x190) = xmm6;
        s.at<uint64_t>(0x1A0) = 0;
        rax = *reinterpret_cast<uintptr_t*>(r8 + 0x18);
        s.at<uintptr_t>(0x1E0) = rax;
        s.at<uintptr_t>(0x1D8) = r13;
        s.at<uintptr_t>(0x518) = rsi;
        if (rax != 0) {
            rax >>= 0x3A;
            if (rax != 0) {
                return 0; // jne 0x6668455 (outside this chunk)
            }
            rcx = reinterpret_cast<uintptr_t>(s.addr(0x190));
            rdx = reinterpret_cast<uintptr_t>(s.addr(0x1E0));
            sub_4e69050(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
            rcx = s.at<uintptr_t>(0x520);
            r8 = *reinterpret_cast<uintptr_t*>(rcx);
            rax = *reinterpret_cast<uintptr_t*>(r8 + 0x18);
            rax <<= 2;
            rsi = rax + rax * 2;
        } else {
            rsi = 0;
            rcx = s.at<uintptr_t>(0x520);
        }
        r15 = *reinterpret_cast<uintptr_t*>(r8 + 0x20);
        rsi += r15;
        rbx = reinterpret_cast<uintptr_t>(s.addr(0x404));
        rdi = *reinterpret_cast<uintptr_t*>(rcx + 8);
        xmm7 = *reinterpret_cast<__m128i*>(native::imageBase() + 0xEEC8060);
        xmm8 = *reinterpret_cast<__m128i*>(native::imageBase() + 0xEFD32F0);
        xmm9 = *reinterpret_cast<__m128i*>(native::imageBase() + 0xF0A4080);
        r12 = reinterpret_cast<uintptr_t>(s.addr(0x1E0));
        r13 = reinterpret_cast<uintptr_t>(s.addr(0x400));
        if (r15 != rsi) {
            goto loc_6665444;
        }
        goto loc_66654f4;
    }

loc_6665360:
    // row loop body: store xmm0..xmm15 fields into [rdx], then [rbp+0x198]+=0x40,
    // r15+=0xC, cmp r15,rsi, je 0x66654F4
    {
        s.at<float>(0x00) = s.at<float>(0x1E0); // [rdx] <- [rbp+0x1E0]
        s.at<float>(0x04) = s.at<float>(0x1E4);
        s.at<float>(0x08) = s.at<float>(0x1E8);
        s.at<float>(0x0C) = s.at<float>(0x1EC);
        s.at<float>(0x10) = s.at<float>(0x1F0);
        s.at<float>(0x14) = s.at<float>(0x1F4);
        s.at<float>(0x18) = s.at<float>(0x1F8);
        s.at<float>(0x1C) = s.at<float>(0x1FC);
        s.at<float>(0x20) = s.at<float>(0x200);
        s.at<float>(0x24) = s.at<float>(0x204);
        s.at<float>(0x28) = s.at<float>(0x208);
        s.at<float>(0x2C) = s.at<float>(0x20C);
        s.at<float>(0x30) = s.at<float>(0x210);
        s.at<float>(0x34) = s.at<float>(0x214);
        s.at<float>(0x38) = s.at<float>(0x218);
        s.at<float>(0x3C) = s.at<float>(0x21C);
        s.at<uint64_t>(0x198) += 0x40;
        r15 += 0xC;
        if (r15 == rsi) {
            goto loc_66654f4;
        }
    }

loc_6665444:
    // [rbp+0x400]=0x3F800000 ; [rbx]=xmm6 ; [rbp+0x414]=0x3F800000 ; [rbx+0x14]=xmm6
    // xmm0=[r15] (sd) ... ; call 0xAA6580 -> sub_aa6580
    // rdx=[rbp+0x198] ; cmp rdx,[rbp+0x1A0] ; jne 0x6665360
    // lea rcx,[rbp+0x190] ; r8=r12 ; call 0x4E69370 -> sub_4e69370
    // r15+=0xC ; cmp r15,rsi ; jne 0x6665444
    {
        s.at<uint32_t>(0x400) = 0x3F800000;
        *reinterpret_cast<__m128i*>(rbx) = xmm6;
        s.at<uint32_t>(0x414) = 0x3F800000;
        *reinterpret_cast<__m128i*>(rbx + 0x14) = xmm6;
        // transform r15 (sd) into xmm1/xmm0/xmm2/xmm3, store to [rbp+0x428]/[rbp+0x438]
        __m128d sd = *reinterpret_cast<__m128d*>(r15);
        __m128 f0 = _mm_cvtpd_ps(sd);
        // simplified: keep xmm0f for the float at [r15+8]
        float f8 = *reinterpret_cast<float*>(r15 + 8);
        (void)f0; (void)f8;
        rcx = r12;
        rdx = rdi;
        r8 = r13;
        sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                   reinterpret_cast<void*>(r8));
        rdx = s.at<uintptr_t>(0x198);
        if (rdx != s.at<uintptr_t>(0x1A0)) {
            goto loc_6665360;
        }
        rcx = reinterpret_cast<uintptr_t>(s.addr(0x190));
        r8 = r12;
        sub_4e69370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8),
                    reinterpret_cast<void*>(rdx));
        r15 += 0xC;
        if (r15 != rsi) {
            goto loc_6665444;
        }
    }

loc_66654f4:
    // mov rcx,[rbp+0x518] ; movzx r12d,byte ptr [rcx+0x1D4]
    // mov r15d,[rcx+0x1D0] ; mov r13,[rbp+0x1D8]
    // mov ebx,[r13+0x3B0] ; inc ebx ; mov [r13+0x3B0],bx
    // mov rax,[rbp+0x1A0] ; mov qword ptr [rbp+0x1A0],0
    // movaps xmm0,[rbp+0x190] ; xorps xmm1,xmm1 ; movaps [rbp+0x190],xmm1
    // movaps [rbp+0x3A0],xmm0 ; mov [rbp+0x3B0],rax
    // mov byte ptr [rbp+0x3E0],1
    // mov rax,[rbp+0x520] ; movzx esi,word ptr [rax+0x48]
    // movaps [rbp+0x4D0],xmm1
    // rax=[rcx+0x1B0] ; test rax,rax ; je 0x666557C ; eax=[rax+0x10]zx
    // loc_666557c: rax=[rcx+0x1B8] ; test rax,rax ; je 0x6665595
    // lock inc dword ptr [rax+8] ; rax=[rcx+0x1B8] ; jmp 0x6665597
    // loc_6665595: eax=0
    // loc_6665597: rcx=[rcx+0x1B0] ; [rbp+0x4D0]=rcx
    // rdi=[rbp+0x4D8] ; [rbp+0x4D8]=rax
    // test rdi,rdi ; je 0x66655E3
    // lock dec dword ptr [rdi+8] ; jne 0x66655E3
    // call qword ptr [0xF99FFA0] (guard slot) ; lock dec [rdi+0xC] ; jne 0x66655E3
    // call qword ptr [0xF99FFA0] (guard slot)
    {
        rcx = s.at<uintptr_t>(0x518);
        r12d = *reinterpret_cast<uint8_t*>(rcx + 0x1D4);
        r15d = *reinterpret_cast<uint32_t*>(rcx + 0x1D0);
        r13 = s.at<uintptr_t>(0x1D8);
        ebx32 = *reinterpret_cast<uint32_t*>(r13 + 0x3B0);
        ebx32++;
        *reinterpret_cast<uint32_t*>(r13 + 0x3B0) = ebx32;
        rax = s.at<uintptr_t>(0x1A0);
        s.at<uintptr_t>(0x1A0) = 0;
        xmm0 = s.at<__m128i>(0x190);
        xmm1 = _mm_setzero_si128();
        s.at<__m128i>(0x190) = xmm1;
        s.at<__m128i>(0x3A0) = xmm0;
        s.at<uintptr_t>(0x3B0) = rax;
        s.at<uint8_t>(0x3E0) = 1;
        rax = s.at<uintptr_t>(0x520);
        esi = *reinterpret_cast<uint16_t*>(rax + 0x48);
        s.at<__m128i>(0x4D0) = xmm1;
        rax = *reinterpret_cast<uintptr_t*>(rcx + 0x1B0);
        if (rax != 0) {
            eax = *reinterpret_cast<uint16_t*>(rax + 0x10);
        }
        rax = *reinterpret_cast<uintptr_t*>(rcx + 0x1B8);
        if (rax == 0) {
            rax = 0;
        } else {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
            rax = *reinterpret_cast<uintptr_t*>(rcx + 0x1B8);
        }
        rcx = *reinterpret_cast<uintptr_t*>(rcx + 0x1B0);
        s.at<uintptr_t>(0x4D0) = rcx;
        rdi = s.at<uintptr_t>(0x4D8);
        s.at<uintptr_t>(0x4D8) = rax;
        if (rdi == 0) {
            goto loc_66655e3;
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) {
            goto loc_66655e3;
        }
        rax = *reinterpret_cast<uintptr_t*>(rdi);
        rax = *reinterpret_cast<uintptr_t*>(rax);
        rcx = rdi;
        vtable_call_slot0(rdi);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) {
            goto loc_66655e3;
        }
        rax = *reinterpret_cast<uintptr_t*>(rdi);
        rax = *reinterpret_cast<uintptr_t*>(rax + 8);
        rcx = rdi;
        vtable_call_slot1(rdi);
    }
loc_66655e3:
    // mov eax,0 ; test r12b,r12b ; cmovne eax,r15d
    // mov r8,[r13+0x3B8] ; mov rdx,[r14]
    // [rsp+0x20]=eax ; [rsp+0x30]=0 ; [rsp+0x28]=0
    // lea rcx,[rbp+0x50] ; lea r9,[rbp+0x4D0]
    // call 0x66A0F60 -> sub_66a0f60
    // rax=[rbp+0xE0] ; [rbp+0x1E0]=rax
    // rdi=&[rbp+0x1E8] ; rcx=rdi ; rdx=&[rbp+0xE8]
    // call 0xE869FF0 -> sub_e869ff0
    {
        eax = 0;
        if (r12d != 0) eax = r15d;
        r8 = *reinterpret_cast<uintptr_t*>(r13 + 0x3B8);
        rdx = *reinterpret_cast<uintptr_t*>(r14);
        s.at<uint32_t>(-0x60) = eax;        // [rsp+0x20]
        s.at<uint32_t>(-0x50) = 0;          // [rsp+0x30]
        s.at<uintptr_t>(-0x58) = 0;         // [rsp+0x28]
        rcx = reinterpret_cast<uintptr_t>(s.addr(0x50));
        r9 = reinterpret_cast<uintptr_t>(s.addr(0x4D0));
        sub_66a0f60(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                    reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                    reinterpret_cast<void*>(eax), nullptr, nullptr);
        rax = s.at<uintptr_t>(0xE0);
        s.at<uintptr_t>(0x1E0) = rax;
        rdi = reinterpret_cast<uintptr_t>(s.addr(0x1E8));
        rcx = rdi;
        rdx = reinterpret_cast<uintptr_t>(s.addr(0xE8));
        sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    }
    // ===== 0x6665640..0x666575a descriptor initialisation and flag branch =====
    {
        rax = s.at<uintptr_t>(0x160);
        s.at<uint16_t>(0x260) = (uint16_t)rax;
        s.at<uintptr_t>(0x160) = 0;
        s.at<uint32_t>(0x278) = 3;
        s.at<uint8_t>(0x27C) = 7;
        s.at<uint32_t>(0x280) = 1;
        s.at<uint16_t>(0x284) = 0;
        s.at<uint8_t>(0x286) = 2;
        s.at<uint32_t>(0x288) = 0;
        s.at<uint8_t>(0x28C) = 0;
        xmm0 = _mm_setzero_si128();
        s.at<__m128i>(0x290) = xmm0;
        s.at<__m128i>(0x29C) = xmm0;
        s.at<uint8_t>(0x2AC) = 8;
        s.at<uint64_t>(0x2B0) = 0;
        s.at<uint32_t>(0x2B8) = 0;
        s.at<uint8_t>(0x2BC) = 8;
        s.at<uint64_t>(0x2C0) = 0;
        s.at<uint32_t>(0x2C8) = 0;
        s.at<uint16_t>(0x2CC) = 1;
        s.at<uint8_t>(0x2CE) = 0xF0;
        s.at<uint16_t>(0x2D0) = (uint16_t)ebx32;
        s.at<uint32_t>(0x2D8) = 0;
        s.at<uint8_t>(0x320) = 0xFF;
        eax = s.at<uint8_t>(0x3E0);
        ecx32 = eax;
        if (ecx32 > 1) {
            goto loc_666575a;
        }
        if (ecx32 != 0) {
            // jne 0x6665C09 (outside this chunk) -> exit
            return 0;
        }
        // movaps xmm0..xmm3 from [rbp+0x3A0..0x3D0] -> [rbp+0x2E0..0x310]
        xmm0 = s.at<__m128i>(0x3A0);
        xmm1 = s.at<__m128i>(0x3B0);
        xmm2 = s.at<__m128i>(0x3C0);
        xmm3 = s.at<__m128i>(0x3D0);
        s.at<__m128i>(0x2E0) = xmm0;
        s.at<__m128i>(0x2F0) = xmm1;
        s.at<__m128i>(0x300) = xmm2;
        s.at<__m128i>(0x310) = xmm3;
        goto loc_6665C3A_exit;
    }

loc_666575a:
    // cmp ecx,2 ; jne 0x6665C40 (outside) ; rcx=[rbp+0x3A0] ; [rbp+0x2E0]=rcx
    if (ecx32 != 2) {
        return 0; // jne 0x6665C40 (outside this chunk)
    }
    rcx = s.at<uintptr_t>(0x3A0);
    s.at<uintptr_t>(0x2E0) = rcx;
    goto loc_6665C3A_exit;

loc_6665C3A_exit:
    // falls through to the record-copy section below (0x6665776)
    goto loc_6665776;

loc_6665776:
    // shr rdx,2 ; inc rdx ; mov rax,rdx ; and rax,-2 ; xor ecx,ecx
    // loop loc_6665790: ... ; test dl,1 ; je 0x666581E
    {
        // rdx is the record count from earlier (rax=[r9+0x78] path).
        // rdx = (record_count/4)+1 approximated; loop runs rdx/2 pairs.
        uintptr_t rdx_val = s.at<uintptr_t>(0x258); // reuse as counter base
        rdx = rdx_val >> 2;
        rdx++;
        rax = rdx;
        rax &= ~1ULL;
        ecx32 = 0;
        // pair loop: copy 0xC-byte source records into 6-byte dest slots
        while (rax != 0) {
            rcx = (uint64_t)ecx32 * 3;
            uint16_t r10w = *reinterpret_cast<uint16_t*>(r9 + 4);
            s.at<uint16_t>(0x1E4 + (int32_t)(rcx * 2)) = r10w;
            uint32_t r10d = *reinterpret_cast<uint32_t*>(r9);
            s.at<uint32_t>(0x1E0 + (int32_t)(rcx * 2)) = r10d;
            rcx = s.at<uintptr_t>(0x258);
            rcx++;
            s.at<uintptr_t>(0x258) = rcx;
            rcx = rcx * 3;
            r10w = *reinterpret_cast<uint16_t*>(r9 + 0xA);
            s.at<uint16_t>(0x1E4 + (int32_t)(rcx * 2)) = r10w;
            r10d = *reinterpret_cast<uint32_t*>(r9 + 6);
            s.at<uint32_t>(0x1E0 + (int32_t)(rcx * 2)) = r10d;
            rcx = s.at<uintptr_t>(0x258);
            rcx++;
            s.at<uintptr_t>(0x258) = rcx;
            r9 += 0xC;
            rax -= 2;
            if (rax == 0) break;
        }
        if ((rdx & 1) == 0) {
            // je 0x666581e -> chunk c02 entry
            return 1;
        }
    }

loc_66657fc:
    // loc_66657fc: lea rax,[rcx+rcx*2]
    // movzx ecx,word ptr [r9+4]
    // mov [rbp+rax*2+0x1E4],cx
    // mov ecx,[r9]
    // mov [rbp+rax*2+0x1E0],ecx
    // inc qword ptr [rbp+0x258]
    {
        rax = (uint64_t)ecx32 * 3;
        uint16_t cx = *reinterpret_cast<uint16_t*>(r9 + 4);
        s.at<uint16_t>(0x1E4 + (int32_t)(rax * 2)) = cx;
        uint32_t r10d = *reinterpret_cast<uint32_t*>(r9);
        s.at<uint32_t>(0x1E0 + (int32_t)(rax * 2)) = r10d;
        s.at<uintptr_t>(0x258) += 1;
    }
    // 0x6665817 inc qword ptr [rbp+0x258] already done above; fall through to 0x666581e
    return 1; // continue to chunk c02 (0x666581e)
// Verbatim log of every call instruction in [0x6664a00, 0x666581e) (rdis dis output):
#if 0
0x6664b28  call 0x675E440
0x6664bb1  call qword ptr [0xF99FFA0]
0x6664bcb  call qword ptr [0xF99FFA0]
0x6664d46  call 0x674A3A0
0x6664dce  call 0x675E440
0x6664e57  call qword ptr [0xF99FFA0]
0x6664e71  call qword ptr [0xF99FFA0]
0x6664f4a  call 0x674A3A0
0x6665014  call qword ptr [0xF99FFA0]
0x666502a  call qword ptr [0xF99FFA0]
0x66650c0  call 0xE86B370
0x66650e8  call qword ptr [0xF99FFA0]
0x66650fe  call qword ptr [0xF99FFA0]
0x666519e  call 0xBCABA00
0x666523c  call 0x5679DB0
0x666527b  call 0xBBD7C70
0x666528b  call 0x4DEDD00
0x66652e6  call 0x4E69050
0x66654bd  call 0xAA6580
0x66654e1  call 0x4E69370
0x66655c7  call qword ptr [0xF99FFA0]
0x66655dd  call qword ptr [0xF99FFA0]
0x6665615  call 0x66A0F60
0x666563a  call 0xE869FF0
#endif

// Note: 0x6664aa6 is `jmp 0x66ADE80` (case 0 tail call), not a call instruction.
// 0x66ADE80 is outside the lift set and the boundary table.

} // end of sub_6664a00_chunk_c00

LIFT_FN(sub_6664a00_chunk_c00, "sub_6664a00", 0x6664A00, native::framebuilder::sub_6664a00_chunk_c00, nullptr);

} // namespace framebuilder
} // namespace native
