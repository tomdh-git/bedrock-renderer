// LIFT 0x67edd40 size 0x159 1.26.62.01 sub_67edd40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67edd40.h"


namespace native::helpers {

LIFT_FN(sub_67edd40, "sub_67edd40", 0x67edd40, sub_67edd40, nullptr);

// Verbatim call instructions from the disassembly of [0x67edd40, 0x67ede99) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67edda2  call qword ptr [0xF99FFA0]
0x67ede93  call 0xE951550
#endif

// Ranges: every instruction of [0x67edd40, 0x67ede99) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_67edd40_rcx, f118) == 0x118, "sub_67edd40 rcx+0x118 layout");
static_assert(offsetof(sub_67edd40_rax, f8) == 0x8, "sub_67edd40 rax+0x8 layout");
static_assert(offsetof(sub_67edd40_rax, f10) == 0x10, "sub_67edd40 rax+0x10 layout");
static_assert(offsetof(sub_67edd40_rax, f18) == 0x18, "sub_67edd40 rax+0x18 layout");

uintptr_t sub_67edd40(void* self) {
    // 0x67edd40..0x67edd80: basic block 0
    // 0x67edd40  push rsi
    // 0x67edd41  sub rsp,0x60
    // 0x67edd45  mov rsi,rcx
    // 0x67edd48  mov rax,[0x1230A0C0]
    // 0x67edd4f  xor rax,rsp
    // 0x67edd52  mov [rsp+0x58],rax
    // 0x67edd57  mov qword ptr [rsp+0x38],0
    // 0x67edd60  lea rax,[rsp+0x38]
    // 0x67edd65  mov [rsp+0x28],rax
    // 0x67edd6a  lea rax,[rsp+0x47]
    // 0x67edd6f  mov [rsp+0x30],rax
    // 0x67edd74  mov rcx,[rcx+0x118]
    // 0x67edd7b  test rcx,rcx
    // 0x67edd7e  je short 0x67EDDB6
    // -> if *(a0+0x118) == 0 goto L_0x67eddb6
    // -> if *(a0+0x118) != 0 goto L_0x67edd80
    sub_67edd40_rcx* a0 = reinterpret_cast<sub_67edd40_rcx*>(self);
    const std::uintptr_t cookieGlobal = native::gameData<std::uintptr_t>(0x1230A0C0);
    std::uintptr_t cookieXor = cookieGlobal ^ reinterpret_cast<std::uintptr_t>(&cookieXor);  // [rsp+0x58]
    std::uintptr_t resultSlot = 0;              // [rsp+0x38] result (uint64)
    std::uint8_t tmpSlot = 0;                   // [rsp+0x47] tmp (uint8)
    struct cap_t { std::uintptr_t* r; std::uint8_t* t; };
    cap_t cap = { &resultSlot, &tmpSlot };      // [rsp+0x28] cap.r=&resultSlot, cap.t=&tmpSlot
    struct ref_t { void* code; void* cap; };
    ref_t ref = { reinterpret_cast<void*>(0x6A465E0), &cap };   // [rsp+0x48] ref
    void* obj = a0->f118;                                                                   // [rcx+0x118]

    // Block 3/4/5/6/7 locals (declared here so no goto skips an initialization).
    std::uint32_t v114 = 0;
    std::uintptr_t h = 0;
    std::uintptr_t mask = 0;
    std::uintptr_t baseRaw = 0;
    void* base = nullptr;
    void** slot = nullptr;
    void* entry = nullptr;
    std::uintptr_t raxEntry = 0;
    std::uintptr_t rdxSlot0 = 0;
    std::uintptr_t head = 0;
    std::uintptr_t r8d = 0;

    if (obj == nullptr) goto L_0x67eddb6;

    // 0x67edd80..0x67eddb6: basic block 1
    // 0x67edd80  lea rax,[0x6A465E0]
    // 0x67edd87  mov [rsp+0x48],rax
    // 0x67edd8c  lea rax,[rsp+0x28]
    // 0x67edd91  mov [rsp+0x50],rax
    // 0x67edd96  mov rax,[rcx]          ; [rcx]   -> obj->f0 (vptr)
    // 0x67edd99  mov rax,[rax+8]        ; [rax+8] -> vtable[1] call target fn
    // 0x67edd9d  lea rdx,[rsp+0x48]     ; rdx = &ref
    // 0x67edda2  call qword ptr [0xF99FFA0]  ; fn(obj, &ref) where fn = vtbl[1]
    // 0x67edda8  mov rax,[rsp+0x38]
    // 0x67eddad  test rax,rax
    // 0x67eddb0  jne 0x67EDE71
    // -> if ? != 0 goto L_0x67ede71
    // -> if ? == 0 goto L_0x67eddb6
    {
        void** vtbl = reinterpret_cast<void**>(*reinterpret_cast<void**>(obj));  // [rcx] -> obj->f0 = vptr
        void* fn = vtbl[1];                           // [rax+8] -> vtable[1] call target
        // The original reads [rsp+0x38] (resultSlot) AFTER the call: the callee
        // writes the result through ref.cap->r == &resultSlot, and the call's own
        // rax return is discarded (overwritten by `mov rax,[rsp+0x38]`).
        reinterpret_cast<uintptr_t (*)(void*, void*)>(fn)(obj, &ref);  // call [0xF99FFA0], writes *resultSlot
    }
    if (resultSlot != 0) goto L_0x67ede71;

L_0x67eddb6:  // from 0x67edd7e
    // 0x67eddb6..0x67eddc3: basic block 2
    // 0x67eddb6  cmp byte ptr [rsi+0x122],1
    // 0x67eddbd  jne 0x67EDE6A
    // -> if *u8(a0+0x122) != 0x1 goto L_0x67ede6a
    // -> if *u8(a0+0x122) == 0x1 goto L_0x67eddc3
    if (a0->f122 != 1) goto L_0x67ede6a;

    // 0x67eddc3..0x67ede32: basic block 3
    // 0x67eddc3  movzx eax,byte ptr [rsi+0x114]
    // 0x67eddca  mov rcx,0xCBF29CE484222325
    // 0x67eddd4  xor rcx,rax
    // 0x67eddd7  mov rax,0x100000001B3
    // 0x67edde1  imul rcx,rax
    // 0x67edde5  movzx edx,byte ptr [rsi+0x115]
    // 0x67eddec  xor rdx,rcx
    // 0x67eddef  imul rdx,rax
    // 0x67eddf3  movzx ecx,byte ptr [rsi+0x116]
    // 0x67eddfa  xor rcx,rdx
    // 0x67eddfd  imul rcx,rax
    // 0x67ede01  movzx edx,byte ptr [rsi+0x117]
    // 0x67ede08  xor rdx,rcx
    // 0x67ede0b  imul rdx,rax
    // 0x67ede0f  and rdx,[0x129FB448]
    // 0x67ede16  mov r9,[0x129FB430]
    // 0x67ede1d  shl rdx,4
    // 0x67ede21  mov rax,[r9+rdx+8]
    // 0x67ede26  mov rcx,[0x129FB420]
    // 0x67ede2d  cmp rax,rcx
    // 0x67ede30  je short 0x67EDE6A
    // -> if ? == *(&data_129fb420) goto L_0x67ede6a
    // -> if ? != *(&data_129fb420) goto L_0x67ede32
    v114 = a0->f114;                                       // bytes at 0x114..0x117
    h = 0xCBF29CE484222325ULL;
    h ^= static_cast<std::uint8_t>(v114 >> 0);  h *= 0x100000001B3ULL;
    h ^= static_cast<std::uint8_t>(v114 >> 8);   h *= 0x100000001B3ULL;
    h ^= static_cast<std::uint8_t>(v114 >> 16);  h *= 0x100000001B3ULL;
    h ^= static_cast<std::uint8_t>(v114 >> 24);  h *= 0x100000001B3ULL;
    mask = native::gameData<std::uintptr_t>(0x129FB448);
    baseRaw = native::gameData<std::uintptr_t>(0x129FB430);
    base = reinterpret_cast<void*>(baseRaw);
    h &= mask;
    h <<= 4;
    slot = reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(base) + h);
    entry = slot[1];                                       // [r9+rdx+8]  (entry node)
    raxEntry = reinterpret_cast<std::uintptr_t>(entry);
    rdxSlot0 = reinterpret_cast<std::uintptr_t>(slot[0]);  // [r9+rdx] (shifted h)
    head = native::gameData<std::uintptr_t>(0x129FB420);
    if (raxEntry == head) goto L_0x67ede6a;

    // 0x67ede32..0x67ede3f: basic block 4
    // 0x67ede32  mov r8d,[rsi+0x114]
    // 0x67ede39  cmp r8d,[rax+0x10]
    // 0x67ede3d  je short 0x67EDE5F
    // -> if *u32(a0+0x114) == ? goto L_0x67ede5f
    // -> if *u32(a0+0x114) != ? goto L_0x67ede3f
    r8d = static_cast<std::uintptr_t>(v114);
    if (reinterpret_cast<const sub_67edd40_rax*>(entry)->f10 == r8d) {
        // 0x67ede5f..0x67ede64: basic block 8 (rax == entry)
        // 0x67ede5f  cmp rax,rcx        ; rcx == head
        // 0x67ede62  je short 0x67EDE6A
        // 0x67ede64  mov rax,[rax+0x18]
        // 0x67ede68  jmp short 0x67EDE71
        resultSlot = reinterpret_cast<const sub_67edd40_rax*>(entry)->f18;
        goto L_0x67ede71;
    }

    // 0x67ede3f..0x67ede50: basic block 5
    // 0x67ede3f  mov rdx,[r9+rdx]       ; rdx == slot[0]
    // 0x67ede43  nop [rax+rax]
    // -> fallthrough goto L_0x67ede50

    // 0x67ede50..0x67ede5f: basic blocks 6/7 (bucket walk)
    // 0x67ede50  cmp rax,rdx
    // 0x67ede53  je short 0x67EDE6A
    // 0x67ede55  mov rax,[rax+8]
    // 0x67ede59  cmp r8d,[rax+0x10]
    // 0x67ede5d  jne short 0x67EDE50
    {
        std::uintptr_t rax = raxEntry;
        std::uintptr_t rdx = rdxSlot0;
        for (;;) {
            if (rax == rdx) goto L_0x67ede6a;
            rax = reinterpret_cast<std::uintptr_t>(
                reinterpret_cast<const sub_67edd40_rax*>(reinterpret_cast<void*>(rax))->f8);
            if (reinterpret_cast<const sub_67edd40_rax*>(reinterpret_cast<void*>(rax))->f10 == r8d) {
                // 0x67ede5f..0x67ede64: basic block 8 (rax == next node)
                // 0x67ede5f  cmp rax,rcx        ; rcx == head
                // 0x67ede62  je short 0x67EDE6A
                // 0x67ede64  mov rax,[rax+0x18]
                // 0x67ede68  jmp short 0x67EDE71
                if (rax == head) goto L_0x67ede6a;
                resultSlot = reinterpret_cast<const sub_67edd40_rax*>(reinterpret_cast<void*>(rax))->f18;
                goto L_0x67ede71;
            }
        }
    }

L_0x67ede6a:  // from 0x67eddbd, 0x67ede30, 0x67ede53, 0x67ede62
    // 0x67ede6a..0x67ede71: basic block 10
    // 0x67ede6a  mov rax,[0x129FB458]
    // -> fallthrough goto L_0x67ede71
    resultSlot = native::gameData<std::uintptr_t>(0x129FB458);

L_0x67ede71:  // from 0x67eddb0, 0x67ede68
    // 0x67ede71..0x67ede85: basic block 11
    // 0x67ede71  mov rcx,[rsp+0x58]
    // 0x67ede76  xor rcx,rsp
    // 0x67ede79  mov rdx,[0x1230A0C0]
    // 0x67ede80  cmp rdx,rcx
    // 0x67ede83  jne short 0x67EDE8B
    // -> if *(&data_1230a0c0) != ? goto L_0x67ede8b
    // -> if *(&data_1230a0c0) == ? goto L_0x67ede85
    if ((cookieXor ^ reinterpret_cast<std::uintptr_t>(&cookieXor)) != cookieGlobal) {
        // 0x67ede8b..0x67ede99: basic block 13
        // 0x67ede8b  mov rcx,[rsp+0x58]
        // 0x67ede90  xor rcx,rsp
        // 0x67ede93  call 0xE951550   ; sub_e951550 (__security_check_cookie, noreturn)
        // 0x67ede98  int3             ; unreachable
        static native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");
        sub_e951550(cookieXor ^ reinterpret_cast<std::uintptr_t>(&cookieXor));
        return resultSlot;  // unreachable; original terminates via sub_e951550 then int3
    }

    // 0x67ede85..0x67ede8b: basic block 12
    // 0x67ede85  add rsp,0x60
    // 0x67ede89  pop rsi
    // 0x67ede8a  ret
    // -> (fall-through / ret / end)
    return resultSlot;
}

} // namespace native::helpers
