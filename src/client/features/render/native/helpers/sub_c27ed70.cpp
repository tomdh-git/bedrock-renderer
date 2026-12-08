// LIFT 0xc27ed70 size 0x237 1.26.62.01 sub_c27ed70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c27ed70.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::helpers {

LIFT_FN(sub_c27ed70, "sub_c27ed70", 0xc27ed70, sub_c27ed70, nullptr);

// Verbatim call instructions from the disassembly of [0xc27ed70, 0xc27efa7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc27edc1  call qword ptr [0xF99FFA0]
0xc27edd7  call qword ptr [0xF99FFA0]
0xc27ee11  call 0xE935700
0xc27ee71  call qword ptr [0xF99FFA0]
0xc27ee87  call qword ptr [0xF99FFA0]
0xc27eec1  call 0xE935700
0xc27ef21  call qword ptr [0xF99FFA0]
0xc27ef37  call qword ptr [0xF99FFA0]
0xc27ef6d  call 0xE935700
0xc27efa0  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc27ed70, 0xc27efa7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
// Layout assertions for every field read or written by the lifted body (mirror sub_c27ed70.h).
static_assert(offsetof(sub_c27ed70_rcx, f20) == 0x20, "sub_0xc27ed70 rcx+0x20 field");
static_assert(offsetof(sub_c27ed70_rcx, f28) == 0x28, "sub_0xc27ed70 rcx+0x28 field");
static_assert(offsetof(sub_c27ed70_rcx, f30) == 0x30, "sub_0xc27ed70 rcx+0x30 field");
static_assert(offsetof(sub_c27ed70_rcx, f38) == 0x38, "sub_0xc27ed70 rcx+0x38 field");
static_assert(offsetof(sub_c27ed70_rcx, f40) == 0x40, "sub_0xc27ed70 rcx+0x40 field");
static_assert(offsetof(sub_c27ed70_rcx, f48) == 0x48, "sub_0xc27ed70 rcx+0x48 field");
static_assert(offsetof(sub_c27ed70_rcx, f50) == 0x50, "sub_0xc27ed70 rcx+0x50 field");
static_assert(offsetof(sub_c27ed70_rcx, f58) == 0x58, "sub_0xc27ed70 rcx+0x58 field");
static_assert(offsetof(sub_c27ed70_rcx, f60) == 0x60, "sub_0xc27ed70 rcx+0x60 field");
static_assert(sizeof(sub_c27ed70_rcx) >= 0x68, "sub_0xc27ed70 rcx sizeof lower bound");

static_assert(offsetof(sub_c27ed70_r14, f0) == 0x0, "sub_0xc27ed70 r14+0x0 field");
static_assert(offsetof(sub_c27ed70_r14, f10) == 0x10, "sub_0xc27ed70 r14+0x10 field");
static_assert(sizeof(sub_c27ed70_r14) >= 0x18, "sub_0xc27ed70 r14 sizeof lower bound");

static_assert(offsetof(sub_c27ed70_rax, f0) == 0x0, "sub_0xc27ed70 rax+0x0 field");
static_assert(offsetof(sub_c27ed70_rax, f8) == 0x8, "sub_0xc27ed70 rax+0x8 field");
static_assert(offsetof(sub_c27ed70_rax, f10) == 0x10, "sub_0xc27ed70 rax+0x10 field");
static_assert(sizeof(sub_c27ed70_rax) >= 0x18, "sub_0xc27ed70 rax sizeof lower bound");

static_assert(offsetof(sub_c27ed70_rbx, f0) == 0x0, "sub_0xc27ed70 rbx+0x0 field");
static_assert(offsetof(sub_c27ed70_rbx, f8) == 0x8, "sub_0xc27ed70 rbx+0x8 field");
static_assert(offsetof(sub_c27ed70_rbx, fc) == 0xc, "sub_0xc27ed70 rbx+0xc field");
static_assert(sizeof(sub_c27ed70_rbx) >= 0x10, "sub_0xc27ed70 rbx sizeof lower bound");

static_assert(offsetof(sub_c27ed70_rdi, f10) == 0x10, "sub_0xc27ed70 rdi+0x10 field");
static_assert(sizeof(sub_c27ed70_rdi) >= 0x18, "sub_0xc27ed70 rdi sizeof lower bound");

static_assert(offsetof(sub_c27ed70_rsp, f20) == 0x20, "sub_0xc27ed70 rsp+0x20 field");
static_assert(sizeof(sub_c27ed70_rsp) >= 0x28, "sub_0xc27ed70 rsp sizeof lower bound");

uintptr_t sub_c27ed70(void* self) {
    auto* a0 = reinterpret_cast<sub_c27ed70_rcx*>(self);
    std::uintptr_t ret = 0;

    using fatal_fn = void(__cdecl*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);

    // 0xc27eda9/0xc27ee59/0xc27ef09: release one refcounted object referenced at element+0x10.
    // [p+0x10] is the object pointer (rbx): f0 = vtable pointer, f8 = refcount 1, f0c = refcount 2.
    // `lock dec [rbx+8]`; if it reaches zero, call the function previously loaded into RAX
    // (vtable slot 0: [rbx], then [[rax]]) with RCX = rbx; repeat for [rbx+0xC] and vtable slot 1 [[rax+8]].
    // The guarded indirect call `call qword ptr [0xF99FFA0]` invokes the RAX value, so the pointer
    // value is re-loaded before the second call because the first call may have modified it.
    auto release_element = [](std::uint64_t* element) -> void {
        std::uintptr_t rbx = element[2];   // 0xc27eda9: mov rbx,[rdi+0x10]
        if (rbx == 0) {
            return;
        }
        auto* obj = reinterpret_cast<sub_c27ed70_rbx*>(rbx);
        if (--obj->f8 != 0) {              // 0xc27edb2: lock dec dword ptr [rbx+8]
            return;
        }
        void* rax = obj->f0;               // 0xc27edb8: mov rax,[rbx]
        rax = *reinterpret_cast<void**>(rax);  // 0xc27edbb: mov rax,[rax] (vtable slot 0)
        reinterpret_cast<void(__cdecl*)(sub_c27ed70_rbx*)>(rax)(obj);  // 0xc27edc1: call qword ptr [0xF99FFA0] via RAX
        if (--obj->fc != 0) {              // 0xc27edc7: lock dec dword ptr [rbx+0xC]
            return;
        }
        rax = obj->f0;                     // 0xc27edcd: mov rax,[rbx]
        rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8);  // 0xc27edd0: mov rax,[rax+8]
        reinterpret_cast<void(__cdecl*)(sub_c27ed70_rbx*)>(rax)(obj);  // 0xc27edd7: call qword ptr [0xF99FFA0] via RAX
    };

    // 0xc27eda0/0xc27ee50/0xc27ef00 .. 0xc27ef6a: destroy every element of one embedded
    // range ([begin, end) at fixed stride, 0x20 or 0x28), then validate the heap metadata
    // preceding begin, release the buffer through sub_e935700 (RCX = buffer pointer, RDX = live size value),
    // and clear {begin, end, bufferEnd}. Returns true when the metadata check fails (-> 0xc27ef8d).
    auto process_range = [&](std::uint64_t& begin, std::uint64_t& end,
                             std::uint64_t& bufferEnd, std::uint64_t stride) -> bool {
        // 0xc27ed7e/0xc27ee25/0xc27eed5:  rdi = begin;  null begin skips the whole range
        std::uint64_t rdi = begin;
        if (rdi == 0) {
            return false;
        }
        // 0xc27ed8f/0xc27ee36/0xc27eee6:  r15 = end
        std::uint64_t r15 = end;
        // 0xc27eda9/0xc27ee59/0xc27ef09:  element loop (exits when rdi == r15)
        while (rdi != r15) {
            release_element(reinterpret_cast<std::uint64_t*>(rdi));
            // 0xc27eda0/0xc27ee50/0xc27ef00:  rdi += stride
            rdi += stride;
        }
        // 0xc27eddf/0xc27ee8f/0xc27ef3f:  mov rdi,[r14]  (reload begin)
        rdi = begin;
        // 0xc27ede2/0xc27ee92/0xc27ef42:  rdx = bufferEnd - rdi;  if (rdx <u 0x1000) skip metadata check
        std::uint64_t rdx = bufferEnd - rdi;
        if (rdx >= 0x1000) {
            // 0xc27edf2/0xc27eea2/0xc27ef52:  rax = [rdi-8];  rdi = rdi - 8 - rax;
            //                            if (rdi >=u 0x20) -> 0xc27ef8d
            std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rdi - 8);
            if (rdi - 8 - rax >= 0x20) {
                return true;
            }
            // 0xc27ee07/0xc27eeb7/0xc27ef63:  rdx += 0x27;  rdi = rax
            rdx += 0x27;
            rdi = rax;
        }
        // 0xc27ee0e/0xc27eebe/0xc27ef6a:  rcx = rdi;  call sub_e935700 (RDX holds the live size value)
        native::sub_e935700(rdi, rdx);
        // 0xc27ee19/0xc27eec9/0xc27ef75:  movups [r14], xmm0  -> begin = 0, end = 0
        // 0xc27ee1d/0xc27eecd/0xc27ef79:  [r14+0x10] = 0    -> bufferEnd = 0
        begin = 0;
        end = 0;
        bufferEnd = 0;
        return false;
    };

    // 0xc27ed70..0xc27ee25: embedded range 1 at [f50, f58), buffer end f60, stride 0x20
    // 0xc27ed7b  mov rdi,[rcx+0x50];  0xc27ed82  test rdi,rdi;  0xc27ed85  je 0xC27EE25
    if (process_range(a0->f50, a0->f58, a0->f60, 0x20)) {
        goto L_0xc27ef8d;
    }

    // 0xc27ee25..0xc27eed5: embedded range 2 at [f38, f40), buffer end f48, stride 0x20
    // 0xc27ee25  mov rdi,[rsi+0x38];  0xc27ee29  test rdi,rdi;  0xc27ee2c  je 0xC27EED5
    if (process_range(a0->f38, a0->f40, a0->f48, 0x20)) {
        goto L_0xc27ef8d;
    }

    // 0xc27eed5..0xc27ef81: embedded range 3 at [f20, f28), buffer end f30, stride 0x28
    // 0xc27eed5  mov rdi,[rsi+0x20];  0xc27eed9  test rdi,rdi;  0xc27eedc  je 0xC27EF81
    if (process_range(a0->f20, a0->f28, a0->f30, 0x28)) {
        goto L_0xc27ef8d;
    }

    // 0xc27ef81..0xc27ef8d: epilogue
    // 0xc27ef81  add rsp,0x30;  0xc27ef85  pop rbx;  0xc27ef86  pop rdi;
    // 0xc27ef87  pop rsi;  0xc27ef88  pop r14;  0xc27ef8a  pop r15;  0xc27ef8c  ret
    return ret;

L_0xc27ef8d:;
    // 0xc27ef8d..0xc27efa7: heap-metadata validation failed -> fatal-error data slot
    // 0xc27ef8d  mov qword ptr [rsp+0x20],0  (dead stack store, no observable effect)
    // 0xc27ef96  xor ecx,ecx;  0xc27ef98  xor edx,edx;
    // 0xc27ef9a  xor r8d,r8d;  0xc27ef9d  xor r9d,r9d
    // 0xc27efa0  call qword ptr [0xF9A8C78]  (data slot 0xF9A8C78, four zero arguments)
    // 0xc27efa6  int3  (the slot does not return)
    native::gameData<fatal_fn>(0xF9A8C78)(0, 0, 0, 0);
    return ret;
}

} // namespace native::helpers
