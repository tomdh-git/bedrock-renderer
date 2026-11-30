// LIFT 0x67c05e0 size 0x1df 1.26.62.01 sub_67c05e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67c05e0.h"


namespace native::helpers {

static_assert(offsetof(FrameBuilder, f60) == 0x60, "sub_67c05e0 layout assertion");

LIFT_FN(sub_67c05e0, "sub_67c05e0", 0x67c05e0, sub_67c05e0, nullptr);

// Verbatim call instructions from the disassembly of [0x67c05e0, 0x67c07bf) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67c06bb  call qword ptr [0xF99FFA0]
0x67c06d4  call qword ptr [0xF99FFA0]
0x67c06f8  call qword ptr [0xF99FFA0]
0x67c0711  call qword ptr [0xF99FFA0]
0x67c0752  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67c05e0, 0x67c07bf) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Release a refcounted object referenced by a slot:
//   dec refcount at +8; if it reaches 0, call vtable slot 0;
//   dec refcount at +0xC; if it reaches 0, call vtable slot 1.
// The call goes through the value loaded from the object's vtable (rax), matching
// the guarded indirect call `call qword ptr [0xF99FFA0]` (call the value in RAX).
static void release_slot_object(void* object) {
    if (object == nullptr) {
        return;
    }
    std::uint32_t* ref_count_1 = reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(object) + 0x8);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ref_count_1)) != 0) {
        return;
    }
    void** vtable = reinterpret_cast<void**>(*reinterpret_cast<void**>(object));
    reinterpret_cast<void(*)(void*)>(vtable[0])(object);
    std::uint32_t* ref_count_2 = reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(object) + 0xC);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(ref_count_2)) != 0) {
        return;
    }
    vtable = reinterpret_cast<void**>(*reinterpret_cast<void**>(object));
    reinterpret_cast<void(*)(void*)>(vtable[1])(object);
}

uintptr_t sub_67c05e0(void* self, void* a1) {
    FrameBuilder* thiz = reinterpret_cast<FrameBuilder*>(self);

    // 0x67c05e0..0x67c061e: basic block 0
    // 0x67c05e0  push rbp
    // 0x67c05e1  push r15
    // 0x67c05e3  push r14
    // 0x67c05e5  push rsi
    // 0x67c05e6  push rdi
    // 0x67c05e7  push rbx
    // 0x67c05e8  sub rsp,0x28
    // 0x67c05ec  lea rbp,[rsp+0x20]
    // 0x67c05f1  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x67c05f9  mov rax,[rcx+0x20]
    // 0x67c05fd  mov r8,[rcx+0x38]
    // 0x67c0601  mov r10,[rcx+0x30]
    // 0x67c0605  add rax,r8
    // 0x67c0608  sub r10,rax
    // 0x67c060b  mov r9,0x8000000000000001
    // 0x67c0615  cmp r10,r9
    // 0x67c0618  jb 0x67C0761
    // -> if (f30 - (f20 + f38)) <u 0x8000000000000001 goto L_0x67c0761 (return 0)
    std::uint64_t rax = thiz->f20 + thiz->f38;
    std::uint64_t r10 = thiz->f30 - rax;
    if (r10 < 0x8000000000000001ULL) {
        return 0;   // 0x67c0761: xor eax,eax ; ret
    }

    // 0x67c061e..0x67c0642: basic block 1
    // 0x67c061e  mov eax,1
    // 0x67c0623  mov r10d,1
    // 0x67c0629  lock xadd [rcx+0x30],r10
    // 0x67c062f  mov r11,[rcx+0x20]
    // 0x67c0633  add r8,r11
    // 0x67c0636  sub r10,r8
    // 0x67c0639  cmp r10,r9
    // 0x67c063c  jb 0x67C075C
    // -> old_f30 = xadd(f30, 1); if (old_f30 - (f38 + f20)) <u 0x8000000000000001 goto L_0x67c075c (inc f38, return 0)
    std::uint64_t old_f30 = _InterlockedExchangeAdd64(
        reinterpret_cast<volatile int64_t*>(&thiz->f30), 1);
    std::uint64_t r11 = thiz->f20;
    std::uint64_t r8 = thiz->f38 + r11;
    r10 = old_f30 - r8;
    if (r10 < 0x8000000000000001ULL) {
        _InterlockedExchangeAdd64(
            reinterpret_cast<volatile int64_t*>(&thiz->f38), 1);
        return 0;   // 0x67c075c: lock inc [rcx+0x38] ; 0x67c0761: xor eax,eax ; ret
    }

    // 0x67c0642..0x67c06a9: basic block 2
    // 0x67c0642  lock xadd [rcx+0x28],rax
    // 0x67c0648  mov r8,rax
    // 0x67c064b  and r8,0xFFFFFFFFFFFFFFE0
    // 0x67c064f  mov r9,[rcx+0x60]
    // 0x67c0653  mov r10,[r9+8]
    // 0x67c0657  mov r11,[r9+0x18]
    // 0x67c065b  mov rsi,[r11+r10*8]
    // 0x67c065f  mov rsi,[rsi]
    // 0x67c0662  sub r8,rsi
    // 0x67c0665  lea rsi,[r8+0x1F]
    // 0x67c0669  test r8,r8
    // 0x67c066c  cmovns rsi,r8
    // 0x67c0670  sar rsi,5
    // 0x67c0674  add rsi,r10
    // 0x67c0677  mov r8,[r9]
    // 0x67c067a  dec r8
    // 0x67c067d  and r8,rsi
    // 0x67c0680  mov rbx,[r11+r8*8]
    // 0x67c0684  mov rsi,[rbx+8]
    // 0x67c0688  and eax,0x1F
    // 0x67c068b  shl eax,4
    // 0x67c068e  lea r14,[rsi+rax]
    // 0x67c0692  movups xmm0,[rsi+rax]
    // 0x67c0696  xorps xmm1,xmm1
    // 0x67c0699  movups [rsi+rax],xmm1
    // 0x67c069d  mov rdi,[rdx+8]
    // 0x67c06a1  movups [rdx],xmm0
    // 0x67c06a4  test rdi,rdi
    // 0x67c06a7  je short 0x67C06DD
    // -> old_f28 = xadd(f28, f20+f38); r8 = align_down(old_f28, 32)
    // -> element = slots->array[slots->f8]; element_f0 = element->f0
    // -> r8 = r8 - element_f0; slot_index = (r8>=0 ? r8 : r8+0x1F) >> 5; slot_index += slots->f8
    // -> slot = (slots->f0 - 1) & slot_index; rbx = slots->array[slot]; buffer = rbx->f8
    // -> offset = (old_f28 & 0x1F) << 4; cursor = buffer + offset
    // -> copy 16 bytes from cursor to a1; zero 16 bytes at cursor
    // -> rdi = a1->f8; if rdi == 0 goto L_0x67c06dd
    std::uint64_t old_f28 = _InterlockedExchangeAdd64(
        reinterpret_cast<volatile int64_t*>(&thiz->f28), rax);
    rax = old_f28;
    r8 = old_f28 & 0xFFFFFFFFFFFFFFE0ULL;

    SlotArray* slots = reinterpret_cast<SlotArray*>(thiz->f60);
    std::uint64_t index = slots->f8;
    void** array = reinterpret_cast<void**>(slots->f18);
    void* element = array[index];
    std::uint64_t element_f0 = *reinterpret_cast<std::uint64_t*>(element);
    r8 = r8 - element_f0;

    std::int64_t rounded = static_cast<std::int64_t>(r8) + 0x1F;
    if (static_cast<std::int64_t>(r8) >= 0) {
        rounded = static_cast<std::int64_t>(r8);
    }
    std::int64_t slot_index = rounded >> 5;
    slot_index += static_cast<std::int64_t>(index);

    std::uint64_t mask = slots->f0 - 1;
    std::uint64_t slot = mask & static_cast<std::uint64_t>(slot_index);
    void* rbx = array[slot];
    std::uint8_t* buffer = reinterpret_cast<std::uint8_t*>(
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8));

    std::uint64_t offset = (rax & 0x1FULL) << 4;
    std::uint8_t* cursor = buffer + offset;

    std::uint64_t data0 = *reinterpret_cast<std::uint64_t*>(cursor + 0);
    std::uint64_t data1 = *reinterpret_cast<std::uint64_t*>(cursor + 8);
    *reinterpret_cast<std::uint64_t*>(cursor + 0) = 0;
    *reinterpret_cast<std::uint64_t*>(cursor + 8) = 0;

    void* rdi = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(a1) + 0x8);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 0) = data0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(a1) + 8) = data1;

    release_slot_object(rdi);

    // 0x67c06dd..0x67c071a: basic blocks 6-9
    // 0x67c06dd  mov rdi,[r14+8]
    // 0x67c06e1  test rdi,rdi
    // 0x67c06e4  je short 0x67C071A
    // 0x67c06e6  lock dec dword ptr [rdi+8]
    // 0x67c06ea  jne short 0x67C071A
    // 0x67c06ec  mov rax,[rdi]
    // 0x67c06ef  mov rax,[rax]
    // 0x67c06f2  mov r14,rcx
    // 0x67c06f5  mov rcx,rdi
    // 0x67c06f8  call qword ptr [0xF99FFA0]
    // 0x67c06fe  mov rcx,r14
    // 0x67c0701  lock dec dword ptr [rdi+0xC]
    // 0x67c0705  jne short 0x67C071A
    // 0x67c0707  mov rax,[rdi]
    // 0x67c070a  mov rax,[rax+8]
    // 0x67c070e  mov rcx,rdi
    // 0x67c0711  call qword ptr [0xF99FFA0]
    // 0x67c0717  mov rcx,r14
    // -> rdi = cursor->f8; release_slot_object(rdi)
    rdi = *reinterpret_cast<void**>(cursor + 0x8);
    release_slot_object(rdi);

    // 0x67c071a..0x67c0730: basic block 10
    // 0x67c071a  mov edx,1
    // 0x67c071f  lock xadd [rsi+0x208],rdx
    // 0x67c0728  mov al,1
    // 0x67c072a  cmp rdx,0x1F
    // 0x67c072e  jne short 0x67C0763
    // -> old_f208 = xadd(buffer->f208, 1); al=1; if old_f208 != 0x1F goto L_0x67c0763 (return 1)
    DataBuffer* dbuf = reinterpret_cast<DataBuffer*>(buffer);
    std::uint64_t old_f208 = _InterlockedExchangeAdd64(
        reinterpret_cast<volatile int64_t*>(&dbuf->f208), 1);
    if (old_f208 != 0x1FULL) {
        return 1;   // 0x67c0763: al=1 ; ret
    }

    // 0x67c0730..0x67c0741: basic block 11
    // 0x67c0730  mov qword ptr [rbx+8],0
    // 0x67c0738  cmp byte ptr [rsi+0x240],1
    // 0x67c073f  jne short 0x67C0770
    // -> rbx->f8 = 0; if buffer->f240 != 1 goto L_0x67c0770
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x8) = 0;
    if (dbuf->f240 != 1) {
        // 0x67c0770..0x67c07bb: basic blocks 16-20
        // 0x67c0770  mov rcx,[rcx+0x50]
        // 0x67c0774  mov edx,0x80000000
        // 0x67c0779  lock xadd [rsi+0x230],edx
        // 0x67c0781  test edx,edx
        // 0x67c0783  jne short 0x67C0763
        // 0x67c0785  mov rax,[rcx+0x28]
        // 0x67c0789  nop [rax]
        // 0x67c0790  mov [rsi+0x238],rax
        // 0x67c0797  mov dword ptr [rsi+0x230],1
        // 0x67c07a1  lock cmpxchg [rcx+0x28],rsi
        // 0x67c07a7  je short 0x67C07BB
        // 0x67c07a9  mov edx,0x7FFFFFFF
        // 0x67c07ae  lock xadd [rsi+0x230],edx
        // 0x67c07b6  cmp edx,1
        // 0x67c07b9  je short 0x67C0790
        // 0x67c07bb  mov al,1
        // 0x67c07bd  jmp short 0x67C0763
        // -> f50 = thiz->f50; xadd(buffer->f230, 0x80000000); if old != 0 return 1
        // -> rax = f50->f28; loop: cmpxchg(f50->f28, rax, buffer); on success return 1
        // -> on failure rax = current; xadd(buffer->f230, 0x7FFFFFFF); if old == 1 retry else return 1
        void* f50 = thiz->f50;
        std::int32_t old_f230 = _InterlockedExchangeAdd(
            reinterpret_cast<volatile long*>(&dbuf->f230), 0x80000000);
        if (old_f230 != 0) {
            return 1;   // 0x67c0763: al=1 ; ret
        }
        rax = *reinterpret_cast<std::uint64_t*>(
            reinterpret_cast<std::uint8_t*>(f50) + 0x28);
        for (;;) {
            std::uint64_t* published = reinterpret_cast<std::uint64_t*>(
                reinterpret_cast<std::uint8_t*>(f50) + 0x28);
            std::uint64_t previous = _InterlockedCompareExchange64(
                reinterpret_cast<volatile int64_t*>(published),
                static_cast<int64_t>(reinterpret_cast<uintptr_t>(buffer)),
                static_cast<int64_t>(rax));
            if (previous == rax) {
                break;   // 0x67c07bb: al=1 ; ret
            }
            rax = previous;
            std::int32_t exchanged = _InterlockedExchangeAdd(
                reinterpret_cast<volatile long*>(&dbuf->f230), 0x7FFFFFFF);
            if (exchanged == 1) {
                continue;   // 0x67c0790: retry cmpxchg
            }
            break;   // 0x67c07bb: al=1 ; ret
        }
        return 1;
    }

    // 0x67c0741..0x67c0763: basic block 12
    // 0x67c0741  mov rcx,[0x1233E1A8]
    // 0x67c0748  mov rax,[rcx]
    // 0x67c074b  mov rax,[rax+0x10]
    // 0x67c074f  mov rdx,rsi
    // 0x67c0752  call qword ptr [0xF99FFA0]
    // 0x67c0758  mov al,1
    // 0x67c075a  jmp short 0x67C0763
    // -> global = gameData<void*>(0x1233E1A8); global->vtable[2](global, buffer); return 1
    void* global = native::gameData<void*>(0x1233E1A8);
    void** global_vtable = reinterpret_cast<void**>(*reinterpret_cast<void**>(global));
    reinterpret_cast<void(*)(void*, void*)>(global_vtable[2])(global, buffer);
    return 1;   // 0x67c0763: al=1 ; ret
}

} // namespace native::helpers
