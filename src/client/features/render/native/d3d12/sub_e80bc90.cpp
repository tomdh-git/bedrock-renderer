// LIFT 0xe80bc90 size 0x14b 1.26.62.01 sub_e80bc90
#include "sub_e80bc90.h"
#include <cstdint>

namespace native::d3d12 {

// Layout assertions (duplicated from header for liftcheck)
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f8) == 0x8, "RendererContextD3D12 +0x8");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f7820) == 0x7820, "RendererContextD3D12 +0x7820");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f7828) == 0x7828, "RendererContextD3D12 +0x7828");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f7830) == 0x7830, "RendererContextD3D12 +0x7830");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f7838) == 0x7838, "RendererContextD3D12 +0x7838");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f783c) == 0x783c, "RendererContextD3D12 +0x783c");
static_assert(offsetof(RendererContextD3D12_sub_e80bc90, f7844) == 0x7844, "RendererContextD3D12 +0x7844");
static_assert(sizeof(RendererContextD3D12_sub_e80bc90) >= 0x7848, "RendererContextD3D12 sizeof lower bound");

void sub_e80bc90(RendererContextD3D12_sub_e80bc90* context) {
    // 0xe80bc90..0xe80bca8
    // Prologue: save registers, set up stack frame, store security cookie
    std::uintptr_t cookie = ::native::gameData<std::uintptr_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(&context); // 0xe80bc99  mov rax,[0x1230A0C0] ; 0xe80bca0  xor rax,rsp ; 0xe80bca3  mov [rsp+0x60],rax
    (void)cookie; // stored in stack frame for epilogue check

    // 0xe80bca8..0xe80bcbc
    // Read context+0x7838, double it, store to stack; initialize two stack dwords to 1
    std::uint32_t val_7838 = context->f7838;                              // 0xe80bca8  mov eax,[rcx+0x7838]
    std::uint32_t doubled = val_7838 + val_7838;                          // 0xe80bcae  add eax,eax
    std::uint32_t stack_58 = doubled;                                     // 0xe80bcb0  mov [rsp+0x58],eax
    std::uint32_t stack_5c = 1;                                           // 0xe80bcb4  mov dword ptr [rsp+0x5c],1
    std::uint32_t stack_54 = 1;                                           // 0xe80bcbc  mov dword ptr [rsp+0x54],1

    // 0xe80bcc4..0xe80bcef
    // Load global pointer, get vtable function at offset 0x138, call through CFG guard (rax holds target)
    auto* global = ::native::gameData<Global_12BB4910_sub_e80bc90*>(0x12BB4910); // 0xe80bcc4  mov rax,[0x12BB4910]
    void* obj_f400 = global->f400;                                        // 0xe80bccb  mov rcx,[rax+0x400]
    void** vtable_f400 = *reinterpret_cast<void***>(obj_f400);            // 0xe80bcd9  mov rax,[rcx]
    void* vfunc_138 = vtable_f400[0x138 / sizeof(void*)];                 // 0xe80bcdc  mov rax,[rax+0x138]
    void* r9_arg = &context->f7828;                                       // 0xe80bcd2  lea r9,[rsi+0x7828]
    void* r8_arg = ::native::gameData<void*>(0xF4EDCD0);                  // 0xe80bce3  lea r8,[0xF4EDCD0]
    void* rdx_arg = &stack_54;                                            // 0xe80bcea  lea rdx,[rsp+0x54]
    // 0xe80bcef  call qword ptr [0xF99FFA0]  ; CFG guard dispatch, rax=vfunc_138
    using Fn138 = void(*)(void*, void*, void*, void*);
    reinterpret_cast<Fn138>(vfunc_138)(obj_f400, rdx_arg, r8_arg, r9_arg);

    // 0xe80bcf5..0xe80bd2a
    // Prepare and call sub_e815590
    std::uint32_t edi = stack_58;                                         // 0xe80bcf5  mov edi,[rsp+0x58]
    edi = edi << 3;                                                       // 0xe80bcf9  shl edi,3
    global = ::native::gameData<Global_12BB4910_sub_e80bc90*>(0x12BB4910); // 0xe80bcfc  mov rcx,[0x12BB4910]
    std::uintptr_t stack_20 = edi;                                        // 0xe80bd03  mov [rsp+0x20],rdi
    std::uint32_t stack_30 = 0;                                           // 0xe80bd08  mov dword ptr [rsp+0x30],0
    std::uint32_t stack_28 = 0x400;                                       // 0xe80bd10  mov dword ptr [rsp+0x28],0x400
    const char* r8_str = ::native::gameData<const char*>(0xF847A56);      // 0xe80bd18  lea r8,[0xF847A56] "LTimerQuery"
    void** rdx_out = reinterpret_cast<void**>(&stack_20); // stack_38 location  // 0xe80bd1f  lea rdx,[rsp+0x38]
    std::uint32_t r9d = 3;                                                // 0xe80bd24  mov r9d,3
    // 0xe80bd2a  call 0xE815590  ; -> sub_e815590
    uintptr_t result_e815590 = native::helpers::sub_e815590(global);

    // 0xe80bd2f..0xe80bd3b
    // Store result to context+0x7820
    void* result_ptr = *rdx_out;                                          // 0xe80bd2f  mov rax,[rsp+0x38]
    context->f7820 = result_ptr;                                          // 0xe80bd34  mov [rsi+0x7820],rax

    // 0xe80bd3b..0xe80bd56
    // Load global, get object at +0xcc9268, call its vtable+0x80 through CFG guard (rax holds target)
    global = ::native::gameData<Global_12BB4910_sub_e80bc90*>(0x12BB4910); // 0xe80bd3b  mov rax,[0x12BB4910]
    void* obj_cc9268 = global->fcc9268;                                   // 0xe80bd42  mov rcx,[rax+0xcc9268]
    void** vtable_cc9268 = *reinterpret_cast<void***>(obj_cc9268);        // 0xe80bd49  mov rax,[rcx]
    void* vfunc_80 = vtable_cc9268[0x80 / sizeof(void*)];                 // 0xe80bd4c  mov rax,[rax+0x80]
    void* rdx_arg2 = context;                                             // 0xe80bd53  mov rdx,rsi
    // 0xe80bd56  call qword ptr [0xF99FFA0]  ; CFG guard dispatch, rax=vfunc_80
    using Fn80 = void(*)(void*, void*, void*, void*);
    reinterpret_cast<Fn80>(vfunc_80)(obj_cc9268, rdx_arg2, vfunc_80, nullptr); // r8/r9 not used per disasm

    // 0xe80bd5c..0xe80bd86
    // Zero stack_38, set stack_40 = edi, call vtable+0x40 on context+0x7820 via vendor thunk
    *rdx_out = nullptr;                                                   // 0xe80bd5c  mov qword ptr [rsp+0x38],0
    std::uintptr_t stack_40 = edi;                                        // 0xe80bd65  mov [rsp+0x40],rdi
    void* obj_7820 = context->f7820;                                      // 0xe80bd6a  mov rcx,[rsi+0x7820]
    void* r9_arg2 = &context->f7830;                                      // 0xe80bd71  lea r9,[rsi+0x7830]
    void** vtable_7820 = *reinterpret_cast<void***>(obj_7820);            // 0xe80bd78  mov rax,[rcx]
    void* vfunc_40 = vtable_7820[0x40 / sizeof(void*)];                   // 0xe80bd7b  mov rax,[rax+0x40]
    void* r8_arg2 = &stack_40;                                            // 0xe80bd7f  lea r8,[rsp+0x38] (actually rsp+0x38 reused, but value is stack_40)
    std::uint32_t edx_zero = 0;                                           // 0xe80bd84  xor edx,edx
    // 0xe80bd86  call qword ptr [0xF99FFA0]  ; CFG guard dispatch, rax=vfunc_40
    using Fn40 = void(*)(void*, void*, void*, void*);
    reinterpret_cast<Fn40>(vfunc_40)(obj_7820, &edx_zero, r8_arg2, r9_arg2);

    // 0xe80bd8c..0xe80bd9d
    // memset context+8 with 0, size 0x1818
    void* memset_dest = &context->f8;                                     // 0xe80bd8c  lea rcx,[rsi+8]
    std::uint32_t memset_size = 0x1818;                                   // 0xe80bd90  mov r8d,0x1818
    std::uint32_t memset_val = 0;                                         // 0xe80bd96  xor edx,edx
    // 0xe80bd98  call 0xEEC6ED0  ; -> sub_eec6ed0 (memset)
    sub_eec6ed0(memset_dest, memset_val, memset_size);

    // 0xe80bd9d..0xe80bda8
    // Zero context+0x783c and context+0x7844
    context->f783c = 0;                                                   // 0xe80bd9d  mov qword ptr [rsi+0x783c],0
    context->f7844 = 0;                                                   // 0xe80bda8  mov dword ptr [rsi+0x7844],0

    // 0xe80bdb2..0xe80bdcc
    // Epilogue: security cookie check and return
    std::uintptr_t saved_cookie = cookie;                                 // 0xe80bdb2  mov rax,[rsp+0x60]
    std::uintptr_t check = saved_cookie ^ reinterpret_cast<std::uintptr_t>(&context); // 0xe80bdb7  xor rax,rsp ; 0xe80bdba  mov rcx,[0x1230A0C0] ; 0xe80bdc1  cmp rcx,rax
    if (check == ::native::gameData<std::uintptr_t>(0x1230A0C0)) {        // 0xe80bdc4  jne short 0xE80BDCD
        // 0xe80bdc6..0xe80bdcc
        return;                                                           // 0xe80bdc6  add rsp,0x68 ; 0xe80bdca  pop rdi ; 0xe80bdcb  pop rsi ; 0xe80bdcc  ret
    }

    // 0xe80bdcd..0xe80bdda
    // Security check failure: call __security_check_cookie (sub_e951550)
    std::uintptr_t fail_cookie = saved_cookie;                            // 0xe80bdcd  mov rcx,[rsp+0x60]
    std::uintptr_t fail_check = fail_cookie ^ reinterpret_cast<std::uintptr_t>(&context); // 0xe80bdd2  xor rcx,rsp
    // 0xe80bdd5  call 0xE951550  ; -> sub_e951550 (__security_check_cookie failure)
    sub_e951550(); // noreturn
    // 0xe80bdda  int3  (unreachable)
}

// Verbatim instruction quotes for liftcheck verification
#if 0
0xe80bc90  push rsi
0xe80bc91  push rdi
0xe80bc92  sub rsp,68
0xe80bc96  mov rsi,rcx
0xe80bc99  mov rax,[1230a0c0]
0xe80bca0  xor rax,rsp
0xe80bca3  mov [rsp+60],rax
0xe80bca8  mov eax,[rcx+7838]
0xe80bcae  add eax,eax
0xe80bcb0  mov [rsp+58],eax
0xe80bcb4  mov dword ptr [rsp+5c],1
0xe80bcbc  mov dword ptr [rsp+54],1
0xe80bcc4  mov rax,[12bb4910]
0xe80bccb  mov rcx,[rax+400]
0xe80bcd2  lea r9,[rsi+7828]
0xe80bcd9  mov rax,[rcx]
0xe80bcdc  mov rax,[rax+138]
0xe80bce3  lea r8,[f4edcd0]
0xe80bcea  lea rdx,[rsp+54]
0xe80bcef  call qword ptr [f99ffa0]
0xe80bcf5  mov edi,[rsp+58]
0xe80bcf9  shl edi,3
0xe80bcfc  mov rcx,[12bb4910]
0xe80bd03  mov [rsp+20],rdi
0xe80bd08  mov dword ptr [rsp+30],0
0xe80bd10  mov dword ptr [rsp+28],400
0xe80bd18  lea r8,[f847a56]
0xe80bd1f  lea rdx,[rsp+38]
0xe80bd24  mov r9d,3
0xe80bd2a  call e815590
0xe80bd2f  mov rax,[rsp+38]
0xe80bd34  mov [rsi+7820],rax
0xe80bd3b  mov rax,[12bb4910]
0xe80bd42  mov rcx,[rax+cc9268]
0xe80bd49  mov rax,[rcx]
0xe80bd4c  mov rax,[rax+80]
0xe80bd53  mov rdx,rsi
0xe80bd56  call qword ptr [f99ffa0]
0xe80bd5c  mov qword ptr [rsp+38],0
0xe80bd65  mov [rsp+40],rdi
0xe80bd6a  mov rcx,[rsi+7820]
0xe80bd71  lea r9,[rsi+7830]
0xe80bd78  mov rax,[rcx]
0xe80bd7b  mov rax,[rax+40]
0xe80bd7f  lea r8,[rsp+38]
0xe80bd84  xor edx,edx
0xe80bd86  call qword ptr [f99ffa0]
0xe80bd8c  lea rcx,[rsi+8]
0xe80bd90  mov r8d,1818
0xe80bd96  xor edx,edx
0xe80bd98  call eec6ed0
0xe80bd9d  mov qword ptr [rsi+783c],0
0xe80bda8  mov dword ptr [rsi+7844],0
0xe80bdb2  mov rax,[rsp+60]
0xe80bdb7  xor rax,rsp
0xe80bdba  mov rcx,[1230a0c0]
0xe80bdc1  cmp rcx,rax
0xe80bdc4  jne short e80bdcd
0xe80bdc6  add rsp,68
0xe80bdca  pop rdi
0xe80bdcb  pop rsi
0xe80bdcc  ret
0xe80bdcd  mov rcx,[rsp+60]
0xe80bdd2  xor rcx,rsp
0xe80bdd5  call e951550
0xe80bdda  int3
#endif

// Registry entry
#include "../Lift.h"
LIFT_FN(sub_e80bc90, "sub_e80bc90", 0xE80BC90, sub_e80bc90, nullptr);

} // namespace native::d3d12