// LIFT 0x6632fd0 size 0x1531 1.26.62.01 sub_6632fd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6632fd0.h"

#include <cstdint>
#include <cstddef>
#include <cstring>
#include <malloc.h>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6632fd0, "sub_6632fd0", 0x6632fd0, sub_6632fd0, nullptr);

// Verbatim call instructions from the disassembly of [0x6632fd0, 0x6634501) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663309e  call qword ptr [0xF99FFA0]
0x66330d4  call qword ptr [0xF99FFA0]
0x663310d  call 0xEEC6EC0
0x66331c1  call qword ptr [0xF99FFA0]
0x66331fa  call qword ptr [0xF99FFA0]
0x663322e  call 0xEEC6EC0
0x66332fa  call r10
0x663334e  call 0x87440
0x66333da  call 0x9D6D0
0x6633415  call 0x5A49890
0x6633439  call 0x5A4CE20
0x663347d  call 0x3C75F0
0x66334a2  call 0x45E860
0x66334f5  call 0x87440
0x663356f  call 0x5A4C7C0
0x6633587  call 0xBC40B80
0x66335a6  call 0x4E05450
0x66335f0  call qword ptr [0xF99FFA0]
0x6633607  call qword ptr [0xF99FFA0]
0x6633621  call qword ptr [0xF99FFA0]
0x6633637  call qword ptr [0xF99FFA0]
0x6633658  call qword ptr [0xF99FFA0]
0x663366e  call qword ptr [0xF99FFA0]
0x6633678  call 0x4E052D0
0x6633690  call qword ptr [0xF99FFA0]
0x66336d6  call 0x87440
0x66336ea  call qword ptr [0xF99FFA0]
0x6633731  call 0xE935700
0x6633740  call 0x87440
0x663375a  call 0x43C5D0
0x6633764  call 0x87440
0x6633780  call qword ptr [0xF99FFA0]
0x663379d  call qword ptr [0xF99FFA0]
0x66337e3  call 0xE935700
0x663385d  call 0x3AFBE0
0x6633896  call 0x9C590
0x66338dd  call 0xE935700
0x66338f8  call 0x9C650
0x66339bd  call qword ptr [0xF99FFA0]
0x66339f8  call 0x668A700
0x6633a3e  call 0xE935700
0x6633a87  call 0x9D6D0
0x6633b03  call qword ptr [0xF99FFA0]
0x6633b3e  call 0x668A700
0x6633b84  call 0xE935700
0x6633bc3  call 0xE935700
0x6633c8e  call qword ptr [0xF99FFA0]
0x6633cc9  call 0x668A700
0x6633d0f  call 0xE935700
0x6633d5c  call 0x9D6D0
0x6633dd1  call qword ptr [0xF99FFA0]
0x6633e0f  call 0x668A700
0x6633e55  call 0xE935700
0x6633e94  call 0xE935700
0x6633eef  call 0xB1B70
0x6633f53  call qword ptr [0xF99FFA0]
0x6633f7e  call qword ptr [0xF99FFA0]
0x6633fb0  call 0xEEC6EC0
0x6633fd7  call qword ptr [0xF99FFA0]
0x6634043  call qword ptr [0xF99FFA0]
0x6634084  call 0xE935700
0x66340e1  call 0x1994F90
0x663412b  call qword ptr [0xF99FFA0]
0x663414b  call 0xEEC6ED0
0x6634159  call 0xEEC6DE0
0x6634190  call qword ptr [0xF99FFA0]
0x66341c2  call qword ptr [0xF99FFA0]
0x6634209  call 0xE935700
0x663424e  call 0xE935700
0x6634281  call 0x6622610
0x66342d1  call 0xE935700
0x66342ef  call qword ptr [0xF99FFA0]
0x6634317  call 0x675B450
0x663437b  call 0x79950
0x6634394  call 0x675B550
0x66343ff  call 0x79950
0x663440f  call 0x9BC830
0x663441a  call 0x78ED0
0x6634424  call 0x9BC830
0x6634432  call 0x9BC830
0x6634440  call 0x9BC830
0x663444e  call 0x9BC830
0x663445c  call 0x9BC830
0x663446d  call 0x9BC830
0x663447e  call 0x9BC830
0x663449e  call qword ptr [0xF9A8C78]
0x66344a5  call 0x75720
0x66344ab  call 0x75720
0x66344b8  call 0xE938CB0
0x66344d1  call 0x446CB0
0x66344de  call 0xE935740
0x66344ea  call 0xE938D70
0x66344f4  call 0x75720
0x66344fa  call 0xEEC59E0
#endif

// Ranges: every instruction of [0x6632fd0, 0x6634501) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

} // namespace native::helpers

struct sub_3c75f0Out;

namespace native {
sub_3c75f0Out* sub_3c75f0(sub_3c75f0Out* out, void* param);
void* sub_87440(void* a0);
void* sub_9c590(void* slot, void* node);
void* sub_e935700(void* a0);
void* sub_675b450(void* self);
void* sub_675b550(void* a0);
[[noreturn]] void sub_eec59e0(void);
void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
} // namespace native

extern "C" {
[[noreturn]] void sub_75720();
[[noreturn]] void sub_78ed0();
void* sub_9d6d0(void* dst, std::uint64_t len, void* unused_r8, const void* src);
void* sub_3afbe0(void* rcx, std::uint64_t rdx, std::uint64_t r8, void* r9, void* stack20);
[[noreturn]] void sub_9bc830(std::uint64_t size);
void* sub_5a4c7c0(void* rcx, void* rdx);
std::uint32_t sub_5a4ce20(std::uint32_t format);
void sub_e935740(void* fn);
void sub_e938cb0(void* guard);
void sub_e938d70(void* guard);
void* sub_eec6ed0(void* dst, int val, std::uint64_t size);
}

namespace native::helpers {

struct RenderContext;
struct TransactionOutput;
struct TransactionInput;
struct ResourceLoader;
struct sub_668a700_rcx;
struct Elem;

uintptr_t sub_79950(void* a0, void* a1);
void* sub_9c650(void* a0);
void* sub_43c5d0(void* self, void* out);
uintptr_t sub_446cb0(void* self);
void* sub_45e860(void* self, void* out, void* a2, void* a3);
void* sub_1994f90(void* output, const void* data, std::uint32_t format, const void* metadata);
void sub_4e052d0(void* self);
std::uintptr_t sub_4e05450(RenderContext* self, TransactionOutput* output, TransactionInput* input);
uintptr_t sub_5a49890(uint32_t ecx_arg, uint32_t edx_arg, uint32_t r8d_arg, uint32_t r9d_arg);
uintptr_t sub_6622610(ResourceLoader* self);
void sub_668a700(sub_668a700_rcx* self, void* a1, void* a2, std::uint32_t a3,
                 std::uint64_t a4, std::uint64_t a5, std::uint32_t a6);
uintptr_t sub_bc40b80(void* self, void* source, void* val);
void* sub_b1b70(void* a0, const Elem* a1, std::uint64_t a2, std::uint8_t a3);
void* sub_eec6ec0(void* dst, const void* src, size_t n);

void sub_6632fd0(void* self, void* builder, void* frame) {
    alignas(32) std::uint8_t frame_buf[0x780]{};
    std::uint8_t* const rbp = frame_buf + 0x40;

    auto read64 = [](const void* p) -> std::uint64_t {
        std::uint64_t v = 0;
        std::memcpy(&v, p, sizeof(v));
        return v;
    };
    auto write64 = [](void* p, std::uint64_t v) {
        std::memcpy(p, &v, sizeof(v));
    };
    auto read32 = [](const void* p) -> std::uint32_t {
        std::uint32_t v = 0;
        std::memcpy(&v, p, sizeof(v));
        return v;
    };
    auto write32 = [](void* p, std::uint32_t v) {
        std::memcpy(p, &v, sizeof(v));
    };
    auto write16 = [](void* p, std::uint16_t v) {
        std::memcpy(p, &v, sizeof(v));
    };
    auto copy16 = [](void* dst, const void* src) {
        std::memcpy(dst, src, 16);
    };
    auto zero16 = [](void* dst) {
        std::memset(dst, 0, 16);
    };

    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8 = reinterpret_cast<std::uint64_t>(frame);
    std::uint64_t r9 = 0, r10 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    alignas(16) std::uint8_t xmm0_buf[16]{};

    // 0x6632fd0..0x6633012: basic block 0
    // 0x6632fd0  push rbp
    // 0x6632fd1  push r15
    // 0x6632fd3  push r14
    // 0x6632fd5  push r13
    // 0x6632fd7  push r12
    // 0x6632fd9  push rsi
    // 0x6632fda  push rdi
    // 0x6632fdb  push rbx
    // 0x6632fdc  sub rsp,0x7A8
    // 0x6632fe3  lea rbp,[rsp+0x80]
    // 0x6632feb  movaps [rbp+0x710],xmm6
    // 0x6632ff2  mov qword ptr [rbp+0x708],0xFFFFFFFFFFFFFFFE
    // 0x6632ffd  mov [rbp+0x6F8],rcx
    // 0x6633004  cmp qword ptr [rcx+0x288],0
    // 0x663300c  je 0x66342D9
    L_0x6632fd0:;
    write64(rbp + 0x708, 0xFFFFFFFFFFFFFFFEULL);
    rcx = reinterpret_cast<std::uint64_t>(self);
    write64(rbp + 0x6F8, rcx);
    if (read64(reinterpret_cast<const std::uint8_t*>(rcx) + 0x288) == 0) goto L_0x66342d9;

    // 0x6633012..0x6633033: basic block 1
    // 0x6633012  mov rbx,rdx
    // 0x6633015  mov [rbp+0x700],r8
    // 0x663301c  mov rdi,[rdx+0x10]
    // 0x6633020  mov rax,0x7FFFFFFFFFFFFFF3
    // 0x663302a  cmp rdi,rax
    // 0x663302d  jge 0x66344A5
    L_0x6633012:;
    rbx = reinterpret_cast<std::uint64_t>(builder);
    write64(rbp + 0x700, r8);
    rdi = read64(reinterpret_cast<const std::uint8_t*>(rbx) + 0x10);
    if (static_cast<std::int64_t>(rdi) >= 0x7FFFFFFFFFFFFFF3LL) goto L_0x66344a5;

    // 0x6633033..0x663304e: basic block 2
    // 0x6633033  mov r12,[rbx]
    // 0x6633036  mov r13,[rbx+0x18]
    // 0x663303a  xorps xmm0,xmm0
    // 0x663303d  movaps [rbp+0x690],xmm0
    // 0x6633044  lea rsi,[rdi+0xD]
    // 0x6633048  cmp rsi,0x10
    // 0x663304c  jb short 0x6633060
    L_0x6633033:;
    r12 = read64(reinterpret_cast<const std::uint8_t*>(rbx));
    r13 = read64(reinterpret_cast<const std::uint8_t*>(rbx) + 0x18);
    zero16(rbp + 0x690);
    rsi = rdi + 0xD;
    if (rsi < 0x10) goto L_0x6633060;

    // 0x663304e..0x6633054: basic block 3
    // 0x663304e  cmp rdi,0xFFFFFFFFFFFFFFF3
    // 0x6633052  jge short 0x663306F
    L_0x663304e:;
    if (static_cast<std::int64_t>(rdi) >= static_cast<std::int64_t>(0xFFFFFFFFFFFFFFF3ULL)) goto L_0x663306f;

    // 0x6633054..0x6633060: basic block 4
    // 0x6633054  mov r15,0x7FFFFFFFFFFFFFFF
    // 0x663305e  jmp short 0x663308C
    L_0x6633054:;
    r15 = 0x7FFFFFFFFFFFFFFFULL;
    goto L_0x663308c;

    // 0x6633060..0x663306f: basic block 5
    // 0x6633060  lea r14,[rbp+0x690]
    // 0x6633067  mov r15d,0xF
    // 0x663306d  jmp short 0x66330EE
    L_0x6633060:;
    r14 = reinterpret_cast<std::uint64_t>(rbp + 0x690);
    r15 = 0xF;
    goto L_0x66330ee;

    // 0x663306f..0x663308c: basic block 6
    // 0x663306f  mov rax,rsi
    // 0x6633072  or rax,0xF
    // 0x6633076  cmp rax,0x17
    // 0x663307a  mov r15d,0x16
    // 0x6633080  cmovae r15,rax
    // 0x6633084  cmp rax,0xFFF
    // 0x663308a  jb short 0x66330C2
    L_0x663306f:;
    rax = rsi | 0xF;
    r15 = (rax >= 0x17) ? rax : 0x16;
    if (rax < 0xFFF) goto L_0x66330c2;

    // 0x663308c..0x66330b1: basic block 7
    // 0x663308c  lea rdx,[r15+0x28]
    // 0x6633090  mov rcx,[0x1233E1A8]
    // 0x6633097  mov rax,[rcx]
    // 0x663309a  mov rax,[rax+8]
    // 0x663309e  call qword ptr [0xF99FFA0]
    // 0x66330a4  nop
    // 0x66330a5  mov r14,rax
    // 0x66330a8  test rax,rax
    // 0x66330ab  je 0x6634420
    L_0x663308c:;
    {
        using AllocFn = void* (*)(void*, std::size_t);
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<AllocFn>(vtbl[1]);
        r14 = reinterpret_cast<std::uint64_t>(fn(alloc_obj, r15 + 0x28));
        if (r14 == 0) goto L_0x6634420;
    }

    // 0x66330b1..0x66330c2: basic block 8
    // 0x66330b1  mov rax,r14
    // 0x66330b4  add r14,0x27
    // 0x66330b8  and r14,0xFFFFFFFFFFFFFFE0
    // 0x66330bc  mov [r14-8],rax
    // 0x66330c0  jmp short 0x66330E7
    L_0x66330b1:;
    rax = r14;
    r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    write64(reinterpret_cast<void*>(r14 - 8), rax);
    goto L_0x66330e7;

    // 0x66330c2..0x66330e7: basic block 9
    // 0x66330c2  lea rdx,[r15+1]
    // 0x66330c6  mov rcx,[0x1233E1A8]
    // 0x66330cd  mov rax,[rcx]
    // 0x66330d0  mov rax,[rax+8]
    // 0x66330d4  call qword ptr [0xF99FFA0]
    // 0x66330da  nop
    // 0x66330db  mov r14,rax
    // 0x66330de  test rax,rax
    // 0x66330e1  je 0x6634469
    L_0x66330c2:;
    {
        using AllocFn = void* (*)(void*, std::size_t);
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<AllocFn>(vtbl[1]);
        r14 = reinterpret_cast<std::uint64_t>(fn(alloc_obj, r15 + 1));
        if (r14 == 0) goto L_0x6634469;
    }

    // 0x66330e7..0x66330ee: basic block 10
    // 0x66330e7  mov [rbp+0x690],r14
    L_0x66330e7:;
    write64(rbp + 0x690, r14);

    // 0x66330ee..0x663314f: basic block 11
    // 0x66330ee  cmp r13,0x10
    // 0x66330f2  cmovae rbx,r12
    // 0x66330f6  mov [rbp+0x6A0],rsi
    // 0x66330fd  mov [rbp+0x6A8],r15
    // 0x6633104  mov rcx,r14
    // 0x6633107  mov rdx,rbx
    // 0x663310a  mov r8,rdi
    // 0x663310d  call 0xEEC6EC0
    // 0x6633112  mov rax,0x6172745F7961722F
    // 0x663311c  mov [r14+rdi],rax
    // 0x6633120  mov rax,0x2F676E6963617274
    // 0x663312a  mov [r14+rdi+5],rax
    // 0x663312f  mov byte ptr [r14+rdi+0xD],0
    // 0x6633135  mov rdi,[rbp+0x6A0]
    // 0x663313c  mov rax,0x7FFFFFFFFFFFFFE4
    // 0x6633146  cmp rdi,rax
    // 0x6633149  jge 0x66344AB
    L_0x66330ee:;
    if (r13 >= 0x10) rbx = r12;
    write64(rbp + 0x6A0, rsi);
    write64(rbp + 0x6A8, r15);
    sub_eec6ec0(reinterpret_cast<void*>(r14), reinterpret_cast<const void*>(rbx), rdi);
    write64(reinterpret_cast<std::uint8_t*>(r14) + rdi, 0x6172745F7961722FULL);
    write64(reinterpret_cast<std::uint8_t*>(r14) + rdi + 5, 0x2F676E6963617274ULL);
    *(reinterpret_cast<std::uint8_t*>(r14) + rdi + 0xD) = 0;
    rdi = read64(rbp + 0x6A0);
    if (static_cast<std::int64_t>(rdi) >= 0x7FFFFFFFFFFFFFE4LL) goto L_0x66344ab;

    // 0x663314f..0x663316e: basic block 12
    // 0x663314f  mov r15,[rbp+0x690]
    // 0x6633156  mov rsi,[rbp+0x6A8]
    // 0x663315d  xorps xmm6,xmm6
    // 0x6633160  movaps [rbp-0x40],xmm6
    // 0x6633164  lea r12,[rdi+0x1C]
    // 0x6633168  cmp r12,0x10
    // 0x663316c  jb short 0x6633180
    L_0x663314f:;
    r15 = read64(rbp + 0x690);
    rsi = read64(rbp + 0x6A8);
    zero16(rbp - 0x40);
    r12 = rdi + 0x1C;
    if (r12 < 0x10) goto L_0x6633180;

    // 0x663316e..0x6633174: basic block 13
    // 0x663316e  cmp rdi,0xFFFFFFFFFFFFFFE4
    // 0x6633172  jge short 0x663318F
    L_0x663316e:;
    if (static_cast<std::int64_t>(rdi) >= static_cast<std::int64_t>(0xFFFFFFFFFFFFFFE4ULL)) goto L_0x663318f;

    // 0x6633174..0x6633180: basic block 14
    // 0x6633174  mov r13,0x7FFFFFFFFFFFFFFF
    // 0x663317e  jmp short 0x66331AC
    L_0x6633174:;
    r13 = 0x7FFFFFFFFFFFFFFFULL;
    goto L_0x66331ac;

    // 0x6633180..0x663318f: basic block 15
    // 0x6633180  lea rbx,[rbp-0x40]
    // 0x6633184  mov r13d,0xF
    // 0x663318a  jmp 0x6633211
    L_0x6633180:;
    rbx = reinterpret_cast<std::uint64_t>(rbp - 0x40);
    r13 = 0xF;
    goto L_0x6633211;

    // 0x663318f..0x66331ac: basic block 16
    // 0x663318f  mov rax,r12
    // 0x6633192  or rax,0xF
    // 0x6633196  cmp rax,0x17
    // 0x663319a  mov r13d,0x16
    // 0x66331a0  cmovae r13,rax
    // 0x66331a4  cmp rax,0xFFF
    // 0x66331aa  jb short 0x66331E5
    L_0x663318f:;
    rax = r12 | 0xFULL;
    r13 = (rax >= 0x17) ? rax : 0x16;
    if (rax < 0xFFF) goto L_0x66331e5;

    // 0x66331ac..0x66331d4: basic block 17
    // 0x66331ac  lea r14,[r13+0x28]
    // 0x66331b0  mov rcx,[0x1233E1A8]
    // 0x66331b7  mov rax,[rcx]
    // 0x66331ba  mov rax,[rax+8]
    // 0x66331be  mov rdx,r14
    // 0x66331c1  call qword ptr [0xF99FFA0]
    // 0x66331c7  nop
    // 0x66331c8  mov rbx,rax
    // 0x66331cb  test rax,rax
    // 0x66331ce  je 0x663442F
    L_0x66331ac:;
    r14 = r13 + 0x28;
    {
        using AllocFn = void* (*)(void*, std::size_t);
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<AllocFn>(vtbl[1]);
        rbx = reinterpret_cast<std::uint64_t>(fn(alloc_obj, r14));
        if (rbx == 0) goto L_0x663442f;
    }

    // 0x66331d4..0x66331e5: basic block 18
    // 0x66331d4  mov rax,rbx
    // 0x66331d7  add rbx,0x27
    // 0x66331db  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x66331df  mov [rbx-8],rax
    // 0x66331e3  jmp short 0x663320D
    L_0x66331d4:;
    rax = rbx;
    rbx = (rbx + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    write64(reinterpret_cast<void*>(rbx - 8), rax);
    goto L_0x663320d;

    // 0x66331e5..0x663320d: basic block 19
    // 0x66331e5  lea r14,[r13+1]
    // 0x66331e9  mov rcx,[0x1233E1A8]
    // 0x66331f0  mov rax,[rcx]
    // 0x66331f3  mov rax,[rax+8]
    // 0x66331f7  mov rdx,r14
    // 0x66331fa  call qword ptr [0xF99FFA0]
    // 0x6633200  nop
    // 0x6633201  mov rbx,rax
    // 0x6633204  test rax,rax
    // 0x6633207  je 0x663447B
    L_0x66331e5:;
    r14 = r13 + 1;
    {
        using AllocFn = void* (*)(void*, std::size_t);
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<AllocFn>(vtbl[1]);
        rbx = reinterpret_cast<std::uint64_t>(fn(alloc_obj, r14));
        if (rbx == 0) goto L_0x663447b;
    }

    // 0x663320d..0x6633211: basic block 20
    // 0x663320d  mov [rbp-0x40],rbx
    L_0x663320d:;
    write64(rbp - 0x40, rbx);

    // 0x6633211..0x6633276: basic block 21
    // 0x6633211  cmp rsi,0x10
    // 0x6633215  lea rdx,[rbp+0x690]
    // 0x663321c  cmovae rdx,r15
    // 0x6633220  mov [rbp-0x30],r12
    // 0x6633224  mov [rbp-0x28],r13
    // 0x6633228  mov rcx,rbx
    // 0x663322b  mov r8,rdi
    // 0x663322e  call 0xEEC6EC0
    // 0x6633233  movups xmm0,[0xF593254]
    // 0x663323a  movups [rbx+rdi+0xC],xmm0
    // 0x663323f  movups xmm0,[0xF593248]
    // 0x6633246  movups [rbx+rdi],xmm0
    // 0x663324a  mov byte ptr [rbx+rdi+0x1C],0
    // 0x663324f  movaps xmm0,[rbp-0x40]
    // 0x6633253  movaps xmm1,[rbp-0x30]
    // 0x6633257  movaps [rbp+0x560],xmm1
    // 0x663325e  movaps [rbp+0x550],xmm0
    // 0x6633265  movaps [rbp+0x680],xmm6
    // 0x663326c  cmp qword ptr [rbp+0x568],0x10
    // 0x6633274  jb short 0x663327F
    L_0x6633211:;
    rdx = (rsi >= 0x10) ? r15 : reinterpret_cast<std::uint64_t>(rbp + 0x690);
    write64(rbp - 0x30, r12);
    write64(rbp - 0x28, r13);
    sub_eec6ec0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(rdx), rdi);
    copy16(reinterpret_cast<std::uint8_t*>(rbx) + rdi + 0xC,
           reinterpret_cast<const void*>(native::imageBase() + 0xF593254ULL));
    copy16(reinterpret_cast<std::uint8_t*>(rbx) + rdi,
           reinterpret_cast<const void*>(native::imageBase() + 0xF593248ULL));
    *(reinterpret_cast<std::uint8_t*>(rbx) + rdi + 0x1C) = 0;
    copy16(rbp + 0x560, rbp - 0x30);
    copy16(rbp + 0x550, rbp - 0x40);
    zero16(rbp + 0x680);
    if (read64(rbp + 0x568) < 0x10) goto L_0x663327f;

    // 0x6633276..0x663327f: basic block 22
    // 0x6633276  mov rsi,[rbp+0x550]
    // 0x663327d  jmp short 0x6633286
    L_0x6633276:;
    rsi = read64(rbp + 0x550);
    goto L_0x6633286;

    // 0x663327f..0x6633286: basic block 23
    // 0x663327f  lea rsi,[rbp+0x550]
    L_0x663327f:;
    rsi = reinterpret_cast<std::uint64_t>(rbp + 0x550);

    // 0x6633286..0x66332b2: basic block 24
    // 0x6633286  mov rdi,[rbp+0x560]
    // 0x663328d  mov eax,[0x128D09C0]
    // 0x6633293  mov ecx,[0x128767C8]
    // 0x6633299  mov rdx,gs:[0x58]
    // 0x66332a2  mov rcx,[rdx+rcx*8]
    // 0x66332a6  cmp eax,[rcx+4]
    // 0x66332ac  jg 0x66344B1
    L_0x6633286:;
    rdi = read64(rbp + 0x560);
    {
        std::int32_t guard_epoch = native::gameData<std::int32_t>(0x128D09C0);
        std::uint32_t tls_idx = native::gameData<std::uint32_t>(0x128767C8);
        std::uint64_t tls_array = __readgsqword(0x58);
        std::uint64_t tls_slot = read64(reinterpret_cast<const std::uint8_t*>(tls_array) + static_cast<std::uint64_t>(tls_idx) * 8);
        if (guard_epoch > static_cast<std::int32_t>(read32(reinterpret_cast<const std::uint8_t*>(tls_slot) + 4))) goto L_0x66344b1;
    }

    // 0x66332b2..0x663330c: basic block 25
    // 0x66332b2  mov [rbp+0x630],rsi
    // 0x66332b9  mov [rbp+0x638],rdi
    // 0x66332c0  lea rcx,[0x128D09A0]
    // 0x66332c7  mov rax,[0x128D09A0]
    // 0x66332ce  mov rax,[rax+8]
    // 0x66332d2  mov r10,[0xF99FFA0]
    // 0x66332d9  mov dword ptr [rsp+0x28],0
    // 0x66332e1  mov word ptr [rsp+0x20],0x121
    // 0x66332e8  lea rdx,[rbp-0x40]
    // 0x66332ec  lea r8,[rbp+0x630]
    // 0x66332f3  lea r9,[rbp+0x680]
    // 0x66332fa  call r10
    // 0x66332fd  nop
    // 0x66332fe  movzx eax,byte ptr [rbp]
    // 0x6633302  mov [rbp+0x6F0],al
    // 0x6633308  test al,al
    // 0x663330a  jne short 0x6633347
    L_0x66332b2:;
    write64(rbp + 0x630, rsi);
    write64(rbp + 0x638, rdi);
    {
        using QueryFn = void (*)(void*, void*, void*, void*, std::uint16_t, std::uint32_t);
        void* obj = native::gameData<void*>(0x128D09A0);
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto fn = reinterpret_cast<QueryFn>(vtbl[1]);
        fn(obj, rbp - 0x40, rbp + 0x630, rbp + 0x680, 0x121, 0);
        std::uint8_t al = rbp[0];
        rbp[0x6F0] = al;
        if (al != 0) goto L_0x6633347;
    }

    // 0x663330c..0x6633347: basic block 26
    // 0x663330c  movups xmm0,[rbp-0x40]
    // 0x6633310  movups xmm1,[rbp-0x30]
    // 0x6633314  movups xmm2,[rbp-0x20]
    // 0x6633318  movups xmm3,[rbp-0x10]
    // 0x663331c  movaps [rbp+0x6B0],xmm0
    // 0x6633323  movaps [rbp+0x6C0],xmm1
    // 0x663332a  xorps xmm0,xmm0
    // 0x663332d  movups [rbp-0x30],xmm0
    // 0x6633331  movups [rbp-0x20],xmm0
    // 0x6633335  movaps [rbp+0x6D0],xmm2
    // 0x663333c  movups [rbp-0x10],xmm0
    // 0x6633340  movaps [rbp+0x6E0],xmm3
    L_0x663330c:;
    copy16(rbp + 0x6B0, rbp - 0x40);
    copy16(rbp + 0x6C0, rbp - 0x30);
    zero16(rbp - 0x30);
    zero16(rbp - 0x20);
    copy16(rbp + 0x6D0, rbp - 0x20);
    zero16(rbp - 0x10);
    copy16(rbp + 0x6E0, rbp - 0x10);

    // 0x6633347..0x663336a: basic block 27
    // 0x6633347  lea rdi,[rbp-0x40]
    // 0x663334b  mov rcx,rdi
    // 0x663334e  call 0x87440
    // 0x6633353  test byte ptr [rbp+0x6F0],1
    // 0x663335a  mov r12,0x10000000100
    // 0x6633364  je 0x6634310
    L_0x6633347:;
    rdi = reinterpret_cast<std::uint64_t>(rbp - 0x40);
    native::sub_87440(reinterpret_cast<void*>(rdi));
    r12 = 0x10000000100ULL;
    if ((rbp[0x6F0] & 1) == 0) goto L_0x6634310;

    // 0x663336a..0x6633402: basic block 28
    // 0x663336a  mov rax,0x20000000B
    // 0x6633374  mov [rbp+0x588],rax
    // 0x663337b  mov dword ptr [rbp+0x590],1
    // 0x6633385  mov dword ptr [rbp+0x594],1
    // 0x663338f  lea rcx,[rbp+0x598]
    // 0x6633396  xorps xmm0,xmm0
    // 0x6633399  movups [rbp+0x598],xmm0
    // 0x66333a0  mov qword ptr [rbp+0x5A8],0
    // 0x66333ab  mov qword ptr [rbp+0x5B0],0xF
    // 0x66333b6  mov dword ptr [rbp+0x5B8],0
    // 0x66333c0  mov byte ptr [rbp+0x5BD],0
    // 0x66333c7  mov [rbp+0x580],r12
    // 0x66333ce  lea r9,[0xF5C6FF1]
    // 0x66333d5  mov edx,0x12
    // 0x66333da  call 0x9D6D0
    // 0x66333df  nop
    // 0x66333e0  mov dword ptr [rbp+0x5B8],8
    // 0x66333ea  mov dword ptr [rbp+0x590],0x80
    // 0x66333f4  mov ecx,[rbp+0x588]
    // 0x66333fa  lea eax,[rcx-0x75]
    // 0x66333fd  cmp eax,0x1B
    // 0x6633400  ja short 0x6633420
    L_0x663336a:;
    write64(rbp + 0x588, 0x20000000BULL);
    write32(rbp + 0x590, 1);
    write32(rbp + 0x594, 1);
    zero16(rbp + 0x598);
    write64(rbp + 0x5A8, 0);
    write64(rbp + 0x5B0, 0xF);
    write32(rbp + 0x5B8, 0);
    rbp[0x5BD] = 0;
    write64(rbp + 0x580, r12);
    sub_9d6d0(rbp + 0x598, 0x12, nullptr, reinterpret_cast<const void*>(native::imageBase() + 0xF5C6FF1ULL));
    write32(rbp + 0x5B8, 8);
    write32(rbp + 0x590, 0x80);
    rcx = read32(rbp + 0x588);
    rax = static_cast<std::uint32_t>(static_cast<std::uint32_t>(rcx) - 0x75u);
    if (static_cast<std::uint32_t>(rax) > 0x1Bu) goto L_0x6633420;

    // 0x6633402..0x6633420: basic block 29
    // 0x6633402  mov edx,[rbp+0x580]
    // 0x6633408  mov r8d,[rbp+0x584]
    // 0x663340f  mov r9d,1
    // 0x6633415  call 0x5A49890
    // 0x663341a  nop
    // 0x663341b  mov rcx,rax
    // 0x663341e  jmp short 0x6633470
    L_0x6633402:;
    rdx = read32(rbp + 0x580);
    r8 = read32(rbp + 0x584);
    r9 = 1;
    rax = sub_5a49890(static_cast<std::uint32_t>(rcx), static_cast<std::uint32_t>(rdx), static_cast<std::uint32_t>(r8), 1);
    rcx = rax;
    goto L_0x6633470;

    // 0x6633420..0x663342c: basic block 30
    // 0x6633420  mov edx,[rbp+0x580]
    // 0x6633426  xor eax,eax
    // 0x6633428  test edx,edx
    // 0x663342a  je short 0x6633441
    L_0x6633420:;
    rdx = read32(rbp + 0x580);
    rax = 0;
    if (static_cast<std::uint32_t>(rdx) == 0) goto L_0x6633441;

    // 0x663342c..0x6633436: basic block 31
    // 0x663342c  mov esi,[rbp+0x584]
    // 0x6633432  test esi,esi
    // 0x6633434  je short 0x6633441
    L_0x663342c:;
    rsi = read32(rbp + 0x584);
    if (static_cast<std::uint32_t>(rsi) == 0) goto L_0x6633441;

    // 0x6633436..0x6633441: basic block 32
    // 0x6633436  imul esi,edx
    // 0x6633439  call 0x5A4CE20
    // 0x663343e  imul eax,esi
    L_0x6633436:;
    rsi = static_cast<std::uint32_t>(static_cast<std::int32_t>(rsi) * static_cast<std::int32_t>(rdx));
    rax = sub_5a4ce20(static_cast<std::uint32_t>(rcx));
    rax = static_cast<std::uint32_t>(static_cast<std::int32_t>(rax) * static_cast<std::int32_t>(rsi));

    // 0x6633441..0x6633470: basic block 33
    // 0x6633441  movzx edx,byte ptr [rbp+0x58D]
    // 0x6633448  cmp dl,1
    // 0x663344b  mov r8d,6
    // 0x6633451  mov ecx,0x80
    // 0x6633456  cmove ecx,r8d
    // 0x663345a  xor r8d,r8d
    // 0x663345d  cmp dl,3
    // 0x6633460  sete r8b
    // 0x6633464  lea edx,[r8+r8*4]
    // 0x6633468  inc edx
    // 0x663346a  imul ecx,eax
    // 0x663346d  imul ecx,edx
    L_0x6633441:;
    rdx = rbp[0x58D];
    rcx = (static_cast<std::uint8_t>(rdx) == 1) ? 6u : 0x80u;
    r8 = (static_cast<std::uint8_t>(rdx) == 3) ? 1u : 0u;
    rdx = static_cast<std::uint32_t>(r8 + r8 * 4 + 1);
    rcx = static_cast<std::uint32_t>(static_cast<std::int32_t>(rcx) * static_cast<std::int32_t>(rax) * static_cast<std::int32_t>(rdx));

    // 0x6633470..0x66334b6: basic block 34
    // 0x6633470  mov r14d,ecx
    // 0x6633473  lea rcx,[rbp+0x5C8]
    // 0x663347a  mov rdx,r14
    // 0x663347d  call 0x3C75F0
    // 0x6633482  nop
    // 0x6633483  mov rbx,[rbp+0x5D0]
    // 0x663348a  mov rcx,[rbp+0x680]
    // 0x6633491  mov [rbp+0x5C0],rbx
    // 0x6633498  lea rdx,[rbp-0x40]
    // 0x663349c  mov r8,rbx
    // 0x663349f  mov r9,r14
    // 0x66334a2  call 0x45E860
    // 0x66334a7  nop
    // 0x66334a8  movzx eax,byte ptr [rbp]
    // 0x66334ac  mov [rbp+0x670],al
    // 0x66334b2  test al,al
    // 0x66334b4  jne short 0x66334F1
    L_0x6633470:;
    r14 = static_cast<std::uint32_t>(rcx);
    native::sub_3c75f0(reinterpret_cast<sub_3c75f0Out*>(rbp + 0x5C8), reinterpret_cast<void*>(r14));
    rbx = read64(rbp + 0x5D0);
    rcx = read64(rbp + 0x680);
    write64(rbp + 0x5C0, rbx);
    sub_45e860(reinterpret_cast<void*>(rcx), rbp - 0x40, reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(r14));
    rax = rbp[0];
    rbp[0x670] = static_cast<std::uint8_t>(rax);
    if (static_cast<std::uint8_t>(rax) != 0) goto L_0x66334f1;

    // 0x66334b6..0x66334f1: basic block 35
    // 0x66334b6  movups xmm0,[rbp-0x40]
    // 0x66334ba  movups xmm1,[rbp-0x30]
    // 0x66334be  movups xmm2,[rbp-0x20]
    // 0x66334c2  movups xmm3,[rbp-0x10]
    // 0x66334c6  movaps [rbp+0x630],xmm0
    // 0x66334cd  movaps [rbp+0x640],xmm1
    // 0x66334d4  xorps xmm0,xmm0
    // 0x66334d7  movups [rbp-0x30],xmm0
    // 0x66334db  movups [rbp-0x20],xmm0
    // 0x66334df  movaps [rbp+0x650],xmm2
    // 0x66334e6  movups [rbp-0x10],xmm0
    // 0x66334ea  movaps [rbp+0x660],xmm3
    L_0x66334b6:;
    copy16(rbp + 0x630, rbp - 0x40);
    copy16(rbp + 0x640, rbp - 0x30);
    zero16(rbp - 0x30);
    zero16(rbp - 0x20);
    copy16(rbp + 0x650, rbp - 0x20);
    zero16(rbp - 0x10);
    copy16(rbp + 0x660, rbp - 0x10);

    // 0x66334f1..0x6633507: basic block 36
    // 0x66334f1  lea rcx,[rbp-0x40]
    // 0x66334f5  call 0x87440
    // 0x66334fa  test byte ptr [rbp+0x670],1
    // 0x6633501  je 0x6634386
    L_0x66334f1:;
    native::sub_87440(rbp - 0x40);
    if ((rbp[0x670] & 1) == 0) goto L_0x6634386;

    // 0x6633507..0x66335c9: basic block 37
    // 0x6633507  mov rax,[rbp+0x6F8]
    // 0x663350e  mov rsi,[rax+0x288]
    // 0x6633515  xorps xmm0,xmm0
    // 0x6633518  movaps [rbp+0x5E0],xmm0
    // 0x663351f  mov word ptr [rbp+0x5F0],0
    // 0x6633528  mov qword ptr [rbp+0x5D0],0
    // 0x6633533  mov rax,[rbp+0x5C8]
    // 0x663353a  mov rcx,[rbp+0x5D8]
    // 0x6633541  mov [rbp+0x5F8],rax
    // 0x6633548  mov [rbp+0x600],rbx
    // 0x663354f  mov [rbp+0x608],rcx
    // 0x6633556  mov qword ptr [rbp+0x5D8],0
    // 0x6633561  lea rcx,[rbp+0x4D0]
    // 0x6633568  lea rdx,[rbp+0x5E0]
    // 0x663356f  call 0x5A4C7C0
    // 0x6633574  nop
    // 0x6633575  lea rcx,[rbp-0x40]
    // 0x6633579  lea rdx,[rbp+0x580]
    // 0x6633580  lea r8,[rbp+0x4D0]
    // 0x6633587  call 0xBC40B80
    // 0x663358c  nop
    // 0x663358d  mov rax,[rbp+0x6F8]
    // 0x6633594  lea rcx,[rax+0x3F0]
    // 0x663359b  lea rdx,[rbp+0x570]
    // 0x66335a2  lea r8,[rbp-0x40]
    // 0x66335a6  call 0x4E05450
    // 0x66335ab  nop
    // 0x66335ac  mov rbx,[rbp+0x578]
    // 0x66335b3  movaps xmm0,[rbp+0x570]
    // 0x66335ba  xorps xmm1,xmm1
    // 0x66335bd  movaps [rbp+0x570],xmm1
    // 0x66335c4  test rbx,rbx
    // 0x66335c7  je short 0x66335CD
    L_0x6633507:;
    rax = read64(rbp + 0x6F8);
    rsi = read64(reinterpret_cast<const std::uint8_t*>(rax) + 0x288);
    zero16(rbp + 0x5E0);
    write16(rbp + 0x5F0, 0);
    write64(rbp + 0x5D0, 0);
    rax = read64(rbp + 0x5C8);
    rcx = read64(rbp + 0x5D8);
    write64(rbp + 0x5F8, rax);
    write64(rbp + 0x600, rbx);
    write64(rbp + 0x608, rcx);
    write64(rbp + 0x5D8, 0);
    sub_5a4c7c0(rbp + 0x4D0, rbp + 0x5E0);
    sub_bc40b80(rbp - 0x40, rbp + 0x580, rbp + 0x4D0);
    rax = read64(rbp + 0x6F8);
    sub_4e05450(reinterpret_cast<RenderContext*>(rax + 0x3F0), reinterpret_cast<TransactionOutput*>(rbp + 0x570), reinterpret_cast<TransactionInput*>(rbp - 0x40));
    rbx = read64(rbp + 0x578);
    copy16(xmm0_buf, rbp + 0x570);
    zero16(rbp + 0x570);
    if (rbx == 0) goto L_0x66335cd;

    // 0x66335c9..0x66335cd: basic block 38
    // 0x66335c9  lock inc dword ptr [rbx+8]
    L_0x66335c9:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rbx + 8));

    // 0x66335cd..0x66335e0: basic block 39
    // 0x66335cd  mov r14,[rsi+0x490]
    // 0x66335d4  movups [rsi+0x488],xmm0
    // 0x66335db  test r14,r14
    // 0x66335de  je short 0x663360D
    L_0x66335cd:;
    r14 = read64(reinterpret_cast<const std::uint8_t*>(rsi) + 0x490);
    copy16(reinterpret_cast<std::uint8_t*>(rsi) + 0x488, xmm0_buf);
    if (r14 == 0) goto L_0x663360d;

    // 0x66335e0..0x66335e7: basic block 40
    // 0x66335e0  lock dec dword ptr [r14+8]
    // 0x66335e5  jne short 0x663360D
    L_0x66335e0:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x663360d;

    // 0x66335e7..0x66335fd: basic block 41
    // 0x66335e7  mov rax,[r14]
    // 0x66335ea  mov rax,[rax]
    // 0x66335ed  mov rcx,r14
    // 0x66335f0  call qword ptr [0xF99FFA0]
    // 0x66335f6  lock dec dword ptr [r14+0xC]
    // 0x66335fb  jne short 0x663360D
    L_0x66335e7:;
    {
        void** vtbl = *reinterpret_cast<void***>(r14);
        reinterpret_cast<void(*)(void*)>(vtbl[0])(reinterpret_cast<void*>(r14));
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x663360d;

    // 0x66335fd..0x663360d: basic block 42
    // 0x66335fd  mov rax,[r14]
    // 0x6633600  mov rax,[rax+8]
    // 0x6633604  mov rcx,r14
    // 0x6633607  call qword ptr [0xF99FFA0]
    L_0x66335fd:;
    {
        void** vtbl = *reinterpret_cast<void***>(r14);
        reinterpret_cast<void(*)(void*)>(vtbl[1])(reinterpret_cast<void*>(r14));
    }

    // 0x663360d..0x6633612: basic block 43
    // 0x663360d  test rbx,rbx
    // 0x6633610  je short 0x663363D
    L_0x663360d:;
    if (rbx == 0) goto L_0x663363d;

    // 0x6633612..0x6633618: basic block 44
    // 0x6633612  lock dec dword ptr [rbx+8]
    // 0x6633616  jne short 0x663363D
    L_0x6633612:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) != 0) goto L_0x663363d;

    // 0x6633618..0x663362d: basic block 45
    // 0x6633618  mov rax,[rbx]
    // 0x663361b  mov rax,[rax]
    // 0x663361e  mov rcx,rbx
    // 0x6633621  call qword ptr [0xF99FFA0]
    // 0x6633627  lock dec dword ptr [rbx+0xC]
    // 0x663362b  jne short 0x663363D
    L_0x6633618:;
    {
        void** vtbl = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<void(*)(void*)>(vtbl[0])(reinterpret_cast<void*>(rbx));
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0) goto L_0x663363d;

    // 0x663362d..0x663363d: basic block 46
    // 0x663362d  mov rax,[rbx]
    // 0x6633630  mov rax,[rax+8]
    // 0x6633634  mov rcx,rbx
    // 0x6633637  call qword ptr [0xF99FFA0]
    L_0x663362d:;
    {
        void** vtbl = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<void(*)(void*)>(vtbl[1])(reinterpret_cast<void*>(rbx));
    }

    // 0x663363d..0x6633649: basic block 47
    // 0x663363d  mov rbx,[rbp+0x578]
    // 0x6633644  test rbx,rbx
    // 0x6633647  je short 0x6633674
    L_0x663363d:;
    rbx = read64(rbp + 0x578);
    if (rbx == 0) goto L_0x6633674;

    // 0x6633649..0x663364f: basic block 48
    // 0x6633649  lock dec dword ptr [rbx+8]
    // 0x663364d  jne short 0x6633674
    L_0x6633649:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 8)) != 0) goto L_0x6633674;

    // 0x663364f..0x6633664: basic block 49
    // 0x663364f  mov rax,[rbx]
    // 0x6633652  mov rax,[rax]
    // 0x6633655  mov rcx,rbx
    // 0x6633658  call qword ptr [0xF99FFA0]
    // 0x663365e  lock dec dword ptr [rbx+0xC]
    // 0x6633662  jne short 0x6633674
    L_0x663364f:;
    {
        void** vtbl = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<void(*)(void*)>(vtbl[0])(reinterpret_cast<void*>(rbx));
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rbx + 0xC)) != 0) goto L_0x6633674;

    // 0x6633664..0x6633674: basic block 50
    // 0x6633664  mov rax,[rbx]
    // 0x6633667  mov rax,[rax+8]
    // 0x663366b  mov rcx,rbx
    // 0x663366e  call qword ptr [0xF99FFA0]
    L_0x6633664:;
    {
        void** vtbl = *reinterpret_cast<void***>(rbx);
        reinterpret_cast<void(*)(void*)>(vtbl[1])(reinterpret_cast<void*>(rbx));
    }

    // 0x6633674..0x6633689: basic block 51
    // 0x6633674  lea rcx,[rbp-0x40]
    // 0x6633678  call 0x4E052D0
    // 0x663367d  mov rcx,[rbp+0x600]
    // 0x6633684  test rcx,rcx
    // 0x6633687  je short 0x6633697
    L_0x6633674:;
    sub_4e052d0(rbp - 0x40);
    rcx = read64(rbp + 0x600);
    if (rcx == 0) goto L_0x6633697;

    // 0x6633689..0x6633697: basic block 52
    // 0x6633689  mov rax,[rbp+0x5F8]
    // 0x6633690  call qword ptr [0xF99FFA0]
    // 0x6633696  nop
    L_0x6633689:;
    rax = read64(rbp + 0x5F8);
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));

    // 0x6633697..0x66336cf: basic block 53
    // 0x6633697  xorps xmm0,xmm0
    // 0x663369a  movaps [rbp+0x5E0],xmm0
    // 0x66336a1  movaps [rbp+0x5F0],xmm0
    // 0x66336a8  movaps [rbp+0x600],xmm0
    // 0x66336af  movaps [rbp+0x610],xmm0
    // 0x66336b6  mov qword ptr [rbp+0x620],0
    // 0x66336c1  mov byte ptr [rbp+0x620],1
    // 0x66336c8  mov rbx,[rbp+0x5D0]
    L_0x6633697:;
    zero16(rbp + 0x5E0);
    zero16(rbp + 0x5F0);
    zero16(rbp + 0x600);
    zero16(rbp + 0x610);
    write64(rbp + 0x620, 0);
    rbp[0x620] = 1;
    rbx = read64(rbp + 0x5D0);

    // 0x66336cf..0x66336e0: basic block 54
    // 0x66336cf  lea rcx,[rbp+0x630]
    // 0x66336d6  call 0x87440
    // 0x66336db  test rbx,rbx
    // 0x66336de  je short 0x66336F1
    L_0x66336cf:;
    native::sub_87440(rbp + 0x630);
    if (rbx == 0) goto L_0x66336f1;

    // 0x66336e0..0x66336f1: basic block 55
    // 0x66336e0  mov rax,[rbp+0x5C8]
    // 0x66336e7  mov rcx,rbx
    // 0x66336ea  call qword ptr [0xF99FFA0]
    // 0x66336f0  nop
    L_0x66336e0:;
    rax = read64(rbp + 0x5C8);
    rcx = rbx;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));

    // 0x66336f1..0x66336fe: basic block 56
    // 0x66336f1  mov rax,[rbp+0x5B0]
    // 0x66336f8  cmp rax,0x10
    // 0x66336fc  jb short 0x6633736
    L_0x66336f1:;
    rax = read64(rbp + 0x5B0);
    if (rax < 0x10) goto L_0x6633736;

    // 0x66336fe..0x6633712: basic block 57
    // 0x66336fe  mov rcx,[rbp+0x598]
    // 0x6633705  lea rdx,[rax+1]
    // 0x6633709  cmp rdx,0x1000
    // 0x6633710  jb short 0x6633731
    L_0x66336fe:;
    rcx = read64(rbp + 0x598);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6633731;

    // 0x6633712..0x6633727: basic block 58
    // 0x6633712  mov r8,[rcx-8]
    // 0x6633716  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663371a  sub rcx,r8
    // 0x663371d  cmp rcx,0x20
    // 0x6633721  jae 0x663448B
    L_0x6633712:;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;

    // 0x6633727..0x6633731: basic block 59
    // 0x6633727  add rax,0x28
    // 0x663372b  mov rdx,rax
    // 0x663372e  mov rcx,r8
    L_0x6633727:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x6633731..0x6633736: basic block 60
    // 0x6633731  call 0xE935700
    L_0x6633731:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x6633736..0x663374f: basic block 61
    // 0x6633736  lea rbx,[rbp+0x6B0]
    // 0x663373d  mov rcx,rbx
    // 0x6633740  call 0x87440
    // 0x6633745  cmp qword ptr [rbp+0x680],0
    // 0x663374d  je short 0x6633769
    L_0x6633736:;
    rbx = reinterpret_cast<std::uint64_t>(rbp + 0x6B0);
    native::sub_87440(reinterpret_cast<void*>(rbx));
    if (read64(rbp + 0x680) == 0) goto L_0x6633769;

    // 0x663374f..0x6633769: basic block 62
    // 0x663374f  lea rcx,[rbp+0x680]
    // 0x6633756  lea rdx,[rbp-0x40]
    // 0x663375a  call 0x43C5D0
    // 0x663375f  nop
    // 0x6633760  lea rcx,[rbp-0x40]
    // 0x6633764  call 0x87440
    L_0x663374f:;
    sub_43c5d0(rbp + 0x680, rbp - 0x40);
    native::sub_87440(rbp - 0x40);

    // 0x6633769..0x6633775: basic block 63
    // 0x6633769  mov rcx,[rbp+0x688]
    // 0x6633770  test rcx,rcx
    // 0x6633773  je short 0x6633786
    L_0x6633769:;
    rcx = read64(rbp + 0x688);
    if (rcx == 0) goto L_0x6633786;

    // 0x6633775..0x6633786: basic block 64
    // 0x6633775  mov rax,[rcx]
    // 0x6633778  mov rax,[rax]
    // 0x663377b  mov edx,1
    // 0x6633780  call qword ptr [0xF99FFA0]
    L_0x6633775:;
    {
        void** vtbl = *reinterpret_cast<void***>(rcx);
        reinterpret_cast<void(*)(void*, std::uint32_t)>(vtbl[0])(reinterpret_cast<void*>(rcx), 1);
    }

    // 0x6633786..0x6633792: basic block 65
    // 0x6633786  mov rcx,[rbp+0x680]
    // 0x663378d  test rcx,rcx
    // 0x6633790  je short 0x66337A3
    L_0x6633786:;
    rcx = read64(rbp + 0x680);
    if (rcx == 0) goto L_0x66337a3;

    // 0x6633792..0x66337a3: basic block 66
    // 0x6633792  mov rax,[rcx]
    // 0x6633795  mov rax,[rax]
    // 0x6633798  mov edx,1
    // 0x663379d  call qword ptr [0xF99FFA0]
    L_0x6633792:;
    {
        void** vtbl = *reinterpret_cast<void***>(rcx);
        reinterpret_cast<void(*)(void*, std::uint32_t)>(vtbl[0])(reinterpret_cast<void*>(rcx), 1);
    }

    // 0x66337a3..0x66337b0: basic block 67
    // 0x66337a3  mov rax,[rbp+0x568]
    // 0x66337aa  cmp rax,0x10
    // 0x66337ae  jb short 0x66337E8
    L_0x66337a3:;
    rax = read64(rbp + 0x568);
    if (rax < 0x10) goto L_0x66337e8;

    // 0x66337b0..0x66337c4: basic block 68
    // 0x66337b0  mov rcx,[rbp+0x550]
    // 0x66337b7  lea rdx,[rax+1]
    // 0x66337bb  cmp rdx,0x1000
    // 0x66337c2  jb short 0x66337E3
    L_0x66337b0:;
    rcx = read64(rbp + 0x550);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x66337e3;

    // 0x66337c4..0x66337d9: basic block 69
    // 0x66337c4  mov r8,[rcx-8]
    // 0x66337c8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66337cc  sub rcx,r8
    // 0x66337cf  cmp rcx,0x20
    // 0x66337d3  jae 0x663448B
    L_0x66337c4:;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;

    // 0x66337d9..0x66337e3: basic block 70
    // 0x66337d9  add rax,0x28
    // 0x66337dd  mov rdx,rax
    // 0x66337e0  mov rcx,r8
    L_0x66337d9:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x66337e3..0x66337e8: basic block 71
    // 0x66337e3  call 0xE935700
    L_0x66337e3:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x66337e8..0x663386f: basic block 72
    // 0x66337e8  mov rax,0xC2A8B6DBFF7CA0FE
    // 0x66337f2  mov [rbp+0x510],rax
    // 0x66337f9  lea rax,[0xF81EDF7]
    // 0x6633800  mov [rbp+0x518],rax
    // 0x6633807  mov qword ptr [rbp+0x520],1
    // 0x6633812  mov dword ptr [rbp+0x528],0xAF0
    // 0x663381c  lea rax,[0xAA6D0]
    // 0x6633823  mov [rbp+0x530],rax
    // 0x663382a  lea rax,[0x3AFCB0]
    // 0x6633831  mov [rbp+0x538],rax
    // 0x6633838  lea rax,[rbp+0x510]
    // 0x663383f  mov [rsp+0x20],rax
    // 0x6633844  lea rcx,[rbp+0x5E0]
    // 0x663384b  lea r9,[rbp+0x530]
    // 0x6633852  mov edx,2
    // 0x6633857  mov r8d,0x2D
    // 0x663385d  call 0x3AFBE0
    // 0x6633862  test byte ptr [rbp+0x620],1
    // 0x6633869  jne 0x66338FD
    L_0x66337e8:;
    write64(rbp + 0x510, 0xC2A8B6DBFF7CA0FEULL);
    write64(rbp + 0x518, native::imageBase() + 0xF81EDF7ULL);
    write64(rbp + 0x520, 1);
    write32(rbp + 0x528, 0xAF0);
    write64(rbp + 0x530, native::imageBase() + 0xAA6D0ULL);
    write64(rbp + 0x538, native::imageBase() + 0x3AFCB0ULL);
    sub_3afbe0(rbp + 0x5E0, 2, 0x2D, rbp + 0x530, rbp + 0x510);
    if ((rbp[0x620] & 1) != 0) goto L_0x66338fd;

    // 0x663386f..0x663387b: basic block 73
    // 0x663386f  mov r15,[rbp+0x608]
    // 0x6633876  test r15,r15
    // 0x6633879  je short 0x66338F1
    L_0x663386f:;
    r15 = read64(rbp + 0x608);
    if (r15 == 0) goto L_0x66338f1;

    // 0x663387b..0x663388e: basic block 74
    // 0x663387b  lea r14,[rbp+0x608]
    // 0x6633882  mov rsi,[rbp+0x610]
    // 0x6633889  cmp r15,rsi
    // 0x663388c  je short 0x66338AB
    L_0x663387b:;
    r14 = reinterpret_cast<std::uint64_t>(rbp + 0x608);
    rsi = read64(rbp + 0x610);
    if (r15 == rsi) goto L_0x66338ab;

    // 0x663388e..0x6633890: basic block 75
    // 0x663388e  xchg ax,ax
    L_0x663388e:;

    // 0x6633890..0x66338a4: basic block 76
    // 0x6633890  mov rcx,r14
    // 0x6633893  mov rdx,r15
    // 0x6633896  call 0x9C590
    // 0x663389b  add r15,0x40
    // 0x663389f  cmp r15,rsi
    // 0x66338a2  jne short 0x6633890
    L_0x6633890:;
    native::sub_9c590(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(r15));
    r15 += 0x40;
    if (r15 != rsi) goto L_0x6633890;

    // 0x66338a4..0x66338ab: basic block 77
    // 0x66338a4  mov r15,[rbp+0x608]
    L_0x66338a4:;
    r15 = read64(rbp + 0x608);

    // 0x66338ab..0x66338be: basic block 78
    // 0x66338ab  mov rdx,[rbp+0x618]
    // 0x66338b2  sub rdx,r15
    // 0x66338b5  cmp rdx,0x1000
    // 0x66338bc  jb short 0x66338DA
    L_0x66338ab:;
    rdx = read64(rbp + 0x618);
    rdx -= r15;
    if (rdx < 0x1000) goto L_0x66338da;

    // 0x66338be..0x66338d3: basic block 79
    // 0x66338be  mov rax,[r15-8]
    // 0x66338c2  add r15,0xFFFFFFFFFFFFFFF8
    // 0x66338c6  sub r15,rax
    // 0x66338c9  cmp r15,0x20
    // 0x66338cd  jae 0x663448B
    L_0x66338be:;
    rax = read64(reinterpret_cast<const void*>(r15 - 8));
    r15 += 0xFFFFFFFFFFFFFFF8ULL;
    r15 -= rax;
    if (r15 >= 0x20) goto L_0x663448b;

    // 0x66338d3..0x66338da: basic block 80
    // 0x66338d3  or rdx,0x27
    // 0x66338d7  mov r15,rax
    L_0x66338d3:;
    rdx |= 0x27ULL;
    r15 = rax;

    // 0x66338da..0x66338f1: basic block 81
    // 0x66338da  mov rcx,r15
    // 0x66338dd  call 0xE935700
    // 0x66338e2  xorps xmm0,xmm0
    // 0x66338e5  movups [r14],xmm0
    // 0x66338e9  mov qword ptr [r14+0x10],0
    L_0x66338da:;
    native::sub_e935700(reinterpret_cast<void*>(r15));
    zero16(reinterpret_cast<void*>(r14));
    write64(reinterpret_cast<std::uint8_t*>(r14) + 0x10, 0);

    // 0x66338f1..0x66338fd: basic block 82
    // 0x66338f1  lea rcx,[rbp+0x5F0]
    // 0x66338f8  call 0x9C650
    L_0x66338f1:;
    sub_9c650(rbp + 0x5F0);

    // 0x66338fd..0x66339b0: basic block 83
    // 0x66338fd  mov qword ptr [rbp-0x38],0x1C
    // 0x6633905  mov dword ptr [rbp-0x2C],1
    // 0x663390c  mov qword ptr [rbp-0x20],0
    // 0x6633914  mov qword ptr [rbp-0x10],0xF
    // 0x663391c  mov dword ptr [rbp-8],0
    // 0x6633923  mov byte ptr [rbp-3],0
    // 0x6633927  mov qword ptr [rbp-0x18],0xB
    // 0x663392f  mov rax,0x7478655420796B53
    // 0x6633939  mov [rbp-0x28],rax
    // 0x663393d  mov dword ptr [rbp-0x21],0x65727574
    // 0x6633944  mov rax,0x2000000040
    // 0x663394e  mov [rbp-0x40],rax
    // 0x6633952  mov dword ptr [rbp-0x30],8
    // 0x6633959  mov qword ptr [rbp+0x6B8],0
    // 0x6633964  mov qword ptr [rbp+0x6C0],7
    // 0x663396f  mov qword ptr [rbp+0x6C8],0xF
    // 0x663397a  mov dword ptr [rbp+0x6B0],0x2E796B73
    // 0x6633984  mov dword ptr [rbp+0x6B3],0x676E702E
    // 0x663398e  mov byte ptr [rbp+0x6B7],0
    // 0x6633995  mov qword ptr [rbp+0x408],0
    // 0x66339a0  mov rax,[rbp+0x700]
    // 0x66339a7  mov rcx,[rax+0x38]
    // 0x66339ab  test rcx,rcx
    // 0x66339ae  je short 0x66339CB
    L_0x66338fd:;
    write64(rbp - 0x38, 0x1C);
    write32(rbp - 0x2C, 1);
    write64(rbp - 0x20, 0);
    write64(rbp - 0x10, 0xF);
    write32(rbp - 8, 0);
    *(rbp - 3) = 0;
    write64(rbp - 0x18, 0xB);
    write64(rbp - 0x28, 0x7478655420796B53ULL);
    write32(rbp - 0x21, 0x65727574U);
    write64(rbp - 0x40, 0x2000000040ULL);
    write32(rbp - 0x30, 8);
    write64(rbp + 0x6B8, 0);
    write64(rbp + 0x6C0, 7);
    write64(rbp + 0x6C8, 0xF);
    write32(rbp + 0x6B0, 0x2E796B73U);
    write32(rbp + 0x6B3, 0x676E702EU);
    rbp[0x6B7] = 0;
    write64(rbp + 0x408, 0);
    rax = read64(rbp + 0x700);
    rcx = read64(reinterpret_cast<const std::uint8_t*>(rax) + 0x38);
    if (rcx == 0) goto L_0x66339cb;

    // 0x66339b0..0x66339cb: basic block 84
    // 0x66339b0  mov rax,[rcx]
    // 0x66339b3  mov rax,[rax]
    // 0x66339b6  lea rdx,[rbp+0x3D0]
    // 0x66339bd  call qword ptr [0xF99FFA0]
    // 0x66339c3  nop
    // 0x66339c4  mov [rbp+0x408],rax
    L_0x66339b0:;
    {
        void** vtbl = *reinterpret_cast<void***>(rcx);
        rax = reinterpret_cast<std::uint64_t(*)(void*, void*)>(vtbl[0])(reinterpret_cast<void*>(rcx), rbp + 0x3D0);
        write64(rbp + 0x408, rax);
    }

    // 0x66339cb..0x6633a0b: basic block 85
    // 0x66339cb  mov [rsp+0x28],rdi
    // 0x66339d0  mov [rsp+0x20],rbx
    // 0x66339d5  mov dword ptr [rsp+0x30],0
    // 0x66339dd  lea rdx,[rbp+0x3D0]
    // 0x66339e4  lea r8,[rbp+0x690]
    // 0x66339eb  mov rcx,[rbp+0x6F8]
    // 0x66339f2  mov r9d,0x3D
    // 0x66339f8  call 0x668A700
    // 0x66339fd  nop
    // 0x66339fe  mov rax,[rbp+0x6C8]
    // 0x6633a05  cmp rax,0x10
    // 0x6633a09  jb short 0x6633A43
    L_0x66339cb:;
    sub_668a700(reinterpret_cast<sub_668a700_rcx*>(read64(rbp + 0x6F8)),
                rbp + 0x3D0, rbp + 0x690, 0x3D, rbx, rdi, 0);
    rax = read64(rbp + 0x6C8);
    if (rax < 0x10) goto L_0x6633a43;

    // 0x6633a0b..0x6633a1f: basic block 86
    // 0x6633a0b  mov rcx,[rbp+0x6B0]
    // 0x6633a12  lea rdx,[rax+1]
    // 0x6633a16  cmp rdx,0x1000
    // 0x6633a1d  jb short 0x6633A3E
    L_0x6633a0b:;
    rcx = read64(rbp + 0x6B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6633a3e;

    // 0x6633a1f..0x6633a34: basic block 87
    // 0x6633a1f  mov r8,[rcx-8]
    // 0x6633a23  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633a27  sub rcx,r8
    // 0x6633a2a  cmp rcx,0x20
    // 0x6633a2e  jae 0x663448B
    L_0x6633a1f:;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;

    // 0x6633a34..0x6633a3e: basic block 88
    // 0x6633a34  add rax,0x28
    // 0x6633a38  mov rdx,rax
    // 0x6633a3b  mov rcx,r8
    L_0x6633a34:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x6633a3e..0x6633a43: basic block 89
    // 0x6633a3e  call 0xE935700
    L_0x6633a3e:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x6633a43..0x6633af6: basic block 90
    // 0x6633a43  xorps xmm0,xmm0
    // 0x6633a46  movaps [rbp-0x40],xmm0
    // 0x6633a4a  mov dword ptr [rbp-0x30],1
    // 0x6633a51  mov dword ptr [rbp-0x2C],1
    // 0x6633a58  lea rcx,[rbp-0x28]
    // 0x6633a5c  movups [rbp-0x28],xmm0
    // 0x6633a60  mov qword ptr [rbp-0x18],0
    // 0x6633a68  mov qword ptr [rbp-0x10],0xF
    // 0x6633a70  mov dword ptr [rbp-8],0
    // 0x6633a77  mov byte ptr [rbp-3],0
    // 0x6633a7b  lea r9,[0xF5C6F3B]
    // 0x6633a82  mov edx,0x10
    // 0x6633a87  call 0x9D6D0
    // 0x6633a8c  nop
    // 0x6633a8d  mov [rbp-0x40],r12
    // 0x6633a91  mov dword ptr [rbp-0x38],0x3D
    // 0x6633a98  mov dword ptr [rbp-0x30],0x40
    // 0x6633a9f  mov qword ptr [rbp+0x6B8],0
    // 0x6633aaa  mov qword ptr [rbp+0x6C0],0xC
    // 0x6633ab5  mov qword ptr [rbp+0x6C8],0xF
    // 0x6633ac0  mov rax,0x7363697473756163
    // 0x6633aca  mov [rbp+0x6B0],rax
    // 0x6633ad1  mov dword ptr [rbp+0x6B8],0x676E702E
    // 0x6633adb  mov qword ptr [rbp+0x448],0
    // 0x6633ae6  mov rax,[rbp+0x700]
    // 0x6633aed  mov rcx,[rax+0x38]
    // 0x6633af1  test rcx,rcx
    // 0x6633af4  je short 0x6633B11
    L_0x6633a43:;
    zero16(rbp - 0x40);
    write32(rbp - 0x30, 1);
    write32(rbp - 0x2C, 1);
    zero16(rbp - 0x28);
    write64(rbp - 0x18, 0);
    write64(rbp - 0x10, 0xF);
    write32(rbp - 8, 0);
    *(rbp - 3) = 0;
    sub_9d6d0(rbp - 0x28, 0x10, nullptr, reinterpret_cast<const void*>(native::imageBase() + 0xF5C6F3BULL));
    write64(rbp - 0x40, r12);
    write32(rbp - 0x38, 0x3D);
    write32(rbp - 0x30, 0x40);
    write64(rbp + 0x6B8, 0);
    write64(rbp + 0x6C0, 0xC);
    write64(rbp + 0x6C8, 0xF);
    write64(rbp + 0x6B0, 0x7363697473756163ULL);
    write32(rbp + 0x6B8, 0x676E702EU);
    write64(rbp + 0x448, 0);
    rax = read64(rbp + 0x700);
    rcx = read64(reinterpret_cast<const std::uint8_t*>(rax) + 0x38);
    if (rcx == 0) goto L_0x6633b11;

    // 0x6633af6..0x6633b11: basic block 91
    // 0x6633af6  mov rax,[rcx]
    // 0x6633af9  mov rax,[rax]
    // 0x6633afc  lea rdx,[rbp+0x410]
    // 0x6633b03  call qword ptr [0xF99FFA0]
    // 0x6633b09  nop
    // 0x6633b0a  mov [rbp+0x448],rax
    L_0x6633af6:;
    {
        void** vtbl = *reinterpret_cast<void***>(rcx);
        rax = reinterpret_cast<std::uint64_t(*)(void*, void*)>(vtbl[0])(reinterpret_cast<void*>(rcx), rbp + 0x410);
        write64(rbp + 0x448, rax);
    }

    // 0x6633b11..0x6633b51: basic block 92
    // 0x6633b11  mov [rsp+0x28],rdi
    // 0x6633b16  mov [rsp+0x20],rbx
    // 0x6633b1b  mov dword ptr [rsp+0x30],1
    // 0x6633b23  lea rdx,[rbp+0x410]
    // 0x6633b2a  lea r8,[rbp+0x690]
    // 0x6633b31  mov rcx,[rbp+0x6F8]
    // 0x6633b38  mov r9d,0x3E
    // 0x6633b3e  call 0x668A700
    // 0x6633b43  nop
    // 0x6633b44  mov rax,[rbp+0x6C8]
    // 0x6633b4b  cmp rax,0x10
    // 0x6633b4f  jb short 0x6633B89
    L_0x6633b11:;
    sub_668a700(reinterpret_cast<sub_668a700_rcx*>(read64(rbp + 0x6F8)),
                rbp + 0x410, rbp + 0x690, 0x3E, rbx, rdi, 1);
    rax = read64(rbp + 0x6C8);
    if (rax < 0x10) goto L_0x6633b89;

    // 0x6633b51..0x6633b65: basic block 93
    // 0x6633b51  mov rcx,[rbp+0x6B0]
    // 0x6633b58  lea rdx,[rax+1]
    // 0x6633b5c  cmp rdx,0x1000
    // 0x6633b63  jb short 0x6633B84
    L_0x6633b51:;
    rcx = read64(rbp + 0x6B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6633b84;

    // 0x6633b65..0x6633b7a: basic block 94
    // 0x6633b65  mov r8,[rcx-8]
    // 0x6633b69  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633b6d  sub rcx,r8
    // 0x6633b70  cmp rcx,0x20
    // 0x6633b74  jae 0x663448B
    L_0x6633b65:;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;

    // 0x6633b7a..0x6633b84: basic block 95
    // 0x6633b7a  add rax,0x28
    // 0x6633b7e  mov rdx,rax
    // 0x6633b81  mov rcx,r8
    L_0x6633b7a:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x6633b84..0x6633b89: basic block 96
    // 0x6633b84  call 0xE935700
    L_0x6633b84:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x6633b89..0x6633b93: basic block 97
    // 0x6633b89  mov rax,[rbp-0x10]
    // 0x6633b8d  cmp rax,0x10
    // 0x6633b91  jb short 0x6633BC8
    L_0x6633b89:;
    rax = read64(rbp - 0x10);
    if (rax < 0x10) goto L_0x6633bc8;

    // 0x6633b93..0x6633ba4: basic block 98
    // 0x6633b93  mov rcx,[rbp-0x28]
    // 0x6633b97  lea rdx,[rax+1]
    // 0x6633b9b  cmp rdx,0x1000
    // 0x6633ba2  jb short 0x6633BC3
    L_0x6633b93:;
    rcx = read64(rbp - 0x28);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6633bc3;

    // 0x6633ba4..0x6633bb9: basic block 99
    // 0x6633ba4  mov r8,[rcx-8]
    // 0x6633ba8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633bac  sub rcx,r8
    // 0x6633baf  cmp rcx,0x20
    // 0x6633bb3  jae 0x663448B
    L_0x6633ba4:;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;

    // 0x6633bb9..0x6633bc3: basic block 100
    // 0x6633bb9  add rax,0x28
    // 0x6633bbd  mov rdx,rax
    // 0x6633bc0  mov rcx,r8
    L_0x6633bb9:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x6633bc3..0x6633bc8: basic block 101
    // 0x6633bc3  call 0xE935700
    L_0x6633bc3:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x6633bc8..0x6633c81: basic block 102
    // 0x6633bc8  mov qword ptr [rbp-0x38],0x1C
    // 0x6633bd0  mov dword ptr [rbp-0x30],1
    // 0x6633bd7  mov dword ptr [rbp-0x2C],1
    // 0x6633bde  mov qword ptr [rbp-0x20],0
    // 0x6633be6  mov qword ptr [rbp-0x10],0xF
    // 0x6633bee  mov dword ptr [rbp-8],0
    // 0x6633bf5  mov byte ptr [rbp-3],0
    // 0x6633bf9  mov qword ptr [rbp-0x18],0xE
    // 0x6633c01  mov rax,0x5420796C62626957
    // 0x6633c0b  mov [rbp-0x28],rax
    // 0x6633c0f  mov rax,0x6572757478655420
    // 0x6633c19  mov [rbp-0x22],rax
    // 0x6633c1d  mov rax,0x8000000080
    // 0x6633c27  mov [rbp-0x40],rax
    // 0x6633c2b  mov qword ptr [rbp+0x6B8],0
    // 0x6633c36  mov qword ptr [rbp+0x6C0],0xA
    // 0x6633c41  mov qword ptr [rbp+0x6C8],0xF
    // 0x6633c4c  mov rax,0x702E796C62626977
    // 0x6633c56  mov [rbp+0x6B0],rax
    // 0x6633c5d  mov word ptr [rbp+0x6B8],0x676E
    // 0x6633c66  mov qword ptr [rbp+0x488],0
    // 0x6633c71  mov rax,[rbp+0x700]
    // 0x6633c78  mov rcx,[rax+0x38]
    // 0x6633c7c  test rcx,rcx
    // 0x6633c7f  je short 0x6633C9C
    L_0x6633bc8:;
    write64(rbp - 0x38, 0x1C);
    write32(rbp - 0x30, 1);
    write32(rbp - 0x2C, 1);
    write64(rbp - 0x20, 0);
    write64(rbp - 0x10, 0xF);
    write32(rbp - 8, 0);
    *(rbp - 3) = 0;
    write64(rbp - 0x18, 0xE);
    write64(rbp - 0x28, 0x5420796C62626957ULL);
    write64(rbp - 0x22, 0x6572757478655420ULL);
    write64(rbp - 0x40, 0x8000000080ULL);
    write64(rbp + 0x6B8, 0);
    write64(rbp + 0x6C0, 0xA);
    write64(rbp + 0x6C8, 0xF);
    write64(rbp + 0x6B0, 0x702E796C62626977ULL);
    write16(rbp + 0x6B8, 0x676EU);
    write64(rbp + 0x488, 0);
    rax = read64(rbp + 0x700);
    rcx = read64(reinterpret_cast<const std::uint8_t*>(rax) + 0x38);
    if (rcx == 0) goto L_0x6633c9c;

    // 0x6633c81..0x6633c9c: basic block 103
    // 0x6633c81  mov rax,[rcx]
    // 0x6633c84  mov rax,[rax]
    // 0x6633c87  lea rdx,[rbp+0x450]
    // 0x6633c8e  call qword ptr [0xF99FFA0]
    // 0x6633c94  nop
    // 0x6633c95  mov [rbp+0x488],rax
    L_0x6633c81:;
    {
        void** vtbl = *reinterpret_cast<void***>(rcx);
        rax = reinterpret_cast<std::uint64_t(*)(void*, void*)>(vtbl[0])(reinterpret_cast<void*>(rcx), rbp + 0x450);
        write64(rbp + 0x488, rax);
    }

    // 0x6633c9c..0x6633cdc: basic block 104
    // 0x6633c9c  mov [rsp+0x28],rdi
    // 0x6633ca1  mov [rsp+0x20],rbx
    // 0x6633ca6  mov dword ptr [rsp+0x30],0
    // 0x6633cae  lea rdx,[rbp+0x450]
    // 0x6633cb5  lea r8,[rbp+0x690]
    // 0x6633cbc  mov rcx,[rbp+0x6F8]
    // 0x6633cc3  mov r9d,0x3F
    // 0x6633cc9  call 0x668A700
    // 0x6633cce  nop
    // 0x6633ccf  mov rax,[rbp+0x6C8]
    // 0x6633cd6  cmp rax,0x10
    // 0x6633cda  jb short 0x6633D14
    // -> if ? <u 0x10 goto L_0x6633d14
    // -> if ? >=u 0x10 goto L_0x6633cdc
    L_0x6633c9c:;
    sub_668a700(reinterpret_cast<sub_668a700_rcx*>(read64(rbp + 0x6F8)),
                rbp + 0x450, rbp + 0x690, 0x3F, rbx, rdi, 0);
    rax = read64(rbp + 0x6C8);
    if (rax < 0x10) goto L_0x6633d14;

    // 0x6633cdc..0x6633cf0: basic block 105
    // 0x6633cdc  mov rcx,[rbp+0x6B0]
    // 0x6633ce3  lea rdx,[rax+1]
    // 0x6633ce7  cmp rdx,0x1000
    // 0x6633cee  jb short 0x6633D0F
    // -> if ? <u 0x1000 goto L_0x6633d0f
    // -> if ? >=u 0x1000 goto L_0x6633cf0
    L_0x6633cdc:;
    rcx = read64(rbp + 0x6B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6633d0f;

    // 0x6633cf0..0x6633d05: basic block 106
    // 0x6633cf0  mov r8,[rcx-8]
    // 0x6633cf4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633cf8  sub rcx,r8
    // 0x6633cfb  cmp rcx,0x20
    // 0x6633cff  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x6633d05
    L_0x6633cf0:;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;

    // 0x6633d05..0x6633d0f: basic block 107
    // 0x6633d05  add rax,0x28
    // 0x6633d09  mov rdx,rax
    // 0x6633d0c  mov rcx,r8
    // -> if fallthrough goto L_0x6633d0f
    L_0x6633d05:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x6633d0f..0x6633d14: basic block 108
    // 0x6633d0f  call 0xE935700
    // -> if fallthrough goto L_0x6633d14
    L_0x6633d0f:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x6633d14..0x6633dc4: basic block 109
    // 0x6633d14  xorps xmm0,xmm0
    // 0x6633d17  movaps [rbp-0x40],xmm0
    // 0x6633d1b  mov dword ptr [rbp-0x30],1
    // 0x6633d22  mov dword ptr [rbp-0x2C],1
    // 0x6633d29  lea rcx,[rbp-0x28]
    // 0x6633d2d  movups [rbp-0x28],xmm0
    // 0x6633d31  mov qword ptr [rbp-0x18],0
    // 0x6633d39  mov qword ptr [rbp-0x10],0xF
    // 0x6633d41  mov dword ptr [rbp-8],0
    // 0x6633d48  mov byte ptr [rbp-3],0
    // 0x6633d4c  mov byte ptr [rbp-0x34],2
    // 0x6633d50  lea r9,[0xF5C6F25]
    // 0x6633d57  mov edx,0x15
    // 0x6633d5c  call 0x9D6D0
    // 0x6633d61  nop
    // 0x6633d62  mov [rbp-0x40],r12
    // 0x6633d66  mov dword ptr [rbp-0x38],0x1C
    // 0x6633d6d  mov qword ptr [rbp+0x6B8],0
    // 0x6633d78  mov qword ptr [rbp+0x6C0],0xB
    // 0x6633d83  mov qword ptr [rbp+0x6C8],0xF
    // 0x6633d8e  mov rax,0x2E6E5F7265746177
    // 0x6633d98  mov [rbp+0x6B0],rax
    // 0x6633d9f  mov dword ptr [rbp+0x6B7],0x6167742E
    // 0x6633da9  mov qword ptr [rbp+0x4C8],0
    // 0x6633db4  mov rax,[rbp+0x700]
    // 0x6633dbb  mov rcx,[rax+0x38]
    // 0x6633dbf  test rcx,rcx
    // 0x6633dc2  je short 0x6633DDF
    // -> if ? == 0 goto L_0x6633ddf
    // -> if ? != 0 goto L_0x6633dc4
    L_0x6633d14:;
    zero16(rbp - 0x40);
    write32(rbp - 0x30, 1);
    write32(rbp - 0x2C, 1);
    zero16(rbp - 0x28);
    write64(rbp - 0x18, 0);
    write64(rbp - 0x10, 0xF);
    write32(rbp - 8, 0);
    *(rbp - 3) = 0;
    *(rbp - 0x34) = 2;
    sub_9d6d0(rbp - 0x28, 0x15, nullptr, reinterpret_cast<const void*>(native::imageBase() + 0xF5C6F25ULL));
    write64(rbp - 0x40, r12);
    write32(rbp - 0x38, 0x1C);
    write64(rbp + 0x6B8, 0);
    write64(rbp + 0x6C0, 0xB);
    write64(rbp + 0x6C8, 0xF);
    write64(rbp + 0x6B0, 0x2E6E5F7265746177ULL);
    write32(rbp + 0x6B7, 0x6167742E);
    write64(rbp + 0x4C8, 0);
    rax = read64(rbp + 0x700);
    rcx = read64(reinterpret_cast<const std::uint8_t*>(rax) + 0x38);
    if (rcx == 0) goto L_0x6633ddf;

    // 0x6633dc4..0x6633ddf: basic block 110
    // 0x6633dc4  mov rax,[rcx]
    // 0x6633dc7  mov rax,[rax]
    // 0x6633dca  lea rdx,[rbp+0x490]
    // 0x6633dd1  call qword ptr [0xF99FFA0]
    // 0x6633dd7  nop
    // 0x6633dd8  mov [rbp+0x4C8],rax
    // -> if fallthrough goto L_0x6633ddf
    L_0x6633dc4:;
    {
        void** vtbl = *reinterpret_cast<void***>(rcx);
        rax = reinterpret_cast<std::uint64_t(*)(void*, void*)>(vtbl[0])(reinterpret_cast<void*>(rcx), rbp + 0x490);
        write64(rbp + 0x4C8, rax);
    }

    // 0x6633ddf..0x6633e22: basic block 111
    // 0x6633ddf  mov [rsp+0x28],rdi
    // 0x6633de4  mov [rsp+0x20],rbx
    // 0x6633de9  mov dword ptr [rsp+0x30],0
    // 0x6633df1  lea rdx,[rbp+0x490]
    // 0x6633df8  lea rdi,[rbp+0x690]
    // 0x6633dff  mov rcx,[rbp+0x6F8]
    // 0x6633e06  mov r8,rdi
    // 0x6633e09  mov r9d,0x40
    // 0x6633e0f  call 0x668A700
    // 0x6633e14  nop
    // 0x6633e15  mov rax,[rbp+0x6C8]
    // 0x6633e1c  cmp rax,0x10
    // 0x6633e20  jb short 0x6633E5A
    // -> if ? <u 0x10 goto L_0x6633e5a
    // -> if ? >=u 0x10 goto L_0x6633e22
    L_0x6633ddf:;
    {
        std::uint64_t saved_rdi = rdi;
        rdi = reinterpret_cast<std::uint64_t>(rbp + 0x690);
        sub_668a700(reinterpret_cast<sub_668a700_rcx*>(read64(rbp + 0x6F8)),
                    rbp + 0x490, reinterpret_cast<void*>(rdi), 0x40, rbx, saved_rdi, 0);
    }
    rax = read64(rbp + 0x6C8);
    if (rax < 0x10) goto L_0x6633e5a;

    // 0x6633e22..0x6633e36: basic block 112
    // 0x6633e22  mov rcx,[rbp+0x6B0]
    // 0x6633e29  lea rdx,[rax+1]
    // 0x6633e2d  cmp rdx,0x1000
    // 0x6633e34  jb short 0x6633E55
    // -> if ? <u 0x1000 goto L_0x6633e55
    // -> if ? >=u 0x1000 goto L_0x6633e36
    L_0x6633e22:;
    rcx = read64(rbp + 0x6B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6633e55;

    // 0x6633e36..0x6633e4b: basic block 113
    // 0x6633e36  mov r8,[rcx-8]
    // 0x6633e3a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633e3e  sub rcx,r8
    // 0x6633e41  cmp rcx,0x20
    // 0x6633e45  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x6633e4b
    L_0x6633e36:;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;

    // 0x6633e4b..0x6633e55: basic block 114
    // 0x6633e4b  add rax,0x28
    // 0x6633e4f  mov rdx,rax
    // 0x6633e52  mov rcx,r8
    // -> if fallthrough goto L_0x6633e55
    L_0x6633e4b:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x6633e55..0x6633e5a: basic block 115
    // 0x6633e55  call 0xE935700
    // -> if fallthrough goto L_0x6633e5a
    L_0x6633e55:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x6633e5a..0x6633e64: basic block 116
    // 0x6633e5a  mov rax,[rbp-0x10]
    // 0x6633e5e  cmp rax,0x10
    // 0x6633e62  jb short 0x6633E99
    // -> if ? <u 0x10 goto L_0x6633e99
    // -> if ? >=u 0x10 goto L_0x6633e64
    L_0x6633e5a:;
    rax = read64(rbp - 0x10);
    if (rax < 0x10) goto L_0x6633e99;

    // 0x6633e64..0x6633e75: basic block 117
    // 0x6633e64  mov rcx,[rbp-0x28]
    // 0x6633e68  lea rdx,[rax+1]
    // 0x6633e6c  cmp rdx,0x1000
    // 0x6633e73  jb short 0x6633E94
    // -> if ? <u 0x1000 goto L_0x6633e94
    // -> if ? >=u 0x1000 goto L_0x6633e75
    L_0x6633e64:;
    rcx = read64(rbp - 0x28);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6633e94;

    // 0x6633e75..0x6633e8a: basic block 118
    // 0x6633e75  mov r8,[rcx-8]
    // 0x6633e79  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6633e7d  sub rcx,r8
    // 0x6633e80  cmp rcx,0x20
    // 0x6633e84  jae 0x663448B
    // -> if ? >=u 0x20 goto L_0x663448b
    // -> if ? <u 0x20 goto L_0x6633e8a
    L_0x6633e75:;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;

    // 0x6633e8a..0x6633e94: basic block 119
    // 0x6633e8a  add rax,0x28
    // 0x6633e8e  mov rdx,rax
    // 0x6633e91  mov rcx,r8
    // -> if fallthrough goto L_0x6633e94
    L_0x6633e8a:;
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0x6633e94..0x6633e99: basic block
    // 0x6633e94  call 0xE935700
    L_0x6633e94:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x6633e99..0x6633eb1: basic block
    // 0x6633e99  mov rax,[rbp+0x6A0]
    // 0x6633ea0  cmp qword ptr [rbp+0x6A8],0x10
    // 0x6633ea8  jb short 0x6633EB1
    // 0x6633eaa  mov rdi,[rbp+0x690]
    L_0x6633e99:;
    rax = read64(rbp + 0x6A0);
    if (read64(rbp + 0x6A8) < 0x10) goto L_0x6633eb1;
    rdi = read64(rbp + 0x690);

    // 0x6633eb1..0x6633ef5: basic block
    // 0x6633eb1  mov [rbp+0x6B0],rdi
    // 0x6633eb8  mov [rbp+0x6B8],rax
    // 0x6633ebf  lea rax,[0xF5B2AE6]
    // 0x6633ec6  mov [rbp+0x6C0],rax
    // 0x6633ecd  mov qword ptr [rbp+0x6C8],0x12
    // 0x6633ed8  lea rcx,[rbp-0x40]
    // 0x6633edc  lea rbx,[rbp+0x6B0]
    // 0x6633ee3  mov r8d,2
    // 0x6633ee9  mov rdx,rbx
    // 0x6633eec  mov r9b,0x2F
    // 0x6633eef  call 0xB1B70
    // 0x6633ef5  mov rdi,[rbp+0x3C0]
    // 0x6633efc  xorps xmm0,xmm0
    // 0x6633eff  movaps [rbp+0x6B0],xmm0
    // 0x6633f06  movaps [rbp+0x6C0],xmm0
    // 0x6633f0d  test rdi,rdi
    // 0x6633f10  js 0x66344F4
    // 0x6633f16  mov esi,0xF
    // 0x6633f1b  cmp rdi,0x10
    // 0x6633f1f  jb short 0x6633F98
    L_0x6633eb1:;
    write64(rbp + 0x6B0, rdi);
    write64(rbp + 0x6B8, rax);
    write64(rbp + 0x6C0, native::imageBase() + 0xF5B2AE6ULL);
    write64(rbp + 0x6C8, 0x12);
    rcx = reinterpret_cast<std::uint64_t>(rbp - 0x40);
    rbx = reinterpret_cast<std::uint64_t>(rbp + 0x6B0);
    r8 = 2;
    rdx = rbx;
    r9 = 0x2F;
    sub_b1b70(reinterpret_cast<void*>(rcx), reinterpret_cast<const Elem*>(rdx), r8, static_cast<std::uint8_t>(r9));
    rdi = read64(rbp + 0x3C0);
    zero16(rbp + 0x6B0);
    zero16(rbp + 0x6C0);
    if (static_cast<std::int64_t>(rdi) < 0) goto L_0x66344f4;
    rsi = 0xF;
    if (rdi < 0x10) goto L_0x6633f98;

    // 0x6633f21..0x6633f4c: basic block
    // 0x6633f21  mov rdx,rdi
    // 0x6633f24  or rdx,0xF
    // 0x6633f28  cmp rdx,0x17
    // 0x6633f2c  mov esi,0x16
    // 0x6633f31  cmovae rsi,rdx
    // 0x6633f35  mov rcx,[0x1233E1A8]
    // 0x6633f3c  mov rax,[rcx]
    // 0x6633f3f  mov rax,[rax+8]
    // 0x6633f43  cmp rdx,0xFFF
    // 0x6633f4a  jb short 0x6633F77
    rdx = rdi;
    rdx |= 0xF;
    rsi = (rdx >= 0x17) ? rdx : 0x16;
    if (rdx < 0xFFF) goto L_0x6633f77;

    // 0x6633f4c..0x6633f66: basic block
    // 0x6633f4c  lea r14,[rsi+0x28]
    // 0x6633f50  mov rdx,r14
    // 0x6633f53  call qword ptr [0xF99FFA0]
    // 0x6633f5a  mov rbx,rax
    // 0x6633f5d  test rax,rax
    // 0x6633f60  je 0x663444B
    L_0x6633f4c:;
    r14 = rsi + 0x28;
    {
        using AllocFn = void* (*)(void*, std::size_t);
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<AllocFn>(vtbl[1]);
        rbx = reinterpret_cast<std::uint64_t>(fn(alloc_obj, r14));
        if (rbx == 0) goto L_0x663444b;
    }
    // 0x6633f66..0x6633f75: basic block
    // 0x6633f66  mov rax,rbx
    // 0x6633f69  add rbx,0x27
    // 0x6633f6d  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x6633f71  mov [rbx-8],rax
    // 0x6633f75  jmp short 0x6633F91
    L_0x6633f66:;
    rax = rbx;
    rbx = (rbx + 0x27) & 0xFFFFFFFFFFFFFFE0ULL;
    write64(reinterpret_cast<void*>(rbx - 8), rax);
    goto L_0x6633f91;

    // 0x6633f77..0x6633f91: basic block
    // 0x6633f77  lea r14,[rsi+1]
    // 0x6633f7b  mov rdx,r14
    // 0x6633f7e  call qword ptr [0xF99FFA0]
    // 0x6633f85  mov rbx,rax
    // 0x6633f88  test rax,rax
    // 0x6633f8b  je 0x6634459
    L_0x6633f77:;
    r14 = rsi + 1;
    {
        using AllocFn = void* (*)(void*, std::size_t);
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<AllocFn>(vtbl[1]);
        rbx = reinterpret_cast<std::uint64_t>(fn(alloc_obj, r14));
        if (rbx == 0) goto L_0x6634459;
    }

    // 0x6633f91..0x6633f98: basic block
    // 0x6633f91  mov [rbp+0x6B0],rbx
    L_0x6633f91:;
    write64(rbp + 0x6B0, rbx);

    // 0x6633f98..0x6633fe4: basic block
    // 0x6633f98  mov [rbp+0x6C0],rdi
    // 0x6633f9f  mov [rbp+0x6C8],rsi
    // 0x6633fa6  lea rdx,[rbp-0x40]
    // 0x6633faa  mov rcx,rbx
    // 0x6633fad  mov r8,rdi
    // 0x6633fb0  call 0xEEC6EC0
    // 0x6633fb5  mov byte ptr [rbx+rdi],0
    // 0x6633fb9  xorps xmm0,xmm0
    // 0x6633fbc  movaps [rbp-0x30],xmm0
    // 0x6633fc0  movaps [rbp-0x40],xmm0
    // 0x6633fc4  mov rcx,[0x1233E1A8]
    // 0x6633fcb  mov rax,[rcx]
    // 0x6633fce  mov rax,[rax+8]
    // 0x6633fd2  mov edx,0x20
    // 0x6633fd7  call qword ptr [0xF99FFA0]
    // 0x6633fde  mov rdi,rax
    // 0x6633fe1  test rax,rax
    // 0x6633fe4  je 0x663440A
    L_0x6633f98:;
    write64(rbp + 0x6C0, rdi);
    write64(rbp + 0x6C8, rsi);
    rdx = reinterpret_cast<std::uint64_t>(rbp - 0x40);
    rcx = rbx;
    r8 = rdi;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    *(reinterpret_cast<std::uint8_t*>(rbx) + rdi) = 0;
    zero16(rbp - 0x30);
    zero16(rbp - 0x40);
    {
        using AllocFn = void* (*)(void*, std::size_t);
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<AllocFn>(vtbl[1]);
        rdi = reinterpret_cast<std::uint64_t>(fn(alloc_obj, 0x20));
        if (rdi == 0) goto L_0x663440a;
    }

    // 0x6633fea..0x663404a: basic block
    // 0x6633fea  mov [rbp-0x40],rdi
    // 0x6633fee  mov qword ptr [rbp-0x30],0x13
    // 0x6633ff6  mov qword ptr [rbp-0x28],0x1F
    // 0x6633ffe  movups xmm0,[0xF5C6FC2]
    // 0x6634005  movups [rdi],xmm0
    // 0x6634008  mov dword ptr [rdi+0xF],0x65727574
    // 0x663400f  mov byte ptr [rdi+0x13],0
    // 0x6634013  mov rax,[rbp+0x700]
    // 0x663401a  mov rcx,[rax+0x38]
    // 0x663401e  test rcx,rcx
    // 0x6634021  je 0x66344FA
    // 0x6634027  mov rax,[rcx]
    // 0x663402a  mov rax,[rax+0x10]
    // 0x663402e  lea rdi,[rbp+0x630]
    // 0x6634035  lea r8,[rbp-0x40]
    // 0x6634039  lea r9,[rbp+0x6B0]
    // 0x6634040  mov rdx,rdi
    // 0x6634043  call qword ptr [0xF99FFA0]
    L_0x6633fea:;
    write64(rbp - 0x40, rdi);
    write64(rbp - 0x30, 0x13);
    write64(rbp - 0x28, 0x1F);
    copy16(reinterpret_cast<void*>(rdi), reinterpret_cast<const void*>(native::imageBase() + 0xF5C6FC2ULL));
    write32(reinterpret_cast<std::uint8_t*>(rdi) + 0xF, 0x65727574);
    *(reinterpret_cast<std::uint8_t*>(rdi) + 0x13) = 0;
    rax = read64(rbp + 0x700);
    rcx = read64(reinterpret_cast<const std::uint8_t*>(rax) + 0x38);
    if (rcx == 0) goto L_0x66344fa;
    rdi = reinterpret_cast<std::uint64_t>(rbp + 0x630);
    r8 = reinterpret_cast<std::uint64_t>(rbp - 0x40);
    r9 = reinterpret_cast<std::uint64_t>(rbp + 0x6B0);
    rdx = rdi;
    {
        void** vtbl = *reinterpret_cast<void***>(rcx);
        reinterpret_cast<void(*)(void*, void*, void*, void*)>(vtbl[2])(
            reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
            reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

    // 0x663404a..0x6634089: basic block
    // 0x663404a  mov rax,[rbp-0x28]
    // 0x663404e  cmp rax,0x10
    // 0x6634052  jb short 0x6634089
    // 0x6634054  mov rcx,[rbp-0x40]
    // 0x6634058  lea rdx,[rax+1]
    // 0x663405c  cmp rdx,0x1000
    // 0x6634063  jb short 0x6634084
    // 0x6634065  mov r8,[rcx-8]
    // 0x6634069  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663406d  sub rcx,r8
    // 0x6634070  cmp rcx,0x20
    // 0x6634074  jae 0x663448B
    // 0x663407a  add rax,0x28
    // 0x663407e  mov rdx,rax
    // 0x6634081  mov rcx,r8
    // 0x6634084  call 0xE935700
    rax = read64(rbp - 0x28);
    if (rax < 0x10) goto L_0x6634089;
    rcx = read64(rbp - 0x40);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6634084;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    L_0x6634084:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x6634089..0x66340c6: basic block
    // 0x6634089  mov rax,[rbp+0x640]
    // 0x6634090  test rax,rax
    // 0x6634093  je 0x66341C9
    // 0x6634099  xorps xmm0,xmm0
    // 0x663409c  movaps [rbp-0x40],xmm0
    // 0x66340a0  mov word ptr [rbp-0x30],0
    // 0x66340a6  lea rcx,[0x3C7B10]
    // 0x66340ad  mov [rbp-0x28],rcx
    // 0x66340b1  movaps [rbp-0x20],xmm0
    // 0x66340b5  cmp qword ptr [rbp+0x648],0x10
    // 0x66340bd  jb short 0x66340C6
    // 0x66340bf  mov rdi,[rbp+0x630]
    L_0x6634089:;
    rax = read64(rbp + 0x640);
    if (rax == 0) goto L_0x66341c9;
    zero16(rbp - 0x40);
    write16(rbp - 0x30, 0);
    write64(rbp - 0x28, native::imageBase() + 0x3C7B10ULL);
    zero16(rbp - 0x20);
    if (read64(rbp + 0x648) >= 0x10) rdi = read64(rbp + 0x630);

    // 0x66340c6..0x66340e7: basic block
    // 0x66340c6  mov [rsp+0x20],rax
    // 0x66340cb  mov byte ptr [rsp+0x28],0
    // 0x66340d0  lea rcx,[rbp+0x5E0]
    // 0x66340d7  lea rdx,[rbp-0x40]
    // 0x66340db  xor r8d,r8d
    // 0x66340de  mov r9,rdi
    // 0x66340e1  call 0x1994F90
    L_0x66340c6:;
    reinterpret_cast<void*(*)(void*, const void*, std::uint32_t, const void*, std::uint64_t, std::uint8_t)>(&sub_1994f90)(
        reinterpret_cast<void*>(rbp + 0x5E0), reinterpret_cast<const void*>(rbp - 0x40),
        0, reinterpret_cast<const void*>(rdi), rax, 0);

    // 0x66340e7..0x66340f8: basic block
    // 0x66340e7  mov rbx,[rbp-0x20]
    // 0x66340eb  cmp byte ptr [rbp+0x5F0],1
    // 0x66340f2  jne 0x66341B6
    // 0x66340f8  mov rdi,[rbp-0x18]
    // 0x66340fc  cmp rdi,0xFFFFFFFFFFFFFFFF
    // 0x6634100  je 0x663441A
    // 0x6634106  test rbx,rbx
    // 0x6634109  setne al
    // 0x663410c  test rdi,rdi
    // 0x663410f  sete cl
    // 0x6634112  or cl,al
    // 0x6634114  je 0x663441A
    rbx = read64(rbp - 0x20);
    if (rbp[0x5F0] != 1) goto L_0x66341b6;
    rdi = read64(rbp - 0x18);
    if (rdi == 0xFFFFFFFFFFFFFFFFULL) goto L_0x663441a;
    {
        const bool al = (rbx != 0);
        const bool cl = (rdi == 0);
        if (!(cl || al)) goto L_0x663441a;
    }

    // 0x663411a..0x6634132: basic block
    // 0x663411a  mov rcx,[0x1233E1A8]
    // 0x6634121  mov rax,[rcx]
    // 0x6634124  mov rax,[rax+8]
    // 0x6634128  mov rdx,rdi
    // 0x663412b  call qword ptr [0xF99FFA0]
    // 0x6634132  mov r14,rax
    // 0x6634135  test rdi,rdi
    // 0x6634138  je short 0x6634143
    // 0x663413a  test r14,r14
    // 0x663413d  je 0x663443D
    {
        using AllocFn = void* (*)(void*, std::size_t);
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(alloc_obj);
        auto fn = reinterpret_cast<AllocFn>(vtbl[1]);
        r14 = reinterpret_cast<std::uint64_t>(fn(alloc_obj, rdi));
    }
    if (rdi != 0 && r14 == 0) goto L_0x663443d;

    // 0x6634143..0x663416f: basic block
    // 0x6634143  mov rcx,r14
    // 0x6634146  xor edx,edx
    // 0x6634148  mov r8,rdi
    // 0x663414b  call 0xEEC6ED0
    // 0x6634150  mov rcx,r14
    // 0x6634153  mov rdx,rbx
    // 0x6634156  mov r8,rdi
    // 0x6634159  call 0xEEC6DE0
    // 0x663415e  mov rax,[rbp+0x6F8]
    // 0x6634165  mov rsi,[rax+0x288]
    // 0x663416c  mov ebx,[rbp-0x3C]
    // 0x663416f  mov rdx,[rsi+0x970]
    L_0x6634143:;
    sub_eec6ed0(reinterpret_cast<void*>(r14), 0, rdi);
    sub_eec6de0(reinterpret_cast<void*>(r14), reinterpret_cast<const void*>(rbx), rdi);
    rax = read64(rbp + 0x6F8);
    rsi = read64(reinterpret_cast<const std::uint8_t*>(rax) + 0x288);
    rbx = read32(rbp - 0x3C);
    rdx = read64(reinterpret_cast<const std::uint8_t*>(rsi) + 0x970);

    // 0x663416f..0x663419e: basic block
    // 0x6634176  mov [rsi+0x970],r14
    // 0x663417d  test rdx,rdx
    // 0x6634180  je short 0x663419E
    // 0x6634182  mov rcx,[0x1233E1A8]
    // 0x6634189  mov rax,[rcx]
    // 0x663418c  mov rax,[rax+0x10]
    // 0x6634190  call qword ptr [0xF99FFA0]
    // 0x6634197  mov r14,[rsi+0x970]
    write64(reinterpret_cast<std::uint8_t*>(rsi) + 0x970, r14);
    if (rdx != 0) {
        void* alloc_obj = native::gameData<void*>(0x1233E1A8);
        void** vtbl = *reinterpret_cast<void***>(alloc_obj);
        reinterpret_cast<void(*)(void*, void*)>(vtbl[2])(alloc_obj, reinterpret_cast<void*>(rdx));
        r14 = read64(reinterpret_cast<const std::uint8_t*>(rsi) + 0x970);
    }

    // 0x663419e..0x66341b6: basic block
    // 0x663419e  mov [rsi+0x978],rdi
    // 0x66341a5  mov [rsi+0x980],ebx
    // 0x66341ab  mov [rsi+0x58],r14
    // 0x66341af  mov [rsi+0x60],ebx
    // 0x66341b2  mov rbx,[rbp-0x20]
    L_0x663419e:;
    write64(reinterpret_cast<std::uint8_t*>(rsi) + 0x978, rdi);
    write32(reinterpret_cast<std::uint8_t*>(rsi) + 0x980, static_cast<std::uint32_t>(rbx));
    write64(reinterpret_cast<std::uint8_t*>(rsi) + 0x58, r14);
    write32(reinterpret_cast<std::uint8_t*>(rsi) + 0x60, static_cast<std::uint32_t>(rbx));
    rbx = read64(rbp - 0x20);

    // 0x66341b6..0x66341c9: basic block
    // 0x66341b6  test rbx,rbx
    // 0x66341b9  je short 0x66341C9
    // 0x66341bb  mov rax,[rbp-0x28]
    // 0x66341bf  mov rcx,rbx
    // 0x66341c2  call qword ptr [0xF99FFA0]
    L_0x66341b6:;
    if (rbx != 0) {
        rax = read64(rbp - 0x28);
        reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rbx));
    }

    // 0x66341c9..0x663420e: basic block
    // 0x66341c9  mov rax,[rbp+0x648]
    // 0x66341d0  cmp rax,0x10
    // 0x66341d4  jb short 0x663420E
    // 0x66341d6  mov rcx,[rbp+0x630]
    // 0x66341dd  lea rdx,[rax+1]
    // 0x66341e1  cmp rdx,0x1000
    // 0x66341e8  jb short 0x6634209
    // 0x66341ea  mov r8,[rcx-8]
    // 0x66341ee  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66341f2  sub rcx,r8
    // 0x66341f5  cmp rcx,0x20
    // 0x66341f9  jae 0x663448B
    // 0x66341ff  add rax,0x28
    // 0x6634203  mov rdx,rax
    // 0x6634206  mov rcx,r8
    // 0x6634209  call 0xE935700
    L_0x66341c9:;
    rax = read64(rbp + 0x648);
    if (rax < 0x10) goto L_0x663420e;
    rcx = read64(rbp + 0x630);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x6634209;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    L_0x6634209:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x663420e..0x6634253: basic block
    // 0x663420e  mov rax,[rbp+0x6C8]
    // 0x6634215  cmp rax,0x10
    // 0x6634219  jb short 0x6634253
    // 0x663421b  mov rcx,[rbp+0x6B0]
    // 0x6634222  lea rdx,[rax+1]
    // 0x6634226  cmp rdx,0x1000
    // 0x663422d  jb short 0x663424E
    // 0x663422f  mov r8,[rcx-8]
    // 0x6634233  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6634237  sub rcx,r8
    // 0x663423a  cmp rcx,0x20
    // 0x663423e  jae 0x663448B
    // 0x6634244  add rax,0x28
    // 0x6634248  mov rdx,rax
    // 0x663424b  mov rcx,r8
    // 0x663424e  call 0xE935700
    L_0x663420e:;
    rax = read64(rbp + 0x6C8);
    if (rax < 0x10) goto L_0x6634253;
    rcx = read64(rbp + 0x6B0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x663424e;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    L_0x663424e:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x6634253..0x6634286: basic block
    // 0x6634253  lea rax,[0xF5573B4]
    // 0x663425a  mov [rbp+0x540],rax
    // 0x6634261  mov qword ptr [rbp+0x548],0x21
    // 0x663426c  mov rcx,[rbp+0x6F8]
    // 0x6634273  add rcx,0x3F0
    // 0x663427a  lea rdx,[rbp+0x540]
    // 0x6634281  call 0x6622610
    L_0x6634253:;
    write64(rbp + 0x540, native::imageBase() + 0xF5573B4ULL);
    write64(rbp + 0x548, 0x21);
    rcx = read64(rbp + 0x6F8) + 0x3F0;
    rdx = reinterpret_cast<std::uint64_t>(rbp + 0x540);
    reinterpret_cast<std::uintptr_t(*)(ResourceLoader*, void*)>(&sub_6622610)(
        reinterpret_cast<ResourceLoader*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x6634286..0x66342d9: basic block
    // 0x6634286  mov rax,[rbp+0x6A8]
    // 0x663428e  cmp rax,0x10
    // 0x6634292  mov r8,[rbp+0x700]
    // 0x6634299  jb short 0x66342D9
    // 0x663429b  mov rsi,r8
    // 0x663429e  mov rcx,[rbp+0x690]
    // 0x66342a5  lea rdx,[rax+1]
    // 0x66342a9  cmp rdx,0x1000
    // 0x66342b0  jb short 0x66342D1
    // 0x66342b2  mov r8,[rcx-8]
    // 0x66342b6  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x66342ba  sub rcx,r8
    // 0x66342bd  cmp rcx,0x20
    // 0x66342c1  jae 0x663448B
    // 0x66342c7  add rax,0x28
    // 0x66342cb  mov rdx,rax
    // 0x66342ce  mov rcx,r8
    // 0x66342d1  call 0xE935700
    // 0x66342d6  mov r8,rsi
    rax = read64(rbp + 0x6A8);
    r8 = read64(rbp + 0x700);
    if (rax < 0x10) goto L_0x66342d9;
    rsi = r8;
    rcx = read64(rbp + 0x690);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0x66342d1;
    r8 = read64(reinterpret_cast<const void*>(rcx - 8));
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0x663448b;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    L_0x66342d1:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));
    r8 = rsi;

    // 0x66342d9..0x66342f5: basic block
    // 0x66342d9  mov rcx,[r8+0x38]
    // 0x66342dd  test rcx,rcx
    // 0x66342e0  je short 0x66342F5
    // 0x66342e2  cmp rcx,r8
    // 0x66342e5  setne dl
    // 0x66342e8  mov rax,[rcx]
    // 0x66342eb  mov rax,[rax+0x20]
    // 0x66342ef  call qword ptr [0xF99FFA0]
    L_0x66342d9:;
    rcx = read64(reinterpret_cast<const void*>(r8 + 0x38));
    if (rcx != 0) {
        const std::uint64_t dl = (rcx != r8) ? 1u : 0u;
        void** vtbl = *reinterpret_cast<void***>(rcx);
        reinterpret_cast<void(*)(void*, std::uint64_t)>(vtbl[4])(
            reinterpret_cast<void*>(rcx), dl);
    }

    // 0x66342f5..0x663430f: epilogue
    // 0x66342f5  movaps xmm6,[rbp+0x710]
    // 0x66342fc  add rsp,0x7A8
    // 0x6634303..0x663430f  pop rbx/rdi/rsi/r12/r13/r14/r15/rbp ; ret
    L_0x66342f5:;
    return;
    // 0x6634310..0x6634381: basic block
    // 0x6634310  lea rcx,[rbp+0x6B0]
    // 0x6634317  call 0x675B450
    // 0x663431d  movaps xmm0,[rbp+0x6B0]
    // 0x6634324  movaps xmm1,[rbp+0x6C0]
    // 0x663432b  movaps xmm2,[rbp+0x6D0]
    // 0x6634332  movaps xmm3,[rbp+0x6E0]
    // 0x6634339  movaps [rbp+0x630],xmm0
    // 0x6634340  movaps [rbp+0x640],xmm1
    // 0x6634347  xorps xmm0,xmm0
    // 0x663434a  movaps [rbp+0x6C0],xmm0
    // 0x6634351  movaps [rbp+0x6D0],xmm0
    // 0x6634358  movaps [rbp+0x650],xmm2
    // 0x663435f  movaps [rbp+0x6E0],xmm0
    // 0x6634366  movaps [rbp+0x660],xmm3
    // 0x663436d  lea rcx,[rbp+0x5E0]
    // 0x6634374  lea rdx,[rbp+0x630]
    // 0x663437b  call 0x79950
    // 0x6634381  jmp 0x6633736
    L_0x6634310:;
    native::sub_675b450(reinterpret_cast<void*>(rbp + 0x6B0));
    copy16(rbp + 0x630, rbp + 0x6B0);
    copy16(rbp + 0x640, rbp + 0x6C0);
    copy16(rbp + 0x650, rbp + 0x6D0);
    copy16(rbp + 0x660, rbp + 0x6E0);
    zero16(rbp + 0x6C0);
    zero16(rbp + 0x6D0);
    zero16(rbp + 0x6E0);
    sub_79950(rbp + 0x5E0, rbp + 0x630);
    goto L_0x6633736;

    // 0x6634386..0x6634405: basic block
    // 0x6634386  mov [rbp+0x678],rbx
    // 0x663438d  lea rcx,[rbp+0x630]
    // 0x6634394  call 0x675B550
    // 0x663439a  movaps xmm0,[rbp+0x630]
    // 0x66343a1  movaps xmm1,[rbp+0x640]
    // 0x66343a8  movaps xmm2,[rbp+0x650]
    // 0x66343af  movaps xmm3,[rbp+0x660]
    // 0x66343b6  movaps [rbp+0x4D0],xmm0
    // 0x66343bd  movaps [rbp+0x4E0],xmm1
    // 0x66343c4  xorps xmm0,xmm0
    // 0x66343c7  movaps [rbp+0x640],xmm0
    // 0x66343ce  movaps [rbp+0x650],xmm0
    // 0x66343d5  movaps [rbp+0x4F0],xmm2
    // 0x66343dc  movaps [rbp+0x660],xmm0
    // 0x66343e3  movaps [rbp+0x500],xmm3
    // 0x66343ea  mov [rbp+0x678],rbx
    // 0x66343f1  lea rcx,[rbp+0x5E0]
    // 0x66343f8  lea rdx,[rbp+0x4D0]
    // 0x66343ff  call 0x79950
    // 0x6634405  jmp 0x66336CF
    L_0x6634386:;
    write64(rbp + 0x678, rbx);
    native::sub_675b550(reinterpret_cast<void*>(rbp + 0x630));
    copy16(rbp + 0x4D0, rbp + 0x630);
    copy16(rbp + 0x4E0, rbp + 0x640);
    copy16(rbp + 0x4F0, rbp + 0x650);
    copy16(rbp + 0x500, rbp + 0x660);
    zero16(rbp + 0x640);
    zero16(rbp + 0x650);
    zero16(rbp + 0x660);
    write64(rbp + 0x678, rbx);
    sub_79950(rbp + 0x5E0, rbp + 0x4D0);
    goto L_0x66336cf;

    // 0x663440a..0x6634415: basic block
    // 0x663440a  mov ecx,0x20
    // 0x663440f  call 0x9BC830
    // 0x6634415  jmp 0x6633FEA
    L_0x663440a:;
    sub_9bc830(0x20);
    goto L_0x6633fea;

    // 0x663441a..0x6634420: basic block
    // 0x663441a  call 0x78ED0
    L_0x663441a:;
    sub_78ed0();
    goto L_0x6634420;

    // 0x6634420..0x663442f: basic block
    // 0x6634420  lea rcx,[r15+0x28]
    // 0x6634424  call 0x9BC830
    // 0x663442a  jmp 0x66330B1
    L_0x6634420:;
    sub_9bc830(r15 + 0x28);
    goto L_0x66330b1;

    // 0x663442f..0x663443d: basic block
    // 0x663442f  mov rcx,r14
    // 0x6634432  call 0x9BC830
    // 0x6634438  jmp 0x66331D4
    L_0x663442f:;
    sub_9bc830(r14);
    goto L_0x66331d4;

    // 0x663443d..0x663444b: basic block
    // 0x663443d  mov rcx,rdi
    // 0x6634440  call 0x9BC830
    // 0x6634446  jmp 0x6634143
    L_0x663443d:;
    sub_9bc830(rdi);
    goto L_0x6634143;

    // 0x663444b..0x6634459: basic block
    // 0x663444b  mov rcx,r14
    // 0x663444e  call 0x9BC830
    // 0x6634454  jmp 0x6633F66
    L_0x663444b:;
    sub_9bc830(r14);
    goto L_0x6633f66;

    // 0x6634459..0x6634469: basic block
    // 0x6634459  mov rcx,r14
    // 0x663445c  call 0x9BC830
    // 0x6634462  xor ebx,ebx
    // 0x6634464  jmp 0x6633F91
    L_0x6634459:;
    sub_9bc830(r14);
    rbx = 0;
    goto L_0x6633f91;

    // 0x6634469..0x663447b: basic block
    // 0x6634469  lea rcx,[r15+1]
    // 0x663446d  call 0x9BC830
    // 0x6634473  xor r14d,r14d
    // 0x6634476  jmp 0x66330E7
    L_0x6634469:;
    sub_9bc830(r15 + 1);
    r14 = 0;
    goto L_0x66330e7;

    // 0x663447b..0x663448b: basic block
    // 0x663447b  mov rcx,r14
    // 0x663447e  call 0x9BC830
    // 0x6634484  xor ebx,ebx
    // 0x6634486  jmp 0x663320D
    L_0x663447b:;
    sub_9bc830(r14);
    rbx = 0;
    goto L_0x663320d;

    // 0x663448b..0x66344a5: basic block
    // 0x663448b  mov qword ptr [rsp+0x20],0
    // 0x6634494  xor ecx,ecx
    // 0x6634496  xor edx,edx
    // 0x6634498  xor r8d,r8d
    // 0x663449b  xor r9d,r9d
    // 0x663449e  call qword ptr [0xF9A8C78]
    L_0x663448b:;
    {
        using SlotFn = void (*)(void*, void*, void*, void*, std::uint64_t);
        native::gameData<SlotFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr, 0);
    }

    // 0x66344a5..0x66344ab: basic block
    // 0x66344a5  call 0x75720
    L_0x66344a5:;
    sub_75720();

    // 0x66344ab..0x66344b1: basic block
    // 0x66344ab  call 0x75720
    L_0x66344ab:;
    sub_75720();

    // 0x66344b1..0x66344f4: basic block
    // 0x66344b1  lea rcx,[0x128D09C0]
    // 0x66344b8  call 0xE938CB0
    // 0x66344bd  cmp dword ptr [0x128D09C0],0xFFFFFFFF
    // 0x66344c4  jne 0x66332B2
    // 0x66344ca  lea rcx,[0x128D09A0]
    // 0x66344d1  call 0x446CB0
    // 0x66344d7  lea rcx,[0x446ED0]
    // 0x66344de  call 0xE935740
    // 0x66344e3  lea rcx,[0x128D09C0]
    // 0x66344ea  call 0xE938D70
    // 0x66344ef  jmp 0x66332B2
    L_0x66344b1:;
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x128D09C0ULL));
    if (native::gameData<std::int32_t>(0x128D09C0) != -1) goto L_0x66332b2;
    sub_446cb0(reinterpret_cast<void*>(native::imageBase() + 0x128D09A0ULL));
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x446ED0ULL));
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x128D09C0ULL));
    goto L_0x66332b2;

    // 0x66344f4..0x66344fa: basic block
    // 0x66344f4  call 0x75720
    L_0x66344f4:;
    sub_75720();

    // 0x66344fa..0x6634501: basic block
    // 0x66344fa  call 0xEEC59E0
    // 0x6634500  int3
    L_0x66344fa:;
    native::sub_eec59e0();
}

} // namespace native::helpers
