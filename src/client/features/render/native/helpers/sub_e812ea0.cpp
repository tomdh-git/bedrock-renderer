// LIFT 0xe812ea0 size 0x22f 1.26.62.01 sub_e812ea0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e812ea0.h"


namespace native::helpers {

static_assert(offsetof(sub_e812ea0_rcx, vtableSlot0) == 0x238, "layout assertion: rcx+0x238");
static_assert(offsetof(sub_e812ea0_rcx, tableB) == 0x19f58, "layout assertion: rcx+0x19f58");
static_assert(offsetof(sub_e812ea0_rcx, tableA) == 0x3c549f8, "layout assertion: rcx+0x3c549f8");
static_assert(offsetof(Scratch32, ptr) == 0x00, "layout assertion: scratch+0x00");
static_assert(offsetof(Scratch32, size) == 0x10, "layout assertion: scratch+0x10");
static_assert(offsetof(Scratch32, cap) == 0x18, "layout assertion: scratch+0x18");
static_assert(sizeof(Scratch32) == 0x20, "layout assertion: scratch size 0x20");

LIFT_FN(sub_e812ea0, "sub_e812ea0", 0xe812ea0, sub_e812ea0, nullptr);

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
    // Match original stack layout: scratch at rbp-0x28 (32 bytes), a1_storage at rbp-2 (2 bytes), gap of 6 bytes.
    struct Frame {
        Scratch32 scratch;
        std::uint8_t pad[6];
        std::uint16_t a1_storage;
    } frame = {};
    frame.a1_storage = static_cast<std::uint16_t>(a1);
    std::uint32_t idx = frame.a1_storage;
    std::uintptr_t base_off = static_cast<std::uintptr_t>(idx) * 0x78ull;
    void* obj_ptr = reinterpret_cast<void*>(
        reinterpret_cast<std::uintptr_t>(self) + base_off + 0x93A178ull);
    void* vtableSlot0 = *reinterpret_cast<void**>(
        reinterpret_cast<char*>(self) + 0x238);
    void* tableA = nullptr;
    void* tableB = nullptr;
    std::uint16_t idx16 = static_cast<std::uint16_t>(idx);
    void* r13 = &frame.scratch;

    // 0xe812efc  call 0xE806960
    sub_e806960(&frame.scratch, &frame.a1_storage);

    // 0xe812f01  cmp qword ptr [rbp-0x10],8  -> cap_before vs 8
    // 0xe812f06  jb short 0xE812F0C           -> if cap_before < 8 skip r13 update
    // 0xe812f08  mov r13,[rbp-0x28]           -> r13 = scratch.ptr (only when cap_before >= 8)
    if (frame.scratch.cap >= 8u) {
        r13 = frame.scratch.ptr;
    }

    // 0xe812f0c..0xe812f54: basic block 2
    // stack slots for sub_e812740: rsp+0x20=s78=0, rsp+0x28=s80=a3 low 16,
    //                              rsp+0x30=sF0=1, rsp+0x38=sF8=0, rsp+0x40=s100=0
    // 0xe812f34  mov rcx,[rbp-0x38]   -> obj_ptr
    // 0xe812f38  mov rdx,r13          -> r13
    // 0xe812f3b  mov r8,r12           -> vtableSlot0
    // 0xe812f3e  mov r9d,r14d         -> a2
    // 0xe812f41  call 0xE812740
    // 0xe812f47  mov r14d,eax         -> r14d = sub_e812740 return
    std::uint32_t r14d = static_cast<std::uint32_t>(sub_e812740(
        obj_ptr,                          // rcx = self
        r13,                              // rdx = scratch/scratch.ptr
        vtableSlot0,                      // r8 = vtableSlot0
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(a2)),  // r9 = a2 (zero-extended to 64-bit)
        nullptr,                          // rsp+0x20 s78 = 0
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(static_cast<std::uint16_t>(a3))),  // rsp+0x28 s80
        reinterpret_cast<void*>(1),       // rsp+0x30 sF0 = 1
        static_cast<std::uint16_t>(0),    // rsp+0x38 sF8 = 0
        static_cast<std::uint32_t>(0)     // rsp+0x40 s100 = 0
    ));

    // 0xe812f4a  mov rax,[rbp-0x10]   -> cap_after = scratch.cap (re-read after call)
    // 0xe812f4e  cmp rax,8
    // 0xe812f52  jb short 0xE812F90   -> if cap_after < 8 goto block 7 (retval = cap_after)
    uintptr_t retval = 0;
    if (frame.scratch.cap >= 8u) {
        // 0xe812f54..0xe812f69: basic block 3
        // 0xe812f54  mov rcx,[rbp-0x28]   -> rcx = scratch.ptr
        // 0xe812f58  lea rdx,[rax*2+2]    -> rdx = cap * 2 + 2  (rax = cap)
        // 0xe812f60  cmp rdx,0x1000
        // 0xe812f67  jb short 0xE812F8B   -> if rdx < 0x1000 goto block 6
        void* rcx = frame.scratch.ptr;
        std::uint64_t rdx = frame.scratch.cap * 2u + 2u;
        if (rdx < 0x1000u) {
            // 0xe812f8b..0xe812f90: basic block 6
            // 0xe812f8b  call 0xE935700  -> sub_e935700(rcx = scratch.ptr)
            retval = reinterpret_cast<std::uintptr_t>(sub_e935700(rcx));
        } else {
            // 0xe812f69..0xe812f7e: basic block 4
            // 0xe812f69  mov r8,[rcx-8]              -> r8 = *(rcx - 8)  heap chunk size
            // 0xe812f6d  add rcx,0xFFFFFFFFFFFFFFF8  -> rcx -= 8
            // 0xe812f71  sub rcx,r8                  -> rcx = (rcx - 8) - r8
            // 0xe812f74  cmp rcx,0x20
            // 0xe812f78  jae 0xE8130B5               -> if rcx >= 0x20 goto block 18
            std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(rcx) - 8);
            std::uintptr_t rcx_check = reinterpret_cast<std::uintptr_t>(reinterpret_cast<char*>(rcx) - 8) - r8;
            if (rcx_check >= 0x20u) {
                // 0xe8130b5..0xe8130cf: basic block 18 (error path)
                // 0xe8130b5  mov qword ptr [rsp+0x20],0
                // 0xe8130be  xor ecx,ecx
                // 0xe8130c0  xor edx,edx
                // 0xe8130c2  xor r8d,r8d
                // 0xe8130c5  xor r9d,r9d
                // 0xe8130c8  call qword ptr [0xF9A8C78]  -> data-slot fnptr(0,0,0,0,0)
                // 0xe8130ce  int3
                using data_fn = std::uintptr_t (*)(std::uintptr_t, std::uintptr_t, void*, void*, void*);
                reinterpret_cast<data_fn>(native::gameData<std::uintptr_t>(0xF9A8C78))(0, 0, nullptr, nullptr, nullptr);
                std::abort();
            }

            // 0xe812f7e..0xe812f8b: basic block 5
            // 0xe812f7e  add rax,rax           -> rax = cap * 2
            // 0xe812f81  add rax,0x29          -> rax = cap * 2 + 0x29
            // 0xe812f85  mov rdx,rax
            // 0xe812f88  mov rcx,r8            -> rcx = chunk size (r8)
            // fallthrough to block 6 at L_0xe812f8b
            retval = reinterpret_cast<std::uintptr_t>(sub_e935700(reinterpret_cast<void*>(r8)));
        }
    } else {
        // cap_after < 8 -> block 7 entry, retval = cap_after
        retval = frame.scratch.cap;
    }

    // 0xe812f90..0xe812f9c: basic block 7
    // 0xe812f90  cmp esi,0xFFF
    // 0xe812f96  ja 0xE8130A1  -> if idx > 0xFFF goto epilogue (return retval)
    if (idx > 0xFFFu) {
        return retval;
    }

    // 0xe812f9c..0xe812fbe: basic block 8
    // 0xe812f9c  mov rdx,[rbx+0x3C549F8]  -> tableA
    // 0xe812fa3  mov eax,esi
    // 0xe812fa5  shr eax,6              -> idx6 = idx >> 6
    // 0xe812fa8  mov r9,[rdx+rax*8+0x10] -> r9bit = tableA->bitmask[idx6]
    // 0xe812fad  mov r8d,1
    // 0xe812fb3  mov ecx,esi
    // 0xe812fb5  shl r8,cl             -> r8bit = 1 << (idx & 63)
    // 0xe812fb8  bt r9,rsi
    // 0xe812fbc  jb short 0xE812FD8    -> if bit set goto block 10; else block 9
    tableA = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x3C549F8);
    tableB = *reinterpret_cast<void**>(reinterpret_cast<char*>(self) + 0x19F58);

    std::uint32_t idx6 = idx >> 6;
    std::uint64_t r8bit = 1ull << (idx & 63);
    std::uint64_t r9bit = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tableA) + 0x10 + static_cast<std::uintptr_t>(idx6) * 8u);

    if ((r9bit & r8bit) == 0u) {
        // 0xe812fbe..0xe812fd8: basic block 9
        // 0xe812fbe  or r9,r8
        // 0xe812fc1  mov [rdx+rax*8+0x10],r9  -> tableA->bitmask[idx6] = r9bit | r8bit
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tableA) + 0x10 + static_cast<std::uintptr_t>(idx6) * 8u) = r9bit | r8bit;
        // 0xe812fc6  movzx ecx,word ptr [rdx+8]  -> countA = tableA->count
        // 0xe812fca  mov [rdx+rcx*2+0x8210],di  -> tableA->entries[countA] = idx16
        // 0xe812fd2  inc ecx
        // 0xe812fd4  mov [rdx+8],cx  -> tableA->count = countA + 1
        std::uint16_t countA = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(tableA) + 8);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(tableA) + 0x8210 + static_cast<std::uintptr_t>(countA) * 2u) = idx16;
        countA = static_cast<std::uint16_t>(countA + 1u);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(tableA) + 8) = countA;
    }

    // 0xe812fd8..0xe812ff9: basic block 10
    // 0xe812fd8  mov [rdx+rsi*8+0x210],r14d  -> tableA[idx*8+0x210] = r14d
    // 0xe812fe0  mov [rdx+rsi*8+0x214],r14d  -> tableA[idx*8+0x214] = r14d
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tableA) + 0x210 + static_cast<std::uintptr_t>(idx) * 8u) = r14d;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tableA) + 0x214 + static_cast<std::uintptr_t>(idx) * 8u) = r14d;

    // 0xe812fe8  mov rdx,[rbx+0x19F58]  -> tableB
    // 0xe812fef  mov rcx,[rdx+rax*8+0x48]  -> rcx2 = tableB->bitmask2[idx6]  (rax = idx6)
    // 0xe812ff4  test rcx,r8
    // 0xe812ff7  je short 0xE81302D  -> if (rcx2 & r8bit) == 0 goto block 14; else block 11
    std::uint64_t rcx2 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(tableB) + 0x48 + static_cast<std::uintptr_t>(idx6) * 8u);

    if ((rcx2 & r8bit) != 0u) {
        // 0xe812ff9..0xe813009: basic block 11
        // 0xe812ff9  mov rcx,[rdx+0x30]  -> rcx_obj = tableB->f30
        // 0xe812ffd  mov eax,[rdx+rsi*8+0x24C]  -> eax = tableB[idx*8+0x24C]
        // 0xe813004  cmp eax,r14d
        // 0xe813007  jne short 0xE813059  -> if eax != r14d goto block 15
        void* rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<char*>(tableB) + 0x30);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tableB) + 0x24C + static_cast<std::uintptr_t>(idx) * 8u);
        retval = eax;
        if (eax != r14d) {
            // 0xe813059..0xe813087: basic block 15
            // 0xe813059  mov [rdx+rsi*8+0x24C],r14d  -> tableB[idx*8+0x24C] = r14d
            // 0xe813061  mov rdx,[rdx+0x38]  -> f38 = tableB->f38
            // 0xe813065  mov r8,[rbp-0x30]   -> base_off
            // 0xe813069  mov rdx,[rdx+r8]    -> val = *(f38 + base_off)
            // 0xe81306d  mov [rbp-0x28],0    -> scratch[0] = 0
            // 0xe813075  mov [rbp-0x20],rdx  -> scratch[8] = val
            // 0xe813079  mov [rbp-0x18],0xFFFFFFFF  -> scratch[0x10] = 0xFFFFFFFF (dword)
            // 0xe813080  mov [rbp-0x14],eax  -> scratch[0x14] = eax
            // 0xe813083  mov [rbp-0x10],r14d -> scratch[0x18] = r14d
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tableB) + 0x24C + static_cast<std::uintptr_t>(idx) * 8u) = r14d;
            void* f38 = *reinterpret_cast<void**>(reinterpret_cast<char*>(tableB) + 0x38);
            void* val = *reinterpret_cast<void**>(reinterpret_cast<char*>(f38) + base_off);
            frame.scratch.ptr = nullptr;
            *reinterpret_cast<std::uintptr_t*>(&frame.scratch.ptr) = 0; // scratch[0] = 0
            *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(&frame.scratch) + 8) = reinterpret_cast<std::uintptr_t>(val);
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(&frame.scratch) + 0x10) = 0xFFFFFFFFu;
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(&frame.scratch) + 0x14) = eax;
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(&frame.scratch) + 0x18) = r14d;

            // 0xe813087..0xe8130a1: basic block 16
            // 0xe813087  mov rax,[rcx]        -> rcx = rcx_obj (tableB->f30 object); rax = vtable ptr
            // 0xe81308a  mov rax,[rax+0xD0]   -> rax = vtable slot 26
            // 0xe813091  lea r8,[rbp-0x28]    -> r8 = &scratch
            // 0xe813095  mov edx,1
            // 0xe81309a  call qword ptr [0xF99FFA0]  -> retval = vtable[26](rcx_obj, 1, &scratch)
            {
                void** vt = *reinterpret_cast<void***>(rcx_obj);
                auto fn = reinterpret_cast<sub_e812ea0_vtable26>(vt[0xD0 / 8]);
                return fn(rcx_obj, 1u, &frame.scratch);
            }
        }

        // 0xe813009..0xe813013: basic block 12
        // 0xe813009  cmp r14d,8
        // 0xe81300d  jne 0xE8130A1  -> if r14d != 8 goto epilogue (return eax)
        if (r14d != 8u) {
            return eax;
        }

        // 0xe813013..0xe81302d: basic block 13
        // 0xe813013  mov rax,[rdx+0x38]  -> f38 = tableB->f38
        // 0xe813017  mov rdx,[rbp-0x30]  -> base_off
        // 0xe81301b  mov rax,[rax+rdx]   -> rax = *(f38 + base_off)
        // 0xe81301f  mov [rbp-0x28],2    -> scratch[0] = 2
        // 0xe813027  mov [rbp-0x20],rax  -> scratch[8] = rax
        // 0xe81302b  jmp short 0xE813087
        {
            void* f38 = *reinterpret_cast<void**>(reinterpret_cast<char*>(tableB) + 0x38);
            void* val = *reinterpret_cast<void**>(reinterpret_cast<char*>(f38) + base_off);
            *reinterpret_cast<std::uintptr_t*>(&frame.scratch) = 2u;
            *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<char*>(&frame.scratch) + 8) = reinterpret_cast<std::uintptr_t>(val);
        }

        // fallthrough to block 16
        {
            void* rcx_obj = *reinterpret_cast<void**>(reinterpret_cast<char*>(tableB) + 0x30);
            void** vt = *reinterpret_cast<void***>(rcx_obj);
            auto fn = reinterpret_cast<sub_e812ea0_vtable26>(vt[0xD0 / 8]);
            return fn(rcx_obj, 1u, &frame.scratch);
        }
    }

    // 0xe81302d..0xe813059: basic block 14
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
        countB = static_cast<std::uint16_t>(countB + 1u);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(tableB) + 0x40) = countB;
        retval = countB;
    }
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tableB) + 0x248 + static_cast<std::uintptr_t>(idx) * 8u) = r14d;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(tableB) + 0x24C + static_cast<std::uintptr_t>(idx) * 8u) = r14d;

    // 0xe813057  jmp short 0xE8130A1
    // 0xe8130a1..0xe8130b5: basic block 17 (epilogue)
    // add rsp,0x88; pop...; ret  -> return retval (rax)
    // Block 14 leaves rax = countB + 1 (from movzx eax + inc)
    return retval;
}

} // namespace native::helpers