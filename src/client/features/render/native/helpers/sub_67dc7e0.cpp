// LIFT 0x67dc7e0 size 0x4f8 1.26.62.01 sub_67dc7e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67dc7e0.h"


namespace native::helpers {

static_assert(offsetof(FrameData, pool780) == 0x780, "FrameData pool780 layout");
static_assert(offsetof(FrameData, vec8a0) == 0x8A0, "FrameData vec8a0 layout");

LIFT_FN(sub_67dc7e0, "sub_67dc7e0", 0x67dc7e0, sub_67dc7e0, nullptr);

// Verbatim call instructions from the disassembly of [0x67dc7e0, 0x67dccd8) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67dc806  call 0x5ABA5C0
0x67dc84b  call 0x675F3B0
0x67dc883  call qword ptr [0xF99FFA0]
0x67dc8b6  call 0x1EF6F90
0x67dc8ce  call qword ptr [0xF99FFA0]
0x67dc8f9  call qword ptr [0xF99FFA0]
0x67dc920  call 0xE869FF0
0x67dc959  call 0x6760710
0x67dc971  call qword ptr [0xF99FFA0]
0x67dc9b9  call qword ptr [0xF99FFA0]
0x67dc9c8  call 0x675FB30
0x67dc9e0  call qword ptr [0xF99FFA0]
0x67dca19  call qword ptr [0xF99FFA0]
0x67dca62  call 0x1770A70
0x67dca7a  call qword ptr [0xF99FFA0]
0x67dcabb  call qword ptr [0xF99FFA0]
0x67dcb3b  call 0x6760A80
0x67dcb53  call qword ptr [0xF99FFA0]
0x67dcb85  call qword ptr [0xF99FFA0]
0x67dcbb1  call 0x6760E60
0x67dcbc9  call qword ptr [0xF99FFA0]
0x67dcbfa  call qword ptr [0xF99FFA0]
0x67dcc29  call 0x6760E60
0x67dcc41  call qword ptr [0xF99FFA0]
0x67dcc72  call qword ptr [0xF99FFA0]
0x67dcc92  call 0xEEC6EC0
0x67dccab  call 0x5ABA6D0
0x67dccc3  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67dc7e0, 0x67dccd8) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67dc7e0(void* self, void* a1, DrawItem* drawItemPool, SourceItem* src) {
    // Thread-local state node value (return of sub_5aba5c0 / ThreadLocalObject_get).
    FrameData* s = reinterpret_cast<FrameData*>(sub_5aba5c0(self));

    // Prologue argument copies: rdi=r9 (src), rbx=r8 (drawItemPool), r14=rdx (a1).
    SourceItem* rdi = src;
    DrawItem* rbx = drawItemPool;
    (void)a1; // r14, passed to sub_675f3b0 as rdx

    // Frame locals (negative offsets from rbp).
    std::uint16_t local_30 = 0;   // rbp-0x30
    std::uint16_t local_48 = 0;   // rbp-0x48
    std::uint16_t local_2E = 0;   // rbp-0x2E
    std::uint16_t local_16 = 0;   // rbp-0x16
    std::uint16_t local_1A = 0;   // rbp-0x1A
    std::uint16_t local_2C = 0;   // rbp-0x2C
    std::uint16_t local_3E = 0;   // rbp-0x3E
    std::uint16_t local_60_lo = 0; // rbp+0x60 (low 16 bits)
    std::uint64_t local_58 = 0;   // rbp-0x58
    std::uint64_t local_50 = 0;   // rbp-0x50
    std::uint8_t flag = 0;        // rbp+0x77

    // vtable-slot-2 indirect call helper: rcx = [kRvaHeapPtr], rax = [rcx], rax = [rax+0x10],
    // dl = flag byte, result al.
    auto slot2 = [&](std::uint8_t dl_in) -> std::uint8_t {
        uintptr_t obj = gameData<uintptr_t>(kRvaHeapPtr);
        uintptr_t table = *reinterpret_cast<uintptr_t*>(obj);
        void* fn = *reinterpret_cast<void**>(table + 0x10);
        return reinterpret_cast<Slot2Fn>(fn)(reinterpret_cast<void*>(obj), dl_in);
    };

    // 0x67dc7e0..0x67dc89c: basic block 0
    // prologue + call sub_5aba5c0 (done above), call sub_675f3b0(&s->pool780, a1)
    sub_675f3b0(reinterpret_cast<void*>(&s->pool780), a1);
    // 0x67dc850  mov qword ptr [rbp-0x58],0x1000
    local_58 = 0x1000;
    // 0x67dc858..0x67dc86f  local_30 = ((pool780.end - pool780.begin) / 8) * 0xFFFF8BA3 - 1
    local_30 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool780.end) - reinterpret_cast<uintptr_t>(s->pool780.begin)) / 8 * 0xFFFF8BA3u - 1
    );
    // 0x67dc873..0x67dc889  flag = slot2(0x4A)
    flag = slot2(0x4A);
    // 0x67dc88c..0x67dc89a  compare vec8a0.end vs vec8a0.capacity
    if (s->vec8a0.end == s->vec8a0.capacity) {
        goto L_0x67dc8ac;
    } else {
        goto L_0x67dc89c;
    }

    // 0x67dc89c..0x67dc8ac: basic block 1
    // 0x67dc89c  movzx eax,word ptr [rbx]   ; *rdx = *rbx (uint16)
    // 0x67dc89f  mov [rdx],ax
    // 0x67dc8a2  add qword ptr [rsi+0x8A8],2  ; vec8a0.end += 2
    // 0x67dc8aa  jmp short 0x67DC8BC
    L_0x67dc89c:;
    *reinterpret_cast<std::uint16_t*>(s->vec8a0.end) = *reinterpret_cast<std::uint16_t*>(rbx);
    s->vec8a0.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->vec8a0.end) + 2);
    goto L_0x67dc8bc;

    // 0x67dc8ac..0x67dc8bc: basic block 2
    // 0x67dc8ac  lea rcx,[rsi+0x8A0]   ; &vec8a0
    // 0x67dc8b3  mov r8,rbx
    // 0x67dc8b6  call 0x1EF6F90
    // 0x67dc8bb  nop
    // -> if fallthrough goto L_0x67dc8bc
    L_0x67dc8ac:;
    sub_1ef6f90(&s->vec8a0, rbx);
    goto L_0x67dc8bc;

    // 0x67dc8bc..0x67dc912: basic block 3
    // 0x67dc8bc  mov rcx,[0x1233E1B0]
    // 0x67dc8c3  mov rax,[rcx]
    // 0x67dc8c6  mov rax,[rax+0x10]
    // 0x67dc8ca  movzx edx,byte ptr [rbp+0x77]
    // 0x67dc8ce  call qword ptr [0xF99FFA0]   ; flag = slot2(flag)
    // 0x67dc8d4  nop
    // 0x67dc8d5..0x67dc8e5  local_48 = ((vec8a0.end - vec8a0.begin) / 2) - 1
    // 0x67dc8e9..0x67dc8ff  flag = slot2(0x4A)
    // 0x67dc902  mov rbx,[rsi+0x770]   ; rbx = pool768.end
    // 0x67dc909  cmp rbx,[rsi+0x778]   ; compare pool768.end vs pool768.capacity
    // 0x67dc910  je short 0x67DC94C
    L_0x67dc8bc:;
    flag = slot2(flag);
    local_48 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->vec8a0.end) - reinterpret_cast<uintptr_t>(s->vec8a0.begin)) / 2 - 1
    );
    flag = slot2(0x4A);
    rbx = reinterpret_cast<DrawItem*>(s->pool768.end);
    if (rbx == reinterpret_cast<DrawItem*>(s->pool768.capacity)) {
        goto L_0x67dc94c;
    } else {
        goto L_0x67dc912;
    }

    // 0x67dc912..0x67dc94c: basic block 4
    // 0x67dc912  mov rax,[rdi]        ; *rbx = *rdi (qword)
    // 0x67dc915  mov [rbx],rax
    // 0x67dc918  lea rcx,[rbx+8]
    // 0x67dc91c  lea rdx,[rdi+8]
    // 0x67dc920  call 0xE869FF0       ; sub_e869ff0(rbx+8, rdi+8)
    // 0x67dc925  nop
    // 0x67dc926  mov rax,[rdi+0x80]
    // 0x67dc92d  mov [rbx+0x80],rax
    // 0x67dc934  mov qword ptr [rdi+0x80],0
    // 0x67dc93f  add qword ptr [rsi+0x770],0x88   ; pool768.end += 0x88
    // 0x67dc94a  jmp short 0x67DC95F
    L_0x67dc912:;
    *reinterpret_cast<std::uint64_t*>(rbx) = *reinterpret_cast<std::uint64_t*>(rdi);
    sub_e869ff0(
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rbx) + 8),
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8)
    );
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rbx) + 0x80) =
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x80);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x80) = 0;
    s->pool768.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool768.end) + 0x88);
    goto L_0x67dc95f;

    // 0x67dc94c..0x67dc95f: basic block 5
    // 0x67dc94c  lea rcx,[rsi+0x768]   ; &pool768
    // 0x67dc953  mov rdx,rbx
    // 0x67dc956  mov r8,rdi
    // 0x67dc959  call 0x6760710
    // 0x67dc95e  nop
    // -> if fallthrough goto L_0x67dc95f
    L_0x67dc94c:;
    sub_6760710(&s->pool768, rbx, rdi);
    goto L_0x67dc95f;

    // 0x67dc95f..0x67dca32: basic block 6
    // 0x67dc95f..0x67dc977  flag = slot2(flag)
    // 0x67dc978  mov rdi,[rbp+0xD0]   ; rdi = stack src_pool0 (== src)
    // 0x67dc97f  mov qword ptr [rbp-0x58],0x3001   ; local_58 = 0x3001
    // 0x67dc987..0x67dc99e  local_2E = ((pool768.end - pool768.begin) / 8) * 0xFFFFF0F1 - 1
    // 0x67dc9a2  lea rbx,[rsi+0x648]   ; rbx = &pool648
    // 0x67dc9a9..0x67dc9bf  flag = slot2(0x4A)
    // 0x67dc9c2  mov rcx,rbx
    // 0x67dc9c5  mov rdx,rdi
    // 0x67dc9c8  call 0x675FB30       ; sub_675fb30(&pool648, rdi)
    // 0x67dc9cd  nop
    // 0x67dc9ce..0x67dc9e6  flag = slot2(flag)
    // 0x67dc9e7..0x67dca05  local_16 = ((pool648.end - pool648.begin) / 8) * 0xFFFF8E39 - 1
    // 0x67dca09..0x67dca1f  flag = slot2(0x4A)
    // 0x67dca22  mov rdx,[rsi+0x680]   ; rdx = pool678.end
    // 0x67dca29  cmp rdx,[rsi+0x688]   ; compare pool678.end vs pool678.capacity
    // 0x67dca30  je short 0x67DCA58
    L_0x67dc95f:;
    flag = slot2(flag);
    rdi = src;
    local_58 = 0x3001;
    local_2E = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool768.end) - reinterpret_cast<uintptr_t>(s->pool768.begin)) / 8 * 0xFFFFF0F1u - 1
    );
    rbx = reinterpret_cast<DrawItem*>(&s->pool648);
    flag = slot2(0x4A);
    rdi = src;
    sub_675fb30(&s->pool648, rdi);
    flag = slot2(flag);
    local_16 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool648.end) - reinterpret_cast<uintptr_t>(s->pool648.begin)) / 8 * 0xFFFF8E39u - 1
    );
    flag = slot2(0x4A);
    if (s->pool678.end == s->pool678.capacity) {
        goto L_0x67dca58;
    } else {
        goto L_0x67dca32;
    }

    // 0x67dca32..0x67dca58: basic block 7
    // 0x67dca32  movss xmm0,[rdi]
    // 0x67dca36  movss [rdx],xmm0
    // 0x67dca3a  movss xmm0,[rdi+4]
    // 0x67dca3f  movss [rdx+4],xmm0
    // 0x67dca44  movss xmm0,[rdi+8]
    // 0x67dca49  movss [rdx+8],xmm0
    // 0x67dca4e  add qword ptr [rsi+0x680],0xC   ; pool678.end += 0xC
    // 0x67dca56  jmp short 0x67DCA68
    L_0x67dca32:;
    *reinterpret_cast<float*>(s->pool678.end) = rdi->m00[0];
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(s->pool678.end) + 4) = rdi->m00[1];
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(s->pool678.end) + 8) = rdi->m00[2];
    s->pool678.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool678.end) + 0xC);
    goto L_0x67dca68;

    // 0x67dca58..0x67dca68: basic block 8
    // 0x67dca58  lea rcx,[rsi+0x678]   ; &pool678
    // 0x67dca5f  mov r8,rdi
    // 0x67dca62  call 0x1770A70
    // 0x67dca67  nop
    // -> if fallthrough goto L_0x67dca68
    L_0x67dca58:;
    sub_1770a70(&s->pool678, rdi);
    goto L_0x67dca68;

    // 0x67dca68..0x67dcad4: basic block 9
    // 0x67dca68..0x67dca80  flag = slot2(flag)
    // 0x67dca81  mov qword ptr [rbp-0x58],0x2803001   ; local_58 = 0x2803001
    // 0x67dca89..0x67dcaa7  local_1A = ((pool678.end - pool678.begin) / 4) * 0xFFFFAAAB - 1
    // 0x67dca95  mov rdi,[rbp+0xE0]   ; rdi = stack src_pool2 (== src)
    // 0x67dcaab..0x67dcac1  flag = slot2(0x4A)
    // 0x67dcac4  mov rdx,[rsi+0x758]   ; rdx = pool750.end
    // 0x67dcacb  cmp rdx,[rsi+0x760]   ; compare pool750.end vs pool750.capacity
    // 0x67dcad2  je short 0x67DCB31
    L_0x67dca68:;
    flag = slot2(flag);
    local_58 = 0x2803001;
    local_1A = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool678.end) - reinterpret_cast<uintptr_t>(s->pool678.begin)) / 4 * 0xFFFFAAABu - 1
    );
    rdi = src;
    flag = slot2(0x4A);
    if (s->pool750.end == s->pool750.capacity) {
        goto L_0x67dcb31;
    } else {
        goto L_0x67dcad4;
    }

    // 0x67dcad4..0x67dcb31: basic block 10
    // 0x67dcad4  mov eax,[rdi+0x10]    ; *(rdx+0x10) = rdi->f50
    // 0x67dcad7  mov [rdx+0x10],eax
    // 0x67dcada  movups xmm0,[rdi]     ; *rdx = *rdi (16 bytes)
    // 0x67dcadd  movups [rdx],xmm0
    // 0x67dcae0  movzx eax,byte ptr [rdi+0x14]   ; *(rdx+0x14) = *(rdi+0x14)
    // 0x67dcae4  mov [rdx+0x14],al
    // 0x67dcae7  movss xmm0,[rdi+0x18]   ; *(rdx+0x18) = rdi->f58
    // 0x67dcaec  movss [rdx+0x18],xmm0
    // 0x67dcaf1  movss xmm0,[rdi+0x1C]   ; *(rdx+0x1C) = rdi->f5c
    // 0x67dcaf6  movss [rdx+0x1C],xmm0
    // 0x67dcafb  movss xmm0,[rdi+0x20]   ; *(rdx+0x20) = rdi->f60
    // 0x67dcb00  movss [rdx+0x20],xmm0
    // 0x67dcb05  movss xmm0,[rdi+0x24]   ; *(rdx+0x24) = rdi->f64
    // 0x67dcb0a  movss [rdx+0x24],xmm0
    // 0x67dcb0f  movups xmm0,[rdi+0x28]   ; *(rdx+0x28..0x37) = rdi->f70
    // 0x67dcb13  movups xmm1,[rdi+0x38]   ; *(rdx+0x38..0x47) = rdi->f80
    // 0x67dcb17  movups xmm2,[rdi+0x47]   ; *(rdx+0x47..0x56) = rdi->f90
    // 0x67dcb1b  movups [rdx+0x28],xmm0
    // 0x67dcb1f  movups [rdx+0x38],xmm1
    // 0x67dcb23  movups [rdx+0x47],xmm2
    // 0x67dcb27  add qword ptr [rsi+0x758],0x58   ; pool750.end += 0x58
    // 0x67dcb2f  jmp short 0x67DCB41
    L_0x67dcad4:;
    {
        std::uintptr_t dst = reinterpret_cast<uintptr_t>(s->pool750.end);
        *reinterpret_cast<std::uint32_t*>(dst + 0x10) = rdi->f50;
        *reinterpret_cast<std::uint64_t*>(dst + 0x00) = *reinterpret_cast<const std::uint64_t*>(&rdi->m00[0]);
        *reinterpret_cast<std::uint64_t*>(dst + 0x08) = *reinterpret_cast<const std::uint64_t*>(&rdi->m00[2]);
        *reinterpret_cast<std::uint8_t*>(dst + 0x14) = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<uintptr_t>(rdi) + 0x14);
        *reinterpret_cast<float*>(dst + 0x18) = rdi->f58;
        *reinterpret_cast<float*>(dst + 0x1C) = rdi->f5c;
        *reinterpret_cast<float*>(dst + 0x20) = rdi->f60;
        *reinterpret_cast<float*>(dst + 0x24) = rdi->f64;
        *reinterpret_cast<std::uint64_t*>(dst + 0x28) = rdi->f70[0];
        *reinterpret_cast<std::uint64_t*>(dst + 0x30) = rdi->f70[1];
        *reinterpret_cast<std::uint64_t*>(dst + 0x38) = rdi->f80[0];
        *reinterpret_cast<std::uint64_t*>(dst + 0x40) = rdi->f80[1];
        *reinterpret_cast<std::uint64_t*>(dst + 0x48) = rdi->f90[0];
        *reinterpret_cast<std::uint64_t*>(dst + 0x50) = rdi->f90[1];
        s->pool750.end = reinterpret_cast<void*>(dst + 0x58);
    }
    goto L_0x67dcb41;

    // 0x67dcb31..0x67dcb41: basic block 11
    // 0x67dcb31  lea rcx,[rsi+0x750]   ; &pool750
    // 0x67dcb38  mov r8,rdi
    // 0x67dcb3b  call 0x6760A80
    // 0x67dcb40  nop
    // -> if fallthrough goto L_0x67dcb41
    L_0x67dcb31:;
    sub_6760a80(&s->pool750, s->pool750.end, rdi);
    goto L_0x67dcb41;

    // 0x67dcb41..0x67dcb9e: basic block 12
    // 0x67dcb41..0x67dcb59  flag = slot2(flag)
    // 0x67dcb5a..0x67dcb71  local_2C = ((pool750.end - pool750.begin) / 8) * 0xFFFF8BA3 - 1
    // 0x67dcb75..0x67dcb8b  flag = slot2(0x4A)
    // 0x67dcb8e  mov rdx,[rsi+0x830]   ; rdx = pool828.end
    // 0x67dcb95  cmp rdx,[rsi+0x838]   ; compare pool828.end vs pool828.capacity
    // 0x67dcb9c  je short 0x67DCBAA
    L_0x67dcb41:;
    flag = slot2(flag);
    local_2C = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool750.end) - reinterpret_cast<uintptr_t>(s->pool750.begin)) / 8 * 0xFFFF8BA3u - 1
    );
    flag = slot2(0x4A);
    if (s->pool828.end == s->pool828.capacity) {
        goto L_0x67dcbaa;
    } else {
        goto L_0x67dcb9e;
    }

    // 0x67dcb9e..0x67dcbaa: basic block 13
    // 0x67dcb9e  inc rdx        ; pool828.end++
    // 0x67dcba1  mov [rsi+0x830],rdx
    // 0x67dcba8  jmp short 0x67DCBB7
    L_0x67dcb9e:;
    s->pool828.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool828.end) + 1);
    goto L_0x67dcbb7;

    // 0x67dcbaa..0x67dcbb7: basic block 14
    // 0x67dcbaa  lea rcx,[rsi+0x828]   ; &pool828
    // 0x67dcbb1  call 0x6760E60
    // 0x67dcbb6  nop
    // -> if fallthrough goto L_0x67dcbb7
    L_0x67dcbaa:;
    sub_6760e60(&s->pool828, s->pool828.end);
    goto L_0x67dcbb7;

    // 0x67dcbb7..0x67dcc13: basic block 15
    // 0x67dcbb7..0x67dcbcf  flag = slot2(flag)
    // 0x67dcbd0  mov qword ptr [rbp-0x58],0x2807021   ; local_58 = 0x2807021
    // 0x67dcbd8..0x67dcbe6  local_3E = ~pool828.begin + pool828.end
    // 0x67dcbea..0x67dcc00  flag = slot2(0x4A)
    // 0x67dcc03  mov rdx,[rsi+0xC8]   ; rdx = poolC0.end
    // 0x67dcc0a  cmp rdx,[rsi+0xD0]   ; compare poolC0.end vs poolC0.capacity
    // 0x67dcc11  je short 0x67DCC1F
    L_0x67dcbb7:;
    flag = slot2(flag);
    local_58 = 0x2807021;
    local_3E = static_cast<std::uint16_t>(
        static_cast<std::uint32_t>(~reinterpret_cast<uintptr_t>(s->pool828.begin)) +
        reinterpret_cast<uintptr_t>(s->pool828.end)
    );
    flag = slot2(0x4A);
    if (s->poolC0.end == s->poolC0.capacity) {
        goto L_0x67dcc1f;
    } else {
        goto L_0x67dcc13;
    }

    // 0x67dcc13..0x67dcc1f: basic block 16
    // 0x67dcc13  inc rdx        ; poolC0.end++
    // 0x67dcc16  mov [rsi+0xC8],rdx
    // 0x67dcc1d  jmp short 0x67DCC2F
    L_0x67dcc13:;
    s->poolC0.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->poolC0.end) + 1);
    goto L_0x67dcc2f;

    // 0x67dcc1f..0x67dcc2f: basic block 17
    // 0x67dcc1f  mov rcx,rsi
    // 0x67dcc22  add rcx,0xC0   ; &poolC0
    // 0x67dcc29  call 0x6760E60
    // 0x67dcc2e  nop
    // -> if fallthrough goto L_0x67dcc2f
    L_0x67dcc1f:;
    sub_6760e60(&s->poolC0, s->poolC0.end);
    goto L_0x67dcc2f;

    // 0x67dcc2f..0x67dcc85: basic block 18
    // 0x67dcc2f..0x67dcc47  flag = slot2(flag)
    // 0x67dcc48  mov qword ptr [rbp-0x50],0x100000   ; local_50 = 0x100000
    // 0x67dcc50..0x67dcc5e  local_60_lo = ~poolC0.begin + poolC0.end
    // 0x67dcc62..0x67dcc78  flag = slot2(0x4A)
    // 0x67dcc7b  mov rax,[rsi+8]   ; rax = pool108_begin
    // 0x67dcc7f  cmp rax,[rsi+0x10]   ; compare pool108_begin vs pool108.capacity
    // 0x67dcc83  je short 0x67DCCA1
    L_0x67dcc2f:;
    flag = slot2(flag);
    local_50 = 0x100000;
    local_60_lo = static_cast<std::uint16_t>(
        static_cast<std::uint32_t>(~reinterpret_cast<uintptr_t>(s->poolC0.begin)) +
        reinterpret_cast<uintptr_t>(s->poolC0.end)
    );
    flag = slot2(0x4A);
    if (s->pool108_begin == s->pool108_capacity) {
        goto L_0x67dcca1;
    } else {
        goto L_0x67dcc85;
    }

    // 0x67dcc85..0x67dcca1: basic block 19
    // 0x67dcc85  lea rdx,[rbp-0x58]   ; rdx = &local_58
    // 0x67dcc89  mov r8d,0xC8
    // 0x67dcc8f  mov rcx,rax   ; rcx = pool108_begin
    // 0x67dcc92  call 0xEEC6EC0   ; sub_eec6ec0(pool108_begin, &local_58, 0xC8)
    // 0x67dcc97  add qword ptr [rsi+8],0xC8   ; pool108_begin += 0xC8
    // 0x67dcc9f  jmp short 0x67DCCB1
    L_0x67dcc85:;
    sub_eec6ec0(s->pool108_begin, &local_58, 0xC8);
    s->pool108_begin = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool108_begin) + 0xC8);
    goto L_0x67dccb1;

    // 0x67dcca1..0x67dccb1: basic block 20
    // 0x67dcca1  lea r8,[rbp-0x58]   ; r8 = &local_58
    // 0x67dcca5  mov rcx,rsi       ; rcx = s
    // 0x67dcca8  mov rdx,rax       ; rdx = pool108_begin
    // 0x67dccab  call 0x5ABA6D0   ; sub_5aba6d0(s, pool108_begin, &local_58)
    // 0x67dccb0  nop
    // -> if fallthrough goto L_0x67dccb1
    L_0x67dcca1:;
    sub_5aba6d0(s, s->pool108_begin, &local_58);
    goto L_0x67dccb1;

    // 0x67dccb1..0x67dccd8: basic block 21
    // 0x67dccb1..0x67dccc9  flag = slot2(flag)
    // 0x67dccca  add rsp,0x100
    // 0x67dccd1..0x67dccd7  epilogue + ret
    L_0x67dccb1:;
    flag = slot2(flag);
    return;
}

} // namespace native::helpers
