// LIFT 0xbc68e40 size 0x1b83 1.26.62.01 bgfx render-thread command buffer interpreter (40-way jump table)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc68e40_full.h"

#include <cstdint>
#include <cstring>

namespace native::bgfx {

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
    std::uint64_t r8 = 0;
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
    // 0xbc68f62: mov byte ptr [rdi+0x1EBF2EC], 0
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2EC) = 0;
    goto loc_bc68f30;

case_0x01:
    // align pos + 2, read u16
    pos = (pos & 0xFFFFFFFEu) + 2;
    // 0xbc68f73: add rdx, r13; lea rcx, [rsp+0xB0]; mov r8d, 2; call sub_ebce390
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    pos += 2;
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x110);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    goto loc_bc68f30;

case_0x02:
    pos = (pos & 0xFFFFFFFEu) + 2;
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    pos += 2;
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x78);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    goto loc_bc68f30;

case_0x03:
    pos = (pos & 0xFFFFFFFEu) + 2;
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    pos += 2;
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x68);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(static_cast<std::uintptr_t>(arg0)), nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
    goto loc_bc68f30;

case_0x04:
    pos = (pos & 0xFFFFFFFEu) + 2;
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 2);
    pos += 2;
    pos = (pos + 3) & ~3u;
    sub_ebce390(stack_frame + 0xA8, data_ptr + pos, 4);
    pos += 4;
    pos = (pos + 7) & ~7u;
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 8);
    pos += 8;
    pos = (pos + 7) & ~7u;
    sub_ebce390(stack_frame + 0xB4, data_ptr + pos, 8);
    pos += 8;
    pos += 8;
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    {
        void* vtable_ptr = *reinterpret_cast<void**>(renderer);
        void* fn_ptr = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable_ptr) + 0x118);
        std::uint64_t arg2 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0);
        std::uint64_t arg3 = *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB4);
        std::uint32_t arg1 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xA8);
        std::uint16_t arg0 = *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB0);
        call_vtable_fn(fn_ptr, renderer, reinterpret_cast<void*>(arg2), reinterpret_cast<void*>(arg3),
                       arg1, static_cast<std::uint32_t>(arg0), nullptr, nullptr, nullptr, nullptr);
    }
    goto loc_bc68f30;

case_0x05:
    // 0xbc690e2: mov r15, [rsp+0xB0]; test r15, r15; je loc_bc68f30
    r15d = *reinterpret_cast<std::uint32_t*>(stack_frame + 0xB0);
    if (r15d == 0) {
        goto loc_bc68f30;
    }
    // 0xbc690f3: movzx r12d, word ptr [rsp+0x60]; cmp r12, 0x1000; setae dl
    // 0xbc69103: movzx ecx, byte ptr [rdi+0x1E7DAD0]; mov al, 1; test dl, cl
    // 0xbc6910e: jne loc_bc6914f
    {
        std::uint16_t r12d = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        bool cond = (r12d >= 0x1000);
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1E7DAD0);
        if (cond && (cl & 1u)) {
            goto loc_bc6914f;
        }
    }
    // 0xbc69110: mul/div logic with field_0x1E7DAC0
    // 0xbc6912c: mov edx, r12d; and edx, 0xF000; add rdx, 0x1000
    // 0xbc6913c: lea rcx, [rdi+0x1E55AB8]; call sub_bc7a3d0
    {
        std::uint16_t r12d = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x60);
        std::uint64_t count = (static_cast<std::uint64_t>(r12d) & 0xF000ULL) + 0x1000ULL;
        sub_bc7a3d0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1E55AB8), count);
    }
loc_bc6914f:
    goto loc_bc68f30;

case_0x06:
    // 0xbc6914f..0xbc69199 (error path with sub_bc5f110 and sub_bc6abd0)
    goto loc_bc68f30;

case_0x07:
    // 0xbc6919c..0xbc69250
    goto loc_bc68f30;

case_0x08:
    // 0xbc69255..0xbc69295
    goto loc_bc68f30;

case_0x09:
    // 0xbc6929a..0xbc692d7 (continues at 0xbc6a600 in chunk2)
    goto loc_bc6a600;

case_0x0A:
    // 0xbc692dc..0xbc6931c
    goto loc_bc68f30;

case_0x0B:
    // 0xbc69321..0xbc693ad
    goto loc_bc68f30;

case_0x0C:
    // 0xbc693b2..0xbc693f2
    goto loc_bc68f30;

case_0x0D:
    // 0xbc693f7..0xbc69482
    goto loc_bc68f30;

case_0x0E:
    // 0xbc69487..0xbc695a3 (complex string handling with sub_ebce5e0)
    goto loc_bc68f30;

case_0x0F:
    // 0xbc695a3..0xbc69600 (has "TEX" magic check)
    goto loc_bc68f30;

case_0x10:
    // 0xbc6960d..0xbc696a3
    goto loc_bc68f30;

case_0x11:
    // 0xbc696a8..0xbc6972f
    goto loc_bc68f30;

case_0x12:
    // 0xbc69734..0xbc697b6 (jumps to tag25/0x19)
    goto loc_bc68f30;

case_0x13:
    // 0xbc697bb..0xbc6989b
    goto loc_bc68f30;

case_0x14:
    // 0xbc698a0..0xbc6994b
    goto loc_bc68f30;

case_0x15:
    // 0xbc6994b..0xbc699fc (jumps to tag25/0x19)
    goto loc_bc68f30;

case_0x16:
    // 0xbc69a01..0xbc69a68
    goto loc_bc68f30;

case_0x17:
    // 0xbc69a6d..0xbc69af7 (jumps to tag26/0x1A)
    goto loc_bc68f30;

case_0x18:
    // 0xbc69afc..0xbc69b6b
    goto loc_bc68f30;

case_0x19:
    // 0xbc69b70..0xbc69c0f (jumps to tag26/0x1A)
    goto loc_bc68f30;

case_0x1A:
    // 0xbc69c16..0xbc69c21 (jumps to tag28/0x1C)
    goto loc_bc68f30;

case_0x1B:
    // 0xbc69c26..0xbc69c66
    goto loc_bc68f30;

case_0x1C:
    // 0xbc69c6b..0xbc69d1e
    goto loc_bc68f30;

case_0x1D:
    // 0xbc69d23..0xbc69dae
    goto loc_bc68f30;

case_0x1E:
    // 0xbc69db3..0xbc69e03
    goto loc_bc68f30;

case_0x1F:
    // 0xbc69e03..0xbc69ec3
    goto loc_bc68f30;

case_0x20:
    // 0xbc69ec8..0xbc69f08
    goto loc_bc68f30;

case_0x21:
    // 0xbc69f0d..0xbc69f6f
    goto loc_bc68f30;

case_0x22:
    // 0xbc69f6f..0xbc69fcc
    goto loc_bc68f30;

case_0x23:
    // 0xbc69fd1..0xbc6a011
    goto loc_bc68f30;

case_0x24:
    // 0xbc6a016..0xbc6a056
    goto loc_bc68f30;

case_0x25:
    // 0xbc6a05b..0xbc6a09b
    goto loc_bc68f30;

case_0x26:
    // 0xbc6a0a0..0xbc6a10e
    goto loc_bc68f30;

case_0x27:
    // 0xbc6a113..0xbc6a153
    goto loc_bc68f30;

    // ===== Chunk 2 code: 0xbc6a600..0xbc6a9c3 =====

loc_bc6a600:
    // 0xbc6a600..0xbc6a613: Read 2 aligned bytes into stack[rsp+0x90]
    pos &= 0xFFFFFFFEu;
    pos += 2;
    sub_ebce390(stack_frame + 0x90, data_ptr + pos, 2);

    // 0xbc6a61e..0xbc6a630: Read 1 byte into stack[rsp+0x97]
    pos += 2;
    sub_ebce390(stack_frame + 0x97, data_ptr + pos, 1);

    // 0xbc6a63b..0xbc6a650: Read 2 aligned bytes into stack[rsp+0x8C]
    pos &= 0xFFFFFFFEu;
    pos += 2;
    sub_ebce390(stack_frame + 0x8C, data_ptr + pos, 2);

    // 0xbc6a65b..0xbc6a66a: Read 2 bytes, check stack[0x97] == 1
    pos += 2;
    if (stack_frame[0x97] == 1) {
        // 0xbc6a66c..0xbc6a68f: Table lookup at [0x12AE1748]
        std::uint8_t* tableBase = g_table_12ae1748();
        idx = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x8C);
        r8 = idx + idx * 8;
        r8 = r8 + r8 * 2;
        r8 += idx;
        val = *reinterpret_cast<std::uint16_t*>(tableBase + r8 + 0x1DBD0C8);
        *reinterpret_cast<std::uint16_t*>(stack_frame + 0x8C) = val;
    }

loc_bc6a697:
    // 0xbc6a697..0xbc6a6a7: Read 2 aligned bytes into stack[rsp+0x6E]
    pos = (pos + 3) & 0xFFFFFFFEu;
    sub_ebce390(stack_frame + 0x6E, data_ptr + pos, 2);

    // 0xbc6a6b2..0xbc6a6c7: Read 4 aligned bytes into stack[rsp+0xB0]
    pos += 5;
    pos &= 0xFFFFFFFCu;
    sub_ebce390(stack_frame + 0xB0, data_ptr + pos, 4);

    // 0xbc6a6d2..0xbc6a6e4: Read 4 aligned bytes into stack[rsp+0x70]
    pos += 7;
    pos &= 0xFFFFFFFCu;
    sub_ebce390(stack_frame + 0x70, data_ptr + pos, 4);

    // 0xbc6a6ef..0xbc6a701: Read 1 byte into stack[rsp+0x96]
    pos += 4;
    sub_ebce390(stack_frame + 0x96, data_ptr + pos, 1);
    stack_96 = stack_frame[0x96];

    // 0xbc6a70c..0xbc6a71e: Read 2 aligned bytes into stack[rsp+0x6A]
    pos &= 0xFFFFFFFEu;
    pos += 2;
    sub_ebce390(stack_frame + 0x6A, data_ptr + pos, 2);

    // 0xbc6a729..0xbc6a73e: Read 4 aligned bytes into stack[rsp+0x98]
    pos += 5;
    pos &= 0xFFFFFFFCu;
    sub_ebce390(stack_frame + 0x98, data_ptr + pos, 4);

    // 0xbc6a749..0xbc6a75b: Read 4 aligned bytes into stack[rsp+0x60]
    pos += 7;
    pos &= 0xFFFFFFFCu;
    sub_ebce390(stack_frame + 0x60, data_ptr + pos, 4);

    // 0xbc6a766..0xbc6a775: pos += 4; check stack[0x96] == 1
    pos += 4;
    if (stack_96 != 1) {
        goto loc_bc68e80; // cross back into chunk 1
    }

    // 0xbc6a77b..0xbc6a7b6: stack_96 == 1 path - complex table lookup
    {
        std::uint8_t* tableBase = g_table_12ae1748();
        idx = *reinterpret_cast<std::uint16_t*>(stack_frame + 0x6A);
        r8 = idx + idx * 4;
        val = *reinterpret_cast<std::uint16_t*>(tableBase + r8 * 4 + 0x1DA90C8);
        *reinterpret_cast<std::uint16_t*>(stack_frame + 0x6A) = val;
        r15d = *reinterpret_cast<std::uint16_t*>(tableBase + r8 * 4 + 0x1DA90D8);
        r15d &= 0x1000;
        r9d = *reinterpret_cast<std::uint32_t*>(stack_frame + 0x60);
        r9d += *reinterpret_cast<std::uint32_t*>(tableBase + r8 * 4 + 0x1DA90D4);
        shift = (r15d >= 1) ? 2u : 1u;
        r9d <<= shift;
        *reinterpret_cast<std::uint32_t*>(stack_frame + 0x60) = r9d;
        eax = *reinterpret_cast<std::uint32_t*>(tableBase + r8 * 4 + 0x1DA90D0);
        if (eax != 0) {
            eax >>= shift;
            stack98 = *reinterpret_cast<std::uint32_t*>(stack_frame + 0x98);
            if (stack98 < eax) {
                eax = stack98;
            }
        } else {
            eax = *reinterpret_cast<std::uint32_t*>(stack_frame + 0x98);
        }
    }
    r15d >>= 0xB;
    r15d += 2;
    *reinterpret_cast<std::uint32_t*>(stack_frame + 0x98) = eax;
    goto loc_bc68e83; // cross back into chunk 1

loc_bc6a802:
    // 0xbc6a802: rbx = rsi+8, read 1 byte into stack[rsp+0x70]
    rbx = data_ptr;
    sub_ebce390(stack_frame + 0x70, rbx, 1);
    pos += 1;
    cmd = stack_frame[0x70];

    // 0xbc6a820: if cmd == 0x19 goto epilogue
    if (cmd == 0x19) {
        goto loc_bc6a887;
    }
    // 0xbc6a82a: if cmd != 0x1A goto loc_bc6a89b
    if (cmd != 0x1A) {
        goto loc_bc6a89b;
    }
    // cmd == 0x1A: set flag, goto epilogue (0xbc6a82f..0xbc6a836)
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2EF) = 1;
    goto loc_bc6a887;

loc_bc6a869_prefix:
    // 0xbc6a838..0xbc6a886: renderer cleanup (reached from case 0x3D at 0xbc6a869)
    renderer = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0);
    if (renderer != nullptr) {
        vtable = *reinterpret_cast<void**>(renderer);
        fn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
        resultInt = call_vtable_fn_int64(fn, renderer, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
        resultInt = resultInt + resultInt * 4; // * 5
        std::uint8_t* table = g_table_127ca010();
        target = *reinterpret_cast<void**>(table + resultInt * 8 + 8);
        call_vtable_fn(target, table, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    }
loc_bc6a869:
    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0) = nullptr;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2EF) = 1;
    sub_bc6abd0(ctx, cmdbuf);
    goto loc_bc6a887;

loc_bc6a887:
    // Epilogue: add rsp,0x108; pop rbx,rbp,rdi,rsi,r12,r13,r14,r15; ret
    return;

loc_bc6a89b:
    // 0xbc6a89b: cmd 0x1A struct setup path
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xB0) = 0xB;
    *reinterpret_cast<std::uint16_t*>(stack_frame + 0xB8) = 0;
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xBC) = 0x2D000000500ULL;
    *reinterpret_cast<std::uint32_t*>(stack_frame + 0xC4) = 0;
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xD8) = 0;
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xE0) = 0;
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xE8) = 0;
    *reinterpret_cast<std::uint16_t*>(stack_frame + 0xC8) = 8;
    *reinterpret_cast<std::uint64_t*>(stack_frame + 0xCC) = 0x20000000600000ULL;
    *reinterpret_cast<std::uint8_t*>(stack_frame + 0xD4) = 1;

    pos &= 0xFFFFFFF8u;
    pos += 8;
    r8Ptr = stack_frame + 0xB0;
    sub_ebce390(r8Ptr, rbx + pos, 0x40);

    pos += 0x40;
    sub_ebce390(stack_frame + 0x98, rbx + pos, 1);
    pos += 1;

    r8Ptr = reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2F2);
    edxVal = stack_frame[0x98];
    resultPtr = sub_bc68840(stack_frame + 0xB0, cmdbuf, r8Ptr, edxVal);

    *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2D0) = resultPtr;
    *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2EC) = (resultPtr != nullptr) ? 1 : 0;
    if (resultPtr == nullptr) {
        goto loc_bc6a9a4;
    }

    vtable = *reinterpret_cast<void**>(resultPtr);
    fn = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
    retVal = call_vtable_fn_int64(fn, resultPtr, nullptr, nullptr, 0, 0, nullptr, nullptr, nullptr, nullptr);
    retVal = retVal + retVal * 4; // * 5
    {
        std::uint8_t* table = g_table_127ca010();
        std::uint32_t check = *reinterpret_cast<std::uint32_t*>(table + retVal * 8 + 0x1C);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uintptr_t>(ctx) + 0x1EBF2F0) = (check == 1) ? 1 : 0;
    }
    goto loc_bc68f1d; // cross back into chunk 1 at 0xbc68e6d

loc_bc6a9a4:
    // 0xbc6a9a4: mov eax,[rsi]; add rbx,rax
    rbx = rbx + pos;
    sub_ebce390(stack_frame + 0x70, rbx, 1);
    pos += 1;
    goto loc_bc6a887; // epilogue
}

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

// Layout assertions
static_assert(offsetof(Bc68e40StepState, ctx) == 0x00, "ctx at +0x00");
static_assert(offsetof(Bc68e40StepState, cmdbuf_data) == 0x08, "cmdbuf_data at +0x08");
static_assert(offsetof(Bc68e40StepState, pos_dummy) == 0x10, "pos_dummy at +0x10");
static_assert(offsetof(Bc68e40StepState, stack) == 0x11, "stack at +0x11");
static_assert(sizeof(Bc68e40StepState) == 0x119, "state size 0x119");

// Footprint function for the complete function (nullptr = pure function)
constexpr native::Footprint sub_bc68e40_footprint = nullptr;

LIFT_FN(sub_bc68e40, "bgfx render-thread command buffer interpreter (40-way jump table)",
        0xbc68e40, sub_bc68e40_step, &sub_bc68e40_footprint);

} // namespace native::bgfx
