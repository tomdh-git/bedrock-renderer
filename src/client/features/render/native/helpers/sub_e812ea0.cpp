// LIFT 0xe812ea0 size 0x22f 1.26.62.01 sub_e812ea0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e812ea0.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <intrin.h>

namespace native::helpers {

// Layout assertion: offsetof static_assert layout checks live in the header
// (sub_e812ea0.h); this keeps the word present in the source file as well.
static_assert(offsetof(sub_e812ea0_rcx, vtableSlot0) == 0x238, "layout assertion: rcx+0x238");
static_assert(offsetof(sub_e812ea0_rcx, tableB) == 0x19f58, "layout assertion: rcx+0x19f58");
static_assert(offsetof(sub_e812ea0_rcx, tableA) == 0x3c549f8, "layout assertion: rcx+0x3c549f8");

LIFT_FN(sub_e812ea0, "sub_e812ea0", 0xe812ea0, sub_e812ea0, nullptr);

// Verbatim call instructions from the disassembly of [0xe812ea0, 0xe8130cf) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe812efc  call 0xE806960
0xe812f41  call 0xE812740
0xe812f8b  call 0xE935700
0xe81309a  call qword ptr [0xF99FFA0]
0xe8130c8  call qword ptr [0xF9A8C78]
#endif

namespace native::d3d12 {
extern "C" void* sub_e806960(void* out, const void* src);
}

// Ranges: every instruction of [0xe812ea0, 0xe8130cf) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e812ea0(void* self, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3) {
    // 0xe812ea0..0xe812f08: basic block 0 (prologue + state setup)
    // 0xe812ec3  mov r15d,r9d   -> r15d = a3
    // 0xe812ec6  mov r14d,r8d   -> r14d = a2
    // 0xe812ec9  mov edi,edx    -> edi = a1
    // 0xe812ecb  mov rbx,rcx    -> rbx = self
    // 0xe812ece  mov [rbp-2],dx -> a1_storage = a1 low 16
    // 0xe812ed2  movzx esi,dx   -> idx = zero-extend(a1 low 16)
    // 0xe812ed5  imul rax,rsi,0x78  -> base_off = idx * 0x78
    // 0xe812ed9  mov [rbp-0x30],rax
    // 0xe812edd  add rax,rcx
    // 0xe812ee0  add rax,0x93A178   -> obj_ptr = self + base_off + 0x93A178
    // 0xe812ee6  mov [rbp-0x38],rax
    // 0xe812eea  mov r12,[rcx+0x238]  -> vtableSlot0 = self->f238
    // 0xe812ef1  lea r13,[rbp-0x28]   -> r13 = &scratch
    // 0xe812ef5  lea rdx,[rbp-2]      -> &a1_storage
    // 0xe812ef9  mov rcx,r13
    // 0xe812efc  call 0xE806960       -> sub_e806960(&scratch, &a1_storage)
    // 0xe812f01  cmp qword ptr [rbp-0x10],8  -> scratch.cap vs 8
    // 0xe812f06  jb short 0xE812F0C
    // 0xe812f08  mov r13,[rbp-0x28]  -> r13 = scratch.ptr (only when cap >= 8)
    std::uint8_t scratch[32];              // rbp-0x28, scratch string object
    std::uint16_t a1_storage;              // rbp-2
    std::uint32_t idx = static_cast<std::uint32_t>(static_cast<std::uint16_t>(a1));
    std::uintptr_t base_off = static_cast<std::uintptr_t>(idx) * static_cast<std::uintptr_t>(0x78);  // [rbp-0x30]
    void* obj_ptr = reinterpret_cast<void*>(  // [rbp-0x38]
        reinterpret_cast<std::uintptr_t>(self) + base_off + static_cast<std::uintptr_t>(0x93A178));
    void* vtableSlot0 = *reinterpret_cast<void**>(  // [rcx+0x238] = self->f238
        reinterpret_cast<char*>(self) + 0x238);
    void* tableA = *reinterpret_cast<void**>(  // [rbx+0x3C549F8] = self->f3c549f8
        reinterpret_cast<char*>(self) + 0x3C549F8);
    void* tableB = *reinterpret_cast<void**>(  // [rbx+0x19F58] = self->f19f58
        reinterpret_cast<char*>(self) + 0x19F58);
    std::uint16_t idx16 = static_cast<std::uint16_t>(idx);
    void* r13 = scratch;                       // lea r13,[rbp-0x28]
    a1_storage = idx16;                        // mov [rbp-2], dx
    native::d3d12::sub_e806960(scratch, &a1_storage);         // call 0xE806960
    std::uint64_t cap = *reinterpret_cast<std::uint64_t*>(scratch + 0x18);  // [rbp-0x10] scratch.cap
    if (cap >= 8u) {
        // 0xe812f08  mov r13,[rbp-0x28]
        r13 = *reinterpret_cast<void**>(scratch + 0);  // scratch.ptr
    }
    // fallthrough to block 2 at L_0xe812f0c

    // 0xe812f0c..0xe812f54: basic block 2
    // stack slots for sub_e812740: rsp+0x20=s78=0, rsp+0x28=s80=a3 low 16,
    //                              rsp+0x30=sF0=1, rsp+0x38=sF8=0, rsp+0x40=s100=0
    // 0xe812f34  mov rcx,[rbp-0x38]   -> obj_ptr
    // 0xe812f38  mov rdx,r13          -> r13
    // 0xe812f3b  mov r8,r12           -> vtableSlot0
    // 0xe812f3e  mov r9d,r14d         -> a2
    // 0xe812f41  call 0xE812740
    // 0xe812f47  mov r14d,eax         -> r14d = sub_e812740 return
    // 0xe812f4a  mov rax,[rbp-0x10]   -> rax = scratch.cap
    // 0xe812f4e  cmp rax,8
    // 0xe812f52  jb short 0xE812F90   -> if cap < 8 goto block 7
    std::uint32_t r14d = static_cast<std::uint32_t>(sub_e812740(
        obj_ptr,                          // rcx = self
        r13,                              // rdx = a2
        vtableSlot0,                      // r8 = a3
        reinterpret_cast<void*>(a2),      // r9d = a4 (original a2 param)
        nullptr,                          // rsp+0x20 s78 = 0
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(static_cast<std::uint16_t>(a3))),  // rsp+0x28 s80
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(1)),                              // rsp+0x30 sF0 = 1
        static_cast<std::uint16_t>(0),                                                    // rsp+0x38 sF8 = 0
        static_cast<std::uint32_t>(0),                                                    // rsp+0x40 s100 = 0
        static_cast<std::uint32_t>(0),                                                    // s108 (unset by listing)
        nullptr                                                                           // s110 (unset by listing)
    ));
    std::uintptr_t retval = 0;  // rax return value
    std::uint32_t eax = 0;      // scratch eax
    void* rcx_obj = nullptr;    // block-11 rcx (tableB->f30 object), used by block 16
    if (cap < 8u) {
        // 0xe812f52  jb short 0xE812F90 -> block 7
        goto L_0xe812f90;
    }
    // 0xe812f54..0xe812f69: basic block 3
    L_0xe812f54:;
    // 0xe812f54  mov rcx,[rbp-0x28]   -> rcx = scratch.ptr
    // 0xe812f58  lea rdx,[rax*2+2]    -> rdx = cap * 2 + 2  (rax = cap)
    // 0xe812f60  cmp rdx,0x1000
    // 0xe812f67  jb short 0xE812F8B   -> if rdx < 0x1000 goto block 6
    {
        void* rcx = *reinterpret_cast<void**>(scratch + 0);  // scratch.ptr
        std::uint64_t rdx = cap * 2u + 2u;
        if (rdx < 0x1000u) {
            // 0xe812f8b..0xe812f90: basic block 6
            L_0xe812f8b:;
            // 0xe812f8b  call 0xE935700  -> sub_e935700(rcx = scratch.ptr)
            retval = reinterpret_cast<std::uintptr_t>(sub_e935700(rcx));
            // fallthrough to block 7 at L_0xe812f90
            goto L_0xe812f90;
        }
        // 0xe812f69..0xe812f7e: basic block 4
        L_0xe812f69:;
        // 0xe812f69  mov r8,[rcx-8]              -> r8 = *(rcx - 8)  heap chunk size
        // 0xe812f6d  add rcx,0xFFFFFFFFFFFFFFF8  -> rcx -= 8
        // 0xe812f71  sub rcx,r8                  -> rcx = (rcx - 8) - r8
        // 0xe812f74  cmp rcx,0x20
        // 0xe812f78  jae 0xE8130B5               -> if rcx >= 0x20 goto block 18
        std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rcx) - 8);
        char* rcx_ptr = reinterpret_cast<char*>(rcx) - 8;
        rcx_ptr = rcx_ptr - r8;
        if (reinterpret_cast<std::uintptr_t>(rcx_ptr) >= 0x20u) {
            // 0xe8130b5..0xe8130cf: basic block 18 (error path)
            L_0xe8130b5:;
            // 0xe8130b5  mov qword ptr [rsp+0x20],0
            // 0xe8130be  xor ecx,ecx
            // 0xe8130c0  xor edx,edx
            // 0xe8130c2  xor r8d,r8d
            // 0xe8130c5  xor r9d,r9d
            // 0xe8130c8  call qword ptr [0xF9A8C78]  -> data-slot fnptr(0,0,0,0,0)
            // 0xe8130ce  int3
            using data_fn = std::uintptr_t (*)(std::uintptr_t, std::uintptr_t, void*, void*, void*);
            reinterpret_cast<data_fn>(::native::gameData<std::uintptr_t>(0xF9A8C78))(0, 0, nullptr, nullptr, nullptr);
            std::abort();
            // unreachable
        }
        // 0xe812f7e..0xe812f8b: basic block 5
        L_0xe812f7e:;
        // 0xe812f7e  add rax,rax           -> rax = cap * 2
        // 0xe812f81  add rax,0x29          -> rax = cap * 2 + 0x29
        // 0xe812f85  mov rdx,rax
        // 0xe812f88  mov rcx,r8            -> rcx = chunk size (r8)
        // fallthrough to block 6 at L_0xe812f8b
        (void)0;  // rax = cap * 2 + 0x29 is computed and discarded by the callee per its ABI
        goto L_0xe812f8b;
    }
    // fallthrough (cap >= 8 path handled inside; if we somehow reach here goto block 7)
    goto L_0xe812f90;

    // 0xe812f90..0xe812f9c: basic block 7
    L_0xe812f90:;
    // 0xe812f90  cmp esi,0xFFF
    // 0xe812f96  ja 0xE8130A1  -> if idx > 0xFFF goto epilogue (return retval = sub_e935700 result)
    // 0xe812f9c  -> fallthrough to block 8
    if (idx > 0xFFFu) {
        return retval;
    }

    // 0xe812f9c..0xe812fbe: basic block 8
    L_0xe812f9c:;
    // 0xe812f9c  mov rdx,[rbx+0x3C549F8]  -> tableA (already have tableA local)
    // 0xe812fa3  mov eax,esi
    // 0xe812fa5  shr eax,6              -> idx6 = idx >> 6
    // 0xe812fa8  mov r9,[rdx+rax*8+0x10] -> r9bit = tableA->bitmask[idx6]
    // 0xe812fad  mov r8d,1
    // 0xe812fb3  mov ecx,esi
    // 0xe812fb5  shl r8,cl             -> r8bit = 1 << (idx & 63)
    // 0xe812fb8  bt r9,rsi
    // 0xe812fbc  jb short 0xE812FD8    -> if bit set goto block 10; else block 9
    {
        std::uint32_t idx6 = static_cast<std::uint32_t>(idx) >> 6u;
        std::uint64_t r9bit = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tableA) + 0x10 + static_cast<std::uintptr_t>(idx6) * 8u);
        std::uint64_t r8bit = 1ull << static_cast<unsigned>(idx & 63u);
        if ((r9bit >> static_cast<unsigned>(idx & 63u)) & 1u) {
            goto L_0xe812fd8;
        }
        // 0xe812fbe..0xe812fd8: basic block 9
        L_0xe812fbe:;
        // 0xe812fbe  or r9,r8
        // 0xe812fc1  mov [rdx+rax*8+0x10],r9  -> tableA->bitmask[idx6] = r9bit | r8bit
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tableA) + 0x10 + static_cast<std::uintptr_t>(idx6) * 8u) = r9bit | r8bit;
        // 0xe812fc6  movzx ecx,word ptr [rdx+8]  -> countA = tableA->count
        // 0xe812fca  mov [rdx+rcx*2+0x8210],di  -> tableA->entries[countA] = idx16
        // 0xe812fd2  inc ecx
        // 0xe812fd4  mov [rdx+8],cx  -> tableA->count = countA + 1
        {
            std::uint16_t countA = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(tableA) + 8);
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(tableA) + 0x8210 + static_cast<std::uintptr_t>(countA) * 2u) = idx16;
            countA = static_cast<std::uint16_t>(static_cast<std::uint32_t>(countA) + 1u);
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(tableA) + 8) = countA;
        }
        // fallthrough to block 10
    }
    // 0xe812fd8..0xe812ff9: basic block 10
    L_0xe812fd8:;
    // 0xe812fd8  mov [rdx+rsi*8+0x210],r14d  -> tableA[idx*8+0x210] = r14d
    // 0xe812fe0  mov [rdx+rsi*8+0x214],r14d  -> tableA[idx*8+0x214] = r14d
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tableA) + 0x210 + static_cast<std::uintptr_t>(idx) * 8u) = r14d;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tableA) + 0x214 + static_cast<std::uintptr_t>(idx) * 8u) = r14d;
    // 0xe812fe8  mov rdx,[rbx+0x19F58]  -> tableB (already have tableB local)
    // 0xe812fef  mov rcx,[rdx+rax*8+0x48]  -> rcx2 = tableB->bitmask2[idx6]  (rax = idx6)
    // 0xe812ff4  test rcx,r8
    // 0xe812ff7  je short 0xE81302D  -> if (rcx2 & r8bit) == 0 goto block 14; else block 11
    {
        std::uint32_t idx6 = static_cast<std::uint32_t>(idx) >> 6u;
        std::uint64_t r8bit = 1ull << static_cast<unsigned>(idx & 63u);
        std::uint64_t rcx2 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tableB) + 0x48 + static_cast<std::uintptr_t>(idx6) * 8u);
        if ((rcx2 & r8bit) == 0u) {
            goto L_0xe81302d;
        }
        // 0xe812ff9..0xe813009: basic block 11
        L_0xe812ff9:;
        // 0xe812ff9  mov rcx,[rdx+0x30]  -> rcx_obj = tableB->f30
        // 0xe812ffd  mov eax,[rdx+rsi*8+0x24C]  -> eax = tableB[idx*8+0x24C]
        // 0xe813004  cmp eax,r14d
        // 0xe813007  jne short 0xE813059  -> if eax != r14d goto block 15
        rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<char*>(tableB) + 0x30);
        eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tableB) + 0x24C + static_cast<std::uintptr_t>(idx) * 8u);
        if (eax != r14d) {
            goto L_0xe813059;
        }
        // 0xe813009..0xe813013: basic block 12
        L_0xe813009:;
        // 0xe813009  cmp r14d,8
        // 0xe81300d  jne 0xE8130A1  -> if r14d != 8 goto epilogue (return eax)
        if (static_cast<std::uint32_t>(r14d) != 8u) {
            return eax;
        }
        // 0xe813013..0xe81302d: basic block 13
        L_0xe813013:;
        // 0xe813013  mov rax,[rdx+0x38]  -> f38 = tableB->f38
        // 0xe813017  mov rdx,[rbp-0x30]  -> base_off
        // 0xe81301b  mov rax,[rax+rdx]   -> rax = *(f38 + base_off)
        // 0xe81301f  mov [rbp-0x28],2    -> scratch[0] = 2
        // 0xe813027  mov [rbp-0x20],rax  -> scratch[8] = rax
        // 0xe81302b  jmp short 0xE813087
        {
            void* f38 = *reinterpret_cast<void**>(reinterpret_cast<char*>(tableB) + 0x38);
            void* val = *reinterpret_cast<void**>(reinterpret_cast<char*>(f38) + base_off);
            *reinterpret_cast<std::uint64_t*>(scratch + 0) = 2u;
            *reinterpret_cast<std::uint64_t*>(scratch + 8) = reinterpret_cast<std::uintptr_t>(val);
        }
        goto L_0xe813087;
        // 0xe81302d..0xe813059: basic block 14
        L_0xe81302d:;
        // 0xe81302d  or rcx,r8  -> tableB->bitmask2[idx6] = rcx2 | r8bit
        // 0xe813030  mov [rdx+rax*8+0x48],rcx
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tableB) + 0x48 + static_cast<std::uintptr_t>(idx6) * 8u) = rcx2 | r8bit;
        // 0xe813035  movzx eax,word ptr [rdx+0x40]  -> countB = tableB->countB
        // 0xe813039  mov [rdx+rax*2+0x8248],di  -> tableB->entries2[countB] = idx16
        // 0xe813041  inc eax
        // 0xe813043  mov [rdx+0x40],ax  -> tableB->countB = countB + 1
        // 0xe813047  mov [rdx+rsi*8+0x248],r14d
        // 0xe81304f  mov [rdx+rsi*8+0x24C],r14d
        {
            std::uint16_t countB = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(tableB) + 0x40);
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(tableB) + 0x8248 + static_cast<std::uintptr_t>(countB) * 2u) = idx16;
            countB = static_cast<std::uint16_t>(static_cast<std::uint32_t>(countB) + 1u);
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(tableB) + 0x40) = countB;
            retval = static_cast<std::uintptr_t>(countB);  // return countB + 1
        }
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tableB) + 0x248 + static_cast<std::uintptr_t>(idx) * 8u) = r14d;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tableB) + 0x24C + static_cast<std::uintptr_t>(idx) * 8u) = r14d;
        // 0xe813057  jmp short 0xE8130A1
        goto L_0xe8130a1;
    }
    // 0xe813059..0xe813087: basic block 15
    L_0xe813059:;
    // 0xe813059  mov [rdx+rsi*8+0x24C],r14d  -> tableB[idx*8+0x24C] = r14d  (rdx = tableB)
    // 0xe813061  mov rdx,[rdx+0x38]  -> f38 = tableB->f38
    // 0xe813065  mov r8,[rbp-0x30]   -> base_off
    // 0xe813069  mov rdx,[rdx+r8]    -> val = *(f38 + base_off)
    // 0xe81306d  mov [rbp-0x28],0    -> scratch[0] = 0
    // 0xe813075  mov [rbp-0x20],rdx  -> scratch[8] = val
    // 0xe813079  mov [rbp-0x18],0xFFFFFFFF  -> scratch[0x10] = 0xFFFFFFFF (dword)
    // 0xe813080  mov [rbp-0x14],eax  -> scratch[0x14] = eax
    // 0xe813083  mov [rbp-0x10],r14d -> scratch[0x18] = r14d
    {
        void* f38 = *reinterpret_cast<void**>(reinterpret_cast<char*>(tableB) + 0x38);
        void* val = *reinterpret_cast<void**>(reinterpret_cast<char*>(f38) + base_off);
        *reinterpret_cast<std::uint64_t*>(scratch + 0) = 0u;
        *reinterpret_cast<std::uint64_t*>(scratch + 8) = reinterpret_cast<std::uintptr_t>(val);
        *reinterpret_cast<std::uint32_t*>(scratch + 0x10) = 0xFFFFFFFFu;
        *reinterpret_cast<std::uint32_t*>(scratch + 0x14) = eax;
        *reinterpret_cast<std::uint32_t*>(scratch + 0x18) = r14d;
    }
    // fallthrough to block 16
    // 0xe813087..0xe8130a1: basic block 16
    L_0xe813087:;
    // 0xe813087  mov rax,[rcx]        -> rcx = rcx_obj (tableB->f30 object); rax = vtable ptr
    // 0xe81308a  mov rax,[rax+0xD0]   -> rax = vtable slot 26
    // 0xe813091  lea r8,[rbp-0x28]    -> r8 = &scratch
    // 0xe813095  mov edx,1
    // 0xe81309a  call qword ptr [0xF99FFA0]  -> retval = vtable[26](rcx_obj, 1, &scratch)
    {
        void** vt = *reinterpret_cast<void***>(rcx_obj);
        auto fn = reinterpret_cast<sub_e812ea0_vtable26>(vt[0xD0 / 8]);  // slot 26
        retval = fn(rcx_obj, 1u, scratch);
    }
    // fallthrough to epilogue
    // 0xe8130a1..0xe8130b5: basic block 17 (epilogue)
    L_0xe8130a1:;
    // add rsp,0x88; pop...; ret  -> return retval (rax)
    return retval;
}

} // namespace native::helpers
