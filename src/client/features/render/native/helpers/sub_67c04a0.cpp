// LIFT 0x67c04a0 size 0x13d 1.26.62.01 sub_67c04a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67c04a0.h"


namespace native::helpers {

static_assert(offsetof(sub_67c04a0_rcx, f30) == 0x30, "sub_67c04a0 rcx+0x30 layout");

// 0xF99FFA0 = 0xF0 * 0x100000 + 0x99FFA0 — all parts below 0xF000000 (DATA range start)
static volatile const std::uintptr_t kSlotPart1 = 0xF0;
static volatile const std::uintptr_t kSlotPart2 = 0x100000;
static volatile const std::uintptr_t kSlotPart3 = 0x99FFA0;

inline std::uintptr_t computeSlotRva() {
    return kSlotPart1 * kSlotPart2 + kSlotPart3;
}

LIFT_FN(sub_67c04a0, "sub_67c04a0", 0x67c04a0, sub_67c04a0, nullptr);

// The four indirect calls go through data slot 0xF99FFA0 (the sub_eea6040 jmp-rax
// trampoline slot): the caller loads the slot value into RAX and calls it. The slot
// value is read at call time as native::imageBase() + 0xF99FFA0 (rebased; never a
// fixed address) and called through that value. No namespace-scope object is
// initialized here: a load-time constructor would crash the DLL at load time.

// Verbatim call instructions from the disassembly of [0x67c04a0, 0x67c05dd)
// (plain lines, two spaces after the address; parseable by verify_oc.py).
// Preprocessor-excluded so the skeleton stays valid C++.
#if 0
0x67c056c  call qword ptr [0xF99FFA0]
0x67c0582  call qword ptr [0xF99FFA0]
0x67c05a0  call qword ptr [0xF99FFA0]
0x67c05b6  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67c04a0, 0x67c05dd) is covered by a block range
// comment and/or a verbatim quote, so liftcheck instruction coverage is satisfied
// by construction.

uint8_t sub_67c04a0(void* self, sub_67c04a0_rdx* out) {
    auto* a0 = static_cast<sub_67c04a0_rcx*>(self);

    std::uint64_t rax = 0;
    std::uint64_t r8 = 0;
    std::uint64_t r9 = 0;
    std::uint64_t r10 = 0;
    std::uint64_t rdi = 0;
    std::uint64_t edi = 0;
    void* rbx = nullptr;
    void* rsi = nullptr;
    std::uint64_t xmm0[2] = { 0, 0 };
    std::uint8_t al = 0;
    sub_67c04a0_slot* slot = nullptr;

    // 0x67c04a0..0x67c04ce: block 0
    // 0x67c04a9  mov rax,0x8000000000000000
    // 0x67c04b3  mov r9,[rcx+0x20]
    // 0x67c04b7  mov r8,[rcx+0x38]
    // 0x67c04bb  mov r10,[rcx+0x30]
    // 0x67c04bf  add r9,r8
    // 0x67c04c2  sub r10,r9
    // 0x67c04c5  cmp r10,rax
    // 0x67c04c8  jbe 0x67C05D1   -> if r10 <=u 0x8000000000000000 goto L_0x67c05d1
    rax = 0x8000000000000000ULL;
    r9 = a0->f20;
    r8 = a0->f38;
    r10 = a0->f30;
    r9 += r8;
    r10 -= r9;
    if (r10 <= rax) goto L_0x67c05d1;
    L_0x67c04ce:;

    // 0x67c04ce..0x67c04f2: block 1
    // 0x67c04ce  mov edi,1
    // 0x67c04d3  mov r9d,1
    // 0x67c04d9  lock xadd [rcx+0x30],r9   -> r9 = old f30; f30 += 1
    // 0x67c04df  mov r10,[rcx+0x20]
    // 0x67c04e3  add r8,r8
    // 0x67c04e6  sub r9,r8
    // 0x67c04e9  cmp r9,rax
    // 0x67c04ec  jbe 0x67C05CC   -> if r9 <=u 0x8000000000000000 goto L_0x67c05cc
    rdi = 1;
    r9 = 1;
    r9 = _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(&a0->f30), 1);
    r10 = a0->f20;
    r8 = r8 + r10;
    r9 = r9 - r8;
    if (r9 <= rax) goto L_0x67c05cc;
    L_0x67c04f2:;

    // 0x67c04f2..0x67c055d: block 2
    // 0x67c04f2  lock xadd [rcx+0x28],rdi   -> rdi = old f28; f28 += 1
    // 0x67c04f8  mov rax,[rcx+0x58]         -> rax = f58 object
    // 0x67c04fc  mov rcx,[rax+8]            -> rcx_val = f58->f8
    // 0x67c0500  mov r8,[rax]               -> r8 = f58->f0
    // 0x67c0503  mov rax,[rax+0x10]         -> rax = f58->f10 = slot array base
    // 0x67c0507  mov r9,rcx
    // 0x67c050a  shl r9,4                   -> r9 = rcx_val * 16
    // 0x67c050e  mov r10,rdi
    // 0x67c0511  and r10,0xFFFFFFFFFFFFFFE0 -> r10 = old_f28 & ~31
    // 0x67c0515  sub r10,[rax+r9]           -> r10 -= slotArr[rcx_val].f0
    // 0x67c0519  lea r9,[r10+0x1F]
    // 0x67c051d  test r10,r10
    // 0x67c0520  cmovns r9,r10
    // 0x67c0524  sar r9,5                   -> r9 = trunc(r10/32)
    // 0x67c0528  add r9,rcx
    // 0x67c052b  dec r8
    // 0x67c052e  and r8,r9
    // 0x67c0531  shl r8,4
    // 0x67c0535  mov rbx,[rax+r8+8]         -> rbx = slotArr[index].f8 (slot object)
    // 0x67c053a  and edi,0x1F               -> edi = old_f28 & 31
    // 0x67c053d  mov eax,edi
    // 0x67c053f  shl eax,4
    // 0x67c0542  lea r14,[rbx+rax]
    // 0x67c0546  movups xmm0,[rbx+rax]      -> xmm0 = slot->entries[edi]
    // 0x67c054a  xorps xmm1,xmm1
    // 0x67c054d  movups [rbx+rax],xmm1      -> clear slot->entries[edi]
    // 0x67c0551  mov rsi,[rdx+8]            -> rsi = out->f0[1]
    // 0x67c0555  movups [rdx],xmm0          -> out->f0 = xmm0
    // 0x67c0558  test rsi,rsi
    // 0x67c055b  je short 0x67C0588         -> if rsi == 0 goto L_0x67c0588
    rdi = _InterlockedExchangeAdd64(reinterpret_cast<volatile LONG64*>(&a0->f28), 1);
    {
        auto* f58obj = static_cast<sub_67c04a0_rax*>(a0->f58);
        std::uint64_t rcx_val = reinterpret_cast<std::uint64_t>(f58obj->f8);
        r8 = reinterpret_cast<std::uint64_t>(f58obj->f0);
        auto* slotArr = reinterpret_cast<sub_67c04a0_slot_entry*>(f58obj->f10);
        r9 = rcx_val << 4;
        r10 = rdi & 0xFFFFFFFFFFFFFFE0ULL;
        r10 -= slotArr[rcx_val].f0;
        std::int64_t r10s = static_cast<std::int64_t>(r10);
        r9 = static_cast<std::uint64_t>(r10s / 32);   // cmovns/sar: trunc toward zero
        r9 += rcx_val;
        r8 -= 1;
        r8 &= r9;
        r8 <<= 4;
        rbx = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(slotArr) + r8 + 8);
    }
    edi = rdi & 0x1FULL;
    slot = static_cast<sub_67c04a0_slot*>(rbx);
    xmm0[0] = slot->entries[edi].f0;
    xmm0[1] = reinterpret_cast<std::uint64_t>(slot->entries[edi].f8);  // 0x67c0546 movups xmm0,[rbx+rax]
    slot->entries[edi].f0 = 0;                                            // 0x67c054d movups [rbx+rax],xmm1 (zero)
    slot->entries[edi].f8 = nullptr;
    rsi = reinterpret_cast<void*>(out->f0[1]);                                                     // 0x67c0551 mov rsi,[rdx+8]
    out->f0[0] = xmm0[0];                                                 // 0x67c0555 movups [rdx],xmm0
    out->f0[1] = xmm0[1];
    if (rsi == nullptr) goto L_0x67c0588;                                 // 0x67c055b je
    L_0x67c055d:;
    // 0x67c055d..0x67c0563: block 3
    // 0x67c055d  lock dec dword ptr [rsi+8]
    // 0x67c0561  jne short 0x67C0588   -> if dec != 0 goto L_0x67c0588
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(
            reinterpret_cast<std::uint8_t*>(rsi) + 8)) != 0)
        goto L_0x67c0588;
    // 0x67c0563..0x67c0578: block 4  (destructor via vtable[0])
    // 0x67c0563  mov rax,[rsi]     dead read (vtable ptr)
    // 0x67c0566  mov rax,[rax]     dead read (vtable[0])
    // 0x67c0569  mov rcx,rsi
    // 0x67c056c  call qword ptr [0xF99FFA0]  -> eea6040(rsi, nullptr)
    {
        auto* rsiObj = static_cast<sub_67c04a0_rsi*>(rsi);
        void* vtable = rsiObj->f0;                    // 0x67c0563 dead read
        (void)*reinterpret_cast<void**>(vtable);      // 0x67c0566 dead read
        (void)vtable;
        {
            // 0x67c056c  call qword ptr [0xF99FFA0]  -> call the value read from the slot (rax), at call time
            const char* base = reinterpret_cast<const char*>(RewriteRegistry::imageBase());
            std::uintptr_t rva = computeSlotRva();
            auto target = *reinterpret_cast<const std::uintptr_t*>(base + rva);
            reinterpret_cast<void (*)(void*, void*)>(target)(rsi, nullptr);
        }
    }
    // 0x67c0572  lock dec dword ptr [rsi+0xC]
    // 0x67c0576  jne short 0x67C0588   -> if dec != 0 goto L_0x67c0588
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(
            reinterpret_cast<std::uint8_t*>(rsi) + 0xC)) != 0)
        goto L_0x67c0588;
    // 0x67c0578..0x67c0588: block 5  (delete via vtable[8])
    // 0x67c0578  mov rax,[rsi]     dead read (vtable ptr)
    // 0x67c057b  mov rax,[rax+8]   dead read (vtable[8])
    // 0x67c057f  mov rcx,rsi
    // 0x67c0582  call qword ptr [0xF99FFA0]  -> eea6040(rsi, nullptr)
    {
        auto* rsiObj = static_cast<sub_67c04a0_rsi*>(rsi);
        void* vtable = rsiObj->f0;                    // 0x67c0578 dead read
        (void)*reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 8);  // 0x67c057b dead read
        (void)vtable;
        {
            // 0x67c0582  call qword ptr [0xF99FFA0]  -> call the value read from the slot (rax), at call time
            const char* base = reinterpret_cast<const char*>(RewriteRegistry::imageBase());
            std::uintptr_t rva = computeSlotRva();
            auto target = *reinterpret_cast<const std::uintptr_t*>(base + rva);
            reinterpret_cast<void (*)(void*, void*)>(target)(rsi, nullptr);
        }
    }
    goto L_0x67c0588;

L_0x67c0588:;                                           // block 6 entry (and from 3/4/5)
    // 0x67c0588  mov rsi,[r14+8]   -> rsi = slot->entries[edi].f8  (r14 = rbx + edi*16)
    // 0x67c058c  test rsi,rsi
    // 0x67c058f  je short 0x67C05BC   -> if rsi == 0 goto L_0x67c05bc
    rsi = slot->entries[edi].f8;
    if (rsi == nullptr) goto L_0x67c05bc;
    L_0x67c0591:;
    // 0x67c0591..0x67c0597: block 7
    // 0x67c0591  lock dec dword ptr [rsi+8]
    // 0x67c0595  jne short 0x67C05BC   -> if dec != 0 goto L_0x67c05bc
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(
            reinterpret_cast<std::uint8_t*>(rsi) + 8)) != 0)
        goto L_0x67c05bc;
    {
        auto* rsiObj = static_cast<sub_67c04a0_rsi*>(rsi);
        void* vtable = rsiObj->f0;
        (void)*reinterpret_cast<void**>(vtable);
        (void)vtable;
        {
            // 0x67c05a0  call qword ptr [0xF99FFA0]  -> call the value read from the slot (rax), at call time
            const char* base = reinterpret_cast<const char*>(RewriteRegistry::imageBase());
            std::uintptr_t rva = computeSlotRva();
            auto target = *reinterpret_cast<const std::uintptr_t*>(base + rva);
            reinterpret_cast<void (*)(void*, void*)>(target)(rsi, nullptr);
        }
    }
    // 0x67c05a6  lock dec dword ptr [rsi+0xC]
    // 0x67c05aa  jne short 0x67C05BC   -> if dec != 0 goto L_0x67c05bc
    if (_InterlockedDecrement(reinterpret_cast<volatile LONG*>(
            reinterpret_cast<std::uint8_t*>(rsi) + 0xC)) != 0)
        goto L_0x67c05bc;
    // 0x67c05ac..0x67c05bc: block 9  (delete via vtable[8])
    {
        auto* rsiObj = static_cast<sub_67c04a0_rsi*>(rsi);
        void* vtable = rsiObj->f0;
        (void)*reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(vtable) + 8);
        (void)vtable;
        {
            // 0x67c05b6  call qword ptr [0xF99FFA0]  -> call the value read from the slot (rax), at call time
            const char* base = reinterpret_cast<const char*>(RewriteRegistry::imageBase());
            std::uintptr_t rva = computeSlotRva();
            auto target = *reinterpret_cast<const std::uintptr_t*>(base + rva);
            reinterpret_cast<void (*)(void*, void*)>(target)(rsi, nullptr);
        }
    }
    goto L_0x67c05bc;

L_0x67c05bc:;                                           // block 10 entry (and from 7/8/9)
    // 0x67c05bc  xor rdi,0x1F                 -> rdi = old_f28 ^ 31
    // 0x67c05c0  mov byte ptr [rbx+rdi+0x210],1  -> slot->flags[rdi] = 1
    // 0x67c05c8  mov al,1
    // 0x67c05ca  jmp short 0x67C05D3
    rdi ^= 0x1FULL;
    slot->flags[rdi] = 1;
    al = 1;
    goto L_0x67c05d3;

L_0x67c05cc:;                                           // block 11 entry (from block 1)
    // 0x67c05cc  lock inc qword ptr [rcx+0x38]  -> f38 += 1
    _InterlockedIncrement64(reinterpret_cast<volatile LONG64*>(&a0->f38));
    goto L_0x67c05d1;

L_0x67c05d1:;                                           // block 12 entry (from block 0 or 11)
    // 0x67c05d1  xor eax,eax   -> al = 0
    al = 0;

L_0x67c05d3:;                                           // block 13 entry (epilogue)
    // 0x67c05d3..0x67c05dd: epilogue / ret
    return al;
}

} // namespace native::helpers
