// LIFT 0x6664a00 size 0x3b10 1.26.62.01 sub_6664a00
// CHUNK 0x6664a00..0x666581e
#if 0
0x6664a00  push rbp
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
0x6665817  inc qword ptr [rbp+0x258]
#endif

#include "sub_6664a00_c00.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace native {
std::uintptr_t imageBase();
void sub_66ade80(void*, void*, void*);
void sub_675e440(void*, void*, void*, void*, void*, void*);
void sub_674a3a0(void*, void*, void*, void*, ...);
void sub_e86b370(void*, void*, void*);
void sub_bcaba00(void*, void*, void*, void*, void*);
void sub_5679db0(void*, void*, void*);
void sub_bbd7c70(void*, void*, void*, void*);
void sub_4dedd00(void*, void*);
void sub_4e69050(void*, void*);
void sub_aa6580(void*, void*, void*);
void sub_4e69370(void*, void*, void*);
void sub_66a0f60(void*, void*, void*, void*, void*, void*, void*);
void sub_e869ff0(void*, void*);
} // namespace native

namespace native {
namespace framebuilder {

template <typename T>
static inline T& c00_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// Same refcount protocol as the original shared_ptr control block: strong
// decrement, vtable[0] destroy when it reaches zero, weak decrement, then
// vtable[1] free when the weak count reaches zero.
static inline void shared_ptr_destroy_c00(void* ptr) {
    if (ptr == nullptr) {
        return;
    }
    std::uintptr_t p = reinterpret_cast<std::uintptr_t>(ptr);
    volatile long* strong = reinterpret_cast<volatile long*>(p + 8);
    if (_InterlockedDecrement(strong) != 0) {
        return;
    }
    std::uintptr_t vtable = *reinterpret_cast<std::uintptr_t*>(p);
    std::uintptr_t target = *reinterpret_cast<std::uintptr_t*>(vtable);
    using Fn = void(*)(void*);
    reinterpret_cast<Fn>(target)(ptr);
    volatile long* weak = reinterpret_cast<volatile long*>(p + 0xC);
    if (_InterlockedDecrement(weak) != 0) {
        return;
    }
    vtable = *reinterpret_cast<std::uintptr_t*>(p);
    target = *reinterpret_cast<std::uintptr_t*>(vtable + 8);
    reinterpret_cast<Fn>(target)(ptr);
}

static inline void sub_6664a00_chunk_c00(ChunkState_6664a00_c00& s) {
    std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(s.rbp);
    std::uintptr_t r12 = reinterpret_cast<std::uintptr_t>(s.r12);
    std::uintptr_t r13 = reinterpret_cast<std::uintptr_t>(s.r13);
    std::uintptr_t r14 = reinterpret_cast<std::uintptr_t>(s.r14);
    std::uintptr_t r15 = reinterpret_cast<std::uintptr_t>(s.r15);
    std::uintptr_t rsi = reinterpret_cast<std::uintptr_t>(s.rsi);
    std::uintptr_t rdi = reinterpret_cast<std::uintptr_t>(s.rdi);
    std::uintptr_t rbx = reinterpret_cast<std::uintptr_t>(s.rbx);

    // Stable copies of the incoming ABI registers.
    const std::uintptr_t self = reinterpret_cast<std::uintptr_t>(s.rcx);
    const std::uintptr_t arg1 = reinterpret_cast<std::uintptr_t>(s.rdx);
    const std::uintptr_t arg2 = reinterpret_cast<std::uintptr_t>(s.r8);
    r13 = self;
    r14 = arg1;

    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t t0 = 0, t1 = 0, t2 = 0;
    std::uint64_t u0 = 0, u1 = 0;
    std::uint32_t w0 = 0;
    std::uint16_t h0 = 0;
    std::uint8_t b0 = 0;
    std::uintptr_t desc = 0;
    std::uintptr_t out = 0;
    std::uintptr_t ctrl = 0;

    // 0x6664a00..0x6664a44  prologue: push rbp/r15/r14/r13/r12/rsi/rdi/rbx,
    // sub rsp,0x5F8, lea rbp,[rsp+0x80], spill xmm6-9, stack cookie.
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + kXmm9Save), _mm_loadu_ps(s.xmm9));
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + kXmm8Save), _mm_loadu_ps(s.xmm8));
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + kXmm7Save), _mm_loadu_ps(s.xmm7));
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + kXmm6Save), _mm_loadu_ps(s.xmm6));
    c00_at<std::uint64_t>(rbp, kCookie) = 0xFFFFFFFFFFFFFFFEull;

    // 0x6664a44..0x6664a6c  dispatch index byte [r8+8], bounds check, jump table.
    // 0x6664a44  movzx eax,byte ptr [r8+8]
    // 0x6664a49  cmp rax,4
    // 0x6664a4d  ja 0x66682F3
    // 0x6664a53  mov r14,rdx
    // 0x6664a56  mov r13,rcx
    // 0x6664a59  mov r9,[r8]
    // 0x6664a5c  lea rcx,[0xF2BF468]
    // 0x6664a63  movsxd rax,[rcx+rax*4]
    // 0x6664a67  add rax,rcx
    // 0x6664a6a  jmp rax
    b0 = c00_at<std::uint8_t>(arg2, 8);
    if (b0 > 4) {
        // 0x6664a4d  ja 0x66682F3  (out-of-range handler lives past this chunk)
        __debugbreak();
        return;
    }
    desc = c00_at<std::uintptr_t>(arg2, 0);

    switch (b0) {
    case 0: {
        // 0x6664a6c..0x6664aab  case 0: restore xmm6-9, tear down the frame,
        // then tail-jump to the tag-0 extractor.
        // 0x6664a6c  mov rcx,r13
        // 0x6664a6f  mov rdx,r14
        // 0x6664a72  mov r8,r9
        // 0x6664a75  movaps xmm6,[rbp+0x530]
        // 0x6664a7c  movaps xmm7,[rbp+0x540]
        // 0x6664a83  movaps xmm8,[rbp+0x550]
        // 0x6664a8b  movaps xmm9,[rbp+0x560]
        // 0x6664a93  add rsp,0x5F8
        // 0x6664a9a  pop rbx
        // 0x6664a9b  pop rdi
        // 0x6664a9c  pop rsi
        // 0x6664a9d  pop r12
        // 0x6664a9f  pop r13
        // 0x6664aa1  pop r14
        // 0x6664aa3  pop r15
        // 0x6664aa5  pop rbp
        // 0x6664aa6  jmp 0x66ADE80
        sub_66ade80(reinterpret_cast<void*>(self),
                    reinterpret_cast<void*>(arg1),
                    reinterpret_cast<void*>(desc));
        return;
    }
    case 1: {
        // 0x6664aab..0x6664b28  case 1: descriptor query, output slot 0x4D0.
        // 0x6664aab  mov [rbp+0x520],r9
        // 0x6664ab2  mov eax,[0x129F8F50]        version guard
        // 0x6664ab8  mov ecx,[0x128767C8]        TLS slot guard
        // 0x6664abe  mov rdx,gs:[0x58]
        // 0x6664ac7  mov rcx,[rdx+rcx*8]
        // 0x6664acb  cmp eax,[rcx+4]
        // 0x6664ad1  jg 0x6668232
        // 0x6664ad7  mov r9,[r14+0x40]
        // 0x6664adb  mov rcx,[r14+0x68]
        // 0x6664adf  xorps xmm0,xmm0
        // 0x6664ae2  movaps [rbp+0x1E0],xmm0
        // 0x6664ae9  lea rax,[0xF5AD096]
        // 0x6664af0  mov [rbp+0x400],rax
        // 0x6664af7  mov qword ptr [rbp+0x408],0xB
        // 0x6664b02  lea rsi,[rbp+0x1E0]
        // 0x6664b09  mov [rsp+0x28],rsi
        // 0x6664b0e  lea rax,[rbp+0x400]
        // 0x6664b15  mov [rsp+0x20],rax
        // 0x6664b1a  lea r8,[0x129F8F40]
        // 0x6664b21  lea rdx,[rbp+0x4D0]
        c00_at<std::uintptr_t>(rbp, kDispatchDesc) = desc;
        c00_at<__m128>(rbp, kTmp0) = _mm_setzero_ps();
        c00_at<std::uint64_t>(rbp, kStr + 0) = 0xF5AD096ull;
        c00_at<std::uint64_t>(rbp, kStr + 8) = 0xBull;

        // 0x6664b28..0x6664bd6  query call and shared_ptr hand-off.
        // 0x6664b28  call 0x675E440
        sub_675e440(reinterpret_cast<void*>(c00_at<std::uintptr_t>(arg1, 0x68)),
                    reinterpret_cast<void*>(rbp + kCase1Out),
                    reinterpret_cast<void*>(native::imageBase() + 0x129F8F40),
                    reinterpret_cast<void*>(c00_at<std::uintptr_t>(arg1, 0x40)),
                    reinterpret_cast<void*>(rbp + kStr),
                    reinterpret_cast<void*>(rbp + kTmp0));
        // 0x6664b2d  mov rax,[rbp+0x4D0]
        // 0x6664b34  mov rdi,[rax]
        // 0x6664b37  test rdi,rdi
        // 0x6664b3a  je 0x6667935
        out = c00_at<std::uintptr_t>(rbp, kCase1Out);
        t0 = c00_at<std::uintptr_t>(out, 0);
        if (t0 == 0) {
            return; // 0x6667935
        }
        // 0x6664b40..0x6664b69  version guard then byte [rdi+0x10] == 1.
        // 0x6664b65  cmp byte ptr [rdi+0x10],1
        // 0x6664b69  jne 0x6667935
        if (c00_at<std::uint8_t>(t0, 0x10) != 1) {
            return; // 0x6667935
        }
        // 0x6664b6f..0x6664b95  copy the control block, load the payload.
        // 0x6664b6f  mov rax,[rbp+0x4D0]
        // 0x6664b76  mov rcx,[rax+8]
        // 0x6664b7a  test rcx,rcx
        // 0x6664b7d  je 0x6664F65
        // 0x6664b83  lock inc dword ptr [rcx+8]
        // 0x6664b87  mov rcx,[rax]
        // 0x6664b8a  mov rdi,[rax+8]
        // 0x6664b8e  mov rax,[rcx+0x18]
        // 0x6664b92  mov rbx,[rax]
        ctrl = c00_at<std::uintptr_t>(out, 8);
        if (ctrl == 0) {
            // 0x6664f65  mov rax,[rax]
            // 0x6664f68  mov rax,[rax+0x18]
            // 0x6664f6c  mov rbx,[rax]
            rbx = c00_at<std::uintptr_t>(
                c00_at<std::uintptr_t>(c00_at<std::uintptr_t>(out, 0), 0x18), 0);
        } else {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(ctrl + 8));
            t1 = c00_at<std::uintptr_t>(out, 0);
            t2 = c00_at<std::uintptr_t>(t1, 0x18);
            rbx = c00_at<std::uintptr_t>(t2, 0);
            // 0x6664b95..0x6664b98  test rdi,rdi / je 0x6664F6F
            // 0x6664b9e..0x6664bd1  strong/weak release via the control block
            // vtable. Calls are the indirect [0xF99FFA0] slots at 0x6664bb1
            // and 0x6664bcb, reproduced by shared_ptr_destroy_c00.
            shared_ptr_destroy_c00(reinterpret_cast<void*>(ctrl));
        }
        goto L_4F6F;
    }
    case 2: {
        // 0x6664d51..0x6664dce  case 2: descriptor query, output slot 0x390.
        // 0x6664d51  mov [rbp+0x520],r9
        // 0x6664d58  mov eax,[0x129F9398]
        // 0x6664d5e  mov ecx,[0x128767C8]
        // 0x6664d64  mov rdx,gs:[0x58]
        // 0x6664d6d  mov rcx,[rdx+rcx*8]
        // 0x6664d71  cmp eax,[rcx+4]
        // 0x6664d77  jg 0x6668294
        // 0x6664d7d  mov r9,[r14+0x40]
        // 0x6664d81  mov rcx,[r14+0x68]
        // 0x6664d85  xorps xmm0,xmm0
        // 0x6664d88  movaps [rbp+0x1E0],xmm0
        // 0x6664d8f  lea rax,[0xF539A95]
        // 0x6664d96  mov [rbp+0x400],rax
        // 0x6664d9d  mov qword ptr [rbp+0x408],7
        // 0x6664da8  lea rsi,[rbp+0x1E0]
        // 0x6664daf  mov [rsp+0x28],rsi
        // 0x6664db4  lea rax,[rbp+0x400]
        // 0x6664dbb  mov [rsp+0x20],rax
        // 0x6664dc0  lea r8,[0x129F9388]
        // 0x6664dc7  lea rdx,[rbp+0x390]
        c00_at<std::uintptr_t>(rbp, kDispatchDesc) = desc;
        c00_at<__m128>(rbp, kTmp0) = _mm_setzero_ps();
        c00_at<std::uint64_t>(rbp, kStr + 0) = 0xF539A95ull;
        c00_at<std::uint64_t>(rbp, kStr + 8) = 7ull;

        // 0x6664dce..0x6664e7c  query call and shared_ptr hand-off.
        // 0x6664dce  call 0x675E440
        sub_675e440(reinterpret_cast<void*>(c00_at<std::uintptr_t>(arg1, 0x68)),
                    reinterpret_cast<void*>(rbp + kCase2Out),
                    reinterpret_cast<void*>(native::imageBase() + 0x129F9388),
                    reinterpret_cast<void*>(c00_at<std::uintptr_t>(arg1, 0x40)),
                    reinterpret_cast<void*>(rbp + kStr),
                    reinterpret_cast<void*>(rbp + kTmp0));
        // 0x6664dd3  mov rax,[rbp+0x390]
        // 0x6664dda  mov rdi,[rax]
        // 0x6664ddd  test rdi,rdi
        // 0x6664de0  je 0x666809E
        out = c00_at<std::uintptr_t>(rbp, kCase2Out);
        t0 = c00_at<std::uintptr_t>(out, 0);
        if (t0 == 0) {
            return; // 0x666809E
        }
        // 0x6664de6..0x6664e0f  version guard then byte [rdi+0x10] == 1.
        // 0x6664e0b  cmp byte ptr [rdi+0x10],1
        // 0x6664e0f  jne 0x666809E
        if (c00_at<std::uint8_t>(t0, 0x10) != 1) {
            return; // 0x666809E
        }
        // 0x6664e15..0x6664e3e  copy the control block, load the payload.
        // 0x6664e15  mov rax,[rbp+0x390]
        // 0x6664e1c  mov rcx,[rax+8]
        // 0x6664e20  test rcx,rcx
        // 0x6664e23  je 0x6664FAF
        // 0x6664e29  lock inc dword ptr [rcx+8]
        // 0x6664e2d  mov rcx,[rax]
        // 0x6664e30  mov rdi,[rax+8]
        // 0x6664e34  mov rax,[rcx+0x18]
        // 0x6664e38  mov rbx,[rax]
        ctrl = c00_at<std::uintptr_t>(out, 8);
        if (ctrl == 0) {
            rbx = c00_at<std::uintptr_t>(
                c00_at<std::uintptr_t>(c00_at<std::uintptr_t>(out, 0), 0x18), 0);
        } else {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(ctrl + 8));
            t1 = c00_at<std::uintptr_t>(out, 0);
            t2 = c00_at<std::uintptr_t>(t1, 0x18);
            rbx = c00_at<std::uintptr_t>(t2, 0);
            // 0x6664e3b..0x6664e71  strong/weak release via the control block
            // vtable. Calls are the indirect [0xF99FFA0] slots at 0x6664e57
            // and 0x6664e71, reproduced by shared_ptr_destroy_c00.
            shared_ptr_destroy_c00(reinterpret_cast<void*>(ctrl));
        }
        goto L_4FB9;
    }
    case 3: {
        // 0x6664bd6..0x6664c83  descriptor flags and element count.
        // 0x6664bd6  movzx ecx,byte ptr [r9+0x82]
        // 0x6664bde  movzx r12d,byte ptr [r9+0x83]
        // 0x6664be6  movzx edx,byte ptr [r9+0x84]
        // 0x6664bee  test cl,cl
        // 0x6664bf0  mov r8d,1
        // 0x6664bf6  cmove r8d,edx
        // 0x6664bfa  test r12b,r12b
        // 0x6664bfd  mov r10d,2
        // 0x6664c03  cmove r10d,r8d
        // 0x6664c07  lea rbx,[r9+0x88]
        // 0x6664c0e  mov byte ptr [rbp+0x224],0
        // 0x6664c15  movzx esi,byte ptr [r9+0x85]
        // 0x6664c1d  movzx r8d,byte ptr [r9+0x81]
        // 0x6664c25  movss xmm0,[r9+0x70]
        // 0x6664c2b  mov r11,[r9+0x60]
        // 0x6664c2f  mov rdx,[r9+0x68]
        // 0x6664c33  movzx edi,byte ptr [r9+0x80]
        // 0x6664c3b  lea rax,[r9+0x18]
        // 0x6664c3f  cmp qword ptr [r9+0x58],2
        // 0x6664c44  mov [rbp+0x520],cl
        // 0x6664c4a  mov [rbp+0x518],r12b
        // 0x6664c51  mov [rbp+0x510],dil
        // 0x6664c58  jb 0x6664E7C
        b0 = c00_at<std::uint8_t>(desc, 0x82);
        c00_at<std::uint8_t>(rbp, kDispatchDesc) = b0;
        c00_at<std::uint8_t>(rbp, 0x518) = c00_at<std::uint8_t>(desc, 0x83);
        c00_at<std::uint8_t>(rbp, 0x510) = c00_at<std::uint8_t>(desc, 0x80);
        if (c00_at<std::uint64_t>(desc, 0x58) < 2) {
            goto L_4E7C;
        }
        // 0x6664c5e..0x6664c7e  copy [r9+0x30] into the temp shared_ptr.
        // 0x6664c5e  xorps xmm1,xmm1
        // 0x6664c61  movaps [rbp+0x400],xmm1
        // 0x6664c68  mov r15,[r9+0x30]
        // 0x6664c6c  test r15,r15
        // 0x6664c6f  je 0x6664E8E
        // 0x6664c75  lock inc dword ptr [r15+8]
        // 0x6664c7a  mov r15,[r9+0x30]
        // 0x6664c7e  jmp 0x6664E91
        c00_at<__m128>(rbp, kStr) = _mm_setzero_ps();
        r15 = c00_at<std::uintptr_t>(desc, 0x30);
        if (r15 == 0) {
            goto L_4E8E;
        }
        _InterlockedIncrement(reinterpret_cast<volatile long*>(r15 + 8));
        r15 = c00_at<std::uintptr_t>(desc, 0x30);
        goto L_4E91;
    }
    case 4: {
        // 0x6664c83..0x6664d51  full argument block built from [r9+0..0x40],
        // r8d = 1 selects the "insert" mode of sub_674a3a0.
        // 0x6664c83  lea rax,[r9+0x40]
        // 0x6664c87  mov rcx,[r9+0x30]
        // 0x6664c8b  movzx edx,byte ptr [r9+0x3A]
        // 0x6664c90  movaps xmm0,[0xEF40DE0]
        // 0x6664c97  movaps [rbp+0x1E0],xmm0
        // 0x6664c9e  mov r8,[r9+0x20]
        // 0x6664ca2  lea rdi,[r9+0x10]
        // 0x6664ca6  xorps xmm0,xmm0
        // 0x6664ca9  movaps [rbp+0x400],xmm0
        // 0x6664cb0  mov r10,[r9+0x28]
        // 0x6664cb4  mov r11,[r9]
        // 0x6664cb7  mov rsi,[r9+8]
        // 0x6664cbb  add r9,0x38
        // 0x6664cbf  mov [rsp+0xA0],rax
        // 0x6664cc7  mov [rsp+0x98],rcx
        // 0x6664ccf  mov [rsp+0x70],dl
        // 0x6664cd3  lea rax,[rbp+0x1E0]
        // 0x6664cda  mov [rsp+0x60],rax
        // 0x6664cdf  mov [rsp+0x58],r8
        // 0x6664ce4  lea rax,[rbp+0x400]
        // 0x6664ceb  mov [rsp+0x48],rax
        // 0x6664cf0  mov [rsp+0x40],rdi
        // 0x6664cf5  mov [rsp+0x38],r10
        // 0x6664cfa  mov [rsp+0x30],rsi
        // 0x6664cff  mov [rsp+0x20],r11
        // 0x6664d04  mov dword ptr [rsp+0x90],0
        // 0x6664d0f  mov byte ptr [rsp+0x88],0
        // 0x6664d17  mov byte ptr [rsp+0x80],0
        // 0x6664d1f  mov byte ptr [rsp+0x78],0
        // 0x6664d24  mov dword ptr [rsp+0x68],0x3F800000
        // 0x6664d2c  mov byte ptr [rsp+0x50],0
        // 0x6664d31  mov qword ptr [rsp+0x28],0
        // 0x6664d3a  mov rcx,r13
        // 0x6664d3d  mov rdx,r14
        // 0x6664d40  mov r8d,1
        c00_at<__m128>(rbp, kTmp0) = _mm_loadu_ps(reinterpret_cast<const float*>(0xEF40DE0));
        c00_at<__m128>(rbp, kStr) = _mm_setzero_ps();
        // 0x6664d46  call 0x674A3A0
        sub_674a3a0(reinterpret_cast<void*>(self),
                    reinterpret_cast<void*>(arg1),
                    reinterpret_cast<void*>(1),
                    reinterpret_cast<void*>(desc + 0x38));
        // 0x6664d4b  nop
        // 0x6664d4c  jmp 0x6664F50
        goto L_4F50;
    }
    }

L_4E7C:
    // 0x6664e7c..0x6664e91  short-element path: no shared_ptr in [r9+0x30].
    // 0x6664e7c  mov rcx,r13
    // 0x6664e7f  mov rdi,r14
    // 0x6664e82  xorps xmm1,xmm1
    // 0x6664e85  movaps [rbp+0x400],xmm1
    // 0x6664e8c  jmp short 0x6664EA9
    c00_at<__m128>(rbp, kStr) = _mm_setzero_ps();
    goto L_4EA9;

L_4E8E:
    // 0x6664e8e  xor r15d,r15d
    r15 = 0;

L_4E91:
    // 0x6664e91..0x6664ea9  shared_ptr present: store object/control pair.
    // 0x6664e91  mov rcx,r13
    // 0x6664e94  mov rdi,r14
    // 0x6664e97  mov r12,[r9+0x28]
    // 0x6664e9b  mov [rbp+0x400],r12
    // 0x6664ea2  mov [rbp+0x408],r15
    c00_at<std::uintptr_t>(rbp, kStr + 0x00) = c00_at<std::uintptr_t>(desc, 0x28);
    c00_at<std::uintptr_t>(rbp, kStr + 0x08) = r15;

L_4EA9:
    // 0x6664ea9..0x6664f50  marshal the 16 stack arguments and call the
    // insert path with r8d = 0.
    // 0x6664ea9  mov r15,[r9+0x10]
    // 0x6664ead  mov r12,[r9+0x78]
    // 0x6664eb1  mov r13,[r9]
    // 0x6664eb4  mov r14,[r9+8]
    // 0x6664eb8  add r9,0x86
    // 0x6664ebf  mov [rsp+0xA0],rbx
    // 0x6664ec7  lea rbx,[rbp+0x1E0]
    // 0x6664ece  mov [rsp+0x98],rbx
    // 0x6664ed6  mov [rsp+0x90],r10d
    // 0x6664ede  mov [rsp+0x60],rdx
    // 0x6664ee3  mov [rsp+0x58],r11
    // 0x6664ee8  lea r10,[rbp+0x400]
    // 0x6664eef  mov [rsp+0x48],r10
    // 0x6664ef4  mov [rsp+0x40],rax
    // 0x6664ef9  mov [rsp+0x38],r13
    // 0x6664efe  mov [rsp+0x30],r15
    // 0x6664f03  mov [rsp+0x28],r12
    // 0x6664f08  mov [rsp+0x20],r14
    // 0x6664f0d  mov [rsp+0x88],sil
    // 0x6664f15  movzx eax,byte ptr [rbp+0x520]
    // 0x6664f1c  mov [rsp+0x80],al
    // 0x6664f23  movzx eax,byte ptr [rbp+0x518]
    // 0x6664f2a  mov [rsp+0x78],al
    // 0x6664f2e  mov [rsp+0x70],r8b
    // 0x6664f33  movzx eax,byte ptr [rbp+0x510]
    // 0x6664f3a  mov [rsp+0x50],al
    // 0x6664f3e  movss [rsp+0x68],xmm0
    // 0x6664f44  mov rdx,rdi
    // 0x6664f47  xor r8d,r8d
    // 0x6664f4a  call 0x674A3A0
    sub_674a3a0(reinterpret_cast<void*>(self),
                reinterpret_cast<void*>(arg1),
                reinterpret_cast<void*>(0),
                reinterpret_cast<void*>(desc + 0x86));
    // 0x6664f4f  nop
    // 0x6664f50  mov rsi,[rbp+0x408]
    // 0x6664f57  test rsi,rsi
    // 0x6664f5a  jne 0x66680AA
    // 0x6664f60  jmp 0x66680D5

L_4F50:
    // 0x6664f50..0x6664f65  all insert paths leave c00 here.
    // 0x6664f50  mov rsi,[rbp+0x408]
    // 0x6664f57  test rsi,rsi
    // 0x6664f5a  jne 0x66680AA
    // 0x6664f60  jmp 0x66680D5
    return;

L_4F6F:
    // 0x6664f6f..0x666503c  compute element index and initialise the count.
    // 0x6664f6f  test rbx,rbx
    // 0x6664f72  je 0x6667935
    if (rbx == 0) {
        return; // 0x6667935
    }
    // 0x6664f78  mov rax,[rbp+0x520]
    // 0x6664f7f  mov r9,[rax]
    // 0x6664f82  mov r15,[rax+8]
    // 0x6664f86  movzx r8d,word ptr [r9+0x80]
    // 0x6664f8e  movzx ecx,r8w
    // 0x6664f92  mov rax,r15
    // 0x6664f95  shr rax,0x20
    // 0x6664f99  je 0x6665032
    // 0x6664f9f  mov rax,r15
    // 0x6664fa2  xor edx,edx
    // 0x6664fa4  div rcx
    // 0x6664fa7  mov r12,rax
    // 0x6664faa  jmp 0x666503C
    // 0x6665032  mov eax,r15d
    // 0x6665035  xor edx,edx
    // 0x6665037  div ecx
    // 0x6665039  mov r12d,eax
    t0 = c00_at<std::uintptr_t>(rbp, kDispatchDesc);
    r9 = c00_at<std::uintptr_t>(t0, 0);
    r15 = c00_at<std::uintptr_t>(t0, 8);
    h0 = c00_at<std::uint16_t>(r9, 0x80);
    u0 = static_cast<std::uint64_t>(h0);
    if ((r15 >> 32) != 0) {
        r12 = r15 / u0;
    } else {
        r12 = static_cast<std::uint32_t>(r15) / static_cast<std::uint32_t>(u0);
    }
    // 0x666503c  mov rbx,[r14+0x10]
    // 0x6665040  mov qword ptr [rbp+0x258],0
    // 0x666504b  mov rax,[r9+0x78]
    // 0x666504f  test rax,rax
    // 0x6665052  je 0x666581E
    // 0x6665058  lea rax,[rax+rax*2]
    // 0x666505c  lea rcx,[rax*2-6]
    // 0x6665064  mov rdx,0xAAAAAAAAAAAAAAAB
    // 0x666506e  mov rax,rcx
    // 0x6665071  mul rdx
    // 0x6665074  cmp rcx,6
    // 0x6665078  jae 0x6665776
    // 0x666507e  xor ecx,ecx
    // 0x6665080  jmp 0x66657FC
    c00_at<std::uint64_t>(rbp, kCount) = 0;
    u0 = c00_at<std::uint64_t>(r9, 0x78);
    if (u0 == 0) {
        return; // 0x666581E, chunk boundary
    }

    // 0x6665776..0x666581e  record copy: source records are 0xC bytes at r9,
    // destination entries are 6 bytes at [rbp+0x1E0], count in [rbp+0x258].
    // 0x6665776  shr rdx,2
    // 0x666577a  inc rdx
    // 0x666577d  mov rax,rdx
    // 0x6665780  and rax,0xFFFFFFFFFFFFFFFE
    // 0x6665784  xor ecx,ecx
    // 0x6665790  lea rcx,[rcx+rcx*2]
    // 0x6665794  movzx r10d,word ptr [r9+4]
    // 0x6665799  mov [rbp+rcx*2+0x1E4],r10w
    // 0x66657a2  mov r10d,[r9]
    // 0x66657a5  mov [rbp+rcx*2+0x1E0],r10d
    // 0x66657ad  mov rcx,[rbp+0x258]
    // 0x66657b4  inc rcx
    // 0x66657b7  mov [rbp+0x258],rcx
    // 0x66657be  lea rcx,[rcx+rcx*2]
    // 0x66657c2  movzx r10d,word ptr [r9+0xA]
    // 0x66657c7  mov [rbp+rcx*2+0x1E4],r10w
    // 0x66657d0  mov r10d,[r9+6]
    // 0x66657d4  mov [rbp+rcx*2+0x1E0],r10d
    // 0x66657dc  mov rcx,[rbp+0x258]
    // 0x66657e3  inc rcx
    // 0x66657e6  mov [rbp+0x258],rcx
    // 0x66657ed  add r9,0xC
    // 0x66657f1  add rax,0xFFFFFFFFFFFFFFFE
    // 0x66657f5  jne short 0x6665790
    // 0x66657f7  test dl,1
    // 0x66657fa  je short 0x666581E
    // 0x66657fc  lea rax,[rcx+rcx*2]
    // 0x6665800  movzx ecx,word ptr [r9+4]
    // 0x6665805  mov [rbp+rax*2+0x1E4],cx
    // 0x666580d  mov ecx,[r9]
    // 0x6665810  mov [rbp+rax*2+0x1E0],ecx
    // 0x6665817  inc qword ptr [rbp+0x258]
    {
        std::uint64_t n = u0;
        std::uint64_t i = 0;
        for (i = 0; i < n; ++i) {
            c00_at<std::uint32_t>(rbp, 0x1E0 + 6 * i) =
                c00_at<std::uint32_t>(r9, 0xC * i);
            c00_at<std::uint16_t>(rbp, 0x1E4 + 6 * i) =
                c00_at<std::uint16_t>(r9, 0xC * i + 4);
            c00_at<std::uint64_t>(rbp, kCount) = i + 1;
        }
    }
    return;

L_4FB9:
    // 0x6664fb9..0x666509a  case 2 copy of the shared_ptr and first query.
    // 0x6664fb9  test rbx,rbx
    // 0x6664fbc  je 0x666809E
    if (rbx == 0) {
        return; // 0x666809E
    }
    // 0x6664fc2  mov rbx,[r14]
    // 0x6664fc5  mov rax,[rbp+0x390]
    // 0x6664fcc  xorps xmm0,xmm0
    // 0x6664fcf  movaps [rbp+0x1E0],xmm0
    // 0x6664fd6  mov rcx,[rax+8]
    // 0x6664fda  test rcx,rcx
    // 0x6664fdd  je 0x6665085
    // 0x6664fe3  lock inc dword ptr [rcx+8]
    // 0x6664fe7  mov rdi,[rbp+0x1E8]
    // 0x6664fee  movups xmm0,[rax]
    // 0x6664ff1  movaps [rbp+0x1E0],xmm0
    // 0x6664ff8  test rdi,rdi
    // 0x6664ffb  je 0x666509A
    // 0x6665001  lock dec dword ptr [rdi+8]
    // 0x6665005  jne 0x666509A
    // 0x666500b..0x6665030  vtable release of the old control block, calls at
    // 0x6665014 and 0x666502a, reproduced by shared_ptr_destroy_c00.
    // 0x6665085  mov rax,[rax]
    // 0x6665088  mov [rbp+0x1E0],rax
    // 0x666508f  mov qword ptr [rbp+0x1E8],0
    rbx = c00_at<std::uintptr_t>(arg1, 0);
    t0 = c00_at<std::uintptr_t>(rbp, kCase2Out);
    ctrl = c00_at<std::uintptr_t>(t0, 8);
    c00_at<__m128>(rbp, kTmp0) = _mm_setzero_ps();
    if (ctrl == 0) {
        c00_at<std::uintptr_t>(rbp, kTmp0 + 0) = c00_at<std::uintptr_t>(t0, 0);
        c00_at<std::uintptr_t>(rbp, kTmp0 + 8) = 0;
    } else {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(ctrl + 8));
        t1 = c00_at<std::uintptr_t>(rbp, kTmp0 + 8);
        c00_at<__m128>(rbp, kTmp0) = _mm_loadu_ps(reinterpret_cast<const float*>(t0));
        if (t1 != 0) {
            shared_ptr_destroy_c00(reinterpret_cast<void*>(t1));
        }
    }

    // 0x666509a..0x66650c6  first frame helper.
    // 0x666509a  mov rax,[rbp+0x1E0]
    // 0x66650a1  mov rax,[rax+0x18]
    // 0x66650a5  mov rax,[rax]
    // 0x66650a8  mov [rbp+0xE0],rax
    // 0x66650af  lea rcx,[rbp+0xE8]
    // 0x66650b6  mov r8,[rbx]
    // 0x66650b9  mov rdx,[rax+0x170]
    // 0x66650c0  call 0xE86B370
    t0 = c00_at<std::uintptr_t>(rbp, kTmp0);
    t1 = c00_at<std::uintptr_t>(t0, 0x18);
    t2 = c00_at<std::uintptr_t>(t1, 0);
    c00_at<std::uintptr_t>(rbp, 0xE0) = t2;
    sub_e86b370(reinterpret_cast<void*>(rbp + 0xE8),
                reinterpret_cast<void*>(c00_at<std::uintptr_t>(t2, 0x170)),
                reinterpret_cast<void*>(c00_at<std::uintptr_t>(rbx, 0)));
    // 0x66650c5  nop
    // 0x66650c6  mov [rbp+0x160],rbx
    // 0x66650cd  mov rdi,[rbp+0x1E8]
    // 0x66650d4  test rdi,rdi
    // 0x66650d7  je short 0x6665104
    // 0x66650d9..0x6665104  vtable release, calls at 0x66650e8 and 0x66650fe,
    // reproduced by shared_ptr_destroy_c00.
    c00_at<std::uintptr_t>(rbp, 0x160) = rbx;
    t0 = c00_at<std::uintptr_t>(rbp, kTmp0 + 8);
    if (t0 != 0) {
        shared_ptr_destroy_c00(reinterpret_cast<void*>(t0));
    }

    // 0x6665104..0x66651ae  type-erased lookup of the [0x129F8318] tag.
    // 0x6665104  mov rax,[rbp+0x520]
    // 0x666510b  mov r8,[rax]
    // 0x666510e  mov rax,[rbp+0x128]
    // 0x6665115  movzx r9d,word ptr [rbp+0x132]
    // 0x666511d  mov ecx,r9d
    // 0x6665120  shl ecx,4
    // 0x6665123  lea rdx,[rcx+rcx*2]
    // 0x6665127  mov rcx,rax
    // 0x666512a  test r9,r9
    // 0x666512d  je short 0x6665155
    // 0x666512f  mov r9,[0x129F8318]
    // 0x6665136  mov r10,rdx
    // 0x6665139  mov rcx,rax
    // 0x6665140  mov r11,[rcx]
    // 0x6665143  cmp [r11+0x28],r9
    // 0x6665147  je short 0x6665155
    // 0x6665149  add rcx,0x30
    // 0x666514d  add r10,0xFFFFFFFFFFFFFFD0
    // 0x6665151  jne short 0x6665140
    // 0x6665153  jmp short 0x66651AE
    // 0x6665155  add rdx,rax
    // 0x6665158  cmp rcx,rdx
    // 0x666515b  jae short 0x66651AE
    // 0x666515d  add r8,8
    // 0x6665161  sub ecx,eax
    // 0x6665163  shr ecx,4
    // 0x6665166  imul eax,ecx,0xFFFFAAAB
    // 0x666516c  mov [rbp+0x400],ax
    // 0x6665173  mov byte ptr [rbp+0x402],1
    // 0x666517a  mov byte ptr [rbp+0x1EC],0
    // 0x6665181  mov dword ptr [rsp+0x20],0
    // 0x6665189  lea rcx,[rbp+0xE0]
    // 0x6665190  lea rdx,[rbp+0x400]
    // 0x6665197  lea r9,[rbp+0x1E0]
    // 0x666519e  call 0xBCABA00
    t0 = c00_at<std::uintptr_t>(rbp, kDispatchDesc);
    r8 = c00_at<std::uintptr_t>(t0, 0);
    sub_bcaba00(reinterpret_cast<void*>(rbp + 0xE0),
                reinterpret_cast<void*>(rbp + kStr),
                reinterpret_cast<void*>(r8 + 8),
                reinterpret_cast<void*>(rbp + kTmp0),
                reinterpret_cast<void*>(0));
    // 0x66651a3  nop
    // 0x66651a4  mov rax,[rbp+0x520]
    // 0x66651ab  mov r8,[rax]

    // 0x66651ae..0x666524c  broadcast element [r8+0x28] and second lookup.
    // 0x66651ae  movss xmm0,[r8+0x28]
    // 0x66651b4  shufps xmm0,xmm0,0
    // 0x66651b8  movaps [rbp+0x1E0],xmm0
    // 0x66651bf  mov qword ptr [rbp+0x400],1
    // 0x66651ca  mov [rbp+0x408],rsi
    // 0x66651d1  mov rax,[rbp+0x118]
    // 0x66651d8  movzx r9d,word ptr [rbp+0x122]
    // 0x66651e0  mov edx,r9d
    // 0x66651e3  shl edx,4
    // 0x66651e6  mov rcx,rax
    // 0x66651e9  test r9d,r9d
    // 0x66651ec  je short 0x6665215
    // 0x66651ee  mov r9,[0x129F8358]
    // 0x66651f5  mov r10,rdx
    // 0x66651f8  mov rcx,rax
    // 0x6665200  mov r11,[rcx]
    // 0x6665203  cmp [r11+0x28],r9
    // 0x6665207  je short 0x6665215
    // 0x6665209  add rcx,0x10
    // 0x666520d  add r10,0xFFFFFFFFFFFFFFF0
    // 0x6665211  jne short 0x6665200
    // 0x6665213  jmp short 0x666524C
    // 0x6665215  add rdx,rax
    // 0x6665218  cmp rcx,rdx
    // 0x666521b  jae short 0x666524C
    // 0x666521d  sub ecx,eax
    // 0x666521f  shr ecx,4
    // 0x6665222  mov [rbp+0x50],cx
    // 0x6665226  mov byte ptr [rbp+0x52],1
    // 0x666522a  lea rdx,[rbp+0x50]
    // 0x666522e  lea r8,[rbp+0x400]
    // 0x6665235  lea rcx,[rbp+0xE8]
    // 0x666523c  call 0x5679DB0
    t0 = c00_at<std::uintptr_t>(rbp, kDispatchDesc);
    r8 = c00_at<std::uintptr_t>(t0, 0);
    _mm_storeu_ps(reinterpret_cast<float*>(rbp + kTmp0),
                  _mm_set1_ps(*reinterpret_cast<const float*>(r8 + 0x28)));
    c00_at<std::uint64_t>(rbp, kStr + 0) = 1;
    c00_at<std::uint64_t>(rbp, kStr + 8) = rsi;
    sub_5679db0(reinterpret_cast<void*>(rbp + 0xE8),
                reinterpret_cast<void*>(rbp + 0x50),
                reinterpret_cast<void*>(rbp + kStr));
    // 0x6665241  nop
    // 0x6665242  mov rax,[rbp+0x520]
    // 0x6665249  mov r8,[rax]

    // 0x666524c..0x666529b  container count check, emit and append.
    // 0x666524c  mov rsi,[r8]
    // 0x666524f  mov rax,[rsi+0x60]
    // 0x6665253  sub rax,[rsi+0x58]
    // 0x6665257  shr rax,2
    // 0x666525b  imul eax,0xAAAAAAAB
    // 0x6665261  test eax,eax
    // 0x6665263  je short 0x666529B
    // 0x6665265  mov edx,0x250
    // 0x666526a  add rdx,[rbp+0xE0]
    // 0x6665271  lea rcx,[rbp+0x1E0]
    // 0x6665278  xor r8d,r8d
    // 0x666527b  call 0xBBD7C70
    // 0x6665280  nop
    // 0x6665281  lea rdx,[rbp+0x1E0]
    // 0x6665288  mov rcx,rsi
    // 0x666528b  call 0x4DEDD00
    t0 = c00_at<std::uintptr_t>(rbp, kDispatchDesc);
    r8 = c00_at<std::uintptr_t>(t0, 0);
    rsi = c00_at<std::uintptr_t>(r8, 0);
    w0 = static_cast<std::uint32_t>(
        (c00_at<std::uintptr_t>(rsi, 0x60) - c00_at<std::uintptr_t>(rsi, 0x58)) >> 2);
    w0 = w0 * 0xAAAAAAABu;
    if (w0 != 0) {
        sub_bbd7c70(reinterpret_cast<void*>(rbp + kTmp0),
                    reinterpret_cast<void*>(0x250 + c00_at<std::uintptr_t>(rbp, 0xE0)),
                    reinterpret_cast<void*>(0),
                    reinterpret_cast<void*>(0));
        sub_4dedd00(reinterpret_cast<void*>(rsi),
                    reinterpret_cast<void*>(rbp + kTmp0));
    }
    // 0x6665290  nop
    // 0x6665291  mov rax,[rbp+0x520]
    // 0x6665298  mov r8,[rax]

    // 0x666529b..0x666530d  allocate and size the 0x40-byte record array.
    // 0x666529b  xorps xmm6,xmm6
    // 0x666529e  movaps [rbp+0x190],xmm6
    // 0x66652a5  mov qword ptr [rbp+0x1A0],0
    // 0x66652b0  mov rax,[r8+0x18]
    // 0x66652b4  mov [rbp+0x1E0],rax
    // 0x66652bb  test rax,rax
    // 0x66652be  mov [rbp+0x1D8],r13
    // 0x66652c5  mov [rbp+0x518],rsi
    // 0x66652cc  je short 0x6665304
    // 0x66652ce  shr rax,0x3A
    // 0x66652d2  jne 0x6668455
    // 0x66652d8  lea rcx,[rbp+0x190]
    // 0x66652df  lea rdx,[rbp+0x1E0]
    // 0x66652e6  call 0x4E69050
    // 0x66652eb  nop
    // 0x66652ec  mov rcx,[rbp+0x520]
    // 0x66652f3  mov r8,[rcx]
    // 0x66652f6  mov rax,[r8+0x18]
    // 0x66652fa  shl rax,2
    // 0x66652fe  lea rsi,[rax+rax*2]
    // 0x6665302  jmp short 0x666530D
    // 0x6665304  xor esi,esi
    // 0x6665306  mov rcx,[rbp+0x520]
    c00_at<__m128>(rbp, 0x190) = _mm_setzero_ps();
    c00_at<std::uint64_t>(rbp, 0x1A0) = 0;
    t0 = c00_at<std::uintptr_t>(r8, 0x18);
    c00_at<std::uintptr_t>(rbp, kTmp0) = t0;
    c00_at<std::uintptr_t>(rbp, 0x1D8) = self;
    c00_at<std::uintptr_t>(rbp, 0x518) = rsi;
    if (t0 != 0) {
        if ((t0 >> 0x3A) != 0) {
            __debugbreak();
            return;
        }
        sub_4e69050(reinterpret_cast<void*>(rbp + 0x190),
                    reinterpret_cast<void*>(rbp + kTmp0));
        t0 = c00_at<std::uintptr_t>(rbp, kDispatchDesc);
        r8 = c00_at<std::uintptr_t>(t0, 0);
        rsi = c00_at<std::uintptr_t>(r8, 0x18) * 4;
        rsi = rsi + rsi * 2;
    } else {
        rsi = 0;
        t0 = c00_at<std::uintptr_t>(rbp, kDispatchDesc);
    }

    // 0x666530d..0x66654f4  row loop: 0xC-byte input rows become a 0x40-byte
    // record through sub_aa6580, with sub_4e69370 appending on growth.
    // 0x666530d  mov r15,[r8+0x20]
    // 0x6665311  add rsi,r15
    // 0x6665314  lea rbx,[rbp+0x404]
    // 0x666531b  lea rdi,[rcx+8]
    // 0x666531f  movss xmm7,[0xEEC8060]
    // 0x6665327  movsd xmm8,[0xEFD32F0]
    // 0x6665330  movaps xmm9,[0xF0A4080]
    // 0x6665338  lea r12,[rbp+0x1E0]
    // 0x666533f  lea r13,[rbp+0x400]
    // 0x6665346  cmp r15,rsi
    // 0x6665349  jne 0x6665444
    // 0x666534f  jmp 0x66654F4
    // 0x6665444  mov dword ptr [rbp+0x400],0x3F800000
    // 0x666544e  movups [rbx],xmm6
    // 0x6665451  mov dword ptr [rbp+0x414],0x3F800000
    // 0x666545b  movups [rbx+0x14],xmm6
    // 0x666545f..0x66654a6  row transform, result at [rbp+0x428..0x43C]
    // 0x66654ad  movlps [rbp+0x438],xmm1
    // 0x66654b4  mov rcx,r12
    // 0x66654b7  mov rdx,rdi
    // 0x66654ba  mov r8,r13
    // 0x66654bd  call 0xAA6580
    // 0x66654c2  nop
    // 0x66654c3  mov rdx,[rbp+0x198]
    // 0x66654ca  cmp rdx,[rbp+0x1A0]
    // 0x66654d1  jne 0x6665360
    // 0x66654d7  lea rcx,[rbp+0x190]
    // 0x66654de  mov r8,r12
    // 0x66654e1  call 0x4E69370
    // 0x66654e6  nop
    // 0x66654e7  add r15,0xC
    // 0x66654eb  cmp r15,rsi
    // 0x66654ee  jne 0x6665444
    r15 = c00_at<std::uintptr_t>(r8, 0x20);
    rsi += r15;
    rdi = c00_at<std::uintptr_t>(rbp, kDispatchDesc) + 8;
    while (r15 != rsi) {
        c00_at<std::uint32_t>(rbp, kStr + 0) = 0x3F800000u;
        c00_at<std::uint32_t>(rbp, kStr + 0x14) = 0x3F800000u;
        sub_aa6580(reinterpret_cast<void*>(rbp + kTmp0),
                    reinterpret_cast<void*>(rdi),
                    reinterpret_cast<void*>(rbp + kStr));
        if (c00_at<std::uintptr_t>(rbp, 0x198) ==
            c00_at<std::uintptr_t>(rbp, 0x1A0)) {
            sub_4e69370(reinterpret_cast<void*>(rbp + 0x190),
                        reinterpret_cast<void*>(c00_at<std::uintptr_t>(rbp, 0x198)),
                        reinterpret_cast<void*>(rbp + kTmp0));
        }
        r15 += 0xC;
    }

    // 0x66654f4..0x666563f  UI index bump, shared_ptr hand-off, 7-argument
    // frame insert, then the second frame helper.
    // 0x66654f4  mov rcx,[rbp+0x518]
    // 0x66654fb  movzx r12d,byte ptr [rcx+0x1D4]
    // 0x6665503  mov r15d,[rcx+0x1D0]
    // 0x666550a  mov r13,[rbp+0x1D8]
    // 0x6665511  mov ebx,[r13+0x3B0]
    // 0x6665518  inc ebx
    // 0x666551a  mov [r13+0x3B0],bx
    // 0x6665522  mov rax,[rbp+0x1A0]
    // 0x6665529  mov qword ptr [rbp+0x1A0],0
    // 0x6665534  movaps xmm0,[rbp+0x190]
    // 0x666553b  xorps xmm1,xmm1
    // 0x666553e  movaps [rbp+0x190],xmm1
    // 0x6665545  movaps [rbp+0x3A0],xmm0
    // 0x666554c  mov [rbp+0x3B0],rax
    // 0x6665553  mov byte ptr [rbp+0x3E0],1
    // 0x666555a  mov rax,[rbp+0x520]
    // 0x6665561  movzx esi,word ptr [rax+0x48]
    // 0x6665565  movaps [rbp+0x4D0],xmm1
    // 0x666556c  mov rax,[rcx+0x1B0]
    // 0x6665573  test rax,rax
    // 0x6665576  je short 0x666557C
    // 0x6665578  movzx eax,word ptr [rax+0x10]
    // 0x666557c..0x66655e3  copy [rcx+0x1B0]/[rcx+0x1B8] shared_ptr
    // 0x66655e3  xor eax,eax
    // 0x66655e5  test r12b,r12b
    // 0x66655e8  cmovne eax,r15d
    // 0x66655ec  mov r8,[r13+0x3B8]
    // 0x66655f3  mov rdx,[r14]
    // 0x66655f6  mov [rsp+0x20],eax
    // 0x66655fa  mov dword ptr [rsp+0x30],0
    // 0x6665602  mov dword ptr [rsp+0x28],0
    // 0x666560a  lea rcx,[rbp+0x50]
    // 0x666560e  lea r9,[rbp+0x4D0]
    // 0x6665615  call 0x66A0F60
    // 0x666561a  nop
    // 0x666561b  mov rax,[rbp+0xE0]
    // 0x6665622  mov [rbp+0x1E0],rax
    // 0x6665629  lea rdi,[rbp+0x1E8]
    // 0x6665630  mov rcx,rdi
    // 0x6665633  lea rdx,[rbp+0xE8]
    // 0x666563a  call 0xE869FF0
    // 0x666563f  nop
    t0 = c00_at<std::uintptr_t>(rbp, 0x518);
    w0 = c00_at<std::uint8_t>(t0, 0x1D4);
    r15 = c00_at<std::uint32_t>(t0, 0x1D0);
    r13 = c00_at<std::uintptr_t>(rbp, 0x1D8);
    u0 = c00_at<std::uint32_t>(r13, 0x3B0);
    u0 += 1;
    c00_at<std::uint16_t>(r13, 0x3B0) = static_cast<std::uint16_t>(u0);
    c00_at<std::uint64_t>(rbp, 0x1A0) = 0;
    c00_at<__m128>(rbp, kConv) = c00_at<__m128>(rbp, 0x190);
    c00_at<__m128>(rbp, 0x190) = _mm_setzero_ps();
    c00_at<std::uint64_t>(rbp, 0x3B0) = 0;
    c00_at<std::uint8_t>(rbp, kFlag) = 1;
    sub_66a0f60(reinterpret_cast<void*>(rbp + 0x50),
                reinterpret_cast<void*>(c00_at<std::uintptr_t>(arg1, 0)),
                reinterpret_cast<void*>(c00_at<std::uintptr_t>(r13, 0x3B8)),
                reinterpret_cast<void*>(rbp + kCase1Out),
                reinterpret_cast<void*>(w0 != 0 ? r15 : 0),
                reinterpret_cast<void*>(0),
                reinterpret_cast<void*>(0));
    t0 = c00_at<std::uintptr_t>(rbp, 0xE0);
    c00_at<std::uintptr_t>(rbp, kTmp0) = t0;
    sub_e869ff0(reinterpret_cast<void*>(rbp + kTmp0 + 8),
                reinterpret_cast<void*>(rbp + 0xE8));

    // 0x6665640..0x666575a  descriptor initialisation at [rbp+0x260..0x320]
    // and flag-dependent copy of [rbp+0x3A0..0x3D0].
    // 0x6665640  mov rax,[rbp+0x160]
    // 0x6665647  mov [rbp+0x260],rax
    // 0x666564e  mov qword ptr [rbp+0x160],0
    // 0x6665659  mov dword ptr [rbp+0x278],3
    // 0x6665663  mov byte ptr [rbp+0x27C],7
    // 0x666566a  mov dword ptr [rbp+0x280],1
    // 0x6665674  mov word ptr [rbp+0x284],0
    // 0x666567d  mov byte ptr [rbp+0x286],2
    // 0x6665684  mov dword ptr [rbp+0x288],0
    // 0x666568e  mov byte ptr [rbp+0x28C],0
    // 0x6665695  xorps xmm0,xmm0
    // 0x6665698  movups [rbp+0x290],xmm0
    // 0x666569f  movups [rbp+0x29C],xmm0
    // 0x66656a6  mov byte ptr [rbp+0x2AC],8
    // 0x66656ad  mov qword ptr [rbp+0x2B0],0
    // 0x66656b8  mov dword ptr [rbp+0x2B8],0
    // 0x66656c2  mov byte ptr [rbp+0x2BC],8
    // 0x66656c9  mov qword ptr [rbp+0x2C0],0
    // 0x66656d4  mov dword ptr [rbp+0x2C8],0
    // 0x66656de  mov word ptr [rbp+0x2CC],1
    // 0x66656e7  mov byte ptr [rbp+0x2CE],0xF0
    // 0x66656ee  mov [rbp+0x2D0],bx
    // 0x66656f5  mov dword ptr [rbp+0x2D8],0
    // 0x66656ff  mov byte ptr [rbp+0x320],0xFF
    // 0x6665706  movzx eax,byte ptr [rbp+0x3E0]
    // 0x666570d  movzx ecx,al
    // 0x6665710  cmp ecx,1
    // 0x6665713  jg short 0x666575A
    // 0x6665715  test ecx,ecx
    // 0x6665717  jne 0x6665C09
    // 0x666571d..0x6665755  copy 0x40 bytes to [rbp+0x2E0], jmp 0x6665C3A
    // 0x666575a  cmp ecx,2
    // 0x666575d  jne 0x6665C40
    // 0x6665763  mov rcx,[rbp+0x3A0]
    // 0x666576a  mov [rbp+0x2E0],rcx
    // 0x6665771  jmp 0x6665C3A
    c00_at<std::uintptr_t>(rbp, 0x260) = c00_at<std::uintptr_t>(rbp, 0x160);
    c00_at<std::uint64_t>(rbp, 0x160) = 0;
    c00_at<std::uint32_t>(rbp, 0x278) = 3;
    c00_at<std::uint8_t>(rbp, 0x27C) = 7;
    c00_at<std::uint32_t>(rbp, 0x280) = 1;
    c00_at<std::uint16_t>(rbp, 0x284) = 0;
    c00_at<std::uint8_t>(rbp, 0x286) = 2;
    c00_at<std::uint32_t>(rbp, 0x288) = 0;
    c00_at<std::uint8_t>(rbp, 0x28C) = 0;
    c00_at<__m128>(rbp, 0x290) = _mm_setzero_ps();
    c00_at<__m128>(rbp, 0x29C) = _mm_setzero_ps();
    c00_at<std::uint8_t>(rbp, 0x2AC) = 8;
    c00_at<std::uint64_t>(rbp, 0x2B0) = 0;
    c00_at<std::uint32_t>(rbp, 0x2B8) = 0;
    c00_at<std::uint8_t>(rbp, 0x2BC) = 8;
    c00_at<std::uint64_t>(rbp, 0x2C0) = 0;
    c00_at<std::uint32_t>(rbp, 0x2C8) = 0;
    c00_at<std::uint16_t>(rbp, 0x2CC) = 1;
    c00_at<std::uint8_t>(rbp, 0x2CE) = 0xF0;
    c00_at<std::uint16_t>(rbp, 0x2D0) = static_cast<std::uint16_t>(u0);
    c00_at<std::uint32_t>(rbp, 0x2D8) = 0;
    c00_at<std::uint8_t>(rbp, 0x320) = 0xFF;
    // 0x6665706..0x666575a  flag dispatch; flags 0 and 2 both leave to the
    // next chunk at 0x6665C3A, flag 1 goes to 0x6665C09.
    // 0x6665755  jmp 0x6665C3A
    b0 = c00_at<std::uint8_t>(rbp, kFlag);
    if (b0 <= 1) {
        if (b0 == 0) {
            c00_at<__m128>(rbp, 0x2E0) = c00_at<__m128>(rbp, kConv + 0x00);
            c00_at<__m128>(rbp, 0x2F0) = c00_at<__m128>(rbp, kConv + 0x10);
            c00_at<__m128>(rbp, 0x300) = c00_at<__m128>(rbp, kConv + 0x20);
            c00_at<__m128>(rbp, 0x310) = c00_at<__m128>(rbp, kConv + 0x30);
            return; // 0x6665C3A
        }
        return; // 0x6665C09
    }
    if (b0 == 2) {
        c00_at<std::uintptr_t>(rbp, 0x2E0) = c00_at<std::uintptr_t>(rbp, kConv);
        return; // 0x6665C3A
    }
    return; // 0x6665C40
}

} // namespace framebuilder
} // namespace native
