// LIFT 0x56b7280 size 0x2d0 1.26.62.01 sub_56b7280
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b7280.h"
#include "client/features/render/native/helpers/sub_5667860.h"
#include "client/features/render/native/helpers/sub_56b7710.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"


namespace native::helpers {

// Boundary callees (not in lift set)
extern "C" void sub_9bc830(uintptr_t size);          // 0x9bc830 - alloc failure handler
extern "C" void sub_75b60();                         // 0x75b60 - invalid parameter handler (noreturn)

LIFT_FN(sub_56b7280, "sub_56b7280", 0x56b7280, sub_56b7280, nullptr);

// Verbatim call instructions from the disassembly of [0x56b7280, 0x56b7550) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b72b4  call 0x5667860
0x56b72ca  call 0x5667860
0x56b72fd  call 0x5667860
0x56b7362  call qword ptr [0xF99FFA0]
0x56b7397  call qword ptr [0xF99FFA0]
0x56b73d9  call 0xEEC6DE0
0x56b7482  call 0x56B7710
0x56b749a  call 0x5667860
0x56b74d8  call 0x5667860
0x56b752d  call 0x9BC830
0x56b753b  call 0x9BC830
0x56b7549  call 0x75B60
#endif

// Ranges: every instruction of [0x56b7280, 0x56b7550) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_56b7280_rcx* sub_56b7280(sub_56b7280_rcx* dst, const sub_56b7280_rdx* src) {
    // Variable declarations at function scope to avoid goto crossing initializations
    __m128i xmm6 = _mm_setzero_si128();
    sub_56b7280_rcx* rbx = nullptr;
    void* r14 = nullptr;
    uintptr_t size = 0;
    uintptr_t src_end = 0;
    uintptr_t src_begin = 0;
    uintptr_t dst_end = 0;
    uintptr_t src_data_begin = 0;
    uintptr_t src_data_end = 0;
    uintptr_t copy_size = 0;
    uintptr_t new_current = 0;
    intptr_t half_size = 0;
    uintptr_t src_f378 = 0;
    uintptr_t src_f380 = 0;
    uintptr_t count = 0;
    uintptr_t magic = 0;
    uintptr_t multiplied = 0;
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();

    // 0x56b7280..0x56b72ef: basic block 0
    // 0x56b7280  push rbp
    // 0x56b7281  push r15
    // 0x56b7283  push r14
    // 0x56b7285  push rsi
    // 0x56b7286  push rdi
    // 0x56b7287  push rbx
    // 0x56b7288  sub rsp,0x78
    // 0x56b728c  lea rbp,[rsp+0x70]
    // 0x56b7291  movaps [rbp-0x10],xmm6
    // 0x56b7295  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0x56b729d  mov rdi,rdx
    // 0x56b72a0  mov rsi,rcx
    // 0x56b72a3  movzx eax,byte ptr [rdx]
    // 0x56b72a6  mov [rcx],al
    // 0x56b72a8  add rcx,8
    // 0x56b72ac  add rdx,8
    // 0x56b72b0  mov [rbp-0x48],rcx
    // 0x56b72b4  call 0x5667860
    // 0x56b72b9  lea rbx,[rsi+0x120]
    // 0x56b72c0  lea rdx,[rdi+0x120]
    // 0x56b72c7  mov rcx,rbx
    // 0x56b72ca  call 0x5667860
    // 0x56b72cf  nop
    // 0x56b72d0  mov [rbp-0x40],rbx
    // 0x56b72d4  lea rax,[rsi+0x238]
    // 0x56b72db  mov [rbp-0x20],rax
    // 0x56b72df  mov byte ptr [rsi+0x350],0
    // 0x56b72e6  cmp byte ptr [rdi+0x350],1
    // 0x56b72ed  jne short 0x56B730A
    // -> if *u8(a1+0x350) != 0x1 goto L_0x56b730a
    // -> if *u8(a1+0x350) == 0x1 goto L_0x56b72ef
    dst->f0 = src->f0;
    sub_5667860(reinterpret_cast<sub_5667860_state*>(reinterpret_cast<uint8_t*>(dst) + 8),
                reinterpret_cast<const sub_5667860_state*>(reinterpret_cast<const uint8_t*>(src) + 8));
    rbx = reinterpret_cast<sub_56b7280_rcx*>(reinterpret_cast<uint8_t*>(dst) + 0x120);
    sub_5667860(reinterpret_cast<sub_5667860_state*>(rbx),
                reinterpret_cast<const sub_5667860_state*>(reinterpret_cast<const uint8_t*>(src) + 0x120));
    dst->f350 = 0;
    if (src->f350 != 1) {
        goto L_0x56b730a;
    }

    // 0x56b72ef..0x56b730a: basic block 1
    // 0x56b72ef  lea rdx,[rdi+0x238]
    // 0x56b72f6  lea rcx,[rsi+0x238]
    // 0x56b72fd  call 0x5667860
    // 0x56b7302  nop
    // 0x56b7303  mov byte ptr [rsi+0x350],1
    // -> if fallthrough goto L_0x56b730a
    L_0x56b72ef:;
    sub_5667860(reinterpret_cast<sub_5667860_state*>(reinterpret_cast<uint8_t*>(dst) + 0x238),
                reinterpret_cast<const sub_5667860_state*>(reinterpret_cast<const uint8_t*>(src) + 0x238));
    dst->f350 = 1;

    // 0x56b730a..0x56b733c: basic block 2
    // 0x56b730a  xorps xmm6,xmm6
    // 0x56b730d  movups [rsi+0x358],xmm6
    // 0x56b7314  mov qword ptr [rsi+0x368],0
    // 0x56b731f  mov rbx,[rdi+0x360]
    // 0x56b7326  mov rcx,[rdi+0x358]
    // 0x56b732d  mov rax,rbx
    // 0x56b7330  sub rax,rcx
    // 0x56b7333  sub rbx,rcx
    // 0x56b7336  je 0x56B73E8
    // -> if *(a1+0x360) == *(a1+0x358) goto L_0x56b73e8
    // -> if *(a1+0x360) != *(a1+0x358) goto L_0x56b733c
    L_0x56b730a:;
    *reinterpret_cast<__m128i*>(&dst->f358[0]) = xmm6;
    dst->f368 = 0;
    src_end = reinterpret_cast<uintptr_t>(src->f360);
    src_begin = reinterpret_cast<uintptr_t>(src->f358);
    size = src_end - src_begin;
    if (size == 0) {
        goto L_0x56b73e8;
    }

    // 0x56b733c..0x56b7345: basic block 3
    // 0x56b733c  sar rax,1
    // 0x56b733f  js 0x56B7549
    // -> if flags(Sar ..) <0 goto L_0x56b7549
    // -> if flags(Sar ..) >=0 goto L_0x56b7345
    L_0x56b733c:;
    half_size = static_cast<intptr_t>(size) >> 1;
    if (half_size < 0) {
        goto L_0x56b7549;
    }

    // 0x56b7345..0x56b734d: basic block 4
    // 0x56b7345  cmp rax,0x800
    // 0x56b734b  jb short 0x56B7386
    // -> if ((*(a1+0x360) - *(a1+0x358)) >>s 0x1) <u 0x800 goto L_0x56b7386
    // -> if ((*(a1+0x360) - *(a1+0x358)) >>s 0x1) >=u 0x800 goto L_0x56b734d
    L_0x56b7345:;
    if (static_cast<uintptr_t>(half_size) < 0x800) {
        goto L_0x56b7386;
    }

    // 0x56b734d..0x56b7375: basic block 5 (large allocation path)
    // 0x56b734d  lea r15,[rbx+0x27]
    // 0x56b7351  mov rcx,[0x1233E1A8]
    // 0x56b7358  mov rax,[rcx]
    // 0x56b735b  mov rax,[rax+8]
    // 0x56b735f  mov rdx,r15
    // 0x56b7362  call qword ptr [0xF99FFA0]
    // 0x56b7368  nop
    // 0x56b7369  mov r14,rax
    // 0x56b736c  test rax,rax
    // 0x56b736f  je 0x56B752A
    // -> if ret@56b7362 == 0 goto L_0x56b752a
    // -> if ret@56b7362 != 0 goto L_0x56b7375
    L_0x56b734d:;
    {
        uintptr_t alloc_size = size + 0x27;
        auto allocator = native::gameData<uint64_t*>(0x1233E1A8);
        uintptr_t vtable = *allocator;
        using AllocFn = void*(*)(uintptr_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(vtable + 8);
        r14 = reinterpret_cast<AllocFn>(alloc_fn)(alloc_size);
        if (r14 == nullptr) {
            goto L_0x56b752a;
        }
        // 0x56b7375..0x56b7386: basic block 6
        // 0x56b7375  mov rax,r14
        // 0x56b7378  add r14,0x27
        // 0x56b737c  and r14,0xFFFFFFFFFFFFFFE0
        // 0x56b7380  mov [r14-8],rax
        // 0x56b7384  jmp short 0x56B73AA
        // -> if jmp goto L_0x56b73aa
        uintptr_t original_ptr = reinterpret_cast<uintptr_t>(r14);
        r14 = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(r14) + 0x27) & ~0x1Fu);
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r14) - 8) = original_ptr;
        goto L_0x56b73aa;
    }

    // 0x56b7386..0x56b73aa: basic block 7 (small allocation path)
    // 0x56b7386  mov rcx,[0x1233E1A8]
    // 0x56b738d  mov rax,[rcx]
    // 0x56b7390  mov rax,[rax+8]
    // 0x56b7394  mov rdx,rbx
    // 0x56b7397  call qword ptr [0xF99FFA0]
    // 0x56b739d  nop
    // 0x56b739e  mov r14,rax
    // 0x56b73a1  test rax,rax
    // 0x56b73a4  je 0x56B7538
    // -> if ret@56b7397 == 0 goto L_0x56b7538
    // -> if ret@56b7397 != 0 goto L_0x56b73aa
    L_0x56b7386:;
    {
        auto allocator = native::gameData<uint64_t*>(0x1233E1A8);
        uintptr_t vtable = *allocator;
        using AllocFn = void*(*)(uintptr_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(vtable + 8);
        r14 = reinterpret_cast<AllocFn>(alloc_fn)(size);
        if (r14 == nullptr) {
            goto L_0x56b7538;
        }
        // Fall through to L_0x56b73aa
        goto L_0x56b73aa;
    }

    // 0x56b73aa..0x56b73e8: basic block 8
    // 0x56b73aa  mov [rsi+0x358],r14
    // 0x56b73b1  mov [rsi+0x360],r14
    // 0x56b73b8  add rbx,r14
    // 0x56b73bb  mov [rsi+0x368],rbx
    // 0x56b73c2  mov rdx,[rdi+0x358]
    // 0x56b73c9  mov rbx,[rdi+0x360]
    // 0x56b73d0  sub rbx,rdx
    // 0x56b73d3  mov rcx,r14
    // 0x56b73d6  mov r8,rbx
    // 0x56b73d9  call 0xEEC6DE0
    // 0x56b73de  add rbx,r14
    // 0x56b73e1  mov [rsi+0x360],rbx
    // -> if fallthrough goto L_0x56b73e8
    L_0x56b73aa:;
    dst->f358[0] = reinterpret_cast<uintptr_t>(r14);
    dst->f358[1] = reinterpret_cast<uintptr_t>(r14);
    dst_end = reinterpret_cast<uintptr_t>(r14) + size;
    dst->f368 = dst_end;
    src_data_begin = reinterpret_cast<uintptr_t>(src->f358);
    src_data_end = reinterpret_cast<uintptr_t>(src->f360);
    copy_size = src_data_end - src_data_begin;
    native::sub_eec6de0(r14, reinterpret_cast<void*>(src_data_begin), copy_size);
    new_current = reinterpret_cast<uintptr_t>(r14) + copy_size;
    dst->f358[1] = new_current;

    // 0x56b73e8..0x56b752a: basic block 9
    // 0x56b73e8  lea rax,[rsi+0x358]
    // 0x56b73ef  mov [rbp-0x38],rax
    // 0x56b73f3  movss xmm0,[rdi+0x370]
    // 0x56b73fb  movss [rsi+0x370],xmm0
    // 0x56b7403  movzx eax,byte ptr [rdi+0x374]
    // 0x56b740a  mov [rsi+0x374],al
    // 0x56b7410  movzx eax,byte ptr [rdi+0x375]
    // 0x56b7417  mov [rsi+0x375],al
    // 0x56b741d  movzx eax,byte ptr [rdi+0x376]
    // 0x56b7424  mov [rsi+0x376],al
    // 0x56b742a  movzx eax,byte ptr [rdi+0x377]
    // 0x56b7431  mov [rsi+0x377],al
    // 0x56b7437  lea rcx,[rsi+0x378]
    // 0x56b743e  lea r8,[rdi+0x378]
    // 0x56b7445  movups [rsi+0x378],xmm6
    // 0x56b744c  mov qword ptr [rsi+0x388],0
    // 0x56b7457  mov rax,[rdi+0x380]
    // 0x56b745e  sub rax,[rdi+0x378]
    // 0x56b7465  lea r9,[rdi+0x380]
    // 0x56b746c  sar rax,6
    // 0x56b7470  mov rdx,0xCCCCCCCCCCCCCCCD
    // 0x56b747a  imul rdx,rax
    // 0x56b747e  mov [rbp-0x30],rcx
    // 0x56b7482  call 0x56B7710
    // 0x56b7487  nop
    // 0x56b7488  lea rcx,[rsi+0x390]
    // 0x56b748f  lea rdx,[rdi+0x390]
    // 0x56b7496  mov [rbp-0x28],rcx
    // 0x56b749a  call 0x5667860
    // 0x56b749f  nop
    // 0x56b74a0  mov rax,[rdi+0x4C5]
    // 0x56b74a7  mov [rsi+0x4C5],rax
    // 0x56b74ae  movups xmm0,[rdi+0x4A8]
    // 0x56b74b5  movups xmm1,[rdi+0x4B8]
    // 0x56b74bc  movups [rsi+0x4B8],xmm1
    // 0x56b74c3  movups [rsi+0x4A8],xmm0
    // 0x56b74ca  lea rcx,[rsi+0x4D0]
    // 0x56b74d1  lea rdx,[rdi+0x4D0]
    // 0x56b74d8  call 0x5667860
    // 0x56b74dd  nop
    // 0x56b74de  mov rax,[rdi+0x605]
    // 0x56b74e5  mov [rsi+0x605],rax
    // 0x56b74ec  movups xmm0,[rdi+0x5E8]
    // 0x56b74f3  movups xmm1,[rdi+0x5F8]
    // 0x56b74fa  movups [rsi+0x5F8],xmm1
    // 0x56b7501  movups [rsi+0x5E8],xmm0
    // 0x56b7508  mov rax,[rdi+0x610]
    // 0x56b750f  mov [rsi+0x610],rax
    // 0x56b7516  mov rax,rsi
    // 0x56b7519  movaps xmm6,[rbp-0x10]
    // 0x56b751d  add rsp,0x78
    // 0x56b7521  pop rbx
    // 0x56b7522  pop rdi
    // 0x56b7523  pop rsi
    // 0x56b7524  pop r14
    // 0x56b7526  pop r15
    // 0x56b7528  pop rbp
    // 0x56b7529  ret
    // -> (fall-through / ret / end)
    L_0x56b73e8:;
    dst->f370 = src->f370;
    dst->f374 = src->f374;
    dst->f375 = src->f375;
    dst->f376 = src->f376;
    dst->f377 = src->f377;
    *reinterpret_cast<__m128i*>(&dst->f378[0]) = xmm6;
    dst->f388 = 0;
    src_f378 = reinterpret_cast<uintptr_t>(&src->f378);
    src_f380 = src->f380;
    count = (src_f380 - src_f378) >> 6;
    magic = 0xCCCCCCCCCCCCCCCD;
    multiplied = count * magic;
    // sub_56b7710(void* self, uint64_t count, void* src, void* dst)
    // rcx = &dst->f378, rdx = multiplied, r8 = &src->f378, r9 = &src->f380
    sub_56b7710(&dst->f378, multiplied,
                const_cast<void*>(static_cast<const void*>(&src->f378)),
                const_cast<void*>(static_cast<const void*>(&src->f380)));
    sub_5667860(reinterpret_cast<sub_5667860_state*>(reinterpret_cast<uint8_t*>(dst) + 0x390),
                reinterpret_cast<const sub_5667860_state*>(reinterpret_cast<const uint8_t*>(src) + 0x390));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(dst) + 0x4C5) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(src) + 0x4C5);
    xmm0 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(src) + 0x4A8);
    xmm1 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(src) + 0x4B8);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(dst) + 0x4B8) = xmm1;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(dst) + 0x4A8) = xmm0;
    sub_5667860(reinterpret_cast<sub_5667860_state*>(reinterpret_cast<uint8_t*>(dst) + 0x4D0),
                reinterpret_cast<const sub_5667860_state*>(reinterpret_cast<const uint8_t*>(src) + 0x4D0));
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(dst) + 0x605) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(src) + 0x605);
    xmm0 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(src) + 0x5E8);
    xmm1 = *reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(src) + 0x5F8);
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(dst) + 0x5F8) = xmm1;
    *reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(dst) + 0x5E8) = xmm0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(dst) + 0x610) = *reinterpret_cast<const uint64_t*>(reinterpret_cast<const uint8_t*>(src) + 0x610);
    return dst;

    // 0x56b752a..0x56b7538: basic block 10 (large allocation failure)
    // 0x56b752a  mov rcx,r15
    // 0x56b752d  call 0x9BC830
    // 0x56b7532  nop
    // 0x56b7533  jmp 0x56B7375
    // -> if jmp goto L_0x56b7375
    L_0x56b752a:;
    {
        uintptr_t alloc_size = size + 0x27;
        sub_9bc830(alloc_size);
        // 0x56b7375..0x56b7386: basic block 6 (retry with aligned pointer)
        uintptr_t original_ptr = reinterpret_cast<uintptr_t>(r14);
        r14 = reinterpret_cast<void*>((reinterpret_cast<uintptr_t>(r14) + 0x27) & ~0x1Fu);
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(r14) - 8) = original_ptr;
        goto L_0x56b73aa;
    }

    // 0x56b7538..0x56b7549: basic block 11 (small allocation failure)
    // 0x56b7538  mov rcx,rbx
    // 0x56b753b  call 0x9BC830
    // 0x56b7540  nop
    // 0x56b7541  xor r14d,r14d
    // 0x56b7544  jmp 0x56B73AA
    // -> if jmp goto L_0x56b73aa
    L_0x56b7538:;
    sub_9bc830(size);
    r14 = nullptr;
    goto L_0x56b73aa;

    // 0x56b7549..0x56b7550: basic block 12 (negative size - invalid parameter)
    // 0x56b7549  call 0x75B60
    // 0x56b754e  nop
    // 0x56b754f  int3
    // -> (fall-through / ret / end)
    L_0x56b7549:;
    sub_75b60();
    __debugbreak(); // noreturn
}

} // namespace native::helpers