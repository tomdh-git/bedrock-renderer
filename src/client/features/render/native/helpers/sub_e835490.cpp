// LIFT 0xe835490 size 0x677 1.26.62.01 sub_e835490
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e835490.h"


namespace native::helpers {

// Callee forward declarations (ABI set up by the listing at each call site).
uintptr_t sub_2014b0(void* self, std::uintptr_t n, std::uint8_t* source);
extern "C" void* sub_a0850(void** buf_ptr, std::uint64_t a2, std::uint64_t a3);
extern "C" void* sub_eec6de0(void* dst, const void* src, std::uint64_t size);
extern "C" void* sub_eec6ec0(void* dst, const void* src, std::uint64_t n);
extern "C" void* sub_e935700(void* a0);
extern "C" void sub_75720();
extern "C" void sub_75740();
extern "C" void sub_9bc830(void* ptr);
extern "C" void* sub_5f68e0(const char* msg);

// "bad conversion" string lives in the image at RVA 0xF59012E (never a fixed address).
static const char* bad_conversion() {
    return reinterpret_cast<const char*>(native::imageBase() + 0xF59012E);
}

// Guarded indirect call through data slot 0xF99FFA0: the target address is loaded
// into RAX just before each `call qword ptr [0xF99FFA0]` / `call r10`. An integer
// cannot be reinterpret_cast directly to a function pointer, so go through void*.
template <typename Fn>
static Fn call_target(std::uintptr_t target) {
    return reinterpret_cast<Fn>(reinterpret_cast<void*>(target));
}

// MSVC std::string layout used by the two locals and by the caller's output:
//   +0x00 union { char buf[16]; void* ptr; }
//   +0x10 size
//   +0x18 capacity
struct LiftString {
    alignas(8) std::uint8_t buf[16]{};
    std::uint64_t size = 0;
    std::uint64_t cap = 0xF;
};

static_assert(offsetof(sub_e835490_rcx, f0) == 0x0, "layout rcx+0x0");
static_assert(offsetof(sub_e835490_rcx, f10) == 0x10, "layout rcx+0x10");
static_assert(offsetof(sub_e835490_rcx, f20) == 0x20, "layout rcx+0x20");
static_assert(offsetof(sub_e835490_rcx, f30) == 0x30, "layout rcx+0x30");
static_assert(offsetof(sub_e835490_rcx, f38) == 0x38, "layout rcx+0x38");
static_assert(offsetof(sub_e835490_rcx, f60) == 0x60, "layout rcx+0x60");
static_assert(offsetof(sub_e835490_rcx, f68) == 0x68, "layout rcx+0x68");
static_assert(offsetof(sub_e835490_rcx, f69) == 0x69, "layout rcx+0x69");
static_assert(offsetof(sub_e835490_rcx, f70) == 0x70, "layout rcx+0x70");
static_assert(offsetof(sub_e835490_rbp, f0) == 0x0, "layout rbp+0x0");
static_assert(offsetof(sub_e835490_rbp, f8) == 0x8, "layout rbp+0x8");

LIFT_FN(sub_e835490, "sub_e835490", 0xe835490, sub_e835490, nullptr);

// Verbatim call instructions from the disassembly of [0xe835490, 0xe835b07) (rdis `fn` output).
// Preprocessor-excluded so the skeleton stays valid C++.
#if 0
0xe835522  call 0xEEC6DE0
0xe83559f  call r10
0xe8355de  call 0xA0850
0xe83569f  call qword ptr [0xF99FFA0]
0xe8356dc  call 0xEEC6EC0
0xe83571b  call 0xE935700
0xe83573a  call 0xEEC6EC0
0xe8357a3  call qword ptr [0xF99FFA0]
0xe8357b9  call 0x9BC830
0xe8357c4  call 0x9BC830
0xe835802  call 0x2014B0
0xe835911  call qword ptr [0xF99FFA0]
0xe835923  call 0x9BC830
0xe83598c  call qword ptr [0xF99FFA0]
0xe8359b7  call qword ptr [0xF99FFA0]
0xe8359c9  call 0x9BC830
0xe8359db  call qword ptr [0xF99FFA0]
0xe835a09  call 0xEEC6EC0
0xe835a44  call 0xE935700
0xe835a7f  call 0xE935700
0xe835a9c  call 0x75720
0xe835ab5  call qword ptr [0xF9A8C78]
0xe835abf  call 0x9BC830
0xe835acd  call 0x9BC830
0xe835ada  call 0x75740
0xe835ae7  call 0x5F68E0
0xe835aed  call 0x75720
0xe835afa  call 0x5F68E0
0xe835b00  call 0x75720
#endif

uintptr_t sub_e835490(void* self, void* output, const wchar_t* src_begin, const wchar_t* src_end) {
    // ---- frame locals mirroring rbp-relative stack slots ----
    std::uint64_t loc_40 = 0xFFFFFFFFFFFFFFFEULL;  // [rbp+0x40]
    sub_e835490_rcx* self_save = reinterpret_cast<sub_e835490_rcx*>(self);  // [rbp-0x20]
    LiftString s1;                                  // [rbp-0x18]: scratch conversion string
    s1.size = 8;                                    // [rbp-8]
    LiftString s2;                                  // [rbp+0x10]: accumulated result string
    std::uintptr_t cursor = reinterpret_cast<std::uintptr_t>(src_begin);  // [rbp+8]
    const wchar_t* src_begin_saved = src_begin;     // [rbp-0x30]
    void* loc_40b = nullptr;                        // [rbp-0x40]
    std::uint8_t r13b = 0;

    // ---- register temporaries ----
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, rsi = 0, rdi = 0, rbx = 0, r12 = 0, r14 = 0, r15 = 0;
    std::uint32_t eax = 0;

    // prologue stores already reflected in initializers above:
    //   [rbp+0x40]=-2, [rbp-0x28]=r9(src_end), [rbp+0x38]=rdx(output),
    //   [rbp-0x30]=r8(src_begin), [rbp+8]=r8(cursor=src_begin),
    //   [rbp-0x10]=0, [rbp]=0xF, [rbp+0x10]=0, [rbp+0x20]=0, [rbp+0x28]=0xF

L_0xe835490:
    // 0xe8354ea  cmp byte ptr [rcx+0x68],0
    // 0xe8354ee  jne short 0xE8354F8
    if (self_save->f68 != 0) goto L_0xe8354f8;
    // block 1: 0xe8354f0  mov qword ptr [rcx+0x60],0
    self_save->f60 = 0;
    goto L_0xe8354f8;

L_0xe8354f8:
    // block 2: 0xe8354f8..0xe83551c
    s1.size = 8;
    // [rbp-0x20] = rcx = self_save (already)
    rax = reinterpret_cast<std::uintptr_t>(self_save) + 0x60;  // lea rax,[rcx+0x60]
    // [rbp-0x38] = rax  (= &self_save->f60, kept in f60_ptr)
    rax = 0;                           // xor eax,eax
    r8 = reinterpret_cast<std::uintptr_t>(src_begin_saved);    // mov r8,[rbp-0x30]
    goto L_0xe83553e;

L_0xe83551c:
    // block 3: 0xe83551c  add rcx,rbx ; mov rdx,rsi ; call 0xEEC6DE0 ; mov [rbx+rdi],0
    rcx += rbx;
    rdx = rsi;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    *reinterpret_cast<std::uint8_t*>(rbx + rdi) = 0;
    goto L_0xe835530;

L_0xe835530:
    // block 4: 0xe835530  mov r8,[rbp+8] ; rax=r8 ; rax-=[rbp-0x30] ; sar rax,1
    r8 = cursor;
    rax = r8;
    rax -= reinterpret_cast<std::uintptr_t>(src_begin_saved);
    rax >>= 1;                         // sar rax,1 (signed, but values are non-negative here)
    goto L_0xe83553e;

L_0xe83553e:
    // block 5: 0xe83553e  mov rcx,[rbp-0x20] ; [rcx+0x70]=rax ; cmp r8,[rbp-0x28] ; je L_0xe835854
    rcx = reinterpret_cast<std::uintptr_t>(self_save);
    self_save->f70 = static_cast<std::uint64_t>(rax);
    r8 = cursor;
    if (r8 == reinterpret_cast<std::uintptr_t>(src_end)) goto L_0xe835854;
    goto L_0xe835550;

L_0xe835550:
    // block 6: 0xe835550  mov rax,rcx ; cmp [rbp],0x10 ; lea rsi,[rbp-0x18] ; jb L_0xe835562 ; mov rsi,[rbp-0x18]
    rax = rcx;
    rsi = reinterpret_cast<std::uintptr_t>(s1.buf);           // lea rsi,[rbp-0x18]
    if (s1.cap < 0x10) goto L_0xe835562;
    rsi = *reinterpret_cast<std::uintptr_t*>(s1.buf);         // mov rsi,[rbp-0x18]
    goto L_0xe835562;

L_0xe83555e:
    // block 7: 0xe83555e  mov rsi,[rbp-0x18]
    rsi = *reinterpret_cast<std::uintptr_t*>(s1.buf);
    goto L_0xe835562;

L_0xe835562:
    // block 8: virtual call through guard thunk (target in RAX = vtable[7])
    // 0xe835562  mov rcx,[rax+8]        (rax=self_save -> rcx=self_save->f0[1])
    // 0xe835566  mov rdx,[rbp-8]        (rdx=loc_m8=8)
    // 0xe83556a  add rdx,rsi            (rdx=8+rsi)
    // 0xe83556d  mov rax,[rcx]          (rax=vtable[0])
    // 0xe835570  mov rax,[rax+0x38]     (rax=vtable[7] = indirect-call target)
    // 0xe83559f  call r10               (guard check; call *RAX)
    // args: RCX=obj, RDX=&self->f60, R8=cursor, R9=src_end,
    //       stack: &cursor, rsi, 8+rsi, &loc_40b
    rcx = self_save->f0[1];            // obj pointer
    rdx = s1.size;                     // [rbp-8] (starts at 8)
    rdx += rsi;                        // to_end = data + size
    rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rcx));   // vtable[0]
    rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rax + 0x38));  // vtable[7]
    r9 = reinterpret_cast<std::uintptr_t>(src_end);
    {
        using Fn = std::uint32_t (__cdecl*)(void*, void*, std::uintptr_t, void*, void**, void*, void*, void**);
        Fn fn = reinterpret_cast<Fn>(reinterpret_cast<void*>(rax));
        eax = fn(reinterpret_cast<void*>(rcx),            // RCX = obj
            reinterpret_cast<void*>(&self_save->f60),     // RDX = &self->f60
            cursor,                                       // R8  = cursor
            reinterpret_cast<void*>(r9),                  // R9  = src_end
            reinterpret_cast<void**>(&cursor),            // stack arg 5
            reinterpret_cast<void*>(rsi),                 // stack arg 6
            reinterpret_cast<void*>(8 + rsi),             // stack arg 7
            reinterpret_cast<void**>(&loc_40b));          // stack arg 8
    }
    if (eax >= 2) goto L_0xe8355f0;
    goto L_0xe8355a8;

L_0xe8355a8:
    // block 9: 0xe8355a8  mov r8,[rbp-0x40] ; cmp rsi,r8 ; jae L_0xe8357d0
    r8 = reinterpret_cast<std::uintptr_t>(loc_40b);
    if (rsi >= r8) goto L_0xe8357d0;
    goto L_0xe8355b5;

L_0xe8355b5:
    // block 10: 0xe8355b5  sub r8,rsi ; rcx=[rbp+0x20] ; rax=[rbp+0x28] ; rdx=rax ; rdx-=rcx ; cmp r8,rdx ; jbe L_0xe83580D
    r8 -= rsi;
    rcx = s2.size;                     // [rbp+0x20]
    rax = s2.cap;                      // [rbp+0x28]
    rdx = rax;
    rdx -= rcx;
    if (r8 <= rdx) goto L_0xe83580d;
    goto L_0xe8355cf;

L_0xe8355cf:
    // block 11: 0xe8355cf  mov [rsp+0x20],r8 ; lea rcx,[rbp+0x10] ; rdx=r8 ; r9=rsi ; call 0xA0850 ; jmp L_0xe835530
    // [rsp+0x20] = r8 (scratch)
    rcx = reinterpret_cast<std::uintptr_t>(&s2);
    rdx = r8;
    r9 = rsi;
    sub_a0850(reinterpret_cast<void**>(rcx), rdx, r9);
    goto L_0xe835530;

L_0xe8355e9:
    // block 12: nop ; fallthrough L_0xe8355f0
    goto L_0xe8355f0;

L_0xe8355f0:
    // block 13: 0xe8355f0  cmp eax,3 ; jne L_0xe83586C ; mov rax,[rbp+8] ; jmp L_0xe835615
    if (eax != 3) goto L_0xe83586c;
    rax = cursor;
    goto L_0xe835615;

L_0xe8355f9:
    // block 14: 0xe8355f9  mov rax,[rbp+8] ; jmp L_0xe835615
    rax = cursor;
    goto L_0xe835615;

L_0xe8355ff:
    // block 15: nop ; fallthrough L_0xe835600
    goto L_0xe835600;

L_0xe835600:
    // block 16: 0xe835600  mov [rax+rsi],r13b ; mov byte ptr [rax+rsi+1],0
    *reinterpret_cast<std::uint8_t*>(rax + rsi) = r13b;
    *reinterpret_cast<std::uint8_t*>(rax + rsi + 1) = 0;
    goto L_0xe835609;

L_0xe835609:
    // block 17: 0xe835609  mov rax,[rbp+8] ; rax+=2 ; [rbp+8]=rax
    rax = cursor;
    rax += 2;
    cursor = rax;
    goto L_0xe835615;

L_0xe835615:
    // block 18: 0xe835615  cmp rax,[rbp-0x28] ; je L_0xe835530 ; movzx r13d,byte [rax]
    if (rax == reinterpret_cast<std::uintptr_t>(src_end)) goto L_0xe835530;
    r13b = *reinterpret_cast<const std::uint8_t*>(rax);
    goto L_0xe83561f;

L_0xe83561f:
    // block 19: 0xe83561f  movzx r13d,byte [rax] ; rsi=[rbp+0x20] ; rdi=[rbp+0x28] ; cmp rsi,rdi ; jae L_0xe835650
    r13b = *reinterpret_cast<const std::uint8_t*>(rax);
    rsi = s2.size;
    rdi = s2.cap;
    if (rsi >= rdi) goto L_0xe835650;
    goto L_0xe835630;

L_0xe835630:
    // block 20: 0xe835630  lea rax,[rsi+1] ; [rbp+0x20]=rax ; lea rax,[rbp+0x10] ; cmp rdi,0x10 ; jb L_0xe835600 ; mov rax,[rbp+0x10] ; jmp L_0xe835600
    rax = rsi + 1;
    s2.size = rax;
    rax = reinterpret_cast<std::uintptr_t>(s2.buf);
    if (rdi < 0x10) goto L_0xe835600;
    rax = *reinterpret_cast<std::uintptr_t*>(s2.buf);
    goto L_0xe835600;

L_0xe835642:
    // block 21: 0xe835642  mov rax,[rbp+0x10] ; jmp L_0xe835600
    rax = *reinterpret_cast<std::uintptr_t*>(s2.buf);
    goto L_0xe835600;

L_0xe835648:
    // block 22: nop ; fallthrough L_0xe835650
    goto L_0xe835650;

L_0xe835650:
    // block 23: 0xe835650  mov r8,0x7FFFFFFFFFFFFFFF ; cmp rsi,r8 ; je L_0xe835a9C
    r8 = 0x7FFFFFFFFFFFFFFFULL;
    if (rsi == r8) goto L_0xe835a9c;
    goto L_0xe835663;

L_0xe835663:
    // block 24: 0xe835663  lea rax,[rsi+1] ; r14=rsi ; rbx=r8 ; inc r14 ; jl L_0xe83568A
    rax = rsi + 1;
    r14 = rsi;
    rbx = r8;
    r14 = rsi + 1;
    if (static_cast<std::int64_t>(r14) < 0) goto L_0xe83568a;
    goto L_0xe835672;

L_0xe835672:
    // block 25: 0xe835672  rcx=rdi ; shr rcx,1 ; rdx=rcx ; rdx^=r8 ; rbx=r8 ; cmp rdi,rdx ; jbe L_0xe835752
    rcx = rdi;
    rcx >>= 1;
    rdx = rcx;
    rdx ^= r8;
    rbx = r8;
    if (rdi <= rdx) goto L_0xe835752;
    goto L_0xe83568a;

L_0xe83568a:
    // block 26: malloc attempt via [0xF99FFA0] (target in RAX=[heap+8])
    // 0xe83568a  lea r12,[rbx+0x28]
    // 0xe83568e  mov rcx,[0x1233E1A8]   (heap)
    // 0xe835695  mov rax,[rcx]
    // 0xe835698  mov rax,[rax+8]        (rax=malloc target)
    // 0xe83569f  call qword ptr [0xF99FFA0]   (call *RAX)
    // 0xe8356a6  mov r15,rax ; test rax,rax ; je L_0xe8357c1
    r12 = rbx + 0x28;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rcx));
    rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rax + 8));
    {
        using Fn = void* (__cdecl*)(void*, std::uint64_t);
        { void* p = call_target<Fn>(rax)(reinterpret_cast<void*>(rcx), r12);
          r15 = reinterpret_cast<std::uintptr_t>(p); }
    }
    if (r15 == 0) goto L_0xe8357c1;
    goto L_0xe8356b2;

L_0xe8356b2:
    // block 27: 0xe8356b2  mov rax,r15 ; r15+=0x27 ; r15&=0x...E0 ; [r15-8]=rax
    rax = r15;
    r15 += 0x27;
    r15 &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<std::uintptr_t*>(r15 - 8) = rax;
    goto L_0xe8356c1;

L_0xe8356c1:
    // block 28: 0xe8356c1  [rbp+0x20]=r14 ; [rbp+0x28]=rbx ; cmp rdi,0x10 ; jb L_0xe835730
    s2.size = r14;
    s2.cap = rbx;
    if (rdi < 0x10) goto L_0xe835730;
    goto L_0xe8356cf;

L_0xe8356cf:
    // block 29: 0xe8356cf  r12=[rbp+0x10] ; rcx=r15 ; rdx=r12 ; r8=rsi ; call 0xEEC6EC0 ; [r15+rsi]=r13b ; [r15+rsi+1]=0
    //             lea rdx,[rdi+1] ; cmp rdx,0x1000 ; jb L_0xe835718
    r12 = *reinterpret_cast<std::uintptr_t*>(s2.buf);
    rcx = r15;
    rdx = r12;
    r8 = rsi;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    *reinterpret_cast<std::uint8_t*>(r15 + rsi) = r13b;
    *reinterpret_cast<std::uint8_t*>(r15 + rsi + 1) = 0;
    rdx = rdi + 1;
    if (rdx < 0x1000) goto L_0xe835718;
    goto L_0xe8356f8;

L_0xe8356f8:
    // block 30: 0xe8356f8  rax=[r12-8] ; r12+=-8 ; r12-=rax ; cmp r12,0x20 ; jae L_0xe835aa2
    rax = *reinterpret_cast<std::uintptr_t*>(r12 - 8);
    r12 += 0xFFFFFFFFFFFFFFF8ULL;
    r12 -= rax;
    if (r12 >= 0x20) goto L_0xe835aa2;
    goto L_0xe83570e;

L_0xe83570e:
    // block 31: 0xe83570e  rdi+=0x28 ; rdx=rdi ; r12=rax ; fallthrough L_0xe835718
    rdi += 0x28;
    rdx = rdi;
    r12 = rax;
    goto L_0xe835718;

L_0xe835718:
    // block 32: 0xe835718  rcx=r12 ; call 0xE935700 ; jmp L_0xe835749
    rcx = r12;
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xe835749;

L_0xe835722:
    // block 33: nop ; fallthrough L_0xe835730
    goto L_0xe835730;

L_0xe835730:
    // block 34: 0xe835730  rcx=r15 ; rdx=&[rbp+0x10] ; r8=rsi ; call 0xEEC6EC0 ; [r15+rsi]=r13b ; [r15+rsi+1]=0
    rcx = r15;
    rdx = reinterpret_cast<std::uintptr_t>(s2.buf);
    r8 = rsi;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    *reinterpret_cast<std::uint8_t*>(r15 + rsi) = r13b;
    *reinterpret_cast<std::uint8_t*>(r15 + rsi + 1) = 0;
    goto L_0xe835749;

L_0xe835749:
    // block 35: 0xe835749  [rbp+0x10]=r15 ; jmp L_0xe835609
    *reinterpret_cast<void**>(s2.buf) = reinterpret_cast<void*>(r15);
    goto L_0xe835609;

L_0xe835752:
    // block 36: 0xe835752  rax|=0xF ; rcx+=rdi ; cmp rax,rcx ; rbx=rcx ; cmova rbx,rax ; r12=rbx ; inc r12 ; jne L_0xe83577A
    rax |= 0xF;
    rcx += rdi;
    if (rax > rcx) rbx = rax; else rbx = rcx;   // cmova rbx,rax
    r12 = rbx;
    r12 += 1;
    if (r12 != 0) goto L_0xe83577a;
    goto L_0xe83576b;

L_0xe83576b:
    // block 37: 0xe83576b  rbx=0xFFFFFFFFFFFFFFFF ; fallthrough L_0xe835772
    rbx = 0xFFFFFFFFFFFFFFFFULL;
    goto L_0xe835772;

L_0xe835772:
    // block 38: 0xe835772  xor r15d,r15d ; jmp L_0xe8356C1
    r15 = 0;
    goto L_0xe8356c1;

L_0xe83577a:
    // block 39: 0xe83577a  cmp r12,0x1000 ; jb L_0xe835792 ; cmp r12,0x...D9 ; jb L_0xe83568A ; jmp L_0xe835ADA
    if (r12 < 0x1000) goto L_0xe835792;
    if (r12 < 0xFFFFFFFFFFFFFFD9ULL) goto L_0xe83568a;
    goto L_0xe835ada;

L_0xe835792:
    // block 42: malloc attempt via [0xF99FFA0]
    // 0xe835792  rcx=[0x1233E1A8] ; rax=[rcx] ; rax=[rax+8] ; rdx=r12 ; call *RAX ; r15=rax ; test ; jne L_0xe8356C1
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rcx));
    rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rax + 8));
    rdx = r12;
    {
        using Fn = void* (__cdecl*)(void*, std::uint64_t);
        { void* p = call_target<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx);
          r15 = reinterpret_cast<std::uintptr_t>(p); }
    }
    if (r15 != 0) goto L_0xe8356c1;
    goto L_0xe8357b6;

L_0xe8357b6:
    // block 43: 0xe8357b6  rcx=r12 ; call 0x9BC830 ; jmp L_0xe835772
    rcx = r12;
    sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0xe835772;

L_0xe8357c1:
    // block 44: 0xe8357c1  rcx=r12 ; call 0x9BC830 ; jmp L_0xe8356B2
    rcx = r12;
    sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0xe8356b2;

L_0xe8357cf:
    // block 45: nop ; fallthrough L_0xe8357d0
    goto L_0xe8357d0;

L_0xe8357d0:
    // block 46: 0xe8357d0  rax=[rbp-8] ; cmp rax,0xF ; ja L_0xe83589A
    rax = s1.size;
    if (rax > 0xF) goto L_0xe83589a;
    goto L_0xe8357de;

L_0xe8357de:
    // block 47: 0xe8357de  rcx=[rbp] ; rdx=rcx ; rdx-=rax ; cmp rdx,8 ; jae L_0xe83582C
    rcx = s1.cap;
    rdx = rcx;
    rdx -= rax;
    if (rdx >= 8) goto L_0xe83582c;
    goto L_0xe8357ee;

L_0xe8357ee:
    // block 48: 0xe8357ee  mov byte [rsp+0x20],0 ; edx=8 ; r9d=8 ; rcx=&[rbp-0x18] ; call 0x2014B0 ; jmp L_0xe835530
    // R8 is the value the codecvt call left in [rbp-0x40] (modelled by loc_40b);
    // R9 is the leftover 8 the listing sets at 0xe8357f8, so it must be passed too.
    rdx = 8;
    r9 = 8;
    rcx = reinterpret_cast<std::uintptr_t>(&s1);
    {
        using Fn = std::uintptr_t (*)(void*, std::uintptr_t, std::uint8_t*, std::uintptr_t);
        reinterpret_cast<Fn>(&sub_2014b0)(
            reinterpret_cast<void*>(rcx),
            static_cast<std::uintptr_t>(rdx),
            reinterpret_cast<std::uint8_t*>(loc_40b),
            static_cast<std::uintptr_t>(r9));
    }
    goto L_0xe835530;

L_0xe83580d:
    // block 49: 0xe83580d  rdi=[rcx+r8] ; [rbp+0x20]=rdi ; rbx=&[rbp+0x10] ; cmp rax,0x10 ; jb L_0xe83551C ; mov rbx,[rbp+0x10] ; jmp L_0xe83551C
    rdi = rcx + r8;
    s2.size = rdi;
    rbx = reinterpret_cast<std::uintptr_t>(s2.buf);          // lea rbx,[rbp+0x10]
    if (rax < 0x10) goto L_0xe83551c;
    rbx = *reinterpret_cast<std::uintptr_t*>(s2.buf);        // mov rbx,[rbp+0x10]
    goto L_0xe83551c;

L_0xe835823:
    // block 50: 0xe835823  rbx=[rbp+0x10] ; jmp L_0xe83551C
    rbx = *reinterpret_cast<std::uintptr_t*>(s2.buf);
    goto L_0xe83551c;

L_0xe83582c:
    // block 51: 0xe83582c  rdx=[rax+8] ; [rbp-8]=rdx ; rdx=&[rbp-0x18] ; cmp rcx,0x10 ; jb L_0xe835842 ; rdx=[rbp-0x18]
    rdx = rax + 8;
    s1.size = rdx;
    rdx = reinterpret_cast<std::uintptr_t>(s1.buf);          // lea rdx,[rbp-0x18]
    if (rcx < 0x10) goto L_0xe835842;
    rdx = *reinterpret_cast<std::uintptr_t*>(s1.buf);        // mov rdx,[rbp-0x18]
    goto L_0xe835842;

L_0xe83583e:
    // block 52: 0xe83583e  rdx=[rbp-0x18] ; fallthrough L_0xe835842
    rdx = *reinterpret_cast<std::uintptr_t*>(s1.buf);
    goto L_0xe835842;

L_0xe835842:
    // block 53: 0xe835842  mov qword [rdx+rax],0 ; mov byte [rdx+rax+8],0 ; jmp L_0xe835530
    *reinterpret_cast<std::uintptr_t*>(rdx + rax) = 0;
    *reinterpret_cast<std::uint8_t*>(rdx + rax + 8) = 0;
    goto L_0xe835530;

L_0xe835854:
    // block 54: 0xe835854  xmm0=[rbp+0x10] ; xmm1=[rbp+0x20] ; rax=[rbp+0x38] ; [rax+0x10]=xmm1 ; [rax]=xmm0 ; jmp L_0xe835a49
    {
        // xmm0 = S2 union (16 bytes), xmm1 = { size, capacity }; both stored to output.
        std::memcpy(output, &s2, sizeof(LiftString));
    }
    goto L_0xe835a49;

L_0xe83586c:
    // block 55: 0xe83586c  r15=[rbp-0x20] ; cmp byte [r15+0x69],1 ; jne L_0xe835ae0
    r15 = reinterpret_cast<std::uintptr_t>(self_save);
    if (self_save->f69 != 1) goto L_0xe835ae0;
    goto L_0xe83587b;

L_0xe83587b:
    // block 56: 0xe83587b  xorps xmm0 ; rax=[rbp+0x38] ; [rax+0x10]=0 ; [rax]=0 ; rsi=[r15+0x30] ; cmp [r15+0x38],0x10 ; jb L_0xe8358C8
    std::memset(output, 0, sizeof(LiftString));   // xorps + two movups: 32 zero bytes
    rsi = reinterpret_cast<std::uintptr_t>(self_save->f30);
    if (self_save->f38 < 0x10) goto L_0xe8358c8;
    goto L_0xe835894;

L_0xe835894:
    // block 57: 0xe835894  r15=[r15+0x20] ; jmp L_0xe8358CC
    r15 = self_save->f20;
    goto L_0xe8358cc;

L_0xe83589a:
    // block 58: 0xe83589a  r15=[rbp-0x20] ; cmp byte [r15+0x69],1 ; jne L_0xe835AF3
    r15 = reinterpret_cast<std::uintptr_t>(self_save);
    if (self_save->f69 != 1) goto L_0xe835af3;
    goto L_0xe8358a9;

L_0xe8358a9:
    // block 59: zero output ; rsi=[r15+0x30] ; cmp [r15+0x38],0x10 ; jb L_0xe83592B
    std::memset(output, 0, sizeof(LiftString));   // xorps + two movups: 32 zero bytes
    rsi = reinterpret_cast<std::uintptr_t>(self_save->f30);
    if (self_save->f38 < 0x10) goto L_0xe83592b;
    goto L_0xe8358c2;

L_0xe8358c2:
    // block 60: 0xe8358c2  r15=[r15+0x20] ; jmp L_0xe83592F
    r15 = self_save->f20;
    goto L_0xe83592f;

L_0xe8358c8:
    // block 61: 0xe8358c8  r15+=0x20 ; fallthrough L_0xe8358cc
    r15 += 0x20;
    goto L_0xe8358cc;

L_0xe8358cc:
    // block 62: 0xe8358cc  test rsi,rsi ; js L_0xe835aED ; cmp rsi,0xF ; jbe L_0xe83593E
    if (static_cast<std::int64_t>(rsi) < 0) goto L_0xe835aed;
    if (rsi <= 0xF) goto L_0xe83593e;
    goto L_0xe8358db;

L_0xe8358db:
    // block 64: 0xe8358db  rdx=rsi ; rdx|=0xF ; cmp rdx,0x17 ; edi=0x16 ; cmovae edi,rdx
    //             rcx=[0x1233E1A8] ; rax=[rcx] ; rax=[rax+8] ; cmp rdx,0xFFF ; jb L_0xe8359B0
    rdx = rsi;
    rdx |= 0xF;
    rdi = 0x16;
    if (rdx >= 0x17) rdi = rdx;   // cmovae
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rcx));
    rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rax + 8));
    if (rdx < 0xFFF) goto L_0xe8359b0;
    goto L_0xe83590a;

L_0xe83590a:
    // block 65: 0xe83590a  r14=rdi+0x28 ; rdx=r14 ; call *RAX ; rbx=rax ; test ; jne L_0xe83599F
    r14 = rdi + 0x28;
    rdx = r14;
    {
        using Fn = void* (__cdecl*)(void*, std::uint64_t);
        { void* p = call_target<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx);
          rbx = reinterpret_cast<std::uintptr_t>(p); }
    }
    if (rbx != 0) goto L_0xe83599f;
    goto L_0xe835920;

L_0xe835920:
    // block 66: 0xe835920  rcx=r14 ; call 0x9BC830 ; jmp L_0xe83599F
    rcx = r14;
    sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0xe83599f;

L_0xe83592b:
    // block 67: 0xe83592b  r15+=0x20 ; fallthrough L_0xe83592f
    r15 += 0x20;
    goto L_0xe83592f;

L_0xe83592f:
    // block 68: 0xe83592f  test rsi,rsi ; js L_0xe835b00 ; cmp rsi,0xF ; ja L_0xe83595A
    if (static_cast<std::int64_t>(rsi) < 0) goto L_0xe835b00;
    if (rsi > 0xF) goto L_0xe83595a;
    goto L_0xe83593e;

L_0xe83593e:
    // block 70: 0xe83593e  rax=[rbp+0x38] ; [rax+0x10]=rsi ; [rax+0x18]=0xF ; movups [rax]=[r15] ; jmp L_0xe835a0E
    {
        LiftString* out = reinterpret_cast<LiftString*>(output);
        out->size = rsi;                 // mov [rax+0x10],rsi
        out->cap = 0xF;                  // mov [rax+0x18],0xF
        std::memcpy(out->buf, reinterpret_cast<const void*>(r15), 16);  // movups [rax],[r15]
    }
    goto L_0xe835a0e;

L_0xe83595a:
    // block 71: 0xe83595a  rdx=rsi ; rdx|=0xF ; cmp rdx,0x17 ; edi=0x16 ; cmovae edi,rdx
    //             rcx=[0x1233E1A8] ; rax=[rcx] ; rax=[rax+8] ; cmp rdx,0xFFF ; jb L_0xe8359D4
    rdx = rsi;
    rdx |= 0xF;
    rdi = 0x16;
    if (rdx >= 0x17) rdi = rdx;
    rcx = native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rcx));
    rax = reinterpret_cast<std::uintptr_t>(*reinterpret_cast<void**>(rax + 8));
    if (rdx < 0xFFF) goto L_0xe8359d4;
    goto L_0xe835985;

L_0xe835985:
    // block 72: 0xe835985  r14=rdi+0x28 ; rdx=r14 ; call *RAX ; rbx=rax ; test ; je L_0xe835ABC
    r14 = rdi + 0x28;
    rdx = r14;
    {
        using Fn = void* (__cdecl*)(void*, std::uint64_t);
        { void* p = call_target<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx);
          rbx = reinterpret_cast<std::uintptr_t>(p); }
    }
    if (rbx == 0) goto L_0xe835abc;
    goto L_0xe83599f;

L_0xe83599f:
    // block 73: 0xe83599f  rax=rbx ; rbx+=0x27 ; rbx&=0x...E0 ; [rbx-8]=rax ; jmp L_0xe8359EE
    rax = rbx;
    rbx += 0x27;
    rbx &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<std::uintptr_t*>(rbx - 8) = rax;
    goto L_0xe8359ee;

L_0xe8359b0:
    // block 74: 0xe8359b0  r14=rdi+1 ; rdx=r14 ; call *RAX ; rbx=rax ; test ; jne L_0xe8359EE
    r14 = rdi + 1;
    rdx = r14;
    {
        using Fn = void* (__cdecl*)(void*, std::uint64_t);
        { void* p = call_target<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx);
          rbx = reinterpret_cast<std::uintptr_t>(p); }
    }
    if (rbx != 0) goto L_0xe8359ee;
    goto L_0xe8359c6;

L_0xe8359c6:
    // block 75: 0xe8359c6  rcx=r14 ; call 0x9BC830 ; jmp L_0xe835AD3
    rcx = r14;
    sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0xe835ad3;

L_0xe8359d4:
    // block 76: 0xe8359d4  r14=rdi+1 ; rdx=r14 ; call *RAX ; rbx=rax ; test ; je L_0xe835ACA
    r14 = rdi + 1;
    rdx = r14;
    {
        using Fn = void* (__cdecl*)(void*, std::uint64_t);
        { void* p = call_target<Fn>(rax)(reinterpret_cast<void*>(rcx), rdx);
          rbx = reinterpret_cast<std::uintptr_t>(p); }
    }
    if (rbx == 0) goto L_0xe835aca;
    goto L_0xe8359ee;

L_0xe8359ee:
    // block 77: 0xe8359ee  rax=[rbp+0x38] ; [rax]=rbx ; [rax+0x10]=rsi ; [rax+0x18]=rdi ; rsi++ ; rcx=rbx ; rdx=r15 ; r8=rsi ; call 0xEEC6EC0
    {
        LiftString* out = reinterpret_cast<LiftString*>(output);
        std::memcpy(out->buf, &rbx, 8);  // mov [rax],rbx (union low qword only)
        out->size = rsi;                 // mov [rax+0x10],rsi
        out->cap = rdi;                  // mov [rax+0x18],rdi
    }
    rsi += 1;
    rcx = rbx;
    rdx = r15;
    r8 = rsi;
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    goto L_0xe835a0e;

L_0xe835a0e:
    // block 78: 0xe835a0e  rax=[rbp+0x28] ; cmp rax,0x10 ; jb L_0xe835a49
    rax = s2.cap;
    if (rax < 0x10) goto L_0xe835a49;
    goto L_0xe835a18;

L_0xe835a18:
    // block 79: 0xe835a18  rcx=[rbp+0x10] ; rdx=[rax+1] ; cmp rdx,0x1000 ; jb L_0xe835a44
    rcx = *reinterpret_cast<std::uintptr_t*>(s2.buf);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xe835a44;
    goto L_0xe835a29;

L_0xe835a29:
    // block 80: 0xe835a29  r8=[rcx-8] ; rcx+=-8 ; rcx-=r8 ; cmp rcx,0x20 ; jae L_0xe835aa2
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0xe835aa2;
    goto L_0xe835a3a;

L_0xe835a3a:
    // block 81: 0xe835a3a  rax+=0x28 ; rdx=rax ; rcx=r8 ; fallthrough L_0xe835a44
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xe835a44;

L_0xe835a44:
    // block 82: 0xe835a44  call 0xE935700 ; fallthrough L_0xe835a49
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xe835a49;

L_0xe835a49:
    // block 83: 0xe835a49  rax=[rbp] ; cmp rax,0x10 ; jb L_0xe835a84
    rax = s1.cap;
    if (rax < 0x10) goto L_0xe835a84;
    goto L_0xe835a53;

L_0xe835a53:
    // block 84: 0xe835a53  rcx=[rbp-0x18] ; rdx=[rax+1] ; cmp rdx,0x1000 ; jb L_0xe835a7f
    rcx = *reinterpret_cast<std::uintptr_t*>(s1.buf);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xe835a7f;
    goto L_0xe835a64;

L_0xe835a64:
    // block 85: 0xe835a64  r8=[rcx-8] ; rcx+=-8 ; rcx-=r8 ; cmp rcx,0x20 ; jae L_0xe835aa2
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx += 0xFFFFFFFFFFFFFFF8ULL;
    rcx -= r8;
    if (rcx >= 0x20) goto L_0xe835aa2;
    goto L_0xe835a75;

L_0xe835a75:
    // block 86: 0xe835a75  rax+=0x28 ; rdx=rax ; rcx=r8 ; fallthrough L_0xe835a7f
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xe835a7f;

L_0xe835a7f:
    // block 87: 0xe835a7f  call 0xE935700 ; fallthrough L_0xe835a84
    sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0xe835a84;

L_0xe835a84:
    // block 88: 0xe835a84  rax=[rbp+0x38] ; ret (return output)
    rax = reinterpret_cast<std::uintptr_t>(output);
    return rax;

L_0xe835a9c:
    // block 89: 0xe835a9c  call 0x75720 ; fallthrough L_0xe835aa2
    sub_75720();
    goto L_0xe835aa2;

L_0xe835aa2:
    // block 90: 0xe835aa2  [rsp+0x20]=0 ; ecx=0 ; edx=0 ; r8d=0 ; r9d=0 ; call qword ptr [0xF9A8C78]
    // [rsp+0x20] = 0 (scratch)
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(&loc_40b)) = 0;
    rcx = 0; rdx = 0; r8 = 0; r9 = 0;
    {
        using Fn = void (__cdecl*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        native::gameData<Fn>(0xF9A8C78)(rcx, rdx, r8, r9);
    }
    goto L_0xe835abc;

L_0xe835abc:
    // block 91: 0xe835abc  rcx=r14 ; call 0x9BC830 ; jmp L_0xe83599F
    rcx = r14;
    sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0xe83599f;

L_0xe835aca:
    // block 92: 0xe835aca  rcx=r14 ; call 0x9BC830 ; fallthrough L_0xe835ad3
    rcx = r14;
    sub_9bc830(reinterpret_cast<void*>(rcx));
    goto L_0xe835ad3;

L_0xe835ad3:
    // block 93: 0xe835ad3  xor ebx,ebx ; jmp L_0xe8359EE
    rbx = 0;
    goto L_0xe8359ee;

L_0xe835ada:
    // block 94: 0xe835ada  call 0x75740 ; fallthrough L_0xe835ae0
    sub_75740();
    goto L_0xe835ae0;

L_0xe835ae0:
    // block 95: 0xe835ae0  rcx=&"bad conversion" ; call 0x5F68E0 ; fallthrough L_0xe835aed
    rcx = reinterpret_cast<std::uintptr_t>(bad_conversion());
    sub_5f68e0(reinterpret_cast<const char*>(rcx));
    goto L_0xe835aed;

L_0xe835aed:
    // block 96: 0xe835aed  call 0x75720 ; fallthrough L_0xe835af3
    sub_75720();
    goto L_0xe835af3;

L_0xe835af3:
    // block 97: 0xe835af3  rcx=&"bad conversion" ; call 0x5F68E0 ; fallthrough L_0xe835b00
    rcx = reinterpret_cast<std::uintptr_t>(bad_conversion());
    sub_5f68e0(reinterpret_cast<const char*>(rcx));
    goto L_0xe835b00;

L_0xe835b00:
    // block 98: 0xe835b00  call 0x75720 ; nop ; int3
    sub_75720();
    // the game traps with int3 here after the noreturn stl call; model that as the end of the path.
    return reinterpret_cast<std::uintptr_t>(output);
}

} // namespace native::helpers
