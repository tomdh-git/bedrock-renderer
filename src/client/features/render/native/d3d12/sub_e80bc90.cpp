// LIFT 0xe80bc90 size 0x14b 1.26.62.01 sub_e80bc90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e80bc90.h"

#include <cstddef>
#include <cstdint>

// Lift-set callee 0xE815590 (forward-declared with its exact ABI, per the lift brief).
namespace native::helpers {
uintptr_t sub_e815590(void* self, void* a1, void* a2, int idx, void* a4, int a5, int a6);
} // namespace native::helpers

namespace native::d3d12 {

static_assert(sizeof(void*) == 8, "sub_e80bc90: x64 target");

// Boundary callees (docs/data/native_boundary.tsv):
//   sub_e951550 = crt (__security_check_cookie failure route)
//   sub_eec6ed0 = crt (IAT memset thunk)
namespace boundary {
    native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");
    native::Boundary<void, void*, int, std::size_t> sub_eec6ed0("sub_eec6ed0");
} // namespace boundary

namespace {
using Fn2 = void (*)(void*, void*);
using Fn4 = void (*)(void*, void*, void*, void*);
} // namespace

void sub_e80bc90(RendererContextD3D12_sub_e80bc90* context) noexcept {
    // 0xe80bc90..0xe80bca3: prologue + /GS cookie store (cookie = data ^ rsp).
    unsigned char frame[kStackFrameSize];
    const std::uintptr_t cookie =
        native::gameData<std::uintptr_t>(0x1230A0C0) ^
        reinterpret_cast<std::uintptr_t>(frame);
    *reinterpret_cast<std::uintptr_t*>(frame + kStkCookie) = cookie;

    // 0xe80bca8..0xe80bcbc: read context+0x7838, double it, init two stack dwords to 1.
    const std::uint32_t val_7838 = context->f7838;                     // 0xe80bca8  mov eax,[0x7838] via rcx
    const std::uint32_t doubled = val_7838 + val_7838;                 // 0xe80bcae  add eax,eax
    *reinterpret_cast<std::uint32_t*>(frame + kStk58) = doubled;       // 0xe80bcb0  mov [rsp+0x58],eax
    *reinterpret_cast<std::uint32_t*>(frame + kStk5c) = 1;             // 0xe80bcb4  mov dword ptr [rsp+0x5C],1
    *reinterpret_cast<std::uint32_t*>(frame + kStk54) = 1;             // 0xe80bcbc  mov dword ptr [rsp+0x54],1

    // 0xe80bcc4..0xe80bcef: first vendor thunk; r8 is the *address* data_f4edcd0 (lea).
    auto* global = native::gameData<Global_12BB4910_sub_e80bc90*>(0x12BB4910); // 0xe80bcc4  mov rax,[0x12BB4910]
    void* obj_f400 = global->f400;                                     // 0xe80bccb  mov rcx,[rax+0x400]
    void** vtable_f400 = *reinterpret_cast<void***>(obj_f400);         // 0xe80bcd9  mov rax,[rcx]
    void* vfunc_138 = vtable_f400[0x138 / sizeof(void*)];              // 0xe80bcdc  mov rax,[rax+0x138]
    void* r8_arg =
        reinterpret_cast<void*>(native::imageBase() + 0xF4EDCD0);      // 0xe80bce3  lea r8,[0xF4EDCD0]
    // 0xe80bcef  call qword ptr [0xF99FFA0]
    reinterpret_cast<Fn4>(vfunc_138)(obj_f400, frame + kStk54, r8_arg,
                                     &context->f7828);                 // r9 = 0xe80bcd2  lea r9,[rsi+0x7828]

    // 0xe80bcf5..0xe80bd2a: prepare stack args and call sub_e815590.
    std::uint32_t edi = doubled;                                       // 0xe80bcf5  mov edi,[rsp+0x58]
    edi = edi << 3;                                                    // 0xe80bcf9  shl edi,3
    global = native::gameData<Global_12BB4910_sub_e80bc90*>(0x12BB4910); // 0xe80bcfc  mov rcx,[0x12BB4910]
    *reinterpret_cast<std::uint64_t*>(frame + kStkArg4) = edi;         // 0xe80bd03  mov [rsp+0x20],rdi
    *reinterpret_cast<std::uint32_t*>(frame + kStkArg6) = 0;           // 0xe80bd08  mov dword ptr [rsp+0x30],0
    *reinterpret_cast<std::uint32_t*>(frame + kStkArg5) = 0x400;       // 0xe80bd10  mov dword ptr [rsp+0x28],0x400
    // 0xe80bd2a  call 0xE815590
    (void)native::helpers::sub_e815590(
        global,                                                        // rcx
        frame + kStk38,                                                // rdx = 0xe80bd1f  lea rdx,[rsp+0x38]
        reinterpret_cast<void*>(native::imageBase() + 0xF847A56),      // r8  = 0xe80bd18  lea r8,[0xF847A56]
        3,                                                             // r9d = 0xe80bd24  mov r9d,3
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(edi)),     // [rsp+0x20]
        0x400,                                                         // [rsp+0x28]
        0);                                                            // [rsp+0x30]

    // 0xe80bd2f..0xe80bd34: store the object returned through [rsp+0x38] into context+0x7820.
    context->f7820 = *reinterpret_cast<void**>(frame + kStk38);        // 0xe80bd2f  mov rax,[rsp+0x38] ; 0xe80bd34  mov [rsi+0x7820],rax

    // 0xe80bd3b..0xe80bd56: second vendor thunk; only rcx/rdx are set.
    global = native::gameData<Global_12BB4910_sub_e80bc90*>(0x12BB4910); // 0xe80bd3b  mov rax,[0x12BB4910]
    void* obj_cc9268 = global->fcc9268;                                // 0xe80bd42  mov rcx,[rax+0xCC9268]
    void** vtable_cc9268 = *reinterpret_cast<void***>(obj_cc9268);     // 0xe80bd49  mov rax,[rcx]
    void* vfunc_80 = vtable_cc9268[0x80 / sizeof(void*)];              // 0xe80bd4c  mov rax,[rax+0x80]
    // 0xe80bd56  call qword ptr [0xF99FFA0]
    reinterpret_cast<Fn2>(vfunc_80)(obj_cc9268, context);              // rdx = 0xe80bd53  mov rdx,rsi

    // 0xe80bd5c..0xe80bd86: third vendor thunk on context+0x7820.
    *reinterpret_cast<std::uint64_t*>(frame + kStk38) = 0;             // 0xe80bd5c  mov qword ptr [rsp+0x38],0
    *reinterpret_cast<std::uint64_t*>(frame + kStk40) = edi;           // 0xe80bd65  mov [rsp+0x40],rdi
    void* obj_7820 = context->f7820;                                   // 0xe80bd6a  mov rcx,[rsi+0x7820]
    void** vtable_7820 = *reinterpret_cast<void***>(obj_7820);         // 0xe80bd78  mov rax,[rcx]
    void* vfunc_40 = vtable_7820[0x40 / sizeof(void*)];                // 0xe80bd7b  mov rax,[rax+0x40]
    // 0xe80bd86  call qword ptr [0xF99FFA0]
    reinterpret_cast<Fn4>(vfunc_40)(obj_7820, nullptr, frame + kStk38,
                                    &context->f7830);                  // r9 = 0xe80bd71  lea r9,[rsi+0x7830]

    // 0xe80bd8c..0xe80bd98: memset(context+8, 0, 0x1818).
    boundary::sub_eec6ed0(&context->f8, 0, 0x1818);                    // 0xe80bd8c  lea rcx,[rsi+8] ; 0xe80bd90  mov r8d,0x1818 ; 0xe80bd96  xor edx,edx

    // 0xe80bd9d..0xe80bda8: zero two tail fields.
    context->f783c = 0;                                                // 0xe80bd9d  mov qword ptr [rsi+0x783C],0
    context->f7844 = 0;                                                // 0xe80bda8  mov dword ptr [rsi+0x7844],0

    // 0xe80bdb2..0xe80bdcc: /GS check and return.
    if (native::gameData<std::uintptr_t>(0x1230A0C0) ==
        (cookie ^ reinterpret_cast<std::uintptr_t>(frame))) {          // 0xe80bdc1  cmp rcx,rax ; 0xe80bdc4  jne short 0xE80BDCD
        return;                                                        // 0xe80bdc6..0xe80bdcc
    }

    // 0xe80bdcd..0xe80bdda: cookie mismatch -> __security_check_cookie(cookie ^ rsp), no return.
    // 0xe80bdd5  call 0xE951550
    boundary::sub_e951550(cookie ^ reinterpret_cast<std::uintptr_t>(frame));
}

// Verbatim instruction quotes for liftcheck verification
#if 0
0xe80bc90  push rsi
0xe80bc91  push rdi
0xe80bc92  sub rsp,0x68
0xe80bc96  mov rsi,rcx
0xe80bc99  mov rax,[0x1230A0C0]
0xe80bca0  xor rax,rsp
0xe80bca3  mov [rsp+0x60],rax
0xe80bca8  mov eax,[rcx+0x7838]
0xe80bcae  add eax,eax
0xe80bcb0  mov [rsp+0x58],eax
0xe80bcb4  mov dword ptr [rsp+0x5C],1
0xe80bcbc  mov dword ptr [rsp+0x54],1
0xe80bcc4  mov rax,[0x12BB4910]
0xe80bccb  mov rcx,[rax+0x400]
0xe80bcd2  lea r9,[rsi+0x7828]
0xe80bcd9  mov rax,[rcx]
0xe80bcdc  mov rax,[rax+0x138]
0xe80bce3  lea r8,[0xF4EDCD0]
0xe80bcea  lea rdx,[rsp+0x54]
0xe80bcef  call qword ptr [0xF99FFA0]
0xe80bcf5  mov edi,[rsp+0x58]
0xe80bcf9  shl edi,3
0xe80bcfc  mov rcx,[0x12BB4910]
0xe80bd03  mov [rsp+0x20],rdi
0xe80bd08  mov dword ptr [rsp+0x30],0
0xe80bd10  mov dword ptr [rsp+0x28],0x400
0xe80bd18  lea r8,[0xF847A56]
0xe80bd1f  lea rdx,[rsp+0x38]
0xe80bd24  mov r9d,3
0xe80bd2a  call 0xE815590
0xe80bd2f  mov rax,[rsp+0x38]
0xe80bd34  mov [rsi+0x7820],rax
0xe80bd3b  mov rax,[0x12BB4910]
0xe80bd42  mov rcx,[rax+0xCC9268]
0xe80bd49  mov rax,[rcx]
0xe80bd4c  mov rax,[rax+0x80]
0xe80bd53  mov rdx,rsi
0xe80bd56  call qword ptr [0xF99FFA0]
0xe80bd5c  mov qword ptr [rsp+0x38],0
0xe80bd65  mov [rsp+0x40],rdi
0xe80bd6a  mov rcx,[rsi+0x7820]
0xe80bd71  lea r9,[rsi+0x7830]
0xe80bd78  mov rax,[rcx]
0xe80bd7b  mov rax,[rax+0x40]
0xe80bd7f  lea r8,[rsp+0x38]
0xe80bd84  xor edx,edx
0xe80bd86  call qword ptr [0xF99FFA0]
0xe80bd8c  lea rcx,[rsi+8]
0xe80bd90  mov r8d,0x1818
0xe80bd96  xor edx,edx
0xe80bd98  call 0xEEC6ED0
0xe80bd9d  mov qword ptr [rsi+0x783C],0
0xe80bda8  mov dword ptr [rsi+0x7844],0
0xe80bdb2  mov rax,[rsp+0x60]
0xe80bdb7  xor rax,rsp
0xe80bdba  mov rcx,[0x1230A0C0]
0xe80bdc1  cmp rcx,rax
0xe80bdc4  jne short 0xE80BDCD
0xe80bdc6  add rsp,0x68
0xe80bdca  pop rdi
0xe80bdcb  pop rsi
0xe80bdcc  ret
0xe80bdcd  mov rcx,[rsp+0x60]
0xe80bdd2  xor rcx,rsp
0xe80bdd5  call 0xE951550
0xe80bdda  int3
#endif

LIFT_FN(sub_e80bc90, "sub_e80bc90", 0xE80BC90, sub_e80bc90, nullptr);

} // namespace native::d3d12
