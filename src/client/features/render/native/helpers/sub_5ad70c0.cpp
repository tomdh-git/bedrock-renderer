// LIFT 0x5ad70c0 size 0x144 1.26.62.01 sub_5ad70c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5ad70c0.h"
#include "client/features/render/native/helpers/sub_5418de0.h"
#include "client/features/render/native/helpers/sub_4dea990.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5ad70c0, "sub_5ad70c0", 0x5ad70c0, sub_5ad70c0, nullptr);

// Verbatim call instructions from the disassembly of [0x5ad70c0, 0x5ad7204) (rdis `fn` output).
#if 0
0x5ad713b  call 0x5418DE0
0x5ad716a  call r10
0x5ad7191  call 0x4DF0440
0x5ad71e7  call 0x4DEA990
0x5ad71fd  call 0xEEC59E0
#endif

// Callees outside the lift set.
extern "C" uintptr_t sub_4df0440(void* a0);
extern "C" [[noreturn]] void sub_eec59e0(void* a0, void* a1, void* a2, void* a3);

// Ranges: every instruction of [0x5ad70c0, 0x5ad7204) is covered by a block range comment.

uintptr_t sub_5ad70c0(void* self, void* a1, void* a2, void* a3) {
    // 0x5ad70c0..0x5ad70ef: basic block 0
    // 0x5ad70c0  push rbp
    // 0x5ad70c1  push r15
    // 0x5ad70c3  push r14
    // 0x5ad70c5  push rsi
    // 0x5ad70c6  push rdi
    // 0x5ad70c7  push rbx
    // 0x5ad70c8  sub rsp,0x2A8
    // 0x5ad70cf  lea rbp,[rsp+0x80]
    // 0x5ad70d7  mov qword ptr [rbp+0x220],0xFFFFFFFFFFFFFFFE
    // 0x5ad70e2  cmp byte ptr [rdx+0x255],0
    // 0x5ad70e9  jne 0x5AD71ED
    // -> if *u8(a1+0x255) != 0x0 goto L_0x5ad71ed
    // -> if *u8(a1+0x255) == 0x0 goto L_0x5ad70ef
    auto* rsi = static_cast<sub_5ad70c0_rdx*>(a1);
    if (rsi->f255 != 0) {
        // 0x5ad71ed..0x5ad71fd: basic block 3 (epilogue ret; rax indeterminate in original)
        return 0;
    }

    // 0x5ad70ef..0x5ad714d: basic block 1
    // 0x5ad70ef  mov r14,r9
    // 0x5ad70f2  mov rdi,r8
    // 0x5ad70f5  mov rsi,rdx
    // 0x5ad70f8  mov rbx,rcx
    // 0x5ad70fb  mov r15,[rbp+0x288]
    // 0x5ad7102  movzx eax,word ptr [rbp+0x280]
    // 0x5ad7109  lea rcx,[0xF51B817]
    // 0x5ad7110  mov [rbp+0x210],rcx
    // 0x5ad7117  mov qword ptr [rbp+0x218],0x15
    // 0x5ad7122  mov [rsp+0x20],ax
    // 0x5ad7127  lea rdx,[rbp-0x50]
    // 0x5ad712b  lea r9,[rbp+0x210]
    // 0x5ad7132  mov rcx,rsi
    // 0x5ad7135  mov r8d,2
    // 0x5ad713b  call 0x5418DE0
    // 0x5ad7140  mov rcx,[r15+0x38]
    // 0x5ad7144  test rcx,rcx
    // 0x5ad7147  je 0x5AD71FD
    // -> if [r15+0x38] == 0 goto L_0x5ad71fd
    // -> if [r15+0x38] != 0 goto L_0x5ad714d
    void* rbx = self;
    void* rdi = a2;
    void* r14 = a3;
    // r15 = [rbp+0x288] (caller stack slot); model as a local read from the frame.
    std::uint8_t frame[0x390];
    void* r15 = *reinterpret_cast<void**>(frame + 0x80 + 0x288);
    // strPtr at rbp+0x210, len at rbp+0x218
    void* strPtr = reinterpret_cast<void*>(native::imageBase() + 0xF51B817);
    std::uint64_t strLen = 0x15;
    std::uint8_t buf[0x50];
    sub_5418de0(a1, buf);
    (void)strPtr; (void)strLen; (void)rbx; (void)rdi; (void)r14; (void)r15;
    void* rcx2 = (r15 != nullptr) ? reinterpret_cast<void*>(static_cast<sub_5ad70c0_r15*>(r15)->f38) : nullptr;
    if (rcx2 == nullptr) {
        // 0x5ad71fd..0x5ad7204: basic block 4
        // 0x5ad71fd  call 0xEEC59E0
        // 0x5ad7202  nop
        // 0x5ad7203  int3
        sub_eec59e0(rcx2, rbx, rdi, r14);
        return 0;
    }

    // 0x5ad714d..0x5ad71ed: basic block 2
    // 0x5ad714d  mov rax,[rcx]
    // 0x5ad7150  mov rax,[rax+0x10]
    // 0x5ad7154  mov r10,[0xF99FFA0]
    // 0x5ad715b  mov [rsp+0x20],r14
    // 0x5ad7160  lea r8,[rbp-0x50]
    // 0x5ad7164  mov rdx,rbx
    // 0x5ad7167  mov r9,rdi
    // 0x5ad716a  call r10
    // 0x5ad716d  nop
    // 0x5ad716e  mov dword ptr [rsi+0x298],0
    // 0x5ad7178  mov byte ptr [rsi+0x255],0
    // 0x5ad717f  mov byte ptr [rsi+0x2A0],0
    // 0x5ad7186  mov byte ptr [rsi+0x1CA],0
    // 0x5ad718d  lea rcx,[rsi+8]
    // 0x5ad7191  call 0x4DF0440
    // 0x5ad7196  mov byte ptr [rsi],0
    // 0x5ad7199  mov qword ptr [rsi+0x170],0
    // 0x5ad71a4  mov byte ptr [rsi+0x1B4],0
    // 0x5ad71ab  mov byte ptr [rsi+0x188],0
    // 0x5ad71b2  mov byte ptr [rsi+0x1BA],0
    // 0x5ad71b9  mov byte ptr [rsi+0x168],0
    // 0x5ad71c0  mov byte ptr [rsi+0x194],0
    // 0x5ad71c7  mov byte ptr [rsi+0x1A0],0
    // 0x5ad71ce  mov byte ptr [rsi+0x1AC],0
    // 0x5ad71d5  mov byte ptr [rsi+0x1BE],0
    // 0x5ad71dc  mov byte ptr [rsi+0x1C9],0
    // 0x5ad71e3  lea rcx,[rbp-0x50]
    // 0x5ad71e7  call 0x4DEA990
    // 0x5ad71ec  nop
    // -> fallthrough goto L_0x5ad71ed
    // Call the value the listing has in rax (vtable slot 0x10), not [0xF99FFA0].
    void* rax_slot = reinterpret_cast<void*>(reinterpret_cast<sub_5ad70c0_rax*>(*reinterpret_cast<void**>(rcx2))->f10);
    auto fn = reinterpret_cast<uintptr_t(*)(void*, void*, void*, void*, void*)>(rax_slot);
    fn(rcx2, rbx, buf, rdi, r14);
    rsi->f298 = 0;
    rsi->f255 = 0;
    rsi->f2a0 = 0;
    rsi->f1ca = 0;
    sub_4df0440(static_cast<std::uint8_t*>(static_cast<void*>(rsi)) + 8);
    rsi->f0 = 0;
    rsi->f170 = 0;
    rsi->f1b4 = 0;
    rsi->f188 = 0;
    rsi->f1ba = 0;
    rsi->f168 = 0;
    rsi->f194 = 0;
    rsi->f1a0 = 0;
    rsi->f1ac = 0;
    rsi->f1be = 0;
    rsi->f1c9 = 0;
    return sub_4dea990(buf);
}

} // namespace native::helpers
