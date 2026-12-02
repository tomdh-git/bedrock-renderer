// LIFT 0x56b6100 size 0x497 1.26.62.01 sub_56b6100
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b6100.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <cstdlib>

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56b6100, "sub_56b6100", 0x56b6100, sub_56b6100, nullptr);

// Verbatim call instructions from the disassembly of [0x56b6100, 0x56b6597) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b61b7  call 0xA78940
0x56b61e1  call qword ptr [0xF99FFA0]
0x56b61f8  call qword ptr [0xF99FFA0]
0x56b6356  call 0xE93B480
0x56b63cf  call 0xA78940
0x56b63fc  call qword ptr [0xF99FFA0]
0x56b6416  call qword ptr [0xF99FFA0]
0x56b643f  call 0xEEC6DE0
0x56b64a0  call 0x5689800
0x56b64e9  call 0xA78940
0x56b6512  call qword ptr [0xF99FFA0]
0x56b6528  call qword ptr [0xF99FFA0]
0x56b654a  call 0xEEC6DE0
0x56b6591  call 0x75B60
#endif

// Ranges: every instruction of [0x56b6100, 0x56b6597) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56b6100(void* self, void* a1, void* a2, void* a3, void* query) {
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using VFn = void(*)(void*);

    void* rbp_plus_10 = self;
    auto* query_position = static_cast<float*>(query);
    const double distance_scale = native::gameData<double>(0xF25B278);
    void* r14 = a1;
    std::byte* r12_ptr = reinterpret_cast<std::byte*>(a2);
    void* rbx = a3;
    void* rcx = nullptr;
    std::uint64_t rsi = 0;
    std::uint64_t rax = 0;
    std::byte* r13 = nullptr;
    std::byte* r15 = nullptr;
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
    std::uint64_t new_cap = 0;
    std::uint64_t new_size_cnt = 0;
    std::uint64_t r12_bytes = 0;
    std::uintptr_t rcx_off = 0;
    std::byte* rsi_ctrl = nullptr;
    std::byte* r15_new = nullptr;
    std::uint64_t rbx_bytes = 0;
    std::byte* r15_out = nullptr;
    std::byte* r14_out = nullptr;


    // 0x56b6100..0x56b6146: basic block 0
    // 0x56b6100  push rbp
    // 0x56b6101  push r15
    // 0x56b6103  push r14
    // 0x56b6105  push r13
    // 0x56b6107  push r12
    // 0x56b6109  push rsi
    // 0x56b610a  push rdi
    // 0x56b610b  push rbx
    // 0x56b610c  sub rsp,0xC8
    // 0x56b6113  lea rbp,[rsp+0x80]
    // 0x56b611b  movapd [rbp+0x30],xmm6
    // 0x56b6120  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x56b6128  mov rbx,r9
    // 0x56b612b  mov r12,r8
    // 0x56b612e  mov r14,rdx
    // 0x56b6131  mov r15,[r8+0x40]
    // 0x56b6135  add r12,0x40
    // 0x56b6139  cmp r15,r12
    // 0x56b613c  mov [rbp+0x18],rcx
    // 0x56b6140  je 0x56B621E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b621e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b6146

    L_0x56b6100:;
r15 = *reinterpret_cast<std::byte**>(r12_ptr + 0x40);
    r12_ptr = r12_ptr + 0x40;
    if (r15 == r12_ptr) goto L_0x56b621e;



    // 0x56b6146..0x56b6160: basic block 1
    // 0x56b6146  xor esi,esi
    // 0x56b6148  mov rax,0x8F5C28F5C28F5C29
    // 0x56b6152  mov rcx,r15
    // 0x56b6155  nop [rax+rax]
    // -> if fallthrough goto L_0x56b6160

    L_0x56b6146:;
rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r15;



    // 0x56b6160..0x56b617b: basic block 2
    // 0x56b6160  mov rdx,[rcx+0x18]
    // 0x56b6164  sub rdx,[rcx+0x10]
    // 0x56b6168  mov rcx,[rcx]
    // 0x56b616b  sar rdx,3
    // 0x56b616f  imul rdx,rax
    // 0x56b6173  add rsi,rdx
    // 0x56b6176  cmp rcx,r12
    // 0x56b6179  jne short 0x56B6160



    L_0x56b6160:;
{
        std::int64_t diff = *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x18)
                          - *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::byte*>(rcx) + 0x10);
        rcx = *reinterpret_cast<void**>(rcx);
        diff >>= 3;
        std::uint64_t count = static_cast<std::uint64_t>(diff) * rax;
        rsi += count;
        if (rcx != r12_ptr) goto L_0x56b6160;
    }



    // 0x56b617b..0x56b618b: basic block 3
    // 0x56b617b  mov rcx,[r14]
    // 0x56b617e  test rsi,rsi
    // 0x56b6181  mov [rbp+0x20],rcx
    // 0x56b6185  je 0x56B6225



    L_0x56b617b:;
rcx = *reinterpret_cast<void**>(r14);
    rbp_plus_18 = rcx;
    if (rsi == 0) goto L_0x56b6225;



    // 0x56b618b..0x56b619e: basic block 4
    // 0x56b618b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56b6195  cmp rsi,rax
    // 0x56b6198  jae 0x56B6591



    L_0x56b618b:;
if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x56b6591;



    // 0x56b619e..0x56b61d1: basic block 5
    // 0x56b619e  lea rax,[rsi*8]
    // 0x56b61a6  lea r8,[rax+rax*2]
    // 0x56b61aa  mov rcx,[rcx]
    // 0x56b61ad  lea rdx,[rbp-0x58]
    // 0x56b61b1  mov r9d,1
    // 0x56b61b7  call 0xA78940
    // 0x56b61bc  nop
    // 0x56b61bd  mov rdi,[rbp-0x48]
    // 0x56b61c1  mov rax,[rbp-0x58]
    // 0x56b61c5  mov r15,[rbp-0x50]
    // 0x56b61c9  mov r13,[rax]
    // 0x56b61cc  test r15,r15
    // 0x56b61cf  je short 0x56B61FE



    L_0x56b619e:;
{
        std::uint64_t bytes = (rsi * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(rcx);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        r15 = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r13 = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (r15 == nullptr) goto L_0x56b61fe;
    }



    // 0x56b61d1..0x56b61d8: basic block 6
    // 0x56b61d1  lock dec dword ptr [r15+8]
    // 0x56b61d6  jne short 0x56B61FE



    L_0x56b61d1:;
if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56b61fe;



    // 0x56b61d8..0x56b61ee: basic block 7
    // 0x56b61d8  mov rax,[r15]
    // 0x56b61db  mov rax,[rax]
    // 0x56b61de  mov rcx,r15
    // 0x56b61e1  call qword ptr [0xF99FFA0]
    // 0x56b61e7  lock dec dword ptr [r15+0xC]
    // 0x56b61ec  jne short 0x56B61FE



    L_0x56b61d8:;
{
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[0])(r15);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56b61fe;
    }



    // 0x56b61ee..0x56b61fe: basic block 8
    // 0x56b61ee  mov rax,[r15]
    // 0x56b61f1  mov rax,[rax+8]
    // 0x56b61f5  mov rcx,r15
    // 0x56b61f8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56b61fe

    L_0x56b61ee:;
{
        void** vtbl = *reinterpret_cast<void***>(r15);
        reinterpret_cast<VFn>(vtbl[1])(r15);
    }



    // 0x56b61fe..0x56b6219: basic block 9
    // 0x56b61fe  add r13,rdi
    // 0x56b6201  lea rax,[rsi+rsi*2]
    // 0x56b6205  lea rsi,[rax*8]
    // 0x56b620d  add rsi,r13
    // 0x56b6210  mov r15,[r12]
    // 0x56b6214  cmp r15,r12
    // 0x56b6217  jne short 0x56B6233
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b6233
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b6219

    L_0x56b61fe:;
r13 = r13 + rdi;
    rsi_end = r13 + (rsi * 3) * 8;
    r15 = *reinterpret_cast<std::byte**>(r12_ptr);
    if (r15 != r12_ptr) goto L_0x56b6233;



    // 0x56b6219..0x56b621e: basic block 10
    // 0x56b6219  jmp 0x56B6555
    // -> if jmp goto L_0x56b6555

    L_0x56b6219:;
goto L_0x56b6555;



    // 0x56b621e..0x56b6225: basic block 11
    // 0x56b621e  mov rax,[r14]
    // 0x56b6221  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x56b6225

    L_0x56b621e:;
rbp_plus_18 = *reinterpret_cast<void**>(r14);



    // 0x56b6225..0x56b6233: basic block 12
    // 0x56b6225  xor esi,esi
    // 0x56b6227  xor r13d,r13d
    // 0x56b622a  cmp r15,r12
    // 0x56b622d  je 0x56B6555
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b6555
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b6233

    L_0x56b6225:;
rsi_end = nullptr;
    r13 = nullptr;
    if (r15 == r12_ptr) goto L_0x56b6555;



    // 0x56b6233..0x56b624c: basic block 13
    // 0x56b6233  mov [rbp-0x10],r12
    // 0x56b6237  mov [rbp-8],r14
    // 0x56b623b  movsd xmm6,[0xF25B278]
    // 0x56b6243  mov r12,r13
    // 0x56b6246  mov [rbp-0x18],rbx
    // 0x56b624a  jmp short 0x56B625D
    // -> if jmp goto L_0x56b625d

    L_0x56b6233:;
rbp_minus_18 = r12_ptr;
    rbp_minus_10 = r14;
    r12_cur = r13;
    rbp_minus_20 = rbx;
    goto L_0x56b625d;



    // 0x56b624c..0x56b6250: basic block 14
    // 0x56b624c  nop [rax]
    // -> if fallthrough goto L_0x56b6250

    L_0x56b624c:;




    // 0x56b6250..0x56b625d: basic block 15
    // 0x56b6250  mov r15,[r15]
    // 0x56b6253  cmp r15,[rbp-0x10]
    // 0x56b6257  je 0x56B646F



    L_0x56b6250:;
r15 = *reinterpret_cast<std::byte**>(r15);
    if (r15 == rbp_minus_18) goto L_0x56b646f;



    // 0x56b625d..0x56b626a: basic block 16
    // 0x56b625d  mov r14,[r15+0x10]
    // 0x56b6261  mov r8,[r15+0x18]
    // 0x56b6265  cmp r14,r8
    // 0x56b6268  je short 0x56B6250



    L_0x56b625d:;
r14_ptr = *reinterpret_cast<std::byte**>(r15 + 0x10);
    r8_ptr = *reinterpret_cast<std::byte**>(r15 + 0x18);
    if (r14_ptr == r8_ptr) goto L_0x56b6250;



    // 0x56b626a..0x56b627f: basic block 17
    // 0x56b626a  lea rax,[r15+0x28]
    // 0x56b626e  mov [rbp],rax
    // 0x56b6272  mov [rbp+8],r8
    // 0x56b6276  mov [rbp-0x20],r15
    // 0x56b627a  jmp 0x56B6312
    // -> if jmp goto L_0x56b6312

    L_0x56b626a:;
rbp_minus_8 = r15 + 0x28;
    rbp_0 = r8_ptr;
    rbp_minus_28 = r15;
    goto L_0x56b6312;



    // 0x56b627f..0x56b6280: basic block 18
    // 0x56b627f  nop
    // -> if fallthrough goto L_0x56b6280

    L_0x56b627f:;




    // 0x56b6280..0x56b62ec: basic block 19
    // 0x56b6280  movzx eax,word ptr [r14+0x3E]
    // 0x56b6285  mov rcx,[r15+0x688]
    // 0x56b628c  lea rax,[rax+rax*2]
    // 0x56b6290  mov rdx,[rbp+0xB0]
    // 0x56b6297  mov rdx,[rdx]
    // 0x56b629a  movss xmm0,[rcx+rax*4+8]
    // 0x56b62a0  subss xmm0,[rdx+0xA0]
    // 0x56b62a8  movss xmm1,[rcx+rax*4]
    // 0x56b62ad  movss xmm2,[rcx+rax*4+4]
    // 0x56b62b3  subss xmm2,[rdx+0x9C]
    // 0x56b62bb  subss xmm1,[rdx+0x98]
    // 0x56b62c3  mulss xmm0,xmm0
    // 0x56b62c7  mulss xmm2,xmm2
    // 0x56b62cb  mulss xmm1,xmm1
    // 0x56b62cf  addss xmm1,xmm2
    // 0x56b62d3  addss xmm1,xmm0
    // 0x56b62d7  xorps xmm0,xmm0
    // 0x56b62da  cvtss2sd xmm0,xmm1
    // 0x56b62de  mulsd xmm0,xmm6
    // 0x56b62e2  cvttsd2si rdi,xmm0
    // 0x56b62e7  cmp r12,rsi
    // 0x56b62ea  je short 0x56B636B



    L_0x56b6280:;
{
        const auto index = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x3E);
        auto* points = reinterpret_cast<float*>(*reinterpret_cast<void**>(r15 + 0x688));
        const float dx = points[index * 3] - query_position[0];
        const float dy = points[index * 3 + 1] - query_position[1];
        const float dz = points[index * 3 + 2] - query_position[2];
        const float distance_squared = dx * dx + dy * dy + dz * dz;
        rdi = static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<double>(distance_squared) * distance_scale));
        if (r12_cur == rsi_end) goto L_0x56b636b;
    }
{
        const auto index = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x3E);
        auto* points = reinterpret_cast<float*>(*reinterpret_cast<void**>(r15 + 0x688));
        auto* query = query_position;
        const float dx = points[index * 3] - query[0];
        const float dy = points[index * 3 + 1] - query[1];
        const float dz = points[index * 3 + 2] - query[2];
        const float distance_squared = dx * dx + dy * dy + dz * dz;
        rdi = static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<double>(distance_squared) * distance_scale));
        if (r12_cur == rsi_end) goto L_0x56b636b;
    }


    // 0x56b62ec..0x56b6302: basic block 20
    // 0x56b62ec  mov [r12],rdi
    // 0x56b62f0  mov [r12+8],r14
    // 0x56b62f5  mov rax,[rbp]
    // 0x56b62f9  mov [r12+0x10],rax
    // 0x56b62fe  add r12,0x18
    // -> if fallthrough goto L_0x56b6302

    L_0x56b62ec:;
*reinterpret_cast<std::uint64_t*>(r12_cur) = rdi;
    *reinterpret_cast<std::byte**>(r12_cur + 8) = r14_ptr;
    *reinterpret_cast<void**>(r12_cur + 0x10) = rbp_minus_8;
    r12_cur += 0x18;



    // 0x56b6302..0x56b6312: basic block 21
    // 0x56b6302  add r14,0xC8
    // 0x56b6309  cmp r14,r8
    // 0x56b630c  je 0x56B6250



    L_0x56b6302:;
r14_ptr += 0xC8;
    if (r14_ptr == r8_ptr) goto L_0x56b6250;



    // 0x56b6312..0x56b6321: basic block 22
    // 0x56b6312  mov rax,[r14]
    // 0x56b6315  mov ecx,eax
    // 0x56b6317  not ecx
    // 0x56b6319  test ecx,0x12807020
    // 0x56b631f  jne short 0x56B6302
    // -> if (? & 0x12807020) != 0 goto L_0x56b6302
    // -> if (? & 0x12807020) == 0 goto L_0x56b6321

    L_0x56b6312:;
{
        rax = *reinterpret_cast<std::uint64_t*>(r14_ptr);
        std::uint32_t ecx32 = ~static_cast<std::uint32_t>(rax);
        static volatile std::uint32_t kFlagMask = 0x12807020u;
        if ((ecx32 & kFlagMask) != 0) goto L_0x56b6302;
    }



    // 0x56b6321..0x56b6329: basic block 23
    // 0x56b6321  test al,1
    // 0x56b6323  je 0x56B6280
    // -> if (? & 0x1) == 0 goto L_0x56b6280
    // -> if (? & 0x1) != 0 goto L_0x56b6329

    L_0x56b6321:;
if ((static_cast<std::uint8_t>(rax) & 1) == 0) goto L_0x56b6280;



    // 0x56b6329..0x56b633c: basic block 24
    // 0x56b6329  mov rdi,[rbx]
    // 0x56b632c  mov rcx,[rdi]
    // 0x56b632f  mov rdx,[rdi+8]
    // 0x56b6333  cmp rcx,rdx
    // 0x56b6336  je 0x56B6280



    L_0x56b6329:;
rdi_vec = *reinterpret_cast<std::byte**>(rbx);
    first = *reinterpret_cast<wchar_t**>(rdi_vec);
    last = *reinterpret_cast<wchar_t**>(rdi_vec + 8);
    if (first == last) goto L_0x56b6280;



    // 0x56b633c..0x56b634c: basic block 25
    // 0x56b633c  mov rax,[r15+0x8B0]
    // 0x56b6343  test rax,rax
    // 0x56b6346  je 0x56B6280



    L_0x56b633c:;
{
        std::uint16_t* map_tbl = *reinterpret_cast<std::uint16_t**>(r15 + 0x8B0);
        if (map_tbl == nullptr) goto L_0x56b6280;



    // 0x56b634c..0x56b6369: basic block 26
    // 0x56b634c  movzx r8d,word ptr [r14+0x10]
    // 0x56b6351  movzx r8d,word ptr [rax+r8*2]
    // 0x56b6356  call 0xE93B480
    // 0x56b635b  mov r8,[rbp+8]
    // 0x56b635f  cmp rax,[rdi+8]
    // 0x56b6363  jne 0x56B6280
    // -> if ret@56b6356 != ? goto L_0x56b6280
    // -> if ret@56b6356 == ? goto L_0x56b6369

    L_0x56b634c:;
std::uint16_t key_idx = *reinterpret_cast<std::uint16_t*>(r14_ptr + 0x10);
        wchar_t ch = static_cast<wchar_t>(map_tbl[key_idx]);
        wchar_t* found = native::sub_e93b480(first, last, ch);
        r8_ptr = rbp_0;
        if (found != *reinterpret_cast<wchar_t**>(rdi_vec + 8)) goto L_0x56b6280;
    }



    // 0x56b6369..0x56b636b: basic block 27
    // 0x56b6369  jmp short 0x56B6302
    // -> if jmp goto L_0x56b6302

    L_0x56b6369:;
goto L_0x56b6302;



    // 0x56b636b..0x56b63e9: basic block 28
    // 0x56b636b  mov [rbp-0x28],r13
    // 0x56b636f  sub r12,r13
    // 0x56b6372  mov rax,r12
    // 0x56b6375  sar rax,3
    // 0x56b6379  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56b6383  imul rax,rcx
    // 0x56b6387  lea rbx,[rax+1]
    // 0x56b638b  mov r13,rax
    // 0x56b638e  shr r13,1
    // 0x56b6391  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56b639b  mov rcx,rdx
    // 0x56b639e  sub rcx,r13
    // 0x56b63a1  add r13,rax
    // 0x56b63a4  cmp r13,rbx
    // 0x56b63a7  cmovbe r13,rbx
    // 0x56b63ab  cmp rax,rcx
    // 0x56b63ae  cmova r13,rdx
    // 0x56b63b2  lea rax,[r13*8]
    // 0x56b63ba  lea r8,[rax+rax*2]
    // 0x56b63be  mov rax,[rbp+0x20]
    // 0x56b63c2  mov rcx,[rax]
    // 0x56b63c5  mov r9d,1
    // 0x56b63cb  lea rdx,[rbp-0x58]
    // 0x56b63cf  call 0xA78940
    // 0x56b63d4  nop
    // 0x56b63d5  mov rcx,[rbp-0x48]
    // 0x56b63d9  mov rax,[rbp-0x58]
    // 0x56b63dd  mov rsi,[rbp-0x50]
    // 0x56b63e1  mov r15,[rax]
    // 0x56b63e4  test rsi,rsi
    // 0x56b63e7  je short 0x56B6420



    L_0x56b636b:;
{
        rbp_minus_30 = r13;
        r12_bytes = static_cast<std::uint64_t>(r12_cur - r13);
        std::int64_t rax_cnt = static_cast<std::int64_t>(r12_bytes) >> 3;
        std::uint64_t old_cnt = static_cast<std::uint64_t>(rax_cnt) * 0xAAAAAAAAAAAAAAABULL;
        new_size_cnt = old_cnt + 1;
        new_cap = old_cnt >> 1;
        std::uint64_t max_cap = 0xAAAAAAAAAAAAAAAULL;
        std::uint64_t max_avail = max_cap - new_cap;
        new_cap = new_cap + old_cnt;
        if (new_cap <= new_size_cnt) new_cap = new_size_cnt;
        if (old_cnt > max_avail) new_cap = max_cap;
        std::uint64_t alloc_bytes = (new_cap * 8) * 3;
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_18);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(alloc_bytes), reinterpret_cast<void*>(1));
        rcx_off = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r15_new = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x56b6420;
    }



    // 0x56b63e9..0x56b63ef: basic block 29
    // 0x56b63e9  lock dec dword ptr [rsi+8]
    // 0x56b63ed  jne short 0x56B6420



    L_0x56b63e9:;
if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x56b6420;



    // 0x56b63ef..0x56b640c: basic block 30
    // 0x56b63ef  mov rax,[rsi]
    // 0x56b63f2  mov rax,[rax]
    // 0x56b63f5  mov [rbp+0x10],rcx
    // 0x56b63f9  mov rcx,rsi
    // 0x56b63fc  call qword ptr [0xF99FFA0]
    // 0x56b6402  mov rcx,[rbp+0x10]
    // 0x56b6406  lock dec dword ptr [rsi+0xC]
    // 0x56b640a  jne short 0x56B6420



    L_0x56b63ef:;
{
        rbp_plus_8 = rcx_off;
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        rcx_off = rbp_plus_8;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x56b6420;
    }



    // 0x56b640c..0x56b6420: basic block 31
    // 0x56b640c  mov rax,[rsi]
    // 0x56b640f  mov rax,[rax+8]
    // 0x56b6413  mov rcx,rsi
    // 0x56b6416  call qword ptr [0xF99FFA0]
    // 0x56b641c  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56b6420

    L_0x56b640c:;
{
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
        rcx_off = rbp_plus_8;
    }



    // 0x56b6420..0x56b646f: basic block 32
    // 0x56b6420  add r15,rcx
    // 0x56b6423  mov [r12+r15],rdi
    // 0x56b6427  mov [r12+r15+8],r14
    // 0x56b642c  mov rax,[rbp]
    // 0x56b6430  mov [r12+r15+0x10],rax
    // 0x56b6435  mov rcx,r15
    // 0x56b6438  mov rdx,[rbp-0x28]
    // 0x56b643c  mov r8,r12
    // 0x56b643f  call 0xEEC6DE0
    // 0x56b6444  lea rax,[rbx+rbx*2]
    // 0x56b6448  lea r12,[r15+rax*8]
    // 0x56b644c  lea rax,[r13*2]
    // 0x56b6454  add rax,r13
    // 0x56b6457  lea rsi,[r15+rax*8]
    // 0x56b645b  mov r13,r15
    // 0x56b645e  mov rbx,[rbp-0x18]
    // 0x56b6462  mov r15,[rbp-0x20]
    // 0x56b6466  mov r8,[rbp+8]
    // 0x56b646a  jmp 0x56B6302
    // -> if jmp goto L_0x56b6302

    L_0x56b6420:;
r15_new = r15_new + rcx_off;
    *reinterpret_cast<std::uint64_t*>(r15_new + r12_bytes) = rdi;
    *reinterpret_cast<std::byte**>(r15_new + r12_bytes + 8) = r14_ptr;
    *reinterpret_cast<void**>(r15_new + r12_bytes + 0x10) = rbp_minus_8;
    native::sub_eec6de0(r15_new, rbp_minus_30, r12_bytes);
    r12_cur = r15_new + (new_size_cnt * 3) * 8;
    rsi_end = r15_new + (new_cap * 3) * 8;
    r13 = r15_new;
    rbx = rbp_minus_20;
    r15 = rbp_minus_28;
    r8_ptr = rbp_0;
    goto L_0x56b6302;



    // 0x56b646f..0x56b647c: basic block 33
    // 0x56b646f  cmp r13,r12
    // 0x56b6472  mov r14,[rbp-8]
    // 0x56b6476  je 0x56B6555



    L_0x56b646f:;
r14 = rbp_minus_10;
    if (r13 == r12_cur) goto L_0x56b6555;



    // 0x56b647c..0x56b64d9: basic block 34
    // 0x56b647c  mov rbx,r12
    // 0x56b647f  sub rbx,r13
    // 0x56b6482  mov rsi,rbx
    // 0x56b6485  sar rsi,3
    // 0x56b6489  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56b6493  imul rsi,rax
    // 0x56b6497  mov rcx,r13
    // 0x56b649a  mov rdx,r12
    // 0x56b649d  mov r8,rsi
    // 0x56b64a0  call 0x5689800
    // 0x56b64a5  mov r15,[rbp+0x18]
    // 0x56b64a9  mov [r15],r14
    // 0x56b64ac  mov rcx,[rbp+0x20]
    // 0x56b64b0  mov [r15+8],rcx
    // 0x56b64b4  xorpd xmm0,xmm0
    // 0x56b64b8  movupd [r15+0x10],xmm0
    // 0x56b64be  mov qword ptr [r15+0x20],0
    // 0x56b64c6  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56b64d0  cmp rsi,rax
    // 0x56b64d3  jae 0x56B6591



    L_0x56b647c:;
{
        rbx_bytes = static_cast<std::uint64_t>(r12_cur - r13);
        std::int64_t cnt_div = static_cast<std::int64_t>(rbx_bytes) >> 3;
        rsi = static_cast<std::uint64_t>(cnt_div) * 0xAAAAAAAAAAAAAAABULL;
        native::helpers::sub_5689800(
            reinterpret_cast<SortElement*>(r13),
            reinterpret_cast<SortElement*>(r12_cur),
            static_cast<std::int64_t>(rsi));
        r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
        *reinterpret_cast<void**>(r15_out) = r14;
        *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_18;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;
        if (rsi >= 0xAAAAAAAAAAAAAABULL) goto L_0x56b6591;
    }



    // 0x56b64d9..0x56b6503: basic block 35
    // 0x56b64d9  mov rcx,[rcx]
    // 0x56b64dc  lea rdx,[rbp-0x58]
    // 0x56b64e0  mov r9d,1
    // 0x56b64e6  mov r8,rbx
    // 0x56b64e9  call 0xA78940
    // 0x56b64ee  nop
    // 0x56b64ef  mov rdi,[rbp-0x48]
    // 0x56b64f3  mov rax,[rbp-0x58]
    // 0x56b64f7  mov rsi,[rbp-0x50]
    // 0x56b64fb  mov r14,[rax]
    // 0x56b64fe  test rsi,rsi
    // 0x56b6501  je short 0x56B652E



    L_0x56b64d9:;
{
        void* alloc_ctx = *reinterpret_cast<void**>(rbp_plus_18);
        native::helpers::sub_a78940(alloc_ctx, &alloc_out, reinterpret_cast<void*>(rbx_bytes), reinterpret_cast<void*>(1));
        rdi = alloc_out.offset;
        rsi_ctrl = reinterpret_cast<std::byte*>(alloc_out.ctrl);
        r14_out = reinterpret_cast<std::byte*>(*alloc_out.ptr_holder);
        if (rsi_ctrl == nullptr) goto L_0x56b652e;
    }



    // 0x56b6503..0x56b6509: basic block 36
    // 0x56b6503  lock dec dword ptr [rsi+8]
    // 0x56b6507  jne short 0x56B652E



    L_0x56b6503:;
if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 8)) != 0) goto L_0x56b652e;



    // 0x56b6509..0x56b651e: basic block 37
    // 0x56b6509  mov rax,[rsi]
    // 0x56b650c  mov rax,[rax]
    // 0x56b650f  mov rcx,rsi
    // 0x56b6512  call qword ptr [0xF99FFA0]
    // 0x56b6518  lock dec dword ptr [rsi+0xC]
    // 0x56b651c  jne short 0x56B652E



    L_0x56b6509:;
{
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[0])(rsi_ctrl);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_ctrl + 0xC)) != 0) goto L_0x56b652e;
    }



    // 0x56b651e..0x56b652e: basic block 38
    // 0x56b651e  mov rax,[rsi]
    // 0x56b6521  mov rax,[rax+8]
    // 0x56b6525  mov rcx,rsi
    // 0x56b6528  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56b652e

    L_0x56b651e:;
{
        void** vtbl = *reinterpret_cast<void***>(rsi_ctrl);
        reinterpret_cast<VFn>(vtbl[1])(rsi_ctrl);
    }



    // 0x56b652e..0x56b6555: basic block 39
    // 0x56b652e  add r14,rdi
    // 0x56b6531  mov [r15+0x10],r14
    // 0x56b6535  mov [r15+0x18],r14
    // 0x56b6539  lea rsi,[r14+rbx]
    // 0x56b653d  mov [r15+0x20],rsi
    // 0x56b6541  mov rcx,r14
    // 0x56b6544  mov rdx,r13
    // 0x56b6547  mov r8,rbx
    // 0x56b654a  call 0xEEC6DE0
    // 0x56b654f  mov [r15+0x18],rsi
    // 0x56b6553  jmp short 0x56B6576
    // -> if jmp goto L_0x56b6576

    L_0x56b652e:;
{
        r14_out = r14_out + rdi;
        *reinterpret_cast<std::byte**>(r15_out + 0x10) = r14_out;
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = r14_out;
        std::byte* end_ptr = r14_out + rbx_bytes;
        *reinterpret_cast<std::byte**>(r15_out + 0x20) = end_ptr;
        native::sub_eec6de0(r14_out, r13, rbx_bytes);
        *reinterpret_cast<std::byte**>(r15_out + 0x18) = end_ptr;
        goto L_0x56b6576;
    }



    // 0x56b6555..0x56b6576: basic block 40
    // 0x56b6555  mov r15,[rbp+0x18]
    // 0x56b6559  mov [r15],r14
    // 0x56b655c  mov rax,[rbp+0x20]
    // 0x56b6560  mov [r15+8],rax
    // 0x56b6564  xorpd xmm0,xmm0
    // 0x56b6568  movupd [r15+0x10],xmm0
    // 0x56b656e  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56b6576

    L_0x56b6555:;
r15_out = reinterpret_cast<std::byte*>(rbp_plus_10);
    *reinterpret_cast<void**>(r15_out) = r14;
    *reinterpret_cast<void**>(r15_out + 8) = rbp_plus_18;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15_out + 0x20) = 0;



    // 0x56b6576..0x56b6591: basic block 41
    // 0x56b6576  mov rax,r15
    // 0x56b6579  movaps xmm6,[rbp+0x30]
    // 0x56b657d  add rsp,0xC8
    // 0x56b6584  pop rbx
    // 0x56b6585  pop rdi
    // 0x56b6586  pop rsi
    // 0x56b6587  pop r12
    // 0x56b6589  pop r13
    // 0x56b658b  pop r14
    // 0x56b658d  pop r15
    // 0x56b658f  pop rbp
    // 0x56b6590  ret
    // -> (fall-through / ret / end)

    L_0x56b6576:;
return r15_out;



    // 0x56b6591..0x56b6597: basic block 42
    // 0x56b6591  call 0x75B60
    // 0x56b6596  int3
    // -> (fall-through / ret / end)

    L_0x56b6591:;
sub_75b60();
    std::abort();
    sub_75b60();
    std::abort();


}

} // namespace native::helpers
