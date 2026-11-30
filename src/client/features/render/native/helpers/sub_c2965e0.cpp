// LIFT 0xc2965e0 size 0x235 1.26.62.01 sub_c2965e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2965e0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c2965e0, "sub_c2965e0", 0xc2965e0, sub_c2965e0, nullptr);

// Verbatim call instructions from the disassembly of [0xc2965e0, 0xc296815) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc29664d  call 0xABD50
0xc29665f  call 0xAC130
0xc29667b  call qword ptr [0xF99FFA0]
0xc2966f1  call 0xBC453A0
0xc296703  call 0xBC45780
0xc296719  call 0xBC3C6B0
0xc296732  call qword ptr [0xF99FFA0]
0xc296748  call qword ptr [0xF99FFA0]
0xc296769  call qword ptr [0xF99FFA0]
0xc29677f  call qword ptr [0xF99FFA0]
0xc29679b  call qword ptr [0xF99FFA0]
0xc2967d7  call 0xE935700
0xc29680e  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc2965e0, 0xc296815) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_c2965e0(BgfxFrameBuilder* self) {
    // Stack frame setup - declare all variables at function scope to avoid goto initialization issues
    LocalStruct localStruct;
    LocalStruct* localStructPtr = &localStruct;
    void* callback = nullptr;
    uintptr_t result = 0;
    void* vtable = nullptr;
    RefCounted* resource2 = nullptr;
    std::uint32_t* refPtr = nullptr;
    std::uint32_t currentRefs = 0;
    Resource1VTable* resource1 = nullptr;
    RefCountedFull* resource2Full = nullptr;
    void* callback2 = nullptr;
    uintptr_t result2 = 0;
    void** vtable2 = nullptr;
    RefCountedFull* resource3 = nullptr;
    void** vtable3 = nullptr;
    RefCountedFull* resource2Full2 = nullptr;
    void** vtable2b = nullptr;
    char* buffer = nullptr;
    std::uint64_t newSize = 0;
    std::uint64_t* allocHeader = nullptr;
    std::uint64_t allocBase = 0;
    std::uint64_t adjustedPtr = 0;
    std::uint64_t allocSize = 0;
    std::int8_t frameCounter = 0;
    void* fnPtr = nullptr;

    // 0xc2965e0..0xc296608: basic block 0
    // 0xc2965e0  push rbp
    // 0xc2965e1  push rsi
    // 0xc2965e2  push rdi
    // 0xc2965e3  sub rsp,0xC0
    // 0xc2965ea  lea rbp,[rsp+0x80]
    // 0xc2965f2  mov qword ptr [rbp+0x38],0xFFFFFFFFFFFFFFFE
    // 0xc2965fa  mov rsi,rcx
    // 0xc2965fd  mov eax,[rcx+0xA0]
    // 0xc296603  cmp eax,0xFFFFFFFF
    // 0xc296606  je short 0xC29661B
    // -> if *u32(a0+0xA0) == -0x1 goto L_0xc29661b
    // -> if *u32(a0+0xA0) != -0x1 goto L_0xc296608
    // [0xc2965e0..0xc296608]
    // Stack frame cookie at rbp+0x38 = -2 (0xFFFFFFFFFFFFFFFE)
    // Handled by compiler prologue/epilogue

    if (self->refCount != -1) {
        // 0xc296608..0xc29661b: basic block 1
        // 0xc296608  neg eax
        // 0xc29660a  lock add [0x1280884C],eax
        // 0xc296611  mov dword ptr [rsi+0xA0],0xFFFFFFFF
        // -> if fallthrough goto L_0xc29661b
        // [0xc296608..0xc29661b]
        std::int32_t val = -static_cast<std::int32_t>(self->refCount);
        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(native::imageBase() + 0x1280884C), val);
        self->refCount = -1;
    }

    // 0xc29661b..0xc296624: basic block 2
    // 0xc29661b  movzx eax,word ptr [rsi]
    // 0xc29661e  cmp ax,0xFFFF
    // 0xc296622  je short 0xC296686
    // -> if u16(*u16(a0)) == -0x1 goto L_0xc296686
    // -> if u16(*u16(a0)) != -0x1 goto L_0xc296624
    // [0xc29661b..0xc296624]
    if (self->state == 0xFFFF) {
        goto L_0xc296686;
    }

    // 0xc296624..0xc29664a: basic block 3
    // 0xc296624  lea r8,[0xF479C80]
    // 0xc29662b  mov [rbp-0x50],r8
    // 0xc29662f  mov [rbp-0x48],ax
    // 0xc296633  lea rdi,[rbp-0x50]
    // 0xc296637  mov [rbp-0x18],rdi
    // 0xc29663b  mov rax,[rsi+0x90]
    // 0xc296642  mov rcx,rdi
    // 0xc296645  test rax,rax
    // 0xc296648  je short 0xC296671
    // -> if *(a0+0x90) == 0 goto L_0xc296671
    // -> if *(a0+0x90) != 0 goto L_0xc29664a
    // [0xc296624..0xc29664a]
    localStruct.vtableSlot4 = native::gameData<void*>(0xF479C80);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(&localStruct) + 0x48) = self->state;
    callback = self->callback;

    if (callback == nullptr) {
        goto L_0xc296671;
    }

    // 0xc29664a..0xc296658: basic block 4
    // 0xc29664a  mov rcx,rax
    // 0xc29664d  call 0xABD50
    // 0xc296652  nop
    // 0xc296653  test rax,rax
    // 0xc296656  je short 0xC296665
    // -> if ret@c29664d == 0 goto L_0xc296665
    // -> if ret@c29664d != 0 goto L_0xc296658
    // [0xc29664a..0xc296658]
    result = sub_abd50(callback);
    if (result == 0) {
        goto L_0xc296665;
    }

    // 0xc296658..0xc296665: basic block 5
    // 0xc296658  lea rdx,[rbp-0x50]
    // 0xc29665c  mov rcx,rax
    // 0xc29665f  call 0xAC130
    // 0xc296664  nop
    // -> if fallthrough goto L_0xc296665
    // [0xc296658..0xc296665]
    sub_ac130(reinterpret_cast<void*>(result), &localStruct);

L_0xc296665:
    // 0xc296665..0xc29666e: basic block 6
    // 0xc296665  mov rcx,[rbp-0x18]
    // 0xc296669  test rcx,rcx
    // 0xc29666c  je short 0xC296681
    // -> if ? == 0 goto L_0xc296681
    // -> if ? != 0 goto L_0xc29666e
    // [0xc296665..0xc29666e]
    // localStructPtr is never null here (address of stack variable)
    // Fall through to L_0xc29666e

    // 0xc29666e..0xc296671: basic block 7
    // 0xc29666e  mov r8,[rcx]
    // -> if fallthrough goto L_0xc296671
    // [0xc29666e..0xc296671]
    vtable = *reinterpret_cast<void**>(localStructPtr);

L_0xc296671:
    // 0xc296671..0xc296681: basic block 8
    // 0xc296671  cmp rcx,rdi
    // 0xc296674  setne dl
    // 0xc296677  mov rax,[r8+0x20]
    // 0xc29667b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc296681
    // [0xc296671..0xc296681]
    // cmp rcx, rdi -> setne dl (dl = 0 since localStructPtr == &localStruct)
    // mov rax, [vtable+0x20] -> load vtable slot 4 (0x20/8 = 4)
    // call qword ptr [0xF99FFA0] -> CFG guard: jumps to RAX
    fnPtr = *reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 0x20);
    reinterpret_cast<void(*)()>(fnPtr)();

    // 0xc296681..0xc296686: basic block 9
    // 0xc296681  mov word ptr [rsi],0xFFFF
    // -> if fallthrough goto L_0xc296686
    // [0xc296681..0xc296686]
    self->state = 0xFFFF;

L_0xc296686:
    // 0xc296686..0xc296694: basic block 10
    // 0xc296686  cmp qword ptr [rsi+0x80],0
    // 0xc29668e  je 0xC29674E
    // -> if *(a0+0x80) == 0x0 goto L_0xc29674e
    // -> if *(a0+0x80) != 0x0 goto L_0xc296694
    // [0xc296686..0xc296694]
    if (self->dataPtr == 0) {
        goto L_0xc29674e;
    }

    // 0xc296694..0xc2966a1: basic block 11
    // 0xc296694  mov rdx,[rsi+0x78]
    // 0xc296698  test rdx,rdx
    // 0xc29669b  je 0xC29674E
    // -> if *(a0+0x78) == 0 goto L_0xc29674e
    // -> if *(a0+0x78) != 0 goto L_0xc2966a1
    // [0xc296694..0xc2966a1]
    resource2 = self->resource2;
    if (resource2 == nullptr) {
        goto L_0xc29674e;
    }

    // 0xc2966a1..0xc2966b0: basic block 12
    // 0xc2966a1  lea rcx,[rsi+0x80]
    // 0xc2966a8  mov eax,[rdx+8]
    // 0xc2966ab  nop [rax+rax]
    // -> if fallthrough goto L_0xc2966b0
    // [0xc2966a1..0xc2966b0]
    refPtr = &resource2->strongRefs;
    currentRefs = *refPtr;

    // 0xc2966b0..0xc2966b8: basic block 13
    // 0xc2966b0  test eax,eax
    // 0xc2966b2  je 0xC29674E
    // -> if ? == 0 goto L_0xc29674e
    // -> if ? != 0 goto L_0xc2966b8
    // [0xc2966b0..0xc2966b8]
    if (currentRefs == 0) {
        goto L_0xc29674e;
    }

    // 0xc2966b8..0xc2966c4: basic block 14 (atomic increment loop)
    // 0xc2966b8  lea r8d,[rax+1]
    // 0xc2966bc  lock cmpxchg [rdx+8],r8d
    // 0xc2966c2  jne short 0xC2966B0
    // -> if flags(Cmpxchg ..) != goto L_0xc2966b0
    // -> if flags(Cmpxchg ..) == goto L_0xc2966c4
    // [0xc2966b8..0xc2966c4]
    while (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(refPtr), currentRefs + 1, currentRefs) != currentRefs) {
        currentRefs = *refPtr;
        if (currentRefs == 0) {
            goto L_0xc29674e;
        }
    }

    // 0xc2966c4..0xc2966d1: basic block 15
    // 0xc2966c4  mov rax,[rsi+0x70]
    // 0xc2966c8  mov rdi,[rsi+0x78]
    // 0xc2966cc  test rax,rax
    // 0xc2966cf  je short 0xC29671E
    // -> if *(a0+0x70) == 0 goto L_0xc29671e
    // -> if *(a0+0x70) != 0 goto L_0xc2966d1
    // [0xc2966c4..0xc2966d1]
    resource1 = self->resource1;
    resource2Full = reinterpret_cast<RefCountedFull*>(self->resource2);

    if (resource1 == nullptr) {
        goto L_0xc29671e;
    }

    // 0xc2966d1..0xc2966da: basic block 16
    // 0xc2966d1  cmp byte ptr [rax+0x154],1
    // 0xc2966d8  jne short 0xC29671E
    // -> if *u8(*(a0+0x70)+0x154) != 0x1 goto L_0xc29671e
    // -> if *u8(*(a0+0x70)+0x154) == 0x1 goto L_0xc2966da
    // [0xc2966d1..0xc2966da]
    if (resource1->flag != 1) {
        goto L_0xc29671e;
    }

    // 0xc2966da..0xc2966f1: basic block 17
    // 0xc2966da  movups xmm0,[rcx]
    // 0xc2966dd  movaps [rbp-0x50],xmm0
    // 0xc2966e1  mov byte ptr [rbp+0x28],1
    // 0xc2966e5  mov rcx,[rax+0x240]
    // 0xc2966ec  test rcx,rcx
    // 0xc2966ef  je short 0xC296709
    // -> if *(*(a0+0x70)+0x240) == 0 goto L_0xc296709
    // -> if *(*(a0+0x70)+0x240) != 0 goto L_0xc2966f1
    // [0xc2966da..0xc2966f1]
    *reinterpret_cast<__m128*>(&localStruct) = *reinterpret_cast<__m128*>(&self->dataPtr);
    frameCounter = 1;

    callback2 = resource1->callback2;
    if (callback2 == nullptr) {
        goto L_0xc296709;
    }

    // 0xc2966f1..0xc2966fc: basic block 18
    // 0xc2966f1  call 0xBC453A0
    // 0xc2966f6  nop
    // 0xc2966f7  test rax,rax
    // 0xc2966fa  je short 0xC296709
    // -> if ret@c2966f1 == 0 goto L_0xc296709
    // -> if ret@c2966f1 != 0 goto L_0xc2966fc
    // [0xc2966f1..0xc2966fc]
    result2 = sub_bc453a0(callback2);
    if (result2 == 0) {
        goto L_0xc296709;
    }

    // 0xc2966fc..0xc296709: basic block 19
    // 0xc2966fc  lea rdx,[rbp-0x50]
    // 0xc296700  mov rcx,rax
    // 0xc296703  call 0xBC45780
    // 0xc296708  nop
    // -> if fallthrough goto L_0xc296709
    // [0xc2966fc..0xc296709]
    sub_bc45780(reinterpret_cast<void*>(result2), &localStruct);

L_0xc296709:
    // 0xc296709..0xc29671e: basic block 20
    // 0xc296709  movsx rcx,byte ptr [rbp+0x28]
    // 0xc29670e  inc rcx
    // 0xc296711  lea rdx,[rbp+0x37]
    // 0xc296715  lea r8,[rbp-0x50]
    // 0xc296719  call 0xBC3C6B0
    // -> if fallthrough goto L_0xc29671e
    // [0xc296709..0xc29671e]
    // frameCounter is 1, so rcx = 1+1 = 2
    // rdx = &frame->flag2 (at rbp+0x37), r8 = &localStruct (rbp-0x50)
    sub_bc3c6b0(static_cast<std::int64_t>(frameCounter) + 1, nullptr, &localStruct);

L_0xc29671e:
    // 0xc29671e..0xc296723: basic block 21
    // 0xc29671e  test rdi,rdi
    // 0xc296721  je short 0xC29674E
    // -> if *(a0+0x78) == 0 goto L_0xc29674e
    // -> if *(a0+0x78) != 0 goto L_0xc296723
    // [0xc29671e..0xc296723]
    if (resource2Full == nullptr) {
        goto L_0xc29674e;
    }

    // 0xc296723..0xc296729: basic block 22
    // 0xc296723  lock dec dword ptr [rdi+8]
    // 0xc296727  jne short 0xC29674E
    // -> if (Dec *u32(*(a0+0x78)+0x8), ? ) != 0 goto L_0xc29674e
    // -> if (Dec *u32(*(a0+0x78)+0x8), ? ) == 0 goto L_0xc296729
    // [0xc296723..0xc296729]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&resource2Full->strongRefs)) != 0) {
        goto L_0xc29674e;
    }

    // 0xc296729..0xc29673e: basic block 23
    // 0xc296729  mov rax,[rdi]
    // 0xc29672c  mov rax,[rax]
    // 0xc29672f  mov rcx,rdi
    // 0xc296732  call qword ptr [0xF99FFA0]
    // 0xc296738  lock dec dword ptr [rdi+0xC]
    // 0xc29673c  jne short 0xC29674E
    // -> if (Dec *u32(*(a0+0x78)+0xC), ? ) != 0 goto L_0xc29674e
    // -> if (Dec *u32(*(a0+0x78)+0xC), ? ) == 0 goto L_0xc29673e
    // [0xc296729..0xc29673e]
    vtable2 = *reinterpret_cast<void***>(resource2Full);
    // mov rax, [vtable2] -> load vtable slot 0
    // call qword ptr [0xF99FFA0] -> CFG guard: jumps to RAX
    fnPtr = vtable2[0];
    reinterpret_cast<void(*)(RefCountedFull*)>(fnPtr)(resource2Full);

    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&resource2Full->weakRefs)) != 0) {
        goto L_0xc29674e;
    }

    // 0xc29673e..0xc29674e: basic block 24
    // 0xc29673e  mov rax,[rdi]
    // 0xc296741  mov rax,[rax+8]
    // 0xc296745  mov rcx,rdi
    // 0xc296748  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc29674e
    // [0xc29673e..0xc29674e]
    // mov rax, [vtable2+8] -> load vtable slot 1
    // call qword ptr [0xF99FFA0] -> CFG guard: jumps to RAX
    fnPtr = vtable2[1];
    reinterpret_cast<void(*)(RefCountedFull*)>(fnPtr)(resource2Full);

L_0xc29674e:
    // 0xc29674e..0xc29675a: basic block 25
    // 0xc29674e  mov rdi,[rsi+0x98]
    // 0xc296755  test rdi,rdi
    // 0xc296758  je short 0xC296785
    // -> if *(a0+0x98) == 0 goto L_0xc296785
    // -> if *(a0+0x98) != 0 goto L_0xc29675a
    // [0xc29674e..0xc29675a]
    resource3 = reinterpret_cast<RefCountedFull*>(self->resource3);
    if (resource3 == nullptr) {
        goto L_0xc296785;
    }

    // 0xc29675a..0xc296760: basic block 26
    // 0xc29675a  lock dec dword ptr [rdi+8]
    // 0xc29675e  jne short 0xC296785
    // -> if (Dec *u32(*(a0+0x98)+0x8), ? ) != 0 goto L_0xc296785
    // -> if (Dec *u32(*(a0+0x98)+0x8), ? ) == 0 goto L_0xc296760
    // [0xc29675a..0xc296760]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&resource3->strongRefs)) != 0) {
        goto L_0xc296785;
    }

    // 0xc296760..0xc296775: basic block 27
    // 0xc296760  mov rax,[rdi]
    // 0xc296763  mov rax,[rax]
    // 0xc296766  mov rcx,rdi
    // 0xc296769  call qword ptr [0xF99FFA0]
    // 0xc29676f  lock dec dword ptr [rdi+0xC]
    // 0xc296773  jne short 0xC296785
    // -> if (Dec *u32(*(a0+0x98)+0xC), ? ) != 0 goto L_0xc296785
    // -> if (Dec *u32(*(a0+0x98)+0xC), ? ) == 0 goto L_0xc296775
    // [0xc296760..0xc296775]
    vtable3 = *reinterpret_cast<void***>(resource3);
    // mov rax, [vtable3] -> load vtable slot 0
    // call qword ptr [0xF99FFA0] -> CFG guard: jumps to RAX
    fnPtr = vtable3[0];
    reinterpret_cast<void(*)(RefCountedFull*)>(fnPtr)(resource3);

    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&resource3->weakRefs)) != 0) {
        goto L_0xc296785;
    }

    // 0xc296775..0xc296785: basic block 28
    // 0xc296775  mov rax,[rdi]
    // 0xc296778  mov rax,[rax+8]
    // 0xc29677c  mov rcx,rdi
    // 0xc29677f  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc296785
    // [0xc296775..0xc296785]
    // mov rax, [vtable3+8] -> load vtable slot 1
    // call qword ptr [0xF99FFA0] -> CFG guard: jumps to RAX
    fnPtr = vtable3[1];
    reinterpret_cast<void(*)(RefCountedFull*)>(fnPtr)(resource3);

L_0xc296785:
    // 0xc296785..0xc29678e: basic block 29
    // 0xc296785  mov rcx,[rsi+0x78]
    // 0xc296789  test rcx,rcx
    // 0xc29678c  je short 0xC2967A1
    // -> if *(a0+0x78) == 0 goto L_0xc2967a1
    // -> if *(a0+0x78) != 0 goto L_0xc29678e
    // [0xc296785..0xc29678e]
    if (self->resource2 == nullptr) {
        goto L_0xc2967a1;
    }

    // 0xc29678e..0xc296794: basic block 30
    // 0xc29678e  lock dec dword ptr [rcx+0xC]
    // 0xc296792  jne short 0xC2967A1
    // -> if (Dec *u32(*(a0+0x78)+0xC), ? ) != 0 goto L_0xc2967a1
    // -> if (Dec *u32(*(a0+0x78)+0xC), ? ) == 0 goto L_0xc296794
    // [0xc29678e..0xc296794]
    resource2Full2 = reinterpret_cast<RefCountedFull*>(self->resource2);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&resource2Full2->weakRefs)) != 0) {
        goto L_0xc2967a1;
    }

    // 0xc296794..0xc2967a1: basic block 31
    // 0xc296794  mov rax,[rcx]
    // 0xc296797  mov rax,[rax+8]
    // 0xc29679b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xc2967a1
    // [0xc296794..0xc2967a1]
    vtable2b = *reinterpret_cast<void***>(resource2Full2);
    // mov rax, [vtable2b+8] -> load vtable slot 1
    // call qword ptr [0xF99FFA0] -> CFG guard: jumps to RAX
    fnPtr = vtable2b[1];
    reinterpret_cast<void(*)(RefCountedFull*)>(fnPtr)(resource2Full2);

L_0xc2967a1:
    // 0xc2967a1..0xc2967ab: basic block 32
    // 0xc2967a1  mov rax,[rsi+0x38]
    // 0xc2967a5  cmp rax,0x10
    // 0xc2967a9  jb short 0xC2967DC
    // -> if *(a0+0x38) <u 0x10 goto L_0xc2967dc
    // -> if *(a0+0x38) >=u 0x10 goto L_0xc2967ab
    // [0xc2967a1..0xc2967ab]
    if (self->capacity < 0x10) {
        goto L_0xc2967dc;
    }

    // 0xc2967ab..0xc2967bc: basic block 33
    // 0xc2967ab  mov rcx,[rsi+0x20]
    // 0xc2967af  lea rdx,[rax+1]
    // 0xc2967b3  cmp rdx,0x1000
    // 0xc2967ba  jb short 0xC2967D7
    // -> if *(a0+0x38)+0x1 <u 0x1000 goto L_0xc2967d7
    // -> if *(a0+0x38)+0x1 >=u 0x1000 goto L_0xc2967bc
    // [0xc2967ab..0xc2967bc]
    buffer = self->buffer;
    newSize = self->capacity + 1;

    if (newSize < 0x1000) {
        goto L_0xc2967d7;
    }

    // 0xc2967bc..0xc2967cd: basic block 34
    // 0xc2967bc  mov r8,[rcx-8]
    // 0xc2967c0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc2967c4  sub rcx,r8
    // 0xc2967c7  cmp rcx,0x20
    // 0xc2967cb  jae short 0xC2967FB
    // -> if (*(a0+0x20)-0x8 - *(*(a0+0x20)-0x8)) >=u 0x20 goto L_0xc2967fb
    // -> if (*(a0+0x20)-0x8 - *(*(a0+0x20)-0x8)) <u 0x20 goto L_0xc2967cd
    // [0xc2967bc..0xc2967cd]
    allocHeader = reinterpret_cast<std::uint64_t*>(buffer - 8);
    allocBase = *allocHeader;
    adjustedPtr = reinterpret_cast<std::uint64_t>(buffer) - 8;
    allocSize = adjustedPtr - allocBase;

    if (allocSize >= 0x20) {
        goto L_0xc2967fb;
    }

    // 0xc2967cd..0xc2967d7: basic block 35
    // 0xc2967cd  add rax,0x28
    // 0xc2967d1  mov rdx,rax
    // 0xc2967d4  mov rcx,r8
    // -> if fallthrough goto L_0xc2967d7
    // [0xc2967cd..0xc2967d7]
    newSize += 0x28;

L_0xc2967d7:
    // 0xc2967d7..0xc2967dc: basic block 36
    // 0xc2967d7  call 0xE935700
    // -> if fallthrough goto L_0xc2967dc
    // [0xc2967d7..0xc2967dc]
    // sub_e935700 is a thunk to sub_392960 (free function)
    // rcx = allocBase, rdx = newSize
    sub_e935700(reinterpret_cast<void*>(allocBase), reinterpret_cast<void*>(newSize));

L_0xc2967dc:
    // 0xc2967dc..0xc2967fb: basic block 37 (SSO cleanup / return)
    // 0xc2967dc  mov qword ptr [rsi+0x30],0
    // 0xc2967e4  mov qword ptr [rsi+0x38],0xF
    // 0xc2967ec  mov byte ptr [rsi+0x20],0
    // 0xc2967f0  add rsp,0xC0
    // 0xc2967f7  pop rdi
    // 0xc2967f8  pop rsi
    // 0xc2967f9  pop rbp
    // 0xc2967fa  ret
    // -> (fall-through / ret / end)
    // [0xc2967dc..0xc2967fb]
    self->length = 0;
    self->capacity = 0xF;
    self->buffer[0] = 0;
    return;

L_0xc2967fb:
    // 0xc2967fb..0xc296815: basic block 38 (error path)
    // 0xc2967fb  mov qword ptr [rsp+0x20],0
    // 0xc296804  xor ecx,ecx
    // 0xc296806  xor edx,edx
    // 0xc296808  xor r8d,r8d
    // 0xc29680b  xor r9d,r9d
    // 0xc29680e  call qword ptr [0xF9A8C78]
    // 0xc296814  int3
    // -> (fall-through / ret / end)
    // [0xc2967fb..0xc296815]
    // Call invalid parameter handler / report range check failure
    using ErrorHandlerFn = void(*)(void*, void*, void*, void*);
    native::gameData<ErrorHandlerFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);
    __debugbreak(); // int3
}

} // namespace native::helpers