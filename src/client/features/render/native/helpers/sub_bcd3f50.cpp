// LIFT 0xbcd3f50 size 0x19f 1.26.62.01 sub_bcd3f50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd3f50.h"
#include "client/features/render/native/helpers/sub_19bbc0.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_bcd3f50, "sub_bcd3f50", 0xbcd3f50, sub_bcd3f50, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd3f50, 0xbcd40ef) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd3f5f  call 0x19BBC0
0xbcd3fad  call 0xE935700
0xbcd4012  call 0xE935700
0xbcd4067  call 0xE935700
0xbcd40b6  call 0xE935700
0xbcd40e8  call qword ptr [0xF9A8C78]
#endif

// Layout assertions (mirror the header; kept here so the source is self-checking).
static_assert(offsetof(sub_bcd3f50_rcx, d_data) == 0x10, "sub_bcd3f50: buffer D data at +0x10");
static_assert(offsetof(sub_bcd3f50_rcx, d_capacity) == 0x28, "sub_bcd3f50: buffer D capacity at +0x28");
static_assert(offsetof(sub_bcd3f50_rcx, c_flag) == 0x58, "sub_bcd3f50: buffer C flag at +0x58");
static_assert(offsetof(sub_bcd3f50_rcx, b_data) == 0x60, "sub_bcd3f50: buffer B data at +0x60");
static_assert(offsetof(sub_bcd3f50_rcx, a_data) == 0x88, "sub_bcd3f50: buffer A data at +0x88");
static_assert(offsetof(sub_bcd3f50_rcx, a_capacity) == 0xa0, "sub_bcd3f50: buffer A capacity at +0xa0");
static_assert(offsetof(sub_bcd3f50_rcx, a_flag) == 0xb0, "sub_bcd3f50: buffer A flag at +0xb0");
static_assert(sizeof(void*) == 8, "sub_bcd3f50: x64 ABI, pointer-sized");

uintptr_t sub_bcd3f50(void* self) {
    // 0xbcd3f50..0xbcd3f58: prologue; RCX (= self) copied to RSI, then RCX = self + 0xB8
    // 0xbcd3f50  push rsi
    // 0xbcd3f51  sub rsp,0x30
    // 0xbcd3f55  mov rsi,rcx
    // 0xbcd3f58  add rcx,0xB8
    sub_bcd3f50_rcx* a = reinterpret_cast<sub_bcd3f50_rcx*>(self);

    // 0xbcd3f5f  call 0x19BBC0  -> native::sub_19bbc0(self + 0xB8)
    native::sub_19bbc0(reinterpret_cast<std::uint8_t*>(a) + 0xB8);

    std::uintptr_t rax = 0;

    // Release one buffer. Returns true when the [data-8] bookkeeping check fails
    // (the slow path at 0xbcd40d5); in that case RAX still holds the capacity.
    // RCX/RDX for the release call: RCX = data when size+1 < 0x1000 else [data-8],
    // RDX = size+1 or size+0x28. The callee reads RCX.
    auto release_buffer = [&](void* data, std::uint64_t capacity) -> bool {
        if (capacity < 0x10) return false;
        void* rcx = data;
        std::uintptr_t rdx = capacity + 1;
        if (rdx >= 0x1000) {
            // 0xbcd3f8e..0xbcd3fa3: validate [data-8] bookkeeping
            std::uintptr_t ptr = reinterpret_cast<std::uintptr_t>(rcx);
            std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t*>(ptr - 8);
            std::uintptr_t chk = (ptr - 8) - r8;
            if (chk >= 0x20) return true;
            rax += 0x28;
            rdx = rax;
            rcx = reinterpret_cast<void*>(r8);
        }
        // call 0xE935700  (RCX and RDX set as listed above; callee reads RCX)
        rax = reinterpret_cast<std::uintptr_t>(
            reinterpret_cast<void* (*)(void*, void*)>(native::sub_e935700)(rcx, reinterpret_cast<void*>(rdx)));
        return false;
    };

    // 0xbcd3f64..0xbcd3fcf: buffer A (data @0x88, size @0x98, capacity @0xA0), flag @0xB0
    // 0xbcd3f64  cmp byte ptr [rsi+0xB0],1
    // 0xbcd3f6b  jne short 0xBCD3FCF
    if (a->a_flag == 1) {
        // 0xbcd3f6d  mov rax,[rsi+0xA0]; 0xbcd3f74 cmp rax,0x10; 0xbcd3f78 jb short 0xBCD3FB2
        rax = a->a_capacity;
        if (release_buffer(a->a_data, rax)) goto L_0xbcd40d5;
        // 0xbcd3fb2..0xbcd3fcf: reset buffer A to SSO state
        // 0xbcd3fb2  mov qword ptr [rsi+0x98],0
        // 0xbcd3fbd  mov qword ptr [rsi+0xA0],0xF
        // 0xbcd3fc8  mov byte ptr [rsi+0x88],0
        a->a_size = 0;
        a->a_capacity = 0xF;
        *reinterpret_cast<std::uint8_t*>(&a->a_data) = 0;
    }

    // 0xbcd3fcf..0xbcd402b: buffer B (data @0x60, size @0x70, capacity @0x78), flag @0x80
    // 0xbcd3fcf  cmp byte ptr [rsi+0x80],1
    // 0xbcd3fd6  jne short 0xBCD402B
    if (a->b_flag == 1) {
        // 0xbcd3fd8  mov rax,[rsi+0x78]; 0xbcd3fdc cmp rax,0x10; 0xbcd3fe0 jb short 0xBCD4017
        rax = a->b_capacity;
        if (release_buffer(a->b_data, rax)) goto L_0xbcd40d5;
        // 0xbcd4017..0xbcd402b: reset buffer B to SSO state
        // 0xbcd4017  mov qword ptr [rsi+0x70],0
        // 0xbcd401f  mov qword ptr [rsi+0x78],0xF
        // 0xbcd4027  mov byte ptr [rsi+0x60],0
        a->b_size = 0;
        a->b_capacity = 0xF;
        *reinterpret_cast<std::uint8_t*>(&a->b_data) = 0;
    }

    // 0xbcd402b..0xbcd4080: buffer C (data @0x38, size @0x48, capacity @0x50), flag @0x58
    // 0xbcd402b  cmp byte ptr [rsi+0x58],1
    // 0xbcd402f  jne short 0xBCD4080
    if (a->c_flag == 1) {
        // 0xbcd4031  mov rax,[rsi+0x50]; 0xbcd4035 cmp rax,0x10; 0xbcd4039 jb short 0xBCD406C
        rax = a->c_capacity;
        if (release_buffer(a->c_data, rax)) goto L_0xbcd40d5;
        // 0xbcd406c..0xbcd4080: reset buffer C to SSO state
        // 0xbcd406c  mov qword ptr [rsi+0x48],0
        // 0xbcd4074  mov qword ptr [rsi+0x50],0xF
        // 0xbcd407c  mov byte ptr [rsi+0x38],0
        a->c_size = 0;
        a->c_capacity = 0xF;
        *reinterpret_cast<std::uint8_t*>(&a->c_data) = 0;
    }

    // 0xbcd4080..0xbcd40d5: buffer D (data @0x10, size @0x20, capacity @0x28); no proceed flag
    // 0xbcd4080  mov rax,[rsi+0x28]; 0xbcd4084 cmp rax,0x10; 0xbcd4088 jb short 0xBCD40BB
    rax = a->d_capacity;
    if (release_buffer(a->d_data, rax)) goto L_0xbcd40d5;
    // 0xbcd40bb..0xbcd40d4: reset buffer D to SSO state, epilogue
    // 0xbcd40bb  mov qword ptr [rsi+0x20],0
    // 0xbcd40c3  mov qword ptr [rsi+0x28],0xF
    // 0xbcd40cb  mov byte ptr [rsi+0x10],0
    // 0xbcd40cf  add rsp,0x30
    // 0xbcd40d3  pop rsi
    // 0xbcd40d4  ret
    a->d_size = 0;
    a->d_capacity = 0xF;
    *reinterpret_cast<std::uint8_t*>(&a->d_data) = 0;
    return rax;

L_0xbcd40d5:;  // 0xbcd40d5..0xbcd40f0: integrity failure slow path (noreturn)
    // 0xbcd40d5  mov qword ptr [rsp+0x20],0   (stack scratch slot, no state effect)
    // 0xbcd40de  xor ecx,ecx
    // 0xbcd40e0  xor edx,edx
    // 0xbcd40e2  xor r8d,r8d
    // 0xbcd40e5  xor r9d,r9d
    // 0xbcd40e8  call qword ptr [0xF9A8C78]   guarded indirect call: target is the value in RAX
    reinterpret_cast<void (*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t)>(rax)(0, 0, 0, 0);
    // 0xbcd40ee  int3   (0xbcd40ef is padding; this path does not return)
    __debugbreak();
    __assume(false);
    return rax;   // unreachable
}

} // namespace native::helpers