// LIFT 0xe8546c0 size 0x108 1.26.62.01 sub_e8546c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8546c0.h"


#include "client/features/render/native/helpers/sub_e854990.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace native::helpers {

// Layout assertions for every field read or written by the lifted body.
static_assert(offsetof(sub_e8546c0_rsi, f0) == 0x0, "sub_0xe8546c0 rsi+0x0 field");
static_assert(offsetof(sub_e8546c0_vtable, fD0) == 0xd0, "sub_0xe8546c0 rax/vtable+0xd0 field");
static_assert(offsetof(sub_e8546c0_entry, f0) == 0x0, "sub_0xe8546c0 rbx/entry+0x0 field");
static_assert(offsetof(sub_e8546c0_entry, f4) == 0x4, "sub_0xe8546c0 rbx/entry+0x4 field");
static_assert(sizeof(sub_e8546c0_entry) == 0x8, "sub_0xe8546c0 entry stride 8");

LIFT_FN(sub_e8546c0, "sub_e8546c0", 0xe8546c0, sub_e8546c0, nullptr);

// Verbatim call instructions from the disassembly of [0xe8546c0, 0xe8547c8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe854723  call 0xE854990
0xe854755  call qword ptr [0xF99FFA0]
0xe8547c1  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe8546c0, 0xe8547c8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e8546c0(void* self, void* a1, void* entries, std::uint32_t count) {
    // 0xe8546c0..0xe854709: basic block 0
    // 0xe8546c0  push rbp
    // 0xe8546c1  push r15
    // 0xe8546c3  push r14
    // 0xe8546c5  push r12
    // 0xe8546c7  push rsi
    // 0xe8546c8  push rdi
    // 0xe8546c9  push rbx
    // 0xe8546ca  sub rsp,0x50
    // 0xe8546ce  lea rbp,[rsp+0x50]
    // 0xe8546d3  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0xe8546db  mov edi,r9d
    // 0xe8546de  mov rbx,r8
    // 0xe8546e1  mov rsi,rdx
    // 0xe8546e4  mov r14,rcx
    // 0xe8546e7  xorps xmm0,xmm0
    // 0xe8546ea  movaps [rbp-0x20],xmm0
    // 0xe8546ee  mov qword ptr [rbp-0x10],0
    // 0xe8546f6  add r14,0x4165EB8
    // 0xe8546fd  xor r12d,r12d
    // 0xe854700  lea r15,[rbp-0x20]
    // 0xe854704  cmp r12d,edi
    // 0xe854707  jae short 0xE854731
    // -> if u32(count) >= u32(count) goto L_0xe854731  (false on entry)
    // -> if u32(count) < u32(count) goto L_0xe854709  (true on entry)
    std::uint64_t slotBegin = 0;   // [rbp-0x20] / [rsp+0x30]
    std::uint64_t slotEnd = 0;     // [rbp-0x18] / [rsp+0x38]
    std::uint64_t f10 = 0;         // [rbp-0x10] / [rsp+0x40]
    std::uint64_t failSlot = 0;    // [rsp+0x20]
    uintptr_t rax = 0;
    void* ctx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(self) + 0x4165EB8);
    auto* ent = reinterpret_cast<sub_e8546c0_entry*>(entries);
    std::uint32_t idx = 0;         // r12d
    std::uint32_t n = count;       // edi (r12d compared against edi)

    // 0xe854709..0xe854710: basic block 1
    // 0xe854709  nop [rax]
    // -> if fallthrough goto L_0xe854710
    // (no statement)

    // 0xe854710..0xe854731: basic block 2
    // 0xe854710  mov eax,r12d
    // 0xe854713  mov r9d,[rbx+rax*8+4]          ; R a2+0x4+idx
    // 0xe854718  movzx r8d,word ptr [rbx+rax*8] ; R a2+0x0+idx
    // 0xe85471d  mov rcx,r14
    // 0xe854720  mov rdx,r15
    // 0xe854723  call 0xE854990                 ; sub_e854990(rcx=ctx, rdx=&slotBegin, r8=f0, r9=f4)
    // 0xe854728  nop
    // 0xe854729  inc r12d
    // 0xe85472c  cmp r12d,edi
    // 0xe85472f  jb short 0xE854710
    // -> if u32(idx+1) < u32(count) goto L_0xe854710
    // -> if u32(idx+1) >= u32(count) goto L_0xe854731
    while (idx < n) {
        std::uint16_t v8 = ent[idx].f0;       // 0xe854718  [rbx+idx*8+0x0]
        std::uint32_t v9 = ent[idx].f4;       // 0xe854713  [rbx+idx*8+0x4]
        (void)sub_e854990(ctx, reinterpret_cast<void*>(&slotBegin), v8, v9);  // 0xe854723
        ++idx;                                // 0xe854729
    }

    // 0xe854731..0xe85473e: basic block 3
    // 0xe854731  mov rdi,[rbp-0x20]             ; R [rbp-0x20]
    // 0xe854735  mov rdx,[rbp-0x18]             ; R [rbp-0x18]
    // 0xe854739  cmp rdi,rdx
    // 0xe85473c  je short 0xE85475C             ; if rdi == rdx goto L_0xe85475c
    // -> if rdi != rdx goto L_0xe85473e
    void* rdi = reinterpret_cast<void*>(slotBegin);
    if (rdi != reinterpret_cast<void*>(slotEnd)) {
        // 0xe85473e..0xe85475c: basic block 4
        // 0xe85473e  sub rdx,rdi
        // 0xe854741  shr rdx,5
        // 0xe854745  mov rax,[rsi]              ; R a1+0x0  (vtable pointer)
        // 0xe854748  mov rax,[rax+0xD0]         ; R *(a1+0x0)+0xD0  (vtable slot 26)
        // 0xe85474f  mov rcx,rsi
        // 0xe854752  mov r8,rdi
        // 0xe854755  call qword ptr [0xF99FFA0] ; guarded indirect call: call rax(rcx=a1, rdx=delta, r8=rdi)
        // 0xe85475b  nop
        // -> if fallthrough goto L_0xe85475c
        std::uint64_t delta = (slotEnd - slotBegin) >> 5;  // 0xe85473e, 0xe854741
        auto* a1s = reinterpret_cast<sub_e8546c0_rsi*>(a1);
        void* vtablePtr = a1s->f0;                     // 0xe854745  [a1+0x0]
        auto* vt = reinterpret_cast<sub_e8546c0_vtable*>(vtablePtr);
        using VFn = uintptr_t (*)(void*, std::uint64_t, void*);
        rax = reinterpret_cast<VFn>(vt->fD0)(a1, delta, rdi);  // 0xe854748, 0xe854755 (call rax)
    }

    // 0xe85475c..0xe854761: basic block 5
    // 0xe85475c  test rdi,rdi
    // 0xe85475f  je short 0xE85479F               ; if rdi == 0 goto L_0xe85479f
    // -> if rdi != 0 goto L_0xe854761
    if (rdi == nullptr) {
        // 0xe85479f..0xe8547ae: basic block 10
        // 0xe85479f  add rsp,0x50
        // 0xe8547a3  pop rbx
        // 0xe8547a4  pop rdi
        // 0xe8547a5  pop rsi
        // 0xe8547a6  pop r12
        // 0xe8547a8  pop r14
        // 0xe8547aa  pop r15
        // 0xe8547ac  pop rbp
        // 0xe8547ad  ret
        // -> (fall-through / ret / end)
        return rax;
    }

    // 0xe854761..0xe854771: basic block 6
    // 0xe854761  mov rdx,[rbp-0x10]
    // 0xe854765  sub rdx,rdi
    // 0xe854768  cmp rdx,0x1000
    // 0xe85476f  jb short 0xE854789               ; if rdx <u 0x1000 goto L_0xe854789
    // -> if rdx >=u 0x1000 goto L_0xe854771
    std::uint64_t rdx = f10 - slotBegin;          // 0xe854761, 0xe854765
    if (rdx < 0x1000) {
        // 0xe854789..0xe85479f: basic block 9
        // 0xe854789  mov rcx,rdi                  ; rcx = rdi = slotBegin
        // 0xe85478c  add rsp,0x50 ... pop ... jmp 0xE935700  ; tail call sub_e935700(rcx=rdi)
        // -> (fall-through / ret / end)
        return reinterpret_cast<uintptr_t>(native::sub_e935700(rdi));  // 0xe85479a  jmp sub_e935700
    }

    // 0xe854771..0xe854782: basic block 7
    // 0xe854771  mov rax,[rdi-8]                  ; R [rdi-8]
    // 0xe854775  add rdi,0xFFFFFFFFFFFFFFF8       ; rdi -= 8
    // 0xe854779  sub rdi,rax                      ; rdi = rdi - rax
    // 0xe85477c  cmp rdi,0x20
    // 0xe854780  jae short 0xE8547AE              ; if rdi >=u 0x20 goto L_0xe8547ae
    // -> if rdi <u 0x20 goto L_0xe854782
    uintptr_t chunkSize = *reinterpret_cast<std::uint64_t*>(
                              reinterpret_cast<uint8_t*>(rdi) - 8);  // 0xe854771  [rdi-8]
    uint64_t rdi2 = reinterpret_cast<uint64_t>(rdi) - 8 - chunkSize; // 0xe854775, 0xe854779
    if (rdi2 >= 0x20) {
        // 0xe8547ae..0xe8547c8: basic block 11
        // 0xe8547ae  mov qword ptr [rsp+0x20],0
        // 0xe8547b7  xor ecx,ecx
        // 0xe8547b9  xor edx,edx
        // 0xe8547bb  xor r8d,r8d
        // 0xe8547be  xor r9d,r9d
        // 0xe8547c1  call qword ptr [0xF9A8C78]   ; fail handler via data slot, 4 zero args, noreturn
        // 0xe8547c7  int3                         ; noreturn pad
        // -> (fall-through / ret / end)
        failSlot = 0;                              // 0xe8547ae  [rsp+0x20]
        using FailFn = void (*)(void*, void*, void*, void*);
        native::gameData<FailFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);  // 0xe8547c1
        __assume(false);                           // 0xe8547c7 int3 (noreturn pad)
    }

    // 0xe854782..0xe854789: basic block 8
    // 0xe854782  add rdx,0x27
    // 0xe854786  mov rdi,rax                      ; rdi = chunkSize
    // -> if fallthrough goto L_0xe854789
    // 0xe854789..0xe85479f: basic block 9 (rcx = rdi = chunkSize, jmp sub_e935700)
    return reinterpret_cast<uintptr_t>(
               native::sub_e935700(reinterpret_cast<void*>(chunkSize)));  // 0xe85479a  jmp sub_e935700
}

} // namespace native::helpers
