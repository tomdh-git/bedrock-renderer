// LIFT 0x67b7810 size 0x359 1.26.62.01 0x40-byte parameter-table copy (u32 + unordered_map deep copy)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b7810.h"
#include "client/features/render/native/helpers/sub_76b30.h"
#include "client/features/render/native/helpers/sub_eec73f0.h"
#include "client/features/render/native/helpers/sub_eec5850.h"


namespace native::helpers {

LIFT_FN(sub_67b7810, "sub_67b7810", 0x67b7810, sub_67b7810, nullptr);

// Verbatim call instructions from the disassembly of [0x67b7810, 0x67b7b69) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67b7855  call qword ptr [0xF99FFA0]
0x67b78aa  call 0x76B30
0x67b797b  call qword ptr [0xF99FFA0]
0x67b7a0b  call 0xEEC73F0
0x67b7a60  call 0x2960530
0x67b7b23  call 0x9BC830
0x67b7b4e  call 0x9BC830
0x67b7b62  call 0xEEC5850
#endif

using allocate_fn = void*(*)(void* object, std::uint64_t size);
using fallback_alloc_fn = void*(*)(std::uint64_t size);
using rehash_fn = void(*)(void* table, std::uint64_t new_count);

// Ranges: every instruction of [0x67b7810, 0x67b7b69) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_67b7810(void* a0, void* a1) {
    auto* dst = reinterpret_cast<sub_67b7810_rcx*>(a0);
    auto* src = reinterpret_cast<sub_67b7810_rdx*>(a1);

    // Register-like temporaries (all 64-bit, matching the x64 registers).
    std::uint64_t rax = 0, rbx = 0, r14 = 0, r15 = 0, rdi = 0, r8 = 0;
    std::uint64_t rcx = 0, rdx = 0, r12 = 0, r13 = 0;
    std::uint64_t saved_newnode = 0; // [rbp-0x20]
    std::uint16_t dx = 0;
    std::uint16_t cx = 0;
    float xmm0 = 0.0f, xmm1 = 0.0f, xmm2 = 0.0f, xmm3 = 0.0f, xmm6 = 0.0f;
    float t = 0.0f;

    static_assert(offsetof(sub_67b7810_rcx, size) == 0x10, "rcx+0x10 size");
    static_assert(offsetof(sub_67b7810_rcx, mask) == 0x30, "rcx+0x30 mask");
    static_assert(offsetof(sub_67b7810_rdx, buckets) == 0x18, "rdx+0x18 buckets");
    static_assert(offsetof(sub_67b7810_r14, key) == 0x10, "r14+0x10 key");

    // 0x67b7810..0x67b7864: basic block 0
    // (prologue pushes / sub rsp / lea rbp / movaps xmm6 save omitted: frame management)
    // 0x67b7831  mov rdi,rdx
    // 0x67b7834  mov rsi,rcx
    // 0x67b7837  mov eax,[rdx]
    // 0x67b7839  mov [rcx],eax
    // 0x67b783b  xorps xmm6,xmm6
    // 0x67b783e  movups [rcx+8],xmm6
    // 0x67b7842  mov rcx,[0x1233E1A8]
    // 0x67b7849  mov rax,[rcx]
    // 0x67b784c  mov rax,[rax+8]
    // 0x67b7850  mov edx,0x18
    // 0x67b7855  call qword ptr [0xF99FFA0]
    // 0x67b785b  test rax,rax
    // 0x67b785e  je 0x67B7B46
    // -> if ret@67b7855 == 0 goto L_0x67b7b46
    dst->initial = src->initial;
    dst->list_head = nullptr;
    dst->size = 0;
    {
        // 0x1233E1A8 holds a pointer to an object; the game loads [object] (its table)
        // before indexing it: [object] is the vtable, table slot +8 is the allocator entry,
        // called through the guarded indirect call site (call value in RAX, never sub_eea6040).
        void* object = native::gameData<void*>(0x1233E1A8);
        void* table = *reinterpret_cast<void**>(object);
        std::uint64_t entry = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(table) + 8);
        rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<allocate_fn>(entry)(object, 0x18));
    }
    if (rax == 0) {
        goto L_0x67b7b46;
    }

    // 0x67b7864..0x67b78c0: basic block 1
    L_0x67b7864:
    // 0x67b786c  mov [rax],rax
    // 0x67b786f  mov [rax+8],rax
    *reinterpret_cast<std::uint64_t*>(rax) = rax;
    *reinterpret_cast<std::uint64_t*>(rax + 8) = rax;
    // 0x67b7873  mov [rsi+8],rax
    dst->list_head = reinterpret_cast<void*>(rax);
    // 0x67b787b  movups [rsi+0x18],xmm6
    // 0x67b787f  mov qword ptr [rsi+0x28],0
    dst->buckets = nullptr;
    dst->buckets_end = nullptr;
    dst->buckets_cap = nullptr;
    // 0x67b7887  mov rdx,[rdi+0x30]
    // 0x67b788b  mov [rsi+0x30],rdx
    dst->mask = src->mask;
    // 0x67b788f  mov rdx,[rdi+0x38]
    // 0x67b7893  mov [rsi+0x38],rdx
    dst->bound = src->bound;
    // 0x67b7897  mov rdx,[rdi+0x20]
    // 0x67b789b  sub rdx,[rdi+0x18]
    // 0x67b789f  sar rdx,3
    rdx = (reinterpret_cast<std::uint64_t>(src->buckets_end) -
           reinterpret_cast<std::uint64_t>(src->buckets)) >> 3;
    // 0x67b78a7  mov r8,rax
    r8 = rax;
    // 0x67b78aa  call 0x76B30
    // rcx = &dst->buckets (dst + 0x18), rdx = bucket count, r8 = new node (rax)
    sub_76b30(reinterpret_cast<char*>(dst) + 0x18, rdx, static_cast<std::uintptr_t>(r8));
    // 0x67b78b0  mov rbx,[rdi+8]
    rbx = reinterpret_cast<std::uint64_t>(src->list_head);
    // 0x67b78b4  mov r14,[rbx]
    r14 = *reinterpret_cast<std::uint64_t*>(rbx);
    // 0x67b78b7  cmp r14,rbx
    // 0x67b78ba  je 0x67B7B2E
    if (r14 == rbx) {
        goto L_0x67b7b2e;
    }

    // 0x67b78c0..0x67b78d4: basic block 2
    L_0x67b78c0:
    // 0x67b78c0  mov r12,0x100000001B3
    r12 = 0x100000001B3ull;
    // 0x67b78ca  movss xmm6,[0xEEE6700]
    xmm6 = native::gameData<float>(0xEEE6700);
    // 0x67b78d2  jmp short 0x67B78EC
    goto L_0x67b78ec;

    // 0x67b78d4..0x67b78e0: basic block 3
    L_0x67b78d4:
    // 0x67b78d4  mov [rax+r13],r8
    *reinterpret_cast<std::uint64_t*>(rax + r13) = r8;
    // 0x67b78d8  nop [rax+rax]
    goto L_0x67b78e0;

    // 0x67b78e0..0x67b78ec: basic block 4
    L_0x67b78e0:
    // 0x67b78e0  mov r14,[r14]
    r14 = *reinterpret_cast<std::uint64_t*>(r14);
    // 0x67b78e3  cmp r14,rbx
    // 0x67b78e6  je 0x67B7B2E
    if (r14 == rbx) {
        goto L_0x67b7b2e;
    }
    // 0x67b78ec (fallthrough)
    L_0x67b78ec:
    // 0x67b78ec..0x67b792b: basic block 5
    // 0x67b78ec  movzx eax,byte ptr [r14+0x10]
    // 0x67b78f1  mov rcx,0xCBF29CE484222325
    // 0x67b78fb  xor rax,rcx
    // 0x67b78fe  imul rax,r12
    // 0x67b7902  movzx r13d,byte ptr [r14+0x11]
    // 0x67b7907  xor r13,rax
    // 0x67b790a  imul r13,r12
    {
        std::uint8_t b0 = *reinterpret_cast<std::uint8_t*>(r14 + 0x10);
        rcx = 0xCBF29CE484222325ull;
        rax = static_cast<std::uint64_t>(b0) ^ rcx;
        rax *= r12;
        std::uint8_t b1 = *reinterpret_cast<std::uint8_t*>(r14 + 0x11);
        r13 = (static_cast<std::uint64_t>(b1) ^ rax) * r12;
    }
    // 0x67b790e  mov rcx,[rsi+0x30]
    // 0x67b7912  and rcx,r13
    rcx = dst->mask & r13;
    // 0x67b7915  mov r15,[rsi+8]
    r15 = reinterpret_cast<std::uint64_t>(dst->list_head);
    // 0x67b7919  mov r8,[rsi+0x18]
    r8 = reinterpret_cast<std::uint64_t>(dst->buckets);
    // 0x67b791d  shl rcx,4
    rcx <<= 4;
    // 0x67b7921  mov rax,[r8+rcx+8]
    rax = *reinterpret_cast<std::uint64_t*>(r8 + rcx + 8);
    // 0x67b7926  cmp rax,r15
    // 0x67b7929  je short 0x67B7954
    if (rax == r15) {
        goto L_0x67b7954;
    }

    // 0x67b792b..0x67b7936: basic block 6
    L_0x67b792b:
    // 0x67b792b  movzx edx,word ptr [r14+0x10]
    dx = *reinterpret_cast<std::uint16_t*>(r14 + 0x10);
    // 0x67b7930  cmp dx,[rax+0x10]
    // 0x67b7934  je short 0x67B78E0
    if (dx == *reinterpret_cast<std::uint16_t*>(rax + 0x10)) {
        goto L_0x67b78e0;
    }

    // 0x67b7936..0x67b7940: basic block 7
    L_0x67b7936:
    // 0x67b7936  mov rcx,[r8+rcx]
    rcx = *reinterpret_cast<std::uint64_t*>(r8 + rcx);
    // 0x67b793a  nop [rax+rax]

    // 0x67b7940..0x67b7945: basic block 8
    L_0x67b7940:
    // 0x67b7940  cmp rax,rcx
    // 0x67b7943  je short 0x67B7951
    if (rax == rcx) {
        goto L_0x67b7951;
    }

    // 0x67b7945..0x67b794f: basic block 9
    L_0x67b7945:
    // 0x67b7945  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0x67b7949  cmp dx,[rax+0x10]
    // 0x67b794d  jne short 0x67B7940
    if (dx != *reinterpret_cast<std::uint16_t*>(rax + 0x10)) {
        goto L_0x67b7940;
    }
    // 0x67b794f  jmp short 0x67B78E0
    goto L_0x67b78e0;

    // 0x67b7951..0x67b7954: basic block 11
    L_0x67b7951:
    // 0x67b7951  mov r15,rax
    r15 = rax;

    // 0x67b7954..0x67b7968: basic block 12
    L_0x67b7954:
    // 0x67b7954  mov rax,0xAAAAAAAAAAAAAAA
    // 0x67b795e  cmp [rsi+0x10],rax
    // 0x67b7962  je 0x67B7B5B
    if (dst->size == 0x0AAAAAAAAAAAAAAAull) {
        goto L_0x67b7b5b;
    }

    // 0x67b7968..0x67b798e: basic block 13
    L_0x67b7968:
    // 0x67b7968  mov rcx,[0x1233E1A8]
    // 0x67b796f  mov rax,[rcx]
    // 0x67b7972  mov rax,[rax+8]
    // 0x67b7976  mov edx,0x18
    // 0x67b797b  call qword ptr [0xF99FFA0]
    {
        void* object = native::gameData<void*>(0x1233E1A8);
        void* table = *reinterpret_cast<void**>(object);
        std::uint64_t entry = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(table) + 8);
        rax = reinterpret_cast<std::uint64_t>(reinterpret_cast<allocate_fn>(entry)(object, 0x18));
    }
    // 0x67b7982  mov rdi,rax
    rdi = rax;
    // 0x67b7985  test rax,rax
    // 0x67b7988  je 0x67B7B1E
    if (rax == 0) {
        goto L_0x67b7b1e;
    }

    // 0x67b798e..0x67b79a3: basic block 14
    L_0x67b798e:
    // 0x67b798e  mov rax,[r14+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x10);
    // 0x67b7992  mov [rdi+0x10],rax
    *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = rax;
    // 0x67b7996  mov rax,[rsi+0x10]
    // 0x67b799a  inc rax
    rax = dst->size + 1;
    // 0x67b799d  mov [rbp-0x20],rdi
    saved_newnode = rdi;
    // 0x67b79a1  js short 0x67B79B0
    if (static_cast<std::int64_t>(rax) < 0) {
        goto L_0x67b79b0;
    }

    // 0x67b79a3..0x67b79aa: basic block 15
    L_0x67b79a3:
    // 0x67b79a3  cvtsi2ss xmm0,rax
    xmm0 = static_cast<float>(static_cast<std::int64_t>(rax));
    // 0x67b79a8  jmp short 0x67B79C5
    goto L_0x67b79c5;

    // 0x67b79aa..0x67b79b0: basic block 16
    L_0x67b79aa:
    // 0x67b79aa nop [rax+rax]

    // 0x67b79b0..0x67b79c5: basic block 17
    L_0x67b79b0:
    // 0x67b79b0  mov rcx,rax
    // 0x67b79b3  shr rcx,1
    // 0x67b79b6  and eax,1
    // 0x67b79b9  or rax,rcx
    rcx = rax >> 1;
    rax = (rax & 1) | rcx;
    // 0x67b79bc  cvtsi2ss xmm0,rax
    xmm0 = static_cast<float>(static_cast<std::int64_t>(rax));
    // 0x67b79c1  addss xmm0,xmm0
    xmm0 = xmm0 + xmm0;

    // 0x67b79c5..0x67b79d2: basic block 18
    L_0x67b79c5:
    // 0x67b79c5  movss xmm1,[rsi]
    xmm1 = dst->initial;
    // 0x67b79c9  mov rdi,[rsi+0x38]
    rdi = dst->bound;
    // 0x67b79cd  test rdi,rdi
    // 0x67b79d0  js short 0x67B79E0
    if (static_cast<std::int64_t>(rdi) < 0) {
        goto L_0x67b79e0;
    }

    // 0x67b79d2..0x67b79d9: basic block 19
    L_0x67b79d2:
    // 0x67b79d2  cvtsi2ss xmm2,rdi
    xmm2 = static_cast<float>(static_cast<std::int64_t>(rdi));
    // 0x67b79d7  jmp short 0x67B79F7
    goto L_0x67b79f7;

    // 0x67b79d9..0x67b79e0: basic block 20
    L_0x67b79d9:
    // 0x67b79d9  nop [rax]

    // 0x67b79e0..0x67b79f7: basic block 21
    L_0x67b79e0:
    // 0x67b79e0  mov rax,rdi
    // 0x67b79e3  shr rax,1
    // 0x67b79e6  mov ecx,edi
    // 0x67b79e8  and ecx,1
    // 0x67b79eb  or rcx,rax
    rcx = (rdi >> 1) | (static_cast<std::uint32_t>(rdi) & 1);
    // 0x67b79ee  cvtsi2ss xmm2,rcx
    xmm2 = static_cast<float>(static_cast<std::int64_t>(rcx));
    // 0x67b79f3  addss xmm2,xmm2
    xmm2 = xmm2 + xmm2;

    // 0x67b79f7..0x67b7a07: basic block 22
    L_0x67b79f7:
    // 0x67b79f7  movaps xmm3,xmm0
    // 0x67b79fa  divss xmm3,xmm2
    xmm3 = xmm0 / xmm2;
    // 0x67b79fe  ucomiss xmm3,xmm1
    // 0x67b7a01  jbe 0x67B7AC0   (jump if xmm3 <= xmm1 or unordered)
    if (!(xmm3 > xmm1)) {
        goto L_0x67b7ac0;
    }

    // 0x67b7a07..0x67b7a3d: basic block 23
    L_0x67b7a07:
    // 0x67b7a07  divss xmm0,xmm1
    xmm0 = xmm0 / xmm1;
    // 0x67b7a0b  call 0xEEC73F0   (ceilf via data slot)
    xmm0 = native::sub_eec73f0(xmm0);
    // 0x67b7a10  cvttss2si rcx,xmm0
    rcx = static_cast<std::uint64_t>(static_cast<std::int64_t>(xmm0));
    // 0x67b7a15  mov rdx,rcx
    // 0x67b7a18  sar rdx,0x3F
    rdx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rcx) >> 0x3F);
    // 0x67b7a1c  subss xmm0,xmm6
    t = xmm0 - xmm6;
    // 0x67b7a20  cvttss2si rax,xmm0
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(t));
    // 0x67b7a25  and rax,rdx
    // 0x67b7a28  or rax,rcx
    rax = (rax & rdx) | rcx;
    // 0x67b7a2b  cmp rax,9
    // 0x67b7a2f  mov ecx,8
    // 0x67b7a34  cmovb rax,rcx
    if (rax < 9) {
        rax = 8;
    }
    // 0x67b7a38  cmp rdi,rax
    // 0x67b7a3b  jae short 0x67B7A5A
    if (rdi >= rax) {
        goto L_0x67b7a5a;
    }

    // 0x67b7a3d..0x67b7a5a: basic block 24
    L_0x67b7a3d:
    // 0x67b7a3d  lea rcx,[rdi*8]
    rcx = rdi * 8;
    // 0x67b7a45  cmp rcx,rax
    // 0x67b7a48  cmovbe rcx,rax
    if (rcx <= rax) {
        rcx = rax;
    }
    // 0x67b7a4c  cmp rdi,0x200
    // 0x67b7a53  cmovae rcx,rax
    if (rdi >= 0x200) {
        rcx = rax;
    }
    // 0x67b7a57  mov rdi,rcx
    rdi = rcx;

    // 0x67b7a5a..0x67b7a83: basic block 25
    L_0x67b7a5a:
    // 0x67b7a5a  mov rcx,rsi
    // 0x67b7a5d  mov rdx,rdi
    // 0x67b7a60  call 0x2960530
    reinterpret_cast<rehash_fn>(native::imageBase() + 0x2960530)(a0, rdi);
    // 0x67b7a66  mov rdx,[rsi+0x30]
    // 0x67b7a6a  and rdx,r13
    rdx = dst->mask & r13;
    // 0x67b7a6d  mov r15,[rsi+8]
    r15 = reinterpret_cast<std::uint64_t>(dst->list_head);
    // 0x67b7a71  mov r8,[rsi+0x18]
    r8 = reinterpret_cast<std::uint64_t>(dst->buckets);
    // 0x67b7a75  shl rdx,4
    rdx <<= 4;
    // 0x67b7a79  mov rax,[r8+rdx+8]
    rax = *reinterpret_cast<std::uint64_t*>(r8 + rdx + 8);
    // 0x67b7a7e  cmp rax,r15
    // 0x67b7a81  je short 0x67B7AC0
    if (rax == r15) {
        goto L_0x67b7ac0;
    }

    // 0x67b7a83..0x67b7a91: basic block 26
    L_0x67b7a83:
    // 0x67b7a83  mov rcx,[rbp-0x20]
    rcx = saved_newnode;
    // 0x67b7a87  movzx ecx,word ptr [rcx+0x10]
    cx = *reinterpret_cast<std::uint16_t*>(rcx + 0x10);
    // 0x67b7a8b  cmp cx,[rax+0x10]
    // 0x67b7a8f  je short 0x67B7AAF
    if (cx == *reinterpret_cast<std::uint16_t*>(rax + 0x10)) {
        goto L_0x67b7aaf;
    }

    // 0x67b7a91..0x67b7aa0: basic block 27
    L_0x67b7a91:
    // 0x67b7a91  mov rdx,[r8+rdx]
    rdx = *reinterpret_cast<std::uint64_t*>(r8 + rdx);
    // 0x67b7a95  nop [rax+rax]

    // 0x67b7aa0..0x67b7aa5: basic block 28
    L_0x67b7aa0:
    // 0x67b7aa0  cmp rax,rdx
    // 0x67b7aa3  je short 0x67B7AB4
    if (rax == rdx) {
        goto L_0x67b7ab4;
    }

    // 0x67b7aa5..0x67b7aaf: basic block 29
    L_0x67b7aa5:
    // 0x67b7aa5  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0x67b7aa9  cmp cx,[rax+0x10]
    // 0x67b7aad  jne short 0x67B7AA0
    if (cx != *reinterpret_cast<std::uint16_t*>(rax + 0x10)) {
        goto L_0x67b7aa0;
    }
    goto L_0x67b7aaf;

    // 0x67b7aaf..0x67b7ab4: basic block 30
    L_0x67b7aaf:
    // 0x67b7aaf  mov r15,[rax]
    r15 = *reinterpret_cast<std::uint64_t*>(rax);
    // 0x67b7ab2  jmp short 0x67B7AC0
    goto L_0x67b7ac0;

    // 0x67b7ab4..0x67b7ac0: basic block 31
    L_0x67b7ab4:
    // 0x67b7ab4  mov r15,rax
    r15 = rax;
    // 0x67b7ab7  nop [rax+rax]

    // 0x67b7ac0..0x67b7af0: basic block 32
    L_0x67b7ac0:
    // 0x67b7ac0  mov rcx,[r15+8]
    rcx = *reinterpret_cast<std::uint64_t*>(r15 + 8);
    // 0x67b7ac4  inc qword ptr [rsi+0x10]
    dst->size += 1;
    // 0x67b7ac8  mov r8,[rbp-0x20]
    r8 = saved_newnode;
    // 0x67b7acc  mov [r8],r15
    *reinterpret_cast<std::uint64_t*>(r8) = r15;
    // 0x67b7acf  mov [r8+8],rcx
    *reinterpret_cast<std::uint64_t*>(r8 + 8) = rcx;
    // 0x67b7ad3  mov [rcx],r8
    *reinterpret_cast<std::uint64_t*>(rcx) = r8;
    // 0x67b7ad6  mov [r15+8],r8
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = r8;
    // 0x67b7ada  mov rax,[rsi+0x18]
    rax = reinterpret_cast<std::uint64_t>(dst->buckets);
    // 0x67b7ade  and r13,[rsi+0x30]
    // 0x67b7ae2  shl r13,4
    r13 = (r13 & dst->mask) << 4;
    // 0x67b7ae6  mov rdx,[rax+r13]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + r13);
    // 0x67b7aea  cmp rdx,[rsi+8]
    // 0x67b7aee  je short 0x67B7B10
    if (rdx == reinterpret_cast<std::uint64_t>(dst->list_head)) {
        goto L_0x67b7b10;
    }

    // 0x67b7af0..0x67b7af9: basic block 33
    L_0x67b7af0:
    // 0x67b7af0  cmp rdx,r15
    // 0x67b7af3  je 0x67B78D4
    if (rdx == r15) {
        goto L_0x67b78d4;
    }

    // 0x67b7af9..0x67b7b04: basic block 34
    L_0x67b7af9:
    // 0x67b7af9  cmp [rax+r13+8],rcx
    // 0x67b7afe  jne 0x67B78E0
    if (*reinterpret_cast<std::uint64_t*>(rax + r13 + 8) != rcx) {
        goto L_0x67b78e0;
    }

    // 0x67b7b04..0x67b7b06: basic block 35
    L_0x67b7b04:
    // 0x67b7b04  jmp short 0x67B7B14
    goto L_0x67b7b14;

    // 0x67b7b06..0x67b7b10: basic block 36
    L_0x67b7b06:
    // 0x67b7b06  nop [rax+rax]

    // 0x67b7b10..0x67b7b14: basic block 37
    L_0x67b7b10:
    // 0x67b7b10  mov [rax+r13],r8
    *reinterpret_cast<std::uint64_t*>(rax + r13) = r8;

    // 0x67b7b14..0x67b7b1e: basic block 38
    L_0x67b7b14:
    // 0x67b7b14  mov [rax+r13+8],r8
    *reinterpret_cast<std::uint64_t*>(rax + r13 + 8) = r8;
    // 0x67b7b19  jmp 0x67B78E0
    goto L_0x67b78e0;

    // 0x67b7b1e..0x67b7b2e: basic block 39
    L_0x67b7b1e:
    // 0x67b7b1e  mov ecx,0x18
    // 0x67b7b23  call 0x9BC830
    {
        fallback_alloc_fn fallback_alloc = reinterpret_cast<fallback_alloc_fn>(native::imageBase() + 0x9BC830);
        fallback_alloc(0x18); // operator new(0x18); rdi/rax stay 0 (throws on failure, no normal return)
    }
    // 0x67b7b29  jmp 0x67B798E
    goto L_0x67b798e;

    // 0x67b7b2e..0x67b7b46: basic block 40
    L_0x67b7b2e:
    // 0x67b7b2e  mov rax,rsi
    // (epilogue pops / movaps xmm6 restore / add rsp / ret omitted: frame management)
    return a0;

    // 0x67b7b46..0x67b7b5b: basic block 41
    L_0x67b7b46:
    // 0x67b7b46  mov ecx,0x18
    // 0x67b7b4b  mov rbx,rax   (rax is 0 here)
    // 0x67b7b4e  call 0x9BC830
    // 0x67b7b53  mov rax,rbx   (rax back to 0)
    {
        std::uint64_t saved = rax; // rbx = rax (0)
        fallback_alloc_fn fallback_alloc = reinterpret_cast<fallback_alloc_fn>(native::imageBase() + 0x9BC830);
        fallback_alloc(0x18); // operator new(0x18); throws on failure
        rax = saved;          // mov rax,rbx -> rax = 0
    }
    // 0x67b7b56  jmp 0x67B7864
    goto L_0x67b7864;

    // 0x67b7b5b..0x67b7b69: basic block 42
    L_0x67b7b5b:
    // 0x67b7b5b  lea rcx,[0xF5B2BCD]
    // 0x67b7b62  call 0xEEC5850   ("unordered_map/set too long", never returns)
    native::sub_eec5850(reinterpret_cast<const char*>(native::imageBase() + 0xF5B2BCD));
    // 0x67b7b68  int3
    __debugbreak(); // int3
}

} // namespace native::helpers
