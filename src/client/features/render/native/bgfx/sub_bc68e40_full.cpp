// LIFT 0xbc68e40 size 0x1b83 1.26.62.01 bgfx render-thread command buffer interpreter (40-way jump table)
// 0xbc68e40..0xbc6a9c3
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc68e40_full.h"

#include <cstdint>
#include <cstring>

namespace native::bgfx {
// 0xbc68e40..0xbc6a9c3

namespace {

// ------------------------------------------------------------
// External calls from the lift set (each lifted by its own unit)
// ------------------------------------------------------------
extern "C" void sub_ebce390(void* out, const std::uint8_t* src, std::uint32_t count);     // 0xebce390 byte reader
extern "C" std::uint32_t sub_ebce5e0(const char* s, std::uint32_t n);                      // 0xebce5e0 strlen-like
extern "C" void sub_bc5f110(std::uint32_t sev, const char* msg, std::uint32_t a, std::uint32_t b);  // 0xbc5f110 fatal
extern "C" void sub_bc7a3d0(void* self, std::uint64_t count);                              // 0xbc7a3d0 guarded alloc
extern "C" void sub_bc6abd0(void* ctx, void* cmdbuf);                                      // 0xbc6abd0 flush/emit
extern "C" void* sub_bc68840(void* out_struct, void* cmdbuf, void* arg3, std::uint32_t arg4); // 0xbc68840 begin/init

// ------------------------------------------------------------
// Vtable call helpers (CFG thunk at 0xF99FFA0 does `jmp rax`;
// we call the function pointer in rax directly)
// ------------------------------------------------------------
using VTableFn = void (*)(void*, void*, void*, std::uint32_t, std::uint32_t,
                          void*, void*, void*, void*);
inline void call_vtable_fn(void* fn, void* self, void* arg1, void* arg2, std::uint32_t arg3, std::uint32_t arg4,
                           void* arg5, void* arg6, void* arg7, void* arg8) {
    reinterpret_cast<VTableFn>(fn)(self, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
}

using VTableFnInt64 = std::int64_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t,
                                       void*, void*, void*, void*);
inline std::int64_t call_vtable_fn_int64(void* fn, void* self, void* arg1, void* arg2, std::uint32_t arg3, std::uint32_t arg4,
                                         void* arg5, void* arg6, void* arg7, void* arg8) {
    return reinterpret_cast<VTableFnInt64>(fn)(self, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8);
}

// ------------------------------------------------------------
// Global data loads (imageBase()+rva, never inlined)
// ------------------------------------------------------------
inline std::uint8_t* g_table_12ae1748() {
    return reinterpret_cast<std::uint8_t*>(RewriteRegistry::imageBase() + kData_12AE1748);
}
inline std::uint8_t* g_table_127ca010() {
    return reinterpret_cast<std::uint8_t*>(RewriteRegistry::imageBase() + kData_127CA010);
}
inline std::uint32_t* g_jump_table() {
    return reinterpret_cast<std::uint32_t*>(RewriteRegistry::imageBase() + kJumpTableRva);
}

// ------------------------------------------------------------
// Unified step function: whole function 0xbc68e40..0xbc6a9c3
// Prologue: push r15,r14,r13,r12,rsi,rdi,rbp,rbx; sub rsp,0x108
// Epilogue: add rsp,0x108; pop rbx,rbp,rdi,rsi,r12,r13,r14,r15; ret
// ------------------------------------------------------------
void sub_bc68e40_step(Bc68e40StepState* state) {
    // ---- locals (declared before any label/goto target) ----
    void* ctx = state->ctx;                          // rcx / rdi
    CommandBuffer cmdbuf_local;
    cmdbuf_local.position = 0;
    cmdbuf_local.data = state->cmdbuf_data;
    CommandBuffer* cmdbuf = &cmdbuf_local;           // rdx alias
    std::uint8_t* data_ptr = state->cmdbuf_data;     // r13 = rdx+8
    std::uint8_t stack_frame[0x108];                 // full stack frame copy
    std::uint8_t* scratch = stack_frame + kStackScratchBase; // r14 = rsp+0x6D
    std::uint32_t* jump_table = g_jump_table();      // rbp = 0xF449638
    std::uint32_t pos = 0;                           // [cmdbuf+0]
    std::uint8_t* rbx = nullptr;                     // data pointer base (set at 0xbc6a802)
    void* renderer = nullptr;                        // [ctx+0x1EBF2D0]
    void* vtable = nullptr;
    void* fn = nullptr;
    void* resultPtr = nullptr;
    std::int64_t retVal = 0;
    std::int64_t resultInt = 0;
    void* target = nullptr;
    std::uint8_t cmd = 0;
    std::uint8_t stack_96 = 0;
    std::uint16_t idx = 0;
    std::uint16_t val = 0;
    std::uint64_t r8 = 0;          // function-scoped: shared by the 0xbc6a3df..0xbc6a49f tail block
    std::uint64_t r9 = 0;          // function-scoped: shared by the 0xbc6a3df..0xbc6a49f tail block
    std::uint32_t r15d = 0;
    std::uint32_t r9d = 0;
    std::uint32_t eax = 0;
    std::uint32_t stack98 = 0;
    std::uint32_t shift = 0;
    std::uint8_t edxVal = 0;
    std::uint8_t cmd_byte = 0;
    std::int32_t cmd_idx = 0;
    std::uint32_t jump_offset = 0;
    std::uint8_t* r8Ptr = nullptr;

    // ===== Prologue =====
    // 0xbc68e40..0xbc68e67: push r15..rbx, sub rsp,0x108; rsi=rdx, rdi=rcx; [rdx]=0
    cmdbuf->position = 0;   // *reinterpret_cast<uint32_t*>(rsi) = 0

    // 0xbc68e5f  cmp qword ptr [rcx+0x1EBF2D0],0
    // 0xbc68e67  je 0xBC6A802
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    if (renderer == nullptr) {
        goto loc_bc6a802;
    }

    // 0xbc68e6d  lea r13,[rsi+8]
    // 0xbc68e71  jmp 0xBC68F1D
    data_ptr = cmdbuf->data;
    goto loc_bc68f1d;

    // ===== loc_bc68e80: case index reset =====
loc_bc68e80:
    // 0xbc68e80  xor r15d,r15d
    cmd_idx = 0;

    // ===== loc_bc68e83: initial command processing =====
loc_bc68e83:
    // 0xbc68e83  add edx,5
    // 0xbc68e86  and edx,0xFFFFFFFE
    // 0xbc68e89  mov [rsi],edx
    pos = (pos + 5) & 0xFFFFFFFEu;
    // 0xbc68e8b  add rdx,r13
    // 0xbc68e8e  lea rcx,[rsp+0x106]
    // 0xbc68e96  mov r8d,2
    // 0xbc68e9c  call 0xEBCE390                                ; -> sub_ebce390
    sub_ebce390(stack_frame + 0x106, data_ptr + pos, 2);
    // 0xbc68ea1  add dword ptr [rsi],2
    pos += 2;
    // 0xbc68ea4  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc68eab  movzx r10d,word ptr [rsp+0x106]
    // 0xbc68eb4  mov r11d,[rsp+0x60]
    // 0xbc68eb9  mov ebx,[rsp+0x98]
    // 0xbc68ec0  movzx r12d,word ptr [rsp+0x6A]
    // 0xbc68ec6  mov r14d,[rsp+0x70]
    // 0xbc68ecb  mov ebp,[rsp+0xB0]
    // 0xbc68ed2  movzx r9d,word ptr [rsp+0x6E]
    // 0xbc68ed8  movzx r8d,word ptr [rsp+0x8C]
    // 0xbc68ee1  movzx edx,word ptr [rsp+0x90]
    // 0xbc68ee9  mov rax,[rcx]
    // 0xbc68eec  mov rax,[rax+0x1B8]
    // 0xbc68ef3  mov [rsp+0x50],r10w
    // 0xbc68ef9  mov [rsp+0x48],r15w
    // 0xbc68eff  mov [rsp+0x40],r11d
    // 0xbc68f04  mov [rsp+0x38],ebx
    // 0xbc68f08  mov [rsp+0x30],r12w
    // 0xbc68f0e  mov [rsp+0x28],r14d
    // 0xbc68f13  mov [rsp+0x20],ebp
    // 0xbc68f17  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* arg0 = reinterpret_cast<void*>(*reinterpret_cast<std::uint16_t*>(stack_frame + 0x106));
        void* arg1 = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(stack_frame + 0x60));
        void* arg2 = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(stack_frame + 0x98));
        void* arg3 = reinterpret_cast<void*>(*reinterpret_cast<std::uint16_t*>(stack_frame + 0x6A));
        void* arg4 = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(stack_frame + 0x70));
        void* arg5 = reinterpret_cast<void*>(*reinterpret_cast<std::uint32_t*>(stack_frame + 0xB0));
        void* arg6 = reinterpret_cast<void*>(*reinterpret_cast<std::uint16_t*>(stack_frame + 0x6E));
        void* arg7 = reinterpret_cast<void*>(*reinterpret_cast<std::uint16_t*>(stack_frame + 0x8C));
        void* arg8 = reinterpret_cast<void*>(*reinterpret_cast<std::uint16_t*>(stack_frame + 0x90));
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x1B8);
        call_vtable_fn(fn_ptr, renderer, arg0, arg1, 0, 0, arg2, arg3, arg4, arg5);
    }

    // ===== loc_bc68f1d: initialize loop state =====
loc_bc68f1d:
    // 0xbc68f1d  lea r14,[rsp+0x6D]
    // 0xbc68f22  lea rbp,[0xF449638]
    // 0xbc68f29  nop [rax]
    scratch = stack_frame + kStackScratchBase;
    jump_table = g_jump_table();

    // ===== loc_bc68f30: main loop =====
loc_bc68f30:
    // 0xbc68f30  mov edx,[rsi]
    // 0xbc68f32  add rdx,r13
    // 0xbc68f35  mov r8d,1
    // 0xbc68f3b  mov rcx,r14
    // 0xbc68f3e  call 0xEBCE390                                ; -> sub_ebce390
    sub_ebce390(scratch, data_ptr + pos, 1);
    // 0xbc68f43  mov edx,[rsi]
    // 0xbc68f45  lea r15d,[rdx+1]
    // 0xbc68f49  mov [rsi],r15d
    pos += 1;
    cmd_byte = scratch[0]; // byte read at [rsp+0x6D]
    // 0xbc68f4c  movzx eax,byte ptr [rsp+0x6D]
    // 0xbc68f51  dec eax
    // 0xbc68f53  cmp eax,0x27
    // 0xbc68f56  ja short 0xBC68F30
    cmd_idx = static_cast<std::int32_t>(cmd_byte) - 1;
    if (cmd_idx > 0x27) {
        goto loc_bc68f30; // invalid command, loop
    }
    // 0xbc68f58  movsxd rax,[rbp+rax*4]
    // 0xbc68f5d  add rax,rbp
    // 0xbc68f60  jmp rax
    jump_offset = jump_table[cmd_idx];
    switch (cmd_idx) {
        case 0x00: goto case_0x00;
        case 0x01: goto case_0x01;
        case 0x02: goto case_0x02;
        case 0x03: goto case_0x03;
        case 0x04: goto case_0x04;
        case 0x05: goto case_0x05;
        case 0x06: goto case_0x06;
        case 0x07: goto case_0x07;
        case 0x08: goto case_0x08;
        case 0x09: goto case_0x09;
        case 0x0A: goto case_0x0A;
        case 0x0B: goto case_0x0B;
        case 0x0C: goto case_0x0C;
        case 0x0D: goto case_0x0D;
        case 0x0E: goto case_0x0E;
        case 0x0F: goto case_0x0F;
        case 0x10: goto case_0x10;
        case 0x11: goto case_0x11;
        case 0x12: goto case_0x12;
        case 0x13: goto case_0x13;
        case 0x14: goto case_0x14;
        case 0x15: goto case_0x15;
        case 0x16: goto case_0x16;
        case 0x17: goto case_0x17;
        case 0x18: goto case_0x18;
        case 0x19: goto case_0x19;
        case 0x1A: goto case_0x1A;
        case 0x1B: goto case_0x1B;
        case 0x1C: goto case_0x1C;
        case 0x1D: goto case_0x1D;
        case 0x1E: goto case_0x1E;
        case 0x1F: goto case_0x1F;
        case 0x20: goto case_0x20;
        case 0x21: goto case_0x21;
        case 0x22: goto case_0x22;
        case 0x23: goto case_0x23;
        case 0x24: goto case_0x24;
        case 0x25: goto case_0x25;
        case 0x26: goto case_0x26;
        case 0x27: goto case_0x27;
        default: goto loc_bc68f30;
    }

    // ===== Cases 0x00..0x27 (40 cases) =====

case_0x00:
    // 0xbc68f62  mov byte ptr [rdi+0x1EBF2EC],0
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2EC) = 0;
    // 0xbc68f69  jmp short 0xBC68F30
    goto loc_bc68f30;

case_0x01:
    // 0xbc68f6b  and edx,0xFFFFFFFE
    // 0xbc68f6e  add edx,2
    // 0xbc68f71  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc68f73  add rdx,r13
    // 0xbc68f76  lea rcx,[rsp+0xB0]
    // 0xbc68f7e  mov r8d,2
    // 0xbc68f84  call 0xEBCE390                                ; -> sub_ebce390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc68f89  add dword ptr [rsi],2
    pos += 2;
    // 0xbc68f8c  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc68f93  movzx edx,word ptr [rsp+0xB0]
    // 0xbc68f9b  mov rax,[rcx]
    // 0xbc68f9e  mov rax,[rax+0x110]
    // 0xbc68fa5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x110);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc68fab  jmp short 0xBC68F30
    goto loc_bc68f30;

case_0x02:
    // 0xbc68fad  and edx,0xFFFFFFFE
    // 0xbc68fb0  add edx,2
    // 0xbc68fb3  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc68fb5  add rdx,r13
    // 0xbc68fb8  lea rcx,[rsp+0xB0]
    // 0xbc68fc0  mov r8d,2
    // 0xbc68fc6  call 0xEBCE390                                ; -> sub_ebce390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc68fcb  add dword ptr [rsi],2
    pos += 2;
    // 0xbc68fce  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc68fd5  movzx edx,word ptr [rsp+0xB0]
    // 0xbc68fdd  mov rax,[rcx]
    // 0xbc68fe0  mov rax,[rax+0x78]
    // 0xbc68fe4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x78);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc68fea  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x03:
    // 0xbc68fef  and edx,0xFFFFFFFE
    // 0xbc68ff2  add edx,2
    // 0xbc68ff5  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc68ff7  add rdx,r13
    // 0xbc68ffa  lea rcx,[rsp+0xB0]
    // 0xbc69002  mov r8d,2
    // 0xbc69008  call 0xEBCE390                                ; -> sub_ebce390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc6900d  add dword ptr [rsi],2
    pos += 2;
    // 0xbc69010  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69017  movzx edx,word ptr [rsp+0xB0]
    // 0xbc6901f  mov rax,[rcx]
    // 0xbc69022  mov rax,[rax+0x68]
    // 0xbc69026  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x68);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc6902c  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x04:
    // 0xbc69031  and edx,0xFFFFFFFE
    // 0xbc69034  add edx,2
    // 0xbc69037  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69039  add rdx,r13
    // 0xbc6903c  lea rcx,[rsp+0x60]
    // 0xbc69041  mov r8d,2
    // 0xbc69047  call 0xEBCE390                                ; -> sub_ebce390
    sub_ebce390(stack_frame + 0x60, data_ptr + pos, 2);
    // 0xbc6904c  mov edx,[rsi]
    // 0xbc6904e  add edx,5
    // 0xbc69051  and edx,0xFFFFFFFC
    // 0xbc69054  mov [rsi],edx
    pos = (pos + 5) & ~3u;
    // 0xbc69056  add rdx,r13
    // 0xbc69059  lea rcx,[rsp+0x98]
    // 0xbc69061  mov r8d,4
    // 0xbc69067  call 0xEBCE390                                ; -> sub_ebce390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 4);
    // 0xbc6906c  mov edx,[rsi]
    // 0xbc6906e  add edx,0xB
    // 0xbc69071  and edx,0xFFFFFFF8
    // 0xbc69074  mov [rsi],edx
    pos = (pos + 0xB) & ~7u;
    // 0xbc69076  add rdx,r13
    // 0xbc69079  lea rcx,[rsp+0xB0]
    // 0xbc69081  mov r8d,8
    // 0xbc69087  call 0xEBCE390                                ; -> sub_ebce390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
    // 0xbc6908c  mov edx,[rsi]
    // 0xbc6908e  add edx,0xF
    // 0xbc69091  and edx,0xFFFFFFF8
    // 0xbc69094  mov [rsi],edx
    pos = (pos + 0xF) & ~7u;
    // 0xbc69096  add rdx,r13
    // 0xbc69099  lea rcx,[rsp+0x70]
    // 0xbc6909e  mov r8d,8
    // 0xbc690a4  call 0xEBCE390                                ; -> sub_ebce390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 8);
    // 0xbc690a9  add dword ptr [rsi],8
    pos += 8;
    // 0xbc690ac  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc690b3  mov r10,[rsp+0x70]
    // 0xbc690b8  mov r9,[rsp+0xB0]
    // 0xbc690c0  mov r8d,[rsp+0x98]
    // 0xbc690c8  movzx edx,word ptr [rsp+0x60]
    // 0xbc690cd  mov rax,[rcx]
    // 0xbc690d0  mov rax,[rax+0x118]
    // 0xbc690d7  mov [rsp+0x20],r10
    // 0xbc690dc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x118);
        std::uint64_t arg2 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0x70);
        std::uint64_t arg3 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0);
        std::uint32_t arg1 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0x98);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg2), reinterpret_cast<void*>(arg3),
                       arg1, static_cast<std::uint32_t>(arg0), nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc690e2  mov r15,[rsp+0xB0]
    r15d = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xB0);
    // 0xbc690ea  test r15,r15
    // 0xbc690ed  je 0xBC68F30
    if (r15d == 0) {
        goto loc_bc68f30;
    }
    // 0xbc690f3  movzx r12d,word ptr [rsp+0x60]
    // 0xbc690f9  cmp r12,0x1000
    // 0xbc69100  setae dl
    // 0xbc69103  movzx ecx,byte ptr [rdi+0x1E7DAD0]
    // 0xbc6910a  mov al,1
    // 0xbc6910c  test dl,cl
    // 0xbc6910e  jne short 0xBC6914F
    {
        std::uint16_t r12d = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        bool cond = (r12d >= 0x1000);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1E7DAD0);
        if (cond && (cl & 1u)) {
            goto loc_bc6914f;
        }
    }
    // 0xbc69110  mov rax,0xCCCCCCCCCCCCCCCD
    // 0xbc6911a  mul qword ptr [rdi+0x1E7DAC0]
    // 0xbc69121  shr rdx,5
    // 0xbc69125  mov eax,ecx
    // 0xbc69127  cmp rdx,r12
    // 0xbc6912a  ja short 0xBC6914F
    // 0xbc6912c  mov edx,r12d
    // 0xbc6912f  and edx,0xF000
    // 0xbc69135  add rdx,0x1000
    // 0xbc6913c  lea rcx,[rdi+0x1E55AB8]
    // 0xbc69143  call 0xBC7A3D0                                ; -> sub_bc7a3d0
    {
        std::uint16_t r12d = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        std::uint64_t count = (static_cast<std::uint64_t>(r12d) & 0xF000ULL) + 0x1000ULL;
        sub_bc7a3d0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1E55AB8), count);
    }
    // 0xbc69148  movzx eax,byte ptr [rdi+0x1E7DAD0]
    // Fall through to loc_bc6914f (shared guard-alloc block)
    goto loc_bc6914f;

loc_bc6914f:  // from bc6910e, bc6912a
    // 0xbc6914f  movzx edx,r12w
    // 0xbc69153  cmp edx,0x1000
    // 0xbc69159  jb 0xBC6A3CB
    // 0xbc6915f  test al,al
    // 0xbc69161  je 0xBC6A3CB
    {
        std::uint16_t r12w = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        std::uint8_t al = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1E7DAD0);
        if (static_cast<std::uint32_t>(r12w) < 0x1000 || (al & 1u) == 0) {
            goto loc_bc6a3cb;
        }
    }
    // 0xbc69167  lea rdx,[0xF7F68E3]  ; "FAILED: accessing a guarded paged heap backed array out of bounds."
    // 0xbc6916e  xor ecx,ecx
    // 0xbc69170  call 0xBC5F110
    // 0xbc69175  shl r12d,3
    // 0xbc69179  lea rcx,[r12+r12*4]
    // 0xbc6917d  jmp 0xBC6A3DF
    {
        sub_bc5f110(0, reinterpret_cast<const char*>(RewriteRegistry::imageBase() + 0xF7F68E3ULL), 0, 0);
        // rcx = r12d * 5 is recomputed at loc_bc6a3df_with_rcx
        goto loc_bc6a3df_with_rcx;
    }

loc_bc6a3cb:  // from bc69159, bc69161
    // 0xbc6a3cb  shl r12d,3
    // 0xbc6a3cf  lea rcx,[r12+r12*4]
    // 0xbc6a3d3  cmp edx,0xFFF
    // 0xbc6a3d9  jbe 0xBC6A56D
    {
        std::uint16_t r12w = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        std::uint32_t r12d = static_cast<std::uint32_t>(r12w) << 3;
        std::uint32_t edx = r12d;  // edx = r12d from shl (0xbc6a3cb)
        if (edx <= 0xFFF) {        // 0xbc6a3d3 cmp edx,0xFFF; 0xbc6a3d9 jbe 0xBC6A56D
            goto loc_bc6a56d;
        }
        // rcx = r12d * 5 is recomputed at loc_bc6a3df_with_rcx
        goto loc_bc6a3df_with_rcx;
    }

loc_bc6a3df_with_rcx:  // from bc6917d, loc_bc6a3cb
    // 0xbc6a3df  lea r8,[rcx-0x28000]   rcx = (u16 at stack_frame+0x60, <<3) * 5
    // 0xbc6a3e6  mov rax,[rdi+0x1E7DAB8]
    // 0xbc6a3ed  mov r9,[rax]
    // 0xbc6a3f0  cmp r8,0x28000
    // 0xbc6a3f7  jb 0xBC6A498
    {
        std::uint16_t r12w = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        std::uint32_t r12d = static_cast<std::uint32_t>(r12w) << 3;
        std::uintptr_t rcx = static_cast<std::uintptr_t>(r12d) + static_cast<std::uintptr_t>(r12d) * 4;
        r8 = rcx - 0x28000ULL;
        void* field_1E7DAB8 = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1E7DAB8);
        r9 = *reinterpret_cast<std::uintptr_t*>(field_1E7DAB8);
        if (r8 < 0x28000ULL) {
            goto loc_bc6a498;
        }
        // 0xbc6a3fd  add rcx,0xFFFFFFFFFFFB0000
        rcx += 0xFFFFFFFFFFFB0000ULL;
        // 0xbc6a404 mov rdx,0xCCCCCCCCCCCCCCCD; mul rdx; shr rdx,0x11
        //   -> edx2 = (rcx * 0xCCCCCCCCCCCCCCCD >> 64) >> 17  (magic divide by 163840)
        // 0xbc6a418 mov eax,edx; 0xbc6a41a not eax; 0xbc6a41c test al,7; 0xbc6a41e je 0xBC6A443
        std::uint32_t edx2 = static_cast<std::uint32_t>(rcx / 163840ULL);
        std::uint32_t eax2 = ~edx2;
        if ((eax2 & 7u) == 0) {
            goto loc_bc6a443;
        }
        // 0xbc6a420 inc edx; 0xbc6a422 and edx,7
        edx2 = (edx2 + 1) & 7u;
        // 0xbc6a430 (from bc6a441): add r8,0xFFFFFFFFFFFD8000
        // 0xbc6a437 mov r9,[r9+0x28000]; dec rdx; jne 0xBC6A430
        {
            std::uint32_t rdx2 = edx2;
            do {
                r8 += 0xFFFFFFFFFFFD8000ULL;
                r9 = *reinterpret_cast<std::uintptr_t*>(r9 + 0x28000ULL);
                --rdx2;
            } while (rdx2 != 0);
        }
        goto loc_bc6a450;
    }

loc_bc6a443:  // from bc6a41e
    // 0xbc6a443  cmp ecx,0x118000
    // 0xbc6a449 jb short 0xBC6A498
    {
        std::uint16_t r12w = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        std::uint32_t r12d = static_cast<std::uint32_t>(r12w) << 3;
        std::uintptr_t rcx = static_cast<std::uintptr_t>(r12d) + static_cast<std::uintptr_t>(r12d) * 4;
        rcx += 0xFFFFFFFFFFFB0000ULL;
        if (rcx < 0x118000ULL) {
            goto loc_bc6a498;
        }
    }
    goto loc_bc6a450;

loc_bc6a450:  // from bc6a496
    // 0xbc6a450 mov rax,[r9+0x28000]
    // 0xbc6a457 mov rax,[rax+0x28000]  x6
    // 0xbc6a481 add r8,0xFFFFFFFFFFEC0000
    // 0xbc6a488 mov r9,[rax+0x28000]
    // 0xbc6a48f cmp r8,0x27FFF
    // 0xbc6a496 ja short 0xBC6A450
    {
        std::uintptr_t rax = static_cast<std::uintptr_t>(r9);
        do {
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000ULL);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000ULL);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000ULL);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000ULL);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000ULL);
            rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000ULL);
            r8 += 0xFFFFFFFFFFEC0000ULL;
            r9 = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000ULL);
        } while (r8 > 0x27FFFULL);
    }

loc_bc6a498:  // from bc6a3f7, bc6a449
    // 0xbc6a498 add r8,r9
    // 0xbc6a49b mov [r8+0x10],r15d
    // 0xbc6a49f jmp 0xBC68F30
    {
        std::uintptr_t addr = static_cast<std::uintptr_t>(r8 + r9);
        *reinterpret_cast<std::uintptr_t*>(addr + 0x10) = reinterpret_cast<std::uintptr_t>(r15d);
        goto loc_bc68f30;
    }

loc_bc6a56d:  // from bc6a3d9
    // 0xbc6a56d  lea rax,[rdi+0x1E55AB8]
    // 0xbc6a574  add rcx,rax
    // 0xbc6a577  mov [rcx+0x10],r15d
    // 0xbc6a57b  jmp 0xBC68F30
    {
        std::uint16_t r12w = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        std::uint32_t r12d = static_cast<std::uint32_t>(r12w) << 3;
        std::uintptr_t rcx = static_cast<std::uintptr_t>(r12d) + static_cast<std::uintptr_t>(r12d) * 4;
        rcx += reinterpret_cast<std::uintptr_t>(ctx) + 0x1E55AB8ULL;
        *reinterpret_cast<std::uintptr_t*>(rcx + 0x10) = reinterpret_cast<std::uintptr_t>(r15d);
        goto loc_bc68f30;
    }

case_0x06:
    // 0xbc69182  cmp dword ptr [rdi+0x1EBF300],0x100
    // 0xbc6918c  jb short 0xBC6919C
    if (*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF300) >= 0x100) {
        // 0xbc6918e  mov rcx,rdi
        // 0xbc69191  mov rdx,rsi
        // 0xbc69194  call 0xBC6ABD0
        sub_bc6abd0(ctx, cmdbuf);
    }
    // 0xbc69199  mov r15d,[rsi]
    r15d = pos;
    // 0xbc6919c  lea edx,[r15+1]
    // 0xbc691a0  and edx,0xFFFFFFFE
    // 0xbc691a3  mov [rsi],edx
    pos = (r15d + 1) & 0xFFFFFFFEu;
    // 0xbc691a5  add rdx,r13
    // 0xbc691a8  lea rcx,[rsp+0xB0]
    // 0xbc691b0  mov r8d,2
    // 0xbc691b6  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc691bb  mov edx,[rsi]
    // 0xbc691bd  add edx,2
    // 0xbc691c0  mov [rsi],edx
    pos += 2;
    // 0xbc691c2  add rdx,r13
    // 0xbc691c5  lea rcx,[rsp+0x70]
    // 0xbc691ca  mov r8d,1
    // 0xbc691d0  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 1);
    // 0xbc691d5  mov edx,[rsi]
    // 0xbc691d7  inc edx
    // 0xbc691d9  mov [rsi],edx
    pos += 1;
    // 0xbc691db  add rdx,r13
    // 0xbc691de  lea rcx,[rsp+0x98]
    // 0xbc691e6  mov r8d,1
    // 0xbc691ec  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 1);
    // 0xbc691f1  mov eax,[rsi]
    // 0xbc691f3  and eax,0xFFFFFFFE
    // 0xbc691f6  add eax,0xB
    // 0xbc691f9  and eax,0xFFFFFFFE
    // 0xbc691fc  add eax,3
    // 0xbc691ff  and eax,0xFFFFFFFE
    // 0xbc69202  add eax,3
    // 0xbc69205  and eax,0xFFFFFFFE
    // 0xbc69208  add eax,9
    // 0xbc6920b  and eax,0xFFFFFFF8
    // 0xbc6920e  add eax,8
    // 0xbc69211  mov [rsi],eax
    pos = (pos + 1) & 0xFFFFFFFEu;   // 0xbc691f6 add eax,0xB ... (chain: +1,&FE,+0xB,&FE,+3,&FE,+3,&FE,+9,&F8,+8)
    pos = (pos + 0xB) & 0xFFFFFFFEu;
    pos = (pos + 3) & 0xFFFFFFFEu;
    pos = (pos + 3) & 0xFFFFFFFEu;
    pos = (pos + 9) & 0xFFFFFFF8u;
    pos += 8;
    // 0xbc69213  movzx eax,word ptr [rsp+0xB0]
    // 0xbc6921b  shl eax,0x10
    // 0xbc6921e  movzx ecx,byte ptr [rsp+0x70]
    // 0xbc69223  shl ecx,8
    // 0xbc69226  or ecx,eax
    // 0xbc69228  movzx eax,byte ptr [rsp+0x98]
    // 0xbc69230  or eax,ecx
    eax = (*reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0) << 16)
        | (static_cast<std::uint32_t>(stack_frame[0x70]) << 8)
        | stack_frame[0x98];
    // 0xbc69232  mov ecx,[rdi+0x1EBF300]
    // 0xbc69238  lea edx,[rcx+1]
    // 0xbc6923b  mov [rdi+0x1EBF300],edx
    std::uint32_t counter = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF300);
    counter++;
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF300) = counter;
    // 0xbc69241  mov [rdi+rcx*4+0x1EBF304],eax
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF304 + counter * 4) = eax;
    // 0xbc69248  mov [rdi+rcx*4+0x1EBF704],r15d
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF704 + counter * 4) = pos;
    // 0xbc69250  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x07:
    // 0xbc69255  and edx,0xFFFFFFFE
    // 0xbc69258  add edx,2
    // 0xbc6925b  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc6925d  add rdx,r13
    // 0xbc69260  lea rcx,[rsp+0xB0]
    // 0xbc69268  mov r8d,2
    // 0xbc6926e  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc69273  add dword ptr [rsi],2
    pos += 2;
    // 0xbc69276  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6927d  movzx edx,word ptr [rsp+0xB0]
    // 0xbc69285  mov rax,[rcx]
    // 0xbc69288  mov rax,[rax+0xB8]
    // 0xbc6928f  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0xB8);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc69295  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x08:
    // 0xbc6929a  and edx,0xFFFFFFFE
    // 0xbc6929d  add edx,2
    // 0xbc692a0  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc692a2  add rdx,r13
    // 0xbc692a5  lea rcx,[rsp+0xB0]
    // 0xbc692ad  mov r8d,2
    // 0xbc692b3  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc692b8  add dword ptr [rsi],2
    pos += 2;
    // 0xbc692bb  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc692c2  movzx edx,word ptr [rsp+0xB0]
    // 0xbc692ca  mov rax,[rcx]
    // 0xbc692cd  mov rax,[rax+0x58]
    // 0xbc692d1  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x58);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc692d7  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x09:
    // 0xbc692dc  and edx,0xFFFFFFFE
    // 0xbc692df  add edx,2
    // 0xbc692e2  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc692e4  add rdx,r13
    // 0xbc692e7  lea rcx,[rsp+0xB0]
    // 0xbc692ef  mov r8d,2
    // 0xbc692f5  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc692fa  add dword ptr [rsi],2
    pos += 2;
    // 0xbc692fd  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69304  movzx edx,word ptr [rsp+0xB0]
    // 0xbc6930c  mov rax,[rcx]
    // 0xbc6930f  mov rax,[rax+0x1C8]
    // 0xbc69316  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x1C8);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc6931c  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x0A:
    // 0xbc69321  and edx,0xFFFFFFFE
    // 0xbc69324  add edx,2
    // 0xbc69327  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69329  add rdx,r13
    // 0xbc6932c  lea rcx,[rsp+0xB0]
    // 0xbc69334  mov r8d,2
    // 0xbc6933a  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc6933f  mov edx,[rsi]
    // 0xbc69341  add edx,3
    // 0xbc69344  and edx,0xFFFFFFFE
    // 0xbc69347  mov [rsi],edx
    pos = (pos + 3) & ~1u;
    // 0xbc69349  add rdx,r13
    // 0xbc6934c  lea rcx,[rsp+0x70]
    // 0xbc69351  mov r8d,2
    // 0xbc69357  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc6935c  mov edx,[rsi]
    // 0xbc6935e  add edx,3
    // 0xbc69361  and edx,0xFFFFFFFE
    // 0xbc69364  mov [rsi],edx
    pos = (pos + 3) & ~1u;
    // 0xbc69366  add rdx,r13
    // 0xbc69369  lea rcx,[rsp+0x98]
    // 0xbc69371  mov r8d,2
    // 0xbc69377  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 2);
    // 0xbc6937c  add dword ptr [rsi],2
    pos += 2;
    // 0xbc6937f  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69386  movzx r9d,word ptr [rsp+0x98]
    // 0xbc6938f  movzx r8d,word ptr [rsp+0x70]
    // 0xbc69395  movzx edx,word ptr [rsp+0xB0]
    // 0xbc6939d  mov rax,[rcx]
    // 0xbc693a0  mov rax,[rax+0xC0]
    // 0xbc693a7  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0xC0);
        std::uint16_t arg2 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x98);
        std::uint16_t arg1 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x70);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg2)),
                       reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg1)),
                       static_cast<std::uint32_t>(arg0), 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc693ad  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x0B:
    // 0xbc693b2  and edx,0xFFFFFFFE
    // 0xbc693b5  add edx,2
    // 0xbc693b8  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc693ba  add rdx,r13
    // 0xbc693bd  lea rcx,[rsp+0xB0]
    // 0xbc693c5  mov r8d,2
    // 0xbc693cb  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc693d0  add dword ptr [rsi],2
    pos += 2;
    // 0xbc693d3  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc693da  movzx edx,word ptr [rsp+0xB0]
    // 0xbc693e2  mov rax,[rcx]
    // 0xbc693e5  mov rax,[rax+0x148]
    // 0xbc693ec  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x148);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc693f2  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x0C:
    // 0xbc693f7  and edx,0xFFFFFFFE
    // 0xbc693fa  add edx,2
    // 0xbc693fd  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc693ff  add rdx,r13
    // 0xbc69402  lea rcx,[rsp+0x70]
    // 0xbc69407  mov r8d,2
    // 0xbc6940d  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc69412  mov edx,[rsi]
    // 0xbc69414  add edx,5
    // 0xbc69417  and edx,0xFFFFFFFC
    // 0xbc6941a  mov [rsi],edx
    pos = (pos + 5) & ~3u;
    // 0xbc6941c  add rdx,r13
    // 0xbc6941f  lea rcx,[rsp+0xB0]
    // 0xbc69427  mov r8d,4
    // 0xbc6942d  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 4);
    // 0xbc69432  mov edx,[rsi]
    // 0xbc69434  add edx,5
    // 0xbc69437  and edx,0xFFFFFFFE
    // 0xbc6943a  mov [rsi],edx
    pos = (pos + 5) & ~1u;
    // 0xbc6943c  add rdx,r13
    // 0xbc6943f  lea rcx,[rsp+0x98]
    // 0xbc69447  mov r8d,2
    // 0xbc6944d  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 2);
    // 0xbc69452  add dword ptr [rsi],2
    pos += 2;
    // 0xbc69455  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6945c  movzx r9d,word ptr [rsp+0x98]
    // 0xbc69465  mov r8d,[rsp+0xB0]
    // 0xbc6946d  movzx edx,word ptr [rsp+0x70]
    // 0xbc69472  mov rax,[rcx]
    // 0xbc69475  mov rax,[rax+0x80]
    // 0xbc6947c  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x80);
        std::uint16_t arg2 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x98);
        std::uint32_t arg1 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xB0);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x70);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg2)),
                       reinterpret_cast<void*>(arg1), static_cast<std::uint32_t>(arg0), 0,
                       nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc69482  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x0D:
    // 0xbc69487  and edx,0xFFFFFFFE
    // 0xbc6948a  add edx,2
    // 0xbc6948d  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc6948f  add rdx,r13
    // 0xbc69492  lea rcx,[rsp+0x6E]
    // 0xbc69497  mov r8d,2
    // 0xbc6949d  call 0xEBCE390
    sub_ebce390(stack_frame + 0x6E, data_ptr + pos, 2);
    // 0xbc694a2  mov edx,[rsi]
    // 0xbc694a4  add edx,9
    // 0xbc694a7  and edx,0xFFFFFFF8
    // 0xbc694aa  mov [rsi],edx
    pos = (pos + 9) & ~7u;
    // 0xbc694ac  add rdx,r13
    // 0xbc694af  lea rcx,[rsp+0x60]
    // 0xbc694b4  mov r8d,8
    // 0xbc694ba  call 0xEBCE390
    sub_ebce390(stack_frame + 0x60, data_ptr + pos, 8);
    // 0xbc694bf  mov edx,[rsi]
    // 0xbc694c1  add edx,0xB
    // 0xbc694c4  and edx,0xFFFFFFFC
    // 0xbc694c7  mov [rsi],edx
    pos = (pos + 0xB) & ~3u;
    // 0xbc694c9  add rdx,r13
    // 0xbc694cc  lea rcx,[rsp+0x90]
    // 0xbc694d4  mov r8d,4
    // 0xbc694da  call 0xEBCE390
    sub_ebce390(stack_frame + 0x90, data_ptr + pos, 4);
    // 0xbc694df  mov edx,[rsi]
    // 0xbc694e1  add edx,4
    // 0xbc694e4  mov [rsi],edx
    pos += 4;
    // 0xbc694e6  add rdx,r13
    // 0xbc694e9  lea rcx,[rsp+0x6A]
    // 0xbc694ee  mov r8d,1
    // 0xbc694f4  call 0xEBCE390
    sub_ebce390(stack_frame + 0x6A, data_ptr + pos, 1);
    // 0xbc694f9  inc dword ptr [rsi]
    pos += 1;
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x1C8);
        std::uint64_t u64_val = *reinterpret_cast<std::uint64_t*>(stack_frame + 0x60);
        std::uint32_t u32_val = *reinterpret_cast<std::uint32_t*>(stack_frame + 0x6E);
        std::uint8_t u8_val = stack_frame[0x6A];
        char str_buf[256];
        std::uint32_t str_len = sub_ebce5e0(reinterpret_cast<const char*>(stack_frame + 0x60), 255);
        std::memcpy(str_buf, reinterpret_cast<const char*>(stack_frame + 0x60), str_len);
        str_buf[str_len] = '\0';
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(u64_val), reinterpret_cast<void*>(u32_val),
                       static_cast<std::uint32_t>(str_len), static_cast<std::uint32_t>(u8_val),
                       str_buf, nullptr, nullptr, nullptr);
    }
    // 0xbc68f30
    goto loc_bc68f30;

case_0x0E:
    // 0xbc6960d  and edx,0xFFFFFFFE
    // 0xbc69610  add edx,2
    // 0xbc69613  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69615  add rdx,r13
    // 0xbc69618  lea rcx,[rsp+0x98]
    // 0xbc69620  mov r8d,2
    // 0xbc69626  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 2);
    // 0xbc6962b  mov edx,[rsi]
    // 0xbc6962d  add edx,5
    // 0xbc69630  and edx,0xFFFFFFFC
    // 0xbc69633  mov [rsi],edx
    pos = (pos + 5) & ~3u;
    // 0xbc69635  add rdx,r13
    // 0xbc69638  lea rcx,[rsp+0x70]
    // 0xbc6963d  mov r8d,4
    // 0xbc69643  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 4);
    // 0xbc69648  mov edx,[rsi]
    // 0xbc6964a  mov qword ptr [rsp+0xB0],0
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0) = 0;
    // 0xbc69656  add edx,0xB
    // 0xbc69659  and edx,0xFFFFFFF8
    // 0xbc6965c  mov [rsi],edx
    pos = (pos + 0xB) & ~7u;
    // 0xbc6965e  add rdx,r13
    // 0xbc69661  lea rcx,[rsp+0xB0]
    // 0xbc69669  mov r8d,8
    // 0xbc6966f  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
    // 0xbc69674  add dword ptr [rsi],8
    pos += 8;
    // 0xbc69677  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6967e  mov r9,[rsp+0xB0]
    // 0xbc69686  mov r8d,[rsp+0x70]
    // 0xbc6968b  movzx edx,word ptr [rsp+0x98]
    // 0xbc69693  mov rax,[rcx]
    // 0xbc69696  mov rax,[rax+0x1C0]
    // 0xbc6969d  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x1C0);
        std::uint64_t arg2 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0);
        std::uint32_t arg1 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0x70);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x98);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg2), reinterpret_cast<void*>(arg1),
                       static_cast<std::uint32_t>(arg0), 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc696a3  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x0F:
    // 0xbc696a8  and edx,0xFFFFFFFE
    // 0xbc696ab  add edx,2
    // 0xbc696ae  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc696b0  add rdx,r13
    // 0xbc696b3  lea rcx,[rsp+0x70]
    // 0xbc696b8  mov r8d,2
    // 0xbc696be  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc696c3  mov edx,[rsi]
    // 0xbc696c5  add edx,9
    // 0xbc696c8  and edx,0xFFFFFFF8
    // 0xbc696cb  mov [rsi],edx
    pos = (pos + 9) & ~7u;
    // 0xbc696cd  add rdx,r13
    // 0xbc696d0  lea rcx,[rsp+0xB0]
    // 0xbc696d8  mov r8d,8
    // 0xbc696de  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
    // 0xbc696e3  mov edx,[rsi]
    // 0xbc696e5  add edx,8
    // 0xbc696e8  mov [rsi],edx
    pos += 8;
    // 0xbc696ea  add rdx,r13
    // 0xbc696ed  lea rcx,[rsp+0x98]
    // 0xbc696f5  mov r8d,1
    // 0xbc696fb  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 1);
    // 0xbc69700  inc dword ptr [rsi]
    pos += 1;
    // 0xbc69702  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69709  movzx r9d,byte ptr [rsp+0x98]
    // 0xbc69712  mov r8,[rsp+0xB0]
    // 0xbc6971a  movzx edx,word ptr [rsp+0x70]
    // 0xbc6971f  mov rax,[rcx]
    // 0xbc69722  mov rax,[rax+0xF0]
    // 0xbc69729  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0xF0);
        std::uint64_t arg1 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        std::uint8_t arg2 = stack_frame[0x98];
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg1), reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       static_cast<std::uint32_t>(arg2), 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc6972f  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x10:
    // 0xbc69734  and edx,0xFFFFFFFE
    // 0xbc69737  add edx,2
    // 0xbc6973a  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc6973c  add rdx,r13
    // 0xbc6973f  lea rcx,[rsp+0x70]
    // 0xbc69744  mov r8d,2
    // 0xbc6974a  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc6974f  mov edx,[rsi]
    // 0xbc69751  add edx,9
    // 0xbc69754  and edx,0xFFFFFFF8
    // 0xbc69757  mov [rsi],edx
    pos = (pos + 9) & ~7u;
    // 0xbc69759  add rdx,r13
    // 0xbc6975c  lea rcx,[rsp+0xB0]
    // 0xbc69764  mov r8d,8
    // 0xbc6976a  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
    // 0xbc6976f  mov edx,[rsi]
    // 0xbc69771  add edx,9
    // 0xbc69774  and edx,0xFFFFFFFE
    // 0xbc69777  mov [rsi],edx
    pos = (pos + 9) & ~1u;
    // 0xbc69779  add rdx,r13
    // 0xbc6977c  lea rcx,[rsp+0x98]
    // 0xbc69784  mov r8d,2
    // 0xbc6978a  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 2);
    // 0xbc6978f  add dword ptr [rsi],2
    pos += 2;
    // 0xbc69792  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69799  movzx r9d,word ptr [rsp+0x98]
    // 0xbc697a2  mov r8,[rsp+0xB0]
    // 0xbc697aa  movzx edx,word ptr [rsp+0x70]
    // 0xbc697af  mov rax,[rcx]
    // 0xbc697b2  mov rax,[rax+0x50]
    // 0xbc697b6  jmp 0xBC6994B
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x50);
        std::uint64_t arg1 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x70);
        std::uint16_t arg2 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x98);
        std::uint16_t arg3 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x98);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg1), reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       static_cast<std::uint32_t>(arg2), static_cast<std::uint32_t>(arg3), nullptr, nullptr, nullptr, nullptr);
    }
    goto loc_bc6994b;

loc_bc6994b:  // from case_0x10
    // 0xbc6994b  call qword ptr [0xF99FFA0]
    // 0xbc69951  jmp 0xBC69F6F
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x0);
        call_vtable_fn(fn_ptr, renderer, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    goto loc_bc69f6f;

case_0x11:
    // 0xbc697bb  and edx,0xFFFFFFFE
    // 0xbc697be  add edx,2
    // 0xbc697c1  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc697c3  add rdx,r13
    // 0xbc697c6  lea rcx,[rsp+0xB0]
    // 0xbc697ce  mov r8d,2
    // 0xbc697d4  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc697d9  mov edx,[rsi]
    // 0xbc697db  add edx,3
    // 0xbc697de  and edx,0xFFFFFFFE
    // 0xbc697e1  mov [rsi],edx
    pos = (pos + 3) & ~1u;
    // 0xbc697e3  add rdx,r13
    // 0xbc697e6  lea rcx,[rsp+0x70]
    // 0xbc697eb  mov r8d,2
    // 0xbc697f1  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc697f6  mov edx,[rsi]
    // 0xbc697f8  add edx,3
    // 0xbc697fb  and edx,0xFFFFFFFE
    // 0xbc697fe  mov [rsi],edx
    pos = (pos + 3) & ~1u;
    // 0xbc69800  add rdx,r13
    // 0xbc69803  lea rcx,[rsp+0x98]
    // 0xbc6980b  mov r8d,2
    // 0xbc69811  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 2);
    // 0xbc69816  mov edx,[rsi]
    // 0xbc69818  add edx,2
    // 0xbc6981b  mov [rsi],edx
    pos += 2;
    // 0xbc6981d  add rdx,r13
    // 0xbc69820  lea rcx,[rsp+0x90]
    // 0xbc69828  mov r8d,1
    // 0xbc6982e  call 0xEBCE390
    sub_ebce390(stack_frame + 0x90, data_ptr + pos, 1);
    // 0xbc69833  mov edx,[rsi]
    // 0xbc69835  and edx,0xFFFFFFFE
    // 0xbc69838  add edx,2
    // 0xbc6983b  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc6983d  add rdx,r13
    // 0xbc69840  lea rcx,[rsp+0x60]
    // 0xbc69845  mov r8d,2
    // 0xbc6984b  call 0xEBCE390
    sub_ebce390(stack_frame + 0x60, data_ptr + pos, 2);
    // 0xbc69850  add dword ptr [rsi],2
    pos += 2;
    // 0xbc69853  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6985a  movzx r10d,word ptr [rsp+0x60]
    // 0xbc69860  movzx r11d,byte ptr [rsp+0x90]
    // 0xbc69869  movzx r9d,word ptr [rsp+0x98]
    // 0xbc69872  movzx r8d,word ptr [rsp+0x70]
    // 0xbc69878  movzx edx,word ptr [rsp+0xB0]
    // 0xbc69880  mov rax,[rcx]
    // 0xbc69883  mov rax,[rax+0xF8]
    // 0xbc6988a  mov [rsp+0x28],r10w
    // 0xbc69890  mov [rsp+0x20],r11b
    // 0xbc69895  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0xF8);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        std::uint16_t arg1 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB2);
        std::uint16_t arg2 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB4);
        std::uint16_t arg3 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB6);
        std::uint8_t arg4 = stack_frame[0x70];
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg1)),
                       static_cast<std::uint32_t>(arg2),
                       reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg3)),
                       static_cast<std::uint32_t>(arg4), nullptr, nullptr, nullptr);
    }
    // 0xbc6989b  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x12:
    // 0xbc698a0  and edx,0xFFFFFFFE
    // 0xbc698a3  add edx,2
    // 0xbc698a6  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc698a8  add rdx,r13
    // 0xbc698ab  lea rcx,[rsp+0x70]
    // 0xbc698b0  mov r8d,2
    // 0xbc698b6  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc698bb  mov edx,[rsi]
    // 0xbc698bd  add edx,9
    // 0xbc698c0  and edx,0xFFFFFFF8
    // 0xbc698c3  mov [rsi],edx
    pos = (pos + 9) & ~7u;
    // 0xbc698c5  add rdx,r13
    // 0xbc698c8  lea rcx,[rsp+0xB0]
    // 0xbc698d0  mov r8d,8
    // 0xbc698d6  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
    // 0xbc698db  mov edx,[rsi]
    // 0xbc698dd  add edx,9
    // 0xbc698e0  and edx,0xFFFFFFFE
    // 0xbc698e3  mov [rsi],edx
    pos = (pos + 9) & ~1u;
    // 0xbc698e5  add rdx,r13
    // 0xbc698e8  lea rcx,[rsp+0x98]
    // 0xbc698f0  mov r8d,2
    // 0xbc698f6  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 2);
    // 0xbc698fb  mov edx,[rsi]
    // 0xbc698fd  add edx,3
    // 0xbc69900  and edx,0xFFFFFFFE
    // 0xbc69903  mov [rsi],edx
    pos = (pos + 3) & ~1u;
    // 0xbc69905  add rdx,r13
    // 0xbc69908  lea rcx,[rsp+0x60]
    // 0xbc6990d  mov r8d,2
    // 0xbc69913  call 0xEBCE390
    sub_ebce390(stack_frame + 0x60, data_ptr + pos, 2);
    // 0xbc69918  add dword ptr [rsi],2
    pos += 2;
    // 0xbc6991b  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69922  movzx r10d,word ptr [rsp+0x60]
    // 0xbc69928  movzx r9d,word ptr [rsp+0x98]
    // 0xbc69931  mov r8,[rsp+0xB0]
    // 0xbc69939  movzx edx,word ptr [rsp+0x70]
    // 0xbc6993e  mov rax,[rcx]
    // 0xbc69941  mov rax,[rax+0x70]
    // 0xbc69945  mov [rsp+0x20],r10w
    // 0xbc6994b  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x70);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        std::uint64_t arg1 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xA8);
        std::uint16_t arg2 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        std::uint16_t arg3 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB2);
        std::uint16_t arg4 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB4);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg1), reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       static_cast<std::uint32_t>(arg2), static_cast<std::uint32_t>(arg3),
                       reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg4)), nullptr, nullptr, nullptr);
    }
    // 0xbc69951  jmp 0xBC69F6F
    goto loc_bc69f6f;

case_0x13:
    // 0xbc69956  and edx,0xFFFFFFFE
    // 0xbc69959  add edx,2
    // 0xbc6995c  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc6995e  add rdx,r13
    // 0xbc69961  lea rcx,[rsp+0x60]
    // 0xbc69966  mov r8d,2
    // 0xbc6996c  call 0xEBCE390
    sub_ebce390(stack_frame + 0x60, data_ptr + pos, 2);
    // 0xbc69971  mov edx,[rsi]
    // 0xbc69973  add edx,5
    // 0xbc69976  and edx,0xFFFFFFFC
    // 0xbc69979  mov [rsi],edx
    pos = (pos + 5) & ~3u;
    // 0xbc6997b  add rdx,r13
    // 0xbc6997e  lea rcx,[rsp+0x70]
    // 0xbc69983  mov r8d,4
    // 0xbc69989  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 4);
    // 0xbc6998e  mov edx,[rsi]
    // 0xbc69990  add edx,7
    // 0xbc69993  and edx,0xFFFFFFFC
    // 0xbc69996  mov [rsi],edx
    pos = (pos + 7) & ~3u;
    // 0xbc69998  add rdx,r13
    // 0xbc6999b  lea rcx,[rsp+0x98]
    // 0xbc699a3  mov r8d,4
    // 0xbc699a9  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 4);
    // 0xbc699ae  mov edx,[rsi]
    // 0xbc699b0  add edx,0xB
    // 0xbc699b3  and edx,0xFFFFFFF8
    // 0xbc699b6  mov [rsi],edx
    pos = (pos + 0xB) & ~7u;
    // 0xbc699b8  add rdx,r13
    // 0xbc699bb  lea rcx,[rsp+0xB0]
    // 0xbc699c3  mov r8d,8
    // 0xbc699c9  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
    // 0xbc699ce  add dword ptr [rsi],8
    pos += 8;
    // 0xbc699d1  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc699d8  mov r10,[rsp+0xB0]
    // 0xbc699e0  mov r9d,[rsp+0x98]
    // 0xbc699e8  mov r8d,[rsp+0x70]
    // 0xbc699ed  movzx edx,word ptr [rsp+0x60]
    // 0xbc699f2  mov rax,[rcx]
    // 0xbc699f5  mov rax,[rax+0xA0]
    // 0xbc699fc  jmp 0xBC69C16
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0xA0);
        std::uint64_t arg3 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xA8);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        std::uint32_t arg1 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xA8);
        std::uint32_t arg2 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg3), reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       static_cast<std::uint32_t>(arg1), static_cast<std::uint32_t>(arg2), nullptr, nullptr, nullptr, nullptr);
    }
    goto loc_bc69c16;

loc_bc69c16:  // from case_0x13, case_0x17
    // 0xbc69c16  mov [rsp+0x20],r10
    // 0xbc69c1b  call qword ptr [0xF99FFA0]
    // 0xbc69c21  jmp 0xBC69F6F
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x88);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        std::uint32_t arg1 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xA8);
        std::uint32_t arg2 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xB0);
        std::uint64_t arg3 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xA8);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg3), reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       static_cast<std::uint32_t>(arg1), static_cast<std::uint32_t>(arg2), nullptr, nullptr, nullptr, nullptr);
    }
    goto loc_bc69f6f;

case_0x14:
    // 0xbc69a01  and edx,0xFFFFFFFE
    // 0xbc69a04  add edx,2
    // 0xbc69a07  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69a09  add rdx,r13
    // 0xbc69a0c  lea rcx,[rsp+0x70]
    // 0xbc69a11  mov r8d,2
    // 0xbc69a17  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc69a1c  mov edx,[rsi]
    // 0xbc69a1e  mov word ptr [rsp+0xB4],0
    *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB4) = 0;
    // 0xbc69a28  add edx,5
    // 0xbc69a2b  and edx,0xFFFFFFFC
    // 0xbc69a2e  mov [rsi],edx
    pos = (pos + 5) & ~3u;
    // 0xbc69a30  add rdx,r13
    // 0xbc69a33  lea r15,[rsp+0xB0]
    // 0xbc69a3b  mov r8d,0x54
    // 0xbc69a41  mov rcx,r15
    // 0xbc69a44  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 0x54);
    // 0xbc69a49  add dword ptr [rsi],0x54
    pos += 0x54;
    // 0xbc69a4c  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69a53  movzx edx,word ptr [rsp+0x70]
    // 0xbc69a58  mov rax,[rcx]
    // 0xbc69a5b  mov rax,[rax+0x60]
    // 0xbc69a5f  mov r8,r15
    // 0xbc69a62  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x60);
        call_vtable_fn(fn_ptr, renderer, stack_frame + 0xB0, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc69a68  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x15:
    // 0xbc69a6d  and edx,0xFFFFFFFE
    // 0xbc69a70  add edx,2
    // 0xbc69a73  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69a75  add rdx,r13
    // 0xbc69a78  lea rcx,[rsp+0x98]
    // 0xbc69a80  mov r8d,2
    // 0xbc69a86  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 2);
    // 0xbc69a8b  mov edx,[rsi]
    // 0xbc69a8d  add edx,5
    // 0xbc69a90  and edx,0xFFFFFFFC
    // 0xbc69a93  mov [rsi],edx
    pos = (pos + 5) & ~3u;
    // 0xbc69a95  add rdx,r13
    // 0xbc69a98  lea rcx,[rsp+0x70]
    // 0xbc69a9d  mov r8d,4
    // 0xbc69aa3  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 4);
    // 0xbc69aa8  mov edx,[rsi]
    // 0xbc69aaa  add edx,0xB
    // 0xbc69aad  and edx,0xFFFFFFF8
    // 0xbc69ab0  mov [rsi],edx
    pos = (pos + 0xB) & ~7u;
    // 0xbc69ab2  add rdx,r13
    // 0xbc69ab5  lea rcx,[rsp+0xB0]
    // 0xbc69abd  mov r8d,8
    // 0xbc69ac3  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
    // 0xbc69ac8  add dword ptr [rsi],8
    pos += 8;
    // 0xbc69acb  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69ad2  mov r9,[rsp+0xB0]
    // 0xbc69ada  mov r8d,[rsp+0x70]
    // 0xbc69adf  movzx edx,word ptr [rsp+0x98]
    // 0xbc69ae7  mov rax,[rcx]
    // 0xbc69aea  mov rax,[rax+0x128]
    // 0xbc69af1  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x128);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        std::uint32_t arg1 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xA8);
        std::uint64_t arg2 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0);
        std::uint32_t arg3 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0x70);
        std::uint16_t arg4 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB4);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg2), reinterpret_cast<void*>(arg1),
                       static_cast<std::uint32_t>(arg3), static_cast<std::uint32_t>(arg4),
                       reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, nullptr, nullptr);
    }
    // 0xbc69af7  jmp 0xBC69F6F
    goto loc_bc69f6f;

case_0x16:
    // 0xbc69afc  and edx,0xFFFFFFFE
    // 0xbc69aff  add edx,2
    // 0xbc69b02  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69b04  add rdx,r13
    // 0xbc69b07  lea rcx,[rsp+0xB0]
    // 0xbc69b0f  mov r8d,2
    // 0xbc69b15  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc69b1a  mov edx,[rsi]
    // 0xbc69b1c  add edx,3
    // 0xbc69b1f  and edx,0xFFFFFFFE
    // 0xbc69b22  mov [rsi],edx
    pos = (pos + 3) & ~1u;
    // 0xbc69b24  add rdx,r13
    // 0xbc69b27  lea rcx,[rsp+0x70]
    // 0xbc69b2c  mov r8d,2
    // 0xbc69b32  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc69b37  mov eax,[rsi]
    // 0xbc69b39  lea r8d,[rax+2]
    // 0xbc69b3d  movzx ecx,word ptr [rsp+0x70]
    // 0xbc69b42  add r8,r13
    // 0xbc69b45  add eax,ecx
    // 0xbc69b47  add eax,2
    // 0xbc69b4a  mov [rsi],eax
    pos = pos + *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0) + 2;
    // 0xbc69b4c  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69b53  movzx edx,word ptr [rsp+0xB0]
    // 0xbc69b5b  mov rax,[rcx]
    // 0xbc69b5e  mov rax,[rax+0x168]
    // 0xbc69b65  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x168);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(pos)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc69b6b  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x17:
    // 0xbc69b70  and edx,0xFFFFFFFE
    // 0xbc69b73  add edx,2
    // 0xbc69b76  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69b78  add rdx,r13
    // 0xbc69b7b  lea rcx,[rsp+0x60]
    // 0xbc69b80  mov r8d,2
    // 0xbc69b86  call 0xEBCE390
    sub_ebce390(stack_frame + 0x60, data_ptr + pos, 2);
    // 0xbc69b8b  mov edx,[rsi]
    // 0xbc69b8d  add edx,5
    // 0xbc69b90  and edx,0xFFFFFFFC
    // 0xbc69b93  mov [rsi],edx
    pos = (pos + 5) & ~3u;
    // 0xbc69b95  add rdx,r13
    // 0xbc69b98  lea rcx,[rsp+0x70]
    // 0xbc69b9d  mov r8d,4
    // 0xbc69ba3  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 4);
    // 0xbc69ba8  mov edx,[rsi]
    // 0xbc69baa  add edx,7
    // 0xbc69bad  and edx,0xFFFFFFFC
    // 0xbc69bb0  mov [rsi],edx
    pos = (pos + 7) & ~3u;
    // 0xbc69bb2  add rdx,r13
    // 0xbc69bb5  lea rcx,[rsp+0x98]
    // 0xbc69bbd  mov r8d,4
    // 0xbc69bc3  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 4);
    // 0xbc69bc8  mov edx,[rsi]
    // 0xbc69bca  add edx,0xB
    // 0xbc69bcd  and edx,0xFFFFFFF8
    // 0xbc69bd0  mov [rsi],edx
    pos = (pos + 0xB) & ~7u;
    // 0xbc69bd2  add rdx,r13
    // 0xbc69bd5  lea rcx,[rsp+0xB0]
    // 0xbc69bdd  mov r8d,8
    // 0xbc69be3  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
    // 0xbc69be8  add dword ptr [rsi],8
    pos += 8;
    // 0xbc69beb  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69bf2  mov r10,[rsp+0xB0]
    // 0xbc69bfa  mov r9d,[rsp+0x98]
    // 0xbc69c02  mov r8d,[rsp+0x70]
    // 0xbc69c07  movzx edx,word ptr [rsp+0x60]
    // 0xbc69c0c  mov rax,[rcx]
    // 0xbc69c0f  mov rax,[rax+0x88]
    // 0xbc69c16  mov [rsp+0x20],r10
    // 0xbc69c1b  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x88);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        std::uint32_t arg1 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xA8);
        std::uint32_t arg2 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xB0);
        std::uint16_t arg3 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB2);
        std::uint16_t arg4 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB4);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       reinterpret_cast<void*>(arg1), reinterpret_cast<void*>(arg2),
                       static_cast<std::uint32_t>(arg3),
                       static_cast<std::uint32_t>(arg4), nullptr, nullptr, nullptr);
    }
    // 0xbc69c21  jmp 0xBC69F6F
    goto loc_bc69f6f;

case_0x18:
    // 0xbc69c26  and edx,0xFFFFFFFE
    // 0xbc69c29  add edx,2
    // 0xbc69c2c  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69c2e  add rdx,r13
    // 0xbc69c31  lea rcx,[rsp+0xB0]
    // 0xbc69c39  mov r8d,2
    // 0xbc69c3f  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc69c44  add dword ptr [rsi],2
    pos += 2;
    // 0xbc69c47  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69c4e  movzx edx,word ptr [rsp+0xB0]
    // 0xbc69c56  mov rax,[rcx]
    // 0xbc69c59  mov rax,[rax+0x180]
    // 0xbc69c60  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x180);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc69c66  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x19:
    // 0xbc69c6b  and edx,0xFFFFFFFE
    // 0xbc69c6e  add edx,2
    // 0xbc69c71  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69c73  add rdx,r13
    // 0xbc69c76  lea rcx,[rsp+0x98]
    // 0xbc69c7e  mov r8d,2
    // 0xbc69c84  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 2);
    // 0xbc69c89  mov edx,[rsi]
    // 0xbc69c8b  add edx,5
    // 0xbc69c8e  and edx,0xFFFFFFFC
    // 0xbc69c91  mov [rsi],edx
    pos = (pos + 5) & ~3u;
    // 0xbc69c93  add rdx,r13
    // 0xbc69c96  lea rcx,[rsp+0xB0]
    // 0xbc69c9e  mov r8d,4
    // 0xbc69ca4  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 4);
    // 0xbc69ca9  mov edx,[rsi]
    // 0xbc69cab  add edx,7
    // 0xbc69cae  and edx,0xFFFFFFFC
    // 0xbc69cb1  mov [rsi],edx
    pos = (pos + 7) & ~3u;
    // 0xbc69cb3  add rdx,r13
    // 0xbc69cb6  lea rcx,[rsp+0x70]
    // 0xbc69cbb  mov r8d,4
    // 0xbc69cc1  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 4);
    // 0xbc69cc6  mov edx,[rsi]
    // 0xbc69cc8  add edx,5
    // 0xbc69ccb  and edx,0xFFFFFFFE
    // 0xbc69cce  mov [rsi],edx
    pos = (pos + 5) & ~1u;
    // 0xbc69cd0  add rdx,r13
    // 0xbc69cd3  lea rcx,[rsp+0x60]
    // 0xbc69cd8  mov r8d,2
    // 0xbc69cde  call 0xEBCE390
    sub_ebce390(stack_frame + 0x60, data_ptr + pos, 2);
    // 0xbc69ce3  add dword ptr [rsi],2
    pos += 2;
    // 0xbc69ce6  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69ced  movzx r10d,word ptr [rsp+0x60]
    // 0xbc69cf3  mov r9d,[rsp+0xB0]
    // 0xbc69cfb  mov r8d,[rsp+0x70]
    // 0xbc69d00  movzx edx,word ptr [rsp+0x98]
    // 0xbc69d08  mov rax,[rcx]
    // 0xbc69d0b  mov rax,[rax+0x120]
    // 0xbc69d12  mov [rsp+0x20],r10w
    // 0xbc69d18  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x120);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x98);
        std::uint32_t arg1 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xA8);
        std::uint32_t arg2 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xB0);
        std::uint16_t arg3 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x98);
        std::uint16_t arg4 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB2);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       reinterpret_cast<void*>(arg1), reinterpret_cast<void*>(arg2),
                       static_cast<std::uint32_t>(arg3),
                       static_cast<std::uint32_t>(arg4), nullptr, nullptr, nullptr);
    }
    // 0xbc69d1e  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x1A:
    // 0xbc69d23  and edx,0xFFFFFFFE
    // 0xbc69d26  add edx,2
    // 0xbc69d29  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69d2b  add rdx,r13
    // 0xbc69d2e  lea rcx,[rsp+0x70]
    // 0xbc69d33  mov r8d,2
    // 0xbc69d39  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc69d3e  mov edx,[rsi]
    // 0xbc69d40  add edx,5
    // 0xbc69d43  and edx,0xFFFFFFFC
    // 0xbc69d46  mov [rsi],edx
    pos = (pos + 5) & ~3u;
    // 0xbc69d48  add rdx,r13
    // 0xbc69d4b  lea rcx,[rsp+0xB0]
    // 0xbc69d53  mov r8d,4
    // 0xbc69d59  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 4);
    // 0xbc69d5e  mov edx,[rsi]
    // 0xbc69d60  add edx,5
    // 0xbc69d63  and edx,0xFFFFFFFE
    // 0xbc69d66  mov [rsi],edx
    pos = (pos + 5) & ~1u;
    // 0xbc69d68  add rdx,r13
    // 0xbc69d6b  lea rcx,[rsp+0x98]
    // 0xbc69d73  mov r8d,2
    // 0xbc69d79  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 2);
    // 0xbc69d7e  add dword ptr [rsi],2
    pos += 2;
    // 0xbc69d81  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69d88  movzx r9d,word ptr [rsp+0x98]
    // 0xbc69d91  mov r8d,[rsp+0xB0]
    // 0xbc69d99  movzx edx,word ptr [rsp+0x70]
    // 0xbc69d9e  mov rax,[rcx]
    // 0xbc69da1  mov rax,[rax+0x98]
    // 0xbc69da8  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x98);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x70);
        std::uint32_t arg1 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xA8);
        std::uint16_t arg2 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        std::uint16_t arg3 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x98);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       reinterpret_cast<void*>(arg1), static_cast<std::uint32_t>(arg2),
                       static_cast<std::uint32_t>(arg3), nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc69dae  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x1B:
    // 0xbc69db3  and edx,0xFFFFFFFE
    // 0xbc69db6  add edx,2
    // 0xbc69db9  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69dbb  add rdx,r13
    // 0xbc69dbe  lea rcx,[rsp+0x98]
    // 0xbc69dc6  mov r8d,2
    // 0xbc69dcc  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 2);
    // 0xbc69dd1  mov edx,[rsi]
    // 0xbc69dd3  add edx,2
    // 0xbc69dd6  mov [rsi],edx
    pos += 2;
    // 0xbc69dd8  add rdx,r13
    // 0xbc69ddb  lea rcx,[rsp+0x8C]
    // 0xbc69de3  mov r8d,1
    // 0xbc69de9  call 0xEBCE390
    sub_ebce390(stack_frame + 0x8C, data_ptr + pos, 1);
    // 0xbc69dee  mov edx,[rsi]
    // 0xbc69df0  lea eax,[rdx+1]
    // 0xbc69df3  mov [rsi],eax
    pos += 1;
    // 0xbc69df5  cmp byte ptr [rsp+0x8C],1
    if (stack_frame[0x8C] == 1) {
        // 0xbc69dfd  jne 0xBC6A35F  (not taken)
        renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
        // 0xbc69e03  and edx,0xFFFFFFF8
        // 0xbc69e06  add edx,8
        // 0xbc69e09  mov [rsi],edx
        pos = (pos & 0xFFFFFFF8u) + 8;
        // 0xbc69e0b  add rdx,r13
        // 0xbc69e0e  lea rcx,[rsp+0xB0]
        // 0xbc69e16  mov r8d,8
        // 0xbc69e1c  call 0xEBCE390
        sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
        // 0xbc69e21  mov edx,[rsi]
        // 0xbc69e23  add edx,9
        // 0xbc69e26  and edx,0xFFFFFFFE
        // 0xbc69e29  mov [rsi],edx
        pos = (pos + 9) & ~1u;
        // 0xbc69e2b  add rdx,r13
        // 0xbc69e2e  lea rcx,[rsp+0x60]
        // 0xbc69e33  mov r8d,2
        // 0xbc69e39  call 0xEBCE390
        sub_ebce390(stack_frame + 0x60, data_ptr + pos, 2);
        // 0xbc69e3e  mov edx,[rsi]
        // 0xbc69e40  add edx,3
        // 0xbc69e43  and edx,0xFFFFFFFE
        // 0xbc69e46  mov [rsi],edx
        pos = (pos + 3) & ~1u;
        // 0xbc69e48  add rdx,r13
        // 0xbc69e4b  lea rcx,[rsp+0x90]
        // 0xbc69e53  mov r8d,2
        // 0xbc69e59  call 0xEBCE390
        sub_ebce390(stack_frame + 0x90, data_ptr + pos, 2);
        // 0xbc69e5e  mov edx,[rsi]
        // 0xbc69e60  add edx,5
        // 0xbc69e63  and edx,0xFFFFFFFC
        // 0xbc69e66  mov [rsi],edx
        pos = (pos + 5) & ~3u;
        // 0xbc69e68  add rdx,r13
        // 0xbc69e6b  lea rcx,[rsp+0x70]
        // 0xbc69e70  mov r8d,4
        // 0xbc69e76  call 0xEBCE390
        sub_ebce390(stack_frame + 0x70, data_ptr + pos, 4);
        // 0xbc69e7b  add dword ptr [rsi],4
        pos += 4;
        // 0xbc69e7e  mov rcx,[rdi+0x1EBF2D0]
        // 0xbc69e85  mov r10d,[rsp+0x70]
        // 0xbc69e8a  movzx r11d,word ptr [rsp+0x90]
        // 0xbc69e93  movzx r9d,word ptr [rsp+0x60]
        // 0xbc69e99  mov r8,[rsp+0xB0]
        // 0xbc69ea1  movzx edx,word ptr [rsp+0x98]
        // 0xbc69ea9  mov rax,[rcx]
        // 0xbc69eac  mov rax,[rax+0x138]
        // 0xbc69eb3  mov [rsp+0x28],r10d
        // 0xbc69eb8  mov [rsp+0x20],r11d
        // 0xbc69ebd  call qword ptr [0xF99FFA0]
        {
            void* vtable_ptr = *reinterpret_cast<void**>(renderer);
            void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x138);
            std::uint64_t arg0 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0);
            std::uint32_t arg1 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0x60);
            std::uint16_t arg2 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x98);
            std::uint16_t arg3 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x90);
            std::uint32_t arg4 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0x70);
            call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg0),
                           reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg1)),
                           static_cast<std::uint32_t>(arg2),
                           static_cast<std::uint32_t>(arg3),
                           reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg4)), nullptr, nullptr, nullptr);
        }
        // 0xbc69ec3  jmp 0xBC68F30
        goto loc_bc68f30;
    } else {
        // 0xbc69df5  cmp byte ptr [rsp+0x8C],1  (not 1)
        // 0xbc69dfd  jne 0xBC6A35F
        goto loc_bc6a35f;
    }

loc_bc6a35f:  // from bc69dfd (case_0x1B)
    // 0xbc6a35f  mov edx,eax
    // 0xbc6a361  add rdx,r13
    // 0xbc6a364  lea rcx,[rsp+0x70]
    // 0xbc6a369  mov r8d,1
    // 0xbc6a36f  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 1);
    // 0xbc6a374  mov edx,[rsi]
    // 0xbc6a376  inc edx
    // 0xbc6a378  mov [rsi],edx
    pos += 1;
    // 0xbc6a37a  movzx eax,byte ptr [rsp+0x70]
    // 0xbc6a37f  add eax,eax
    // 0xbc6a381  lea r15,[rax+rax*2]
    r15d = static_cast<std::uint32_t>(stack_frame[0x70]) * 6;
    // 0xbc6a385  add rdx,r13
    // 0xbc6a388  lea r12,[rsp+0xB0]
    // 0xbc6a390  mov rcx,r12
    // 0xbc6a393  mov r8,r15
    // 0xbc6a396  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, static_cast<std::uint32_t>(r15d));
    // 0xbc6a39b  add [rsi],r15d
    pos += r15d;
    // 0xbc6a39e  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6a3a5  movzx r8d,byte ptr [rsp+0x70]
    // 0xbc6a3ab  movzx edx,word ptr [rsp+0x98]
    // 0xbc6a3b3  mov rax,[rcx]
    // 0xbc6a3b6  mov rax,[rax+0x140]
    // 0xbc6a3bd  mov r9,r12
    // 0xbc6a3c0  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x140);
        std::uint8_t arg0 = stack_frame[0x70];
        std::uint16_t arg1 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x98);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg1)), 0, 0,
                       stack_frame + 0xB0, nullptr, nullptr, nullptr);
    }
    // 0xbc6a3c6  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x1C:
    // 0xbc69e03  and edx,0xFFFFFFF8
    // 0xbc69e06  add edx,8
    // 0xbc69e09  mov [rsi],edx
    pos = (pos & 0xFFFFFFF8u) + 8;
    // 0xbc69e0b  add rdx,r13
    // 0xbc69e0e  lea rcx,[rsp+0xB0]
    // 0xbc69e16  mov r8d,8
    // 0xbc69e1c  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
    // 0xbc69e21  mov edx,[rsi]
    // 0xbc69e23  add edx,9
    // 0xbc69e26  and edx,0xFFFFFFFE
    // 0xbc69e29  mov [rsi],edx
    pos = (pos + 9) & ~1u;
    // 0xbc69e2b  add rdx,r13
    // 0xbc69e2e  lea rcx,[rsp+0x60]
    // 0xbc69e33  mov r8d,2
    // 0xbc69e39  call 0xEBCE390
    sub_ebce390(stack_frame + 0x60, data_ptr + pos, 2);
    // 0xbc69e3e  mov edx,[rsi]
    // 0xbc69e40  add edx,3
    // 0xbc69e43  and edx,0xFFFFFFFE
    // 0xbc69e46  mov [rsi],edx
    pos = (pos + 3) & ~1u;
    // 0xbc69e48  add rdx,r13
    // 0xbc69e4b  lea rcx,[rsp+0x90]
    // 0xbc69e53  mov r8d,2
    // 0xbc69e59  call 0xEBCE390
    sub_ebce390(stack_frame + 0x90, data_ptr + pos, 2);
    // 0xbc69e5e  mov edx,[rsi]
    // 0xbc69e60  add edx,5
    // 0xbc69e63  and edx,0xFFFFFFFC
    // 0xbc69e66  mov [rsi],edx
    pos = (pos + 5) & ~3u;
    // 0xbc69e68  add rdx,r13
    // 0xbc69e6b  lea rcx,[rsp+0x70]
    // 0xbc69e70  mov r8d,4
    // 0xbc69e76  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 4);
    // 0xbc69e7b  add dword ptr [rsi],4
    pos += 4;
    // 0xbc69e7e  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69e85  mov r10d,[rsp+0x70]
    // 0xbc69e8a  movzx r11d,word ptr [rsp+0x90]
    // 0xbc69e93  movzx r9d,word ptr [rsp+0x60]
    // 0xbc69e99  mov r8,[rsp+0xB0]
    // 0xbc69ea1  movzx edx,word ptr [rsp+0x98]
    // 0xbc69ea9  mov rax,[rcx]
    // 0xbc69eac  mov rax,[rax+0x138]
    // 0xbc69eb3  mov [rsp+0x28],r10d
    // 0xbc69eb8  mov [rsp+0x20],r11d
    // 0xbc69ebd  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x138);
        std::uint64_t arg0 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0);
        std::uint16_t arg1 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        std::uint16_t arg2 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x90);
        std::uint16_t arg3 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x98);
        std::uint32_t arg4 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0x70);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg0),
                       reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg1)),
                       static_cast<std::uint32_t>(arg2),
                       static_cast<std::uint32_t>(arg3),
                       reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg4)), nullptr, nullptr, nullptr);
    }
    // 0xbc69ec3  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x1D:
    // 0xbc69ec8  and edx,0xFFFFFFFE
    // 0xbc69ecb  add edx,2
    // 0xbc69ece  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69ed0  add rdx,r13
    // 0xbc69ed3  lea rcx,[rsp+0xB0]
    // 0xbc69edb  mov r8d,2
    // 0xbc69ee1  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc69ee6  add dword ptr [rsi],2
    pos += 2;
    // 0xbc69ee9  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69ef0  movzx edx,word ptr [rsp+0xB0]
    // 0xbc69ef8  mov rax,[rcx]
    // 0xbc69efb  mov rax,[rax+0x130]
    // 0xbc69f02  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x130);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc69f08  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x1E:
    // 0xbc69f0d  and edx,0xFFFFFFFE
    // 0xbc69f10  add edx,2
    // 0xbc69f13  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69f15  add rdx,r13
    // 0xbc69f18  lea rcx,[rsp+0x70]
    // 0xbc69f1d  mov r8d,2
    // 0xbc69f23  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc69f28  mov edx,[rsi]
    // 0xbc69f2a  add edx,9
    // 0xbc69f2d  and edx,0xFFFFFFF8
    // 0xbc69f30  mov [rsi],edx
    pos = (pos + 9) & ~7u;
    // 0xbc69f32  add rdx,r13
    // 0xbc69f35  lea rcx,[rsp+0xB0]
    // 0xbc69f3d  mov r8d,8
    // 0xbc69f43  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
    // 0xbc69f48  add dword ptr [rsi],8
    pos += 8;
    // 0xbc69f4b  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69f52  mov r8,[rsp+0xB0]
    // 0xbc69f5a  movzx edx,word ptr [rsp+0x70]
    // 0xbc69f5f  mov rax,[rcx]
    // 0xbc69f62  mov rax,[rax+0xB0]
    // 0xbc69f69  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0xB0);
        std::uint64_t arg1 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x70);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg1), reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc69f69  call qword ptr [0xF99FFA0]
    // 0xbc69f6f  mov r15,[rsp+0xB0]
    goto loc_bc69f6f;

loc_bc69f6f:  // from bc69951, bc69af7, bc69c21 and case_0x1E
    // 0xbc69f6f  mov r15,[rsp+0xB0]
    r15d = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xB0);

loc_bc69f77:  // from bc6a5f5
    // 0xbc69f77  mov rcx,[r15]
    // 0xbc69f7a  lea rax,[r15+0x10]
    // 0xbc69f7e  cmp rcx,rax
    // 0xbc69f81  je short 0xBC69F95
    // 0xbc69f83  mov rax,[rax]
    // 0xbc69f86  test rax,rax
    // 0xbc69f89  je short 0xBC69F95
    // 0xbc69f8b  mov rdx,[r15+0x18]
    // 0xbc69f8f  call qword ptr [0xF99FFA0]
    {
        void* list_head = reinterpret_cast<void*>(static_cast<std::uintptr_t>(r15d));
        void* next = *reinterpret_cast<void**>(list_head);
        void* end = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(list_head) + 0x10);
        if (next != end && next != nullptr) {
            void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(list_head) + 0x18);
            call_vtable_fn(fn_ptr, list_head, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
        }
    }

loc_bc69f95:  // from bc69f81, bc69f89
    // 0xbc69f95  mov rcx,[0x12ADF800]
    // 0xbc69f9c  test rcx,rcx
    // 0xbc69f9f  je 0xBC68F30
    // 0xbc69fa5  mov rax,[rcx]
    // 0xbc69fa8  mov rax,[rax+8]
    // 0xbc69fac  mov dword ptr [rsp+0x28],0
    // 0xbc69fb4  mov qword ptr [rsp+0x20],0
    // 0xbc69fbd  mov rdx,r15
    // 0xbc69fc0  xor r8d,r8d
    // 0xbc69fc3  xor r9d,r9d
    // 0xbc69fc6  call qword ptr [0xF99FFA0]
    // 0xbc69fcc  jmp 0xBC68F30
    {
        void* global = *reinterpret_cast<void**>(RewriteRegistry::imageBase() + 0x12ADF800ULL);
        if (global != nullptr) {
            void* vtable_ptr = *reinterpret_cast<void**>(global);
            void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 8);
            *reinterpret_cast<std::uint32_t*>(stack_frame + 0x28) = 0;
            *reinterpret_cast<std::uint64_t*>(stack_frame + 0x20) = 0;
            call_vtable_fn(fn_ptr, global, reinterpret_cast<void*>(static_cast<std::uintptr_t>(r15d)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
        }
        goto loc_bc68f30;
    }

case_0x1F:
    // 0xbc69fd1  and edx,0xFFFFFFFE
    // 0xbc69fd4  add edx,2
    // 0xbc69fd7  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc69fd9  add rdx,r13
    // 0xbc69fdc  lea rcx,[rsp+0xB0]
    // 0xbc69fe4  mov r8d,2
    // 0xbc69fea  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc69fef  add dword ptr [rsi],2
    pos += 2;
    // 0xbc69ff2  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc69ff9  movzx edx,word ptr [rsp+0xB0]
    // 0xbc6a001  mov rax,[rcx]
    // 0xbc6a004  mov rax,[rax+0x158]
    // 0xbc6a00b  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x158);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc6a011  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x20:
    // 0xbc6a016  and edx,0xFFFFFFFE
    // 0xbc6a019  add edx,2
    // 0xbc6a01c  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc6a01e  add rdx,r13
    // 0xbc6a021  lea rcx,[rsp+0xB0]
    // 0xbc6a029  mov r8d,2
    // 0xbc6a02f  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc6a034  add dword ptr [rsi],2
    pos += 2;
    // 0xbc6a037  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6a03e  movzx edx,word ptr [rsp+0xB0]
    // 0xbc6a046  mov rax,[rcx]
    // 0xbc6a049  mov rax,[rax+0xC8]
    // 0xbc6a050  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0xC8);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc6a056  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x21:
    // 0xbc6a05b  and edx,0xFFFFFFFE
    // 0xbc6a05e  add edx,2
    // 0xbc6a061  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc6a063  add rdx,r13
    // 0xbc6a066  lea rcx,[rsp+0xB0]
    // 0xbc6a06e  mov r8d,2
    // 0xbc6a074  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc6a079  add dword ptr [rsi],2
    pos += 2;
    // 0xbc6a07c  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6a083  movzx edx,word ptr [rsp+0xB0]
    // 0xbc6a08b  mov rax,[rcx]
    // 0xbc6a08e  mov rax,[rax+0x90]
    // 0xbc6a095  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x90);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc6a09b  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x22:
    // 0xbc6a0a0  and edx,0xFFFFFFFE
    // 0xbc6a0a3  add edx,2
    // 0xbc6a0a6  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc6a0a8  add rdx,r13
    // 0xbc6a0ab  lea rcx,[rsp+0xB0]
    // 0xbc6a0b3  mov r8d,4
    // 0xbc6a0b9  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 4);
    // 0xbc6a0be  mov edx,[rsi]
    // 0xbc6a0c0  add edx,5
    // 0xbc6a0c3  and edx,0xFFFFFFFE
    // 0xbc6a0c6  mov [rsi],edx
    pos = (pos + 5) & ~1u;
    // 0xbc6a0c8  add rdx,r13
    // 0xbc6a0cb  lea rcx,[rsp+0x70]
    // 0xbc6a0d0  mov r8d,2
    // 0xbc6a0d6  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc6a0db  mov eax,[rsi]
    // 0xbc6a0dd  lea r8d,[rax+2]
    // 0xbc6a0e1  movzx ecx,word ptr [rsp+0x70]
    // 0xbc6a0e6  add r8,r13
    // 0xbc6a0e9  add eax,ecx
    // 0xbc6a0eb  add eax,2
    // 0xbc6a0ee  mov [rsi],eax
    pos = pos + *reinterpret_cast<std::uint16_t*>(stack_frame + 0x70) + 2;
    // 0xbc6a0f0  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6a0f7  mov edx,[rsp+0xB0]
    // 0xbc6a0fe  mov rax,[rcx]
    // 0xbc6a101  mov rax,[rax+0x188]
    // 0xbc6a108  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x188);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(pos)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc6a10e  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x23:
    // 0xbc6a113  and edx,0xFFFFFFFE
    // 0xbc6a116  add edx,2
    // 0xbc6a119  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc6a11b  add rdx,r13
    // 0xbc6a11e  lea rcx,[rsp+0xB0]
    // 0xbc6a126  mov r8d,2
    // 0xbc6a12c  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc6a131  add dword ptr [rsi],2
    pos += 2;
    // 0xbc6a134  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6a13b  movzx edx,word ptr [rsp+0xB0]
    // 0xbc6a143  mov rax,[rcx]
    // 0xbc6a146  mov rax,[rax+0xA8]
    // 0xbc6a14d  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0xA8);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc6a153  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x24:
    // 0xbc6a158  and edx,0xFFFFFFFE
    // 0xbc6a15b  add edx,2
    // 0xbc6a15e  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc6a160  add rdx,r13
    // 0xbc6a163  lea rcx,[rsp+0x70]
    // 0xbc6a168  mov r8d,2
    // 0xbc6a16e  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc6a173  mov edx,[rsi]
    // 0xbc6a175  add edx,5
    // 0xbc6a178  and edx,0xFFFFFFFC
    // 0xbc6a17b  mov [rsi],edx
    pos = (pos + 5) & ~3u;
    // 0xbc6a17d  add rdx,r13
    // 0xbc6a180  lea rcx,[rsp+0xB0]
    // 0xbc6a188  mov r8d,4
    // 0xbc6a18e  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 4);
    // 0xbc6a193  mov edx,[rsi]
    // 0xbc6a195  add edx,5
    // 0xbc6a198  and edx,0xFFFFFFFE
    // 0xbc6a19b  mov [rsi],edx
    pos = (pos + 5) & ~1u;
    // 0xbc6a19d  add rdx,r13
    // 0xbc6a1a0  lea rcx,[rsp+0x98]
    // 0xbc6a1a8  mov r8d,2
    // 0xbc6a1ae  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 2);
    // 0xbc6a1b3  mov edx,[rsi]
    // 0xbc6a1b5  add edx,2
    // 0xbc6a1b8  mov [rsi],edx
    pos += 2;
    // 0xbc6a1ba  add rdx,r13
    // 0xbc6a1bd  lea rcx,[rsp+0x60]
    // 0xbc6a1c2  mov r8d,1
    // 0xbc6a1c8  call 0xEBCE390
    sub_ebce390(stack_frame + 0x60, data_ptr + pos, 1);
    // 0xbc6a1cd  mov eax,[rsi]
    // 0xbc6a1cf  lea r10d,[rax+1]
    // 0xbc6a1d3  movzx ecx,byte ptr [rsp+0x60]
    // 0xbc6a1d8  add r10,r13
    // 0xbc6a1db  add eax,ecx
    // 0xbc6a1dd  inc eax
    // 0xbc6a1df  mov [rsi],eax
    pos = pos + stack_frame[0x60] + 1;
    // 0xbc6a1e1  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6a1e8  movzx r9d,word ptr [rsp+0x98]
    // 0xbc6a1f1  mov r8d,[rsp+0xB0]
    // 0xbc6a1f9  movzx edx,word ptr [rsp+0x70]
    // 0xbc6a1fe  mov rax,[rcx]
    // 0xbc6a201  mov rax,[rax+0x150]
    // 0xbc6a208  mov [rsp+0x20],r10
    // 0xbc6a20d  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x150);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(pos)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc6a213  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x25:
    // 0xbc6a218  and edx,0xFFFFFFFE
    // 0xbc6a21b  add edx,2
    // 0xbc6a21e  mov [rsi],edx
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc6a220  add rdx,r13
    // 0xbc6a223  lea rcx,[rsp+0xB0]
    // 0xbc6a22b  mov r8d,2
    // 0xbc6a231  call 0xEBCE390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    // 0xbc6a236  mov edx,[rsi]
    // 0xbc6a238  add edx,3
    // 0xbc6a23b  and edx,0xFFFFFFFE
    // 0xbc6a23e  mov [rsi],edx
    pos = (pos + 3) & ~1u;
    // 0xbc6a240  add rdx,r13
    // 0xbc6a243  lea rcx,[rsp+0x70]
    // 0xbc6a248  mov r8d,2
    // 0xbc6a24e  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 2);
    // 0xbc6a253  mov eax,[rsi]
    // 0xbc6a255  lea r8d,[rax+2]
    // 0xbc6a259  movzx ecx,word ptr [rsp+0x70]
    // 0xbc6a25e  add r8,r13
    // 0xbc6a261  add eax,ecx
    // 0xbc6a263  add eax,2
    // 0xbc6a266  mov [rsi],eax
    pos = pos + *reinterpret_cast<std::uint16_t*>(stack_frame + 0x70) + 2;
    // 0xbc6a268  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6a26f  movzx edx,word ptr [rsp+0xB0]
    // 0xbc6a277  mov rax,[rcx]
    // 0xbc6a27a  mov rax,[rax+0x160]
    // 0xbc6a281  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x160);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(pos)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc6a287  jmp 0xBC68F30
    goto loc_bc68f30;

case_0x26:
    // 0xbc6a28c  xor r12d,r12d
    std::uint32_t r12d = 0; (void)r12d;
    // Fall through to case_0x27 body at loc_bc6a28f
    goto case_0x27;

case_0x27:
    // 0xbc6a28f  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6a296  movzx r10d,byte ptr [rsp+0x6A]
    // 0xbc6a29c  mov r9d,[rsp+0x90]
    // 0xbc6a2a4  mov r8,[rsp+0x60]
    // 0xbc6a2a9  movzx edx,word ptr [rsp+0x6E]
    // 0xbc6a2ae  mov rax,[rcx]
    // 0xbc6a2b1  mov rax,[rax+0xD0]
    // 0xbc6a2b8  mov [rsp+0x28],r12
    // 0xbc6a2bd  mov [rsp+0x20],r10b
    // 0xbc6a2c2  call qword ptr [0xF99FFA0]
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0xD0);
        std::uint8_t arg0 = stack_frame[0x6A];
        std::uint16_t arg1 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x6E);
        std::uint8_t arg2 = stack_frame[0x70];
        std::uint16_t arg3 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)),
                       reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg1)),
                       static_cast<std::uint32_t>(arg2),
                       static_cast<std::uint32_t>(arg3), nullptr, nullptr, nullptr, nullptr);
    }
    // 0xbc6a2c8  test rax,rax
    // 0xbc6a2cb  je 0xBC6A591
    goto loc_bc68f30;

loc_bc6a802:
    // 0xbc6a802  lea rbx,[rsi+8]
    // 0xbc6a806  lea rcx,[rsp+0x70]
    // 0xbc6a80b  mov r8d,1
    // 0xbc6a811  mov rdx,rbx
    // 0xbc6a814  call 0xEBCE390
    rbx = data_ptr;
    sub_ebce390(stack_frame + 0x70, rbx, 1);
    // 0xbc6a819  mov edx,[rsi]
    // 0xbc6a81b  lea eax,[rdx+1]
    // 0xbc6a81e  mov [rsi],eax
    pos += 1;
    // 0xbc6a820  movzx eax,byte ptr [rsp+0x70]
    cmd = stack_frame[0x70];
    // 0xbc6a825  cmp eax,0x19
    // 0xbc6a828  je short 0xBC6A887
    if (cmd == 0x19) {
        goto loc_bc6a887;
    }
    // 0xbc6a82a  cmp eax,0x1A
    // 0xbc6a82d  jne short 0xBC6A89B
    if (cmd != 0x1A) {
        goto loc_bc6a89b;
    }
    // 0xbc6a82f  mov byte ptr [rdi+0x1EBF2EF],1
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2EF) = 1;
    // 0xbc6a836  jmp short 0xBC6A887
    goto loc_bc6a887;

loc_bc6a838:
    // 0xbc6a838  mov rcx,[rdi+0x1EBF2D0]
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    // 0xbc6a83f  test rcx,rcx
    // 0xbc6a842  je short 0xBC6A869
    if (renderer != nullptr) {
        // 0xbc6a844  mov rax,[rcx]
        // 0xbc6a847  mov rax,[rax+8]
        // 0xbc6a84b  call qword ptr [0xF99FFA0]
        vtable = *reinterpret_cast<void**>(renderer);
        fn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
        resultInt = call_vtable_fn_int64(fn, renderer, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
        // 0xbc6a851  cdqe
        // 0xbc6a853  lea rax,[rax+rax*4]
        resultInt = resultInt + resultInt * 4;
        // 0xbc6a857  lea rcx,[0x127CA010]
        // 0xbc6a85e  mov rax,[rcx+rax*8+8]
        {
            std::uint8_t* table = g_table_127ca010();
            target = *reinterpret_cast<void**>(table + resultInt * 8 + 8);
            // 0xbc6a863  call qword ptr [0xF99FFA0]
            call_vtable_fn(target, table, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
        }
    }

loc_bc6a869:
    // 0xbc6a869  mov qword ptr [rdi+0x1EBF2D0],0
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0) = nullptr;
    // 0xbc6a874  mov byte ptr [rdi+0x1EBF2EF],1
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2EF) = 1;
    // 0xbc6a87b  mov rcx,rdi
    // 0xbc6a87e  mov rdx,rsi
    // 0xbc6a881  call 0xBC6ABD0
    sub_bc6abd0(ctx, cmdbuf);
    // 0xbc6a886  nop
    // fall through to epilogue

loc_bc6a887:
    // 0xbc6a887  add rsp,0x108
    // 0xbc6a88e  pop rbx
    // 0xbc6a88f  pop rbp
    // 0xbc6a890  pop rdi
    // 0xbc6a891  pop rsi
    // 0xbc6a892  pop r12
    // 0xbc6a894  pop r13
    // 0xbc6a896  pop r14
    // 0xbc6a898  pop r15
    // 0xbc6a89a  ret
    return;

loc_bc6a89b:
    // 0xbc6a89b  mov qword ptr [rsp+0xB0],0xB
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0) = 0xB;
    // 0xbc6a8a7  mov word ptr [rsp+0xB8],0
    *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB8) = 0;
    // 0xbc6a8b1  mov rax,0x2D000000500
    // 0xbc6a8bb  mov [rsp+0xBC],rax
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xBC) = 0x2D000000500ULL;
    // 0xbc6a8c3  mov dword ptr [rsp+0xC4],0
    *reinterpret_cast<std::uint32_t*>(stack_frame + 0xC4) = 0;
    // 0xbc6a8ce  xorps xmm0,xmm0
    // 0xbc6a8d1  movups [rsp+0xD8],xmm0
    // 0xbc6a8d9  mov qword ptr [rsp+0xE8],0
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xD8) = 0;
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xE0) = 0;
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xE8) = 0;
    // 0xbc6a8e5  mov word ptr [rsp+0xC8],8
    *reinterpret_cast<std::uint16_t*>(stack_frame + 0xC8) = 8;
    // 0xbc6a8ef  mov rax,0x20000000600000
    // 0xbc6a8f9  mov [rsp+0xCC],rax
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xCC) = 0x20000000600000ULL;
    // 0xbc6a901  mov byte ptr [rsp+0xD4],1
    stack_frame[0xD4] = 1;
    // 0xbc6a909  and edx,0xFFFFFFF8
    // 0xbc6a90c  add edx,8
    // 0xbc6a90f  mov [rsi],edx
    pos = (pos & 0xFFFFFFF8u) + 8;
    // 0xbc6a911  add rdx,rbx
    // 0xbc6a914  lea r14,[rsp+0xB0]
    // 0xbc6a91c  mov r8d,0x40
    // 0xbc6a922  mov rcx,r14
    // 0xbc6a925  call 0xEBCE390
    r8Ptr = stack_frame + 0xB0;
    sub_ebce390(r8Ptr, rbx + pos, 0x40);
    // 0xbc6a92a  mov edx,[rsi]
    // 0xbc6a92c  add edx,0x40
    // 0xbc6a92f  mov [rsi],edx
    pos += 0x40;
    // 0xbc6a931  add rdx,rbx
    // 0xbc6a934  lea rcx,[rsp+0x98]
    // 0xbc6a93c  mov r8d,1
    // 0xbc6a942  call 0xEBCE390
    sub_ebce390(stack_frame + 0x98, rbx + pos, 1);
    // 0xbc6a947  inc dword ptr [rsi]
    pos += 1;
    // 0xbc6a949  lea r8,[rdi+0x1EBF2F2]
    // 0xbc6a950  movzx edx,byte ptr [rsp+0x98]
    // 0xbc6a958  mov rcx,r14
    // 0xbc6a95b  call 0xBC68840
    r8Ptr = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2F2);
    edxVal = stack_frame[0x98];
    resultPtr = sub_bc68840(stack_frame + 0xB0, cmdbuf, r8Ptr, edxVal);
    // 0xbc6a960  mov [rdi+0x1EBF2D0],rax
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0) = resultPtr;
    // 0xbc6a967  test rax,rax
    // 0xbc6a96a  setne [rdi+0x1EBF2EC]
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2EC) = (resultPtr != nullptr) ? 1 : 0;
    // 0xbc6a971  je short 0xBC6A9A4
    if (resultPtr == nullptr) {
        goto loc_bc6a9a4;
    }
    // 0xbc6a973  mov rcx,[rax]
    // 0xbc6a976  mov rdx,[rcx+8]
    // 0xbc6a97a  mov rcx,rax
    // 0xbc6a97d  mov rax,rdx
    // 0xbc6a980  call qword ptr [0xF99FFA0]
    vtable = *reinterpret_cast<void**>(resultPtr);
    fn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
    retVal = call_vtable_fn_int64(fn, resultPtr, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    // 0xbc6a986  cdqe
    // 0xbc6a988  lea rax,[rax+rax*4]
    retVal = retVal + retVal * 4;
    // 0xbc6a98c  lea rcx,[0x127CA010]
    // 0xbc6a993  cmp dword ptr [rcx+rax*8+0x1C],1
    // 0xbc6a998  sete [rdi+0x1EBF2F0]
    {
        std::uint8_t* table = g_table_127ca010();
        std::uint32_t check = *reinterpret_cast<std::uint32_t*>(table + retVal * 8 + 0x1C);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2F0) = (check == 1) ? 1 : 0;
    }
    // 0xbc6a99f  jmp 0xBC68E6D
    goto loc_bc68f1d;

loc_bc6a9a4:
    // 0xbc6a9a4  mov eax,[rsi]
    // 0xbc6a9a6  add rbx,rax
    rbx = rbx + pos;
    // 0xbc6a9a9  lea rcx,[rsp+0x70]
    // 0xbc6a9ae  mov r8d,1
    // 0xbc6a9b4  mov rdx,rbx
    // 0xbc6a9b7  call 0xEBCE390
    sub_ebce390(stack_frame + 0x70, rbx, 1);
    // 0xbc6a9bc  inc dword ptr [rsi]
    pos += 1;
    // 0xbc6a9be  jmp 0xBC6A887
    goto loc_bc6a887;

}  // end of sub_bc68e40_step

// Verbatim log of every call instruction in [0xbc68e40, 0xbc6a9c3) (rdis dis output, two spaces after address):
#if 0
0xbc68e9c  call 0xEBCE390                                ; -> sub_ebce390
0xbc68f17  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc68f3e  call 0xEBCE390                                ; -> sub_ebce390
0xbc68f84  call 0xEBCE390                                ; -> sub_ebce390
0xbc68fa5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc68fc6  call 0xEBCE390                                ; -> sub_ebce390
0xbc68fe4  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69008  call 0xEBCE390                                ; -> sub_ebce390
0xbc69026  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69047  call 0xEBCE390                                ; -> sub_ebce390
0xbc69067  call 0xEBCE390                                ; -> sub_ebce390
0xbc69087  call 0xEBCE390                                ; -> sub_ebce390
0xbc690a4  call 0xEBCE390                                ; -> sub_ebce390
0xbc690dc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69143  call 0xBC7A3D0                                ; -> sub_bc7a3d0
0xbc69170  call 0xBC5F110                                ; -> sub_bc5f110
0xbc69194  call 0xBC6ABD0                                ; -> sub_bc6abd0
0xbc691b6  call 0xEBCE390                                ; -> sub_ebce390
0xbc691d0  call 0xEBCE390                                ; -> sub_ebce390
0xbc691ec  call 0xEBCE390                                ; -> sub_ebce390
0xbc6926e  call 0xEBCE390                                ; -> sub_ebce390
0xbc6928f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc692b3  call 0xEBCE390                                ; -> sub_ebce390
0xbc692d1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc692f5  call 0xEBCE390                                ; -> sub_ebce390
0xbc69316  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6933a  call 0xEBCE390                                ; -> sub_ebce390
0xbc69357  call 0xEBCE390                                ; -> sub_ebce390
0xbc69377  call 0xEBCE390                                ; -> sub_ebce390
0xbc693a7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc693cb  call 0xEBCE390                                ; -> sub_ebce390
0xbc693ec  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6940d  call 0xEBCE390                                ; -> sub_ebce390
0xbc6942d  call 0xEBCE390                                ; -> sub_ebce390
0xbc6944d  call 0xEBCE390                                ; -> sub_ebce390
0xbc6947c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6949d  call 0xEBCE390                                ; -> sub_ebce390
0xbc694ba  call 0xEBCE390                                ; -> sub_ebce390
0xbc694da  call 0xEBCE390                                ; -> sub_ebce390
0xbc694f4  call 0xEBCE390                                ; -> sub_ebce390
0xbc69568  call 0xEBCE390                                ; -> sub_ebce390
0xbc6958a  call 0xEBCE5E0                                ; -> sub_ebce5e0
0xbc6959e  call 0xEBCE5E0                                ; -> sub_ebce5e0
0xbc695fa  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69626  call 0xEBCE390                                ; -> sub_ebce390
0xbc69643  call 0xEBCE390                                ; -> sub_ebce390
0xbc6966f  call 0xEBCE390                                ; -> sub_ebce390
0xbc6969d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc696be  call 0xEBCE390                                ; -> sub_ebce390
0xbc696de  call 0xEBCE390                                ; -> sub_ebce390
0xbc696fb  call 0xEBCE390                                ; -> sub_ebce390
0xbc69729  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6974a  call 0xEBCE390                                ; -> sub_ebce390
0xbc6976a  call 0xEBCE390                                ; -> sub_ebce390
0xbc6978a  call 0xEBCE390                                ; -> sub_ebce390
0xbc697d4  call 0xEBCE390                                ; -> sub_ebce390
0xbc697f1  call 0xEBCE390                                ; -> sub_ebce390
0xbc69811  call 0xEBCE390                                ; -> sub_ebce390
0xbc6982e  call 0xEBCE390                                ; -> sub_ebce390
0xbc6984b  call 0xEBCE390                                ; -> sub_ebce390
0xbc69895  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc698b6  call 0xEBCE390                                ; -> sub_ebce390
0xbc698d6  call 0xEBCE390                                ; -> sub_ebce390
0xbc698f6  call 0xEBCE390                                ; -> sub_ebce390
0xbc69913  call 0xEBCE390                                ; -> sub_ebce390
0xbc6994b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6996c  call 0xEBCE390                                ; -> sub_ebce390
0xbc69989  call 0xEBCE390                                ; -> sub_ebce390
0xbc699a9  call 0xEBCE390                                ; -> sub_ebce390
0xbc699c9  call 0xEBCE390                                ; -> sub_ebce390
0xbc69a17  call 0xEBCE390                                ; -> sub_ebce390
0xbc69a44  call 0xEBCE390                                ; -> sub_ebce390
0xbc69a62  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69a86  call 0xEBCE390                                ; -> sub_ebce390
0xbc69aa3  call 0xEBCE390                                ; -> sub_ebce390
0xbc69ac3  call 0xEBCE390                                ; -> sub_ebce390
0xbc69af1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69b15  call 0xEBCE390                                ; -> sub_ebce390
0xbc69b32  call 0xEBCE390                                ; -> sub_ebce390
0xbc69b65  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69b86  call 0xEBCE390                                ; -> sub_ebce390
0xbc69ba3  call 0xEBCE390                                ; -> sub_ebce390
0xbc69bc3  call 0xEBCE390                                ; -> sub_ebce390
0xbc69be3  call 0xEBCE390                                ; -> sub_ebce390
0xbc69c1b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69c3f  call 0xEBCE390                                ; -> sub_ebce390
0xbc69c60  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69c84  call 0xEBCE390                                ; -> sub_ebce390
0xbc69ca4  call 0xEBCE390                                ; -> sub_ebce390
0xbc69cc1  call 0xEBCE390                                ; -> sub_ebce390
0xbc69cde  call 0xEBCE390                                ; -> sub_ebce390
0xbc69d18  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69d39  call 0xEBCE390                                ; -> sub_ebce390
0xbc69d59  call 0xEBCE390                                ; -> sub_ebce390
0xbc69d79  call 0xEBCE390                                ; -> sub_ebce390
0xbc69da8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69dcc  call 0xEBCE390                                ; -> sub_ebce390
0xbc69de9  call 0xEBCE390                                ; -> sub_ebce390
0xbc69e1c  call 0xEBCE390                                ; -> sub_ebce390
0xbc69e39  call 0xEBCE390                                ; -> sub_ebce390
0xbc69e59  call 0xEBCE390                                ; -> sub_ebce390
0xbc69e76  call 0xEBCE390                                ; -> sub_ebce390
0xbc69ebd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69ee1  call 0xEBCE390                                ; -> sub_ebce390
0xbc69f02  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69f23  call 0xEBCE390                                ; -> sub_ebce390
0xbc69f43  call 0xEBCE390                                ; -> sub_ebce390
0xbc69f69  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69f8f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69fc6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc69fea  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a00b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a02f  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a050  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a074  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a095  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a0b9  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a0d6  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a108  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a12c  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a14d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a16e  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a18e  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a1ae  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a1c8  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a20d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a231  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a24e  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a281  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a2c2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a322  call 0xBC7A3D0                                ; -> sub_bc7a3d0
0xbc6a34e  call 0xBC5F110                                ; -> sub_bc5f110
0xbc6a36f  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a396  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a3c0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a5b7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a5ea  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a619  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a636  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a656  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a6ad  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a6cd  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a6ea  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a707  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a724  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a744  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a761  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a814  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a84b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a863  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a881  call 0xBC6ABD0                                ; -> sub_bc6abd0
0xbc6a925  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a942  call 0xEBCE390                                ; -> sub_ebce390
0xbc6a95b  call 0xBC68840                                ; -> sub_bc68840
0xbc6a980  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc6a9b7  call 0xEBCE390                                ; -> sub_ebce390
#endif

// Layout assertions (0x120 = 0x119 rounded up to 8-byte pointer alignment)
static_assert(sizeof(Bc68e40StepState) == 0x120, "state size 0x120");

// Footprint: pure function (all native writes go through opaque vtable calls)
static native::Footprint sub_bc68e40_footprint(Bc68e40StepState* /*state*/) { return {}; }

LIFT_FN(sub_bc68e40, "bgfx render-thread command buffer interpreter (40-way jump table)",
        0xbc68e40, sub_bc68e40_step, sub_bc68e40_footprint);

} // namespace native::bgfx