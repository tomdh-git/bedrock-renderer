// LIFT 0xc28f380 size 0xf5 1.26.62.01 sub_c28f380
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c28f380.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

// Layout assertions for liftcheck (also in header)
static_assert(offsetof(sub_c28f380_stackframe, param_struct_ptr_40) == 0x00, "stackframe param_struct_ptr_40 offset");
static_assert(offsetof(sub_c28f380_stackframe, param_struct_ptr_30) == 0x10, "stackframe param_struct_ptr_30 offset");
static_assert(offsetof(sub_c28f380_stackframe, sso_buffer) == 0x18, "stackframe sso_buffer offset");
static_assert(offsetof(sub_c28f380_stackframe, heap_ptr_or_zero) == 0x28, "stackframe heap_ptr_or_zero offset");
static_assert(offsetof(sub_c28f380_stackframe, capacity_or_size) == 0x30, "stackframe capacity_or_size offset");
static_assert(offsetof(sub_c28f380_stackframe, arg3_save) == 0x38, "stackframe arg3_save offset");
static_assert(offsetof(sub_c28f380_stackframe, byte_03) == 0x3D, "stackframe byte_03 offset");
static_assert(offsetof(sub_c28f380_stackframe, cookie) == 0x40, "stackframe cookie offset");
static_assert(offsetof(sub_c28f380_string_obj, buffer) == 0x00, "string_obj buffer offset");
static_assert(offsetof(sub_c28f380_string_obj, heap_ptr) == 0x10, "string_obj heap_ptr offset");
static_assert(offsetof(sub_c28f380_string_obj, size) == 0x18, "string_obj size offset");
static_assert(offsetof(sub_c28f380_string_obj, capacity) == 0x20, "string_obj capacity offset");
static_assert(offsetof(sub_c28f380_crash_slot, slot20) == 0x20, "crash_slot slot20 offset");

LIFT_FN(sub_c28f380, "sub_c28f380", 0xc28f380, sub_c28f380, nullptr);

// Verbatim call instructions from the disassembly of [0xc28f380, 0xc28f475) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xc28f3f7  call 0x9D6D0
0xc28f40e  call 0xC28F220
0xc28f44a  call 0xE935700
0xc28f46e  call qword ptr [0xF9A8C78]
#endif

void* sub_c28f380(void* self, void* arg2, std::uint32_t arg3) {
    // Stack frame layout matching the assembly exactly
    sub_c28f380_stackframe frame{};
    sub_c28f380_string_obj& str = *reinterpret_cast<sub_c28f380_string_obj*>(frame.sso_buffer);
    std::uint64_t rsi = reinterpret_cast<std::uint64_t>(self);
    std::uint64_t rdi = reinterpret_cast<std::uint64_t>(arg2);
    std::uint32_t ebx = arg3;

    // Variables used across basic blocks (declared upfront to avoid C2362)
    std::uint64_t rax = 0;
    std::uint64_t rdx = 0;
    std::uint64_t rcx = 0;
    std::uint64_t r8 = 0;

    // 0xc28f380..0xc28f41e: basic block 0
    // 0xc28f380  push rbp
    // 0xc28f381  push rsi
    // 0xc28f382  push rdi
    // 0xc28f383  push rbx
    // 0xc28f384  sub rsp,0x78
    // 0xc28f388  lea rbp,[rsp+0x70]
    // 0xc28f38d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    frame.cookie = 0xFFFFFFFFFFFFFFFE;
    // 0xc28f395  mov ebx,r8d
    // 0xc28f398  mov rdi,rdx
    // 0xc28f39b  mov rsi,rcx
    // 0xc28f39e  mov dword ptr [rbp-0x35],0
    // (in overlap padding region, not separately modeled)
    // 0xc28f3a5  mov dword ptr [rbp-0x38],0
    // (in overlap padding region, not separately modeled)
    // 0xc28f3ac  mov rax,0x100000001
    // 0xc28f3b6  mov [rbp-0x30],rax
    frame.param_struct_ptr_30 = 0x100000001;
    // 0xc28f3ba  lea rcx,[rbp-0x28]
    // 0xc28f3be  xorps xmm0,xmm0
    // 0xc28f3c1  movups [rbp-0x28],xmm0
    __stosb(str.buffer, 0, 16);
    // 0xc28f3c5  mov qword ptr [rbp-0x18],0
    str.heap_ptr = 0;
    // 0xc28f3cd  mov qword ptr [rbp-0x10],0xF
    frame.capacity_or_size = 0xF;
    // 0xc28f3d5  mov dword ptr [rbp-8],0
    frame.arg3_save = 0;
    // 0xc28f3dc  mov byte ptr [rbp-3],0
    frame.byte_03 = 0;
    // 0xc28f3e0  mov [rbp-0x40],rax
    frame.param_struct_ptr_40 = 0x100000001;
    // 0xc28f3e4  mov dword ptr [rbp-0x38],0x1C
    // (in overlap padding region, not separately modeled)
    // 0xc28f3eb  lea r9,[0xF7CE003]                            ; "Missing Texture 2D"
    // 0xc28f3f2  mov edx,0x12
    // 0xc28f3f7  call 0x9D6D0                                  ; -> sub_9d6d0
    sub_9d6d0(str.buffer, 0x12, native::gameData<const char*>(0xF7CE003));
    // 0xc28f3fc  nop
    // 0xc28f3fd  mov [rbp-8],ebx
    frame.arg3_save = ebx;
    // 0xc28f400  mov byte ptr [rbp-0x33],0
    // (in overlap padding region, not separately modeled)
    // 0xc28f404  lea r8,[rbp-0x40]
    // 0xc28f408  mov rcx,rsi
    // 0xc28f40b  mov rdx,rdi
    // 0xc28f40e  call 0xC28F220                                ; -> sub_c28f220
    sub_c28f220(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rdi), &frame.param_struct_ptr_40);
    // 0xc28f413  nop
    // 0xc28f414  mov rax,[rbp-0x10]
    rax = frame.capacity_or_size;
    // 0xc28f418  cmp rax,0x10
    // 0xc28f41c  jb short 0xC28F44F                            ; -> if rax < 0x10 goto L_0xc28f44f
    if (rax < 0x10) {
        goto L_0xc28f44f;
    }

    // 0xc28f41e..0xc28f42f: basic block 1
    // 0xc28f41e  mov rcx,[rbp-0x28]
    // 0xc28f422  lea rdx,[rax+1]
    // 0xc28f426  cmp rdx,0x1000
    // 0xc28f42d  jb short 0xC28F44A                            ; -> if rdx < 0x1000 goto L_0xc28f44a
    str.capacity = *reinterpret_cast<std::uint64_t*>(str.buffer);  // rcx = [rbp-0x28] (heap pointer for large strings)
    rdx = rax + 1;
    if (rdx < 0x1000) {
        goto L_0xc28f44a;
    }

    // 0xc28f42f..0xc28f440: basic block 2
    // 0xc28f42f  mov r8,[rcx-8]
    // 0xc28f433  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc28f437  sub rcx,r8
    // 0xc28f43a  cmp rcx,0x20
    // 0xc28f43e  jae short 0xC28F45B                           ; -> if rcx >= 0x20 goto L_0xc28f45b
    r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(str.capacity) - 8);
    rcx = str.capacity - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        goto L_0xc28f45b;
    }

    // 0xc28f440..0xc28f44a: basic block 3
    // 0xc28f440  add rax,0x28
    // 0xc28f444  mov rdx,rax
    // 0xc28f447  mov rcx,r8
    // -> fallthrough to L_0xc28f44a
    rax += 0x28;
    rdx = rax;
    rcx = r8;

    // 0xc28f44a..0xc28f44f: basic block 4
    // 0xc28f44a  call 0xE935700                                ; -> sub_e935700
    // -> fallthrough to L_0xc28f44f
L_0xc28f44a:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

L_0xc28f44f:
    // 0xc28f44f..0xc28f45b: basic block 5
    // 0xc28f44f  mov rax,rsi
    // 0xc28f452  add rsp,0x78
    // 0xc28f456  pop rbx
    // 0xc28f457  pop rdi
    // 0xc28f458  pop rsi
    // 0xc28f459  pop rbp
    // 0xc28f45a  ret
    // -> (return)
    return reinterpret_cast<void*>(rsi);

L_0xc28f45b:
    // 0xc28f45b..0xc28f475: basic block 6
    // 0xc28f45b  mov qword ptr [rsp+0x20],0
    // 0xc28f464  xor ecx,ecx
    // 0xc28f466  xor edx,edx
    // 0xc28f468  xor r8d,r8d
    // 0xc28f46b  xor r9d,r9d
    // 0xc28f46e  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
    // 0xc28f474  int3
    // -> (noreturn)
    {
        sub_c28f380_crash_slot crash_slot{};
        crash_slot.slot20 = 0;
        using crash_fn_t = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        reinterpret_cast<crash_fn_t>(native::gameData<std::uint64_t>(0xF9A8C78))(0, 0, 0, 0, 0);
        __debugbreak();  // int3 -- unreachable
    }
}

} // namespace native::helpers