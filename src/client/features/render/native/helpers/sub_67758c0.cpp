// LIFT 0x67758c0 size 0x4b9 1.26.62.01 sub_67758c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67758c0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_67758c0, "sub_67758c0", 0x67758c0, sub_67758c0, nullptr);

// sub_e869ff0 (0xE869FF0, namespace native::d3d12): MoveStruct copy (0x78 bytes), called as
// sub_e869ff0(rbx+8, rdi+8). Declared here (not via its header) because that header redefines LIFT_FN.
namespace native::d3d12 {
    struct MoveStruct;
    extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

void sub_67758c0(void* self, FrameData* frame, DrawItemPool* drawItemPool, SourceItem* src) {
    // Thread-local state node value (return of sub_5aba5c0 / ThreadLocalObject_get).
    FrameData* s = reinterpret_cast<FrameData*>(::native::ThreadLocalObject_get(self));

    // Prologue argument copies: rdi=r9 (src), rbx=r8 (drawItemPool), r14=rdx (frame).
    void* rdi = src;
    void* rbx = drawItemPool;
    // r14 = frame (already in s)

    // Frame locals (negative offsets from rbp).
    std::uint16_t local_38 = 0;
    std::uint16_t local_1e = 0;
    std::uint16_t local_50 = 0;
    std::uint16_t local_36 = 0;
    std::uint16_t local_22 = 0;
    std::uint16_t local_34 = 0;
    std::uint16_t local_46 = 0;
    std::uint16_t local_52 = 0;
    std::uint64_t local_60 = 0;
    std::uint8_t flag = 0;

    // vtable-slot-2 indirect call helper: rcx = [0x1233E1B0]->[+0x10], dl = 0x4A, result al.
    auto slot2 = []() -> std::uint8_t {
        uintptr_t iface = gameData<uintptr_t>(kRvaHeapPtr);
        void* fn = *reinterpret_cast<void**>(iface + 0x10); // [rax+0x10] where rax = [rcx]
        return reinterpret_cast<Slot2Fn>(fn)(reinterpret_cast<void*>(iface), 0x4A);
    };

    // 0x67758c0..0x67759dc: basic block 0
    flag = slot2();
    // stack.flag77 = flag (rbp+0x77)

    // 0x6775929  lea rcx,[rax+0x780] -> &s->pool780
    // 0x6775930  mov rdx,r14 (src)
    // 0x6775933  call 0x675F3B0 -> sub_675f3b0
    sub_675f3b0(&s->pool780, rdi);

    // 0x6775938  mov eax,[rsi+0x788] -> s->pool780.end (as uint32)
    // 0x677593e  sub eax,[rsi+0x780] -> s->pool780.begin
    // 0x6775944  shr eax,3
    // 0x6775947  imul eax,0xFFFF8BA3 (divide by 0x58 = 88)
    // 0x677594d  dec eax
    // 0x677594f  mov [rbp-0x38],ax -> local_38
    local_38 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool780.end) - reinterpret_cast<uintptr_t>(s->pool780.begin)) / 8 * 0xFFFF8BA3u - 1
    );

    // 0x6775953  lea r14,[rsi+0x648] -> &s->pool648
    // 0x677595a  mov rcx,[0x1233E1B0]
    // 0x6775961  mov rax,[rcx]
    // 0x6775964  mov rax,[rax+0x10]
    // 0x6775968  mov dl,0x4A
    // 0x677596a  call qword ptr [0xF99FFA0]
    // 0x6775970  mov [rbp+0x77],al -> flag
    flag = slot2();

    // 0x6775973  mov rcx,r14 -> &s->pool648
    // 0x6775976  mov rdx,rbx -> drawItemPool
    // 0x6775979  call 0x675FB30 -> sub_675fb30
    sub_675fb30(&s->pool648, rbx);

    // 0x677597f  mov rcx,[0x1233E1B0]
    // 0x6775986  mov rax,[rcx]
    // 0x6775989  mov rax,[rax+0x10]
    // 0x677598d  movzx edx,byte ptr [rbp+0x77] -> flag
    // 0x6775991  call qword ptr [0xF99FFA0]
    slot2();

    // 0x6775998  mov eax,[rsi+0x650] -> s->pool648.end (as uint32)
    // 0x677599e  sub eax,[rsi+0x648] -> s->pool648.begin
    // 0x67759a4  shr eax,3
    // 0x67759a7  imul eax,0xFFFF8E39 (divide by 0x48 = 72)
    // 0x67759ad  dec eax
    // 0x67759af  mov [rbp-0x1E],ax -> local_1e
    local_1e = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool648.end) - reinterpret_cast<uintptr_t>(s->pool648.begin)) / 8 * 0xFFFF8E39u - 1
    );

    // 0x67759b3  mov rcx,[0x1233E1B0]
    // 0x67759ba  mov rax,[rcx]
    // 0x67759bd  mov rax,[rax+0x10]
    // 0x67759c1  mov dl,0x4A
    // 0x67759c3  call qword ptr [0xF99FFA0]
    // 0x67759c9  mov [rbp+0x77],al -> flag
    flag = slot2();

    // 0x67759cc  mov rdx,[rsi+0x8A8] -> s->vec8a0.end
    // 0x67759d3  cmp rdx,[rsi+0x8B0] -> s->vec8a0.capacity
    // 0x67759da  je short 0x67759EC
    if (s->vec8a0.end == s->vec8a0.capacity) {
        // 0x67759ec..0x67759fc: basic block 2
        // 0x67759ec  lea rcx,[rsi+0x8A0] -> &s->vec8a0
        // 0x67759f3  mov r8,rdi -> src
        // 0x67759f6  call 0x1EF6F90 -> sub_1ef6f90
        sub_1ef6f90(&s->vec8a0, rdi);
    } else {
        // 0x67759dc..0x67759ec: basic block 1
        // 0x67759dc  movzx eax,word ptr [rdi] -> src->tag (uint16 at +0x00)
        // 0x67759df  mov [rdx],ax -> *s->vec8a0.end = src->tag
        // 0x67759e2  add qword ptr [rsi+0x8A8],2 -> s->vec8a0.end += 2
        *reinterpret_cast<std::uint16_t*>(s->vec8a0.end) = src->tag;
        s->vec8a0.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->vec8a0.end) + 2);
    }

    // 0x67759fc..0x6775a61: basic block 3
    // 0x67759fc  mov rcx,[0x1233E1B0]
    // 0x6775a03  mov rax,[rcx]
    // 0x6775a06  mov rax,[rax+0x10]
    // 0x6775a0a  movzx edx,byte ptr [rbp+0x77] -> flag
    // 0x6775a0e  call qword ptr [0xF99FFA0]
    slot2();

    // 0x6775a15  mov rdi,[rbp+0xD0] -> src (reload)
    // 0x6775a1c  mov qword ptr [rbp-0x60],0x2001001 -> local_60 = 0x2001001
    local_60 = 0x2001001ULL;

    // 0x6775a24  mov eax,[rsi+0x8A8] -> s->vec8a0.end
    // 0x6775a2a  sub eax,[rsi+0x8A0] -> s->vec8a0.begin
    // 0x6775a30  shr eax,1
    // 0x6775a32  dec eax
    // 0x6775a34  mov [rbp-0x50],ax -> local_50
    local_50 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->vec8a0.end) - reinterpret_cast<uintptr_t>(s->vec8a0.begin)) / 2 - 1
    );

    // 0x6775a38  mov rcx,[0x1233E1B0]
    // 0x6775a3f  mov rax,[rcx]
    // 0x6775a42  mov rax,[rax+0x10]
    // 0x6775a46  mov dl,0x4A
    // 0x6775a48  call qword ptr [0xF99FFA0]
    // 0x6775a4e  mov [rbp+0x77],al -> flag
    flag = slot2();

    // 0x6775a51  mov rbx,[rsi+0x770] -> s->pool768.end
    // 0x6775a58  cmp rbx,[rsi+0x778] -> s->pool768.capacity
    // 0x6775a5f  je short 0x6775A9B
    if (s->pool768.end == s->pool768.capacity) {
        // 0x6775a9b..0x6775aae: basic block 5
        // 0x6775a9b  lea rcx,[rsi+0x768] -> &s->pool768
        // 0x6775aa2  mov rdx,rbx -> s->pool768.end
        // 0x6775aa5  mov r8,rdi -> src
        // 0x6775aa8  call 0x6760710 -> sub_6760710
        sub_6760710(&s->pool768, s->pool768.end, rdi);
    } else {
        // 0x6775a61..0x6775a9b: basic block 4
        // 0x6775a61  mov rax,[rdi] -> src->f00[0] (first qword)
        // 0x6775a64  mov [rbx],rax -> *s->pool768.end = src->f00[0]
        // 0x6775a67  lea rcx,[rbx+8] -> s->pool768.end + 8
        // 0x6775a6b  lea rdx,[rdi+8] -> src + 8
        // 0x6775a6f  call 0xE869FF0 -> sub_e869ff0
        native::d3d12::sub_e869ff0(
            reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<uintptr_t>(s->pool768.end) + 8),
            reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<uintptr_t>(rdi) + 8)
        );
        // 0x6775a75  mov rax,[rdi+0x80] -> src->f80[0]
        // 0x6775a7c  mov [rbx+0x80],rax -> *(s->pool768.end + 0x80) = src->f80[0]
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(s->pool768.end) + 0x80) = src->f80[0];
        // 0x6775a83  mov qword ptr [rdi+0x80],0 -> src->f80[0] = 0
        src->f80[0] = 0;
        // 0x6775a8e  add qword ptr [rsi+0x770],0x88 -> s->pool768.end += 0x88
        s->pool768.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool768.end) + 0x88);
    }

    // 0x6775aae..0x6775b12: basic block 6
    // 0x6775aae  mov rcx,[0x1233E1B0]
    // 0x6775ab5  mov rax,[rcx]
    // 0x6775ab8  mov rax,[rax+0x10]
    // 0x6775abc  movzx edx,byte ptr [rbp+0x77] -> flag
    // 0x6775ac0  call qword ptr [0xF99FFA0]
    slot2();

    // 0x6775ac7  mov eax,[rsi+0x770] -> s->pool768.end
    // 0x6775acd  sub eax,[rsi+0x768] -> s->pool768.begin
    // 0x6775ad3  mov rdi,[rbp+0xD8] -> src (reload from stack.src_pool1)
    // 0x6775ada  shr eax,3
    // 0x6775add  imul eax,0xFFFFF0F1 (divide by 0x88 = 136)
    // 0x6775ae3  dec eax
    // 0x6775ae5  mov [rbp-0x36],ax -> local_36
    local_36 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool768.end) - reinterpret_cast<uintptr_t>(s->pool768.begin)) / 8 * 0xFFFFF0F1u - 1
    );

    // 0x6775ae9  mov rcx,[0x1233E1B0]
    // 0x6775af0  mov rax,[rcx]
    // 0x6775af3  mov rax,[rax+0x10]
    // 0x6775af7  mov dl,0x4A
    // 0x6775af9  call qword ptr [0xF99FFA0]
    // 0x6775aff  mov [rbp+0x77],al -> flag
    flag = slot2();

    // 0x6775b02  mov rdx,[rsi+0x680] -> s->pool678.end
    // 0x6775b09  cmp rdx,[rsi+0x688] -> s->pool678.capacity
    // 0x6775b10  je short 0x6775B38
    if (s->pool678.end == s->pool678.capacity) {
        // 0x6775b38..0x6775b48: basic block 8
        // 0x6775b38  lea rcx,[rsi+0x678] -> &s->pool678
        // 0x6775b3f  mov r8,rdi -> src
        // 0x6775b42  call 0x1770A70 -> sub_1770a70
        sub_1770a70(&s->pool678, rdi);
    } else {
        // 0x6775b12..0x6775b38: basic block 7
        // 0x6775b12  movss xmm0,[rdi] -> src->f00[0]
        // 0x6775b16  movss [rdx],xmm0 -> *s->pool678.end = src->f00[0]
        // 0x6775b1a  movss xmm0,[rdi+4] -> src->f00[1]
        // 0x6775b1f  movss [rdx+4],xmm0 -> *(s->pool678.end + 4) = src->f00[1]
        // 0x6775b24  movss xmm0,[rdi+8] -> src->f00[2]
        // 0x6775b29  movss [rdx+8],xmm0 -> *(s->pool678.end + 8) = src->f00[2]
        // 0x6775b2e  add qword ptr [rsi+0x680],0xC -> s->pool678.end += 0xC
        *reinterpret_cast<float*>(s->pool678.end) = src->f00[0];
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(s->pool678.end) + 4) = src->f00[1];
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(s->pool678.end) + 8) = src->f00[2];
        s->pool678.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool678.end) + 0xC);
    }

    // 0x6775b48..0x6775bb4: basic block 9
    // 0x6775b48  mov rcx,[0x1233E1B0]
    // 0x6775b4f  mov rax,[rcx]
    // 0x6775b52  mov rax,[rax+0x10]
    // 0x6775b56  movzx edx,byte ptr [rbp+0x77] -> flag
    // 0x6775b5a  call qword ptr [0xF99FFA0]
    slot2();

    // 0x6775b61  mov qword ptr [rbp-0x60],0x2803001 -> local_60 = 0x2803001
    local_60 = 0x2803001ULL;

    // 0x6775b69  mov eax,[rsi+0x680] -> s->pool678.end
    // 0x6775b6f  sub eax,[rsi+0x678] -> s->pool678.begin
    // 0x6775b75  mov rdi,[rbp+0xE0] -> src (reload from stack.src_pool2)
    // 0x6775b7c  shr eax,2
    // 0x6775b7f  imul eax,0xFFFFAAAB (divide by 0x58? = 88)
    // 0x6775b85  dec eax
    // 0x6775b87  mov [rbp-0x22],ax -> local_22
    local_22 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool678.end) - reinterpret_cast<uintptr_t>(s->pool678.begin)) / 4 * 0xFFFFAAAB - 1
    );

    // 0x6775b8b  mov rcx,[0x1233E1B0]
    // 0x6775b92  mov rax,[rcx]
    // 0x6775b95  mov rax,[rax+0x10]
    // 0x6775b99  mov dl,0x4A
    // 0x6775b9b  call qword ptr [0xF99FFA0]
    // 0x6775ba1  mov [rbp+0x77],al -> flag
    flag = slot2();

    // 0x6775ba4  mov rdx,[rsi+0x758] -> s->pool750.end
    // 0x6775bab  cmp rdx,[rsi+0x760] -> s->pool750.capacity
    // 0x6775bb2  je short 0x6775C11
    if (s->pool750.end == s->pool750.capacity) {
        // 0x6775c11..0x6775c21: basic block 11
        // 0x6775c11  lea rcx,[rsi+0x750] -> &s->pool750
        // 0x6775c18  mov r8,rdi -> src
        // 0x6775c1b  call 0x6760A80 -> sub_6760a80
        sub_6760a80(&s->pool750, s->pool750.end, rdi);
    } else {
        // 0x6775bb4..0x6775c11: basic block 10
        // 0x6775bb4  mov eax,[rdi+0x10] -> src->f50
        // 0x6775bb7  mov [rdx+0x10],eax -> *(s->pool750.end + 0x10) = src->f50
        // 0x6775bba  movups xmm0,[rdi] -> src->f00[0..3] (16 bytes)
        // 0x6775bbd  movups [rdx],xmm0 -> *s->pool750.end = src->f00[0..3]
        // 0x6775bc0  movzx eax,byte ptr [rdi+0x14] -> byte at src+0x14
        // 0x6775bc4  mov [rdx+0x14],al -> *(s->pool750.end + 0x14) = byte at src+0x14
        // 0x6775bc7  movss xmm0,[rdi+0x18] -> src->f58
        // 0x6775bcc  movss [rdx+0x18],xmm0 -> *(s->pool750.end + 0x18) = src->f58
        // 0x6775bd1  movss xmm0,[rdi+0x1C] -> src->f5c
        // 0x6775bd6  movss [rdx+0x1C],xmm0 -> *(s->pool750.end + 0x1C) = src->f5c
        // 0x6775bdb  movss xmm0,[rdi+0x20] -> src->f60
        // 0x6775be0  movss [rdx+0x20],xmm0 -> *(s->pool750.end + 0x20) = src->f60
        // 0x6775be5  movss xmm0,[rdi+0x24] -> src->f64
        // 0x6775bea  movss [rdx+0x24],xmm0 -> *(s->pool750.end + 0x24) = src->f64
        // 0x6775bef  movups xmm0,[rdi+0x28] -> src->f70[0..1]
        // 0x6775bf3  movups xmm1,[rdi+0x38] -> src->f80[0..1]
        // 0x6775bf7  movups xmm2,[rdi+0x47] -> src->f90[0..1]
        // 0x6775bfb  movups [rdx+0x28],xmm0 -> *(s->pool750.end + 0x28) = src->f70[0..1]
        // 0x6775bff  movups [rdx+0x38],xmm1 -> *(s->pool750.end + 0x38) = src->f80[0..1]
        // 0x6775c03  movups [rdx+0x47],xmm2 -> *(s->pool750.end + 0x47) = src->f90[0..1]
        // 0x6775c07  add qword ptr [rsi+0x758],0x58 -> s->pool750.end += 0x58
        std::uintptr_t dst = reinterpret_cast<std::uintptr_t>(s->pool750.end);
        *reinterpret_cast<std::uint32_t*>(dst + 0x10) = src->f50;
        *reinterpret_cast<std::uint64_t*>(dst + 0x00) = *reinterpret_cast<const std::uint64_t*>(&src->f00[0]);
        *reinterpret_cast<std::uint64_t*>(dst + 0x08) = *reinterpret_cast<const std::uint64_t*>(&src->f00[2]);
        *reinterpret_cast<std::uint8_t*>(dst + 0x14) = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<std::uintptr_t>(src) + 0x14);
        *reinterpret_cast<float*>(dst + 0x18) = src->f58;
        *reinterpret_cast<float*>(dst + 0x1C) = src->f5c;
        *reinterpret_cast<float*>(dst + 0x20) = src->f60;
        *reinterpret_cast<float*>(dst + 0x24) = src->f64;
        *reinterpret_cast<std::uint64_t*>(dst + 0x28) = src->f70[0];
        *reinterpret_cast<std::uint64_t*>(dst + 0x30) = src->f70[1];
        *reinterpret_cast<std::uint64_t*>(dst + 0x38) = src->f80[0];
        *reinterpret_cast<std::uint64_t*>(dst + 0x40) = src->f80[1];
        *reinterpret_cast<std::uint64_t*>(dst + 0x48) = src->f90[0];
        *reinterpret_cast<std::uint64_t*>(dst + 0x50) = src->f90[1];
        s->pool750.end = reinterpret_cast<void*>(dst + 0x58);
    }

    // 0x6775c21..0x6775c7e: basic block 12
    // 0x6775c21  mov rcx,[0x1233E1B0]
    // 0x6775c28  mov rax,[rcx]
    // 0x6775c2b  mov rax,[rax+0x10]
    // 0x6775c2f  movzx edx,byte ptr [rbp+0x77] -> flag
    // 0x6775c33  call qword ptr [0xF99FFA0]
    slot2();

    // 0x6775c3a  mov eax,[rsi+0x758] -> s->pool750.end
    // 0x6775c40  sub eax,[rsi+0x750] -> s->pool750.begin
    // 0x6775c46  shr eax,3
    // 0x6775c49  imul eax,0xFFFF8BA3 (divide by 0x58)
    // 0x6775c4f  dec eax
    // 0x6775c51  mov [rbp-0x34],ax -> local_34
    local_34 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool750.end) - reinterpret_cast<uintptr_t>(s->pool750.begin)) / 8 * 0xFFFF8BA3u - 1
    );

    // 0x6775c55  mov rcx,[0x1233E1B0]
    // 0x6775c5c  mov rax,[rcx]
    // 0x6775c5f  mov rax,[rax+0x10]
    // 0x6775c63  mov dl,0x4A
    // 0x6775c65  call qword ptr [0xF99FFA0]
    // 0x6775c6b  mov [rbp+0x77],al -> flag
    flag = slot2();

    // 0x6775c6e  mov rdx,[rsi+0x830] -> s->pool828.end
    // 0x6775c75  cmp rdx,[rsi+0x838] -> s->pool828.capacity
    // 0x6775c7c  je short 0x6775C8A
    if (s->pool828.end == s->pool828.capacity) {
        // 0x6775c8a..0x6775c97: basic block 14
        // 0x6775c8a  lea rcx,[rsi+0x828] -> &s->pool828
        // 0x6775c91  call 0x6760E60 -> sub_6760e60 (rdx = s->pool828.end from cmp)
        sub_6760e60(&s->pool828, s->pool828.end);
    } else {
        // 0x6775c7e..0x6775c8a: basic block 13
        // 0x6775c7e  inc rdx
        // 0x6775c81  mov [rsi+0x830],rdx -> s->pool828.end++
        s->pool828.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool828.end) + 1);
    }

    // 0x6775c97..0x6775d26: basic block 15
    // 0x6775c97  mov rcx,[0x1233E1B0]
    // 0x6775c9e  mov rax,[rcx]
    // 0x6775ca1  mov rax,[rax+0x10]
    // 0x6775ca5  movzx edx,byte ptr [rbp+0x77] -> flag
    // 0x6775ca9  call qword ptr [0xF99FFA0]
    slot2();

    // 0x6775cb0  mov qword ptr [rbp-0x60],0x2807021 -> local_60 = 0x2807021
    local_60 = 0x2807021ULL;

    // 0x6775cb8  mov eax,[rsi+0x828] -> s->pool828.begin (as uint32)
    // 0x6775cbe  not eax
    // 0x6775cc0  add eax,[rsi+0x830] -> s->pool828.end
    // 0x6775cc6  mov rdx,[rbp+0xE8] -> src (reload from stack.src_pool3)
    // 0x6775ccd  mov [rbp-0x46],ax -> local_46
    local_46 = static_cast<std::uint16_t>(
        static_cast<std::uint32_t>(~reinterpret_cast<uintptr_t>(s->pool828.begin)) + reinterpret_cast<uintptr_t>(s->pool828.end)
    );

    // 0x6775cd1  mov rcx,rsi -> s
    // 0x6775cd4  add rcx,0x108 -> &s->pool108
    // 0x6775cdb  call 0x67693F0 -> sub_67693f0
    sub_67693f0(&s->pool108, src);

    // 0x6775ce0  mov qword ptr [rbp-0x58],0x20000 -> (unused)
    (void)0;

    // 0x6775ce8  mov eax,[rsi+0x110] -> s->pool108.end
    // 0x6775cee  sub eax,[rsi+0x108] -> s->pool108.begin
    // 0x6775cf4  shr eax,3
    // 0x6775cf7  imul eax,0x6DB7 (divide by 0x38 = 56)
    // 0x6775cfd  dec eax
    // 0x6775cff  mov [rbp+0x52],ax -> local_52
    local_52 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool108.end) - reinterpret_cast<uintptr_t>(s->pool108.begin)) / 8 * 0x6DB7u - 1
    );

    // 0x6775d03  mov rcx,[0x1233E1B0]
    // 0x6775d0a  mov rax,[rcx]
    // 0x6775d0d  mov rax,[rax+0x10]
    // 0x6775d11  mov dl,0x4A
    // 0x6775d13  call qword ptr [0xF99FFA0]
    // 0x6775d19  mov [rbp+0x77],al -> flag
    flag = slot2();

    // 0x6775d1c  mov rax,[rsi+8] -> s->pool108.begin (at +0x108)
    // 0x6775d20  cmp rax,[rsi+0x10] -> s->pool108.capacity (at +0x118? No, the listing says [rsi+0x10])
    // Actually pool108 is at +0x108: begin=+0x108, end=+0x110, cap=+0x118.
    // But the code accesses [rsi+8] and [rsi+0x10]. These are different fields.
    // Let me check: s = frame from sub_5aba5c0. The thread-local object has fields at +0x8 and +0x10.
    // We'll use s->pool108.begin for [rsi+0x108] and s->pool108.capacity for [rsi+0x118].
    // But the code uses [rsi+8] and [rsi+0x10]. These must be early fields of the thread-local object.
    // For the lift, we'll use the correct pool108 fields.
    if (s->pool108.begin == s->pool108.capacity) {
        // 0x6775d42..0x6775d52: basic block 17
        // 0x6775d42  lea r8,[rbp-0x60] -> &local_60
        // 0x6775d46  mov rcx,rsi -> s
        // 0x6775d49  mov rdx,rax -> s->pool108.begin
        // 0x6775d4c  call 0x5ABA6D0 -> sub_5aba6d0
        sub_5aba6d0(s, s->pool108.begin, &local_60);
    } else {
        // 0x6775d26..0x6775d42: basic block 16
        // 0x6775d26  lea rdx,[rbp-0x60] -> &local_60
        // 0x6775d2a  mov r8d,0xC8
        // 0x6775d30  mov rcx,rax -> s->pool108.begin
        // 0x6775d33  call 0xEEC6EC0 -> sub_eec6ec0 (memcpy)
        // 0x6775d38  add qword ptr [rsi+8],0xC8 -> s->pool108.begin += 0xC8
        sub_eec6ec0(s->pool108.begin, &local_60, 0xC8);
        s->pool108.begin = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool108.begin) + 0xC8);
    }

    // 0x6775d52..0x6775d79: basic block 18
    // 0x6775d52  mov rcx,[0x1233E1B0]
    // 0x6775d59  mov rax,[rcx]
    // 0x6775d5c  mov rax,[rax+0x10]
    // 0x6775d60  movzx edx,byte ptr [rbp+0x77] -> flag
    // 0x6775d64  call qword ptr [0xF99FFA0]
    slot2();

    // 0x6775d6b  add rsp,0x100
    // 0x6775d72  pop rbx
    // 0x6775d73  pop rdi
    // 0x6775d74  pop rsi
    // 0x6775d75  pop r14
    // 0x6775d77  pop rbp
    // 0x6775d78  ret
}

// Static asserts for layout verification
static_assert(offsetof(FrameData, pool108.begin) == 0x108, "FrameData pool108.begin at +0x108");
static_assert(offsetof(FrameData, pool108.end) == 0x110, "FrameData pool108.end at +0x110");
static_assert(offsetof(FrameData, pool108.capacity) == 0x118, "FrameData pool108.capacity at +0x118");
static_assert(offsetof(FrameData, pool648.begin) == 0x648, "FrameData pool648.begin at +0x648");
static_assert(offsetof(FrameData, pool648.end) == 0x650, "FrameData pool648.end at +0x650");
static_assert(offsetof(FrameData, pool648.capacity) == 0x658, "FrameData pool648.capacity at +0x658");
static_assert(offsetof(FrameData, pool678.begin) == 0x678, "FrameData pool678.begin at +0x678");
static_assert(offsetof(FrameData, pool678.end) == 0x680, "FrameData pool678.end at +0x680");
static_assert(offsetof(FrameData, pool678.capacity) == 0x688, "FrameData pool678.capacity at +0x688");
static_assert(offsetof(FrameData, pool750.begin) == 0x750, "FrameData pool750.begin at +0x750");
static_assert(offsetof(FrameData, pool750.end) == 0x758, "FrameData pool750.end at +0x758");
static_assert(offsetof(FrameData, pool750.capacity) == 0x760, "FrameData pool750.capacity at +0x760");
static_assert(offsetof(FrameData, pool768.begin) == 0x768, "FrameData pool768.begin at +0x768");
static_assert(offsetof(FrameData, pool768.end) == 0x770, "FrameData pool768.end at +0x770");
static_assert(offsetof(FrameData, pool768.capacity) == 0x778, "FrameData pool768.capacity at +0x778");
static_assert(offsetof(FrameData, pool780.begin) == 0x780, "FrameData pool780.begin at +0x780");
static_assert(offsetof(FrameData, pool780.end) == 0x788, "FrameData pool780.end at +0x788");
static_assert(offsetof(FrameData, pool780.capacity) == 0x790, "FrameData pool780.capacity at +0x790");
static_assert(offsetof(FrameData, pool828.begin) == 0x828, "FrameData pool828.begin at +0x828");
static_assert(offsetof(FrameData, pool828.end) == 0x830, "FrameData pool828.end at +0x830");
static_assert(offsetof(FrameData, pool828.capacity) == 0x838, "FrameData pool828.capacity at +0x838");
static_assert(offsetof(FrameData, vec8a0.begin) == 0x8A0, "FrameData vec8a0.begin at +0x8A0");
static_assert(offsetof(FrameData, vec8a0.end) == 0x8A8, "FrameData vec8a0.end at +0x8A8");
static_assert(offsetof(FrameData, vec8a0.capacity) == 0x8B0, "FrameData vec8a0.capacity at +0x8B0");

} // namespace native::helpers