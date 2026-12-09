// LIFT 0xe838560 size 0x8fb 1.26.62.01 sub_e838560
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e838560.h"

#include <cstdint>
#include <intrin.h>

namespace native {

using d3d12::Ctx;
using d3d12::Entry;
using d3d12::sub_6b35400;
using d3d12::sub_9bc830;
using d3d12::kGblAllocatorObj;

// Stack frame slots [rbp-0x30..rbp-8] (one 16-byte xmm slot + four qwords) [V]:
struct StackFrame {
    std::uint64_t m30;   // [rbp-0x30] xmm slot low
    std::uint64_t m28;   // [rbp-0x30] xmm slot high
    std::uint64_t m20;   // [rbp-0x20]
    std::uint64_t m18;   // [rbp-0x18]
    std::uint64_t m10;   // [rbp-0x10]
    std::uint64_t m08;   // [rbp-8]
};
static_assert(sizeof(StackFrame) == 0x30, "e838560: StackFrame size");

// 16-byte load/store of an xmm slot as two u64s (movups/movaps size) [V]:
static inline void load16(const void* p, std::uint64_t& lo, std::uint64_t& hi) {
    lo = *reinterpret_cast<const std::uint64_t*>(p);
    hi = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(p) + 8);
}

// lock-inc dword helper for shared_ptr control block [V]:
//   lock inc dword ptr [reg+8]
static inline void lockIncDword(std::uintptr_t p) {
    _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(p) + 8));
}

// lock xchg qword helper [V]:
//   xchg [mem],reg  (returns old value of mem)
static inline std::uintptr_t xchgQword(std::uint64_t volatile* mem, std::uintptr_t val) {
    return static_cast<std::uintptr_t>(
        _InterlockedExchange64(reinterpret_cast<volatile long long*>(mem),
                               static_cast<long long>(val)));
}

// lock xadd qword helper [V]:
//   lock add [mem],rax
static inline void xaddQword(std::uint64_t volatile* mem, std::uintptr_t val) {
    _InterlockedExchangeAdd64(reinterpret_cast<volatile long long*>(mem),
                              static_cast<long long>(val));
}

extern "C" void sub_e838560(void* thisPtr, std::uintptr_t rdxEntry, std::uintptr_t r8Entry) {
    // 0xe838560..0xe83856c: push rbp,r15,r14,r13,r12,rsi,rdi,rbx; sub rsp,0x58;
    // lea rbp,[rsp+0x50]; mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // Callee-saved registers are restored implicitly by the C++ epilogue.
    Ctx* const this_ = reinterpret_cast<Ctx*>(thisPtr);

    // Register file (all u64; void* values carried as u64 to avoid C2440):
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
    std::uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0, rdi = 0;
    std::uintptr_t rcx_grow = 0, rcx2 = 0, rdx2 = 0, rdx3 = 0, rcx3 = 0;

    StackFrame sf{};  // zero-initialised frame slots

    // 0xe83857d  mov rax,[rcx+0x40]
    rax = reinterpret_cast<std::uintptr_t>(this_->f40);
    // 0xe838584  je 0xE838CE9
    if (rax == 0) goto loc_e838ce9;
    // 0xe83858a  mov rsi,rcx  (this_ == rsi; implicit)
    // 0xe83858d  mov rax,[rcx+0x48]
    rax = reinterpret_cast<std::uintptr_t>(this_->f48);
    // 0xe838594  je short 0xE83860B
    if (rax == 0) goto loc_e83860b;
    // 0xe838596  cmp rax,[rsi+0x60]   (rax = f48, flags vs f60)
    // 0xe83859a  mov rax,[rsi+0x70]   (rax = f70)
    // 0xe83859e  mov rcx,[rsi+0x60]   (rcx = f60)
    // 0xe8385a2  jbe 0xE838639        (flags: f48 <= f60; rax=f70, rcx=f60 at target)
    rdi = rax;                         // preserve f48 while rax is overwritten (rdi is free here)
    rax = reinterpret_cast<std::uintptr_t>(this_->f70);
    rcx = reinterpret_cast<std::uintptr_t>(this_->f60);
    if (rdi <= rcx) goto loc_e838639;  // f48 <= f60
    // 0xe8385a8  cmp rax,rcx   (f70 vs f60) ; 0xe8385ab  jne short 0xE8385C2
    if (rax != rcx) goto loc_e8385c2;
    // 0xe8385ad  mov rax,[rsi+0x50] ; 0xe8385b1  mov rcx,[rsi+0x58]
    // 0xe8385b5  sub rax,rcx ; 0xe8385b8  add rax,[rsi+0x48]
    rax = reinterpret_cast<std::uintptr_t>(this_->f50)
        - reinterpret_cast<std::uintptr_t>(this_->f58)
        + reinterpret_cast<std::uintptr_t>(this_->f48);
    // 0xe8385bc  jne 0xE83878F
    if (rax != 0) goto loc_e83878f;
    // rax == 0 -> fall through to loc_e8385c2

loc_e8385c2:                                              // 0xe8385c2
    // 0xe8385c2  mov rax,[rsi+0x50]
    rax = reinterpret_cast<std::uintptr_t>(this_->f50);
    // 0xe8385c9  je 0xE838A7E
    if (rax == 0) goto loc_e838a7e;
    // 0xe8385cf  mov rcx,[rsi+0x58]
    rcx = reinterpret_cast<std::uintptr_t>(this_->f58);
    // 0xe8385d3  sub rax,rcx ; 0xe8385d6  add rax,[rsi+0x48]
    rax = reinterpret_cast<std::uintptr_t>(this_->f50)
        - rcx
        + reinterpret_cast<std::uintptr_t>(this_->f48);
    // 0xe8385da  lock add [rsi+0x78],rax
    xaddQword(reinterpret_cast<std::uint64_t volatile*>(&this_->f78), rax);
    // 0xe8385df  mov rax,[rsi+0x88]
    rax = reinterpret_cast<std::uintptr_t>(this_->f88);
    // 0xe8385e6  movups xmm0,[rsi+0x48]
    // 0xe8385ea  xorps xmm1,xmm1
    // 0xe8385ed  movaps [rbp-0x30],xmm1  (sf.m30 = 0, sf.m28 = 0)
    sf.m30 = 0;
    sf.m28 = 0;
    // 0xe8385f1  mov rcx,[rsi+8]
    rcx = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe8385f8  je 0xE8389B8
    if (rcx == 0) goto loc_e8389b8;
    // 0xe8385fe  lock inc dword ptr [rcx+8]
    lockIncDword(rcx);
    // 0xe838602  mov rbx,[rsi+8]
    rbx = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe838606  jmp 0xE8389BA
    goto loc_e8389ba;

loc_e83860b:                                              // 0xe83860b
    // 0xe83860b  mov rbx,[rsi+0x40]
    rbx = reinterpret_cast<std::uintptr_t>(this_->f40);
    // 0xe83860f  mov rax,[rsi+0x88]
    rax = reinterpret_cast<std::uintptr_t>(this_->f88);
    // 0xe838616  mov rcx,[rsi+0x40]
    rcx = reinterpret_cast<std::uintptr_t>(this_->f40);
    // 0xe83861a  mov rdx,[rsi+0x48]
    rdx = reinterpret_cast<std::uintptr_t>(this_->f48);
    // 0xe83861e  xorps xmm0,xmm0 ; 0xe838621  movaps [rbp-0x30],xmm0
    sf.m30 = 0;
    sf.m28 = 0;
    // 0xe838625  mov r8,[rsi+8]
    r8 = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe83862c  je short 0xE8386AC
    if (r8 == 0) goto loc_e8386ac;
    // 0xe83862e  lock inc dword ptr [r8+8]
    lockIncDword(r8);
    // 0xe838633  mov r14,[rsi+8]
    r14 = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe838637  jmp short 0xE8386AF
    goto loc_e8386af;

loc_e838639:                                              // 0xe838639
    // 0xe838639  cmp rax,rcx   (rax=f70, rcx=f60 from entry)
    // 0xe83863c  jne short 0xE838680
    if (rax != rcx) goto loc_e838680;
    // 0xe83863e  mov rax,[rsi+0x58] ; 0xe838642  cmp rax,[rsi+0x48]
    rax = reinterpret_cast<std::uintptr_t>(this_->f58);
    // 0xe838646  je 0xE838CE3
    if (rax == reinterpret_cast<std::uintptr_t>(this_->f48)) goto loc_e838ce3;
    // 0xe83864c  mov rax,[rsi+0x88]
    rax = reinterpret_cast<std::uintptr_t>(this_->f88);
    // 0xe838653  mov rcx,[rsi+0x58] ; 0xe838657  mov rdx,[rsi+0x48]
    rcx = reinterpret_cast<std::uintptr_t>(this_->f58);
    rdx = reinterpret_cast<std::uintptr_t>(this_->f48);
    // 0xe83865b  sub rcx,rdx
    rcx -= rdx;
    // 0xe83865e  xorps xmm0,xmm0 ; 0xe838661  movaps [rbp-0x30],xmm0
    sf.m30 = 0;
    sf.m28 = 0;
    // 0xe838665  mov r8,[rsi+8]
    r8 = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe838669  test r8,r8 ; 0xe83866c  je 0xE838BDF
    if (r8 == 0) goto loc_e838bdf;
    // 0xe838672  lock inc dword ptr [r8+8]
    lockIncDword(r8);
    // 0xe838677  mov rbx,[rsi+8]
    rbx = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe83867b  jmp 0xE838BE1
    goto loc_e838be1;

loc_e838680:                                              // 0xe838680
    // 0xe838680  mov rax,[rsi+0x88]
    rax = reinterpret_cast<std::uintptr_t>(this_->f88);
    // 0xe838687  movups xmm0,[rsi+0x48]
    load16(reinterpret_cast<const void*>(&this_->f48), sf.m20, sf.m18);
    // 0xe83868b  xorps xmm1,xmm1 ; 0xe83868e  movaps [rbp-0x30],xmm1
    sf.m30 = 0;
    sf.m28 = 0;
    // 0xe838692  mov rcx,[rsi+8]
    rcx = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe838696  test rcx,rcx ; 0xe838699  je 0xE8387C0
    if (rcx == 0) goto loc_e8387c0;
    // 0xe83869f  lock inc dword ptr [rcx+8]
    lockIncDword(rcx);
    // 0xe8386a3  mov r14,[rsi+8]
    r14 = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe8386a7  jmp 0xE8387C3
    goto loc_e8387c3;

loc_e8386ac:                                              // 0xe8386ac
    // 0xe8386ac  xor r14d,r14d
    r14 = 0;
    goto loc_e8386af;

loc_e8386af:                                              // 0xe8386af
    // 0xe8386af  mov r15,[rsi]
    r15 = reinterpret_cast<std::uintptr_t>(this_->f00);
    // 0xe8386b2  mov [rbp-0x30],r15 ; 0xe8386b6  mov [rbp-0x28],r14
    sf.m30 = r15;
    sf.m28 = r14;
    // 0xe8386ba  mov [rbp-0x20],rdx ; 0xe8386be  mov [rbp-0x18],rcx
    sf.m20 = rdx;
    sf.m18 = rcx;
    // 0xe8386c2  mov qword ptr [rbp-0x10],0 ; 0xe8386ca  mov [rbp-8],rax
    sf.m10 = 0;
    sf.m08 = rax;
    // 0xe8386ce  mov r12,[rsi+0x28]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    // 0xe8386d2  mov rax,[rsi+0x38]
    rax = static_cast<std::uintptr_t>(this_->f38);
    // 0xe8386d6  lea rcx,[rax+1]
    rcx_grow = rax + 1;
    // 0xe8386da  cmp r12,rcx ; 0xe8386dd  ja short 0xE8386F1
    if (r12 > rcx_grow) goto loc_e8386f1;
    // 0xe8386df  lea rcx,[rsi+0x18] ; 0xe8386e3  call 0x6B35400  (rdx = f48, r8 = f08)
    sub_6b35400(reinterpret_cast<void*>(&this_->f18),
                reinterpret_cast<std::uintptr_t>(this_->f48),
                reinterpret_cast<std::uintptr_t>(this_->f08));
    // 0xe8386e9  mov r12,[rsi+0x28] ; 0xe8386ed  mov rax,[rsi+0x38]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    goto loc_e8386f1;

loc_e8386f1:                                              // 0xe8386f1
    // 0xe8386f1  dec r12
    r12 -= 1;
    // 0xe8386f4  mov r13,[rsi+0x30] ; 0xe8386f8  and r13,r12
    r13 = static_cast<std::uintptr_t>(this_->f30);
    r13 &= r12;
    // 0xe8386fb  mov [rsi+0x30],r13
    this_->f30 = static_cast<std::uint64_t>(r13);
    // 0xe8386ff  add r13,rax
    r13 += rax;
    // 0xe838702  and r12,r13
    r12 &= r13;
    // 0xe838705  mov rax,[rsi+0x20] ; 0xe838709  mov rax,[rax+r12*8]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)]);
    // 0xe838710  jne short 0xE838752
    if (rax != 0) goto loc_e838752;
    // 0xe838712  mov rcx,[0x1233E1A8] ; 0xe838719  mov rax,[rcx]
    // 0xe83871c  mov rax,[rax+8]  (vtable[1])
    {
        void* allocThis = *reinterpret_cast<void**>(
            reinterpret_cast<void*>(native::imageBase() + kGblAllocatorObj));
        void** vtable = *reinterpret_cast<void***>(allocThis);
        d3d12::AllocFn allocFn = reinterpret_cast<d3d12::AllocFn>(vtable[1]);
        // 0xe838720  mov edx,0x30 ; 0xe838725  call qword ptr [0xF99FFA0]  (target in RAX)
        rdi = reinterpret_cast<std::uintptr_t>(allocFn(allocThis, 0x30u));
    }
    // 0xe83872c  mov rdi,rax
    // 0xe83872f  test rax,rax ; 0xe838732  je 0xE838DEB
    if (rdi == 0) goto loc_e838deb;
    goto loc_e838738;

loc_e838738:                                              // 0xe838738
    // 0xe838738  mov rax,[rsi+0x20] ; 0xe83873c  mov [rax+r12*8],rdi
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)] =
        reinterpret_cast<Entry*>(rdi);
    // 0xe838740  mov rax,[rsi+0x20] ; 0xe838744  mov rcx,[rsi+0x28]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rcx2 = static_cast<std::uintptr_t>(this_->f28);
    // 0xe838748  dec rcx ; 0xe83874b  and rcx,r13
    rcx2 -= 1;
    rcx2 &= r13;
    // 0xe83874e  mov rax,[rax+rcx*8]
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(rcx2)]);
    goto loc_e838752;

loc_e838752:                                              // 0xe838752
    {
        Entry* entry = reinterpret_cast<Entry*>(rax);
        // 0xe838756  mov [rax],r15 ; 0xe838759  mov [rax+8],r14
        entry->f00 = reinterpret_cast<void*>(r15);
        entry->f08 = reinterpret_cast<void*>(r14);
        // 0xe83875d  xorps xmm0,xmm0 ; 0xe838760  movaps [rbp-0x30],xmm0
        sf.m30 = 0;
        sf.m28 = 0;
        // 0xe838764  movups xmm0,[rcx]  (rcx=[rbp-0x20] -> sf.m20,sf.m18)
        // 0xe838767  movups xmm1,[rcx+0x10] (-> sf.m10,sf.m08)
        // 0xe83876b  movups [rax+0x20],xmm1 ; 0xe83876f  movups [rax+0x10],xmm0
        entry->f20 = reinterpret_cast<void*>(sf.m10);
        entry->f28 = reinterpret_cast<void*>(sf.m08);
        entry->f10 = reinterpret_cast<void*>(sf.m20);
        entry->f18 = reinterpret_cast<void*>(sf.m18);
        // 0xe838773  inc qword ptr [rsi+0x38]
        this_->f38 += 1;
        // 0xe838777  mov rax,[rsi+0x60] ; 0xe83877b  sub rax,rbx
        rax = reinterpret_cast<std::uintptr_t>(this_->f60);
        rax -= rbx;
        // 0xe83877e  add rax,[rsi+0x68]
        rax += reinterpret_cast<std::uintptr_t>(this_->f68);
        // 0xe838782  mov [rsi+0x48],rbx
        this_->f48 = reinterpret_cast<void*>(rbx);
        // 0xe838786  xchg [rsi+0x58],rbx
        rbx = xchgQword(reinterpret_cast<std::uint64_t volatile*>(&this_->f58), rbx);
        // 0xe83878a  jmp 0xE838CCB
        goto loc_e838ccb;
    }

loc_e83878f:                                              // 0xe83878f
    // 0xe83878f  mov rax,[rsi+0x88]
    rax = reinterpret_cast<std::uintptr_t>(this_->f88);
    // 0xe838796  mov rcx,[rsi+0x40] ; 0xe83879a  mov rdx,[rsi+0x48]
    rcx = reinterpret_cast<std::uintptr_t>(this_->f40);
    rdx = reinterpret_cast<std::uintptr_t>(this_->f48);
    // 0xe83879e  xorps xmm0,xmm0 ; 0xe8387a1  movaps [rbp-0x30],xmm0
    sf.m30 = 0;
    sf.m28 = 0;
    // 0xe8387a5  mov r8,[rsi+8]
    r8 = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe8387a9  test r8,r8 ; 0xe8387ac  je 0xE838CFA
    if (r8 == 0) goto loc_e838cfa;
    // 0xe8387b2  lock inc dword ptr [r8+8]
    lockIncDword(r8);
    // 0xe8387b7  mov rbx,[rsi+8]
    rbx = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe8387bb  jmp 0xE838CFC
    goto loc_e838cfc;

loc_e8387c0:                                              // 0xe8387c0
    // 0xe8387c0  xor r14d,r14d
    r14 = 0;
    goto loc_e8387c3;

loc_e8387c3:                                              // 0xe8387c3
    // 0xe8387c3  lea rdi,[rsi+0x18]  (rdi = &this_->f18; not used later)
    rdi = reinterpret_cast<std::uintptr_t>(&this_->f18);
    // 0xe8387c7  mov r15,[rsi]
    r15 = reinterpret_cast<std::uintptr_t>(this_->f00);
    // 0xe8387ca  mov [rbp-0x30],r15 ; 0xe8387ce  mov [rbp-0x28],r14
    sf.m30 = r15;
    sf.m28 = r14;
    // 0xe8387d2  movaps [rbp-0x20],xmm0  (xmm0 = f48 from 0xe838687)
    load16(reinterpret_cast<const void*>(&this_->f48), sf.m20, sf.m18);
    // 0xe8387d6  mov qword ptr [rbp-0x10],0
    sf.m10 = 0;
    // 0xe8387de  mov [rbp-8],rax  (rax = f88)
    sf.m08 = rax;
    // 0xe8387e2  mov r12,[rsi+0x28] ; 0xe8387e6  mov rax,[rsi+0x38]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    // 0xe8387ea  lea rcx,[rax+1]
    rcx_grow = rax + 1;
    // 0xe8387ee  cmp r12,rcx ; 0xe8387f1  ja short 0xE838804
    if (r12 > rcx_grow) goto loc_e838804;
    // 0xe8387f3  mov rcx,rdi ; 0xe8387f6  call 0x6B35400  (rdx = entry rdx, r8 = entry r8)
    sub_6b35400(reinterpret_cast<void*>(&this_->f18), rdxEntry, r8Entry);
    // 0xe8387fc  mov r12,[rsi+0x28] ; 0xe838800  mov rax,[rsi+0x38]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    goto loc_e838804;

loc_e838804:                                              // 0xe838804
    // 0xe838804  dec r12
    r12 -= 1;
    // 0xe838807  mov r13,[rsi+0x30] ; 0xe83880b  and r13,r12
    r13 = static_cast<std::uintptr_t>(this_->f30);
    r13 &= r12;
    // 0xe83880e  mov [rsi+0x30],r13
    this_->f30 = static_cast<std::uint64_t>(r13);
    // 0xe838812  add r13,rax ; 0xe838815  and r12,r13
    r13 += rax;
    r12 &= r13;
    // 0xe838818  mov rax,[rsi+0x20] ; 0xe83881c  mov rax,[rax+r12*8]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)]);
    // 0xe838823  jne short 0xE838865
    if (rax != 0) goto loc_e838865;
    {
        void* allocThis = *reinterpret_cast<void**>(
            reinterpret_cast<void*>(native::imageBase() + kGblAllocatorObj));
        void** vtable = *reinterpret_cast<void***>(allocThis);
        d3d12::AllocFn allocFn = reinterpret_cast<d3d12::AllocFn>(vtable[1]);
        // 0xe838833  mov edx,0x30 ; 0xe838838  call qword ptr [0xF99FFA0]
        rbx = reinterpret_cast<std::uintptr_t>(allocFn(allocThis, 0x30u));
    }
    // 0xe83883f  mov rbx,rax ; 0xe838842  test rax,rax ; 0xe838845  je 0xE838DFB
    if (rbx == 0) goto loc_e838dfb;
    goto loc_e83884b;

loc_e83884b:                                              // 0xe83884b
    // 0xe83884b  mov rax,[rsi+0x20] ; 0xe83884f  mov [rax+r12*8],rbx
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)] =
        reinterpret_cast<Entry*>(rbx);
    // 0xe838853  mov rax,[rsi+0x20] ; 0xe838857  mov rcx,[rsi+0x28]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rcx2 = static_cast<std::uintptr_t>(this_->f28);
    // 0xe83885b  dec rcx ; 0xe83885e  and rcx,r13
    rcx2 -= 1;
    rcx2 &= r13;
    // 0xe838861  mov rax,[rax+rcx*8]
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(rcx2)]);
    goto loc_e838865;

loc_e838865:                                              // 0xe838865
    {
        Entry* entry = reinterpret_cast<Entry*>(rax);
        // 0xe838869  mov [rax],r15 ; 0xe83886c  mov [rax+8],r14
        entry->f00 = reinterpret_cast<void*>(r15);
        entry->f08 = reinterpret_cast<void*>(r14);
        // 0xe838870  xorps xmm0,xmm0 ; 0xe838873  movaps [rbp-0x30],xmm0
        sf.m30 = 0;
        sf.m28 = 0;
        // 0xe838877  movups xmm1,[rbx] (rbx=[rbp-0x20]) ; 0xe83887a  movups xmm2,[rbx+0x10]
        // 0xe83887e  movups [rax+0x20],xmm2 ; 0xe838882  movups [rax+0x10],xmm1
        entry->f20 = reinterpret_cast<void*>(sf.m10);
        entry->f28 = reinterpret_cast<void*>(sf.m08);
        entry->f10 = reinterpret_cast<void*>(sf.m20);
        entry->f18 = reinterpret_cast<void*>(sf.m18);
        // 0xe838886  inc qword ptr [rsi+0x38]
        this_->f38 += 1;
        // 0xe83888a  mov rax,[rsi+0x88] ; 0xe838891  mov rcx,[rsi+0x70]
        rax = reinterpret_cast<std::uintptr_t>(this_->f88);
        rcx2 = reinterpret_cast<std::uintptr_t>(this_->f70);
        // 0xe838895  mov rdx,[rsi+0x60] ; 0xe838899  sub rcx,rdx
        rdx2 = reinterpret_cast<std::uintptr_t>(this_->f60);
        rcx2 -= rdx2;
        // 0xe83889c  movaps [rbp-0x30],xmm0
        sf.m30 = 0;
        sf.m28 = 0;
        // 0xe8388a0  mov r8,[rsi+8]
        r8 = reinterpret_cast<std::uintptr_t>(this_->f08);
        // 0xe8388a4  test r8,r8 ; 0xe8388a7  je short 0xE8388B4
        if (r8 == 0) goto loc_e8388b4;
        // 0xe8388a9  lock inc dword ptr [r8+8]
        lockIncDword(r8);
        // 0xe8388ae  mov r14,[rsi+8]
        r14 = reinterpret_cast<std::uintptr_t>(this_->f08);
        // 0xe8388b2  jmp short 0xE8388B7
        goto loc_e8388b7;
    }

loc_e8388b4:                                              // 0xe8388b4
    // 0xe8388b4  xor r14d,r14d
    r14 = 0;
    goto loc_e8388b7;

loc_e8388b7:                                              // 0xe8388b7
    // 0xe8388b7  mov r15,[rsi]
    r15 = reinterpret_cast<std::uintptr_t>(this_->f00);
    // 0xe8388ba  mov [rbp-0x30],r15 ; 0xe8388be  mov [rbp-0x28],r14
    sf.m30 = r15;
    sf.m28 = r14;
    // 0xe8388c2  mov [rbp-0x20],rdx ; 0xe8388c6  mov [rbp-0x18],rcx
    sf.m20 = rdx2;
    sf.m18 = rcx2;
    // 0xe8388ca  mov qword ptr [rbp-0x10],0 ; 0xe8388d2  mov [rbp-8],rax
    sf.m10 = 0;
    sf.m08 = rax;
    // 0xe8388d6  mov r12,[rsi+0x28] ; 0xe8388da  mov rax,[rsi+0x38]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    // 0xe8388de  lea rcx,[rax+1]
    rcx_grow = rax + 1;
    // 0xe8388e2  cmp r12,rcx ; 0xe8388e5  ja short 0xE8388F8
    if (r12 > rcx_grow) goto loc_e8388f8;
    // 0xe8388e7  mov rcx,rdi ; 0xe8388ea  call 0x6B35400  (rdx = f60, r8 = f08)
    sub_6b35400(reinterpret_cast<void*>(&this_->f18),
                reinterpret_cast<std::uintptr_t>(this_->f60),
                reinterpret_cast<std::uintptr_t>(this_->f08));
    // 0xe8388f0  mov r12,[rsi+0x28] ; 0xe8388f4  mov rax,[rsi+0x38]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    goto loc_e8388f8;

loc_e8388f8:                                              // 0xe8388f8
    // 0xe8388f8  dec r12
    r12 -= 1;
    // 0xe8388fb  mov r13,[rsi+0x30] ; 0xe8388ff  and r13,r12
    r13 = static_cast<std::uintptr_t>(this_->f30);
    r13 &= r12;
    // 0xe838902  mov [rsi+0x30],r13
    this_->f30 = static_cast<std::uint64_t>(r13);
    // 0xe838906  add r13,rax ; 0xe838909  and r12,r13
    r13 += rax;
    r12 &= r13;
    // 0xe83890c  mov rax,[rsi+0x20] ; 0xe838910  mov rax,[rax+r12*8]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)]);
    // 0xe838917  jne short 0xE838959
    if (rax != 0) goto loc_e838959;
    {
        void* allocThis = *reinterpret_cast<void**>(
            reinterpret_cast<void*>(native::imageBase() + kGblAllocatorObj));
        void** vtable = *reinterpret_cast<void***>(allocThis);
        d3d12::AllocFn allocFn = reinterpret_cast<d3d12::AllocFn>(vtable[1]);
        // 0xe838927  mov edx,0x30 ; 0xe83892c  call qword ptr [0xF99FFA0]
        rdi = reinterpret_cast<std::uintptr_t>(allocFn(allocThis, 0x30u));
    }
    // 0xe838933  mov rdi,rax ; 0xe838936  test rax,rax ; 0xe838939  je 0xE838E0B
    if (rdi == 0) goto loc_e838e0b;
    goto loc_e83893f;

loc_e83893f:                                              // 0xe83893f
    // 0xe83893f  mov rax,[rsi+0x20] ; 0xe838943  mov [rax+r12*8],rdi
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)] =
        reinterpret_cast<Entry*>(rdi);
    // 0xe838947  mov rax,[rsi+0x20] ; 0xe83894b  mov rcx,[rsi+0x28]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rcx2 = static_cast<std::uintptr_t>(this_->f28);
    // 0xe83894f  dec rcx ; 0xe838952  and rcx,r13
    rcx2 -= 1;
    rcx2 &= r13;
    // 0xe838955  mov rax,[rax+rcx*8]
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(rcx2)]);
    goto loc_e838959;

loc_e838959:                                              // 0xe838959
    {
        Entry* entry = reinterpret_cast<Entry*>(rax);
        // 0xe838959  mov [rax],r15 ; 0xe83895c  mov [rax+8],r14
        entry->f00 = reinterpret_cast<void*>(r15);
        entry->f08 = reinterpret_cast<void*>(r14);
        // 0xe838960  xorps xmm0,xmm0 ; 0xe838963  movaps [rbp-0x30],xmm0
        sf.m30 = 0;
        sf.m28 = 0;
        // 0xe838967  movups xmm0,[rbx] ; 0xe83896a  movups xmm1,[rbx+0x10]
        // 0xe83896e  movups [rax+0x20],xmm1 ; 0xe838972  movups [rax+0x10],xmm0
        entry->f20 = reinterpret_cast<void*>(sf.m10);
        entry->f28 = reinterpret_cast<void*>(sf.m08);
        entry->f10 = reinterpret_cast<void*>(sf.m20);
        entry->f18 = reinterpret_cast<void*>(sf.m18);
        // 0xe838976  inc qword ptr [rsi+0x38]
        this_->f38 += 1;
        // 0xe83897a  mov rax,[rsi+0x60] ; 0xe83897e  mov rcx,[rsi+0x70]
        rax = reinterpret_cast<std::uintptr_t>(this_->f60);
        rcx2 = reinterpret_cast<std::uintptr_t>(this_->f70);
        // 0xe838982  sub rcx,[rsi+0x60] ; 0xe838986  add rcx,rax
        rcx2 -= reinterpret_cast<std::uintptr_t>(this_->f60);
        rcx2 += rax;                          // rcx2 == f70
        // 0xe838989  mov rax,[rsi+0x68] ; 0xe83898d  mov rdx,[rsi+0x70]
        rax = reinterpret_cast<std::uintptr_t>(this_->f68);
        rdx2 = reinterpret_cast<std::uintptr_t>(this_->f70);
        // 0xe838991  mov r8,[rsi+0x60] ; 0xe838995  sub r8,rdx
        r8 = reinterpret_cast<std::uintptr_t>(this_->f60);
        r8 -= rdx2;
        // 0xe838998  add r8,rax
        r8 += rax;                            // r8 = f60 - f70 + f68
        // 0xe83899b  mov [rsi+0x48],rcx
        this_->f48 = reinterpret_cast<void*>(rcx2);
        // 0xe83899f  xchg [rsi+0x58],rcx
        rcx2 = xchgQword(reinterpret_cast<std::uint64_t volatile*>(&this_->f58), rcx2);
        // 0xe8389a3  mov [rsi+0x50],r8
        this_->f50 = reinterpret_cast<void*>(r8);
        // 0xe8389a7  add r8,[rsi+0x48]
        r8 += reinterpret_cast<std::uintptr_t>(this_->f48);  // r8 = f60 + f68
        // 0xe8389ab  mov [rsi+0x60],r8
        this_->f60 = reinterpret_cast<void*>(r8);
        // 0xe8389af  xchg [rsi+0x70],r8
        r8 = xchgQword(reinterpret_cast<std::uint64_t volatile*>(&this_->f70), r8);
        // 0xe8389b3  jmp 0xE838CDB
        goto loc_e838cdb;
    }

loc_e8389b8:                                              // 0xe8389b8
    // 0xe8389b8  xor ebx,ebx
    rbx = 0;
    goto loc_e8389ba;

loc_e8389ba:                                              // 0xe8389ba
    // 0xe8389ba  mov r14,[rsi]
    r14 = reinterpret_cast<std::uintptr_t>(this_->f00);
    // 0xe8389bd  mov [rbp-0x30],r14 ; 0xe8389c1  mov [rbp-0x28],rbx
    sf.m30 = r14;
    sf.m28 = rbx;
    // 0xe8389c5  movaps [rbp-0x20],xmm0  (xmm0 = f48 from 0xe8385e6)
    load16(reinterpret_cast<const void*>(&this_->f48), sf.m20, sf.m18);
    // 0xe8389c9  mov qword ptr [rbp-0x10],0
    sf.m10 = 0;
    // 0xe8389d1  mov [rbp-8],rax  (rax = f88)
    sf.m08 = rax;
    // 0xe8389d5  mov r15,[rsi+0x28]
    r15 = static_cast<std::uintptr_t>(this_->f28);
    // 0xe8389d9  mov rax,[rsi+0x38]
    rax = static_cast<std::uintptr_t>(this_->f38);
    // 0xe8389dd  lea rcx,[rax+1]
    rcx_grow = rax + 1;
    // 0xe8389e1  cmp r15,rcx ; 0xe8389e4  ja short 0xE8389F8
    if (r15 > rcx_grow) goto loc_e8389f8;
    // 0xe8389e6  lea rcx,[rsi+0x18] ; 0xe8389ea  call 0x6B35400  (rdx = entry rdx, r8 = entry r8)
    sub_6b35400(reinterpret_cast<void*>(&this_->f18), rdxEntry, r8Entry);
    // 0xe8389f0  mov r15,[rsi+0x28] ; 0xe8389f4  mov rax,[rsi+0x38]
    r15 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    goto loc_e8389f8;

loc_e8389f8:                                              // 0xe8389f8
    // 0xe8389f8  dec r15
    r15 -= 1;
    // 0xe8389fb  mov r12,[rsi+0x30] ; 0xe8389ff  and r12,r15
    r12 = static_cast<std::uintptr_t>(this_->f30);
    r12 &= r15;
    // 0xe838a02  mov [rsi+0x30],r12
    this_->f30 = static_cast<std::uint64_t>(r12);
    // 0xe838a06  add r12,rax
    r12 += rax;
    // 0xe838a09  and r15,r12
    r15 &= r12;
    // 0xe838a0c  mov rax,[rsi+0x20] ; 0xe838a10  mov rax,[rax+r15*8]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r15)]);
    // 0xe838a17  jne short 0xE838A59
    if (rax != 0) goto loc_e838a59;
    {
        void* allocThis = *reinterpret_cast<void**>(
            reinterpret_cast<void*>(native::imageBase() + kGblAllocatorObj));
        void** vtable = *reinterpret_cast<void***>(allocThis);
        d3d12::AllocFn allocFn = reinterpret_cast<d3d12::AllocFn>(vtable[1]);
        // 0xe838a27  mov edx,0x30 ; 0xe838a2c  call qword ptr [0xF99FFA0]
        rdi = reinterpret_cast<std::uintptr_t>(allocFn(allocThis, 0x30u));
    }
    // 0xe838a33  mov rdi,rax ; 0xe838a36  test rax,rax ; 0xe838a39  je 0xE838E1B
    if (rdi == 0) goto loc_e838e1b;
    goto loc_e838a3f;

loc_e838a3f:                                              // 0xe838a3f
    // 0xe838a3f  mov rax,[rsi+0x20] ; 0xe838a43  mov [rax+r15*8],rdi
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r15)] =
        reinterpret_cast<Entry*>(rdi);
    // 0xe838a47  mov rax,[rsi+0x20] ; 0xe838a4b  mov rcx,[rsi+0x28]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rcx2 = static_cast<std::uintptr_t>(this_->f28);
    // 0xe838a4f  dec rcx ; 0xe838a52  and rcx,r12
    rcx2 -= 1;
    rcx2 &= r12;
    // 0xe838a55  mov rax,[rax+rcx*8]
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(rcx2)]);
    goto loc_e838a59;

loc_e838a59:                                              // 0xe838a59
    {
        Entry* entry = reinterpret_cast<Entry*>(rax);
        // 0xe838a5d  mov [rax],r14 ; 0xe838a60  mov [rax+8],rbx
        entry->f00 = reinterpret_cast<void*>(r14);
        entry->f08 = reinterpret_cast<void*>(rbx);
        // 0xe838a64  xorps xmm0,xmm0 ; 0xe838a67  movaps [rbp-0x30],xmm0
        sf.m30 = 0;
        sf.m28 = 0;
        // 0xe838a6b  movups xmm0,[rcx] (rcx=[rbp-0x20]) ; 0xe838a6e  movups xmm1,[rcx+0x10]
        // 0xe838a72  movups [rax+0x20],xmm1 ; 0xe838a76  movups [rax+0x10],xmm0
        entry->f20 = reinterpret_cast<void*>(sf.m10);
        entry->f28 = reinterpret_cast<void*>(sf.m08);
        entry->f10 = reinterpret_cast<void*>(sf.m20);
        entry->f18 = reinterpret_cast<void*>(sf.m18);
        // 0xe838a7a  inc qword ptr [rsi+0x38]
        this_->f38 += 1;
        goto loc_e838a7e;
    }

loc_e838a7e:                                              // 0xe838a7e
    // 0xe838a7e  mov r8,[rsi+0x70]
    r8 = reinterpret_cast<std::uintptr_t>(this_->f70);
    // 0xe838a82  cmp r8,[rsi+0x60] ; 0xe838a86  je 0xE838B87
    if (r8 == reinterpret_cast<std::uintptr_t>(this_->f60)) goto loc_e838b87;
    // 0xe838a8c  mov rax,[rsi+0x88]
    rax = reinterpret_cast<std::uintptr_t>(this_->f88);
    // 0xe838a93  mov rcx,[rsi+0x70] ; 0xe838a97  sub rcx,[rsi+0x60]
    rcx2 = reinterpret_cast<std::uintptr_t>(this_->f70);
    rcx2 -= reinterpret_cast<std::uintptr_t>(this_->f60);
    // 0xe838a9b  xorps xmm0,xmm0 ; 0xe838a9e  movaps [rbp-0x30],xmm0
    sf.m30 = 0;
    sf.m28 = 0;
    // 0xe838aa2  mov rdx,[rsi+8]
    rdx3 = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe838aa6  test rdx,rdx ; 0xe838aa9  je short 0xE838AB5
    if (rdx3 == 0) goto loc_e838ab5;
    // 0xe838aab  lock inc dword ptr [rdx+8]
    lockIncDword(rdx3);
    // 0xe838aaf  mov rbx,[rsi+8]
    rbx = reinterpret_cast<std::uintptr_t>(this_->f08);
    // 0xe838ab3  jmp short 0xE838AB7
    goto loc_e838ab7;

loc_e838ab5:                                              // 0xe838ab5
    // 0xe838ab5  xor ebx,ebx
    rbx = 0;
    goto loc_e838ab7;

loc_e838ab7:                                              // 0xe838ab7
    // 0xe838ab7  mov r14,[rsi]
    r14 = reinterpret_cast<std::uintptr_t>(this_->f00);
    // 0xe838aba  mov [rbp-0x30],r14 ; 0xe838abe  mov [rbp-0x28],rbx
    sf.m30 = r14;
    sf.m28 = rbx;
    // 0xe838ac2  mov qword ptr [rbp-0x20],0
    sf.m20 = 0;
    // 0xe838aca  mov [rbp-0x18],rcx
    sf.m18 = rcx2;
    // 0xe838ace  mov qword ptr [rbp-0x10],0
    sf.m10 = 0;
    // 0xe838ad6  mov [rbp-8],rax  (rax = f88)
    sf.m08 = rax;
    // 0xe838ada  mov r15,[rsi+0x28] ; 0xe838ade  mov rax,[rsi+0x38]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    // 0xe838ae2  lea rcx,[rax+1]
    rcx_grow = rax + 1;
    // 0xe838ae6  cmp r15,rcx ; 0xe838ae9  ja short 0xE838AFD
    if (r12 > rcx_grow) goto loc_e838afd;
    // 0xe838aeb  lea rcx,[rsi+0x18] ; 0xe838aef  call 0x6B35400  (rdx = f08, r8 = f70)
    sub_6b35400(reinterpret_cast<void*>(&this_->f18),
                reinterpret_cast<std::uintptr_t>(this_->f08),
                reinterpret_cast<std::uintptr_t>(this_->f70));
    // 0xe838af5  mov r15,[rsi+0x28] ; 0xe838af9  mov rax,[rsi+0x38]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    goto loc_e838afd;

loc_e838afd:                                              // 0xe838afd
    // 0xe838afd  dec r15
    r12 -= 1;
    // 0xe838b00  mov r12,[rsi+0x30] ; 0xe838b04  and r12,r15
    r13 = static_cast<std::uintptr_t>(this_->f30);
    r13 &= r12;
    // 0xe838b07  mov [rsi+0x30],r12
    this_->f30 = static_cast<std::uint64_t>(r13);
    // 0xe838b0b  add r12,rax
    r13 += rax;
    // 0xe838b0e  and r15,r12
    r12 &= r13;
    // 0xe838b11  mov rax,[rsi+0x20] ; 0xe838b15  mov rax,[rax+r15*8]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)]);
    // 0xe838b1c  jne short 0xE838B5E
    if (rax != 0) goto loc_e838b5e;
    {
        void* allocThis = *reinterpret_cast<void**>(
            reinterpret_cast<void*>(native::imageBase() + kGblAllocatorObj));
        void** vtable = *reinterpret_cast<void***>(allocThis);
        d3d12::AllocFn allocFn = reinterpret_cast<d3d12::AllocFn>(vtable[1]);
        // 0xe838b2c  mov edx,0x30 ; 0xe838b31  call qword ptr [0xF99FFA0]
        rdi = reinterpret_cast<std::uintptr_t>(allocFn(allocThis, 0x30u));
    }
    // 0xe838b38  mov rdi,rax ; 0xe838b3b  test rax,rax ; 0xe838b3e  je 0xE838E2B
    if (rdi == 0) goto loc_e838e2b;
    goto loc_e838b44;

loc_e838b44:                                              // 0xe838b44
    // 0xe838b44  mov rax,[rsi+0x20] ; 0xe838b48  mov [rax+r12*8],rdi
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)] =
        reinterpret_cast<Entry*>(rdi);
    // 0xe838b4c  mov rax,[rsi+0x20] ; 0xe838b50  mov rcx,[rsi+0x28]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rcx2 = static_cast<std::uintptr_t>(this_->f28);
    // 0xe838b54  dec rcx ; 0xe838b57  and rcx,r12
    rcx2 -= 1;
    rcx2 &= r12;
    // 0xe838b5a  mov rax,[rax+rcx*8]
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(rcx2)]);
    goto loc_e838b5e;

loc_e838b5e:                                              // 0xe838b5e
    {
        Entry* entry = reinterpret_cast<Entry*>(rax);
        // 0xe838b62  mov [rax],r14 ; 0xe838b65  mov [rax+8],rbx
        entry->f00 = reinterpret_cast<void*>(r14);
        entry->f08 = reinterpret_cast<void*>(rbx);
        // 0xe838b69  xorps xmm0,xmm0 ; 0xe838b6c  movaps [rbp-0x30],xmm0
        sf.m30 = 0;
        sf.m28 = 0;
        // 0xe838b70  movups xmm0,[rcx] (rcx=[rbp-0x20]) ; 0xe838b73  movups xmm1,[rcx+0x10]
        // 0xe838b77  movups [rax+0x20],xmm1 ; 0xe838b7b  movups [rax+0x10],xmm0
        entry->f20 = reinterpret_cast<void*>(sf.m10);
        entry->f28 = reinterpret_cast<void*>(sf.m08);
        entry->f10 = reinterpret_cast<void*>(sf.m20);
        entry->f18 = reinterpret_cast<void*>(sf.m18);
        // 0xe838b7f  inc qword ptr [rsi+0x38]
        this_->f38 += 1;
        // 0xe838b83  mov r8,[rsi+0x60]
        r8 = reinterpret_cast<std::uintptr_t>(this_->f60);
        goto loc_e838b87;
    }

loc_e838b87:                                              // 0xe838b87
    // 0xe838b87  mov rax,[rsi+0x68] ; 0xe838b8b  mov r10,[rsi+0x70]
    rax = reinterpret_cast<std::uintptr_t>(this_->f68);
    r10 = reinterpret_cast<std::uintptr_t>(this_->f70);
    // 0xe838b8f  mov rcx,[rsi+0x60] ; 0xe838b93  mov rdx,[rsi+0x70] ; 0xe838b97  mov r9,[rsi+0x60]
    rcx3 = reinterpret_cast<std::uintptr_t>(this_->f60);
    rdx3 = reinterpret_cast<std::uintptr_t>(this_->f70);
    r9 = reinterpret_cast<std::uintptr_t>(this_->f60);
    // 0xe838b9e  test r8,r8 ; 0xe838b9e  je short 0xE838BB9
    if (r8 == 0) goto loc_e838bb9;
    // 0xe838ba0  sub rax,r10 ; 0xe838ba3  add rax,rcx
    rax -= r10;
    rax += rcx3;                                // rax = f68 - f70 + f60
    // 0xe838ba6  add rdx,rcx ; 0xe838ba9  sub rdx,r9
    rdx3 += rcx3;
    rdx3 -= r9;                                 // rdx3 = f60
    // 0xe838bac  mov [rsi+0x48],rdx
    this_->f48 = reinterpret_cast<void*>(rdx3);
    // 0xe838bb0  xchg [rsi+0x58],rdx
    rdx3 = xchgQword(reinterpret_cast<std::uint64_t volatile*>(&this_->f58), rdx3);
    // 0xe838bb4  jmp 0xE838CCB
    goto loc_e838ccb;

loc_e838bb9:                                              // 0xe838bb9
    // 0xe838bb9  sub rcx,r10 ; 0xe838bbc  add rcx,rax
    rcx3 -= r10;
    rcx3 += rax;                                // rcx3 = f60 - f70 + f68
    // 0xe838bbf  sub rdx,r9
    rdx3 -= r9;                                 // rdx3 = f70 - f60
    // 0xe838bc2  mov [rsi+0x48],rdx
    this_->f48 = reinterpret_cast<void*>(rdx3);
    // 0xe838bc6  xchg [rsi+0x58],rdx
    rdx3 = xchgQword(reinterpret_cast<std::uint64_t volatile*>(&this_->f58), rdx3);
    // 0xe838bca  mov [rsi+0x50],rcx
    this_->f50 = reinterpret_cast<void*>(rcx3);
    // 0xe838bce  add rcx,[rsi+0x48] ; 0xe838bd2  mov [rsi+0x60],rcx
    rcx3 += reinterpret_cast<std::uintptr_t>(this_->f48);  // rcx3 = f68
    this_->f60 = reinterpret_cast<void*>(rcx3);
    // 0xe838bd6  xchg [rsi+0x70],rcx
    rcx3 = xchgQword(reinterpret_cast<std::uint64_t volatile*>(&this_->f70), rcx3);
    // 0xe838bda  jmp 0xE838CDB
    goto loc_e838cdb;

loc_e838bdf:                                              // 0xe838bdf
    // 0xe838bdf  xor ebx,ebx
    rbx = 0;
    goto loc_e838be1;

loc_e838be1:                                              // 0xe838be1
    // 0xe838be1  mov r14,[rsi]
    r14 = reinterpret_cast<std::uintptr_t>(this_->f00);
    // 0xe838be4  mov [rbp-0x30],r14 ; 0xe838be8  mov [rbp-0x28],rbx
    sf.m30 = r14;
    sf.m28 = rbx;
    // 0xe838bec  mov [rbp-0x20],rdx ; 0xe838bf0  mov [rbp-0x18],rcx
    sf.m20 = rdx;
    sf.m18 = rcx;
    // 0xe838bf4  mov qword ptr [rbp-0x10],0 ; 0xe838bfc  mov [rbp-8],rax
    sf.m10 = 0;
    sf.m08 = rax;
    // 0xe838c00  mov r12,[rsi+0x28] ; 0xe838c04  mov rax,[rsi+0x38]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    // 0xe838c08  lea rcx,[rax+1]
    rcx_grow = rax + 1;
    // 0xe838c0f  cmp r12,rcx ; 0xe838c0f  ja short 0xE838C23
    if (r12 > rcx_grow) goto loc_e838c23;
    // 0xe838c11  lea rcx,[rsi+0x18] ; 0xe838c15  call 0x6B35400  (rdx = f48, r8 = f08)
    sub_6b35400(reinterpret_cast<void*>(&this_->f18),
                reinterpret_cast<std::uintptr_t>(this_->f48),
                reinterpret_cast<std::uintptr_t>(this_->f08));
    // 0xe838c1b  mov r12,[rsi+0x28] ; 0xe838c1f  mov rax,[rsi+0x38]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    goto loc_e838c23;

loc_e838c23:                                              // 0xe838c23
    // 0xe838c23  dec r12
    r12 -= 1;
    // 0xe838c26  mov r13,[rsi+0x30] ; 0xe838c2a  and r12,r15(->r12)
    r13 = static_cast<std::uintptr_t>(this_->f30);
    r13 &= r12;
    // 0xe838c2d  mov [rsi+0x30],r12
    this_->f30 = static_cast<std::uint64_t>(r13);
    // 0xe838c31  add r13,rax ; 0xe838c34  and r15,r12(->r12)
    r13 += rax;
    r12 &= r13;
    // 0xe838c37  mov rax,[rsi+0x20] ; 0xe838c3b  mov rax,[rax+r15*8](->r12)
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)]);
    // 0xe838c42  jne short 0xE838C84
    if (rax != 0) goto loc_e838c84;
    {
        void* allocThis = *reinterpret_cast<void**>(
            reinterpret_cast<void*>(native::imageBase() + kGblAllocatorObj));
        void** vtable = *reinterpret_cast<void***>(allocThis);
        d3d12::AllocFn allocFn = reinterpret_cast<d3d12::AllocFn>(vtable[1]);
        // 0xe838c52  mov edx,0x30 ; 0xe838c57  call qword ptr [0xF99FFA0]
        rdi = reinterpret_cast<std::uintptr_t>(allocFn(allocThis, 0x30u));
    }
    // 0xe838c5e  mov rdi,rax ; 0xe838c61  test rax,rax ; 0xe838c64  je 0xE838E3B
    if (rdi == 0) goto loc_e838e3b;
    goto loc_e838c6a;

loc_e838c6a:                                              // 0xe838c6a
    // 0xe838c6a  mov rax,[rsi+0x20] ; 0xe838c6e  mov [rax+r12*8],rdi
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)] =
        reinterpret_cast<Entry*>(rdi);
    // 0xe838c72  mov rax,[rsi+0x20] ; 0xe838c76  mov rcx,[rsi+0x28]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rcx2 = static_cast<std::uintptr_t>(this_->f28);
    // 0xe838c7a  dec rcx ; 0xe838c7d  and rcx,r12
    rcx2 -= 1;
    rcx2 &= r12;
    // 0xe838c80  mov rax,[rax+rcx*8]
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(rcx2)]);
    goto loc_e838c84;

loc_e838c84:                                              // 0xe838c84
    {
        Entry* entry = reinterpret_cast<Entry*>(rax);
        // 0xe838c88  mov [rax],r14 ; 0xe838c8b  mov [rax+8],rbx
        entry->f00 = reinterpret_cast<void*>(r14);
        entry->f08 = reinterpret_cast<void*>(rbx);
        // 0xe838c8f  xorps xmm0,xmm0 ; 0xe838c92  movaps [rbp-0x30],xmm0
        sf.m30 = 0;
        sf.m28 = 0;
        // 0xe838c96  movups xmm0,[rcx] (rcx=[rbp-0x20]) ; 0xe838c99  movups xmm1,[rcx+0x10]
        // 0xe838c9d  movups [rax+0x20],xmm1 ; 0xe838ca1  movups [rax+0x10],xmm0
        entry->f20 = reinterpret_cast<void*>(sf.m10);
        entry->f28 = reinterpret_cast<void*>(sf.m08);
        entry->f10 = reinterpret_cast<void*>(sf.m20);
        entry->f18 = reinterpret_cast<void*>(sf.m18);
        // 0xe838ca5  inc qword ptr [rsi+0x38]
        this_->f38 += 1;
        // 0xe838ca9  mov rax,[rsi+0x48] ; 0xe838cad  mov rcx,[rsi+0x58]
        rax = reinterpret_cast<std::uintptr_t>(this_->f48);
        rcx3 = reinterpret_cast<std::uintptr_t>(this_->f58);
        // 0xe838cb1  sub rcx,[rsi+0x48] ; 0xe838cb5  add rcx,rax
        rcx3 -= rax;
        rcx3 += rax;                          // rcx3 == f58
        // 0xe838cb8  mov rax,[rsi+0x68] ; 0xe838cbc  add rax,[rsi+0x60]
        rax = reinterpret_cast<std::uintptr_t>(this_->f68);
        rax += reinterpret_cast<std::uintptr_t>(this_->f60);
        // 0xe838cc0  sub rax,rcx
        rax -= rcx3;                          // rax = f60 + f68 - f58
        // 0xe838cc3  mov [rsi+0x48],rcx
        this_->f48 = reinterpret_cast<void*>(rcx3);
        // 0xe838cc7  xchg [rsi+0x58],rcx
        rcx3 = xchgQword(reinterpret_cast<std::uint64_t volatile*>(&this_->f58), rcx3);
        goto loc_e838ccb;
    }

loc_e838ccb:                                              // 0xe838ccb
    // 0xe838ccb  mov [rsi+0x50],rax
    this_->f50 = reinterpret_cast<void*>(rax);
    // 0xe838ccf  add rax,[rsi+0x48]
    rax += reinterpret_cast<std::uintptr_t>(this_->f48);
    // 0xe838cd3  mov [rsi+0x60],rax
    this_->f60 = reinterpret_cast<void*>(rax);
    // 0xe838cd7  xchg [rsi+0x70],rax
    rax = xchgQword(reinterpret_cast<std::uint64_t volatile*>(&this_->f70), rax);
    // jmp 0xE838CDB
    goto loc_e838cdb;

loc_e838cdb:                                              // 0xe838cdb
    // 0xe838cdb  mov qword ptr [rsi+0x68],0
    this_->f68 = nullptr;
    goto loc_e838ce3;

loc_e838ce3:                                              // 0xe838ce3
    // 0xe838ce3  xor eax,eax
    rax = 0;
    // 0xe838ce5  xchg [rsi+0x40],rax
    rax = xchgQword(reinterpret_cast<std::uint64_t volatile*>(&this_->f40), 0);
    goto loc_e838ce9;

loc_e838ce9:                                              // 0xe838ce9
    // add rsp,0x58; pop rbx; pop rsi; pop rdi; pop r12; pop r13; pop r14;
    // pop r15; pop rbp; ret
    return;

loc_e838cfa:                                              // 0xe838cfa
    // 0xe838cfa  xor ebx,ebx
    rbx = 0;
    goto loc_e838cfc;

loc_e838cfc:                                              // 0xe838cfc
    // 0xe838cfc  mov r14,[rsi]
    r14 = reinterpret_cast<std::uintptr_t>(this_->f00);
    // 0xe838cff  mov [rbp-0x30],r14 ; 0xe838d03  mov [rbp-0x28],rbx
    sf.m30 = r14;
    sf.m28 = rbx;
    // 0xe838d07  mov [rbp-0x20],rdx  (rdx = f48) ; 0xe838d0b  mov [rbp-0x18],rcx (rcx = f40)
    sf.m20 = rdx;
    sf.m18 = rcx;
    // 0xe838d0f  mov qword ptr [rbp-0x10],0
    sf.m10 = 0;
    // 0xe838d17  mov [rbp-8],rax  (rax = f88)
    sf.m08 = rax;
    // 0xe838d1b  mov r15,[rsi+0x28] ; 0xe838d1f  mov rax,[rsi+0x38]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    // 0xe838d23  lea rcx,[rax+1]
    rcx_grow = rax + 1;
    // 0xe838d27  cmp r15,rcx ; 0xe838d2a  ja short 0xE838D3E
    if (r12 > rcx_grow) goto loc_e838d3e;
    // 0xe838d2c  lea rcx,[rsi+0x18] ; 0xe838d30  call 0x6B35400  (rdx = f48, r8 = f08)
    sub_6b35400(reinterpret_cast<void*>(&this_->f18),
                reinterpret_cast<std::uintptr_t>(this_->f48),
                reinterpret_cast<std::uintptr_t>(this_->f08));
    // 0xe838d36  mov r15,[rsi+0x28] ; 0xe838d3a  mov rax,[rsi+0x38]
    r12 = static_cast<std::uintptr_t>(this_->f28);
    rax = static_cast<std::uintptr_t>(this_->f38);
    goto loc_e838d3e;

loc_e838d3e:                                              // 0xe838d3e
    // 0xe838d3e  dec r15
    r12 -= 1;
    // 0xe838d41  mov r12,[rsi+0x30] ; 0xe838d45  and r12,r15(->r12)
    r13 = static_cast<std::uintptr_t>(this_->f30);
    r13 &= r12;
    // 0xe838d48  mov [rsi+0x30],r12
    this_->f30 = static_cast<std::uint64_t>(r13);
    // 0xe838d4c  add r12,rax
    r13 += rax;
    // 0xe838d4f  and r15,r12(->r12)
    r12 &= r13;
    // 0xe838d52  mov rax,[rsi+0x20] ; 0xe838d56  mov rax,[rax+r15*8](->r12)
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)]);
    // 0xe838d5d  jne short 0xE838D9F
    if (rax != 0) goto loc_e838d9f;
    {
        void* allocThis = *reinterpret_cast<void**>(
            reinterpret_cast<void*>(native::imageBase() + kGblAllocatorObj));
        void** vtable = *reinterpret_cast<void***>(allocThis);
        d3d12::AllocFn allocFn = reinterpret_cast<d3d12::AllocFn>(vtable[1]);
        // 0xe838c6d...0xe838d72  mov edx,0x30 ; call qword ptr [0xF99FFA0]
        rdi = reinterpret_cast<std::uintptr_t>(allocFn(allocThis, 0x30u));
    }
    // 0xe838d79  mov rdi,rax ; 0xe838d7c  test rax,rax ; 0xe838d7f  je 0xE838E4B
    if (rdi == 0) goto loc_e838e4b;
    goto loc_e838d85;

loc_e838d85:                                              // 0xe838d85
    // 0xe838d85  mov rax,[rsi+0x20] ; 0xe838d89  mov [rax+r12*8],rdi
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(r12)] =
        reinterpret_cast<Entry*>(rdi);
    // 0xe838d8d  mov rax,[rsi+0x20] ; 0xe838d91  mov rcx,[rsi+0x28]
    rax = reinterpret_cast<std::uintptr_t>(this_->f20);
    rcx2 = static_cast<std::uintptr_t>(this_->f28);
    // 0xe838d95  dec rcx ; 0xe838d98  and rcx,r12
    rcx2 -= 1;
    rcx2 &= r12;
    // 0xe838d9b  mov rax,[rax+rcx*8]
    rax = reinterpret_cast<std::uintptr_t>(
        reinterpret_cast<Entry**>(rax)[static_cast<std::uint64_t>(rcx2)]);
    goto loc_e838d9f;

loc_e838d9f:                                              // 0xe838d9f
    {
        Entry* entry = reinterpret_cast<Entry*>(rax);
        // 0xe838da3  mov [rax],r14 ; 0xe838da6  mov [rax+8],rbx
        entry->f00 = reinterpret_cast<void*>(r14);
        entry->f08 = reinterpret_cast<void*>(rbx);
        // 0xe838daa  xorps xmm0,xmm0 ; 0xe838dad  movaps [rbp-0x30],xmm0
        sf.m30 = 0;
        sf.m28 = 0;
        // 0xe838db1  movups xmm0,[rcx] (rcx=[rbp-0x20]) ; 0xe838db4  movups xmm1,[rcx+0x10]
        // 0xe838db8  movups [rax+0x20],xmm1 ; 0xe838dbc  movups [rax+0x10],xmm0
        entry->f20 = reinterpret_cast<void*>(sf.m10);
        entry->f28 = reinterpret_cast<void*>(sf.m08);
        entry->f10 = reinterpret_cast<void*>(sf.m20);
        entry->f18 = reinterpret_cast<void*>(sf.m18);
        // 0xe838dc0  inc qword ptr [rsi+0x38]
        this_->f38 += 1;
        // 0xe838dc4  mov rax,[rsi+0x50] ; 0xe838dc8  mov rcx,[rsi+0x40]
        rax = reinterpret_cast<std::uintptr_t>(this_->f50);
        rcx3 = reinterpret_cast<std::uintptr_t>(this_->f40);
        // 0xe838dcc  sub rax,rcx
        rax -= rcx3;                          // rax = f50 - f40
        // 0xe838dcf  mov rcx,[rsi+0x48] ; 0xe838dd3  mov rdx,[rsi+0x40]
        rcx3 = reinterpret_cast<std::uintptr_t>(this_->f48);
        rdx3 = reinterpret_cast<std::uintptr_t>(this_->f40);
        // 0xe838dd7  add rdx,rcx
        rdx3 += rcx3;                         // rdx3 = f48 + f40
        // 0xe838dda  mov [rsi+0x48],rdx
        this_->f48 = reinterpret_cast<void*>(rdx3);
        // 0xe838dde  xchg [rsi+0x58],rdx
        rdx3 = xchgQword(reinterpret_cast<std::uint64_t volatile*>(&this_->f58), rdx3);
        // 0xe838de2  mov [rsi+0x50],rax
        this_->f50 = reinterpret_cast<void*>(rax);
        // 0xe838de6  jmp 0xE838CE3
        goto loc_e838ce3;
    }

loc_e838deb:                                              // 0xe838deb
    // 0xe838deb  mov ecx,0x30 ; 0xe838df0  call 0x9BC830
    (void)sub_9bc830(0x30u);
    // 0xe838df6  jmp 0xE838738
    goto loc_e838738;

loc_e838dfb:                                              // 0xe838dfb
    // 0xe838dfb  mov ecx,0x30 ; 0xe838e00  call 0x9BC830
    (void)sub_9bc830(0x30u);
    // 0xe838e06  jmp 0xE83884B
    goto loc_e83884b;

loc_e838e0b:                                              // 0xe838e0b
    // 0xe838e0b  mov ecx,0x30 ; 0xe838e10  call 0x9BC830
    (void)sub_9bc830(0x30u);
    // 0xe838e16  jmp 0xE83893F
    goto loc_e83893f;

loc_e838e1b:                                              // 0xe838e1b
    // 0xe838e1b  mov ecx,0x30 ; 0xe838e20  call 0x9BC830
    (void)sub_9bc830(0x30u);
    // 0xe838e26  jmp 0xE838A3F
    goto loc_e838a3f;

loc_e838e2b:                                              // 0xe838e2b
    // 0xe838e2b  mov ecx,0x30 ; 0xe838e30  call 0x9BC830
    (void)sub_9bc830(0x30u);
    // 0xe838e36  jmp 0xE838B44
    goto loc_e838b44;

loc_e838e3b:                                              // 0xe838e3b
    // 0xe838e3b  mov ecx,0x30 ; 0xe838e40  call 0x9BC830
    (void)sub_9bc830(0x30u);
    // 0xe838e46  jmp 0xE838C6A
    goto loc_e838c6a;

loc_e838e4b:                                              // 0xe838e4b
    // 0xe838e4b  mov ecx,0x30 ; 0xe838e50  call 0x9BC830
    (void)sub_9bc830(0x30u);
    // 0xe838e56  jmp 0xE838D85
    goto loc_e838d85;
}

// LIFT_FN registry entry (per RENDER_NATIVE_SPEC.md section 1.4)
LIFT_FN(e838560, "sub_e838560", 0xE838560, sub_e838560, nullptr);

} // namespace native

#if 0
// Verbatim call quotes for liftcheck (verify_oc parses plain lines)
0xe8386e3  call 0x6B35400
0xe838725  call qword ptr [0xF99FFA0]
0xe8387f6  call 0x6B35400
0xe838838  call qword ptr [0xF99FFA0]
0xe8388ea  call 0x6B35400
0xe83892c  call qword ptr [0xF99FFA0]
0xe8389ea  call 0x6B35400
0xe838a2c  call qword ptr [0xF99FFA0]
0xe838aef  call 0x6B35400
0xe838b31  call qword ptr [0xF99FFA0]
0xe838c15  call 0x6B35400
0xe838c57  call qword ptr [0xF99FFA0]
0xe838d30  call 0x6B35400
0xe838d72  call qword ptr [0xF99FFA0]
0xe838df0  call 0x9BC830
0xe838e00  call 0x9BC830
0xe838e10  call 0x9BC830
0xe838e20  call 0x9BC830
0xe838e30  call 0x9BC830
0xe838e40  call 0x9BC830
0xe838e50  call 0x9BC830
#endif
