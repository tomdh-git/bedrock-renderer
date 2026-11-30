// LIFT 0xe816f40 size 0x130 1.26.62.01 sub_e816f40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e816f40.h"
#include "client/features/render/native/helpers/sub_e80ef60.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

static_assert(sizeof(E816F40Entry) >= 0x48, "sub_e816f40 entry stride 0x48");
static_assert(sizeof(E816F40Slot) >= 0x18, "sub_e816f40 slot stride 0x18");

LIFT_FN(sub_e816f40, "sub_e816f40", 0xe816f40, sub_e816f40, nullptr);

// Verbatim call instructions from the disassembly of [0xe816f40, 0xe817070) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe816f61  call 0xE80EF60
0xe816ff0  call 0xEEC6DE0
#endif

// sub_e816f40 removes every entry (0x48-stride array at self+0x1A000) whose u16 key at
// +0x38 equals the u16 index argument, by compacting the survivors down, then shrinks the
// array end; afterwards it walks the 0x18-stride slot array at self+0x1A018 and marks the
// first slot whose u16 key at +0x04 matches by writing state 4 at +0x00. The per-index
// sub-object at self + idx*0x78 + 0x57A178 is refreshed through sub_e80ef60 on entry and,
// when no slot matched, on exit.
std::uintptr_t sub_e816f40(void* self, unsigned int a1) {
    char* base = static_cast<char*>(self);
    const std::uint16_t idx = static_cast<std::uint16_t>(a1);   // movzx eax,dx
    const std::uintptr_t r15 = static_cast<std::uintptr_t>(idx) * 0x78;  // imul r15,rax,0x78

    // 0xe816f40..0xe816f79: prologue + refresh the per-index sub-object.
    // 0xe816f40  push r15 ... 0xe816f5a  add rcx,0x57A178
    // 0xe816f61  call 0xE80EF60
    sub_e80ef60(base + r15 + 0x57A178);                         // sub_e80ef60(self + idx*0x78 + 0x57A178)
    // 0xe816f66  mov rbx,[rsi+0x1A000]
    // 0xe816f6d  mov rdx,[rsi+0x1A008]
    // 0xe816f74  cmp rbx,rdx
    // 0xe816f77  je short 0xE816F8F
    E816F40Self* selfObj = reinterpret_cast<E816F40Self*>(base);
    char* rbx = static_cast<char*>(selfObj->entriesBegin);     // begin
    char* end = static_cast<char*>(selfObj->entriesEnd);       // rdx = end (kept live)

    // 0xe816f79..0xe816f8f: first scan - find the first entry whose key matches.
    // 0xe816f79  nop [rax]
    // 0xe816f80  cmp [rbx+0x38],di
    // 0xe816f84  je short 0xE816F8F
    // 0xe816f86  add rbx,0x48
    // 0xe816f8a  cmp rbx,rdx
    // 0xe816f8d  jne short 0xE816F80
    while (rbx != end) {
        if (reinterpret_cast<E816F40Entry*>(rbx)->id == idx) {   // cmp [rbx+0x38],di
            break;                                               // -> loc_e816f8f
        }
        rbx += 0x48;                                             // add rbx,0x48
    }

    // 0xe816f8f..0xe816fdb: compaction - move every following non-matching entry down.
    // 0xe816f8f  cmp rbx,rdx
    // 0xe816f92  je short 0xE816FDB
    // 0xe816f94  lea rax,[rbx+0x48]
    // 0xe816f98  jmp short 0xE816FA4
    // 0xe816f9a  nop [rax+rax]
    // 0xe816fa0  add rax,0x48
    // 0xe816fa4  cmp rax,rdx
    // 0xe816fa7  je short 0xE816FDB
    // 0xe816fa9  cmp [rax+0x38],di
    // 0xe816fad  je short 0xE816FA0
    // 0xe816faf  mov rcx,[rax+0x40]
    // 0xe816fb3  mov [rbx+0x40],rcx
    // 0xe816fb7  movups xmm0,[rax]
    // 0xe816fba  movups xmm1,[rax+0x10]
    // 0xe816fbe  movups xmm2,[rax+0x20]
    // 0xe816fc2  movups xmm3,[rax+0x30]
    // 0xe816fc6  movups [rbx+0x30],xmm3
    // 0xe816fca  movups [rbx+0x20],xmm2
    // 0xe816fce  movups [rbx+0x10],xmm1
    // 0xe816fd2  movups [rbx],xmm0
    // 0xe816fd5  add rbx,0x48
    // 0xe816fd9  jmp short 0xE816FA0
    if (rbx != end) {                                           // je short 0xE816FDB
        char* rax = rbx + 0x48;                                 // lea rax,[rbx+0x48]
        for (;;) {
            if (rax == end) {                                   // cmp rax,rdx ; je 0xE816FDB
                break;
            }
            E816F40Entry* src = reinterpret_cast<E816F40Entry*>(rax);
            if (src->id == idx) {                              // cmp [rax+0x38],di ; je 0xE816FA0
                rax += 0x48;                                   // add rax,0x48
                continue;
            }
            E816F40Entry* dst = reinterpret_cast<E816F40Entry*>(rbx);
            dst->ptr40 = src->ptr40;                           // mov rcx,[rax+0x40] ; mov [rbx+0x40],rcx
            for (std::size_t k = 0; k < 0x38; ++k) {           // movups xmm0..xmm3 (0x00..0x3f)
                dst->data0[k] = src->data0[k];
            }
            dst->id = src->id;
            for (std::size_t k = 0; k < 6; ++k) {
                dst->pad0x3a[k] = src->pad0x3a[k];
            }
            rbx += 0x48;                                       // add rbx,0x48
            rax += 0x48;                                       // add rax,0x48 (loc_e816fa0)
        }
    }

    // 0xe816fdb..0xe816fff: shrink the entry array end to the compacted length.
    // 0xe816fdb  cmp rbx,rdx
    // 0xe816fde  je short 0xE816FFF
    // 0xe816fe0  mov r14,[rsi+0x1A008]
    // 0xe816fe7  sub r14,rdx
    // 0xe816fea  mov rcx,rbx
    // 0xe816fed  mov r8,r14
    // 0xe816ff0  call 0xEEC6DE0
    // 0xe816ff5  add r14,rbx
    // 0xe816ff8  mov [rsi+0x1A008],r14
    if (rbx != end) {                                          // je short 0xE816FFF
        char* r14 = static_cast<char*>(selfObj->entriesEnd);   // mov r14,[rsi+0x1A008]
        r14 = reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(r14)
                                      - reinterpret_cast<std::uintptr_t>(end));  // sub r14,rdx
        ::native::sub_eec6de0(rbx, end, static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(r14)));  // call 0xEEC6DE0
        r14 = reinterpret_cast<char*>(reinterpret_cast<std::uintptr_t>(r14)
                                      + reinterpret_cast<std::uintptr_t>(rbx));  // add r14,rbx
        selfObj->entriesEnd = r14;                             // mov [rsi+0x1A008],r14
    }

    // 0xe816fff..0xe817049: scan the slot array; mark the first matching slot with state 4.
    // 0xe816fff  mov rax,[rsi+0x1A018]
    // 0xe817006  mov rcx,[rsi+0x1A020]
    // 0xe81700d  cmp rax,rcx
    // 0xe817010  je short 0xE817055
    // 0xe817012  xor edx,edx
    // 0xe817014  nop [rax+rax]
    // 0xe817020  cmp [rax+4],di
    // 0xe817024  je short 0xE817031
    // 0xe817026  add rax,0x18
    // 0xe81702a  cmp rax,rcx
    // 0xe81702d  jne short 0xE817020
    // 0xe81702f  jmp short 0xE817044
    // 0xe817031  mov dword ptr [rax],4
    // 0xe817037  add rax,0x18
    // 0xe81703b  mov dl,1
    // 0xe81703d  cmp rax,rcx
    // 0xe817040  jne short 0xE817020
    // 0xe817042  jmp short 0xE817049
    // 0xe817044  test dl,1
    // 0xe817047  je short 0xE817055
    char* srax = static_cast<char*>(selfObj->slotsBegin);      // mov rax,[rsi+0x1A018]
    char* srcx = static_cast<char*>(selfObj->slotsEnd);        // mov rcx,[rsi+0x1A020]
    bool dl = false;                                          // xor edx,edx
    if (srax != srcx) {                                       // je short 0xE817055
        for (;;) {                                            // loc_e817020
            E816F40Slot* slot = reinterpret_cast<E816F40Slot*>(srax);
            if (slot->id == idx) {                           // cmp [rax+4],di ; je 0xE817031
                slot->state = 4;                            // mov dword ptr [rax],4
                srax += 0x18;                               // add rax,0x18
                dl = true;                                  // mov dl,1
                if (srax != srcx) {                         // jne short 0xE817020
                    continue;
                }
                return reinterpret_cast<std::uintptr_t>(srax);  // 0xe817049 ret
            }
            srax += 0x18;                                   // add rax,0x18
            if (srax != srcx) {                             // jne short 0xE817020
                continue;
            }
            break;                                          // 0xe81702f jmp 0xE817044
        }
        if (dl) {                                           // 0xe817044 test dl,1 ; je 0xE817055
            return reinterpret_cast<std::uintptr_t>(srax); // 0xe817049 ret
        }
    }

    // 0xe817049..0xe817055 and 0xe817055..0xe817070: tail-refresh the sub-object and return.
    // 0xe817049  add rsp,0x20 ... 0xe817054  ret
    // 0xe817055  lea rcx,[rsi+r15]
    // 0xe817059  add rcx,0x1A030
    // 0xe817060  add rsp,0x20 ... 0xe817069  pop r15
    // 0xe81706b  jmp 0xE80EF60
    char* tail = base + r15 + 0x1A030;                        // lea rcx,[rsi+r15] ; add rcx,0x1A030
    sub_e80ef60(tail);                                       // jmp 0xE80EF60
    return reinterpret_cast<std::uintptr_t>(tail);
}

} // namespace native::helpers