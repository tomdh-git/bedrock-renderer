// LIFT 0x5697650 size 0x4b6 1.26.62.01 sub_5697650
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5697650.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_5697650, "sub_5697650", 0x5697650, sub_5697650, nullptr);

// Verbatim call instructions from the disassembly of [0x5697650, 0x5697b06) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5697707  call 0xA78940
0x5697731  call qword ptr [0xF99FFA0]
0x5697748  call qword ptr [0xF99FFA0]
0x56978a9  call 0xE93B480
0x5697930  call 0xA78940
0x569795d  call qword ptr [0xF99FFA0]
0x5697977  call qword ptr [0xF99FFA0]
0x56979a0  call 0xEEC6DE0
0x5697a07  call 0x5689800
0x5697a54  call 0xA78940
0x5697a7d  call qword ptr [0xF99FFA0]
0x5697a93  call qword ptr [0xF99FFA0]
0x5697ab5  call 0xEEC6DE0
0x5697b00  call 0x75B60
#endif

// Ranges: every instruction of [0x5697650, 0x5697b06) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_5697650_scene, positionArray) == 0x688);

void* sub_5697650(void* self, sub_5697650_vector* a1, sub_5697650_vector* a2, void* a3, void** cameraRef) {
    struct AllocOut { void** ptr_holder; void* ctrl; std::uintptr_t offset; std::uint64_t pad[3]; };
    using VFn = void(*)(void*);
    void* rbp_plus_10 = self;
    void* r14 = a2;
    std::byte* r12_ptr = reinterpret_cast<std::byte*>(a2);
    void* rbx = a1;
    void* rcx = nullptr;
    std::uint64_t rsi = 0, rax = 0;
    std::byte* r13 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* r9cur = nullptr;
    std::byte* r10_end = nullptr;
    std::byte* rbx_iter = nullptr;
    std::byte* rsi_end = nullptr;
    std::uintptr_t rdi = 0;
    void* rbp_plus_18 = nullptr;
    std::uintptr_t rbp_plus_8 = 0;
    std::byte* rbp_0 = nullptr;
    void* rbp_minus_8 = nullptr;
    void* rbp_minus_10 = nullptr;
    std::byte* rbp_minus_18 = nullptr;
    void* rbp_minus_20 = nullptr;
    std::byte* rbp_minus_28 = nullptr;
    std::byte* rbp_minus_30 = nullptr;
    AllocOut alloc_out{};
    std::byte* r12_cur = nullptr;
    std::byte* r14_ptr = nullptr;
    std::byte* r8_ptr = nullptr;
    std::byte* rdi_vec = nullptr;
    wchar_t* first = nullptr;
    wchar_t* last = nullptr;
    std::uint64_t new_cap = 0, new_size_cnt = 0, r12_bytes = 0;
    std::uintptr_t rcx_off = 0;
    std::byte* rsi_ctrl = nullptr;
    std::byte* r15_new = nullptr;
    std::uint64_t rbx_bytes = 0;
    std::byte* r15_out = nullptr;
    std::byte* r14_out = nullptr;
    double distance_factor = 0.0;
    // 0x5697650..0x569769a: basic block 0
    // 0x5697650  push rbp
    // 0x5697651  push r15
    // 0x5697653  push r14
    // 0x5697655  push r13
    // 0x5697657  push r12
    // 0x5697659  push rsi
    // 0x569765a  push rdi
    // 0x569765b  push rbx
    // 0x569765c  sub rsp,0xC8
    // 0x5697663  lea rbp,[rsp+0x80]
    // 0x569766b  movapd [rbp+0x30],xmm6
    // 0x5697670  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x5697678  mov r13,r9
    // 0x569767b  mov r14,r8
    // 0x569767e  mov rbx,rdx
    // 0x5697681  mov r9,[r8+0x40]
    // 0x5697685  add r14,0x40
    // 0x5697689  cmp r9,r14
    // 0x569768c  mov [rbp+0x10],rcx
    // 0x5697690  mov [rbp+0x18],rdx
    // 0x5697694  je 0x5697769
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5697769
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569769a
    // [open] translate statements for this block
    L_0x5697650:;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr + 0x40);
    r12_ptr += 0x40;
    if (r15 == r12_ptr) goto L_0x5697769;

    // 0x569769a..0x56976b0: basic block 1
    // 0x569769a  xor esi,esi
    // 0x569769c  mov rax,0x8F5C28F5C28F5C29
    // 0x56976a6  mov rcx,r9
    // 0x56976a9  nop [rax]
    // -> if fallthrough goto L_0x56976b0
    // [open] translate statements for this block
    L_0x569769a:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r15;

    // 0x56976b0..0x56976cb: basic block 2
    // 0x56976b0  mov rdx,[rcx+0x18]
    // 0x56976b4  sub rdx,[rcx+0x10]
    // 0x56976b8  mov rcx,[rcx]
    // 0x56976bb  sar rdx,3
    // 0x56976bf  imul rdx,rax
    // 0x56976c3  add rsi,rdx
    // 0x56976c6  cmp rcx,r14
    // 0x56976c9  jne short 0x56976B0
    // -> if ? != a2+0x40 goto L_0x56976b0
    // -> if ? == a2+0x40 goto L_0x56976cb
    // [open] translate statements for this block
    L_0x56976b0:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18) - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        diff >>= 3;
        rsi += static_cast<std::uint64_t>(diff) * rax;
        if (rcx != r12_ptr) goto L_0x56976b0;
    }

    // 0x56976cb..0x56976db: basic block 3
    // 0x56976cb  mov rcx,[rbx]
    // 0x56976ce  test rsi,rsi
    // 0x56976d1  mov [rbp+0x20],rcx
    // 0x56976d5  je 0x5697770
    // -> if ? == 0 goto L_0x5697770
    // -> if ? != 0 goto L_0x56976db
    // [open] translate statements for this block
    L_0x56976cb:;
    rcx = *reinterpret_cast<void**>(rbx);
    rbp_plus_18 = rcx;
    if (rsi == 0) goto L_0x5697770;

    // 0x56976db..0x56976ee: basic block 4
    // 0x56976db  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56976e5  cmp rsi,rax
    // 0x56976e8  jae 0x5697B00
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5697b00
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56976ee
    // [open] translate statements for this block
    L_0x56976db:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5697b00;

    // 0x56976ee..0x5697721: basic block 5
    // 0x56976ee  lea rax,[rsi*8]
    // 0x56976f6  lea r8,[rax+rax*2]
    // 0x56976fa  mov rcx,[rcx]
    // 0x56976fd  lea rdx,[rbp-0x58]
    // 0x5697701  mov r9d,1
    // 0x5697707  call 0xA78940
    // 0x569770c  nop
    // 0x569770d  mov rdi,[rbp-0x48]
    // 0x5697711  mov rax,[rbp-0x58]
    // 0x5697715  mov r15,[rbp-0x50]
    // 0x5697719  mov r12,[rax]
    // 0x569771c  test r15,r15
    // 0x569771f  je short 0x569774E
    // -> if ? == 0 goto L_0x569774e
    // -> if ? != 0 goto L_0x5697721
    // [open] translate statements for this block
    L_0x56976ee:;
    {
        std::uint64_t bytes = (rsi * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(rcx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r13 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x569774e;
    }

    // 0x5697721..0x5697728: basic block 6
    // 0x5697721  lock dec dword ptr [r15+8]
    // 0x5697726  jne short 0x569774E
    // -> if (Dec ?) != 0 goto L_0x569774e
    // -> if (Dec ?) == 0 goto L_0x5697728
    // [open] translate statements for this block
    L_0x5697721:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x569774e;

    // 0x5697728..0x569773e: basic block 7
    // 0x5697728  mov rax,[r15]
    // 0x569772b  mov rax,[rax]
    // 0x569772e  mov rcx,r15
    // 0x5697731  call qword ptr [0xF99FFA0]
    // 0x5697737  lock dec dword ptr [r15+0xC]
    // 0x569773c  jne short 0x569774E
    // -> if (Dec ?) != 0 goto L_0x569774e
    // -> if (Dec ?) == 0 goto L_0x569773e
    // [open] translate statements for this block
    L_0x5697728:;
    {
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x569774e;
    }

    // 0x569773e..0x569774e: basic block 8
    // 0x569773e  mov rax,[r15]
    // 0x5697741  mov rax,[rax+8]
    // 0x5697745  mov rcx,r15
    // 0x5697748  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569774e
    // [open] translate statements for this block
    L_0x569773e:;
    { void** vtbl = *reinterpret_cast<void***>(r15); reinterpret_cast<VFn>(vtbl[1])(r15); }

    // 0x569774e..0x5697764: basic block 9
    // 0x569774e  mov r15,r12
    // 0x5697751  add r15,rdi
    // 0x5697754  lea rax,[rsi+rsi*2]
    // 0x5697758  lea rsi,[r15+rax*8]
    // 0x569775c  mov r9,[r14]
    // 0x569775f  cmp r9,r14
    // 0x5697762  jne short 0x569777E
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569777e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5697764
    // [open] translate statements for this block
    L_0x569774e:;
    r15 = r13 + rdi;
    rsi_end = r15 + (rsi * 3) * 8;
    r9cur = *reinterpret_cast<std::byte**>(r12_ptr);
    if (r9cur != r12_ptr) goto L_0x569777e;
    goto L_0x5697ac0;

    // 0x5697764..0x5697769: basic block 10
    // 0x5697764  jmp 0x5697AC0
    // -> if jmp goto L_0x5697ac0
    // [open] translate statements for this block
    L_0x5697764:;
    goto L_0x5697ac0;

    // 0x5697769..0x5697770: basic block 11
    // 0x5697769  mov rax,[rbx]
    // 0x569776c  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x5697770
    // [open] translate statements for this block
    L_0x5697769:;
    rbp_plus_18 = *reinterpret_cast<void**>(rbx);

    // 0x5697770..0x569777e: basic block 12
    // 0x5697770  xor esi,esi
    // 0x5697772  xor r15d,r15d
    // 0x5697775  cmp r9,r14
    // 0x5697778  je 0x5697AC0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5697ac0
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569777e
    // [open] translate statements for this block
    L_0x5697770:;
    rsi_end = nullptr;
    r13 = nullptr;
    if (r9cur == r12_ptr) goto L_0x5697ac0;

    // 0x569777e..0x569779d: basic block 13
    // 0x569777e  mov [rbp-0x18],r14
    // 0x5697782  mov r8,0x8000000002807020
    // 0x569778c  movsd xmm6,[0xF25B278]
    // 0x5697794  mov r12,r15
    // 0x5697797  mov [rbp-0x20],r13
    // 0x569779b  jmp short 0x56977AD
    // -> if jmp goto L_0x56977ad
    // [open] translate statements for this block
    L_0x569777e:;
    rbp_minus_18 = r12_ptr;
    static volatile std::uint64_t filter_mask = 0x8000000002807020ULL;
    distance_factor = native::gameData<double>(0xF25B278);
    r12_cur = r15;
    rbp_minus_20 = a3;
    goto L_0x56977ad;

    // 0x569779d..0x56977a0: basic block 14
    // 0x569779d  nop [rax]
    // -> if fallthrough goto L_0x56977a0
    // [open] translate statements for this block
    L_0x569779d:;

    // 0x56977a0..0x56977ad: basic block 15
    // 0x56977a0  mov r9,[r9]
    // 0x56977a3  cmp r9,[rbp-0x18]
    // 0x56977a7  je 0x56979D7
    // -> if ? == ? goto L_0x56979d7
    // -> if ? != ? goto L_0x56977ad
    // [open] translate statements for this block
    L_0x56977a0:;
    r9cur = *reinterpret_cast<std::byte**>(r9cur);
    if (r9cur == rbp_minus_18) goto L_0x56979d7;

    // 0x56977ad..0x56977ba: basic block 16
    // 0x56977ad  mov rbx,[r9+0x10]
    // 0x56977b1  mov r10,[r9+0x18]
    // 0x56977b5  cmp rbx,r10
    // 0x56977b8  je short 0x56977A0
    // -> if ? == ? goto L_0x56977a0
    // -> if ? != ? goto L_0x56977ba
    // [open] translate statements for this block
    L_0x56977ad:;
    rbx_iter = *reinterpret_cast<std::byte**>(r9cur + 0x10);
    r10_end = *reinterpret_cast<std::byte**>(r9cur + 0x18);
    if (rbx_iter == r10_end) goto L_0x56977a0;

    // 0x56977ba..0x56977cf: basic block 17
    // 0x56977ba  lea rax,[r9+0x28]
    // 0x56977be  mov [rbp-0x10],rax
    // 0x56977c2  mov [rbp-8],r9
    // 0x56977c6  mov [rbp],r10
    // 0x56977ca  jmp 0x5697865
    // -> if jmp goto L_0x5697865
    // [open] translate statements for this block
    L_0x56977ba:;
    rbp_minus_8 = r9cur + 0x28;
    rbp_minus_10 = r9cur;
    rbp_0 = r10_end;
    goto L_0x5697865;

    // 0x56977cf..0x56977d0: basic block 18
    // 0x56977cf  nop
    // -> if fallthrough goto L_0x56977d0
    // [open] translate statements for this block
    L_0x56977cf:;

    // 0x56977d0..0x569783f: basic block 19
    // 0x56977d0  movzx eax,word ptr [rbx+0x3E]
    // 0x56977d4  mov rcx,[r9+0x688]
    // 0x56977db  lea rax,[rax+rax*2]
    // 0x56977df  mov rdx,[rbp+0xB0]
    // 0x56977e6  mov rdx,[rdx]
    // 0x56977e9  movss xmm0,[rcx+rax*4+8]
    // 0x56977ef  subss xmm0,[rdx+0xA0]
    // 0x56977f7  movss xmm1,[rcx+rax*4]
    // 0x56977fc  movss xmm2,[rcx+rax*4+4]
    // 0x5697802  subss xmm2,[rdx+0x9C]
    // 0x569780a  subss xmm1,[rdx+0x98]
    // 0x5697812  mulss xmm0,xmm0
    // 0x5697816  mulss xmm2,xmm2
    // 0x569781a  mulss xmm1,xmm1
    // 0x569781e  addss xmm1,xmm2
    // 0x5697822  addss xmm1,xmm0
    // 0x5697826  xorps xmm0,xmm0
    // 0x5697829  cvtss2sd xmm0,xmm1
    // 0x569782d  mulsd xmm0,xmm6
    // 0x5697831  cvttsd2si r14,xmm0
    // 0x5697836  cmp r12,rsi
    // 0x5697839  je 0x56978CC
    // -> if ? == ? goto L_0x56978cc
    // -> if ? != ? goto L_0x569783f
    // [open] translate statements for this block
    L_0x56977d0:;
    {
        std::uint16_t index = *reinterpret_cast<std::uint16_t*>(rbx_iter + 0x3E);
        auto* positions = *reinterpret_cast<sub_5697650_position**>(r9cur + 0x688);
        sub_5697650_position* pos = positions + static_cast<std::size_t>(index) * 3;
        auto* camera = *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(self) + 0xB0);
        float dx = pos->x - *reinterpret_cast<float*>(camera + 0x98);
        float dy = pos->y - *reinterpret_cast<float*>(camera + 0x9C);
        float dz = pos->z - *reinterpret_cast<float*>(camera + 0xA0);
        r14 = static_cast<std::uint64_t>(static_cast<double>(dx*dx + dy*dy + dz*dz) * distance_factor);
        if (r12_cur == rsi_end) goto L_0x56978cc;
    }

    // 0x569783f..0x5697855: basic block 20
    // 0x569783f  mov [r12],r14
    // 0x5697843  mov [r12+8],rbx
    // 0x5697848  mov rax,[rbp-0x10]
    // 0x569784c  mov [r12+0x10],rax
    // 0x5697851  add r12,0x18
    // -> if fallthrough goto L_0x5697855
    // [open] translate statements for this block
    L_0x569783f:;
    *reinterpret_cast<std::uint64_t*>(r12_cur) = reinterpret_cast<std::uintptr_t>(r14);
    *reinterpret_cast<std::byte**>(r12_cur + 8) = rbx_iter;
    *reinterpret_cast<void**>(r12_cur + 0x10) = rbp_minus_8;
    r12_cur += 0x18;

    // 0x5697855..0x5697865: basic block 21
    // 0x5697855  add rbx,0xC8
    // 0x569785c  cmp rbx,r10
    // 0x569785f  je 0x56977A0
    // -> if ? == ? goto L_0x56977a0
    // -> if ? != ? goto L_0x5697865
    // [open] translate statements for this block
    L_0x5697855:;
    rbx_iter += 0xC8;
    if (rbx_iter == r10_end) goto L_0x56977a0;

    // 0x5697865..0x5697873: basic block 22
    // 0x5697865  mov rax,[rbx]
    // 0x5697868  mov rcx,rax
    // 0x569786b  not rcx
    // 0x569786e  test rcx,r8
    // 0x5697871  jne short 0x5697855
    // -> if (? & -0x7FFFFFFFFD7F8FE0) != 0 goto L_0x5697855
    // -> if (? & -0x7FFFFFFFFD7F8FE0) == 0 goto L_0x5697873
    // [open] translate statements for this block
    L_0x5697865:;
    {
        std::uint64_t flag = *reinterpret_cast<std::uint64_t*>(rbx_iter);
        std::uint64_t inverted = ~flag;
        if ((inverted & filter_mask) != 0) goto L_0x5697855;
        rax = flag;
    }

    // 0x5697873..0x569787b: basic block 23
    // 0x5697873  test al,1
    // 0x5697875  je 0x56977D0
    // -> if (? & 0x1) == 0 goto L_0x56977d0
    // -> if (? & 0x1) != 0 goto L_0x569787b
    // [open] translate statements for this block
    L_0x5697873:;
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x56977d0;

    // 0x569787b..0x569788f: basic block 24
    // 0x569787b  mov rdi,[r13]
    // 0x569787f  mov rcx,[rdi]
    // 0x5697882  mov rdx,[rdi+8]
    // 0x5697886  cmp rcx,rdx
    // 0x5697889  je 0x56977D0
    // -> if ? == ? goto L_0x56977d0
    // -> if ? != ? goto L_0x569788f
    // [open] translate statements for this block
    L_0x569787b:;
    {
        rdi_vec = *reinterpret_cast<std::byte**>(a3);
        first = *reinterpret_cast<wchar_t**>(rdi_vec);
        last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
        if (first == last) goto L_0x56977d0;
    }

    // 0x569788f..0x569789f: basic block 25
    // 0x569788f  mov rax,[r9+0x8B0]
    // 0x5697896  test rax,rax
    // 0x5697899  je 0x56977D0
    // -> if ? == 0 goto L_0x56977d0
    // -> if ? != 0 goto L_0x569789f
    // [open] translate statements for this block
    L_0x569788f:;
    {
        auto* index_map = *reinterpret_cast<std::uint16_t**>(rbp_minus_10 + 0x8B0);
        if (index_map == nullptr) goto L_0x56977d0;
        rax = reinterpret_cast<std::uintptr_t>(index_map);
    }

    // 0x569789f..0x56978ca: basic block 26
    // 0x569789f  movzx r8d,word ptr [rbx+0x10]
    // 0x56978a4  movzx r8d,word ptr [rax+r8*2]
    // 0x56978a9  call 0xE93B480
    // 0x56978ae  mov r10,[rbp]
    // 0x56978b2  mov r8,0x8000000002807020
    // 0x56978bc  mov r9,[rbp-8]
    // 0x56978c0  cmp rax,[rdi+8]
    // 0x56978c4  jne 0x56977D0
    // -> if ret@56978a9 != ? goto L_0x56977d0
    // -> if ret@56978a9 == ? goto L_0x56978ca
    // [open] translate statements for this block
    L_0x569789f:;
    {
        std::uint16_t map_index = *reinterpret_cast<std::uint16_t*>(rbx_iter + 0x10);
        auto* index_map = *reinterpret_cast<std::uint16_t**>(rbp_minus_10 + 0x8B0);
        std::uint16_t code = index_map[map_index];
        wchar_t* found = native::sub_e93b480(first, last, static_cast<wchar_t>(code));
        r10_end = rbp_0;
        r9cur = rbp_minus_10;
        if (found != last) goto L_0x56977d0;
    }
    goto L_0x5697855;

    // 0x56978ca..0x56978cc: basic block 27
    // 0x56978ca  jmp short 0x5697855
    // -> if jmp goto L_0x5697855
    // [open] translate statements for this block
    L_0x56978ca:;
    goto L_0x5697855;

    // 0x56978cc..0x569794a: basic block 28
    // 0x56978cc  mov [rbp-0x28],r15
    // 0x56978d0  sub r12,r15
    // 0x56978d3  mov rax,r12
    // 0x56978d6  sar rax,3
    // 0x56978da  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56978e4  imul rax,rcx
    // 0x56978e8  lea rdi,[rax+1]
    // 0x56978ec  mov r13,rax
    // 0x56978ef  shr r13,1
    // 0x56978f2  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56978fc  mov rcx,rdx
    // 0x56978ff  sub rcx,r13
    // 0x5697902  add r13,rax
    // 0x5697905  cmp r13,rdi
    // 0x5697908  cmovbe r13,rdi
    // 0x569790c  cmp rax,rcx
    // 0x569790f  cmova r13,rdx
    // 0x5697913  lea rax,[r13*8]
    // 0x569791b  lea r8,[rax+rax*2]
    // 0x569791f  mov rax,[rbp+0x20]
    // 0x5697923  mov rcx,[rax]
    // 0x5697926  mov r9d,1
    // 0x569792c  lea rdx,[rbp-0x58]
    // 0x5697930  call 0xA78940
    // 0x5697935  nop
    // 0x5697936  mov rcx,[rbp-0x48]
    // 0x569793a  mov rax,[rbp-0x58]
    // 0x569793e  mov rsi,[rbp-0x50]
    // 0x5697942  mov r15,[rax]
    // 0x5697945  test rsi,rsi
    // 0x5697948  je short 0x5697981
    // -> if ? == 0 goto L_0x5697981
    // -> if ? != 0 goto L_0x569794a
    // [open] translate statements for this block
    L_0x56978cc:;
    {
        rbp_minus_28 = r15;
        r12_bytes = static_cast<std::uint64_t>(r12_cur - r15);
        std::uint64_t old_count = (static_cast<std::uint64_t>(static_cast<std::int64_t>(r12_bytes) >> 3)) * 0xAAAAAAAAAAAAAAABULL;
        std::uint64_t one_more = old_count + 1;
        new_cap = old_count >> 1;
        constexpr std::uint64_t max_cap = 0x0AAAAAAAAAAAAAAAULL;
        std::uint64_t max_available = max_cap - new_cap;
        new_size_cnt = old_count + new_cap;
        if (new_size_cnt <= one_more) new_size_cnt = one_more;
        if (old_count > max_available) new_size_cnt = max_cap;
        std::uint64_t bytes = new_size_cnt * 24;
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_18);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        rcx_off = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x5697981;
    }

    // 0x569794a..0x5697950: basic block 29
    // 0x569794a  lock dec dword ptr [rsi+8]
    // 0x569794e  jne short 0x5697981
    // -> if (Dec ?) != 0 goto L_0x5697981
    // -> if (Dec ?) == 0 goto L_0x5697950
    // [open] translate statements for this block
    L_0x569794a:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x5697981;

    // 0x5697950..0x569796d: basic block 30
    // 0x5697950  mov rax,[rsi]
    // 0x5697953  mov rax,[rax]
    // 0x5697956  mov [rbp+8],rcx
    // 0x569795a  mov rcx,rsi
    // 0x569795d  call qword ptr [0xF99FFA0]
    // 0x5697963  mov rcx,[rbp+8]
    // 0x5697967  lock dec dword ptr [rsi+0xC]
    // 0x569796b  jne short 0x5697981
    // -> if (Dec ?) != 0 goto L_0x5697981
    // -> if (Dec ?) == 0 goto L_0x569796d
    // [open] translate statements for this block
    L_0x5697950:;
    {
        rbp_plus_8 = rcx_off;
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        rcx_off = rbp_plus_8;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x5697981;
    }

    // 0x569796d..0x5697981: basic block 31
    // 0x569796d  mov rax,[rsi]
    // 0x5697970  mov rax,[rax+8]
    // 0x5697974  mov rcx,rsi
    // 0x5697977  call qword ptr [0xF99FFA0]
    // 0x569797d  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x5697981
    // [open] translate statements for this block
    L_0x569796d:;
    { void** vtbl = *reinterpret_cast<void***>(rsi_ctrl); reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl); rcx_off = rbp_plus_8; }

    // 0x5697981..0x56979d7: basic block 32
    // 0x5697981  add r15,rcx
    // 0x5697984  mov [r12+r15],r14
    // 0x5697988  mov [r12+r15+8],rbx
    // 0x569798d  mov rax,[rbp-0x10]
    // 0x5697991  mov [r12+r15+0x10],rax
    // 0x5697996  mov rcx,r15
    // 0x5697999  mov rdx,[rbp-0x28]
    // 0x569799d  mov r8,r12
    // 0x56979a0  call 0xEEC6DE0
    // 0x56979a5  lea rax,[rdi+rdi*2]
    // 0x56979a9  lea r12,[r15+rax*8]
    // 0x56979ad  lea rax,[r13*2]
    // 0x56979b5  add rax,r13
    // 0x56979b8  lea rsi,[r15+rax*8]
    // 0x56979bc  mov r13,[rbp-0x20]
    // 0x56979c0  mov r9,[rbp-8]
    // 0x56979c4  mov r8,0x8000000002807020
    // 0x56979ce  mov r10,[rbp]
    // 0x56979d2  jmp 0x5697855
    // -> if jmp goto L_0x5697855
    // [open] translate statements for this block
    L_0x5697981:;
    r15 += rcx_off;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::byte*>(r12_bytes + reinterpret_cast<std::uintptr_t>(r15))) = reinterpret_cast<std::uintptr_t>(r14);
    *reinterpret_cast<std::byte**>(reinterpret_cast<std::byte*>(r12_bytes + reinterpret_cast<std::uintptr_t>(r15) + 8)) = rbx_iter;
    *reinterpret_cast<void**>(reinterpret_cast<std::byte*>(r12_bytes + reinterpret_cast<std::uintptr_t>(r15) + 0x10)) = rbp_minus_8;
    native::sub_eec6de0(r15, rbp_minus_28, r12_bytes);
    r12_cur = r15 + (new_size_cnt * 24);
    rsi_end = r15 + (new_cap * 24);
    r13 = r15;
    r9cur = rbp_minus_10;
    r10_end = rbp_0;
    goto L_0x5697855;

    // 0x56979d7..0x56979e0: basic block 33
    // 0x56979d7  cmp r15,r12
    // 0x56979da  je 0x5697AC0
    // -> if ? == ? goto L_0x5697ac0
    // -> if ? != ? goto L_0x56979e0
    // [open] translate statements for this block
    L_0x56979d7:;
    if (r15 == r12_cur) goto L_0x5697ac0;

    // 0x56979e0..0x5697a44: basic block 34
    // 0x56979e0  mov rbx,r12
    // 0x56979e3  sub rbx,r15
    // 0x56979e6  mov rsi,rbx
    // 0x56979e9  sar rsi,3
    // 0x56979ed  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56979f7  imul rsi,rax
    // 0x56979fb  mov r13,r15
    // 0x56979fe  mov rcx,r15
    // 0x5697a01  mov rdx,r12
    // 0x5697a04  mov r8,rsi
    // 0x5697a07  call 0x5689800
    // 0x5697a0c  mov r15,[rbp+0x10]
    // 0x5697a10  mov rax,[rbp+0x18]
    // 0x5697a14  mov [r15],rax
    // 0x5697a17  mov rcx,[rbp+0x20]
    // 0x5697a1b  mov [r15+8],rcx
    // 0x5697a1f  xorpd xmm0,xmm0
    // 0x5697a23  movupd [r15+0x10],xmm0
    // 0x5697a29  mov qword ptr [r15+0x20],0
    // 0x5697a31  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5697a3b  cmp rsi,rax
    // 0x5697a3e  jae 0x5697B00
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x5697b00
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5697a44
    // [open] translate statements for this block
    L_0x56979e0:;
    {
        rbx_bytes = static_cast<std::uint64_t>(r12_cur - r15);
        std::uint64_t count = static_cast<std::uint64_t>(static_cast<std::int64_t>(rbx_bytes) >> 3) * 0xAAAAAAAAAAAAAAABULL;
        r13 = r15;
        native::helpers::sub_5689800(reinterpret_cast<void*>(r15), reinterpret_cast<void*>(r12_cur), static_cast<std::int64_t>(count));
        r15_out = reinterpret_cast<std::byte*>(self);
        *reinterpret_cast<void**>(r15_out) = a1;
        *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_18;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;
        rsi = count;
        if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x5697b00;
    }

    // 0x5697a44..0x5697a6e: basic block 35
    // 0x5697a44  mov rcx,[rcx]
    // 0x5697a47  lea rdx,[rbp-0x58]
    // 0x5697a4b  mov r9d,1
    // 0x5697a51  mov r8,rbx
    // 0x5697a54  call 0xA78940
    // 0x5697a59  nop
    // 0x5697a5a  mov rdi,[rbp-0x48]
    // 0x5697a5e  mov rax,[rbp-0x58]
    // 0x5697a62  mov rsi,[rbp-0x50]
    // 0x5697a66  mov r14,[rax]
    // 0x5697a69  test rsi,rsi
    // 0x5697a6c  je short 0x5697A99
    // -> if ? == 0 goto L_0x5697a99
    // -> if ? != 0 goto L_0x5697a6e
    // [open] translate statements for this block
    L_0x5697a44:;
    {
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_18);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r14 = reinterpret_cast<std::uintptr_t>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x5697a99;
    }

    // 0x5697a6e..0x5697a74: basic block 36
    // 0x5697a6e  lock dec dword ptr [rsi+8]
    // 0x5697a72  jne short 0x5697A99
    // -> if (Dec ?) != 0 goto L_0x5697a99
    // -> if (Dec ?) == 0 goto L_0x5697a74
    // [open] translate statements for this block
    L_0x5697a6e:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x5697a99;

    // 0x5697a74..0x5697a89: basic block 37
    // 0x5697a74  mov rax,[rsi]
    // 0x5697a77  mov rax,[rax]
    // 0x5697a7a  mov rcx,rsi
    // 0x5697a7d  call qword ptr [0xF99FFA0]
    // 0x5697a83  lock dec dword ptr [rsi+0xC]
    // 0x5697a87  jne short 0x5697A99
    // -> if (Dec ?) != 0 goto L_0x5697a99
    // -> if (Dec ?) == 0 goto L_0x5697a89
    // [open] translate statements for this block
    L_0x5697a74:;
    {
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x5697a99;
    }

    // 0x5697a89..0x5697a99: basic block 38
    // 0x5697a89  mov rax,[rsi]
    // 0x5697a8c  mov rax,[rax+8]
    // 0x5697a90  mov rcx,rsi
    // 0x5697a93  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5697a99
    // [open] translate statements for this block
    L_0x5697a89:;
    { void** vtbl = *reinterpret_cast<void***>(rsi_ctrl); reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl); }

    // 0x5697a99..0x5697ac0: basic block 39
    // 0x5697a99  add r14,rdi
    // 0x5697a9c  mov [r15+0x10],r14
    // 0x5697aa0  mov [r15+0x18],r14
    // 0x5697aa4  lea rsi,[r14+rbx]
    // 0x5697aa8  mov [r15+0x20],rsi
    // 0x5697aac  mov rcx,r14
    // 0x5697aaf  mov rdx,r13
    // 0x5697ab2  mov r8,rbx
    // 0x5697ab5  call 0xEEC6DE0
    // 0x5697aba  mov [r15+0x18],rsi
    // 0x5697abe  jmp short 0x5697AE5
    // -> if jmp goto L_0x5697ae5
    // [open] translate statements for this block
    L_0x5697a99:;
    r14 = reinterpret_cast<std::uintptr_t>(reinterpret_cast<std::byte*>(r14) + rdi);
    *reinterpret_cast<std::byte**>(r15_out + 0x10) = reinterpret_cast<std::byte*>(r14);
    *reinterpret_cast<std::byte**>(r15_out + 0x18) = reinterpret_cast<std::byte*>(r14);
    rsi_end = reinterpret_cast<std::byte*>(r14 + rbx_bytes);
    *reinterpret_cast<std::byte**>(r15_out + 0x20) = rsi_end;
    native::sub_eec6de0(reinterpret_cast<void*>(r14), r13, rbx_bytes);
    *reinterpret_cast<std::byte**>(r15_out + 0x18) = rsi_end;
    goto L_0x5697ae5;

    // 0x5697ac0..0x5697ae5: basic block 40
    // 0x5697ac0  mov r15,[rbp+0x10]
    // 0x5697ac4  mov rax,[rbp+0x18]
    // 0x5697ac8  mov [r15],rax
    // 0x5697acb  mov rax,[rbp+0x20]
    // 0x5697acf  mov [r15+8],rax
    // 0x5697ad3  xorpd xmm0,xmm0
    // 0x5697ad7  movupd [r15+0x10],xmm0
    // 0x5697add  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5697ae5
    // [open] translate statements for this block
    L_0x5697ac0:;
    r15_out = reinterpret_cast<std::byte*>(self);
    *reinterpret_cast<void**>(r15_out) = a1;
    *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_18;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;

    // 0x5697ae5..0x5697b00: basic block 41
    // 0x5697ae5  mov rax,r15
    // 0x5697ae8  movaps xmm6,[rbp+0x30]
    // 0x5697aec  add rsp,0xC8
    // 0x5697af3  pop rbx
    // 0x5697af4  pop rdi
    // 0x5697af5  pop rsi
    // 0x5697af6  pop r12
    // 0x5697af8  pop r13
    // 0x5697afa  pop r14
    // 0x5697afc  pop r15
    // 0x5697afe  pop rbp
    // 0x5697aff  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x5697ae5:;
    return r15_out;

    // 0x5697b00..0x5697b06: basic block 42
    // 0x5697b00  call 0x75B60
    // 0x5697b05  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x5697b00:;
    sub_75b60();
    __debugbreak();

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
