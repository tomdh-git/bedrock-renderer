// LIFT 0x569b700 size 0x4b6 1.26.62.01 sub_569b700
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569b700.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_569b700, "sub_569b700", 0x569b700, sub_569b700, nullptr);

// Verbatim call instructions from the disassembly of [0x569b700, 0x569bbb6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x569b7b7  call 0xA78940
0x569b7e1  call qword ptr [0xF99FFA0]
0x569b7f8  call qword ptr [0xF99FFA0]
0x569b959  call 0xE93B480
0x569b9e0  call 0xA78940
0x569ba0d  call qword ptr [0xF99FFA0]
0x569ba27  call qword ptr [0xF99FFA0]
0x569ba50  call 0xEEC6DE0
0x569bab7  call 0x5689800
0x569bb04  call 0xA78940
0x569bb2d  call qword ptr [0xF99FFA0]
0x569bb43  call qword ptr [0xF99FFA0]
0x569bb65  call 0xEEC6DE0
0x569bbb0  call 0x75B60
#endif

// Ranges: every instruction of [0x569b700, 0x569bbb6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_569b700_r9, f688) == 0x688);

void* sub_569b700(void* self, void* a1, void* a2, void* a3, void* a4) {
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using VFn = void(*)(void*);

    std::byte* container = reinterpret_cast<std::byte*>(a2);
    std::byte* sentinel = container + 0x40;
    std::byte* node = *reinterpret_cast<std::byte**>(container + 0x40);
    std::byte* rbx = reinterpret_cast<std::byte*>(a1);
    void* r13 = a3;
    void* ctx_value = nullptr;
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    void* cursor = nullptr;
    std::uintptr_t rdi = 0;
    std::byte* r12 = nullptr;
    std::byte* r15 = nullptr;
    std::byte* rsi_end = nullptr;

    void* saved_offset = nullptr;
    std::byte* saved_node = nullptr;
    std::byte* sub_end = nullptr;
    void* elem_key = nullptr;
    std::byte* sentinel_saved = nullptr;
    std::byte* saved_a3 = nullptr;
    std::byte* begin_saved = nullptr;
    AllocOut alloc_out{};
    std::byte* ctrl = nullptr;
    std::byte* new_base = nullptr;
    std::uintptr_t offset = 0;
    std::uint64_t new_size_cnt = 0;
    std::uint64_t new_cap = 0;
    std::uint64_t bytes = 0;
    std::int64_t dist = 0;
    double scale = 0.0;
    std::byte* rdi_vec = nullptr;
    wchar_t* first = nullptr;
    wchar_t* last = nullptr;
    std::uint16_t* map_tbl = nullptr;

    // 0x569b700..0x569b74a: basic block 0
    // 0x569b700  push rbp
    // 0x569b701  push r15
    // 0x569b703  push r14
    // 0x569b705  push r13
    // 0x569b707  push r12
    // 0x569b709  push rsi
    // 0x569b70a  push rdi
    // 0x569b70b  push rbx
    // 0x569b70c  sub rsp,0xC8
    // 0x569b713  lea rbp,[rsp+0x80]
    // 0x569b71b  movapd [rbp+0x30],xmm6
    // 0x569b720  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x569b728  mov r13,r9
    // 0x569b72b  mov r14,r8
    // 0x569b72e  mov rbx,rdx
    // 0x569b731  mov r9,[r8+0x40]
    // 0x569b735  add r14,0x40
    // 0x569b739  cmp r9,r14
    // 0x569b73c  mov [rbp+0x10],rcx
    // 0x569b740  mov [rbp+0x18],rdx
    // 0x569b744  je 0x569B819
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569b819
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569b74a
    L_0x569b700:;
    if (node == sentinel) goto L_0x569b819;

    // 0x569b74a..0x569b760: basic block 1
    // 0x569b74a  xor esi,esi
    // 0x569b74c  mov rax,0x8F5C28F5C28F5C29
    // 0x569b756  mov rcx,r9
    // 0x569b759  nop [rax]
    // -> if fallthrough goto L_0x569b760
    L_0x569b74a:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    cursor = node;

    // 0x569b760..0x569b77b: basic block 2
    // 0x569b760  mov rdx,[rcx+0x18]
    // 0x569b764  sub rdx,[rcx+0x10]
    // 0x569b768  mov rcx,[rcx]
    // 0x569b76b  sar rdx,3
    // 0x569b76f  imul rdx,rax
    // 0x569b773  add rsi,rdx
    // 0x569b776  cmp rcx,r14
    // 0x569b779  jne short 0x569B760
    // -> if ? != a2+0x40 goto L_0x569b760
    // -> if ? == a2+0x40 goto L_0x569b77b
    L_0x569b760:;
    {
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(cursor) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(cursor) + 0x10);
        cursor = *reinterpret_cast<void**>(cursor);
        diff >>= 3;
        std::uint64_t cnt = static_cast<std::uint64_t>(diff) * rax;
        rsi += cnt;
        if (cursor != sentinel) goto L_0x569b760;
    }

    // 0x569b77b..0x569b78b: basic block 3
    // 0x569b77b  mov rcx,[rbx]
    // 0x569b77e  test rsi,rsi
    // 0x569b781  mov [rbp+0x20],rcx
    // 0x569b785  je 0x569B820
    // -> if ? == 0 goto L_0x569b820
    // -> if ? != 0 goto L_0x569b78b
    L_0x569b77b:;
    ctx_value = *reinterpret_cast<void**>(rbx);
    if (rsi == 0) goto L_0x569b820;

    // 0x569b78b..0x569b79e: basic block 4
    // 0x569b78b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569b795  cmp rsi,rax
    // 0x569b798  jae 0x569BBB0
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569bbb0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569b79e
    L_0x569b78b:;
    if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x569bbb0;

    // 0x569b79e..0x569b7d1: basic block 5
    // 0x569b79e  lea rax,[rsi*8]
    // 0x569b7a6  lea r8,[rax+rax*2]
    // 0x569b7aa  mov rcx,[rcx]
    // 0x569b7ad  lea rdx,[rbp-0x58]
    // 0x569b7b1  mov r9d,1
    // 0x569b7b7  call 0xA78940
    // 0x569b7bc  nop
    // 0x569b7bd  mov rdi,[rbp-0x48]
    // 0x569b7c1  mov rax,[rbp-0x58]
    // 0x569b7c5  mov r15,[rbp-0x50]
    // 0x569b7c9  mov r12,[rax]
    // 0x569b7cc  test r15,r15
    // 0x569b7cf  je short 0x569B7FE
    // -> if ? == 0 goto L_0x569b7fe
    // -> if ? != 0 goto L_0x569b7d1
    L_0x569b79e:;
    {
        void* alloc_ctx = *reinterpret_cast<void**>(ctx_value);
        std::uint64_t alloc_bytes = (rsi * 8) * 3;
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(alloc_bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r12 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        if (ctrl == nullptr) goto L_0x569b7fe;
    }

    // 0x569b7d1..0x569b7d8: basic block 6
    // 0x569b7d1  lock dec dword ptr [r15+8]
    // 0x569b7d6  jne short 0x569B7FE
    // -> if (Dec ?) != 0 goto L_0x569b7fe
    // -> if (Dec ?) == 0 goto L_0x569b7d8
    L_0x569b7d1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 8)) != 0) goto L_0x569b7fe;

    // 0x569b7d8..0x569b7ee: basic block 7
    // 0x569b7d8  mov rax,[r15]
    // 0x569b7db  mov rax,[rax]
    // 0x569b7de  mov rcx,r15
    // 0x569b7e1  call qword ptr [0xF99FFA0]
    // 0x569b7e7  lock dec dword ptr [r15+0xC]
    // 0x569b7ec  jne short 0x569B7FE
    // -> if (Dec ?) != 0 goto L_0x569b7fe
    // -> if (Dec ?) == 0 goto L_0x569b7ee
    L_0x569b7d8:;
    {
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<VFn>(vtbl[0])(ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 0xC)) != 0) goto L_0x569b7fe;
    }

    // 0x569b7ee..0x569b7fe: basic block 8
    // 0x569b7ee  mov rax,[r15]
    // 0x569b7f1  mov rax,[rax+8]
    // 0x569b7f5  mov rcx,r15
    // 0x569b7f8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569b7fe
    L_0x569b7ee:;
    {
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<VFn>(vtbl[1])(ctrl);
    }

    // 0x569b7fe..0x569b814: basic block 9
    // 0x569b7fe  mov r15,r12
    // 0x569b801  add r15,rdi
    // 0x569b804  lea rax,[rsi+rsi*2]
    // 0x569b808  lea rsi,[r15+rax*8]
    // 0x569b80c  mov r9,[r14]
    // 0x569b80f  cmp r9,r14
    // 0x569b812  jne short 0x569B82E
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569b82e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569b814
    L_0x569b7fe:;
    r15 = r12 + rdi;
    rsi_end = r15 + (rsi * 3) * 8;
    node = *reinterpret_cast<std::byte**>(sentinel);
    if (node != sentinel) goto L_0x569b82e;

    // 0x569b814..0x569b819: basic block 10
    // 0x569b814  jmp 0x569BB70
    // -> if jmp goto L_0x569bb70
    L_0x569b814:;
    goto L_0x569bb70;

    // 0x569b819..0x569b820: basic block 11
    // 0x569b819  mov rax,[rbx]
    // 0x569b81c  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x569b820
    L_0x569b819:;
    ctx_value = *reinterpret_cast<void**>(rbx);

    // 0x569b820..0x569b82e: basic block 12
    // 0x569b820  xor esi,esi
    // 0x569b822  xor r15d,r15d
    // 0x569b825  cmp r9,r14
    // 0x569b828  je 0x569BB70
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569bb70
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569b82e
    L_0x569b820:;
    rsi = 0;
    r15 = nullptr;
    if (node == sentinel) goto L_0x569bb70;

    // 0x569b82e..0x569b84d: basic block 13
    // 0x569b82e  mov [rbp-0x18],r14
    // 0x569b832  mov r8,0x2000002807008
    // 0x569b83c  movsd xmm6,[0xF25B278]
    // 0x569b844  mov r12,r15
    // 0x569b847  mov [rbp-0x20],r13
    // 0x569b84b  jmp short 0x569B85D
    // -> if jmp goto L_0x569b85d
    L_0x569b82e:;
    sentinel_saved = sentinel;
    scale = native::gameData<double>(0xF25B278);
    r12 = r15;
    saved_a3 = reinterpret_cast<std::byte*>(r13);
    goto L_0x569b85d;

    // 0x569b84d..0x569b850: basic block 14
    // 0x569b84d  nop [rax]
    // -> if fallthrough goto L_0x569b850
    L_0x569b84d:;

    // 0x569b850..0x569b85d: basic block 15
    // 0x569b850  mov r9,[r9]
    // 0x569b853  cmp r9,[rbp-0x18]
    // 0x569b857  je 0x569BA87
    // -> if ? == ? goto L_0x569ba87
    // -> if ? != ? goto L_0x569b85d
    L_0x569b850:;
    node = *reinterpret_cast<std::byte**>(node);
    if (node == sentinel_saved) goto L_0x569ba87;

    // 0x569b85d..0x569b86a: basic block 16
    // 0x569b85d  mov rbx,[r9+0x10]
    // 0x569b861  mov r10,[r9+0x18]
    // 0x569b865  cmp rbx,r10
    // 0x569b868  je short 0x569B850
    // -> if ? == ? goto L_0x569b850
    // -> if ? != ? goto L_0x569b86a
    L_0x569b85d:;
    rbx = *reinterpret_cast<std::byte**>(node + 0x10);
    sub_end = *reinterpret_cast<std::byte**>(node + 0x18);
    if (rbx == sub_end) goto L_0x569b850;

    // 0x569b86a..0x569b87f: basic block 17
    // 0x569b86a  lea rax,[r9+0x28]
    // 0x569b86e  mov [rbp-0x10],rax
    // 0x569b872  mov [rbp-8],r9
    // 0x569b876  mov [rbp],r10
    // 0x569b87a  jmp 0x569B915
    // -> if jmp goto L_0x569b915
    L_0x569b86a:;
    elem_key = node + 0x28;
    saved_node = node;
    goto L_0x569b915;

    // 0x569b87f..0x569b880: basic block 18
    // 0x569b87f  nop
    // -> if fallthrough goto L_0x569b880
    L_0x569b87f:;

    // 0x569b880..0x569b8ef: basic block 19
    // 0x569b880  movzx eax,word ptr [rbx+0x3E]
    // 0x569b884  mov rcx,[r9+0x688]
    // 0x569b88b  lea rax,[rax+rax*2]
    // 0x569b88f  mov rdx,[rbp+0xB0]
    // 0x569b896  mov rdx,[rdx]
    // 0x569b899  movss xmm0,[rcx+rax*4+8]
    // 0x569b89f  subss xmm0,[rdx+0xA0]
    // 0x569b8a7  movss xmm1,[rcx+rax*4]
    // 0x569b8ac  movss xmm2,[rcx+rax*4+4]
    // 0x569b8b2  subss xmm2,[rdx+0x9C]
    // 0x569b8ba  subss xmm1,[rdx+0x98]
    // 0x569b8c2  mulss xmm0,xmm0
    // 0x569b8c6  mulss xmm2,xmm2
    // 0x569b8ca  mulss xmm1,xmm1
    // 0x569b8ce  addss xmm1,xmm2
    // 0x569b8d2  addss xmm1,xmm0
    // 0x569b8d6  xorps xmm0,xmm0
    // 0x569b8d9  cvtss2sd xmm0,xmm1
    // 0x569b8dd  mulsd xmm0,xmm6
    // 0x569b8e1  cvttsd2si r14,xmm0
    // 0x569b8e6  cmp r12,rsi
    // 0x569b8e9  je 0x569B97C
    // -> if ? == ? goto L_0x569b97c
    // -> if ? != ? goto L_0x569b8ef
    L_0x569b880:;
    {
        std::uint16_t idx = *reinterpret_cast<std::uint16_t*>(rbx + 0x3E);
        float* table = *reinterpret_cast<float**>(node + 0x688);
        void* pos = *reinterpret_cast<void**>(a4);
        float px = *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(pos) + 0x98);
        float py = *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(pos) + 0x9C);
        float pz = *reinterpret_cast<float*>(reinterpret_cast<std::byte*>(pos) + 0xA0);
        float dx = table[idx * 3 + 0] - px;
        float dy = table[idx * 3 + 1] - py;
        float dz = table[idx * 3 + 2] - pz;
        float sum = dx * dx + dy * dy + dz * dz;
        dist = static_cast<std::int64_t>(static_cast<double>(sum) * scale);
        if (r12 == rsi_end) goto L_0x569b97c;
    }

    // 0x569b8ef..0x569b905: basic block 20
    // 0x569b8ef  mov [r12],r14
    // 0x569b8f3  mov [r12+8],rbx
    // 0x569b8f8  mov rax,[rbp-0x10]
    // 0x569b8fc  mov [r12+0x10],rax
    // 0x569b901  add r12,0x18
    // -> if fallthrough goto L_0x569b905
    L_0x569b8ef:;
    *reinterpret_cast<std::int64_t*>(r12) = dist;
    *reinterpret_cast<std::byte**>(r12 + 8) = rbx;
    *reinterpret_cast<void**>(r12 + 0x10) = elem_key;
    r12 += 0x18;

    // 0x569b905..0x569b915: basic block 21
    // 0x569b905  add rbx,0xC8
    // 0x569b90c  cmp rbx,r10
    // 0x569b90f  je 0x569B850
    // -> if ? == ? goto L_0x569b850
    // -> if ? != ? goto L_0x569b915
    L_0x569b905:;
    rbx += 0xC8;
    if (rbx == sub_end) goto L_0x569b850;

    // 0x569b915..0x569b923: basic block 22
    // 0x569b915  mov rax,[rbx]
    // 0x569b918  mov rcx,rax
    // 0x569b91b  not rcx
    // 0x569b91e  test rcx,r8
    // 0x569b921  jne short 0x569B905
    // -> if (? & 0x2000002807008) != 0 goto L_0x569b905
    // -> if (? & 0x2000002807008) == 0 goto L_0x569b923
    L_0x569b915:;
    {
        rax = *reinterpret_cast<std::uint64_t*>(rbx);
        static volatile std::uint64_t kFlagMask = 0x2000002807008ULL;
        std::uint64_t notflags = ~rax;
        if ((notflags & kFlagMask) != 0) goto L_0x569b905;
    }

    // 0x569b923..0x569b92b: basic block 23
    // 0x569b923  test al,1
    // 0x569b925  je 0x569B880
    // -> if (? & 0x1) == 0 goto L_0x569b880
    // -> if (? & 0x1) != 0 goto L_0x569b92b
    L_0x569b923:;
    if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x569b880;

    // 0x569b92b..0x569b93f: basic block 24
    // 0x569b92b  mov rdi,[r13]
    // 0x569b92f  mov rcx,[rdi]
    // 0x569b932  mov rdx,[rdi+8]
    // 0x569b936  cmp rcx,rdx
    // 0x569b939  je 0x569B880
    // -> if ? == ? goto L_0x569b880
    // -> if ? != ? goto L_0x569b93f
    L_0x569b92b:;
    rdi_vec = *reinterpret_cast<std::byte**>(r13);
    first = *reinterpret_cast<wchar_t**>(rdi_vec);
    last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
    if (first == last) goto L_0x569b880;

    // 0x569b93f..0x569b94f: basic block 25
    // 0x569b93f  mov rax,[r9+0x8B0]
    // 0x569b946  test rax,rax
    // 0x569b949  je 0x569B880
    // -> if ? == 0 goto L_0x569b880
    // -> if ? != 0 goto L_0x569b94f
    L_0x569b93f:;
    map_tbl = *reinterpret_cast<std::uint16_t**>(node + 0x8B0);
    if (map_tbl == nullptr) goto L_0x569b880;

    // 0x569b94f..0x569b97a: basic block 26
    // 0x569b94f  movzx r8d,word ptr [rbx+0x10]
    // 0x569b954  movzx r8d,word ptr [rax+r8*2]
    // 0x569b959  call 0xE93B480
    // 0x569b95e  mov r10,[rbp]
    // 0x569b962  mov r8,0x2000002807008
    // 0x569b96c  mov r9,[rbp-8]
    // 0x569b970  cmp rax,[rdi+8]
    // 0x569b974  jne 0x569B880
    // -> if ret@569b959 != ? goto L_0x569b880
    // -> if ret@569b959 == ? goto L_0x569b97a
    L_0x569b94f:;
    {
        std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
        wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
        wchar_t* found = native::sub_e93b480(first, last, ch);
        if (found != *reinterpret_cast<wchar_t**>(rdi_vec + 8)) goto L_0x569b880;
    }

    // 0x569b97a..0x569b97c: basic block 27
    // 0x569b97a  jmp short 0x569B905
    // -> if jmp goto L_0x569b905
    L_0x569b97a:;
    goto L_0x569b905;

    // 0x569b97c..0x569b9fa: basic block 28
    // 0x569b97c  mov [rbp-0x28],r15
    // 0x569b980  sub r12,r15
    // 0x569b983  mov rax,r12
    // 0x569b986  sar rax,3
    // 0x569b98a  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x569b994  imul rax,rcx
    // 0x569b998  lea rdi,[rax+1]
    // 0x569b99c  mov r13,rax
    // 0x569b99f  shr r13,1
    // 0x569b9a2  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x569b9ac  mov rcx,rdx
    // 0x569b9af  sub rcx,r13
    // 0x569b9b2  add r13,rax
    // 0x569b9b5  cmp r13,rdi
    // 0x569b9b8  cmovbe r13,rdi
    // 0x569b9bc  cmp rax,rcx
    // 0x569b9bf  cmova r13,rdx
    // 0x569b9c3  lea rax,[r13*8]
    // 0x569b9cb  lea r8,[rax+rax*2]
    // 0x569b9cf  mov rax,[rbp+0x20]
    // 0x569b9d3  mov rcx,[rax]
    // 0x569b9d6  mov r9d,1
    // 0x569b9dc  lea rdx,[rbp-0x58]
    // 0x569b9e0  call 0xA78940
    // 0x569b9e5  nop
    // 0x569b9e6  mov rcx,[rbp-0x48]
    // 0x569b9ea  mov rax,[rbp-0x58]
    // 0x569b9ee  mov rsi,[rbp-0x50]
    // 0x569b9f2  mov r15,[rax]
    // 0x569b9f5  test rsi,rsi
    // 0x569b9f8  je short 0x569BA31
    // -> if ? == 0 goto L_0x569ba31
    // -> if ? != 0 goto L_0x569b9fa
    L_0x569b97c:;
    {
        begin_saved = r15;
        bytes = static_cast<std::uint64_t>(r12 - r15);
        std::int64_t cnt_div = static_cast<std::int64_t>(bytes) >> 3;
        std::uint64_t old_cnt = static_cast<std::uint64_t>(cnt_div) * 0xAAAAAAAAAAAAAAABULL;
        new_size_cnt = old_cnt + 1;
        new_cap = old_cnt >> 1;
        std::uint64_t max_cap = 0xAAAAAAAAAAAAAAAULL;
        std::uint64_t max_avail = max_cap - new_cap;
        new_cap = new_cap + old_cnt;
        if (new_cap <= new_size_cnt) new_cap = new_size_cnt;
        if (old_cnt > max_avail) new_cap = max_cap;
        std::uint64_t alloc_bytes = (new_cap * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(ctx_value);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(alloc_bytes), reinterpret_cast<void*>(1));
        offset = alloc_out.offset;
        ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        new_base = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (ctrl == nullptr) goto L_0x569ba31;
    }

    // 0x569b9fa..0x569ba00: basic block 29
    // 0x569b9fa  lock dec dword ptr [rsi+8]
    // 0x569b9fe  jne short 0x569BA31
    // -> if (Dec ?) != 0 goto L_0x569ba31
    // -> if (Dec ?) == 0 goto L_0x569ba00
    L_0x569b9fa:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 8)) != 0) goto L_0x569ba31;

    // 0x569ba00..0x569ba1d: basic block 30
    // 0x569ba00  mov rax,[rsi]
    // 0x569ba03  mov rax,[rax]
    // 0x569ba06  mov [rbp+8],rcx
    // 0x569ba0a  mov rcx,rsi
    // 0x569ba0d  call qword ptr [0xF99FFA0]
    // 0x569ba13  mov rcx,[rbp+8]
    // 0x569ba17  lock dec dword ptr [rsi+0xC]
    // 0x569ba1b  jne short 0x569BA31
    // -> if (Dec ?) != 0 goto L_0x569ba31
    // -> if (Dec ?) == 0 goto L_0x569ba1d
    L_0x569ba00:;
    {
        saved_offset = reinterpret_cast<void*>(offset);
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<VFn>(vtbl[0])(ctrl);
        offset = reinterpret_cast<std::uintptr_t>(saved_offset);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 0xC)) != 0) goto L_0x569ba31;
    }

    // 0x569ba1d..0x569ba31: basic block 31
    // 0x569ba1d  mov rax,[rsi]
    // 0x569ba20  mov rax,[rax+8]
    // 0x569ba24  mov rcx,rsi
    // 0x569ba27  call qword ptr [0xF99FFA0]
    // 0x569ba2d  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x569ba31
    L_0x569ba1d:;
    {
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<VFn>(vtbl[1])(ctrl);
        offset = reinterpret_cast<std::uintptr_t>(saved_offset);
    }

    // 0x569ba31..0x569ba87: basic block 32
    // 0x569ba31  add r15,rcx
    // 0x569ba34  mov [r12+r15],r14
    // 0x569ba38  mov [r12+r15+8],rbx
    // 0x569ba3d  mov rax,[rbp-0x10]
    // 0x569ba41  mov [r12+r15+0x10],rax
    // 0x569ba46  mov rcx,r15
    // 0x569ba49  mov rdx,[rbp-0x28]
    // 0x569ba4d  mov r8,r12
    // 0x569ba50  call 0xEEC6DE0
    // 0x569ba55  lea rax,[rdi+rdi*2]
    // 0x569ba59  lea r12,[r15+rax*8]
    // 0x569ba5d  lea rax,[r13*2]
    // 0x569ba65  add rax,r13
    // 0x569ba68  lea rsi,[r15+rax*8]
    // 0x569ba6c  mov r13,[rbp-0x20]
    // 0x569ba70  mov r9,[rbp-8]
    // 0x569ba74  mov r8,0x2000002807008
    // 0x569ba7e  mov r10,[rbp]
    // 0x569ba82  jmp 0x569B905
    // -> if jmp goto L_0x569b905
    L_0x569ba31:;
    {
        new_base = new_base + offset;
        *reinterpret_cast<std::int64_t*>(new_base + bytes) = dist;
        *reinterpret_cast<std::byte**>(new_base + bytes + 8) = rbx;
        *reinterpret_cast<void**>(new_base + bytes + 0x10) = elem_key;
        native::sub_eec6de0(new_base, begin_saved, bytes);
        r12 = new_base + (new_size_cnt * 3) * 8;
        rsi_end = new_base + (new_cap * 3) * 8;
        r15 = new_base;
        r13 = saved_a3;
        goto L_0x569b905;
    }

    // 0x569ba87..0x569ba90: basic block 33
    // 0x569ba87  cmp r15,r12
    // 0x569ba8a  je 0x569BB70
    // -> if ? == ? goto L_0x569bb70
    // -> if ? != ? goto L_0x569ba90
    L_0x569ba87:;
    if (r15 == r12) goto L_0x569bb70;

    // 0x569ba90..0x569baf4: basic block 34
    // 0x569ba90  mov rbx,r12
    // 0x569ba93  sub rbx,r15
    // 0x569ba96  mov rsi,rbx
    // 0x569ba99  sar rsi,3
    // 0x569ba9d  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x569baa7  imul rsi,rax
    // 0x569baab  mov r13,r15
    // 0x569baae  mov rcx,r15
    // 0x569bab1  mov rdx,r12
    // 0x569bab4  mov r8,rsi
    // 0x569bab7  call 0x5689800
    // 0x569babc  mov r15,[rbp+0x10]
    // 0x569bac0  mov rax,[rbp+0x18]
    // 0x569bac4  mov [r15],rax
    // 0x569bac7  mov rcx,[rbp+0x20]
    // 0x569bacb  mov [r15+8],rcx
    // 0x569bacf  xorpd xmm0,xmm0
    // 0x569bad3  movupd [r15+0x10],xmm0
    // 0x569bad9  mov qword ptr [r15+0x20],0
    // 0x569bae1  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569baeb  cmp rsi,rax
    // 0x569baee  jae 0x569BBB0
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569bbb0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569baf4
    L_0x569ba90:;
    {
        bytes = static_cast<std::uint64_t>(r12 - r15);
        std::int64_t cnt_div = static_cast<std::int64_t>(bytes) >> 3;
        rsi = static_cast<std::uint64_t>(cnt_div) * 0xAAAAAAAAAAAAAAABULL;
        r13 = r15;
        native::helpers::sub_5689800(reinterpret_cast<SortElement*>(r15), reinterpret_cast<SortElement*>(r12), static_cast<std::int64_t>(rsi));
        r15 = reinterpret_cast<std::byte*>(self);
        *reinterpret_cast<void**>(r15) = a1;
        *reinterpret_cast<void**>(r15 + 8) = ctx_value;
        *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = 0;
        if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x569bbb0;
    }

    // 0x569baf4..0x569bb1e: basic block 35
    // 0x569baf4  mov rcx,[rcx]
    // 0x569baf7  lea rdx,[rbp-0x58]
    // 0x569bafb  mov r9d,1
    // 0x569bb01  mov r8,rbx
    // 0x569bb04  call 0xA78940
    // 0x569bb09  nop
    // 0x569bb0a  mov rdi,[rbp-0x48]
    // 0x569bb0e  mov rax,[rbp-0x58]
    // 0x569bb12  mov rsi,[rbp-0x50]
    // 0x569bb16  mov r14,[rax]
    // 0x569bb19  test rsi,rsi
    // 0x569bb1c  je short 0x569BB49
    // -> if ? == 0 goto L_0x569bb49
    // -> if ? != 0 goto L_0x569bb1e
    L_0x569baf4:;
    {
        void* alloc_ctx = *reinterpret_cast<void**>(ctx_value);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        new_base = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (ctrl == nullptr) goto L_0x569bb49;
    }

    // 0x569bb1e..0x569bb24: basic block 36
    // 0x569bb1e  lock dec dword ptr [rsi+8]
    // 0x569bb22  jne short 0x569BB49
    // -> if (Dec ?) != 0 goto L_0x569bb49
    // -> if (Dec ?) == 0 goto L_0x569bb24
    L_0x569bb1e:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 8)) != 0) goto L_0x569bb49;

    // 0x569bb24..0x569bb39: basic block 37
    // 0x569bb24  mov rax,[rsi]
    // 0x569bb27  mov rax,[rax]
    // 0x569bb2a  mov rcx,rsi
    // 0x569bb2d  call qword ptr [0xF99FFA0]
    // 0x569bb33  lock dec dword ptr [rsi+0xC]
    // 0x569bb37  jne short 0x569BB49
    // -> if (Dec ?) != 0 goto L_0x569bb49
    // -> if (Dec ?) == 0 goto L_0x569bb39
    L_0x569bb24:;
    {
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<VFn>(vtbl[0])(ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ctrl + 0xC)) != 0) goto L_0x569bb49;
    }

    // 0x569bb39..0x569bb49: basic block 38
    // 0x569bb39  mov rax,[rsi]
    // 0x569bb3c  mov rax,[rax+8]
    // 0x569bb40  mov rcx,rsi
    // 0x569bb43  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569bb49
    L_0x569bb39:;
    {
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<VFn>(vtbl[1])(ctrl);
    }

    // 0x569bb49..0x569bb70: basic block 39
    // 0x569bb49  add r14,rdi
    // 0x569bb4c  mov [r15+0x10],r14
    // 0x569bb50  mov [r15+0x18],r14
    // 0x569bb54  lea rsi,[r14+rbx]
    // 0x569bb58  mov [r15+0x20],rsi
    // 0x569bb5c  mov rcx,r14
    // 0x569bb5f  mov rdx,r13
    // 0x569bb62  mov r8,rbx
    // 0x569bb65  call 0xEEC6DE0
    // 0x569bb6a  mov [r15+0x18],rsi
    // 0x569bb6e  jmp short 0x569BB95
    // -> if jmp goto L_0x569bb95
    L_0x569bb49:;
    {
        new_base = new_base + rdi;
        *reinterpret_cast<std::byte**>(r15 + 0x10) = new_base;
        *reinterpret_cast<std::byte**>(r15 + 0x18) = new_base;
        std::byte* end_out = new_base + bytes;
        *reinterpret_cast<std::byte**>(r15 + 0x20) = end_out;
        native::sub_eec6de0(new_base, r13, bytes);
        *reinterpret_cast<std::byte**>(r15 + 0x18) = end_out;
        goto L_0x569bb95;
    }

    // 0x569bb70..0x569bb95: basic block 40
    // 0x569bb70  mov r15,[rbp+0x10]
    // 0x569bb74  mov rax,[rbp+0x18]
    // 0x569bb78  mov [r15],rax
    // 0x569bb7b  mov rax,[rbp+0x20]
    // 0x569bb7f  mov [r15+8],rax
    // 0x569bb83  xorpd xmm0,xmm0
    // 0x569bb87  movupd [r15+0x10],xmm0
    // 0x569bb8d  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x569bb95
    L_0x569bb70:;
    r15 = reinterpret_cast<std::byte*>(self);
    *reinterpret_cast<void**>(r15) = a1;
    *reinterpret_cast<void**>(r15 + 8) = ctx_value;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = 0;

    // 0x569bb95..0x569bbb0: basic block 41
    // 0x569bb95  mov rax,r15
    // 0x569bb98  movaps xmm6,[rbp+0x30]
    // 0x569bb9c  add rsp,0xC8
    // 0x569bba3  pop rbx
    // 0x569bba4  pop rdi
    // 0x569bba5  pop rsi
    // 0x569bba6  pop r12
    // 0x569bba8  pop r13
    // 0x569bbaa  pop r14
    // 0x569bbac  pop r15
    // 0x569bbae  pop rbp
    // 0x569bbaf  ret
    // -> (fall-through / ret / end)
    L_0x569bb95:;
    return r15;

    // 0x569bbb0..0x569bbb6: basic block 42
    // 0x569bbb0  call 0x75B60
    // 0x569bbb5  int3
    // -> (fall-through / ret / end)
    L_0x569bbb0:;
    sub_75b60();
    __debugbreak();
}

} // namespace native::helpers
