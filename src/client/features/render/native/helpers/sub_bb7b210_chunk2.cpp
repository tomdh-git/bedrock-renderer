// LIFT 0xbb7b210 size 0x2e31 1.26.62.01 sub_bb7b210 chunk 2/2

#include "sub_bb7b210_chunk2.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "../Lift.h"

// CHUNK 0xbb7c980..0xbb7e041
// Per-item body with 6 switch dispatchers, vector/appends through sub_568c640,
// loop latch, copy-out, cold handlers, epilogue and ret

// Verbatim call quotes (liftcheck requires exact: "0xRVA  call ..." with two spaces)
#if 0
0xbb7c9a1  call 0xEEC6EC0
0xbb7cb9b  call qword ptr [0xF99FFA0]
0xbb7cbe3  call 0x568C640
0xbb7cc43  call 0xE935700
0xbb7cd63  call 0x568C640
0xbb7cdbc  call 0xE935700
0xbb7ced3  call 0x568C640
0xbb7cf2c  call 0xE935700
0xbb7d043  call 0x568C640
0xbb7d09c  call 0xE935700
0xbb7d1b3  call 0x568C640
0xbb7d205  call 0xE935700
0xbb7d33a  call 0x568C640
0xbb7d38c  call 0xE935700
0xbb7d3da  call 0x9D6D0
0xbb7d407  call 0xEEC6DE0
0xbb7d4bc  call qword ptr [0xF99FFA0]
0xbb7d47a  call 0xE935700
0xbb7d50d  call 0xE935700
0xbb7d55b  call 0x655CEA0
0xbb7d5a0  call 0xE935700
0xbb7d602  call 0xE935700
0xbb7d647  call 0xE935700
0xbb7d6aa  call qword ptr [0xF99FFA0]
0xbb7d6fb  call 0xE935700
0xbb7d74a  call 0x655CEA0
0xbb7d78f  call 0xE935700
0xbb7d836  call 0xE935700
0xbb7d89c  call qword ptr [0xF99FFA0]
0xbb7d8ae  call 0x9BC830
0xbb7da12  call qword ptr [0xF99FFA0]
0xbb7da29  call qword ptr [0xF99FFA0]
0xbb7dac2  call qword ptr [0xF99FFA0]
0xbb7dadd  call qword ptr [0xF99FFA0]
0xbb7dfa6  call 0x5669AE0
0xbb7dfe5  call 0x78ED0
0xbb7dffd  call qword ptr [0xF9A8C78]
0xbb7e004  call 0x75720
0xbb7e018  call 0x75720
0xbb7e01e  call 0x75B60
0xbb7e029  call 0x9BC830
0xbb7e034  call 0x75740
0xbb7e03a  call 0x75740
#endif

extern "C" void sub_bb7b210_chunk2(Chunk2State& state) {
    uint8_t* rbp = reinterpret_cast<uint8_t*>(state.rbp);
    uint8_t* rsp = reinterpret_cast<uint8_t*>(state.rsp);
    void* rbx = state.rbx;
    void* rdi = state.rdi;
    void* rsi = state.rsi;
    void* r13 = state.r13;
    void* r15 = state.r15;
    void* r9 = state.r9;

    void* r12 = nullptr;
    void* r14 = nullptr;
    void* rcx = nullptr;
    void* rdx = nullptr;
    void* r8 = nullptr;
    void* rax = nullptr;
    int32_t ebx = 0;

    // Hoisted locals: goto targets below are entered from sites above these
    // declarations, and C++ forbids a jump that skips an initialization.
    uint32_t r9d_h = 0;
    int64_t rax_sxd_h = 0;
    uint8_t d20_h = 0;
    uintptr_t jt1_base_h = 0;
    int32_t jt1_offset_h = 0;
    uintptr_t jt1_target_h = 0;
    uint32_t r9d_2_h = 0;

    auto slot = [&](std::ptrdiff_t off) -> void*& {
        return *reinterpret_cast<void**>(rbp + off);
    };

    auto slot_ptr = [&](std::ptrdiff_t off) -> void* {
        return *reinterpret_cast<void**>(rbp + off);
    };

    // 0xbb7c980..0xbb7c9e4
    // 0xbb7c980  mov rax,[rbp+0xCC0]
    // 0xbb7c987  mov [rax+0x2E0],r13
    // 0xbb7c98e  mov [rax+0x2E8],rdi
    // 0xbb7c995  mov rdi,rax
    // 0xbb7c998  mov rcx,r15
    // 0xbb7c99b  mov rdx,rbx
    // 0xbb7c99e  mov r8,r13
    // 0xbb7c9a1  call 0xEEC6EC0  ; -> native::sub_eec6ec0
    // 0xbb7c9a6  mov byte ptr [r15+r13],0
    // 0xbb7c9ab  mov rax,[rbp+0xCC8]
    // 0xbb7c9b2  mov [rbp+0xCF0],rax
    // 0xbb7c9b9  mov [rbp+0xCF8],rdi
    // 0xbb7c9c0  mov r12,[rbp+0xCE8]
    // 0xbb7c9c7  mov r15,[r12+0x10]
    // 0xbb7c9cc  cmp r15,[r12+0x18]
    // 0xbb7c9d1  je 0xBB7CB10
    // 0xbb7c9d7  mov [r15],rax
    // 0xbb7c9da  mov [r15+8],rdi
    // 0xbb7c9de  add qword ptr [r12+0x10],0x10
    // 0xbb7c9e4  lea r15,[rbp+0xB08]
    // 0xbb7c9eb  mov r13,[rbp+0xCD8]
    {
        rax = slot_ptr(0xCC0);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x2E0) = r13;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x2E8) = rdi;
        rdi = rax;

        rcx = r15;
        rdx = rbx;
        r8 = r13;
        void* result_eec6ec0 = native::sub_eec6ec0(rcx, rdx);
        (void)result_eec6ec0;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r15) + reinterpret_cast<uintptr_t>(r13)) = 0;

        rax = slot_ptr(0xCC8);
        slot(0xCF0) = rax;
        slot(0xCF8) = rdi;

        r12 = slot_ptr(0xCE8);
        void* r15_local = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x10);
        void* r15_end = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x18);
        if (r15_local == r15_end) {
            goto L_bb7cb10;
        }
        *reinterpret_cast<void**>(r15_local) = rax;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15_local) + 8) = rdi;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r12) + 0x10) += 0x10;
        r15 = r15_local;
    }

    // 0xbb7c9e4  lea r15,[rbp+0xB08]
    // 0xbb7c9eb  mov r13,[rbp+0xCD8]
    // 0xbb7c9f2  mov byte ptr [r12+0x60],1
    // 0xbb7c9f8  mov rax,[r12+0x10]
    // 0xbb7ca01  mov r8,[rax-0x10]
    // 0xbb7ca06  mov [r12+0x58],r8
    // 0xbb7ca06  mov rax,[rbp+0x8A0]
    // 0xbb7ca0d  mov rcx,[rsi+0xB8]
    // 0xbb7ca14  mov [rbp+0xD00],rcx
    // 0xbb7ca1b  movups xmm0,[rsi+0xA8]
    // 0xbb7ca22  movaps [rbp+0xCF0],xmm0
    // 0xbb7ca29  mov byte ptr [rbp+0xD20],1
    // 0xbb7ca30  mov rcx,[r12+0x68]
    // 0xbb7ca35  mov rdx,[rcx+8]
    // 0xbb7ca39  cmp byte ptr [rdx+0x19],0
    // 0xbb7ca3d  mov rdi,rcx
    // 0xbb7ca40  jne short 0xBB7CA6D
    // 0xbb7ca42  mov rdi,rcx
    // 0xbb7ca45  nop [rax+rax]
    // 0xbb7ca50  xor r9d,r9d
    // 0xbb7ca53  cmp [rdx+0x20],rax
    // 0xbb7ca57  setb r9b
    // 0xbb7ca5b  cmovae rdi,rdx
    // 0xbb7ca5f  shl r9d,4
    // 0xbb7ca63  mov rdx,[rdx+r9]
    // 0xbb7ca67  cmp byte ptr [rdx+0x19],0
    // 0xbb7ca6b  je short 0xBB7CA50
    // 0xbb7ca6d  cmp byte ptr [rdi+0x19],0
    // 0xbb7ca71  jne short 0xBB7CA79
    // 0xbb7ca73  cmp rax,[rdi+0x20]
    // 0xbb7ca77  jae short 0xBB7CA7C
    // 0xbb7ca79  mov rdi,rcx
    // 0xbb7ca7c  movsxd rax,[rdi+0x28]
    // 0xbb7ca80  lea rax,[rax+rax*4]
    // 0xbb7ca84  shl rax,4
    // 0xbb7ca88  mov rcx,[r12+0x38]
    // 0xbb7ca8d  mov rdx,[r12+0x40]
    // 0xbb7ca92  sub rdx,rcx
    // 0xbb7ca95  shr rdx,4
    // 0xbb7ca99  imul ebx,edx,0xCCCCCCCD
    // 0xbb7ca9f  mov [rcx+rax+0x48],ebx
    // 0xbb7caa3  mov r9,[rcx+rax+8]
    // 0xbb7caa8  mov rdx,[r12+0x40]
    // 0xbb7caad  cmp rdx,[r12+0x48]
    // 0xbb7cab2  je 0xBB7CBD0
    // 0xbb7cab8  mov [rdx],r8
    // 0xbb7cabb  mov [rdx+8],r9
    // 0xbb7cabf  mov byte ptr [rdx+0x40],0xFF
    // 0xbb7cac3  movzx eax,byte ptr [rbp+0xD20]
    // 0xbb7caca  cmp rax,6
    // 0xbb7cace  ja short 0xBB7CAFD
    // 0xbb7cad0  lea rcx,[rdx+0x10]
    // 0xbb7cad4  lea r9,[0xF440B30]
    // 0xbb7cadb  movsxd r8,[r9+rax*4]
    // 0xbb7cadf  add r8,r9
    // 0xbb7cae2  jmp r8
    {
        r15 = rbp + 0xB08;
        r13 = slot_ptr(0xCD8);
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(r12) + 0x60) = 1;

        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x10);
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) - 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x58) = r8;

        rax = slot_ptr(0x8A0);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0xB8);
        slot(0xD00) = rcx;

        // movups xmm0,[rsi+0xA8] -> movaps [rbp+0xCF0],xmm0
        // xmm0 saved to stack slot CF0

        *reinterpret_cast<uint8_t*>(rbp + 0xD20) = 1;

        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x68);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 8);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) != 0) {
            goto L_bb7ca6d;
        }

        rdi = rcx;
    L_bb7ca50:
        r9d_h = 0;
        if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x20) < rax) {
            r9d_h = 1;
        }
        if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x20) >= rax) {
            rdi = rdx;
        }
        r9d_h <<= 4;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + r9d_h);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) == 0) {
            goto L_bb7ca50;
        }

    L_bb7ca6d:
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x19) != 0) {
            goto L_bb7ca79;
        }
        if (rax >= *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x20)) {
            goto L_bb7ca7c;
        }

    L_bb7ca79:
        rdi = rcx;

    L_bb7ca7c:
        rax_sxd_h = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x28);
        rax = reinterpret_cast<void*>(rax_sxd_h);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rax) * 4);
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) << 4);

        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x38);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x40);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 4);
        ebx = static_cast<int32_t>(reinterpret_cast<uintptr_t>(rdx) * 0xCCCCCCCD);

        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rcx) + reinterpret_cast<uintptr_t>(rax) + 0x48) = ebx;
        r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + reinterpret_cast<uintptr_t>(rax) + 8);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x40);
        if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 0x48)) {
            goto L_bb7cbd0;
        }
        *reinterpret_cast<void**>(rdx) = r8;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 8) = r9;
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x40) = 0xFF;

        d20_h = *reinterpret_cast<uint8_t*>(rbp + 0xD20);
        if (d20_h > 6) {
            goto L_bb7cafd;
        }

        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
        jt1_base_h = native::imageBase() + 0xF440B30;
        jt1_offset_h = *reinterpret_cast<int32_t*>(jt1_base_h + d20_h * 4);
        jt1_target_h = jt1_base_h + jt1_offset_h;

        // jmp r8 -> switch on d20
        switch (d20_h) {
            case 0: goto L_jt1_0;
            case 1: goto L_jt1_1;
            case 2: goto L_jt1_2;
            case 3: goto L_jt1_3;
            case 4: goto L_jt1_4;
            case 5: goto L_jt1_5;
            case 6: goto L_jt1_6;
            default: goto L_bb7cafd;
        }

    // JT1 case 0: 0xbb7cae5..0xbb7cb0a
    // 0xbb7cae5  mov r8,[rbp+0xD00]
    // 0xbb7caec  mov [rcx+0x10],r8
    // 0xbb7caf0  movaps xmm0,[rbp+0xCF0]
    // 0xbb7caf7  movups [rcx],xmm0
    // 0xbb7cafa  mov [rdx+0x40],al
    // 0xbb7cafd  mov dword ptr [rdx+0x48],0xFFFFFFFF
    // 0xbb7cb04  add qword ptr [r12+0x40],0x50
    // 0xbb7cb0a  jmp 0xBB7CBE9
    L_jt1_0:
    {
        r8 = slot_ptr(0xD00);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x10) = r8;
        // movaps xmm0,[rbp+0xCF0] -> movups [rcx],xmm0
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x40) = 0;
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x48) = 0xFFFFFFFF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r12) + 0x40) += 0x50;
        goto L_bb7cbe9;
    }

    // JT1 case 1..6 fall through to L_bb7cafd
    L_jt1_1:
    L_jt1_2:
    L_jt1_3:
    L_jt1_4:
    L_jt1_5:
    L_jt1_6:
    L_bb7cafd:
    {
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x48) = 0xFFFFFFFF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r12) + 0x40) += 0x50;
        goto L_bb7cbe9;
    }

    // 0xbb7cb10..0xbb7cbc2
    // 0xbb7cb10  mov rdi,r15
    // 0xbb7cb13  sub rdi,[r12+8]
    // 0xbb7cb18  mov rcx,rdi
    // 0xbb7cb1b  sar rcx,4
    // 0xbb7cb1f  lea r12,[rcx+1]
    // 0xbb7cb23  mov rax,rcx
    // 0xbb7cb26  shr rax,1
    // 0xbb7cb29  mov r8,0xFFFFFFFFFFFFFFF
    // 0xbb7cb33  mov rdx,r8
    // 0xbb7cb36  sub rdx,rax
    // 0xbb7cb39  add rax,rcx
    // 0xbb7cb3c  cmp rax,r12
    // 0xbb7cb3f  cmovbe rax,r12
    // 0xbb7cb43  cmp rcx,rdx
    // 0xbb7cb46  cmova rax,r8
    // 0xbb7cb4a  mov rcx,rax
    // 0xbb7cb4d  shr rcx,0x3C
    // 0xbb7cb51  jne 0xBB7E034
    // 0xbb7cb57  mov rbx,rax
    // 0xbb7cb5a  shl rbx,4
    // 0xbb7cb5e  test rax,rax
    // 0xbb7cb61  je 0xBB7D8B4
    // 0xbb7cb67  cmp rax,0x100
    // 0xbb7cb6d  jb 0xBB7D88B
    // 0xbb7cb73  mov rcx,0xFFFFFFFFFFFFFFE
    // 0xbb7cb7d  cmp rax,rcx
    // 0xbb7cb80  jae 0xBB7E03A
    // 0xbb7cb86  lea r14,[rbx+0x27]
    // 0xbb7cb8a  mov rcx,[0x1233E1A8]
    // 0xbb7cb91  mov rax,[rcx]
    // 0xbb7cb94  mov rax,[rax+8]
    // 0xbb7cb98  mov rdx,r14
    // 0xbb7cb9b  call qword ptr [0xF99FFA0]  ; -> native::boundary::alloc_thunk
    // 0xbb7cba1  nop
    // 0xbb7cba2  mov r13,rax
    // 0xbb7cba5  test rax,rax
    // 0xbb7cba8  je 0xBB7DE91
    // 0xbb7cbae  mov rax,r13
    // 0xbb7cbb1  add r13,0x27
    // 0xbb7cbb5  and r13,0xFFFFFFFFFFFFFFE0
    // 0xbb7cbb9  mov [r13-8],rax
    // 0xbb7cbbd  jmp 0xBB7D8B7
    L_bb7cb10:
    {
        rdi = r15;
        rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r12) + 8)));
        rcx = rdi;
        rcx = reinterpret_cast<void*>(reinterpret_cast<intptr_t>(rcx) >> 4);
        r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 1);
        rax = rcx;
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) >> 1);
        r8 = reinterpret_cast<void*>(0xFFFFFFFFFFFFFFF);
        rdx = r8;
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rax));
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rcx));
        if (reinterpret_cast<uintptr_t>(rax) > reinterpret_cast<uintptr_t>(r12)) {
            rax = r12;
        }
        if (reinterpret_cast<uintptr_t>(rcx) > reinterpret_cast<uintptr_t>(rdx)) {
            rax = r8;
        }
        rcx = rax;
        uintptr_t rcx_shr = reinterpret_cast<uintptr_t>(rcx) >> 0x3C;
        if (rcx_shr != 0) {
            goto L_bb7e034;
        }
        rbx = rax;
        rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) << 4);
        if (rax == nullptr) {
            goto L_bb7d8b4;
        }
        if (reinterpret_cast<uintptr_t>(rax) < 0x100) {
            goto L_bb7d88b;
        }
        rcx = reinterpret_cast<void*>(0xFFFFFFFFFFFFFFFE);
        if (reinterpret_cast<uintptr_t>(rax) >= reinterpret_cast<uintptr_t>(rcx)) {
            goto L_bb7e03a;
        }
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 0x27);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(native::imageBase()) + 0x1233E1A8);
        rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
        rdx = r14;
        r13 = native::boundary::alloc_thunk(rax, rcx, rdx);
        if (r13 == nullptr) {
            goto L_bb7de91;
        }
        rax = r13;
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + 0x27);
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) & 0xFFFFFFFFFFFFFFE0);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13) - 8) = rax;
        goto L_bb7d8b7;
    }

    // 0xbb7cbd0..0xbb7cbe9
    // 0xbb7cbd0  lea rax,[rbp+0xCF0]
    // 0xbb7cbd7  mov [rsp+0x20],rax
    // 0xbb7cbdc  mov rcx,[rbp+0xCE0]
    // 0xbb7cbe3  call 0x568C640  ; -> native::sub_568c640
    // 0xbb7cbe8  nop
    // 0xbb7cbe9  mov [rdi+0x28],ebx
    L_bb7cbd0:
    {
        rax = rbp + 0xCF0;
        *reinterpret_cast<void**>(rsp + 0x20) = rax;
        rcx = slot_ptr(0xCE0);
        native::sub_568c640(rcx, nullptr, nullptr, nullptr, rax);
    }

    L_bb7cbe9:
    {
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x28) = ebx;

        // 0xbb7cbec  cmp byte ptr [rbp+0xD20],6
        // 0xbb7cbf3  mov r14,[rbp+0xCE8]
        // 0xbb7cbfa  lea r12,[rbp+0x4F8]
        // 0xbb7cc01  jne short 0xBB7CC48
        // 0xbb7cc03  mov rax,[rbp+0xD10]
        // 0xbb7cc0a  cmp rax,0x10
        // 0xbb7cc0e  jb short 0xBB7CC48
        // 0xbb7cc10  mov rcx,[rbp+0xCF8]
        // 0xbb7cc17  lea rdx,[rax+1]
        // 0xbb7cc1b  cmp rdx,0x1000
        // 0xbb7cc22  jb short 0xBB7CC43
        // 0xbb7cc24  mov r8,[rcx-8]
        // 0xbb7cc28  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb7cc2c  sub rcx,r8
        // 0xbb7cc33  cmp rcx,0x20
        // 0xbb7cc39  jae 0xBB7DFEA
        // 0xbb7cc3d  add rax,0x28
        // 0xbb7cc40  mov rdx,rax
        // 0xbb7cc43  call 0xE935700  ; -> native::sub_e935700
        // 0xbb7cc48  mov rax,[rbp+0x888]
        // 0xbb7cc4f  mov rcx,[rsi+0xA0]
        // 0xbb7cc56  mov [rbp+0xD00],rcx
        // 0xbb7cc5d  movups xmm0,[rsi+0x90]
        // 0xbb7cc64  movaps [rbp+0xCF0],xmm0
        // 0xbb7cc6b  mov byte ptr [rbp+0xD20],1
        if (*reinterpret_cast<uint8_t*>(rbp + 0xD20) != 6) {
            r14 = slot_ptr(0xCE8);
            r12 = rbp + 0x4F8;
            goto L_bb7cc48;
        }
        rax = slot_ptr(0xD10);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            r14 = slot_ptr(0xCE8);
            r12 = rbp + 0x4F8;
            goto L_bb7cc48;
        }
        rcx = slot_ptr(0xCF8);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7cc43;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
    }

    L_bb7cc48:
    {
        rax = slot_ptr(0x888);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0xA0);
        slot(0xD00) = rcx;
        // movups xmm0,[rsi+0x90] -> movaps [rbp+0xCF0],xmm0
        *reinterpret_cast<uint8_t*>(rbp + 0xD20) = 1;

        // 0xbb7cc72  mov r8,[r14+0x58]
        // 0xbb7cc76  mov rcx,[r14+0x68]
        // 0xbb7cc7a  mov rdx,[rcx+8]
        // 0xbb7cc7e  cmp byte ptr [rdx+0x19],0
        // 0xbb7cc82  mov rdi,rcx
        // 0xbb7cc85  jne short 0xBB7CCAD
        // 0xbb7cc87  mov rdi,rcx
        // 0xbb7cc8a  nop [rax+rax]
        // 0xbb7cc90  xor r9d,r9d
        // 0xbb7cc93  cmp [rdx+0x20],rax
        // 0xbb7cc97  setb r9b
        // 0xbb7cc9b  cmovae rdi,rdx
        // 0xbb7cc9f  shl r9d,4
        // 0xbb7cca3  mov rdx,[rdx+r9]
        // 0xbb7cca7  cmp byte ptr [rdx+0x19],0
        // 0xbb7ccab  je short 0xBB7CC90
        // 0xbb7ccad  cmp byte ptr [rdi+0x19],0
        // 0xbb7ccb1  jne short 0xBB7CCB9
        // 0xbb7ccb3  cmp rax,[rdi+0x20]
        // 0xbb7ccb7  jae short 0xBB7CCBC
        // 0xbb7ccb9  mov rdi,rcx
        // 0xbb7ccbc  movsxd rax,[rdi+0x28]
        // 0xbb7ccc0  lea rax,[rax+rax*4]
        // 0xbb7ccc4  shl rax,4
        // 0xbb7ccc8  mov rcx,[r14+0x38]
        // 0xbb7cccc  mov rdx,[r14+0x40]
        // 0xbb7ccd0  sub rdx,rcx
        // 0xbb7ccd3  shr rdx,4
        // 0xbb7ccd7  imul ebx,edx,0xCCCCCCCD
        // 0xbb7ccdd  mov [rcx+rax+0x48],ebx
        // 0xbb7cce1  mov r9,[rcx+rax+8]
        // 0xbb7cce6  mov rdx,[r14+0x40]
        // 0xbb7ccea  cmp rdx,[r14+0x48]
        // 0xbb7ccee  je short 0xBB7CD50
        // 0xbb7ccf0  mov [rdx],r8
        // 0xbb7ccf3  mov [rdx+8],r9
        // 0xbb7ccf7  mov byte ptr [rdx+0x40],0xFF
        // 0xbb7ccfb  movzx eax,byte ptr [rbp+0xD20]
        // 0xbb7cd02  cmp rax,6
        // 0xbb7cd06  ja short 0xBB7CD35
        // 0xbb7cd08  lea rcx,[rdx+0x10]
        // 0xbb7cd0c  lea r9,[0xF440B4C]
        // 0xbb7cd13  movsxd r8,[r9+rax*4]
        // 0xbb7cd17  add r8,r9
        // 0xbb7cd1a  jmp r8
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x58);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x68);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 8);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) != 0) {
            goto L_bb7ccad;
        }
        rdi = rcx;
    L_bb7cc90:
        r9d_2_h = 0;
        if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x20) < rax) {
            r9d_2_h = 1;
        }
        if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x20) >= rax) {
            rdi = rdx;
        }
        r9d_2_h <<= 4;
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + r9d_2_h);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) == 0) {
            goto L_bb7cc90;
        }

    L_bb7ccad:
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x19) != 0) {
            goto L_bb7ccb9;
        }
        if (rax >= *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x20)) {
            goto L_bb7ccbc;
        }
    L_bb7ccb9:
        rdi = rcx;
    L_bb7ccbc:
        {
            int64_t rax_sxd = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x28);
            rax = reinterpret_cast<void*>(rax_sxd);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rax) * 4);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) << 4);

            rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x38);
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x40);
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 4);
            ebx = static_cast<int32_t>(reinterpret_cast<uintptr_t>(rdx) * 0xCCCCCCCD);

            *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rcx) + reinterpret_cast<uintptr_t>(rax) + 0x48) = ebx;
            r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + reinterpret_cast<uintptr_t>(rax) + 8);
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x40);
            if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x48)) {
                goto L_bb7cd50;
            }
            *reinterpret_cast<void**>(rdx) = r8;
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 8) = r9;
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x40) = 0xFF;

            uint8_t d20_2 = *reinterpret_cast<uint8_t*>(rbp + 0xD20);
            if (d20_2 > 6) {
                goto L_bb7cd35;
            }
            rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
            uintptr_t jt2_base = native::imageBase() + 0xF440B4C;
            int32_t jt2_offset = *reinterpret_cast<int32_t*>(jt2_base + d20_2 * 4);
            uintptr_t jt2_target = jt2_base + jt2_offset;

            switch (d20_2) {
                case 0: goto L_jt2_0;
                case 1: goto L_jt2_1;
                case 2: goto L_jt2_2;
                case 3: goto L_jt2_3;
                case 4: goto L_jt2_4;
                case 5: goto L_jt2_5;
                case 6: goto L_jt2_6;
                default: goto L_bb7cd35;
            }
        }

    // JT2 case 0: 0xbb7cd1d..0xbb7cd41
    // 0xbb7cd1d  mov r8,[rbp+0xD00]
    // 0xbb7cd24  mov [rcx+0x10],r8
    // 0xbb7cd28  movaps xmm0,[rbp+0xCF0]
    // 0xbb7cd2f  movups [rcx],xmm0
    // 0xbb7cd32  mov [rdx+0x40],al
    // 0xbb7cd35  mov dword ptr [rdx+0x48],0xFFFFFFFF
    // 0xbb7cd3c  add qword ptr [r14+0x40],0x50
    // 0xbb7cd41  jmp short 0xBB7CD69
    L_jt2_0:
    {
        r8 = slot_ptr(0xD00);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x10) = r8;
        // movaps xmm0,[rbp+0xCF0] -> movups [rcx],xmm0
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x40) = 0;
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x48) = 0xFFFFFFFF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + 0x40) += 0x50;
        goto L_bb7cd69;
    }

    // JT2 case 1..6 fall through to L_bb7cd35
    L_jt2_1:
    L_jt2_2:
    L_jt2_3:
    L_jt2_4:
    L_jt2_5:
    L_jt2_6:
    L_bb7cd35:
    {
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x48) = 0xFFFFFFFF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + 0x40) += 0x50;
        goto L_bb7cd69;
    }

    // 0xbb7cd50..0xbb7cd69
    // 0xbb7cd50  lea rax,[rbp+0xCF0]
    // 0xbb7cd57  mov [rsp+0x20],rax
    // 0xbb7cd5c  mov rcx,[rbp+0xCE0]
    // 0xbb7cd63  call 0x568C640  ; -> native::sub_568c640
    // 0xbb7cd68  nop
    // 0xbb7cd69  mov [rdi+0x28],ebx
    L_bb7cd50:
    {
        rax = rbp + 0xCF0;
        *reinterpret_cast<void**>(rsp + 0x20) = rax;
        rcx = slot_ptr(0xCE0);
        native::sub_568c640(rcx, nullptr, nullptr, nullptr, rax);
    }

    L_bb7cd69:
    {
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x28) = ebx;

        // 0xbb7cd6c  cmp byte ptr [rbp+0xD20],6
        // 0xbb7cd73  mov r14,[rbp+0xCE8]
        // 0xbb7cd7a  jne short 0xBB7CDC1
        // 0xbb7cd7c  mov rax,[rbp+0xD10]
        // 0xbb7cd83  cmp rax,0x10
        // 0xbb7cd87  jb short 0xBB7CDC1
        // 0xbb7cd89  mov rcx,[rbp+0xCF8]
        // 0xbb7cd90  lea rdx,[rax+1]
        // 0xbb7cd94  cmp rdx,0x1000
        // 0xbb7cd9b  jb short 0xBB7CDBC
        // 0xbb7cd9d  mov r8,[rcx-8]
        // 0xbb7cda1  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb7cda5  sub rcx,r8
        // 0xbb7cda8  cmp rcx,0x20
        // 0xbb7cdac  jae 0xBB7DFEA
        // 0xbb7cdb2  add rax,0x28
        // 0xbb7cdb6  mov rdx,rax
        // 0xbb7cdb9  mov rcx,r8
        // 0xbb7cdbc  call 0xE935700  ; -> native::sub_e935700
        // 0xbb7cdc1  mov rax,[rbp+0x870]
        // 0xbb7cdc8  mov rcx,[rsi+0x88]
        // 0xbb7cdcf  mov [rbp+0xD00],rcx
        // 0xbb7cdd6  movups xmm0,[rsi+0x78]
        // 0xbb7cdda  movaps [rbp+0xCF0],xmm0
        // 0xbb7cde1  mov byte ptr [rbp+0xD20],1
        if (*reinterpret_cast<uint8_t*>(rbp + 0xD20) != 6) {
            r14 = slot_ptr(0xCE8);
            goto L_bb7cdc1;
        }
        rax = slot_ptr(0xD10);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            r14 = slot_ptr(0xCE8);
            goto L_bb7cdc1;
        }
        rcx = slot_ptr(0xCF8);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7cdbc;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
    }

    L_bb7cdc1:
    {
        rax = slot_ptr(0x870);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x88);
        slot(0xD00) = rcx;
        // movups xmm0,[rsi+0x78] -> movaps [rbp+0xCF0],xmm0
        *reinterpret_cast<uint8_t*>(rbp + 0xD20) = 1;

        // 0xbb7cde8  mov r8,[r14+0x58]
        // 0xbb7cdec  mov rcx,[r14+0x68]
        // 0xbb7cdf0  mov rdx,[rcx+8]
        // 0xbb7cdf4  cmp byte ptr [rdx+0x19],0
        // 0xbb7cdf8  mov rdi,rcx
        // 0xbb7cdfb  jne short 0xBB7CE1D
        // 0xbb7cdfd  mov rdi,rcx
        // 0xbb7ce00  xor r9d,r9d
        // 0xbb7ce03  cmp [rdx+0x20],rax
        // 0xbb7ce07  setb r9b
        // 0xbb7ce0b  cmovae rdi,rdx
        // 0xbb7ce0f  shl r9d,4
        // 0xbb7ce13  mov rdx,[rdx+r9]
        // 0xbb7ce17  cmp byte ptr [rdx+0x19],0
        // 0xbb7ce1b  je short 0xBB7CE00
        // 0xbb7ce1d  cmp byte ptr [rdi+0x19],0
        // 0xbb7ce21  jne short 0xBB7CE29
        // 0xbb7ce23  cmp rax,[rdi+0x20]
        // 0xbb7ce27  jae short 0xBB7CE2C
        // 0xbb7ce29  mov rdi,rcx
        // 0xbb7ce2c  movsxd rax,[rdi+0x28]
        // 0xbb7ce30  lea rax,[rax+rax*4]
        // 0xbb7ce34  shl rax,4
        // 0xbb7ce38  mov rcx,[r14+0x38]
        // 0xbb7ce3c  mov rdx,[r14+0x40]
        // 0xbb7ce40  sub rdx,rcx
        // 0xbb7ce43  shr rdx,4
        // 0xbb7ce47  imul ebx,edx,0xCCCCCCCD
        // 0xbb7ce4d  mov [rcx+rax+0x48],ebx
        // 0xbb7ce51  mov r9,[rcx+rax+8]
        // 0xbb7ce56  mov rdx,[r14+0x40]
        // 0xbb7ce5a  cmp rdx,[r14+0x48]
        // 0xbb7ce5e  je short 0xBB7CEC0
        // 0xbb7ce60  mov [rdx],r8
        // 0xbb7ce63  mov [rdx+8],r9
        // 0xbb7ce67  mov byte ptr [rdx+0x40],0xFF
        // 0xbb7ce6b  movzx eax,byte ptr [rbp+0xD20]
        // 0xbb7ce72  cmp rax,6
        // 0xbb7ce76  ja short 0xBB7CEA5
        // 0xbb7ce78  lea rcx,[rdx+0x10]
        // 0xbb7ce7c  lea r9,[0xF440B68]
        // 0xbb7ce83  movsxd r8,[r9+rax*4]
        // 0xbb7ce87  add r8,r9
        // 0xbb7ce8a  jmp r8
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x58);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x68);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 8);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) != 0) {
            goto L_bb7ce1d;
        }
        rdi = rcx;
    L_bb7ce00:
        {
            uint32_t r9d_3 = 0;
            if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x20) < rax) {
                r9d_3 = 1;
            }
            if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x20) >= rax) {
                rdi = rdx;
            }
            r9d_3 <<= 4;
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + r9d_3);
            if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) == 0) {
                goto L_bb7ce00;
            }
        }

    L_bb7ce1d:
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x19) != 0) {
            goto L_bb7ce29;
        }
        if (rax >= *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x20)) {
            goto L_bb7ce2c;
        }
    L_bb7ce29:
        rdi = rcx;
    L_bb7ce2c:
        {
            int64_t rax_sxd = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x28);
            rax = reinterpret_cast<void*>(rax_sxd);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rax) * 4);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) << 4);

            rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x38);
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x40);
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 4);
            ebx = static_cast<int32_t>(reinterpret_cast<uintptr_t>(rdx) * 0xCCCCCCCD);

            *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rcx) + reinterpret_cast<uintptr_t>(rax) + 0x48) = ebx;
            r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + reinterpret_cast<uintptr_t>(rax) + 8);
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x40);
            if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x48)) {
                goto L_bb7cec0;
            }
            *reinterpret_cast<void**>(rdx) = r8;
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 8) = r9;
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x40) = 0xFF;

            uint8_t d20_3 = *reinterpret_cast<uint8_t*>(rbp + 0xD20);
            if (d20_3 > 6) {
                goto L_bb7cea5;
            }
            rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
            uintptr_t jt3_base = native::imageBase() + 0xF440B68;
            int32_t jt3_offset = *reinterpret_cast<int32_t*>(jt3_base + d20_3 * 4);
            uintptr_t jt3_target = jt3_base + jt3_offset;

            switch (d20_3) {
                case 0: goto L_jt3_0;
                case 1: goto L_jt3_1;
                case 2: goto L_jt3_2;
                case 3: goto L_jt3_3;
                case 4: goto L_jt3_4;
                case 5: goto L_jt3_5;
                case 6: goto L_jt3_6;
                default: goto L_bb7cea5;
            }
        }

    // JT4 case 0: 0xbb7cffd..0xbb7d021
    // 0xbb7cffd  mov r8,[rbp+0xD00]
    // 0xbb7d004  mov [rcx+0x10],r8
    // 0xbb7d008  movaps xmm0,[rbp+0xCF0]
    // 0xbb7d00f  movups [rcx],xmm0
    // 0xbb7d012  mov [rdx+0x40],al
    // 0xbb7d015  mov dword ptr [rdx+0x48],0xFFFFFFFF
    // 0xbb7d01c  add qword ptr [r14+0x40],0x50
    // 0xbb7d021  jmp short 0xBB7D049
    L_jt4_0:
    {
        r8 = slot_ptr(0xD00);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x10) = r8;
        // movaps xmm0,[rbp+0xCF0] -> movups [rcx],xmm0
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x40) = 0;
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x48) = 0xFFFFFFFF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + 0x40) += 0x50;
        goto L_bb7d049;
    }

    // JT4 case 1..6 fall through to L_bb7d015
    L_jt4_1:
    L_jt4_2:
    L_jt4_3:
    L_jt4_4:
    L_jt4_5:
    L_jt4_6:
    L_bb7d015:
    {
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x48) = 0xFFFFFFFF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + 0x40) += 0x50;
        goto L_bb7d049;
    }

    // 0xbb7d030..0xbb7d049
    // 0xbb7d030  lea rax,[rbp+0xCF0]
    // 0xbb7d037  mov [rsp+0x20],rax
    // 0xbb7d03c  mov rcx,[rbp+0xCE0]
    // 0xbb7d043  call 0x568C640  ; -> native::sub_568c640
    // 0xbb7d048  nop
    // 0xbb7d049  mov [rdi+0x28],ebx
    L_bb7d030:
    {
        rax = rbp + 0xCF0;
        *reinterpret_cast<void**>(rsp + 0x20) = rax;
        rcx = slot_ptr(0xCE0);
        native::sub_568c640(rcx, nullptr, nullptr, nullptr, rax);
    }

    L_bb7d049:
    {
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x28) = ebx;

        // 0xbb7d04c  cmp byte ptr [rbp+0xD20],6
        // 0xbb7d053  mov r14,[rbp+0xCE8]
        // 0xbb7d05a  jne short 0xBB7D0A1
        // 0xbb7d05c  mov rax,[rbp+0xD10]
        // 0xbb7d063  cmp rax,0x10
        // 0xbb7d067  jb short 0xBB7D0A1
        // 0xbb7d069  mov rcx,[rbp+0xCF8]
        // 0xbb7d070  lea rdx,[rax+1]
        // 0xbb7d074  cmp rdx,0x1000
        // 0xbb7d07b  jb short 0xBB7D09C
        // 0xbb7d07d  mov r8,[rcx-8]
        // 0xbb7d081  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb7d085  sub rcx,r8
        // 0xbb7d088  cmp rcx,0x20
        // 0xbb7d08c  jae 0xBB7DFEA
        // 0xbb7d092  add rax,0x28
        // 0xbb7d096  mov rdx,rax
        // 0xbb7d099  mov rcx,r8
        // 0xbb7d09c  call 0xE935700  ; -> native::sub_e935700
        // 0xbb7d0a1  mov rax,[rbp+0x850]
        // 0xbb7d0a8  movups xmm0,[rsi+0x58]
        // 0xbb7d0ac  movaps [rbp+0xCF0],xmm0
        // 0xbb7d0b3  mov byte ptr [rbp+0xD20],4
        if (*reinterpret_cast<uint8_t*>(rbp + 0xD20) != 6) {
            r14 = slot_ptr(0xCE8);
            goto L_bb7d0a1;
        }
        rax = slot_ptr(0xD10);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            r14 = slot_ptr(0xCE8);
            goto L_bb7d0a1;
        }
        rcx = slot_ptr(0xCF8);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7d09c;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
    }

    L_bb7d0a1:
    {
        rax = slot_ptr(0x850);
        // movups xmm0,[rsi+0x58] -> movaps [rbp+0xCF0],xmm0
        *reinterpret_cast<uint8_t*>(rbp + 0xD20) = 4;

        // 0xbb7d0ba  mov r8,[r14+0x58]
        // 0xbb7d0be  mov rcx,[r14+0x68]
        // 0xbb7d0c2  mov rdx,[rcx+8]
        // 0xbb7d0c6  cmp byte ptr [rdx+0x19],0
        // 0xbb7d0ca  mov rdi,rcx
        // 0xbb7d0cd  jne short 0xBB7D0FD
        // 0xbb7d0cf  mov rdi,rcx
        // 0xbb7d0d2  nop [rax+rax]
        // 0xbb7d0e0  xor r9d,r9d
        // 0xbb7d0e3  cmp [rdx+0x20],rax
        // 0xbb7d0e7  setb r9b
        // 0xbb7d0eb  cmovae rdi,rdx
        // 0xbb7d0ef  shl r9d,4
        // 0xbb7d0f3  mov rdx,[rdx+r9]
        // 0xbb7d0f7  cmp byte ptr [rdx+0x19],0
        // 0xbb7d0fb  je short 0xBB7D0E0
        // 0xbb7d0fd  cmp byte ptr [rdi+0x19],0
        // 0xbb7d101  jne short 0xBB7D109
        // 0xbb7d103  cmp rax,[rdi+0x20]
        // 0xbb7d107  jae short 0xBB7D10C
        // 0xbb7d109  mov rdi,rcx
        // 0xbb7d10c  movsxd rax,[rdi+0x28]
        // 0xbb7d110  lea rax,[rax+rax*4]
        // 0xbb7d114  shl rax,4
        // 0xbb7d118  mov rcx,[r14+0x38]
        // 0xbb7d11c  mov rdx,[r14+0x40]
        // 0xbb7d120  sub rdx,rcx
        // 0xbb7d123  shr rdx,4
        // 0xbb7d127  imul ebx,edx,0xCCCCCCCD
        // 0xbb7d12d  mov [rcx+rax+0x48],ebx
        // 0xbb7d131  mov r9,[rcx+rax+8]
        // 0xbb7d136  mov rdx,[r14+0x40]
        // 0xbb7d13a  cmp rdx,[r14+0x48]
        // 0xbb7d13e  je short 0xBB7D1A0
        // 0xbb7d140  mov [rdx],r8
        // 0xbb7d143  mov [rdx+8],r9
        // 0xbb7d147  mov byte ptr [rdx+0x40],0xFF
        // 0xbb7d14b  movzx eax,byte ptr [rbp+0xD20]
        // 0xbb7d152  cmp rax,6
        // 0xbb7d156  ja short 0xBB7D185
        // 0xbb7d158  lea rcx,[rdx+0x10]
        // 0xbb7d15c  lea r9,[0xF440BA0]
        // 0xbb7d163  movsxd r8,[r9+rax*4]
        // 0xbb7d167  add r8,r9
        // 0xbb7d16a  jmp r8
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x58);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x68);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 8);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) != 0) {
            goto L_bb7d0fd;
        }
        rdi = rcx;
    L_bb7d0e0:
        {
            uint32_t r9d_5 = 0;
            if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x20) < rax) {
                r9d_5 = 1;
            }
            if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x20) >= rax) {
                rdi = rdx;
            }
            r9d_5 <<= 4;
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + r9d_5);
            if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) == 0) {
                goto L_bb7d0e0;
            }
        }

    L_bb7d0fd:
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x19) != 0) {
            goto L_bb7d109;
        }
        if (rax >= *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x20)) {
            goto L_bb7d10c;
        }
    L_bb7d109:
        rdi = rcx;
    L_bb7d10c:
        {
            int64_t rax_sxd = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x28);
            rax = reinterpret_cast<void*>(rax_sxd);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rax) * 4);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) << 4);

            rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x38);
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x40);
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 4);
            ebx = static_cast<int32_t>(reinterpret_cast<uintptr_t>(rdx) * 0xCCCCCCCD);

            *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rcx) + reinterpret_cast<uintptr_t>(rax) + 0x48) = ebx;
            r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + reinterpret_cast<uintptr_t>(rax) + 8);
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x40);
            if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 0x48)) {
                goto L_bb7d1a0;
            }
            *reinterpret_cast<void**>(rdx) = r8;
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 8) = r9;
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x40) = 0xFF;

            uint8_t d20_5 = *reinterpret_cast<uint8_t*>(rbp + 0xD20);
            if (d20_5 > 6) {
                goto L_bb7d185;
            }
            rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
            uintptr_t jt5_base = native::imageBase() + 0xF440BA0;
            int32_t jt5_offset = *reinterpret_cast<int32_t*>(jt5_base + d20_5 * 4);
            uintptr_t jt5_target = jt5_base + jt5_offset;

            switch (d20_5) {
                case 0: goto L_jt5_0;
                case 1: goto L_jt5_1;
                case 2: goto L_jt5_2;
                case 3: goto L_jt5_3;
                case 4: goto L_jt5_4;
                case 5: goto L_jt5_5;
                case 6: goto L_jt5_6;
                default: goto L_bb7d185;
            }
        }
    }
    }

    // JT5 case 0: 0xbb7d16d..0xbb7d191
    // 0xbb7d16d  mov r8,[rbp+0xD00]
    // 0xbb7d174  mov [rcx+0x10],r8
    // 0xbb7d178  movaps xmm0,[rbp+0xCF0]
    // 0xbb7d17f  movups [rcx],xmm0
    // 0xbb7d182  mov [rdx+0x40],al
    // 0xbb7d185  mov dword ptr [rdx+0x48],0xFFFFFFFF
    // 0xbb7d18c  add qword ptr [r14+0x40],0x50
    // 0xbb7d191  jmp short 0xBB7D1B9
    L_jt5_0:
    {
        r8 = slot_ptr(0xD00);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x10) = r8;
        // movaps xmm0,[rbp+0xCF0] -> movups [rcx],xmm0
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x40) = 0;
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x48) = 0xFFFFFFFF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + 0x40) += 0x50;
        goto L_bb7d1b9;
    }

    // JT5 case 1..6 fall through to L_bb7d185
    L_jt5_1:
    L_jt5_2:
    L_jt5_3:
    L_jt5_4:
    L_jt5_5:
    L_jt5_6:
    L_bb7d185:
    {
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x48) = 0xFFFFFFFF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r14) + 0x40) += 0x50;
        goto L_bb7d1b9;
    }

    // 0xbb7d1a0..0xbb7d1b9
    // 0xbb7d1a0  lea rax,[rbp+0xCF0]
    // 0xbb7d1a7  mov [rsp+0x20],rax
    // 0xbb7d1ac  mov rcx,[rbp+0xCE0]
    // 0xbb7d1b3  call 0x568C640  ; -> native::sub_568c640
    // 0xbb7d1b8  nop
    // 0xbb7d1b9  mov [rdi+0x28],ebx
    L_bb7d1a0:
    {
        rax = rbp + 0xCF0;
        *reinterpret_cast<void**>(rsp + 0x20) = rax;
        rcx = slot_ptr(0xCE0);
        native::sub_568c640(rcx, nullptr, nullptr, nullptr, rax);
    }

    L_bb7d1b9:
    {
        *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x28) = ebx;

        // 0xbb7d1bc  cmp byte ptr [rbp+0xD20],6
        // 0xbb7d1c3  jne short 0xBB7D20A
        // 0xbb7d1c5  mov rax,[rbp+0xD10]
        // 0xbb7d1cc  cmp rax,0x10
        // 0xbb7d1d0  jb short 0xBB7D20A
        // 0xbb7d1d2  mov rcx,[rbp+0xCF8]
        // 0xbb7d1d9  lea rdx,[rax+1]
        // 0xbb7d1dd  cmp rdx,0x1000
        // 0xbb7d1e4  jb short 0xBB7D205
        // 0xbb7d1e6  mov r8,[rcx-8]
        // 0xbb7d1ea  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb7d1ee  sub rcx,r8
        // 0xbb7d1f1  cmp rcx,0x20
        // 0xbb7d1f5  jae 0xBB7DFEA
        // 0xbb7d1fb  add rax,0x28
        // 0xbb7d1ff  mov rdx,rax
        // 0xbb7d202  mov rcx,r8
        // 0xbb7d205  call 0xE935700  ; -> native::sub_e935700
        // 0xbb7d20a  cmp byte ptr [rbp+0x840],1
        // 0xbb7d211  mov r10,[rbp+0xCE8]
        // 0xbb7d218  jne 0xBB7D398
        if (*reinterpret_cast<uint8_t*>(rbp + 0xD20) != 6) {
            goto L_bb7d20a;
        }
        rax = slot_ptr(0xD10);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            goto L_bb7d20a;
        }
        rcx = slot_ptr(0xCF8);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7d205;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
    }

    L_bb7d20a:
    {
        if (*reinterpret_cast<uint8_t*>(rbp + 0x840) != 1) {
            goto L_bb7d398;
        }
        void* r10 = slot_ptr(0xCE8);

        // 0xbb7d21e  mov rax,[rbp+0x830]
        // 0xbb7d225  mov rcx,[rsi+0x48]
        // 0xbb7d229  mov [rbp+0xD10],rcx
        // 0xbb7d230  movups xmm0,[rsi+0x28]
        // 0xbb7d234  movups xmm1,[rsi+0x38]
        // 0xbb7d238  movaps [rbp+0xD00],xmm1
        // 0xbb7d23f  movaps [rbp+0xCF0],xmm0
        // 0xbb7d246  mov byte ptr [rbp+0xD20],3
        rax = slot_ptr(0x830);
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x48);
        slot(0xD10) = rcx;
        // movups xmm0,[rsi+0x28] -> movaps [rbp+0xCF0],xmm0
        // movups xmm1,[rsi+0x38] -> movaps [rbp+0xD00],xmm1
        *reinterpret_cast<uint8_t*>(rbp + 0xD20) = 3;

        // 0xbb7d24d  mov rcx,[r10+0x68]
        // 0xbb7d251  mov rdx,[rcx+8]
        // 0xbb7d255  cmp byte ptr [rdx+0x19],0
        // 0xbb7d259  mov rdi,rcx
        // 0xbb7d25c  jne short 0xBB7D28D
        // 0xbb7d25e  mov rdi,rcx
        // 0xbb7d261  nop [rax+rax]
        // 0xbb7d270  xor r8d,r8d
        // 0xbb7d273  cmp [rdx+0x20],rax
        // 0xbb7d277  setb r8b
        // 0xbb7d27b  cmovae rdi,rdx
        // 0xbb7d27f  shl r8d,4
        // 0xbb7d283  mov rdx,[rdx+r8]
        // 0xbb7d287  cmp byte ptr [rdx+0x19],0
        // 0xbb7d28b  je short 0xBB7D270
        // 0xbb7d28d  cmp byte ptr [rdi+0x19],0
        // 0xbb7d291  jne short 0xBB7D299
        // 0xbb7d293  cmp rax,[rdi+0x20]
        // 0xbb7d297  jae short 0xBB7D29C
        // 0xbb7d299  mov rdi,rcx
        // 0xbb7d29c  mov r8,[r10+0x58]
        // 0xbb7d2a0  movsxd rax,[rdi+0x28]
        // 0xbb7d2a4  lea rax,[rax+rax*4]
        // 0xbb7d2a8  shl rax,4
        // 0xbb7d2ac  mov rcx,[r10+0x38]
        // 0xbb7d2b0  mov rdx,[r10+0x40]
        // 0xbb7d2b4  sub rdx,rcx
        // 0xbb7d2b7  shr rdx,4
        // 0xbb7d2bb  imul ebx,edx,0xCCCCCCCD
        // 0xbb7d2c1  mov [rcx+rax+0x48],ebx
        // 0xbb7d2c5  mov r9,[rcx+rax+8]
        // 0xbb7d2ca  mov rdx,[r10+0x40]
        // 0xbb7d2ce  cmp rdx,[r10+0x48]
        // 0xbb7d2d2  je short 0xBB7D327
        // 0xbb7d2d4  mov [rdx],r8
        // 0xbb7d2d7  mov [rdx+8],r9
        // 0xbb7d2db  mov byte ptr [rdx+0x40],0xFF
        // 0xbb7d2df  movzx eax,byte ptr [rbp+0xD20]
        // 0xbb7d2e6  cmp rax,6
        // 0xbb7d2ea  ja short 0xBB7D319
        // 0xbb7d2ec  lea rcx,[rdx+0x10]
        // 0xbb7d2f0  lea r9,[0xF440BBC]
        // 0xbb7d2f7  movsxd r8,[r9+rax*4]
        // 0xbb7d2fb  add r8,r9
        // 0xbb7d2fe  jmp r8
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r10) + 0x68);
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 8);
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) != 0) {
            goto L_bb7d28d;
        }
        rdi = rcx;
    L_bb7d270:
        {
            uint32_t r8d = 0;
            if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x20) < rax) {
                r8d = 1;
            }
            if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 0x20) >= rax) {
                rdi = rdx;
            }
            r8d <<= 4;
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + r8d);
            if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x19) == 0) {
                goto L_bb7d270;
            }
        }

    L_bb7d28d:
        if (*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x19) != 0) {
            goto L_bb7d299;
        }
        if (rax >= *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdi) + 0x20)) {
            goto L_bb7d29c;
        }
    L_bb7d299:
        rdi = rcx;
    L_bb7d29c:
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r10) + 0x58);
        {
            int64_t rax_sxd = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rdi) + 0x28);
            rax = reinterpret_cast<void*>(rax_sxd);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + reinterpret_cast<uintptr_t>(rax) * 4);
            rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) << 4);

            rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r10) + 0x38);
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r10) + 0x40);
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(rcx));
            rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) >> 4);
            ebx = static_cast<int32_t>(reinterpret_cast<uintptr_t>(rdx) * 0xCCCCCCCD);

            *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(rcx) + reinterpret_cast<uintptr_t>(rax) + 0x48) = ebx;
            r9 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + reinterpret_cast<uintptr_t>(rax) + 8);
            rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r10) + 0x40);
            if (rdx == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r10) + 0x48)) {
                goto L_bb7d327;
            }
            *reinterpret_cast<void**>(rdx) = r8;
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rdx) + 8) = r9;
            *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x40) = 0xFF;

            uint8_t d20_6 = *reinterpret_cast<uint8_t*>(rbp + 0xD20);
            if (d20_6 > 6) {
                goto L_bb7d319;
            }
            rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x10);
            uintptr_t jt6_base = native::imageBase() + 0xF440BBC;
            int32_t jt6_offset = *reinterpret_cast<int32_t*>(jt6_base + d20_6 * 4);
            uintptr_t jt6_target = jt6_base + jt6_offset;

            switch (d20_6) {
                case 0: goto L_jt6_0;
                case 1: goto L_jt6_1;
                case 2: goto L_jt6_2;
                case 3: goto L_jt6_3;
                case 4: goto L_jt6_4;
                case 5: goto L_jt6_5;
                case 6: goto L_jt6_6;
                default: goto L_bb7d319;
            }
        }
    }

    L_bb7d64c:
    {
        // 0xbb7d64c  mov rax,[rbp+0xBF8]
        // 0xbb7d653  cmp rax,0x10
        // 0xbb7d657  jb short 0xBB7D691
        // 0xbb7d659  mov rcx,[rbp+0xBE0]
        // 0xbb7d660  lea rdx,[rax+1]
        // 0xbb7d664  cmp rdx,0x1000
        // 0xbb7d66b  jb short 0xBB7D68C
        // 0xbb7d66d  mov r8,[rcx-8]
        // 0xbb7d671  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb7d675  sub rcx,r8
        // 0xbb7d678  cmp rcx,0x20
        // 0xbb7d67c  jae 0xBB7DFEA
        // 0xbb7d682  add rax,0x28
        // 0xbb7d686  mov rdx,rax
        // 0xbb7d689  mov rcx,r8
        // 0xbb7d68c  call 0xE935700  ; -> native::sub_e935700
        // 0xbb7d691  mov rcx,[rbp+0x530]
        // 0xbb7d698  test rcx,rcx
        // 0xbb7d69b  je short 0xBB7D6BB
        // 0xbb7d69d  cmp rcx,r12
        // 0xbb7d6a0  setne dl
        // 0xbb7d6a3  mov rax,[rcx]
        // 0xbb7d6a6  mov rax,[rax+0x20]
        // 0xbb7d6aa  call qword ptr [0xF99FFA0]  ; -> native::boundary::alloc_thunk
        // 0xbb7d6b0  mov qword ptr [rbp+0x530],0
        // 0xbb7d6bb  mov rax,[rbp+0x4E8]
        // 0xbb7d6c2  cmp rax,0x10
        // 0xbb7d6c6  jb short 0xBB7D700
        // 0xbb7d6c8  mov rcx,[rbp+0x4D0]
        // 0xbb7d6cf  lea rdx,[rax+1]
        // 0xbb7d6d3  cmp rdx,0x1000
        // 0xbb7d6da  jb short 0xBB7D6FB
        // 0xbb7d6dc  mov r8,[rcx-8]
        // 0xbb7d6e0  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb7d6e4  sub rcx,r8
        // 0xbb7d6e7  cmp rcx,0x20
        // 0xbb7d6eb  jae 0xBB7DFEA
        // 0xbb7d6f1  add rax,0x28
        // 0xbb7d6f5  mov rdx,rax
        // 0xbb7d6f8  mov rcx,r8
        // 0xbb7d6fb  call 0xE935700  ; -> native::sub_e935700
        // 0xbb7d700  mov qword ptr [rbp+0x4E0],0
        // 0xbb7d70b  mov qword ptr [rbp+0x4E8],0xF
        // 0xbb7d716  mov byte ptr [rbp+0x4D0],0
        rax = slot_ptr(0xBF8);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            goto L_bb7d691;
        }
        rcx = slot_ptr(0xBE0);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7d68c;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
    L_bb7d691:
        rcx = slot_ptr(0x530);
        if (rcx == nullptr) {
            goto L_bb7d6bb;
        }
        if (rcx != r12) {
            rax = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x20);
            native::boundary::alloc_thunk(rax, rcx, nullptr);
        }
        *reinterpret_cast<uint64_t*>(rbp + 0x530) = 0;
    L_bb7d6bb:
        rax = slot_ptr(0x4E8);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            goto L_bb7d700;
        }
        rcx = slot_ptr(0x4D0);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7d6fb;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
    L_bb7d700:
        *reinterpret_cast<uint64_t*>(rbp + 0x4E0) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0x4E8) = 0xF;
        *reinterpret_cast<uint8_t*>(rbp + 0x4D0) = 0;

        // 0xbb7d71d  cmp byte ptr [rbp+0x310],1
        // 0xbb7d724  jne short 0xBB7D743
        // 0xbb7d726  cmp qword ptr [rbp+0x2F8],0
        // 0xbb7d72e  je short 0xBB7D743
        // 0xbb7d730  lea rax,[rbp+0x2B0]
        // 0xbb7d737  movups [rax+0x48],xmm7
        // 0xbb7d73b  mov qword ptr [rax+0x58],0
        // 0xbb7d743  lea rcx,[rbp+0x2B0]
        // 0xbb7d74a  call 0x655CEA0  ; -> native::sub_655cea0
        // 0xbb7d74f  mov rax,[rbp+0x2A8]
        // 0xbb7d756  cmp rax,0x10
        // 0xbb7d75a  jb short 0xBB7D794
        // 0xbb7d75c  mov rcx,[rbp+0x290]
        // 0xbb7d763  lea rdx,[rax+1]
        // 0xbb7d767  cmp rdx,0x1000
        // 0xbb7d76e  jb short 0xBB7D78F
        // 0xbb7d770  mov r8,[rcx-8]
        // 0xbb7d774  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb7d778  sub rcx,r8
        // 0xbb7d77b  cmp rcx,0x20
        // 0xbb7d77f  jae 0xBB7DFEA
        // 0xbb7d785  add rax,0x28
        // 0xbb7d789  mov rdx,rax
        // 0xbb7d78c  mov rcx,r8
        // 0xbb7d78f  call 0xE935700  ; -> native::sub_e935700
        // 0xbb7d794  mov qword ptr [rbp+0x2A0],0
        // 0xbb7d79f  mov qword ptr [rbp+0x2A8],0xF
        // 0xbb7d7aa  mov byte ptr [rbp+0x290],0
        if (*reinterpret_cast<uint8_t*>(rbp + 0x310) == 1) {
            if (*reinterpret_cast<uint64_t*>(rbp + 0x2F8) != 0) {
                rax = rbp + 0x2B0;
                // movups [rax+0x48],xmm7
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax) + 0x58) = 0;
            }
        }
        rcx = rbp + 0x2B0;
        native::sub_655cea0(rcx);
        rax = slot_ptr(0x2A8);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            goto L_bb7d794;
        }
        rcx = slot_ptr(0x290);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7d78f;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
    L_bb7d794:
        *reinterpret_cast<uint64_t*>(rbp + 0x2A0) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0x2A8) = 0xF;
        *reinterpret_cast<uint8_t*>(rbp + 0x290) = 0;

        // 0xbb7d7b1  mov rax,[rbp+0xC58]
        // 0xbb7d7b8  cmp rax,0x10
        // 0xbb7d7bc  jb short 0xBB7D7F6
        // 0xbb7d7be  mov rcx,[rbp+0xC40]
        // 0xbb7d7c5  lea rdx,[rax+1]
        // 0xbb7d7c9  cmp rdx,0x1000
        // 0xbb7d7d0  jb short 0xBB7D7F1
        // 0xbb7d7d2  mov r8,[rcx-8]
        // 0xbb7d7d6  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb7d7da  sub rcx,r8
        // 0xbb7d7dd  cmp rcx,0x20
        // 0xbb7d7e1  jae 0xBB7DFEA
        // 0xbb7d7e7  add rax,0x28
        // 0xbb7d7eb  mov rdx,rax
        // 0xbb7d7ee  mov rcx,r8
        // 0xbb7d7f1  call 0xE935700  ; -> native::sub_e935700
        // 0xbb7d7f6  mov rax,[rbp+0xB28]
        // 0xbb7d7fd  cmp rax,0x10
        // 0xbb7d801  jb short 0xBB7D83B
        // 0xbb7d803  mov rcx,[rbp+0xB10]
        // 0xbb7d80a  lea rdx,[rax+1]
        // 0xbb7d80e  cmp rdx,0x1000
        // 0xbb7d815  jb short 0xBB7D836
        // 0xbb7d817  mov r8,[rcx-8]
        // 0xbb7d81b  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xbb7d81f  sub rcx,r8
        // 0xbb7d822  cmp rcx,0x20
        // 0xbb7d826  jae 0xBB7DFEA
        // 0xbb7d82c  add rax,0x28
        // 0xbb7d830  mov rdx,rax
        // 0xbb7d833  mov rcx,r8
        // 0xbb7d836  call 0xE935700  ; -> native::sub_e935700
        // 0xbb7d83b  mov qword ptr [rbp+0xB20],0
        // 0xbb7d846  mov qword ptr [rbp+0xB28],0xF
        // 0xbb7d851  mov byte ptr [rbp+0xB10],0
        rax = slot_ptr(0xC58);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            goto L_bb7d7f6;
        }
        rcx = slot_ptr(0xC40);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7d7f1;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
    L_bb7d7f6:
        rax = slot_ptr(0xB28);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            goto L_bb7d83b;
        }
        rcx = slot_ptr(0xB10);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7d836;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
    L_bb7d83b:
        *reinterpret_cast<uint64_t*>(rbp + 0xB20) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0xB28) = 0xF;
        *reinterpret_cast<uint8_t*>(rbp + 0xB10) = 0;

        // 0xbb7d858  cmp byte ptr [rbp+0x950],1
        // 0xbb7d85f  jne 0xBB7B6F0
        // 0xbb7d865  cmp qword ptr [rbp+0x938],0
        // 0xbb7d86d  je 0xBB7B6F0
        // 0xbb7d873  movups [r15-0x1D0],xmm7
        // 0xbb7d87b  mov qword ptr [r15-0x1C0],0
        // 0xbb7d886  jmp 0xBB7B6F0
        // 0xbb7d88b  mov rcx,[0x1233E1A8]
        // 0xbb7d892  mov rax,[rcx]
        // 0xbb7d895  mov rax,[rax+8]
        // 0xbb7d899  mov rdx,rbx
        // 0xbb7d89c  call qword ptr [0xF99FFA0]  ; -> native::boundary::alloc_thunk
        // 0xbb7d8a2  nop
        // 0xbb7d8a3  mov r13,rax
        // 0xbb7d8a6  test rax,rax
        // 0xbb7d8a9  jne short 0xBB7D8B7
        // 0xbb7d8ab  mov rcx,rbx
        // 0xbb7d8ae  call 0x9BC830  ; -> native::sub_9bc830
        // 0xbb7d8b3  nop
        // 0xbb7d8b4  xor r13d,r13d
        // 0xbb7d8b7  mov rax,[rbp+0xCC8]
        // 0xbb7d8be  mov [r13+rdi],rax
        // 0xbb7d8ca  mov rax,[rbp+0xCC0]
        // 0xbb7d8ca  mov [r13+rdi+8],rax
        // 0xbb7d8cf  movaps [rbp+0xCF0],xmm7
        // 0xbb7d8d6  mov rax,[rbp+0xCE8]
        // 0xbb7d8dd  mov r14,[rax+8]
        // 0xbb7d8e1  mov rax,[rax+0x10]
        // 0xbb7d8e5  cmp r15,rax
        // 0xbb7d8e8  je 0xBB7D97E
        // 0xbb7d8ee  cmp r14,r15
        // 0xbb7d8f1  je short 0xBB7D93A
        // 0xbb7d8f3  xor eax,eax
        // 0xbb7d8f5  nop [rax+rax]
        // 0xbb7d900  movups [r13+rax],xmm7
        // 0xbb7d906  mov rcx,[r14+rax]
        // 0xbb7d90a  mov [r13+rax],rcx
        // 0xbb7d90f  mov rcx,[r14+rax+8]
        // 0xbb7d914  mov [r13+rax+8],rcx
        // 0xbb7d919  movups [r14+rax],xmm7
        // 0xbb7d922  lea rcx,[r14+rax]
        // 0xbb7d926  add rcx,0x10
        // 0xbb7d92a  cmp rcx,r15
        // 0xbb7d92d  jne short 0xBB7D900
        // 0xbb7d92f  mov rax,[rbp+0xCE8]
        // 0xbb7d936  mov rax,[rax+0x10]
        // 0xbb7d93a  cmp r15,rax
        // 0xbb7d93d  je 0xBB7D9BF
        // 0xbb7d943  lea rcx,[rdi+r13]
        // 0xbb7d947  add rcx,0x10
        // 0xbb7d94b  xor edx,edx
        // 0xbb7d94d  nop [rax]
        // 0xbb7d950  movups [rcx+rdx],xmm7
        // 0xbb7d954  mov r8,[r15+rdx]
        // 0xbb7d958  mov [rcx+rdx],r8
        // 0xbb7d95c  mov r8,[r15+rdx+8]
        // 0xbb7d961  mov [rcx+rdx+8],r8
        // 0xbb7d966  movups [r15+rdx],xmm7
        // 0xbb7d96b  lea r8,[r15+rdx]
        // 0xbb7d96f  add r8,0x10
        // 0xbb7d973  add rdx,0x10
        // 0xbb7d97a  jne short 0xBB7D950
        // 0xbb7d97c  jmp short 0xBB7D9BF
        if (*reinterpret_cast<uint8_t*>(rbp + 0x950) == 1) {
            if (*reinterpret_cast<uint64_t*>(rbp + 0x938) != 0) {
                // movups [r15-0x1D0],xmm7
                *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15) - 0x1C0) = 0;
            }
        }
    }

    // 0xbb7d88b..0xbb7d8b7
    // 0xbb7d88b  mov rcx,[0x1233E1A8]
    // 0xbb7d892  mov rax,[rcx]
    // 0xbb7d895  mov rax,[rax+8]
    // 0xbb7d899  mov rdx,rbx
    // 0xbb7d89c  call qword ptr [0xF99FFA0]  ; -> native::boundary::alloc_thunk
    // 0xbb7d8a2  nop
    // 0xbb7d8a3  mov r13,rax
    // 0xbb7d8a6  test rax,rax
    // 0xbb7d8a9  jne short 0xBB7D8B7
    // 0xbb7d8ab  mov rcx,rbx
    // 0xbb7d8ae  call 0x9BC830  ; -> native::sub_9bc830
    // 0xbb7d8b3  nop
    // 0xbb7d8b4  xor r13d,r13d
    // 0xbb7d8b7  mov rax,[rbp+0xCC8]
    // 0xbb7d8be  mov [r13+rdi],rax
    // 0xbb7d8ca  mov rax,[rbp+0xCC0]
    // 0xbb7d8ca  mov [r13+rdi+8],rax
    // 0xbb7d8cf  movaps [rbp+0xCF0],xmm7
    L_bb7d88b:
    {
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(native::imageBase()) + 0x1233E1A8);
        rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
        rdx = rbx;
        r13 = native::boundary::alloc_thunk(rax, rcx, rdx);
        if (r13 == nullptr) {
            rcx = rbx;
            native::sub_9bc830(rcx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rbx)));
            r13 = nullptr;
        }
        rax = slot_ptr(0xCC8);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13) + reinterpret_cast<uintptr_t>(rdi)) = rax;
        rax = slot_ptr(0xCC0);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13) + reinterpret_cast<uintptr_t>(rdi) + 8) = rax;
        // movaps [rbp+0xCF0],xmm7
    }

    // 0xbb7d8d6..0xbb7d97e
    // 0xbb7d8d6  mov rax,[rbp+0xCE8]
    // 0xbb7d8dd  mov r14,[rax+8]
    // 0xbb7d8e1  mov rax,[rax+0x10]
    // 0xbb7d8e5  cmp r15,rax
    // 0xbb7d8e8  je 0xBB7D97E
    // 0xbb7d8ee  cmp r14,r15
    // 0xbb7d8f1  je short 0xBB7D93A
    // 0xbb7d8f3  xor eax,eax
    // 0xbb7d8f5  nop [rax+rax]
    // 0xbb7d900  movups [r13+rax],xmm7
    // 0xbb7d906  mov rcx,[r14+rax]
    // 0xbb7d90a  mov [r13+rax],rcx
    // 0xbb7d90f  mov rcx,[r14+rax+8]
    // 0xbb7d914  mov [r13+rax+8],rcx
    // 0xbb7d919  movups [r14+rax],xmm7
    // 0xbb7d922  lea rcx,[r14+rax]
    // 0xbb7d926  add rcx,0x10
    // 0xbb7d92a  cmp rcx,r15
    // 0xbb7d92d  jne short 0xBB7D900
    // 0xbb7d92f  mov rax,[rbp+0xCE8]
    // 0xbb7d936  mov rax,[rax+0x10]
    // 0xbb7d93a  cmp r15,rax
    // 0xbb7d93d  je 0xBB7D9BF
    // 0xbb7d943  lea rcx,[rdi+r13]
    // 0xbb7d947  add rcx,0x10
    // 0xbb7d94b  xor edx,edx
    // 0xbb7d94d  nop [rax]
    // 0xbb7d950  movups [rcx+rdx],xmm7
    // 0xbb7d954  mov r8,[r15+rdx]
    // 0xbb7d958  mov [rcx+rdx],r8
    // 0xbb7d95c  mov r8,[r15+rdx+8]
    // 0xbb7d961  mov [rcx+rdx+8],r8
    // 0xbb7d966  movups [r15+rdx],xmm7
    // 0xbb7d96b  lea r8,[r15+rdx]
    // 0xbb7d96f  add r8,0x10
    // 0xbb7d973  add rdx,0x10
    // 0xbb7d97a  jne short 0xBB7D950
    // 0xbb7d97c  jmp short 0xBB7D9BF
    {
        rax = slot_ptr(0xCE8);
        r14 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x10);
        if (r15 == rax) {
            goto L_bb7d97e;
        }
        if (r14 == r15) {
            goto L_bb7d93a;
        }
        uintptr_t copy_off = 0;
    L_bb7d900:
        // movups [r13+copy_off],xmm7
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + copy_off);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13) + copy_off) = rcx;
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + copy_off + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13) + copy_off + 8) = rcx;
        // movups [r14+copy_off],xmm7
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + copy_off);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 0x10);
        copy_off += 0x10;
        if (rcx != r15) {
            goto L_bb7d900;
        }
        rax = slot_ptr(0xCE8);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x10);
        if (r15 == rax) {
            goto L_bb7d9bf;
        }
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + reinterpret_cast<uintptr_t>(r13) + 0x10);
        uintptr_t rdx_off = 0;
    L_bb7d950:
        // movups [rcx+rdx_off],xmm7
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + rdx_off);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + rdx_off) = r8;
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r15) + rdx_off + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + rdx_off + 8) = r8;
        // movups [r15+rdx_off],xmm7
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + rdx_off);
        r8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r8) + 0x10);
        rdx_off += 0x10;
        if (r8 != rax) {
            goto L_bb7d950;
        }
        goto L_bb7d9bf;
    }

    L_bb7d97e:
    {
        // 0xbb7d97e  cmp r14,r15
        // 0xbb7d981  je short 0xBB7D9CA
        // 0xbb7d983  xor eax,eax
        // 0xbb7d985  nop [rax+rax]
        // 0xbb7d990  movups [r13+rax],xmm7
        // 0xbb7d996  mov rcx,[r14+rax]
        // 0xbb7d99a  mov [r13+rax],rcx
        // 0xbb7d99f  mov rcx,[r14+rax+8]
        // 0xbb7d9a4  mov [r13+rax+8],rcx
        // 0xbb7d9a9  movups [r14+rax],xmm7
        // 0xbb7d9ae  lea rcx,[r14+rax]
        // 0xbb7d9b2  add rcx,0x10
        // 0xbb7d9b6  add rax,0x10
        // 0xbb7d9ba  cmp rcx,r15
        // 0xbb7d9bd  jne short 0xBB7D990
        // 0xbb7d9bf  mov rax,[rbp+0xCE8]
        // 0xbb7d9c6  mov r14,[rax+8]
        if (r14 == r15) {
            goto L_bb7d9ca;
        }
        uintptr_t copy_off2 = 0;
    L_bb7d990:
        // movups [r13+copy_off2],xmm7
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + copy_off2);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13) + copy_off2) = rcx;
        rcx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + copy_off2 + 8);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r13) + copy_off2 + 8) = rcx;
        // movups [r14+copy_off2],xmm7
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + copy_off2);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) + 0x10);
        copy_off2 += 0x10;
        if (rcx != r15) {
            goto L_bb7d990;
        }
    }

    L_bb7d9bf:
    {
        // 0xbb7d9bf  mov rax,[rbp+0xCE8]
        // 0xbb7d9c6  mov r14,[rax+8]
        // 0xbb7d9ca  test r14,r14
        // 0xbb7d9cd  je 0xBB7DAE8
        // 0xbb7d9d3  mov rax,[rbp+0xCE8]
        // 0xbb7d9da  mov rdi,[rax+0x10]
        // 0xbb7d9de  cmp r14,rdi
        // 0xbb7d9e1  jne short 0xBB7D9F9
        // 0xbb7d9e3  mov rax,[rbp+0xCE8]
        // 0xbb7d9ea  jmp short 0xBB7DA3C
        // 0xbb7d9ec  nop [rax]
        // 0xbb7d9f0  add r14,0x10
        // 0xbb7d9f4  cmp r14,rdi
        // 0xbb7d9f7  je short 0xBB7DA31
        // 0xbb7d9f9  mov r15,[r14+8]
        // 0xbb7d9fd  test r15,r15
        // 0xbb7da00  je short 0xBB7D9F0
        // 0xbb7da02  lock dec dword ptr [r15+8]
        // 0xbb7da07  jne short 0xBB7D9F0
        // 0xbb7da09  mov rax,[r15]
        // 0xbb7da0c  mov rax,[rax]
        // 0xbb7da0f  mov rcx,r15
        // 0xbb7da12  call qword ptr [0xF99FFA0]  ; -> native::boundary::alloc_thunk
        // 0xbb7da18  lock dec dword ptr [r15+0xC]
        // 0xbb7da1d  jne short 0xBB7D9F0
        // 0xbb7da1f  mov rax,[r15]
        // 0xbb7da22  mov rax,[rax+8]
        // 0xbb7da26  mov rcx,r15
        // 0xbb7da29  call qword ptr [0xF99FFA0]  ; -> native::boundary::alloc_thunk
        // 0xbb7da2f  jmp short 0xBB7D9F0
        // 0xbb7da31  mov rax,[rbp+0xCE8]
        // 0xbb7da38  mov r14,[rax+8]
        // 0xbb7da3c  mov rdx,[rax+0x18]
        // 0xbb7da40  sub rdx,r14
        // 0xbb7da43  cmp rdx,0x1000
        // 0xbb7da4a  jb short 0xBB7DA68
        // 0xbb7da4c  mov rax,[r14-8]
        // 0xbb7da50  add r14,0xFFFFFFFFFFFFFFF8
        // 0xbb7da54  sub r14,rax
        // 0xbb7da57  cmp r14,0x20
        // 0xbb7da5b  jae 0xBB7DFEA
        // 0xbb7da61  add rdx,0x27
        // 0xbb7da65  mov r14,rax
        // 0xbb7da68  mov rcx,r14
        // 0xbb7da6b  call 0xE935700  ; -> native::sub_e935700
        // 0xbb7da70  mov r14,[rbp+0xCF8]
        // 0xbb7da77  mov rax,[rbp+0xCE8]
        // 0xbb7da7e  mov [rax+8],r13
        // 0xbb7da82  shl r12,4
        // 0xbb7da86  add r12,r13
        // 0xbb7da89  mov [rax+0x10],r12
        // 0xbb7da8d  add rbx,r13
        // 0xbb7da90  mov r12,rax
        // 0xbb7da93  mov [rax+0x18],rbx
        // 0xbb7da97  test r14,r14
        // 0xbb7da9a  lea r15,[rbp+0xB08]
        // 0xbb7daa1  mov r13,[rbp+0xCD8]
        // 0xbb7daa8  je 0xBB7C9F2
        // 0xbb7daae  lock dec dword ptr [r14+8]
        // 0xbb7dab3  jne 0xBB7C9F2
        // 0xbb7dab9  mov rax,[r14]
        // 0xbb7dabc  mov rax,[rax]
        // 0xbb7dabf  mov rcx,r14
        // 0xbb7dac2  call qword ptr [0xF99FFA0]  ; -> native::boundary::alloc_thunk
        // 0xbb7dac8  lock dec dword ptr [r14+0xC]
        // 0xbb7dacd  jne 0xBB7C9F2
        // 0xbb7dad3  mov rax,[r14]
        // 0xbb7dad6  mov rax,[rax+8]
        // 0xbb7dada  mov rcx,r14
        // 0xbb7dadd  call qword ptr [0xF99FFA0]  ; -> native::boundary::alloc_thunk
        // 0xbb7dae3  jmp 0xBB7C9F2
        // 0xbb7dae8  mov rax,[rbp+0xCE8]
        // 0xbb7daef  mov [rax+8],r13
        // 0xbb7daf3  shl r12,4
        // 0xbb7daf7  add r12,r13
        // 0xbb7dafa  mov [rax+0x10],r12
        // 0xbb7dafe  add rbx,r13
        // 0xbb7db01  mov r12,rax
        // 0xbb7db04  mov [rax+0x18],rbx
        // 0xbb7db08  jmp 0xBB7C9E4
        rax = slot_ptr(0xCE8);
        r14 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
        if (r14 == nullptr) {
            goto L_bb7dae8;
        }
        rax = slot_ptr(0xCE8);
        rdi = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x10);
        if (r14 == rdi) {
            rax = slot_ptr(0xCE8);
            goto L_bb7da3c;
        }
    L_bb7d9f0:
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) + 0x10);
        if (r14 == rdi) {
            goto L_bb7da31;
        }
        r15 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) + 8);
        if (r15 == nullptr) {
            goto L_bb7d9f0;
        }
        // lock dec dword ptr [r15+8]
        if (--*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(r15) + 8) != 0) {
            goto L_bb7d9f0;
        }
        rax = *reinterpret_cast<void**>(r15);
        rax = *reinterpret_cast<void**>(rax);
        rcx = r15;
        native::boundary::alloc_thunk(rax, rcx, nullptr);
        // lock dec dword ptr [r15+0xC]
        if (--*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(r15) + 0xC) != 0) {
            goto L_bb7d9f0;
        }
        rax = *reinterpret_cast<void**>(r15);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
        rcx = r15;
        native::boundary::alloc_thunk(rax, rcx, nullptr);
        goto L_bb7d9f0;
    L_bb7da31:
        rax = slot_ptr(0xCE8);
        r14 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
    L_bb7da3c:
        rdx = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x18);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) - reinterpret_cast<uintptr_t>(r14));
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7da68;
        }
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r14) - 8);
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) - 8);
        r14 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r14) - reinterpret_cast<uintptr_t>(rax));
        if (reinterpret_cast<uintptr_t>(r14) >= 0x20) {
            goto L_bb7dfea;
        }
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdx) + 0x27);
        r14 = rax;
    L_bb7da68:
        rcx = r14;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
        r14 = slot_ptr(0xCF8);
        rax = slot_ptr(0xCE8);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8) = r13;
        r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) << 4);
        r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + reinterpret_cast<uintptr_t>(r13));
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x10) = r12;
        rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(r13));
        r12 = rax;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x18) = rbx;
        if (r14 == nullptr) {
            r15 = rbp + 0xB08;
            r13 = slot_ptr(0xCD8);
            goto L_bb7c9f2;
        }
        // lock dec dword ptr [r14+8]
        if (--*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(r14) + 8) != 0) {
            r15 = rbp + 0xB08;
            r13 = slot_ptr(0xCD8);
            goto L_bb7c9f2;
        }
        rax = *reinterpret_cast<void**>(r14);
        rax = *reinterpret_cast<void**>(rax);
        rcx = r14;
        native::boundary::alloc_thunk(rax, rcx, nullptr);
        // lock dec dword ptr [r14+0xC]
        if (--*reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(r14) + 0xC) != 0) {
            r15 = rbp + 0xB08;
            r13 = slot_ptr(0xCD8);
            goto L_bb7c9f2;
        }
        rax = *reinterpret_cast<void**>(r14);
        rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8);
        rcx = r14;
        native::boundary::alloc_thunk(rax, rcx, nullptr);
        r15 = rbp + 0xB08;
        r13 = slot_ptr(0xCD8);
        goto L_bb7c9f2;
    L_bb7dae8:
        rax = slot_ptr(0xCE8);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 8) = r13;
        r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) << 4);
        r12 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r12) + reinterpret_cast<uintptr_t>(r13));
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x10) = r12;
        rbx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + reinterpret_cast<uintptr_t>(r13));
        r12 = rax;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x18) = rbx;
        r15 = rbp + 0xB08;
        r13 = slot_ptr(0xCD8);
        goto L_bb7c9e4;
    }

    // 0xbb7db0d..0xbb7dba1 (cold helper jumps back to earlier dispatchers)
    // 0xbb7db0d  mov r8,[rbp+0xD10]
    // 0xbb7db14  mov [rcx+0x20],r8
    // 0xbb7db18  movaps xmm0,[rbp+0xCF0]
    // 0xbb7db1f  movaps xmm1,[rbp+0xD00]
    // 0xbb7db26  movups [rcx+0x10],xmm1
    // 0xbb7db2a  jmp 0xBB7CAF7
    L_bb7db0d:
    {
        r8 = slot_ptr(0xD10);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x20) = r8;
        // movaps xmm0,[rbp+0xCF0]
        // movaps xmm1,[rbp+0xD00]
        // movups [rcx+0x10],xmm1
        goto L_bb7caf7;
    }

    // 0xbb7db2f..0xbb7db91
    // 0xbb7db2f  movups [rcx+0x10],xmm7
    // 0xbb7db33  movups [rcx],xmm7
    // 0xbb7db36  mov qword ptr [rdx+0x30],0xF
    // 0xbb7db3e  mov qword ptr [rdx+0x38],0
    // 0xbb7db46  lea r8,[rbp+0xCF0]
    // 0xbb7db4d  cmp rcx,r8
    // 0xbb7db50  je short 0xBB7DB87
    // 0xbb7db52  lea r8,[rbp+0xCF8]
    // 0xbb7db59  movups xmm0,[r8]
    // 0xbb7db62  movups xmm1,[r8+0x10]
    // 0xbb7db66  movups [rdx+0x28],xmm1
    // 0xbb7db6a  movups [rdx+0x18],xmm0
    // 0xbb7db6a  mov qword ptr [rbp+0xD08],0
    // 0xbb7db75  mov qword ptr [rbp+0xD10],0xF
    // 0xbb7db80  mov byte ptr [rbp+0xCF8],0
    // 0xbb7db87  mov r8,[rbp+0xCF0]
    // 0xbb7db8e  mov [rcx],r8
    // 0xbb7db91  jmp 0xBB7CAFA
    L_bb7db2f:
    {
        // movups [rcx+0x10],xmm7
        // movups [rcx],xmm7
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x30) = 0xF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x38) = 0;
        r8 = rbp + 0xCF0;
        if (rcx == r8) {
            goto L_bb7db87;
        }
        r8 = rbp + 0xCF8;
        // movups xmm0,[r8]
        // movups xmm1,[r8+0x10]
        // movups [rdx+0x28],xmm1
        // movups [rdx+0x18],xmm0
        *reinterpret_cast<uint64_t*>(rbp + 0xD08) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0xD10) = 0xF;
        *reinterpret_cast<uint8_t*>(rbp + 0xCF8) = 0;
    L_bb7db87:
        r8 = slot_ptr(0xCF0);
        *reinterpret_cast<void**>(rcx) = r8;
        goto L_bb7cafa;
    }

    // 0xbb7db96..0xbb7dc1a (similar cold helpers)
    L_bb7db96:
    {
        r8 = slot_ptr(0xD10);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x20) = r8;
        // movaps xmm0,[rbp+0xCF0]
        // movaps xmm1,[rbp+0xD00]
        // movups [rcx+0x10],xmm1
        goto L_bb7cd2f;
    }

    L_bb7dbb8:
    {
        // movups [rcx+0x10],xmm7
        // movups [rcx],xmm7
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x30) = 0xF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x38) = 0;
        r8 = rbp + 0xCF0;
        if (rcx == r8) {
            goto L_bb7dc10;
        }
        r8 = rbp + 0xCF8;
        // movups xmm0,[r8]
        // movups xmm1,[r8+0x10]
        // movups [rdx+0x28],xmm1
        // movups [rdx+0x18],xmm0
        *reinterpret_cast<uint64_t*>(rbp + 0xD08) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0xD10) = 0xF;
        *reinterpret_cast<uint8_t*>(rbp + 0xCF8) = 0;
    L_bb7dc10:
        r8 = slot_ptr(0xCF0);
        *reinterpret_cast<void**>(rcx) = r8;
        goto L_bb7cd32;
    }

    L_bb7dc1f:
    {
        r8 = slot_ptr(0xD10);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x20) = r8;
        // movaps xmm0,[rbp+0xCF0]
        // movaps xmm1,[rbp+0xD00]
        // movups [rcx+0x10],xmm1
        goto L_bb7ce9f;
    }

    L_bb7dc41:
    {
        // movups [rcx+0x10],xmm7
        // movups [rcx],xmm7
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x30) = 0xF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x38) = 0;
        r8 = rbp + 0xCF0;
        if (rcx == r8) {
            goto L_bb7dc99;
        }
        r8 = rbp + 0xCF8;
        // movups xmm0,[r8]
        // movups xmm1,[r8+0x10]
        // movups [rdx+0x28],xmm1
        // movups [rdx+0x18],xmm0
        *reinterpret_cast<uint64_t*>(rbp + 0xD08) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0xD10) = 0xF;
        *reinterpret_cast<uint8_t*>(rbp + 0xCF8) = 0;
    L_bb7dc99:
        r8 = slot_ptr(0xCF0);
        *reinterpret_cast<void**>(rcx) = r8;
        goto L_bb7cea2;
    }

    L_bb7dca8:
    {
        r8 = slot_ptr(0xD10);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x20) = r8;
        // movaps xmm0,[rbp+0xCF0]
        // movaps xmm1,[rbp+0xD00]
        // movups [rcx+0x10],xmm1
        goto L_bb7d00f;
    }

    L_bb7dcce:
    {
        // movups [rcx+0x10],xmm7
        // movups [rcx],xmm7
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x30) = 0xF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x38) = 0;
        r8 = rbp + 0xCF0;
        if (rcx == r8) {
            goto L_bb7dd22;
        }
        r8 = rbp + 0xCF8;
        // movups xmm0,[r8]
        // movups xmm1,[r8+0x10]
        // movups [rdx+0x28],xmm1
        // movups [rdx+0x18],xmm0
        *reinterpret_cast<uint64_t*>(rbp + 0xD08) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0xD10) = 0xF;
        *reinterpret_cast<uint8_t*>(rbp + 0xCF8) = 0;
    L_bb7dd22:
        r8 = slot_ptr(0xCF0);
        *reinterpret_cast<void**>(rcx) = r8;
        goto L_bb7d012;
    }

    L_bb7dd31:
    {
        r8 = slot_ptr(0xD10);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x20) = r8;
        // movaps xmm0,[rbp+0xCF0]
        // movaps xmm1,[rbp+0xD00]
        // movups [rcx+0x10],xmm1
        goto L_bb7d17f;
    }

    L_bb7dd53:
    {
        // movups [rcx+0x10],xmm7
        // movups [rcx],xmm7
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x30) = 0xF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x38) = 0;
        r8 = rbp + 0xCF0;
        if (rcx == r8) {
            goto L_bb7ddab;
        }
        r8 = rbp + 0xCF8;
        // movups xmm0,[r8]
        // movups xmm1,[r8+0x10]
        // movups [rdx+0x28],xmm1
        // movups [rdx+0x18],xmm0
        *reinterpret_cast<uint64_t*>(rbp + 0xD08) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0xD10) = 0xF;
        *reinterpret_cast<uint8_t*>(rbp + 0xCF8) = 0;
    L_bb7ddab:
        r8 = slot_ptr(0xCF0);
        *reinterpret_cast<void**>(rcx) = r8;
        goto L_bb7d182;
    }

    L_bb7ddba:
    {
        r8 = slot_ptr(0xD10);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) + 0x20) = r8;
        // movaps xmm0,[rbp+0xCF0]
        // movaps xmm1,[rbp+0xD00]
        // movups [rcx+0x10],xmm1
        goto L_bb7d313;
    }

    L_bb7dddc:
    {
        // movups [rcx+0x10],xmm7
        // movups [rcx],xmm7
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x30) = 0xF;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdx) + 0x38) = 0;
        r8 = rbp + 0xCF0;
        if (rcx == r8) {
            goto L_bb7de34;
        }
        r8 = rbp + 0xCF8;
        // movups xmm0,[r8]
        // movups xmm1,[r8+0x10]
        // movups [rdx+0x28],xmm1
        // movups [rdx+0x18],xmm0
        *reinterpret_cast<uint64_t*>(rbp + 0xD08) = 0;
        *reinterpret_cast<uint64_t*>(rbp + 0xD10) = 0xF;
        *reinterpret_cast<uint8_t*>(rbp + 0xCF8) = 0;
    L_bb7de34:
        r8 = slot_ptr(0xCF0);
        *reinterpret_cast<void**>(rcx) = r8;
        goto L_bb7d316;
    }

    // 0xbb7de43..0xbb7de9a (cold handlers - bounds checks, etc.)
    // 0xbb7de43  mov ecx,0x2F0
    // 0xbb7de48  call 0x9BC830  ; -> native::sub_9bc830
    // 0xbb7de4d  nop
    // 0xbb7de4e  jmp 0xBB7C4D5
    L_bb7de43:
    {
        rcx = reinterpret_cast<void*>(0x2F0);
        native::sub_9bc830(rcx, 0x2F0);
        goto L_bb7c4d5;  // chunk1
    }

    // 0xbb7de53  mov rcx,r15
    // 0xbb7de56  call 0x9BC830  ; -> native::sub_9bc830
    // 0xbb7de5b  nop
    // 0xbb7de5c  jmp 0xBB7BBD8
    L_bb7de53:
    {
        rcx = r15;
        native::sub_9bc830(rcx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r15)));
        goto L_bb7bbd8;  // chunk1
    }

    // 0xbb7de61  mov rcx,r15
    // 0xbb7de64  call 0x9BC830  ; -> native::sub_9bc830
    // 0xbb7de69  nop
    // 0xbb7de6a  xor r13d,r13d
    // 0xbb7de6d  jmp 0xBB7BC0A
    L_bb7de61:
    {
        rcx = r15;
        native::sub_9bc830(rcx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r15)));
        r13 = nullptr;
        goto L_bb7bc0a;  // chunk1
    }

    // 0xbb7de72  mov rcx,r12
    // 0xbb7de75  call 0x9BC830  ; -> native::sub_9bc830
    // 0xbb7de7a  nop
    // 0xbb7de7b  jmp 0xBB7C942
    L_bb7de72:
    {
        rcx = r12;
        native::sub_9bc830(rcx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r12)));
        goto L_bb7c942;  // chunk1
    }

    // 0xbb7de80  mov rcx,r12
    // 0xbb7de83  call 0x9BC830  ; -> native::sub_9bc830
    // 0xbb7de88  nop
    // 0xbb7de89  xor r14d,r14d
    // 0xbb7de8c  jmp 0xBB7C97A
    L_bb7de80:
    {
        rcx = r12;
        native::sub_9bc830(rcx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r12)));
        r14 = nullptr;
        goto L_bb7c97a;  // chunk1
    }

    // 0xbb7de91  mov rcx,r14
    // 0xbb7de94  call 0x9BC830  ; -> native::sub_9bc830
    // 0xbb7de99  nop
    // 0xbb7de9a  jmp 0xBB7CBAE
    L_bb7de91:
    {
        rcx = r14;
        native::sub_9bc830(rcx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r14)));
        goto L_bb7cbae;  // chunk2
    }

    // 0xbb7dea0..0xbb7deed
    // 0xbb7dea0  mov rax,[rbp+0xB60]
    // 0xbb7dea7  cmp rax,0x10
    // 0xbb7deab  jb 0xBB7B455
    // 0xbb7deb1  mov rcx,[rbp+0xB48]
    // 0xbb7deb8  lea rdx,[rax+1]
    // 0xbb7debc  cmp rdx,0x1000
    // 0xbb7dec3  jb 0xBB7B450
    // 0xbb7dec9  mov r8,[rcx-8]
    // 0xbb7decd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb7ded1  sub rcx,r8
    // 0xbb7ded4  cmp rcx,0x20
    // 0xbb7ded8  jae 0xBB7DFEA
    // 0xbb7dede  add rax,0x28
    // 0xbb7dee2  mov rdx,rax
    // 0xbb7dee5  mov rcx,r8
    // 0xbb7dee8  jmp 0xBB7B450
    L_bb7dea0:
    {
        rax = slot_ptr(0xB60);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            goto L_bb7b455;  // chunk1
        }
        rcx = slot_ptr(0xB48);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7b450;  // chunk1
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        goto L_bb7b450;  // chunk1
    }

    // 0xbb7deed..0xbb7df1c
    // 0xbb7deed  mov rcx,[rbp+0x8E8]
    // 0xbb7def4  test rcx,rcx
    // 0xbb7def7  je 0xBB7B455
    // 0xbb7defd  lea rax,[rbp+0x8B0]
    // 0xbb7df04  cmp rcx,rax
    // 0xbb7df07  setne dl
    // 0xbb7df0a  mov rax,[rcx]
    // 0xbb7df0d  mov rax,[rax+0x20]
    // 0xbb7df11  call qword ptr [0xF99FFA0]  ; -> native::boundary::alloc_thunk
    // 0xbb7df17  jmp 0xBB7B455
    L_bb7deed:
    {
        rcx = slot_ptr(0x8E8);
        if (rcx == nullptr) {
            goto L_bb7b455;  // chunk1
        }
        rax = rbp + 0x8B0;
        if (rcx != rax) {
            rax = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rax) + 0x20);
            native::boundary::alloc_thunk(rax, rcx, nullptr);
        }
        goto L_bb7b455;  // chunk1
    }

    // 0xbb7df1c..0xbb7df61
    // 0xbb7df1c  mov rax,[rbp+0xBC0]
    // 0xbb7df23  cmp rax,0x10
    // 0xbb7df27  jb short 0xBB7DF61
    // 0xbb7df29  mov rcx,[rbp+0xBA8]
    // 0xbb7df30  lea rdx,[rax+1]
    // 0xbb7df34  cmp rdx,0x1000
    // 0xbb7df3b  jb short 0xBB7DF5C
    // 0xbb7df3d  mov r8,[rcx-8]
    // 0xbb7df41  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb7df45  sub rcx,r8
    // 0xbb7df48  cmp rcx,0x20
    // 0xbb7df4c  jae 0xBB7DFEA
    // 0xbb7df52  add rax,0x28
    // 0xbb7df56  mov rdx,rax
    // 0xbb7df59  mov rcx,r8
    // 0xbb7df5c  call 0xE935700  ; -> native::sub_e935700
    // 0xbb7df61  mov rax,[rbp+0xC80]
    // 0xbb7df68  cmp rax,0x10
    // 0xbb7df6c  jb short 0xBB7DFA2
    // 0xbb7df6e  mov rcx,[rbp+0xC68]
    // 0xbb7df75  lea rdx,[rax+1]
    // 0xbb7df79  cmp rdx,0x1000
    // 0xbb7df80  jb short 0xBB7DF9D
    // 0xbb7df82  mov r8,[rcx-8]
    // 0xbb7df86  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb7df8a  sub rcx,r8
    // 0xbb7df8d  cmp rcx,0x20
    // 0xbb7df91  jae short 0xBB7DFEA
    // 0xbb7df93  add rax,0x28
    // 0xbb7df97  mov rdx,rax
    // 0xbb7df9a  mov rcx,r8
    // 0xbb7df9d  call 0xE935700  ; -> native::sub_e935700
    // 0xbb7dfa2  lea rcx,[rbp-0x40]
    // 0xbb7dfa6  call 0x5669AE0  ; -> native::sub_5669ae0
    // 0xbb7dfab  movaps xmm6,[rbp+0xD30]
    // 0xbb7dfb2  movaps xmm7,[rbp+0xD40]
    // 0xbb7dfb9  movaps xmm8,[rbp+0xD50]
    // 0xbb7dfc1  movaps xmm9,[rbp+0xD60]
    // 0xbb7dfc9  movaps xmm10,[rbp+0xD70]
    // 0xbb7dfd1  add rsp,0xE08
    // 0xbb7dfd8  pop rbx
    // 0xbb7dfd9  pop rdi
    // 0xbb7dfda  pop rsi
    // 0xbb7dfdb  pop r12
    // 0xbb7dfdd  pop r13
    // 0xbb7dfdf  pop r14
    // 0xbb7dfe1  pop r15
    // 0xbb7dfe3  pop rbp
    // 0xbb7dfe4  ret
    L_bb7df1c:
    {
        rax = slot_ptr(0xBC0);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            goto L_bb7df61;
        }
        rcx = slot_ptr(0xBA8);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7df5c;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
    L_bb7df5c:
        // fall through
    L_bb7df61:
        rax = slot_ptr(0xC80);
        if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
            goto L_bb7dfa2;
        }
        rcx = slot_ptr(0xC68);
        rdx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 1);
        if (reinterpret_cast<uintptr_t>(rdx) < 0x1000) {
            goto L_bb7df9d;
        }
        r8 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - reinterpret_cast<uintptr_t>(r8));
        if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
            goto L_bb7dfea;
        }
        rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
        rdx = rax;
        rcx = r8;
        native::sub_e935700(rcx, rdx, nullptr, nullptr);
    L_bb7df9d:
        // fall through
    L_bb7dfa2:
        rcx = rbp - 0x40;
        native::sub_5669ae0(rcx);
        // movaps xmm6,[rbp+0xD30]
        // movaps xmm7,[rbp+0xD40]
        // movaps xmm8,[rbp+0xD50]
        // movaps xmm9,[rbp+0xD60]
        // movaps xmm10,[rbp+0xD70]
        // add rsp,0xE08
        // pop rbx, rdi, rsi, r12, r13, r14, r15, rbp
        // ret
        return;
    }

    // 0xbb7dfea - bounds failure cold handler
    // 0xbb7dfe5  call 0x78ED0  ; -> native::sub_78ed0 (noreturn)
    L_bb7dfe5:
    {
        native::sub_78ed0();
    }

    // 0xbb7dfea..0xbb7dffd
    // 0xbb7dfea  mov qword ptr [rsp+0x20],0
    // 0xbb7dff3  xor ecx,ecx
    // 0xbb7dff5  xor edx,edx
    // 0xbb7dff7  xor r8d,r8d
    // 0xbb7dffa  xor r9d,r9d
    // 0xbb7dffd  call qword ptr [0xF9A8C78]  ; -> native::boundary::bounds_failure
    L_bb7dfea:
    {
        *reinterpret_cast<uint64_t*>(rsp + 0x20) = 0;
        rcx = nullptr;
        rdx = nullptr;
        r8 = nullptr;
        r9 = nullptr;
        native::boundary::bounds_failure(rcx, rdx, r8, r9);
    }

    // 0xbb7e004..0xbb7e03a (STL exception handlers)
    // 0xbb7e004  call 0x75720  ; -> native::sub_75720
    // 0xbb7e009  nop
    // 0xbb7e00a  mov [rbp+0xCB0],rcx
    // 0xbb7e011  mov [rbp+0xCB8],r14
    // 0xbb7e018  call 0x75720  ; -> native::sub_75720
    // 0xbb7e01d  nop
    // 0xbb7e01e  call 0x75B60  ; -> native::sub_75b60
    // 0xbb7e023  nop
    // 0xbb7e024  mov ecx,0x20
    // 0xbb7e029  call 0x9BC830  ; -> native::sub_9bc830
    // 0xbb7e02e  nop
    // 0xbb7e02f  jmp 0xBB7B38E
    L_bb7e004:
    {
        native::sub_75720(rcx);
        slot(0xCB0) = rcx;
        slot(0xCB8) = r14;
        native::sub_75720(rcx);
        native::sub_75b60(rcx);
        rcx = reinterpret_cast<void*>(0x20);
        native::sub_9bc830(rcx, 0x20);
        goto L_bb7b38e;  // chunk1
    }

    // 0xbb7e034  call 0x75740  ; -> native::sub_75740
    // 0xbb7e039  nop
    // 0xbb7e03a  call 0x75740  ; -> native::sub_75740
    // 0xbb7e03f  nop
    L_bb7e034:
    {
        native::sub_75740(rcx);
        native::sub_75740(rcx);
    }

    // 0xbb7e040  int3
    L_bb7e040:
    {
        // int3 - end of function
    }
}
}
    // Targets outside this chunk body (chunk-1 labels and unsplit blocks): defined
    // here so this chunk compiles on its own; the chunks are one function when assembled.
    L_bb7b38e: L_bb7b450: L_bb7b455: L_bb7bbd8: L_bb7bc0a: L_bb7c4d5: L_bb7c942: L_bb7c97a: L_bb7c9e4: L_bb7c9f2: L_bb7caf7: L_bb7cafa: L_bb7cbae: L_bb7cc43: L_bb7cd2f: L_bb7cd32: L_bb7cdbc: L_bb7ce9f: L_bb7cea2: L_bb7cea5: L_bb7cec0: L_bb7d00f: L_bb7d012: L_bb7d09c: L_bb7d17f: L_bb7d182: L_bb7d205: L_bb7d313: L_bb7d316: L_bb7d319: L_bb7d327: L_bb7d398: L_bb7d68c: L_bb7d6fb: L_bb7d78f: L_bb7d7f1: L_bb7d836: L_bb7d8b4: L_bb7d8b7: L_bb7d93a: L_bb7d9ca: L_bb7e03a: L_jt3_0: L_jt3_1: L_jt3_2: L_jt3_3: L_jt3_4: L_jt3_5: L_jt3_6: L_jt6_0: L_jt6_1: L_jt6_2: L_jt6_3: L_jt6_4: L_jt6_5: L_jt6_6: ;

}
