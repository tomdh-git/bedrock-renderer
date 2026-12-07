// LIFT 0xbc81930 size 0xd7 1.26.62.01 sub_bc81930
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc81930.h"
#include "client/features/render/native/helpers/sub_bc81a40.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::helpers {

static_assert(sizeof(sub_bc81930_local) >= 0x41, "sub_bc81930 local size lower bound");

// Verbatim call instructions from the disassembly of [0xbc81930, 0xbc81a07) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc819a1  call 0xBC81A40
0xbc819de  call 0xE935700
0xbc81a00  call qword ptr [0xF9A8C78]
#endif

void sub_bc81930(void* a1, void* a2, void* a3, void* a4,
                 std::uint64_t a5, std::uint64_t a6, std::uint64_t a7,
                 std::uint64_t a8, std::uint64_t a9) {
    sub_bc81930_local local;

    // 0xbc81930..0xbc819a7: prologue, identity matrix + flag at local, call setup
    // 0xbc81957  mov dword ptr [rbp-0x30],0x3F800000
    // 0xbc81961  movups [rbp-0x2C],xmm2
    // 0xbc81965  mov dword ptr [rbp-0x1C],0x3F800000
    // 0xbc8196c  movups [rbp-0x18],xmm2
    // 0xbc81970  mov dword ptr [rbp-8],0x3F800000
    // 0xbc81977  movups [rbp-4],xmm2
    // 0xbc8197b  mov dword ptr [rbp+0xC],0x3F800000
    // 0xbc81982  mov byte ptr [rbp+0x10],0
    std::memset(local.u.matrix, 0, sizeof(local.u.matrix));
    local.u.matrix[0] = 1.0f;   // [rbp-0x30]
    local.u.matrix[5] = 1.0f;   // [rbp-0x1C]
    local.u.matrix[10] = 1.0f;  // [rbp-8]
    local.u.matrix[15] = 1.0f;  // [rbp+0xC]
    local.isVector = 0;         // [rbp+0x10]

    // 0xbc81948  mov rax,r8
    // 0xbc8194b  mov r8,[rbp+0x60]
    // 0xbc8194f  movaps xmm0,[rbp+0x50]
    // 0xbc81953  movups xmm1,[rbp+0x68]
    // 0xbc81986  movups [rsp+0x40],xmm1
    // 0xbc8198b  movups [rsp+0x30],xmm0
    // 0xbc81990  mov [rsp+0x28],r9
    // 0xbc81995  mov [rsp+0x20],r8
    // 0xbc8199a  lea r8,[rbp-0x30]
    // 0xbc8199e  mov r9,rax
    // 0xbc819a1  call 0xBC81A40
    using BuilderFn = void (*)(void*, void*, void*, void*, std::uint64_t,
                               std::uint64_t, std::uint64_t, std::uint64_t,
                               std::uint64_t, std::uint64_t);
    reinterpret_cast<BuilderFn>(&sub_bc81a40)(
        a1, a2, &local, a3, a7, reinterpret_cast<std::uint64_t>(a4),
        a5, a6, a8, a9);
    // 0xbc819a6  nop

    // 0xbc819a7..0xbc819e4: flag test and vector teardown
    // 0xbc819a7  cmp byte ptr [rbp+0x10],1
    // 0xbc819ab  jne short 0xBC819E4
    if (local.isVector == 1) {
        // 0xbc819ad  mov rcx,[rbp-0x30]
        // 0xbc819b1  test rcx,rcx
        // 0xbc819b4  je short 0xBC819E4
        void* begin = local.u.vec.begin;
        if (begin != nullptr) {
            // 0xbc819b6  mov rdx,[rbp-0x20]
            // 0xbc819ba  sub rdx,rcx
            // 0xbc819bd  cmp rdx,0x1000
            // 0xbc819c4  jb short 0xBC819DE
            std::uint64_t size =
                reinterpret_cast<std::uint64_t>(local.u.vec.end) -
                reinterpret_cast<std::uint64_t>(begin);
            using FreeFn = void (*)(void*, std::uint64_t);
            if (size < 0x1000) {
                // 0xbc819de  call 0xE935700
                reinterpret_cast<FreeFn>(&sub_e935700)(begin, size);
            } else {
                // 0xbc819c6  mov rax,[rcx-8]
                std::uint64_t header = 0;
                std::memcpy(&header, static_cast<std::uint8_t*>(begin) - 8,
                            sizeof(header));
                // 0xbc819ca  add rcx,0xFFFFFFFFFFFFFFF8
                // 0xbc819ce  sub rcx,rax
                // 0xbc819d1  cmp rcx,0x20
                // 0xbc819d5  jae short 0xBC819ED
                std::uint64_t base =
                    (reinterpret_cast<std::uint64_t>(begin) - 8) - header;
                if (base < 0x20) {
                    // 0xbc819d7  or rdx,0x27
                    // 0xbc819db  mov rcx,rax
                    // 0xbc819de  call 0xE935700
                    reinterpret_cast<FreeFn>(&sub_e935700)(
                        reinterpret_cast<void*>(header), size | 0x27);
                } else {
                    // 0xbc819ed..0xbc81a07: invalid-parameter path
                    // 0xbc819ed  mov qword ptr [rsp+0x20],0
                    // 0xbc819f6  xor ecx,ecx
                    // 0xbc819f8  xor edx,edx
                    // 0xbc819fa  xor r8d,r8d
                    // 0xbc819fd  xor r9d,r9d
                    // 0xbc81a00  call qword ptr [0xF9A8C78]
                    // 0xbc81a06  int3
                    using ErrorFn = void (*)(std::uint64_t, std::uint64_t,
                                             std::uint64_t, std::uint64_t,
                                             std::uint64_t);
                    native::gameData<ErrorFn>(0xF9A8C78)(0, 0, 0, 0, 0);
                    return;
                }
            }
        }
    }
    // 0xbc819e4  add rsp,0xA0
    // 0xbc819eb  pop rbp
    // 0xbc819ec  ret
    // 0xbc819e3  nop
}

LIFT_FN(sub_bc81930, "sub_bc81930", 0xbc81930, sub_bc81930, nullptr);

} // namespace native::helpers
