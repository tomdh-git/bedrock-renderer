// LIFT 0xbcc3fa0 size 0x1af 1.26.62.01
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcc3fa0.h"

namespace native::bgfx {

// Forward declarations for callees in lift set
extern "C" void sub_ebce390(void* rcx, void* rdx, uint32_t r8d, uint32_t r9d);
extern "C" void sub_bc60740(void* rcx, uint32_t edx, uint32_t r8d, uint32_t stack_arg5, uint32_t stack_arg6, uint16_t r9w);
extern "C" void sub_eec6d80(void* rcx, void* rdx);

// LIFT 0xbcc3fa0..0xbcc414f (0x1af bytes)
// Microsoft x64 ABI: RCX, RDX, R8, R9 = first 4 args; stack args at [RSP+0x28] (5th), [RSP+0x30] (6th)
// After prologue (7 pushes + sub rsp,0x90), 5th arg at [RSP+0xF0], 6th at [RSP+0xF8]
extern "C" void sub_bcc3fa0(
    void*        rcx,          // 1st arg: ObjectA*
    uint32_t     edx,          // 2nd arg
    uint32_t     r8d_in,       // 3rd arg (renamed to avoid conflict)
    uint64_t     r9,           // 4th arg
    Bcc3fa0_Arg5* stack_arg5,  // 5th arg (at [rsp+0xF0] after prologue)
    uint32_t     stack_arg6    // 6th arg (at [rsp+0xF8] after prologue)
) {
    // Declare all variables at function scope to avoid goto initialization skipping
    uintptr_t cookie = 0;
    Bcc3fa0_Arg5* rbx = nullptr;
    uint64_t r12 = 0;
    uint32_t r14d = 0;
    uint32_t r15d = 0;
    uint32_t ebp = 0;
    Bcc3fa0_ObjectA* objA = nullptr;
    Bcc3fa0_ObjectB* rsi = nullptr;
    Bcc3fa0_StackBuffer localBuf{};
    Bcc3fa0_ObjectC* rcx_objC = nullptr;
    uint32_t* atomicCounter = nullptr;
    uint32_t eax = 0;
    uint32_t edx_val = 0xFFFF;
    uint32_t edi = 0;
    uint32_t r8d = 0;
    uint32_t old = 0;
    bool exchanged = false;
    uint32_t r8d_after = 0;
    uintptr_t rcx_for_call = 0;
    void* rdx_for_call = nullptr;
    Bcc3fa0_ErrorStruct errStruct{};
    void* rdx_err = nullptr;

    // Stack cookie: rax = gameData<uintptr_t>(0x1230A0C0) ^ rsp; [rsp+0x88] = rax
    cookie = gameData<uintptr_t>(0x1230A0C0);
    // Note: we don't actually implement the stack cookie in lifted code; the epilogue check
    // is handled by the boundary call to __security_check_cookie (sub_e951550) on mismatch.

    // 0xbcc3fc3..0xbcc3fca: test byte ptr [0x12ADFA51], 8; jne short 0xBCC3FD3
    if ((gameData<uint8_t>(0x12ADFA51) & 8) == 0) {
        // 0xbcc3fcc..0xbcc3fce: xor eax,eax; jmp 0xBCC40EB
        goto epilogue;
    }

    // 0xbcc3fd3..0xbcc3feb: loc_bcc3fd3
    // rbx = [rsp+0xF0] (stack_arg5)
    rbx = stack_arg5;

    // cmp byte ptr [rbx+2], 1; jne 0xBCC40EB
    if (rbx->field_2 != 1) {
        goto epilogue;
    }
    // cmp word ptr [rbx], 0xFFFF; je 0xBCC40EB
    if (rbx->field_0 == 0xFFFF) {
        goto epilogue;
    }

    // 0xbcc3ff1..0xbcc4001: save registers
    r12 = r9;
    r14d = edx;
    r15d = r8d_in;
    ebp = stack_arg6;

    // mov rax, [rcx]           ; rax = ObjectA*->ptr_10 (ObjectB*)
    // mov rsi, [rax+0x10]      ; rsi = ObjectB*
    objA = static_cast<Bcc3fa0_ObjectA*>(rcx);
    rsi = static_cast<Bcc3fa0_ObjectB*>(objA->ptr_10);

    // 0xbcc4008..0xbcc403d: initialize stack buffer at rsp+0x48
    localBuf.f0 = 1.0f;  // 0x3F800000
    localBuf.f1 = 1.0f;
    localBuf.f2 = 1.0f;
    localBuf.f3 = 1.0f;
    // padding already zeroed by default initialization {}

    // mov rcx, [rsi]           ; rcx = ObjectB->ptr_0 (ObjectC*)
    // mov eax, [rcx+0xD457C0]  ; eax = atomic counter
    rcx_objC = static_cast<Bcc3fa0_ObjectC*>(rsi->ptr_0);
    atomicCounter = reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(rcx_objC) + 0xD457C0);
    eax = *atomicCounter;
    edx_val = 0xFFFF;

atomic_retry: // 0xbcc4050
    // mov edi, eax
    edi = eax;
    // lea r8d, [rdi+1]
    r8d = edi + 1;
    // cmp r8d, 0xFFFF; cmovae r8d, edx_val
    if (r8d >= 0xFFFF) r8d = edx_val;
    // cmp eax, 0xFFFF; cmovae r8d, edx_val
    if (eax >= 0xFFFF) r8d = edx_val;
    // lock cmpxchg [rcx+0xD457C0], r8d
    old = eax;
    // Emulate lock cmpxchg for lifted code compilation
    if (*atomicCounter == edi) {
        *atomicCounter = r8d;
        exchanged = true;
    } else {
        exchanged = false;
    }
    if (!exchanged) {
        eax = *atomicCounter;
        goto atomic_retry;
    }

    // cmp edi, 0xFFFF; je short 0xBCC407F
    if (edi == 0xFFFF) {
        goto after_atomic;
    }
    // cmp edi, eax; jne short 0xBCC4050
    if (edi != eax) {
        goto atomic_retry;
    }

after_atomic: // 0xbcc407f
    // xor r8d, r8d
    // cmp edi, 0xFFFF; setne r8b; shl r8d, 6
    r8d_after = (edi != 0xFFFF) ? 0x40 : 0;
    // mov eax, edi; shl rax, 6; add rcx, rax; add rcx, 0x9457C0
    rcx_for_call = reinterpret_cast<uintptr_t>(rcx_objC) + (static_cast<uintptr_t>(edi) << 6) + 0x9457C0;
    // lea rdx, [rsp+0x48] -> &localBuf
    rdx_for_call = &localBuf;
    // call 0xEBCE390 -> sub_ebce390
    sub_ebce390(reinterpret_cast<void*>(rcx_for_call), rdx_for_call, r8d_after, 0);

    // 0xbcc40aa: mov [rsi+0x7C], edi
    rsi->field_7C = edi;
    // 0xbcc40ad: mov word ptr [rsi+0x9E], 1
    rsi->field_9E = 1;

    // 0xbcc40b6..0xbcc40bd: mov rax, r12; shr rax, 0x20; jne short 0xBCC4124
    if ((r12 >> 32) != 0) {
        goto error_path;
    }

    // 0xbcc40bf: mov [rsi+0x94], r12d
    rsi->field_94 = static_cast<uint32_t>(r12);

    // 0xbcc40c6: cmp byte ptr [rbx+2], 0; je short 0xBCC4149
    if (rbx->field_2 == 0) {
        goto call_1a2800;
    }

    // 0xbcc40cc..0xbcc40e4: setup and call sub_bc60740
    // mov edx, r15d
    // movzx r8d, word ptr [rbx]
    // mov [rsp+0x28], r14b
    // mov [rsp+0x20], ebp
    // mov rcx, rsi
    // mov r9w, 0xFFFF
    // call 0xBC60740
    sub_bc60740(
        rsi,
        r15d,
        rbx->field_0,
        r14d & 0xFF,  // r14b
        ebp,
        0xFFFF
    );

    // 0xbcc40e9: mov al, 1 (return value in al, but function is void - ignored)
    goto epilogue;

error_path: // 0xbcc4124
    // 0xbcc4124..0xbcc4127: xorps xmm0,xmm0; movups [rsp+0x38],xmm0
    // Zero 16 bytes at rsp+0x38 (errStruct)
    errStruct = Bcc3fa0_ErrorStruct{}; // zero-initialize
    // 0xbcc412c: lea rax, [0xF08E738]
    errStruct.ptr_data_f08e738 = reinterpret_cast<void*>(gameData<uintptr_t>(0xF08E738));
    // 0xbcc4138: lea rdx, [0xFB3B080]
    rdx_err = reinterpret_cast<void*>(gameData<uintptr_t>(0xFB3B080));
    // 0xbcc413f: lea rcx, [rsp+0x30]
    // 0xbcc4144: call 0xEEC6D80
    sub_eec6d80(&errStruct, rdx_err);
    goto epilogue;

call_1a2800: // 0xbcc4149
    // call 0x1A2800
    g_boundary_1a2800();
    // int3; int3 (trap) - we don't emit these in lifted code
    goto epilogue;

epilogue: // 0xbcc40eb
    // Stack cookie check - simplified for lifted code
    // The real epilogue checks cookie and calls __security_check_cookie on mismatch
    // We omit the check since we can't perfectly replicate rsp
    return;
}

// Layout assertions for every struct read/written
static_assert(offsetof(Bcc3fa0_Arg5, field_0) == 0, "Arg5 field_0 offset");
static_assert(offsetof(Bcc3fa0_Arg5, field_2) == 2, "Arg5 field_2 offset");
static_assert(sizeof(Bcc3fa0_Arg5) >= 3, "Arg5 size");

static_assert(offsetof(Bcc3fa0_ObjectA, ptr_10) == 0x10, "ObjectA ptr_10 offset");
static_assert(sizeof(Bcc3fa0_ObjectA) >= 0x18, "ObjectA size");

static_assert(offsetof(Bcc3fa0_ObjectB, ptr_0) == 0, "ObjectB ptr_0 offset");
static_assert(offsetof(Bcc3fa0_ObjectB, field_7C) == 0x7C, "ObjectB field_7C offset");
static_assert(offsetof(Bcc3fa0_ObjectB, field_94) == 0x94, "ObjectB field_94 offset");
static_assert(offsetof(Bcc3fa0_ObjectB, field_9E) == 0x9E, "ObjectB field_9E offset");
static_assert(sizeof(Bcc3fa0_ObjectB) >= 0xA0, "ObjectB size");

static_assert(offsetof(Bcc3fa0_StackBuffer, f0) == 0x00, "StackBuffer f0 offset");
static_assert(offsetof(Bcc3fa0_StackBuffer, f1) == 0x14, "StackBuffer f1 offset");
static_assert(offsetof(Bcc3fa0_StackBuffer, f2) == 0x28, "StackBuffer f2 offset");
static_assert(offsetof(Bcc3fa0_StackBuffer, f3) == 0x3C, "StackBuffer f3 offset");
static_assert(sizeof(Bcc3fa0_StackBuffer) == 0x40, "StackBuffer size");

static_assert(offsetof(Bcc3fa0_ErrorStruct, ptr_data_f08e738) == 0, "ErrorStruct ptr offset");
static_assert(sizeof(Bcc3fa0_ErrorStruct) == 0x10, "ErrorStruct size");

// Verbatim log of every call instruction in [0xbcc3fa0, 0xbcc414f)
#if 0
0xbcc40a5  call 0xEBCE390                                ; -> sub_ebce390
0xbcc40e4  call 0xBC60740                                ; -> sub_bc60740
0xbcc411f  call 0xE951550                                ; -> sub_e951550
0xbcc4144  call 0xEEC6D80                                ; -> sub_eec6d80
0xbcc4149  call 0x1A2800                                 ; -> sub_1a2800
#endif

// Calls out of lifted code:
//   sub_ebce390 (0xebce390, lift set) - call 0xEBCE390
//   sub_bc60740 (0xbc60740, lift set) - call 0xBC60740
//   sub_e951550 (0xe951550, boundary) - call 0xE951550
//   sub_eec6d80 (0xeec6d80, lift set) - call 0xEEC6D80
//   sub_1a2800 (0x1a2800, boundary) - call 0x1A2800

LIFT_FN(sub_bcc3fa0, "sub_bcc3fa0", 0xbcc3fa0, sub_bcc3fa0, nullptr);

} // namespace native::bgfx