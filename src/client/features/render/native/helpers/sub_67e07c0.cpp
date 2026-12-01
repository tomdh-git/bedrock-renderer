// LIFT 0x67e07c0 size 0x4f6 1.26.62.01 sub_67e07c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e07c0.h"

namespace native { void* ThreadLocalObject_get(void* self); }


namespace native::helpers {

LIFT_FN(sub_67e07c0, "sub_67e07c0", 0x67e07c0, sub_67e07c0, nullptr);

// sub_e869ff0 (0xE869FF0, namespace native::d3d12): MoveStruct copy (0x78 bytes), called as
// sub_e869ff0(rbx+8, rdi+8). Declared here (not via its header) because that header redefines LIFT_FN.
namespace native::d3d12 {
    struct MoveStruct;
    extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

void sub_67e07c0(void* self, FrameData* frame, void* drawItemPool, SourceItem* src) {
    // Thread-local state node value (return of sub_5aba5c0 / ThreadLocalObject_get).
    FrameData* s = reinterpret_cast<FrameData*>(::native::ThreadLocalObject_get(self));

    // Prologue argument copies: rdi=r9 (src), rbx=r8 (drawItemPool), r14=rdx (frame).
    void* rdi = src;
    void* rbx = drawItemPool;
    // r14 = frame (already in s)

    // Frame locals (negative offsets from rbp).
    std::uint16_t local_30 = 0;
    std::uint16_t local_16 = 0;
    std::uint64_t local_58 = 0;
    std::uint8_t flag = 0;
    std::uint16_t local_48 = 0;
    std::uint16_t local_2e = 0;
    std::uint16_t local_1a = 0;
    std::uint16_t local_2c = 0;
    std::uint16_t local_3e = 0;
    std::uint16_t local_36 = 0;

    // vtable-slot-2 indirect call helper: rcx = [0x1233E1B0]->[+0x10], dl = 0x4A, result al.
    auto slot2 = []() -> std::uint8_t {
        uintptr_t iface = gameData<uintptr_t>(kRvaHeapPtr);
        void* fn = *reinterpret_cast<void**>(iface + 0x10); // [rax+0x10] where rax = [rcx]
        return reinterpret_cast<Slot2Fn>(fn)(reinterpret_cast<void*>(iface), 0x4A);
    };

    // Stack frame locals base: rbp-0x80 (stack layout mirrors the listing).
    StackFrame stk{};
    stk.cookie78 = 0xFFFFFFFFFFFFFFFEULL; // mov qword ptr [rbp+0x78], -1

    // 0x67e07c0..0x67e08dc: basic block 0
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0821  lea rcx,[rax+0x780] -> &s->pool780
    // 0x67e0828  mov rdx,r14 (src)
    // 0x67e082b  call 0x675F3B0 -> sub_675f3b0
    sub_675f3b0(&s->pool780, rdi);

    // 0x67e0830  mov eax,[rsi+0x788] -> s->pool780.end (as uint32)
    // 0x67e0836  sub eax,[rsi+0x780] -> s->pool780.begin
    // 0x67e083c  shr eax,3
    // 0x67e083f  imul eax,0xFFFF8BA3
    // 0x67e0845  dec eax
    // 0x67e0847  mov [rbp-0x30],ax -> local_30
    local_30 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool780.end) - reinterpret_cast<uintptr_t>(s->pool780.begin)) / 8 * 0xFFFF8BA3u - 1
    );

    // 0x67e084b  lea r14,[rsi+0x648] -> &s->pool648
    // 0x67e0852..0x67e0862  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e086b  mov rcx,r14 -> &s->pool648
    // 0x67e086e  mov rdx,rbx -> drawItemPool
    // 0x67e0871  call 0x675FB30 -> sub_675fb30
    sub_675fb30(&s->pool648, rbx);

    // 0x67e0877..0x67e0889  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0890  mov qword ptr [rbp-0x58],0x2001000 -> local_58 = 0x2001000
    local_58 = 0x2001000ULL;

    // 0x67e0898  mov eax,[rsi+0x650] -> s->pool648.end (as uint32)
    // 0x67e089e  sub eax,[rsi+0x648] -> s->pool648.begin
    // 0x67e08a4  shr eax,3
    // 0x67e08a7  imul eax,0xFFFF8E39
    // 0x67e08ad  dec eax
    // 0x67e08af  mov [rbp-0x16],ax -> local_16
    local_16 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool648.end) - reinterpret_cast<uintptr_t>(s->pool648.begin)) / 8 * 0xFFFF8E39u - 1
    );

    // 0x67e08b3..0x67e08c3  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e08cc..0x67e08da: if s->vec8a0.end == s->vec8a0.capacity goto L_0x67e08ec
    if (s->vec8a0.end == s->vec8a0.capacity) {
        // 0x67e08ec..0x67e08fc: basic block 2
        // 0x67e08ec  lea rcx,[rsi+0x8A0] -> &s->vec8a0
        // 0x67e08f3  mov r8,rdi -> src
        // 0x67e08f6  call 0x1EF6F90 -> sub_1ef6f90
        sub_1ef6f90(&s->vec8a0, rdi);
    } else {
        // 0x67e08dc..0x67e08ea: basic block 1
        // 0x67e08dc  movzx eax,word ptr [rdi] -> src->tag (uint16 at +0x00)
        // 0x67e08df  mov [rdx],ax -> *s->vec8a0.end = src->tag
        // 0x67e08e2  add qword ptr [rsi+0x8A8],2 -> s->vec8a0.end += 2
        *reinterpret_cast<std::uint16_t*>(s->vec8a0.end) = src->tag;
        s->vec8a0.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->vec8a0.end) + 2);
    }

    // 0x67e08fc..0x67e0915: basic block 3
    // 0x67e08fc..0x67e090e  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0915  mov rdi,[rbp+0xD0] -> src (reload from stack.src_pool0)
    rdi = reinterpret_cast<SourceItem*>(stk.src_pool0);

    // 0x67e091c  mov eax,[rsi+0x8A8] -> s->vec8a0.end
    // 0x67e0922  sub eax,[rsi+0x8A0] -> s->vec8a0.begin
    // 0x67e0928  shr eax,1
    // 0x67e092a  dec eax
    // 0x67e092c  mov [rbp-0x48],ax -> local_48
    local_48 = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->vec8a0.end) - reinterpret_cast<uintptr_t>(s->vec8a0.begin)) / 2 - 1
    );

    // 0x67e0930..0x67e0940  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0949  mov rbx,[rsi+0x770] -> s->pool768.end
    // 0x67e0950  cmp rbx,[rsi+0x778] -> s->pool768.capacity
    // 0x67e0957  je short 0x67E0993
    if (s->pool768.end == s->pool768.capacity) {
        // 0x67e0993..0x67e09a6: basic block 5
        // 0x67e0993  lea rcx,[rsi+0x768] -> &s->pool768
        // 0x67e099a  mov rdx,rbx -> s->pool768.end
        // 0x67e099d  mov r8,rdi -> src
        // 0x67e09a0  call 0x6760710 -> sub_6760710
        sub_6760710(&s->pool768, s->pool768.end, rdi);
    } else {
        // 0x67e0959..0x67e0991: basic block 4
        // 0x67e0959  mov rax,[rdi] -> src->f00[0] (first qword)
        // 0x67e095c  mov [rbx],rax -> *s->pool768.end = src->f00[0]
        // 0x67e095f  lea rcx,[rbx+8] -> s->pool768.end + 8
        // 0x67e0963  lea rdx,[rdi+8] -> src + 8
        // 0x67e0967  call 0xE869FF0 -> sub_e869ff0
        native::d3d12::sub_e869ff0(
            reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<uintptr_t>(s->pool768.end) + 8),
            reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<uintptr_t>(rdi) + 8)
        );
        // 0x67e096d  mov rax,[rdi+0x80] -> src->f80[0]
        // 0x67e0974  mov [rbx+0x80],rax -> *(s->pool768.end + 0x80) = src->f80[0]
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<uintptr_t>(s->pool768.end) + 0x80) = src->f80[0];
        // 0x67e097b  mov qword ptr [rdi+0x80],0 -> src->f80[0] = 0
        src->f80[0] = 0;
        // 0x67e0986  add qword ptr [rsi+0x770],0x88 -> s->pool768.end += 0x88
        s->pool768.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool768.end) + 0x88);
    }

    // 0x67e09a6..0x67e09be: basic block 6
    // 0x67e09a6..0x67e09b8  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e09bf  mov qword ptr [rbp-0x58],0x2003001 -> local_58 = 0x2003001
    local_58 = 0x2003001ULL;

    // 0x67e09c7  mov eax,[rsi+0x770] -> s->pool768.end
    // 0x67e09cd  sub eax,[rsi+0x768] -> s->pool768.begin
    // 0x67e09d3  mov rdi,[rbp+0xD8] -> src (reload from stack.src_pool1)
    rdi = reinterpret_cast<SourceItem*>(stk.src_pool1);
    // 0x67e09da  shr eax,3
    // 0x67e09dd  imul eax,0xFFFFF0F1
    // 0x67e09e3  dec eax
    // 0x67e09e5  mov [rbp-0x2E],ax -> local_2e
    local_2e = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool768.end) - reinterpret_cast<uintptr_t>(s->pool768.begin)) / 8 * 0xFFFFF0F1u - 1
    );

    // 0x67e09e9..0x67e09f9  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0a02  mov rdx,[rsi+0x680] -> s->pool678.end
    // 0x67e0a09  cmp rdx,[rsi+0x688] -> s->pool678.capacity
    // 0x67e0a10  je short 0x67E0A38
    if (s->pool678.end == s->pool678.capacity) {
        // 0x67e0a38..0x67e0a48: basic block 8
        // 0x67e0a38  lea rcx,[rsi+0x678] -> &s->pool678
        // 0x67e0a3f  mov r8,rdi -> src
        // 0x67e0a42  call 0x1770A70 -> sub_1770a70
        sub_1770a70(&s->pool678, rdi);
    } else {
        // 0x67e0a12..0x67e0a36: basic block 7
        // 0x67e0a12  movss xmm0,[rdi] -> src->f00[0]
        // 0x67e0a16  movss [rdx],xmm0 -> *s->pool678.end = src->f00[0]
        // 0x67e0a1a  movss xmm0,[rdi+4] -> src->f00[1]
        // 0x67e0a1f  movss [rdx+4],xmm0 -> *(s->pool678.end + 4) = src->f00[1]
        // 0x67e0a24  movss xmm0,[rdi+8] -> src->f00[2]
        // 0x67e0a29  movss [rdx+8],xmm0 -> *(s->pool678.end + 8) = src->f00[2]
        // 0x67e0a2e  add qword ptr [rsi+0x680],0xC -> s->pool678.end += 0xC
        *reinterpret_cast<float*>(s->pool678.end) = src->f00[0];
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(s->pool678.end) + 4) = src->f00[1];
        *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(s->pool678.end) + 8) = src->f00[2];
        s->pool678.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool678.end) + 0xC);
    }

    // 0x67e0a48..0x67e0a61: basic block 9
    // 0x67e0a48..0x67e0a5a  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0a61  mov eax,[rsi+0x680] -> s->pool678.end
    // 0x67e0a67  sub eax,[rsi+0x678] -> s->pool678.begin
    // 0x67e0a6d  mov rdi,[rbp+0xE0] -> src (reload from stack.src_pool2)
    rdi = reinterpret_cast<SourceItem*>(stk.src_pool2);
    // 0x67e0a74  shr eax,2
    // 0x67e0a77  imul eax,0xFFFFAAAB
    // 0x67e0a7d  dec eax
    // 0x67e0a7f  mov [rbp-0x1A],ax -> local_1a
    local_1a = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool678.end) - reinterpret_cast<uintptr_t>(s->pool678.begin)) / 4 * 0xFFFFAAAB - 1
    );

    // 0x67e0a83..0x67e0a93  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0a9c  mov rdx,[rsi+0x758] -> s->pool750.end
    // 0x67e0aa3  cmp rdx,[rsi+0x760] -> s->pool750.capacity
    // 0x67e0aaa  je short 0x67E0B09
    if (s->pool750.end == s->pool750.capacity) {
        // 0x67e0b09..0x67e0b19: basic block 11
        // 0x67e0b09  lea rcx,[rsi+0x750] -> &s->pool750
        // 0x67e0b10  mov r8,rdi -> src
        // 0x67e0b13  call 0x6760A80 -> sub_6760a80
        sub_6760a80(&s->pool750, s->pool750.end, rdi);
    } else {
        // 0x67e0aac..0x67e0b07: basic block 10
        // 0x67e0aac  mov eax,[rdi+0x10] -> src->f50
        // 0x67e0aaf  mov [rdx+0x10],eax -> *(s->pool750.end + 0x10) = src->f50
        // 0x67e0ab2  movups xmm0,[rdi] -> src->f00[0..3] (16 bytes)
        // 0x67e0ab5  movups [rdx],xmm0 -> *s->pool750.end = src->f00[0..3]
        // 0x67e0ab8  movzx eax,byte ptr [rdi+0x14] -> byte at src+0x14
        // 0x67e0abc  mov [rdx+0x14],al -> *(s->pool750.end + 0x14) = byte at src+0x14
        // 0x67e0abf  movss xmm0,[rdi+0x18] -> src->f58
        // 0x67e0ac4  movss [rdx+0x18],xmm0 -> *(s->pool750.end + 0x18) = src->f58
        // 0x67e0ac9  movss xmm0,[rdi+0x1C] -> src->f5c
        // 0x67e0ace  movss [rdx+0x1C],xmm0 -> *(s->pool750.end + 0x1C) = src->f5c
        // 0x67e0ad3  movss xmm0,[rdi+0x20] -> src->f60
        // 0x67e0ad8  movss [rdx+0x20],xmm0 -> *(s->pool750.end + 0x20) = src->f60
        // 0x67e0add  movss xmm0,[rdi+0x24] -> src->f64
        // 0x67e0ae2  movss [rdx+0x24],xmm0 -> *(s->pool750.end + 0x24) = src->f64
        // 0x67e0ae7  movups xmm0,[rdi+0x28] -> src->f70[0..1]
        // 0x67e0aeb  movups xmm1,[rdi+0x38] -> src->f80[0..1]
        // 0x67e0aef  movups xmm2,[rdi+0x47] -> src->f90[0..1]
        // 0x67e0af3  movups [rdx+0x28],xmm0 -> *(s->pool750.end + 0x28) = src->f70[0..1]
        // 0x67e0af7  movups [rdx+0x38],xmm1 -> *(s->pool750.end + 0x38) = src->f80[0..1]
        // 0x67e0afb  movups [rdx+0x47],xmm2 -> *(s->pool750.end + 0x47) = src->f90[0..1]
        // 0x67e0aff  add qword ptr [rsi+0x758],0x58 -> s->pool750.end += 0x58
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

    // 0x67e0b19..0x67e0b32: basic block 12
    // 0x67e0b19..0x67e0b2b  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0b32  mov qword ptr [rbp-0x58],0x2807001 -> local_58 = 0x2807001
    local_58 = 0x2807001ULL;

    // 0x67e0b3a  mov eax,[rsi+0x758] -> s->pool750.end
    // 0x67e0b40  sub eax,[rsi+0x750] -> s->pool750.begin
    // 0x67e0b46  shr eax,3
    // 0x67e0b49  imul eax,0xFFFF8BA3
    // 0x67e0b4f  dec eax
    // 0x67e0b51  mov [rbp-0x2C],ax -> local_2c
    local_2c = static_cast<std::uint16_t>(
        (reinterpret_cast<uintptr_t>(s->pool750.end) - reinterpret_cast<uintptr_t>(s->pool750.begin)) / 8 * 0xFFFF8BA3u - 1
    );

    // 0x67e0b55..0x67e0b65  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0b6e  mov rdx,[rsi+0x830] -> s->pool828.end
    // 0x67e0b75  cmp rdx,[rsi+0x838] -> s->pool828.capacity
    // 0x67e0b7c  je short 0x67E0B8A
    if (s->pool828.end == s->pool828.capacity) {
        // 0x67e0b8a..0x67e0b97: basic block 14
        // 0x67e0b8a  lea rcx,[rsi+0x828] -> &s->pool828
        // 0x67e0b91  call 0x6760E60 -> sub_6760e60 (rdx = s->pool828.end from cmp)
        sub_6760e60(&s->pool828, s->pool828.end);
    } else {
        // 0x67e0b7e..0x67e0b88: basic block 13
        // 0x67e0b7e  inc rdx
        // 0x67e0b81  mov [rsi+0x830],rdx -> s->pool828.end++
        s->pool828.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool828.end) + 1);
    }

    // 0x67e0b97..0x67e0bb0: basic block 15
    // 0x67e0b97..0x67e0ba9  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0bb0  mov eax,[rsi+0x828] -> s->pool828.begin (as uint32)
    // 0x67e0bb6  not eax
    // 0x67e0bb8  add eax,[rsi+0x830] -> s->pool828.end
    // 0x67e0bbe  mov [rbp-0x3E],ax -> local_3e
    local_3e = static_cast<std::uint16_t>(
        static_cast<std::uint32_t>(~reinterpret_cast<uintptr_t>(s->pool828.begin)) + reinterpret_cast<uintptr_t>(s->pool828.end)
    );

    // 0x67e0bc2..0x67e0bd2  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0bdb  mov rdx,[rsi+0x2C0] -> s->pool828.end
    // 0x67e0be2  cmp rdx,[rsi+0x2C8] -> s->pool828.capacity
    // 0x67e0be9  je short 0x67E0BF7
    if (s->pool828.end == s->pool828.capacity) {
        // 0x67e0bf7..0x67e0c07: basic block 17
        // 0x67e0bf7  mov rcx,rsi -> s
        // 0x67e0bfa  add rcx,0x2B8 -> &s->pool828 (pool828 at +0x828 == s+0x2B8 within value)
        // 0x67e0c01  call 0x6760E60 -> sub_6760e60
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s) + 0x2B8), reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s) + 0x2B8));
    } else {
        // 0x67e0beb..0x67e0bf5: basic block 16
        // 0x67e0beb  inc rdx
        // 0x67e0bee  mov [rsi+0x2C0],rdx -> s->pool828.end++
        s->pool828.end = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool828.end) + 1);
    }

    // 0x67e0c07..0x67e0c20: basic block 18
    // 0x67e0c07..0x67e0c19  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0c20  mov rax,0x8000000002807021 -> local_58 = 0x8000000002807021
    local_58 = 0x8000000002807021ULL;

    // 0x67e0c2e  mov eax,[rsi+0x2B8] -> s->pool828.begin (as uint32)
    // 0x67e0c34  not eax
    // 0x67e0c36  add eax,[rsi+0x2C0] -> s->pool828.end
    // 0x67e0c3c  mov [rbp+0x36],ax -> local_36
    local_36 = static_cast<std::uint16_t>(
        static_cast<std::uint32_t>(~reinterpret_cast<uintptr_t>(s->pool828.begin)) + reinterpret_cast<uintptr_t>(s->pool828.end)
    );

    // 0x67e0c40..0x67e0c50  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;

    // 0x67e0c59  mov rax,[rsi+8] -> s->pool828.begin (at +8 within value)
    // 0x67e0c5d  cmp rax,[rsi+0x10] -> s->pool828.capacity (at +0x10 within value)
    // 0x67e0c61  je short 0x67E0C7F
    if (reinterpret_cast<uintptr_t>(s->pool828.begin) == reinterpret_cast<uintptr_t>(s->pool828.capacity)) {
        // 0x67e0c7f..0x67e0c8f: basic block 20
        // 0x67e0c7f  lea r8,[rbp-0x58] -> &local_58
        // 0x67e0c83  mov rcx,rsi -> s
        // 0x67e0c86  mov rdx,rax -> s->pool828.begin
        // 0x67e0c89  call 0x5ABA6D0 -> sub_5aba6d0
        sub_5aba6d0(s, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool828.begin)), &local_58);
    } else {
        // 0x67e0c63..0x67e0c7d: basic block 19
        // 0x67e0c63  lea rdx,[rbp-0x58] -> &local_58
        // 0x67e0c67  mov r8d,0xC8
        // 0x67e0c6d  mov rcx,rax -> s->pool828.begin
        // 0x67e0c70  call 0xEEC6EC0 -> sub_eec6ec0 (memcpy)
        // 0x67e0c75  add qword ptr [rsi+8],0xC8 -> s->pool828.begin += 0xC8
        sub_eec6ec0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool828.begin)), &local_58, 0xC8);
        s->pool828.begin = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(s->pool828.begin) + 0xC8);
    }

    // 0x67e0c8f..0x67e0cb6: basic block 21
    // 0x67e0c8f..0x67e0ca1  slot2() -> flag
    flag = slot2();
    stk.flag77 = flag;
}

static_assert(offsetof(FrameData, pool108) == 0x108, "FrameData pool108 at +0x108");
static_assert(offsetof(FrameData, pool648.begin) == 0x648, "FrameData pool648.begin at +0x648");
static_assert(sizeof(StackFrame) >= 0xF0, "StackFrame sizeof lower bound");

} // namespace native::helpers
