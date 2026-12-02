// LIFT 0x568cb30 size 0x90 1.26.62.01 sub_568cb30
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568cb30.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_568cb30, "sub_568cb30", 0x568cb30, sub_568cb30, nullptr);

// Verbatim call instructions from the disassembly of [0x568cb30, 0x568cbc0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568cb58  call 0x568C4E0
0x568cb9a  call 0xE935700
0x568cbb9  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x568cb30, 0x568cbc0) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(sub_568cb30_results, status) == 0x30, "sub_0x568cb30 layout static_assert in cpp");

uintptr_t sub_568cb30(void* self, const void* input) {
    // 0x568cb30..0x568cb64: basic block 0
    // 0x568cb30  push rbp
    // 0x568cb31  sub rsp,0x70
    // 0x568cb35  lea rbp,[rsp+0x70]
    // 0x568cb3a  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x568cb42  mov r8,[rdx]
    // 0x568cb45  movups xmm0,[rdx]
    // 0x568cb48  movaps [rbp-0x40],xmm0
    // 0x568cb4c  mov byte ptr [rbp-0x10],2
    // 0x568cb50  mov rdx,[rcx+0x58]
    // 0x568cb54  lea r9,[rbp-0x40]
    // 0x568cb58  call 0x568C4E0
    // 0x568cb5d  nop
    // 0x568cb5e  cmp byte ptr [rbp-0x10],6
    // 0x568cb62  jne short 0x568CBA0
    // -> if status != 6 goto L_0x568cba0 (return)
    // -> if status == 6 goto L_0x568cb64
    const auto* ctx = static_cast<const sub_568cb30_rcx*>(self);
    const auto* in = static_cast<const sub_568cb30_rdx*>(input);

    sub_568cb30_results results{};
    results.status = 2;                    // mov byte ptr [rbp-0x10],2

    // mov rdx,[rcx+0x58] / call sub_568c4e0(rcx, rdx, r8, r9)
    // rcx=self, rdx=contextPtr, r8=in->data[0], r9=&results
    sub_568c4e0(reinterpret_cast<std::uint64_t>(self), ctx->contextPtr, in->data[0], &results);

    const std::uint64_t frame_ptr = results.ptr;
    const std::uint64_t frame_len = results.len;
    std::uint64_t new_len = 0;

    if (results.status != 6) {
        goto L_0x568cba0;
    }

    // 0x568cb64..0x568cb6e: basic block 1
    // 0x568cb64  mov rax,[rbp-0x20]
    // 0x568cb68  cmp rax,0x10
    // 0x568cb6c  jb short 0x568CBA0
    // -> if len <u 0x10 goto L_0x568cba0 (return)
    // -> if len >=u 0x10 goto L_0x568cb6e
    if (frame_len < 0x10) {
        goto L_0x568cba0;
    }

    // 0x568cb6e..0x568cb7f: basic block 2
    // 0x568cb6e  mov rcx,[rbp-0x38]
    // 0x568cb72  lea rdx,[rax+1]
    // 0x568cb76  cmp rdx,0x1000
    // 0x568cb7d  jb short 0x568CB9A
    // -> if new_len <u 0x1000 goto L_0x568cb9a (call memcpy)
    // -> if new_len >=u 0x1000 goto L_0x568cb7f
    new_len = frame_len + 1;
    if (new_len < 0x1000) {
        // 0x568cb9a..0x568cba0: basic block 5
        // 0x568cb9a  call 0xE935700
        // 0x568cb9f  nop
        // -> if fallthrough goto L_0x568cba0
        sub_e935700(reinterpret_cast<void*>(frame_ptr), nullptr, new_len, 0);
        goto L_0x568cba0;
    }

    // 0x568cb7f..0x568cb90: basic block 3
    // 0x568cb7f  mov r8,[rcx-8]
    // 0x568cb83  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x568cb87  sub rcx,r8
    // 0x568cb8a  cmp rcx,0x20
    // 0x568cb8e  jae short 0x568CBA6
    // -> if alloc_size >=u 0x20 goto L_0x568cba6 (error path)
    // -> if alloc_size <u 0x20 goto L_0x568cb90
    {
        const std::uint64_t alloc_hdr = *reinterpret_cast<const std::uint64_t*>(frame_ptr - 8);
        const std::uint64_t alloc_base = frame_ptr - 8;
        const std::uint64_t alloc_size = alloc_base - alloc_hdr;
        if (alloc_size >= 0x20) {
            // 0x568cba6..0x568cbc0: basic block 7 (error path)
            // 0x568cba6  mov qword ptr [rsp+0x20],0
            // 0x568cbaf  xor ecx,ecx
            // 0x568cbb1  xor edx,edx
            // 0x568cbb3  xor r8d,r8d
            // 0x568cbb6  xor r9d,r9d
            // 0x568cbb9  call qword ptr [0xF9A8C78]
            // 0x568cbbf  int3
            auto fn = native::gameData<DataSlotFn>(0xF9A8C78);
            fn(0, 0, 0, 0);
            __debugbreak();  // int3
            return 0;  // unreachable
        }
        // 0x568cb90..0x568cb9a: basic block 4
        // 0x568cb90  add rax,0x28
        // 0x568cb94  mov rdx,rax
        // 0x568cb97  mov rcx,r8
        // -> if fallthrough goto L_0x568cb9a
        new_len += 0x28;
        sub_e935700(reinterpret_cast<void*>(alloc_hdr), nullptr, new_len, 0);
        goto L_0x568cba0;
    }

    // 0x568cba0..0x568cba6: basic block 6
    // 0x568cba0  add rsp,0x70
    // 0x568cba4  pop rbp
    // 0x568cba5  ret
    // -> (fall-through / ret / end)
L_0x568cba0:
    return 0;
}

} // namespace native::helpers