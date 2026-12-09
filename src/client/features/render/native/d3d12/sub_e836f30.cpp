// LIFT 0xe836f30 size 0x91e 1.26.62.01 RenderContextD3D12 base slot 58
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e836f30.h"

static_assert(sizeof(void*) == 8, "ptr");

namespace native {

// Allocator used by the exe via:
//   mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]; call qword ptr [0xF99FFA0]
// i.e. vtable[1] of the allocator object, with the object itself as first argument (rcx) and size in rdx.
// Reading 0xF99FFA0 and calling it directly is the compiler guard dispatch and must not be done.
inline void* game_alloc(std::size_t size) {
    void* const obj = static_cast<void*>(native::gameData<void*>(native::d3d12::kAllocatorObjRva));
    void** const vtable = *reinterpret_cast<void***>(obj);
    void* const fn = vtable[1];
    using alloc_fn = void* (*)(void*, std::size_t);
    return reinterpret_cast<alloc_fn>(fn)(obj, size);
}

} // namespace native

namespace native::d3d12 {

// Faithful transliteration of sub_e836f30 [0xe836f30, 0xe83784e), size 0x91e.
// Every block is labelled with the address range it implements; control flow follows the original
// (goto per jcc/jmp). All registers are mirrored by locals declared before the first label so a
// jump never skips an initialization (no C2362). Field accesses read/write through `obj` at the
// exact offsets observed in the listing.
extern "C" void* sub_e836f30(void* a0, std::uintptr_t a2, std::uintptr_t a3, std::uintptr_t a4) {
    // ---- x86-64 register mirrors (all declared here, before any label) ----
    // a2 = rdx at entry (read before write on the 009->050->198->1de->23f->291 path)
    // a3 = r8 at entry  (read before write on the 009->050->198->call@1d0 path and f92->399->call@3ce path)
    // a4 = r9 at entry  (read by sub_a7aaf0 as argument 4 on every call path)
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = a2, rsi = 0, rdi = 0;
    std::uintptr_t r8 = a3, r9 = a4, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    // ---- stack slots [rbp-0x30] .. [rbp-8] ----
    std::uintptr_t stk0 = 0, stk1 = 0, stk2 = 0, stk3 = 0;   // [rbp-0x30],[-0x28],[-0x20],[-0x18]
    std::uintptr_t stk10 = 0, stk8 = 0;                      // [rbp-0x10],[-8]
    // ---- XMM register mirrors (low,qword / high,qword) ----
    std::uintptr_t xmm0[2] = {0, 0}, xmm1[2] = {0, 0}, xmm2[2] = {0, 0};

    void* const obj = a0;
    auto F = [&](std::size_t off) -> std::uintptr_t& {
        return *reinterpret_cast<std::uintptr_t*>(static_cast<char*>(obj) + off);
    };
    auto M = [](std::uintptr_t addr) -> std::uintptr_t& {
        return *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(addr));
    };
    auto W8 = [](std::uintptr_t addr, std::uintptr_t val) {
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(addr)) = val;
    };
    auto W8x2 = [](std::uintptr_t addr, std::uintptr_t lo, std::uintptr_t hi) {
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(addr)) = lo;
        *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<void*>(addr + 8)) = hi;
    };

    rsi = reinterpret_cast<std::uintptr_t>(obj);  // 0xe836f5a mov rsi,rcx

    // 0xe836f4d..0xe836f54
    rax = F(kObj0x40);
    if (rax == 0) goto b_epi;

    // 0xe836f5a..0xe836f8c
    rax = F(kObj0x48);
    if (rax == 0) goto b_fdb;
    if (rax <= F(kObj0x60)) goto b_009;
    rax = F(kObj0x70);
    rcx = F(kObj0x60);
    if (rax != rcx) goto b_f92;
    rax = F(kObj0x50) - F(kObj0x58) + F(kObj0x48);
    if (rax != 0) goto b_164;
    goto b_f92;

b_f92:
    // 0xe836f92  mov rax,[rsi+0x50]
    // 0xe836f96  test rax,rax
    // 0xe836f99  je 0xE837462
    rax = F(kObj0x50);
    if (rax == 0) goto b_462;
    // 0xe836f9f  mov rcx,[rsi+0x58]
    // 0xe836fa3  sub rax,rcx
    // 0xe836fa6  add rax,[rsi+0x48]
    rcx = F(kObj0x58);
    rax = rax - rcx + F(kObj0x48);
    // 0xe836faa  lock add [rsi+0x78],rax
    F(kObj0x78) += rax;
    // 0xe836faf  mov rax,[rsi+0x88]
    rax = F(kObj0x88);
    // 0xe836fb6  movups xmm0,[rsi+0x48]
    xmm0[0] = F(kObj0x48);
    xmm0[1] = F(kObj0x50);
    // 0xe836fba  xorps xmm1,xmm1
    // 0xe836fbd  movaps [rbp-0x30],xmm1
    xmm1[0] = 0;
    xmm1[1] = 0;
    stk0 = xmm1[0];
    stk1 = xmm1[1];
    // 0xe836fc1  mov rcx,[rsi+8]
    // 0xe836fc5  test rcx,rcx
    // 0xe836fc8  je 0xE837397
    rcx = F(kObj0x08);
    if (rcx == 0) goto b_397;
    // 0xe836fce  lock inc dword ptr [rcx+8]
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rcx) + 8) += 1;
    // 0xe836fd2  mov rbx,[rsi+8]
    rbx = F(kObj0x08);
    goto b_399;

b_397:
    // 0xe837397  xor ebx,ebx
    rbx = 0;
    goto b_399;

b_399:
    // 0xe837399  mov r14,[rsi]
    // 0xe83739c  mov [rbp-0x30],r14
    r14 = F(kObj0x00);
    stk0 = r14;
    // 0xe8373a0  mov [rbp-0x28],rbx
    stk1 = rbx;
    // 0xe8373a4  movaps [rbp-0x20],xmm0   (overwrites stk1)
    stk2 = xmm0[0];
    stk3 = xmm0[1];
    // 0xe8373a8  mov qword ptr [rbp-0x10],0
    stk10 = 0;
    // 0xe8373b0  mov [rbp-8],rax
    stk8 = rax;
    // 0xe8373b4  mov r15,[rsi+0x28]
    // 0xe8373b8  mov rax,[rsi+0x38]
    r15 = F(kObj0x28);
    rax = F(kObj0x38);
    // 0xe8373bc  lea rcx,[rax+1]
    // 0xe8373c0  cmp r15,rcx
    // 0xe8373c3  ja short 0xE8373DC
    rcx = rax + 1;
    if (r15 > rcx) goto b_3dc;
    // 0xe8373c5  lea rcx,[rsi+0x18]
    // 0xe8373c9  mov edx,1
    // 0xe8373ce  call 0xA7AAF0   ; -> sub_a7aaf0
    // 0xe8373d3  nop
    // 0xe8373d4  mov r15,[rsi+0x28]
    // 0xe8373d8  mov rax,[rsi+0x38]
    native::Boundary<void, void*, std::uintptr_t, std::uintptr_t, std::uintptr_t>{"sub_a7aaf0"}(reinterpret_cast<void*>(&F(kObj0x18)), 1, r8, r9);
    r15 = F(kObj0x28);
    rax = F(kObj0x38);
    goto b_3dc;

b_3dc:
    // 0xe8373dc  dec r15
    // 0xe8373df  mov r12,[rsi+0x30]
    // 0xe8373e3  and r12,r15
    // 0xe8373e6  mov [rsi+0x30],r12
    --r15;
    r12 = F(kObj0x30);
    r12 &= r15;
    F(kObj0x30) = r12;
    // 0xe8373ea  add r12,rax
    // 0xe8373ed  and r15,r12
    r12 += rax;
    r15 &= r12;
    // 0xe8373f0  mov rax,[rsi+0x20]
    // 0xe8373f4  mov rax,[rax+r15*8]
    rax = F(kObj0x20);
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r15 * 8));
    // 0xe8373f8  test rax,rax
    // 0xe8373fb  jne short 0xE83743D
    if (rax != 0) goto b_43d;
    // allocate node (0x30) via allocator vtable[1]
    {
        void* node = game_alloc(kNodeSize);
        rdi = reinterpret_cast<std::uintptr_t>(node);
        // 0xe83741a  test rax,rax
        // 0xe83741d  je 0xE83780E
        if (rdi == 0) goto b_80E;
        goto b_423;
    }

b_80E:
    // 0xe83780e  mov ecx,0x30
    // 0xe837813  call 0x9BC830   ; -> sub_9bc830
    // 0xe837818  nop
    // 0xe837819  jmp 0xE837423
    rdi = reinterpret_cast<std::uintptr_t>(native::Boundary<void*, std::size_t>{"sub_9bc830"}(0x30));
    goto b_423;

b_423:
    // 0xe837423  mov rax,[rsi+0x20]
    // 0xe837427  mov [rax+r15*8],rdi
    rax = F(kObj0x20);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r15 * 8)) = rdi;
    // 0xe83742b  mov rax,[rsi+0x20]
    // 0xe83742f  mov rcx,[rsi+0x28]
    // 0xe837433  dec rcx
    // 0xe837436  and rcx,r12
    // 0xe837439  mov rax,[rax+rcx*8]
    rax = F(kObj0x20);
    rcx = F(kObj0x28);
    --rcx;
    rcx &= r12;
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + rcx * 8));
    goto b_43d;

b_43d:
    // 0xe83743d  lea rcx,[rbp-0x20]
    rcx = reinterpret_cast<std::uintptr_t>(&stk2);
    // 0xe837441  mov [rax],r14
    // 0xe837444  mov [rax+8],rbx
    *reinterpret_cast<std::uintptr_t*>(rax) = r14;
    *reinterpret_cast<std::uintptr_t*>(rax + 8) = rbx;
    // 0xe837448  xorps xmm0,xmm0
    // 0xe83744b  movaps [rbp-0x30],xmm0
    xmm0[0] = 0;
    xmm0[1] = 0;
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe83744f  movups xmm0,[rcx]
    xmm0[0] = stk2;
    xmm0[1] = stk3;
    // 0xe837452  movups xmm1,[rcx+0x10]
    xmm1[0] = stk10;
    xmm1[1] = stk8;
    // 0xe837456  movups [rax+0x20],xmm1
    *reinterpret_cast<std::uintptr_t*>(rax + 0x20) = xmm1[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x28) = xmm1[1];
    // 0xe83745a  movups [rax+0x10],xmm0
    *reinterpret_cast<std::uintptr_t*>(rax + 0x10) = xmm0[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x18) = xmm0[1];
    // 0xe83745e  inc qword ptr [rsi+0x38]
    ++F(kObj0x38);
    goto b_462;

b_462:
    // 0xe837462  mov r8,[rsi+0x70]
    // 0xe837466  cmp r8,[rsi+0x60]
    // 0xe83746a  je 0xE837570
    r8 = F(kObj0x70);
    if (r8 == F(kObj0x60)) goto b_570;
    // 0xe837470  mov rax,[rsi+0x88]
    rax = F(kObj0x88);
    // 0xe837477  mov rcx,[rsi+0x70]
    // 0xe83747b  sub rcx,[rsi+0x60]
    rcx = F(kObj0x70);
    rcx -= F(kObj0x60);
    // 0xe83747f  xorps xmm0,xmm0
    // 0xe837482  movaps [rbp-0x30],xmm0
    xmm0[0] = 0;
    xmm0[1] = 0;
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe837486  mov rdx,[rsi+8]
    // 0xe83748a  test rdx,rdx
    // 0xe83748d  je short 0xE837499
    rdx = F(kObj0x08);
    if (rdx == 0) goto b_499;
    // 0xe83748f  lock inc dword ptr [rdx+8]
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdx) + 8) += 1;
    // 0xe837493  mov rbx,[rsi+8]
    rbx = F(kObj0x08);
    goto b_49b;

b_499:
    // 0xe837499  xor ebx,ebx
    rbx = 0;
    goto b_49b;

b_49b:
    // 0xe83749b  mov r14,[rsi]
    // 0xe83749e  mov [rbp-0x30],r14
    r14 = F(kObj0x00);
    stk0 = r14;
    // 0xe8374a2  mov [rbp-0x28],rbx
    stk1 = rbx;
    // 0xe8374a6  mov qword ptr [rbp-0x20],0
    stk2 = 0;
    // 0xe8374ae  mov [rbp-0x18],rcx
    stk3 = rcx;
    // 0xe8374b2  mov qword ptr [rbp-0x10],0
    stk10 = 0;
    // 0xe8374ba  mov [rbp-8],rax
    stk8 = rax;
    // 0xe8374be  mov r15,[rsi+0x28]
    // 0xe8374c2  mov rax,[rsi+0x38]
    r15 = F(kObj0x28);
    rax = F(kObj0x38);
    // 0xe8374c6  lea rcx,[rax+1]
    // 0xe8374ca  cmp r15,rcx
    // 0xe8374cd  ja short 0xE8374E6
    rcx = rax + 1;
    if (r15 > rcx) goto b_4e6;
    // 0xe8374cf  lea rcx,[rsi+0x18]
    // 0xe8374d3  mov edx,1
    // 0xe8374d8  call 0xA7AAF0   ; -> sub_a7aaf0
    // 0xe8374dd  nop
    // 0xe8374de  mov r15,[rsi+0x28]
    // 0xe8374e2  mov rax,[rsi+0x38]
    native::Boundary<void, void*, std::uintptr_t, std::uintptr_t, std::uintptr_t>{"sub_a7aaf0"}(reinterpret_cast<void*>(&F(kObj0x18)), 1, r8, r9);
    r15 = F(kObj0x28);
    rax = F(kObj0x38);
    goto b_4e6;

b_4e6:
    // 0xe8374e6  dec r15
    // 0xe8374e9  mov r12,[rsi+0x30]
    // 0xe8374ed  and r12,r15
    // 0xe8374f0  mov [rsi+0x30],r12
    --r15;
    r12 = F(kObj0x30);
    r12 &= r15;
    F(kObj0x30) = r12;
    // 0xe8374f4  add r12,rax
    // 0xe8374f7  and r15,r12
    r12 += rax;
    r15 &= r12;
    // 0xe8374fa  mov rax,[rsi+0x20]
    // 0xe8374fe  mov rax,[rax+r15*8]
    rax = F(kObj0x20);
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r15 * 8));
    // 0xe837502  test rax,rax
    // 0xe837505  jne short 0xE837547
    if (rax != 0) goto b_547;
    // allocate node (0x30)
    {
        void* node = game_alloc(kNodeSize);
        rdi = reinterpret_cast<std::uintptr_t>(node);
        // 0xe837524  test rax,rax
        // 0xe837527  je 0xE83781E
        if (rdi == 0) goto b_81E;
        goto b_52d;
    }

b_81E:
    // 0xe83781e  mov ecx,0x30
    // 0xe837823  call 0x9BC830   ; -> sub_9bc830
    // 0xe837828  nop
    // 0xe837829  jmp 0xE83752D
    rdi = reinterpret_cast<std::uintptr_t>(native::Boundary<void*, std::size_t>{"sub_9bc830"}(0x30));
    goto b_52d;

b_52d:
    // 0xe83752d  mov rax,[rsi+0x20]
    // 0xe837531  mov [rax+r15*8],rdi
    rax = F(kObj0x20);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r15 * 8)) = rdi;
    // 0xe837535  mov rax,[rsi+0x20]
    // 0xe837539  mov rcx,[rsi+0x28]
    // 0xe83753d  dec rcx
    // 0xe837540  and rcx,r12
    // 0xe837543  mov rax,[rax+rcx*8]
    rax = F(kObj0x20);
    rcx = F(kObj0x28);
    --rcx;
    rcx &= r12;
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + rcx * 8));
    goto b_547;

b_547:
    // 0xe837547  lea rcx,[rbp-0x20]
    rcx = reinterpret_cast<std::uintptr_t>(&stk2);
    // 0xe83754b  mov [rax],r14
    // 0xe83754e  mov [rax+8],rbx
    *reinterpret_cast<std::uintptr_t*>(rax) = r14;
    *reinterpret_cast<std::uintptr_t*>(rax + 8) = rbx;
    // 0xe837552  xorps xmm0,xmm0
    // 0xe837555  movaps [rbp-0x30],xmm0
    xmm0[0] = 0;
    xmm0[1] = 0;
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe837559  movups xmm0,[rcx]
    xmm0[0] = stk2;
    xmm0[1] = stk3;
    // 0xe83755c  movups xmm1,[rcx+0x10]
    xmm1[0] = stk10;
    xmm1[1] = stk8;
    // 0xe837560  movups [rax+0x20],xmm1
    *reinterpret_cast<std::uintptr_t*>(rax + 0x20) = xmm1[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x28) = xmm1[1];
    // 0xe837564  movups [rax+0x10],xmm0
    *reinterpret_cast<std::uintptr_t*>(rax + 0x10) = xmm0[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x18) = xmm0[1];
    // 0xe837568  inc qword ptr [rsi+0x38]
    ++F(kObj0x38);
    // 0xe83756c  mov r8,[rsi+0x60]
    r8 = F(kObj0x60);
    goto b_570;

b_570:
    // 0xe837570  mov rax,[rsi+0x68]
    // 0xe837574  mov r10,[rsi+0x70]
    // 0xe837578  mov rcx,[rsi+0x60]
    // 0xe83757c  mov rdx,[rsi+0x70]
    // 0xe837580  mov r9,[rsi+0x60]
    // 0xe837584  test r8,r8
    // 0xe837587  je short 0xE8375A2
    rax = F(kObj0x68);
    r10 = F(kObj0x70);
    rcx = F(kObj0x60);
    rdx = F(kObj0x70);
    r9 = F(kObj0x60);
    if (r8 == 0) goto b_5a2;
    // 0xe837589  sub rax,r10
    // 0xe83758c  add rax,rcx
    rax -= r10;
    rax += rcx;
    // 0xe83758f  add rdx,rcx
    // 0xe837592  sub rdx,r9
    rdx += rcx;
    rdx -= r9;
    // 0xe837595  mov [rsi+0x48],rdx
    // 0xe837599  xchg [rsi+0x58],rdx
    F(kObj0x48) = rdx;
    {
        std::uintptr_t tmp = F(kObj0x58);
        F(kObj0x58) = rdx;
        rdx = tmp;
    }
    goto b_6b9;

b_5a2:
    // 0xe8375a2  sub rcx,r10
    // 0xe8375a5  add rcx,rax
    rcx -= r10;
    rcx += rax;
    // 0xe8375a8  sub rdx,r9
    rdx -= r9;
    // 0xe8375ab  mov [rsi+0x48],rdx
    // 0xe8375af  xchg [rsi+0x58],rdx
    F(kObj0x48) = rdx;
    {
        std::uintptr_t tmp = F(kObj0x58);
        F(kObj0x58) = rdx;
        rdx = tmp;
    }
    // 0xe8375b3  mov [rsi+0x50],rcx
    F(kObj0x50) = rcx;
    // 0xe8375b7  add rcx,[rsi+0x48]
    // 0xe8375bb  mov [rsi+0x60],rcx
    rcx += F(kObj0x48);
    F(kObj0x60) = rcx;
    // 0xe8375bf  xchg [rsi+0x70],rcx
    {
        std::uintptr_t tmp = F(kObj0x70);
        F(kObj0x70) = rcx;
        rcx = tmp;
    }
    goto b_6c9;

b_6c9:
    // 0xe8376c9  mov qword ptr [rsi+0x68],0
    F(kObj0x68) = 0;
    goto b_6d1;

b_6d1:
    // 0xe8376d1  xor eax,eax
    // 0xe8376d3  xchg [rsi+0x40],rax
    rax = 0;
    {
        std::uintptr_t tmp = F(kObj0x40);
        F(kObj0x40) = rax;
        rax = tmp;
    }
    goto b_epi;

b_epi:
    // 0xe8376d7  add rsp,0x58 ... ret  (return rax)
    return reinterpret_cast<void*>(rax);

b_fdb:
    // 0xe836fdb  mov rbx,[rsi+0x40]
    // 0xe836fdf  mov rax,[rsi+0x88]
    // 0xe836fe6  mov rcx,[rsi+0x40]
    // 0xe836fea  mov rdx,[rsi+0x48]
    rbx = F(kObj0x40);
    rax = F(kObj0x88);
    rcx = F(kObj0x40);
    rdx = F(kObj0x48);
    // 0xe836fee  xorps xmm0,xmm0
    // 0xe836ff1  movaps [rbp-0x30],xmm0
    xmm0[0] = 0;
    xmm0[1] = 0;
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe836ff5  mov r8,[rsi+8]
    // 0xe836ff9  test r8,r8
    // 0xe836ffc  je short 0xE83707C
    r8 = F(kObj0x08);
    if (r8 == 0) goto b_07c;
    // 0xe836ffe  lock inc dword ptr [r8+8]
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r8) + 8) += 1;
    // 0xe837003  mov r14,[rsi+8]
    r14 = F(kObj0x08);
    goto b_07f;

b_07c:
    // 0xe83707c  xor r14d,r14d
    r14 = 0;
    goto b_07f;

b_07f:
    // 0xe83707f  mov r15,[rsi]
    // 0xe837082  mov [rbp-0x30],r15
    r15 = F(kObj0x00);
    stk0 = r15;
    // 0xe837086  mov [rbp-0x28],r14
    stk1 = r14;
    // 0xe83708a  mov [rbp-0x20],rdx
    stk2 = rdx;
    // 0xe83708e  mov [rbp-0x18],rcx
    stk3 = rcx;
    // 0xe837092  mov qword ptr [rbp-0x10],0
    stk10 = 0;
    // 0xe83709a  mov [rbp-8],rax
    stk8 = rax;
    // 0xe83709e  mov r12,[rsi+0x28]
    // 0xe8370a2  mov rax,[rsi+0x38]
    r12 = F(kObj0x28);
    rax = F(kObj0x38);
    // 0xe8370a6  lea rcx,[rax+1]
    // 0xe8370aa  cmp r12,rcx
    // 0xe8370ad  ja short 0xE8370C6
    rcx = rax + 1;
    if (r12 > rcx) goto b_0c6;
    // 0xe8370af  lea rcx,[rsi+0x18]
    // 0xe8370b3  mov edx,1
    // 0xe8370b8  call 0xA7AAF0   ; -> sub_a7aaf0
    // 0xe8370bd  nop
    // 0xe8370be  mov r12,[rsi+0x28]
    // 0xe8370c2  mov rax,[rsi+0x38]
    native::Boundary<void, void*, std::uintptr_t, std::uintptr_t, std::uintptr_t>{"sub_a7aaf0"}(reinterpret_cast<void*>(&F(kObj0x18)), 1, r8, r9);
    r12 = F(kObj0x28);
    rax = F(kObj0x38);
    goto b_0c6;

b_0c6:
    // 0xe8370c6  dec r12
    // 0xe8370c9  mov r13,[rsi+0x30]
    // 0xe8370cd  and r13,r12
    // 0xe8370d0  mov [rsi+0x30],r13
    --r12;
    r13 = F(kObj0x30);
    r13 &= r12;
    F(kObj0x30) = r13;
    // 0xe8370d4  add r13,rax
    // 0xe8370d7  and r12,r13
    r13 += rax;
    r12 &= r13;
    // 0xe8370da  mov rax,[rsi+0x20]
    // 0xe8370de  mov rax,[rax+r12*8]
    rax = F(kObj0x20);
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r12 * 8));
    // 0xe8370e2  test rax,rax
    // 0xe8370e5  jne short 0xE837127
    if (rax != 0) goto b_127;
    // allocate node (0x30)
    {
        void* node = game_alloc(kNodeSize);
        rdi = reinterpret_cast<std::uintptr_t>(node);
        // 0xe837104  test rax,rax
        // 0xe837107  je 0xE8377DE
        if (rdi == 0) goto b_7DE;
        goto b_10D;
    }

b_7DE:
    // 0xe8377de  mov ecx,0x30
    // 0xe8377e3  call 0x9BC830   ; -> sub_9bc830
    // 0xe8377e8  nop
    // 0xe8377e9  jmp 0xE83710D
    rdi = reinterpret_cast<std::uintptr_t>(native::Boundary<void*, std::size_t>{"sub_9bc830"}(0x30));
    goto b_10D;

b_10D:
    // 0xe83710d  mov rax,[rsi+0x20]
    // 0xe837111  mov [rax+r12*8],rdi
    rax = F(kObj0x20);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r12 * 8)) = rdi;
    // 0xe837115  mov rax,[rsi+0x20]
    // 0xe837119  mov rcx,[rsi+0x28]
    // 0xe83711d  dec rcx
    // 0xe837120  and rcx,r13
    // 0xe837123  mov rax,[rax+rcx*8]
    rax = F(kObj0x20);
    rcx = F(kObj0x28);
    --rcx;
    rcx &= r13;
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + rcx * 8));
    goto b_127;

b_127:
    // 0xe837127  lea rcx,[rbp-0x20]
    rcx = reinterpret_cast<std::uintptr_t>(&stk2);
    // 0xe83712b  mov [rax],r15
    // 0xe83712e  mov [rax+8],r14
    *reinterpret_cast<std::uintptr_t*>(rax) = r15;
    *reinterpret_cast<std::uintptr_t*>(rax + 8) = r14;
    // 0xe837132  xorps xmm0,xmm0
    // 0xe837135  movaps [rbp-0x30],xmm0
    xmm0[0] = 0;
    xmm0[1] = 0;
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe837139  movups xmm0,[rcx]
    xmm0[0] = stk2;
    xmm0[1] = stk3;
    // 0xe83713c  movups xmm1,[rcx+0x10]
    xmm1[0] = stk10;
    xmm1[1] = stk8;
    // 0xe837140  movups [rax+0x20],xmm1
    *reinterpret_cast<std::uintptr_t*>(rax + 0x20) = xmm1[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x28) = xmm1[1];
    // 0xe837144  movups [rax+0x10],xmm0
    *reinterpret_cast<std::uintptr_t*>(rax + 0x10) = xmm0[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x18) = xmm0[1];
    // 0xe837148  inc qword ptr [rsi+0x38]
    ++F(kObj0x38);
    // 0xe83714c  mov rax,[rsi+0x60]
    // 0xe837150  sub rax,rbx
    // 0xe837153  add rax,[rsi+0x68]
    rax = F(kObj0x60);
    rax -= rbx;
    rax += F(kObj0x68);
    // 0xe837157  mov [rsi+0x48],rbx
    // 0xe83715b  xchg [rsi+0x58],rbx
    F(kObj0x48) = rbx;
    {
        std::uintptr_t tmp = F(kObj0x58);
        F(kObj0x58) = rbx;
        rbx = tmp;
    }
    goto b_6b9;

b_009:
    // 0xe837009  cmp rax,rcx        (rax=F(0x48), rcx=F(0x60))
    // 0xe83700c  jne short 0xE837050
    if (rax != rcx) goto b_050;
    // 0xe83700e  mov rax,[rsi+0x58]
    // 0xe837012  cmp rax,[rsi+0x48]
    // 0xe837016  je 0xE8376D1
    rax = F(kObj0x58);
    if (rax == F(kObj0x48)) goto b_6d1;
    // 0xe83701c  mov rax,[rsi+0x88]
    // 0xe837023  mov rcx,[rsi+0x58]
    // 0xe837027  mov rdx,[rsi+0x48]
    rax = F(kObj0x88);
    rcx = F(kObj0x58);
    rdx = F(kObj0x48);
    // 0xe83702b  sub rcx,rdx
    rcx -= rdx;
    // 0xe83702e  xorps xmm0,xmm0
    // 0xe837031  movaps [rbp-0x30],xmm0
    xmm0[0] = 0;
    xmm0[1] = 0;
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe837035  mov r8,[rsi+8]
    // 0xe837039  test r8,r8
    // 0xe83703c  je 0xE8375C8
    r8 = F(kObj0x08);
    if (r8 == 0) goto b_5c8;
    // 0xe837042  lock inc dword ptr [r8+8]
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r8) + 8) += 1;
    // 0xe837047  mov rbx,[rsi+8]
    rbx = F(kObj0x08);
    goto b_5ca;

b_5c8:
    // 0xe8375c8  xor ebx,ebx
    rbx = 0;
    goto b_5ca;

b_5ca:
    // 0xe8375ca  mov r14,[rsi]
    // 0xe8375cd  mov [rbp-0x30],r14
    r14 = F(kObj0x00);
    stk0 = r14;
    // 0xe8375d1  mov [rbp-0x28],rbx
    stk1 = rbx;
    // 0xe8375d5  mov [rbp-0x20],rdx
    stk2 = rdx;
    // 0xe8375d9  mov [rbp-0x18],rcx
    stk3 = rcx;
    // 0xe8375dd  mov qword ptr [rbp-0x10],0
    stk10 = 0;
    // 0xe8375e5  mov [rbp-8],rax
    stk8 = rax;
    // 0xe8375e9  mov r15,[rsi+0x28]
    // 0xe8375ed  mov rax,[rsi+0x38]
    r15 = F(kObj0x28);
    rax = F(kObj0x38);
    // 0xe8375f1  lea rcx,[rax+1]
    // 0xe8375f5  cmp r15,rcx
    // 0xe8375f8  ja short 0xE837611
    rcx = rax + 1;
    if (r15 > rcx) goto b_611;
    // 0xe8375fa  lea rcx,[rsi+0x18]
    // 0xe8375fe  mov edx,1
    // 0xe837603  call 0xA7AAF0   ; -> sub_a7aaf0
    // 0xe837608  nop
    // 0xe837609  mov r15,[rsi+0x28]
    // 0xe83760d  mov rax,[rsi+0x38]
    native::Boundary<void, void*, std::uintptr_t, std::uintptr_t, std::uintptr_t>{"sub_a7aaf0"}(reinterpret_cast<void*>(&F(kObj0x18)), 1, r8, r9);
    r15 = F(kObj0x28);
    rax = F(kObj0x38);
    goto b_611;

b_611:
    // 0xe837611  dec r15
    // 0xe837614  mov r12,[rsi+0x30]
    // 0xe837618  and r12,r15
    // 0xe83761b  mov [rsi+0x30],r12
    --r15;
    r12 = F(kObj0x30);
    r12 &= r15;
    F(kObj0x30) = r12;
    // 0xe83761f  add r12,rax
    // 0xe837622  and r15,r12
    r12 += rax;
    r15 &= r12;
    // 0xe837625  mov rax,[rsi+0x20]
    // 0xe837629  mov rax,[rax+r15*8]
    rax = F(kObj0x20);
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r15 * 8));
    // 0xe83762d  test rax,rax
    // 0xe837630  jne short 0xE837672
    if (rax != 0) goto b_672;
    // allocate node (0x30)
    {
        void* node = game_alloc(kNodeSize);
        rdi = reinterpret_cast<std::uintptr_t>(node);
        // 0xe83764f  test rax,rax
        // 0xe837652  je 0xE83782E
        if (rdi == 0) goto b_82E;
        goto b_658;
    }

b_82E:
    // 0xe83782e  mov ecx,0x30
    // 0xe837833  call 0x9BC830   ; -> sub_9bc830
    // 0xe837838  nop
    // 0xe837839  jmp 0xE837658
    rdi = reinterpret_cast<std::uintptr_t>(native::Boundary<void*, std::size_t>{"sub_9bc830"}(0x30));
    goto b_658;

b_658:
    // 0xe837658  mov rax,[rsi+0x20]
    // 0xe83765c  mov [rax+r15*8],rdi
    rax = F(kObj0x20);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r15 * 8)) = rdi;
    // 0xe837660  mov rax,[rsi+0x20]
    // 0xe837664  mov rcx,[rsi+0x28]
    // 0xe837668  dec rcx
    // 0xe83766b  and rcx,r12
    // 0xe83766e  mov rax,[rax+rcx*8]
    rax = F(kObj0x20);
    rcx = F(kObj0x28);
    --rcx;
    rcx &= r12;
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + rcx * 8));
    goto b_672;

b_672:
    // 0xe837672  lea rcx,[rbp-0x20]
    rcx = reinterpret_cast<std::uintptr_t>(&stk2);
    // 0xe837676  mov [rax],r14
    // 0xe837679  mov [rax+8],rbx
    *reinterpret_cast<std::uintptr_t*>(rax) = r14;
    *reinterpret_cast<std::uintptr_t*>(rax + 8) = rbx;
    // 0xe83767d  xorps xmm0,xmm0
    // 0xe837680  movaps [rbp-0x30],xmm0
    xmm0[0] = 0;
    xmm0[1] = 0;
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe837684  movups xmm0,[rcx]
    xmm0[0] = stk2;
    xmm0[1] = stk3;
    // 0xe837687  movups xmm1,[rcx+0x10]
    xmm1[0] = stk10;
    xmm1[1] = stk8;
    // 0xe83768b  movups [rax+0x20],xmm1
    *reinterpret_cast<std::uintptr_t*>(rax + 0x20) = xmm1[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x28) = xmm1[1];
    // 0xe83768f  movups [rax+0x10],xmm0
    *reinterpret_cast<std::uintptr_t*>(rax + 0x10) = xmm0[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x18) = xmm0[1];
    // 0xe837693  inc qword ptr [rsi+0x38]
    ++F(kObj0x38);
    // 0xe837697  mov rax,[rsi+0x48]
    // 0xe83769b  mov rcx,[rsi+0x58]
    // 0xe83769f  sub rcx,[rsi+0x48]
    // 0xe8376a3  add rcx,rax
    rax = F(kObj0x48);
    rcx = F(kObj0x58);
    rcx -= F(kObj0x48);
    rcx += rax;
    // 0xe8376a6  mov rax,[rsi+0x68]
    // 0xe8376aa  add rax,[rsi+0x60]
    // 0xe8376ae  sub rax,rcx
    rax = F(kObj0x68);
    rax += F(kObj0x60);
    rax -= rcx;
    // 0xe8376b1  mov [rsi+0x48],rcx
    // 0xe8376b5  xchg [rsi+0x58],rcx
    F(kObj0x48) = rcx;
    {
        std::uintptr_t tmp = F(kObj0x58);
        F(kObj0x58) = rcx;
        rcx = tmp;
    }
    goto b_6b9;

b_6b9:
    // 0xe8376b9  mov [rsi+0x50],rax
    // 0xe8376bd  add rax,[rsi+0x48]
    // 0xe8376c1  mov [rsi+0x60],rax
    // 0xe8376c5  xchg [rsi+0x70],rax
    F(kObj0x50) = rax;
    rax += F(kObj0x48);
    F(kObj0x60) = rax;
    {
        std::uintptr_t tmp = F(kObj0x70);
        F(kObj0x70) = rax;
        rax = tmp;
    }
    goto b_6c9;

b_164:
    // 0xe837164  mov rax,[rsi+0x88]
    // 0xe83716b  mov rcx,[rsi+0x40]
    // 0xe83716f  mov rdx,[rsi+0x48]
    // 0xe837173  xorps xmm0,xmm0
    // 0xe837176  movaps [rbp-0x30],xmm0
    rax = F(kObj0x88);
    rcx = F(kObj0x40);
    rdx = F(kObj0x48);
    xmm0[0] = 0;
    xmm0[1] = 0;
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe83717a  mov r8,[rsi+8]
    // 0xe83717e  test r8,r8
    // 0xe837181  je 0xE8376E8
    r8 = F(kObj0x08);
    if (r8 == 0) goto b_6e8;
    // 0xe837187  lock inc dword ptr [r8+8]
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r8) + 8) += 1;
    // 0xe83718c  mov rbx,[rsi+8]
    rbx = F(kObj0x08);
    goto b_6ea;

b_6e8:
    // 0xe8376e8  xor ebx,ebx
    rbx = 0;
    goto b_6ea;

b_6ea:
    // 0xe8376ea  mov r14,[rsi]
    // 0xe8376ed  mov [rbp-0x30],r14
    r14 = F(kObj0x00);
    stk0 = r14;
    // 0xe8376f1  mov [rbp-0x28],rbx
    stk1 = rbx;
    // 0xe8376f5  mov [rbp-0x20],rdx
    stk2 = rdx;
    // 0xe8376f9  mov [rbp-0x18],rcx
    stk3 = rcx;
    // 0xe8376fd  mov qword ptr [rbp-0x10],0
    stk10 = 0;
    // 0xe837705  mov [rbp-8],rax
    stk8 = rax;
    // 0xe837709  mov r15,[rsi+0x28]
    // 0xe83770d  mov rax,[rsi+0x38]
    r15 = F(kObj0x28);
    rax = F(kObj0x38);
    // 0xe837711  lea rcx,[rax+1]
    // 0xe837715  cmp r15,rcx
    // 0xe837718  ja short 0xE837731
    rcx = rax + 1;
    if (r15 > rcx) goto b_731;
    // 0xe83771a  lea rcx,[rsi+0x18]
    // 0xe83771e  mov edx,1
    // 0xe837723  call 0xA7AAF0   ; -> sub_a7aaf0
    // 0xe837728  nop
    // 0xe837729  mov r15,[rsi+0x28]
    // 0xe83772d  mov rax,[rsi+0x38]
    native::Boundary<void, void*, std::uintptr_t, std::uintptr_t, std::uintptr_t>{"sub_a7aaf0"}(reinterpret_cast<void*>(&F(kObj0x18)), 1, r8, r9);
    r15 = F(kObj0x28);
    rax = F(kObj0x38);
    goto b_731;

b_731:
    // 0xe837731  dec r15
    // 0xe837734  mov r12,[rsi+0x30]
    // 0xe837738  and r12,r15
    // 0xe83773b  mov [rsi+0x30],r12
    --r15;
    r12 = F(kObj0x30);
    r12 &= r15;
    F(kObj0x30) = r12;
    // 0xe83773f  add r12,rax
    // 0xe837742  and r15,r12
    r12 += rax;
    r15 &= r12;
    // 0xe837745  mov rax,[rsi+0x20]
    // 0xe837749  mov rax,[rax+r15*8]
    rax = F(kObj0x20);
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r15 * 8));
    // 0xe83774d  test rax,rax
    // 0xe837750  jne short 0xE837792
    if (rax != 0) goto b_792;
    // allocate node (0x30)
    {
        void* node = game_alloc(kNodeSize);
        rdi = reinterpret_cast<std::uintptr_t>(node);
        // 0xe83776f  test rax,rax
        // 0xe837772  je 0xE83783E
        if (rdi == 0) goto b_83E;
        goto b_778;
    }

b_83E:
    // 0xe83783e  mov ecx,0x30
    // 0xe837843  call 0x9BC830   ; -> sub_9bc830
    // 0xe837848  nop
    // 0xe837849  jmp 0xE837778
    rdi = reinterpret_cast<std::uintptr_t>(native::Boundary<void*, std::size_t>{"sub_9bc830"}(0x30));
    goto b_778;

b_778:
    // 0xe837778  mov rax,[rsi+0x20]
    // 0xe83777c  mov [rax+r15*8],rdi
    rax = F(kObj0x20);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r15 * 8)) = rdi;
    // 0xe837780  mov rax,[rsi+0x20]
    // 0xe837784  mov rcx,[rsi+0x28]
    // 0xe837788  dec rcx
    // 0xe83778b  and rcx,r12
    // 0xe83778e  mov rax,[rax+rcx*8]
    rax = F(kObj0x20);
    rcx = F(kObj0x28);
    --rcx;
    rcx &= r12;
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + rcx * 8));
    goto b_792;

b_792:
    // 0xe837792  lea rcx,[rbp-0x20]
    rcx = reinterpret_cast<std::uintptr_t>(&stk2);
    // 0xe837796  mov [rax],r14
    // 0xe837799  mov [rax+8],rbx
    *reinterpret_cast<std::uintptr_t*>(rax) = r14;
    *reinterpret_cast<std::uintptr_t*>(rax + 8) = rbx;
    // 0xe83779d  xorps xmm0,xmm0
    // 0xe8377a0  movaps [rbp-0x30],xmm0
    xmm0[0] = 0;
    xmm0[1] = 0;
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe8377a4  movups xmm0,[rcx]
    xmm0[0] = stk2;
    xmm0[1] = stk3;
    // 0xe8377a7  movups xmm1,[rcx+0x10]
    xmm1[0] = stk10;
    xmm1[1] = stk8;
    // 0xe8377ab  movups [rax+0x20],xmm1
    *reinterpret_cast<std::uintptr_t*>(rax + 0x20) = xmm1[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x28) = xmm1[1];
    // 0xe8377af  movups [rax+0x10],xmm0
    *reinterpret_cast<std::uintptr_t*>(rax + 0x10) = xmm0[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x18) = xmm0[1];
    // 0xe8377b3  inc qword ptr [rsi+0x38]
    ++F(kObj0x38);
    // 0xe8377b7  mov rax,[rsi+0x50]
    // 0xe8377bb  mov rcx,[rsi+0x40]
    // 0xe8377bf  sub rax,rcx
    rax = F(kObj0x50);
    rcx = F(kObj0x40);
    rax -= rcx;
    // 0xe8377c2  mov rcx,[rsi+0x48]
    // 0xe8377c6  mov rdx,[rsi+0x40]
    // 0xe8377ca  add rdx,rcx
    rcx = F(kObj0x48);
    rdx = F(kObj0x40);
    rdx += rcx;
    // 0xe8377cd  mov [rsi+0x48],rdx
    // 0xe8377d1  xchg [rsi+0x58],rdx
    F(kObj0x48) = rdx;
    {
        std::uintptr_t tmp = F(kObj0x58);
        F(kObj0x58) = rdx;
        rdx = tmp;
    }
    // 0xe8377d5  mov [rsi+0x50],rax
    F(kObj0x50) = rax;
    goto b_6d1;

b_050:
    // 0xe837050  mov rax,[rsi+0x88]
    rax = F(kObj0x88);
    // 0xe837057  movups xmm0,[rsi+0x48]
    xmm0[0] = F(kObj0x48);
    xmm0[1] = F(kObj0x50);
    // 0xe83705b  xorps xmm1,xmm1
    // 0xe83705e  movaps [rbp-0x30],xmm1
    xmm1[0] = 0;
    xmm1[1] = 0;
    stk0 = xmm1[0];
    stk1 = xmm1[1];
    // 0xe837062  mov rcx,[rsi+8]
    // 0xe837066  test rcx,rcx
    // 0xe837069  je 0xE837195
    rcx = F(kObj0x08);
    if (rcx == 0) goto b_195;
    // 0xe83706f  lock inc dword ptr [rcx+8]
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rcx) + 8) += 1;
    // 0xe837073  mov r14,[rsi+8]
    r14 = F(kObj0x08);
    goto b_198;

b_195:
    // 0xe837195  xor r14d,r14d
    r14 = 0;
    goto b_198;

b_198:
    // 0xe837198  lea rdi,[rsi+0x18]
    // 0xe83719c  mov r15,[rsi]
    // 0xe83719f  mov [rbp-0x30],r15
    rdi = reinterpret_cast<std::uintptr_t>(&F(kObj0x18));
    r15 = F(kObj0x00);
    stk0 = r15;
    // 0xe8371a3  mov [rbp-0x28],r14
    stk1 = r14;
    // 0xe8371a7  movaps [rbp-0x20],xmm0
    stk2 = xmm0[0];
    stk3 = xmm0[1];
    // 0xe8371ab  mov qword ptr [rbp-0x10],0
    stk10 = 0;
    // 0xe8371b3  mov [rbp-8],rax
    stk8 = rax;
    // 0xe8371b7  mov r12,[rsi+0x28]
    // 0xe8371bb  mov rax,[rsi+0x38]
    r12 = F(kObj0x28);
    rax = F(kObj0x38);
    // 0xe8371bf  lea rcx,[rax+1]
    // 0xe8371c3  cmp r12,rcx
    // 0xe8371c6  ja short 0xE8371DE
    rcx = rax + 1;
    if (r12 > rcx) goto b_1de;
    // 0xe8371c8  mov edx,1
    // 0xe8371cd  mov rcx,rdi
    // 0xe8371d0  call 0xA7AAF0   ; -> sub_a7aaf0
    // 0xe8371d5  nop
    // 0xe8371d6  mov r12,[rsi+0x28]
    // 0xe8371da  mov rax,[rsi+0x38]
    native::Boundary<void, void*, std::uintptr_t, std::uintptr_t, std::uintptr_t>{"sub_a7aaf0"}(reinterpret_cast<void*>(rdi), 1, r8, r9);
    r12 = F(kObj0x28);
    rax = F(kObj0x38);
    goto b_1de;

b_1de:
    // 0xe8371de  dec r12
    // 0xe8371e1  mov r13,[rsi+0x30]
    // 0xe8371e5  and r13,r12
    // 0xe8371e8  mov [rsi+0x30],r13
    --r12;
    r13 = F(kObj0x30);
    r13 &= r12;
    F(kObj0x30) = r13;
    // 0xe8371ec  add r13,rax
    // 0xe8371ef  and r12,r13
    r13 += rax;
    r12 &= r13;
    // 0xe8371f2  mov rax,[rsi+0x20]
    // 0xe8371f6  mov rax,[rax+r12*8]
    rax = F(kObj0x20);
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r12 * 8));
    // 0xe8371fa  test rax,rax
    // 0xe8371fd  jne short 0xE83723F
    if (rax != 0) goto b_23f;
    // allocate node (0x30)
    {
        void* node = game_alloc(kNodeSize);
        rbx = reinterpret_cast<std::uintptr_t>(node);
        // 0xe83721c  test rax,rax
        // 0xe83721f  je 0xE8377EE
        if (rbx == 0) goto b_7EE;
        goto b_225;
    }

b_7EE:
    // 0xe8377ee  mov ecx,0x30
    // 0xe8377f3  call 0x9BC830   ; -> sub_9bc830
    // 0xe8377f8  nop
    // 0xe8377f9  jmp 0xE837225
    rbx = reinterpret_cast<std::uintptr_t>(native::Boundary<void*, std::size_t>{"sub_9bc830"}(0x30));
    goto b_225;

b_225:
    // 0xe837225  mov rax,[rsi+0x20]
    // 0xe837229  mov [rax+r12*8],rbx
    rax = F(kObj0x20);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r12 * 8)) = rbx;
    // 0xe83722d  mov rax,[rsi+0x20]
    // 0xe837231  mov rcx,[rsi+0x28]
    // 0xe837235  dec rcx
    // 0xe837238  and rcx,r13
    // 0xe83723b  mov rax,[rax+rcx*8]
    rax = F(kObj0x20);
    rcx = F(kObj0x28);
    --rcx;
    rcx &= r13;
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + rcx * 8));
    goto b_23f;

b_23f:
    // 0xe83723f  lea rbx,[rbp-0x20]
    rbx = reinterpret_cast<std::uintptr_t>(&stk2);
    // 0xe837243  mov [rax],r15
    // 0xe837246  mov [rax+8],r14
    *reinterpret_cast<std::uintptr_t*>(rax) = r15;
    *reinterpret_cast<std::uintptr_t*>(rax + 8) = r14;
    // 0xe83724a  xorps xmm0,xmm0
    // 0xe83724d  movaps [rbp-0x30],xmm0
    xmm0[0] = 0;
    xmm0[1] = 0;
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe837251  movups xmm1,[rbx]
    xmm1[0] = stk2;
    xmm1[1] = stk3;
    // 0xe837254  movups xmm2,[rbx+0x10]
    xmm2[0] = stk10;
    xmm2[1] = stk8;
    // 0xe837258  movups [rax+0x20],xmm2
    *reinterpret_cast<std::uintptr_t*>(rax + 0x20) = xmm2[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x28) = xmm2[1];
    // 0xe83725c  movups [rax+0x10],xmm1
    *reinterpret_cast<std::uintptr_t*>(rax + 0x10) = xmm1[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x18) = xmm1[1];
    // 0xe837260  inc qword ptr [rsi+0x38]
    ++F(kObj0x38);
    // 0xe837264  mov rax,[rsi+0x88]
    // 0xe83726b  mov rcx,[rsi+0x70]
    // 0xe83726f  mov rdx,[rsi+0x60]
    // 0xe837273  sub rcx,rdx
    rax = F(kObj0x88);
    rcx = F(kObj0x70);
    rdx = F(kObj0x60);
    rcx -= rdx;
    // 0xe837276  movaps [rbp-0x30],xmm0
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe83727a  mov r8,[rsi+8]
    // 0xe83727e  test r8,r8
    // 0xe837281  je short 0xE83728E
    r8 = F(kObj0x08);
    if (r8 == 0) goto b_28e;
    // 0xe837283  lock inc dword ptr [r8+8]
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(r8) + 8) += 1;
    // 0xe837288  mov r14,[rsi+8]
    r14 = F(kObj0x08);
    goto b_291;

b_28e:
    // 0xe83728e  xor r14d,r14d
    r14 = 0;
    goto b_291;

b_291:
    // 0xe837291  mov r15,[rsi]
    // 0xe837294  mov [rbp-0x30],r15
    r15 = F(kObj0x00);
    stk0 = r15;
    // 0xe837298  mov [rbp-0x28],r14
    stk1 = r14;
    // 0xe83729c  mov [rbp-0x20],rdx
    stk2 = rdx;
    // 0xe8372a0  mov [rbp-0x18],rcx
    stk3 = rcx;
    // 0xe8372a4  mov qword ptr [rbp-0x10],0
    stk10 = 0;
    // 0xe8372ac  mov [rbp-8],rax
    stk8 = rax;
    // 0xe8372b0  mov r12,[rsi+0x28]
    // 0xe8372b4  mov rax,[rsi+0x38]
    r12 = F(kObj0x28);
    rax = F(kObj0x38);
    // 0xe8372b8  lea rcx,[rax+1]
    // 0xe8372bc  cmp r12,rcx
    // 0xe8372bf  ja short 0xE8372D7
    rcx = rax + 1;
    if (r12 > rcx) goto b_2d7;
    // 0xe8372c1  mov edx,1
    // 0xe8372c6  mov rcx,rdi
    // 0xe8372c9  call 0xA7AAF0   ; -> sub_a7aaf0
    // 0xe8372ce  nop
    // 0xe8372cf  mov r12,[rsi+0x28]
    // 0xe8372d3  mov rax,[rsi+0x38]
    native::Boundary<void, void*, std::uintptr_t, std::uintptr_t, std::uintptr_t>{"sub_a7aaf0"}(reinterpret_cast<void*>(rdi), 1, r8, r9);
    r12 = F(kObj0x28);
    rax = F(kObj0x38);
    goto b_2d7;

b_2d7:
    // 0xe8372d7  dec r12
    // 0xe8372da  mov r13,[rsi+0x30]
    // 0xe8372de  and r13,r12
    // 0xe8372e1  mov [rsi+0x30],r13
    --r12;
    r13 = F(kObj0x30);
    r13 &= r12;
    F(kObj0x30) = r13;
    // 0xe8372e5  add r13,rax
    // 0xe8372e8  and r12,r13
    r13 += rax;
    r12 &= r13;
    // 0xe8372eb  mov rax,[rsi+0x20]
    // 0xe8372ef  mov rax,[rax+r12*8]
    rax = F(kObj0x20);
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r12 * 8));
    // 0xe8372f3  test rax,rax
    // 0xe8372f6  jne short 0xE837338
    if (rax != 0) goto b_338;
    // allocate node (0x30)
    {
        void* node = game_alloc(kNodeSize);
        rdi = reinterpret_cast<std::uintptr_t>(node);
        // 0xe837315  test rax,rax
        // 0xe837318  je 0xE8377FE
        if (rdi == 0) goto b_7FE;
        goto b_31e;
    }

b_7FE:
    // 0xe8377fe  mov ecx,0x30
    // 0xe837803  call 0x9BC830   ; -> sub_9bc830
    // 0xe837808  nop
    // 0xe837809  jmp 0xE83731E
    rdi = reinterpret_cast<std::uintptr_t>(native::Boundary<void*, std::size_t>{"sub_9bc830"}(0x30));
    goto b_31e;

b_31e:
    // 0xe83731e  mov rax,[rsi+0x20]
    // 0xe837322  mov [rax+r12*8],rdi
    rax = F(kObj0x20);
    *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + r12 * 8)) = rdi;
    // 0xe837326  mov rax,[rsi+0x20]
    // 0xe83732a  mov rcx,[rsi+0x28]
    // 0xe83732e  dec rcx
    // 0xe837331  and rcx,r13
    // 0xe837334  mov rax,[rax+rcx*8]
    rax = F(kObj0x20);
    rcx = F(kObj0x28);
    --rcx;
    rcx &= r13;
    rax = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rax + rcx * 8));
    goto b_338;

b_338:
    // 0xe837338  mov [rax],r15
    // 0xe83733b  mov [rax+8],r14
    *reinterpret_cast<std::uintptr_t*>(rax) = r15;
    *reinterpret_cast<std::uintptr_t*>(rax + 8) = r14;
    // 0xe83733f  xorps xmm0,xmm0
    // 0xe837342  movaps [rbp-0x30],xmm0
    xmm0[0] = 0;
    xmm0[1] = 0;
    stk0 = xmm0[0];
    stk1 = xmm0[1];
    // 0xe837346  movups xmm0,[rbx]
    xmm0[0] = stk2;
    xmm0[1] = stk3;
    // 0xe837349  movups xmm1,[rbx+0x10]
    xmm1[0] = stk10;
    xmm1[1] = stk8;
    // 0xe83734d  movups [rax+0x20],xmm1
    *reinterpret_cast<std::uintptr_t*>(rax + 0x20) = xmm1[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x28) = xmm1[1];
    // 0xe837351  movups [rax+0x10],xmm0
    *reinterpret_cast<std::uintptr_t*>(rax + 0x10) = xmm0[0];
    *reinterpret_cast<std::uintptr_t*>(rax + 0x18) = xmm0[1];
    // 0xe837355  inc qword ptr [rsi+0x38]
    ++F(kObj0x38);
    // 0xe837359  mov rax,[rsi+0x60]
    // 0xe83735d  mov rcx,[rsi+0x70]
    // 0xe837361  sub rcx,[rsi+0x60]
    // 0xe837365  add rcx,rax
    rax = F(kObj0x60);
    rcx = F(kObj0x70);
    rcx -= F(kObj0x60);
    rcx += rax;
    // 0xe837368  mov rax,[rsi+0x68]
    // 0xe83736c  mov rdx,[rsi+0x70]
    // 0xe837370  mov r8,[rsi+0x60]
    // 0xe837374  sub r8,rdx
    // 0xe837377  add r8,rax
    rax = F(kObj0x68);
    rdx = F(kObj0x70);
    r8 = F(kObj0x60);
    r8 -= rdx;
    r8 += rax;
    // 0xe83737a  mov [rsi+0x48],rcx
    // 0xe83737e  xchg [rsi+0x58],rcx
    F(kObj0x48) = rcx;
    {
        std::uintptr_t tmp = F(kObj0x58);
        F(kObj0x58) = rcx;
        rcx = tmp;
    }
    // 0xe837382  mov [rsi+0x50],r8
    // 0xe837386  add r8,[rsi+0x48]
    // 0xe83738a  mov [rsi+0x60],r8
    // 0xe83738e  xchg [rsi+0x70],r8
    F(kObj0x50) = r8;
    r8 += F(kObj0x48);
    F(kObj0x60) = r8;
    {
        std::uintptr_t tmp = F(kObj0x70);
        F(kObj0x70) = r8;
        r8 = tmp;
    }
    goto b_6c9;

    // unreachable in original (fallthrough past ret is padding); keep a return to satisfy control flow.
    return reinterpret_cast<void*>(rax);
}

} // namespace native::d3d12

// LIFT_FN registry entry (docs/RENDER_NATIVE_SPEC.md section 1.4)
LIFT_FN(e836f30, "sub_e836f30", 0xE836F30, native::d3d12::sub_e836f30, nullptr);

// Verbatim call quotes for liftcheck (every call instruction quoted, two spaces after the RVA):
#if 0
0xe8370b8  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe8370fa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8371d0  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe837212  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8372c9  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe83730b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8373ce  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe837410  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8374d8  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe83751a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe837603  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe837645  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe837723  call 0xA7AAF0                                 ; -> sub_a7aaf0
0xe837765  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8377e3  call 0x9BC830                                 ; -> sub_9bc830
0xe8377f3  call 0x9BC830                                 ; -> sub_9bc830
0xe837803  call 0x9BC830                                 ; -> sub_9bc830
0xe837813  call 0x9BC830                                 ; -> sub_9bc830
0xe837823  call 0x9BC830                                 ; -> sub_9bc830
0xe837833  call 0x9BC830                                 ; -> sub_9bc830
0xe837843  call 0x9BC830                                 ; -> sub_9bc830
#endif
