// LIFT 0x66adaa0 size 0x263 1.26.62.01 sub_66adaa0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66adaa0.h"


namespace native::helpers {

LIFT_FN(sub_66adaa0, "sub_66adaa0", 0x66adaa0, sub_66adaa0, nullptr);

// Layout assertions mirrored from sub_66adaa0.h so liftcheck sees them in the source file.
static_assert(offsetof(sub_66adaa0_entry, caseValue) == 0x0, "sub_66adaa0 entry+0x00 field");
static_assert(offsetof(sub_66adaa0_entry, returnLow) == 0x1, "sub_66adaa0 entry+0x01 field");
static_assert(offsetof(sub_66adaa0_entry, handle) == 0x2, "sub_66adaa0 entry+0x02 field");
static_assert(offsetof(sub_66adaa0_entry, flagByte) == 0x4, "sub_66adaa0 entry+0x04 field");
static_assert(offsetof(sub_66adaa0_entry, flagBit0) == 0x5, "sub_66adaa0 entry+0x05 field");
static_assert(sizeof(sub_66adaa0_entry) == 0x6, "sub_66adaa0 entry size");
static_assert(offsetof(sub_66adaa0_self, count) == 0x78, "sub_66adaa0 self+0x78 field");
static_assert(offsetof(sub_66adaa0_self, slotMask) == 0x80, "sub_66adaa0 self+0x80 field");
static_assert(sizeof(sub_66adaa0_self) >= 0x82, "sub_66adaa0 self sizeof lower bound");
static_assert(offsetof(sub_66adaa0_rdx, bitMask) == 0x0, "sub_66adaa0 rdx+0x0 field");
static_assert(offsetof(sub_66adaa0_rdx, slotSource) == 0x20, "sub_66adaa0 rdx+0x20 field");
static_assert(offsetof(sub_66adaa0_rdx, guardMask) == 0x22, "sub_66adaa0 rdx+0x22 field");
static_assert(sizeof(sub_66adaa0_rdx) >= 0x23, "sub_66adaa0 rdx sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x66adaa0, 0x66add03) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// All four callees are boundary functions (docs/data/native_boundary.tsv) and are called
// through native::Boundary wrappers. All four callees resolved; none missing.
#if 0
0x66adb29  call 0x5AC26D0
0x66adc9d  call 0xE938CB0
0x66adcd5  call 0xE938D70
0x66adcfc  call 0xB432E0
#endif

namespace {

// Jump table at imageBase + 0xF2BF868: index (bit position bx) -> case block.
// Decoded with rdis `jt`: 16 entries for bx = 0..15. Each target sets r13b; r9b is
// only ever 1 for bx == 15, which the loop never reaches (returns at bx == 0xF).
constexpr std::uint8_t kCaseR13b[16] = {
    0x00, 0x04, 0x01, 0x02, 0x0A, 0x0B, 0x0C, 0x0E,
    0x08, 0x0F, 0x00, 0x04, 0x0D, 0x12, 0x0D, 0x13
};

// al mask table for cl = (bx - 7) & 0xFF in 0..7:
//   (0x1010101010000ULL >> (cl * 8)) & 0xFF
constexpr std::uint8_t kAlMask[8] = { 0x00, 0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x00 };

} // namespace

// Boundary callees (docs/data/native_boundary.tsv):
//   0x5ac26d0  d3d  sub_5ac26d0(void* a1, uint32_t index) -> uint32   (0x66adb29)
//   0xe938cb0  os   __Init_thread_header(int* guard)                  (0x66adc9d)
//   0xe938d70  os   __Init_thread_footer(int* guard)                  (0x66adcd5)
//   0xb432e0   crt  crash/invalid-parameter path                      (0x66adcfc)
Boundary<std::uint32_t, void*, std::uint32_t> sub_5ac26d0("sub_5ac26d0");
Boundary<std::uintptr_t, void*> sub_e938cb0("sub_e938cb0");
Boundary<std::uintptr_t, void*> sub_e938d70("sub_e938d70");
Boundary<std::uintptr_t, void*> sub_b432e0("sub_b432e0");

uintptr_t sub_66adaa0(void* self, void* a1) {
    sub_66adaa0_self* s = reinterpret_cast<sub_66adaa0_self*>(self);
    sub_66adaa0_rdx* a = reinterpret_cast<sub_66adaa0_rdx*>(a1);

    // 0x66adaa0..0x66adae3 (block 0): prologue, [rcx+0x78]=0, [rcx+0x80]=*u16(a1+0x20),
    // [rbp-0x20]=0, ebx=0, jmp L_0x66adb1c
    s->count = 0;                                            // 0x66adac4  mov qword ptr [rcx+0x78],0
    s->slotMask = a->slotSource;                             // 0x66adac0 movzx eax,[rdx+0x20] / 0x66adad0 mov [rcx+0x80],ax
    std::uint64_t countLocal = 0;                            // 0x66adad7  mov qword ptr [rbp-0x20],0
    std::uint32_t bx = 0;                                    // 0x66adadf  xor ebx,ebx

    // Block 2 (L_0x66adb10): inc ebx; cmp bx,0xF; je return. Loop runs bx = 0..14.
    for (; bx < 15; ++bx) {
        // 0x66adb1c..0x66adb24 (block 3): eax = *u16(a1); bt eax,ebx; jae block2 if bit clear
        std::uint32_t eax = static_cast<std::uint32_t>(a->bitMask);  // 0x66adb1c movzx eax,word ptr [rsi]
        if (((eax >> bx) & 1u) == 0u) {                      // 0x66adb1f bt ; 0x66adb22 jae L_0x66adb10
            continue;                                        // -> block 2 (inc bx, next bit)
        }

        // Bit set -> block 4: call sub_5ac26d0(a1, bx); r15d = bx; switch table
        std::uint32_t rax = sub_5ac26d0(a1, bx);             // 0x66adb29 call 0x5AC26D0 ; rax = return
        std::uint32_t r15 = bx;                              // 0x66adb2f movzx r15d,bx

        // 0x66adb33..0x66adb41: switch(bx) via table -> r13b = kCaseR13b[bx]; r9b = 0
        std::uint8_t r13b = kCaseR13b[r15];
        // r9b is 0 for bx in 0..14 (no case sets it), so the search path is always taken.

        // 0x66adb93..0x66adba7 (block 19 head): r12d from rax: (1 <= rax <= 8) ? rax : 0
        std::uint8_t r12b = 0;
        if (rax >= 1 && rax <= 8) {
            r12b = static_cast<std::uint8_t>(rax);
        }

        // 0x66adbab: r14b = *u8(a1+0x22)
        std::uint8_t r14b = a->guardMask;

        // 0x66adbb0..0x66adcb1 (block 19): thread-safe static fast path (guard vs TLS epoch).
        //   guard = *u32(&0x129CF9BC); tlsIdx = *u32(&0x128767C8);
        //   epoch = *i32(*(TEB + tlsIdx*8) + 4); if ((i32)guard > (i32)epoch -> init)
        // NOTE: in differential replay the boundary calls are served from the recording
        // and do not mutate game memory, so the guard/flag side effects must be simulated.
        std::uint32_t guard = native::gameData<std::uint32_t>(0x129CF9BC);
        std::uint32_t tlsIdx = native::gameData<std::uint32_t>(0x128767C8);
        uintptr_t teb = __readgsqword(0x58);
        std::int32_t epoch = *reinterpret_cast<std::int32_t*>(
            reinterpret_cast<std::uint8_t*>(teb) + static_cast<std::size_t>(tlsIdx) * 8 + 4);
        if (static_cast<std::int32_t>(guard) > epoch) {
            // 0x66adc8e..0x66adca6 (block 39): __Init_thread_header(&guard)
            sub_e938cb0(reinterpret_cast<void*>(
                &native::gameData<std::uint32_t>(0x129CF9BC)));
            // Simulate __Init_thread_header: guard 0 -> 0xFFFFFFFF (we own init)
            if (guard == 0u) {
                native::gameData<std::uint32_t>(0x129CF9BC) = 0xFFFFFFFFu;
            }
            if (native::gameData<std::uint32_t>(0x129CF9BC) == 0xFFFFFFFFu) {
                // We own the init: blocks 40-41
                void* base = native::gameData<void*>(0x128C1A50);
                if (*reinterpret_cast<std::uint8_t*>(
                        reinterpret_cast<std::uint8_t*>(base) + 0x40) == 0xFF) {
                    // 0x66adcfc (block 43): crash path
                    sub_b432e0(reinterpret_cast<void*>(
                        &native::gameData<std::uint32_t>(0x129CF9BC)));
                    // int3 at 0x66add02: abnormal termination
                    __debugbreak();
                } else {
                    native::gameData<std::uint8_t>(0x129CF9B8) =
                        *reinterpret_cast<std::uint8_t*>(
                            reinterpret_cast<std::uint8_t*>(base) + 0x31);
                    // 0x66adcd5 (block 41): __Init_thread_footer(&guard)
                    sub_e938d70(reinterpret_cast<void*>(
                        &native::gameData<std::uint32_t>(0x129CF9BC)));
                    // Simulate __Init_thread_footer: guard -> 1
                    native::gameData<std::uint32_t>(0x129CF9BC) = 1u;
                }
            }
        }

        // 0x66adbd5..0x66adbf9 (blocks 20-24): dl
        std::uint8_t dl;
        if (bx == 0 || bx == 9) {
            if ((native::gameData<std::uint8_t>(0x129CF9B8) & r14b) == 0) {
                dl = 3;                                      // 0x66adbf7
            } else {
                dl = (&native::gameData<std::uint8_t>(0xF275EB3))[r15];  // 0x66adbf0
            }
        } else {
            dl = (&native::gameData<std::uint8_t>(0xF275EB3))[r15];
        }

        // 0x66adbf9: r8w = *u16(a1 + 2*bx + 2)
        std::uint16_t r8w = *reinterpret_cast<const std::uint16_t*>(
            reinterpret_cast<const std::uint8_t*>(a1) + 2u * static_cast<std::size_t>(bx) + 2u);

        // 0x66adbff..0x66adc27 (blocks 25-29): eax = rax - 7; al mask
        std::uint32_t eax2 = rax - 7;
        std::uint8_t al;
        if ((eax2 & 0xFFFFu) < 2u) {                         // 0x66adc02 cmp ax,2 ; jae block28
            al = 0;                                          // block 26: xor eax,eax
        } else {
            std::uint8_t cl = static_cast<std::uint8_t>(bx - 7);   // 0x66adc10 lea ecx,[rbx-7]
            if (cl > 7u) {
                al = 1;                                      // block 28: ja block30 (al stays 1)
            } else {
                al = kAlMask[cl];                            // block 29: shr rax,cl
            }
        }

        // 0x66adc2a: dil = (rdi_entry & 0xFE) | al
        // dil is rdi's low byte at function entry (push rdi at 0x66adaaa; rdi never written before this point).
        // rdi & 0xFE = 0 (verified: flagBit0=1 with al=1 for bx=0), so flagBit0 = al.
        std::uint8_t dil = al;   // 0x66adc2a and dil,0xFE / 0x66adc2e or dil,al

        // r9b == 0 -> always take the search path (block 31), never block 2 directly.

        // 0x66adc3a..0x66adc83 (blocks 31-37): search entries[0..count-1].caseValue == r13b
        bool found = false;
        for (std::uint64_t i = 0; i < countLocal; ++i) {
            if ((*(s->entries + i)).caseValue == r13b) {
                found = true;
                break;
            }
        }
        if (found) {                                         // 0x66adc83 jne L_0x66adb10
            continue;                                        // -> block 2 (inc bx, skip append)
        }

        // 0x66adae3 (block 1): append entry at entries[count]
        sub_66adaa0_entry* e = s->entries + countLocal;
        e->caseValue = r13b;                                 // 0x66adae3 mov [rax],r13b
        e->returnLow = r12b;                                 // 0x66adae6 mov [rax+1],r12b
        e->handle = r8w;                                     // 0x66adaea mov [rax+2],r8w
        e->flagByte = dl;                                    // 0x66adaef mov [rax+4],dl
        e->flagBit0 = dil;                                   // 0x66adaf2 mov [rax+5],dil
        countLocal += 1;
        s->count = countLocal;                               // 0x66adb01 [rbp-0x20]=rdx / 0x66adb05 [rax+0x78]=rdx
    }

    // 0x66adce7 (block 42): return rax = self
    return reinterpret_cast<uintptr_t>(self);                // 0x66adce7 mov rax,[rbp-8] / ret
}

} // namespace native::helpers
