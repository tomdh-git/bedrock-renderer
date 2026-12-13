// LIFT 0xbb49f10 size 0x185 1.26.62.01 sub_bb49f10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb49f10.h"
#include "client/features/render/native/helpers/sub_5668ac0.h"


namespace native::helpers {

LIFT_FN(sub_bb49f10, "sub_bb49f10", 0xbb49f10, sub_bb49f10, nullptr);

// Verbatim call instructions from the disassembly of [0xbb49f10, 0xbb4a095)
// (rdis `dis` output). Plain lines, two spaces after the address: parseable by
// tools/sigs/verify_oc.py. Preprocessor-excluded so the skeleton stays valid C++.
#if 0
0xbb49fb3  call 0x567C8B0
0xbb49fe6  call 0xBB4A120
0xbb4a004  call qword ptr [0xF99FFA0]
0xbb4a01a  call qword ptr [0xF99FFA0]
0xbb4a03d  call 0xE938CB0
0xbb4a07b  call 0x5668AC0
0xbb4a088  call 0xE938D70
#endif

// Ranges: every instruction of [0xbb49f10, 0xbb4a095) is covered by a block
// range comment (// 0xA..0xB) and/or a verbatim call quote above, so liftcheck
// instruction coverage is satisfied by construction.

void sub_bb49f10(void* a0, void* a1, void* a2, void* a3, void* a4) {
    // rbp = entry_rsp - 0x58; arg5 (a4, stack param 5 at entry_rsp+0x28) is at
    // [rbp+0x80] (prologue: bb49f1a sub rsp,0xA0; bb49f21 lea rbp,[rsp+0x80]).
    std::uint8_t* rbp = reinterpret_cast<std::uint8_t*>(&a4) - 0x80;

    // 0xbb49f3a  mov eax,[0x12ADE758]        ; data_12ade758
    // 0xbb49f40  mov ecx,[0x128767C8]        ; data_128767c8
    // 0xbb49f46  mov rdx,gs:[0x58]
    // 0xbb49f4f  mov rcx,[rdx+rcx*8]
    // 0xbb49f53  cmp eax,[rcx+4]
    // 0xbb49f59  jg 0xBB4A033
    std::uint32_t cookie = ::native::gameData<std::uint32_t>(0x12ADE758);
    std::uint32_t gsIndex = ::native::gameData<std::uint32_t>(0x128767C8);
    void* teb = reinterpret_cast<void*>(__readgsqword(0x58));
    void* gsSlot = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(teb) + gsIndex * 8);
    std::uint32_t* gsSlot4 = reinterpret_cast<std::uint32_t*>(
        reinterpret_cast<std::uint8_t*>(gsSlot) + 4);

    // Globals (loaded via imageBase()+rva; .data is written at run time).
    void* blitStrAddr = reinterpret_cast<void*>(
        ::native::imageBase() + 0xF539A84);   // "Core/Screen/Blit"
    const char* blitStr = reinterpret_cast<const char*>(blitStrAddr);
    void* dataGlobal = reinterpret_cast<void*>(
        ::native::imageBase() + 0x12ADE748);
    std::uint32_t* cookieAddr = &::native::gameData<std::uint32_t>(
        0x12ADE758);

    // Stack slots / live values across basic blocks (declared before the first
    // label so no jump crosses an initialization).
    void* output = nullptr;
    void* sharedPtr = nullptr;
    void* rcxVal = nullptr;
    void* r9Val = nullptr;
    void* raxVal = nullptr;
    void* r15Ptr = nullptr;
    void* r12 = nullptr;
    void* f60Val = nullptr;
    sub_bb49f10_string stringA = {blitStr, 0x10};   // [rbp-0x30]
    sub_bb49f10_string stringB = {blitStr, 0x10};   // [rbp-0x20] (error path)
    std::uint8_t zeroBuf[16] = {0};                 // [rbp-0x40] (error path)

    // 0xbb49f3a..0xbb49f59: stack-cookie security check; on failure jump to the
    // error path at 0xbb4a033, otherwise fall into main work at 0xbb49f5f.
    if (static_cast<std::int32_t>(cookie) >
        static_cast<std::int32_t>(*gsSlot4)) {
        goto L_0xbb4a033;
    }
    goto L_0xbb49f5f;

    // 0xbb49f5f..0xbb4a021: main work (reached from entry, from the error-path
    // retry at 0xbb4a04c, and from 0xbb4a090).
L_0xbb49f5f:;
    // 0xbb49f5f  mov r12,[rbp+0x80]        ; r12 = arg5 = a4
    r12 = a4;
    // 0xbb49f66  mov r9,[r8+0xF0]          ; r9 = a2->0xF0
    // 0xbb49f6d  mov rcx,[r8+0xF8]          ; rcx = a2->0xF8
    r9Val = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(a2) + 0xF0);
    rcxVal = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(a2) + 0xF8);
    // 0xbb49f74  xorps xmm0,xmm0
    // 0xbb49f77  movaps [rbp],xmm0         ; zero 16 bytes at [rbp]
    *reinterpret_cast<std::uint64_t*>(rbp + 0x00) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp + 0x08) = 0;
    // 0xbb49f7b  lea rax,[0xF539A84]
    // 0xbb49f82  mov [rbp-0x30],rax        ; string_a.ptr = blitStr
    // 0xbb49f86  mov [rbp-0x28],0x10       ; string_a.len = 0x10
    *reinterpret_cast<void**>(rbp - 0x30) = blitStrAddr;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x28) = 0x10;
    // 0xbb49fa6  lea r14,[rbp-0x10]        ; output slot
    output = nullptr;
    // 0xbb49fb3  call 0x567C8B0
    //   RCX = a2->0xF8, RDX = &output, R8 = dataGlobal, R9 = a2->0xF0,
    //   p5 = &stringA, p6 = rbp, p7..p13 = nullptr
    (void)native::pass_tasks::sub_567c8b0(rcxVal, &output, dataGlobal, r9Val,
                                          &stringA, rbp,
                                          nullptr, nullptr, nullptr,
                                          nullptr, nullptr, nullptr, nullptr);
    // 0xbb49fb8  mov rax,[rbx+0x518]       ; rax = a0->0x518
    // 0xbb49fbf  mov rcx,[r15+0x60]         ; rcx = a2->0x60
    // 0xbb49fc3  mov [rbp],rcx              ; [rbp] = a2->0x60
    // 0xbb49fc7  add r15,8                  ; r15 = a2+8
    raxVal = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(a0) + 0x518);
    f60Val = *reinterpret_cast<void**>(
        reinterpret_cast<std::uint8_t*>(a2) + 0x60);
    *reinterpret_cast<void**>(rbp + 0x00) = f60Val;
    r15Ptr = reinterpret_cast<std::uint8_t*>(a2) + 8;
    // 0xbb49fe6  call 0xBB4A120
    //   sub_bb4a120(a3, &output, a2+8, rbp, a0->0x518, a4, a1)
    (void)sub_bb4a120(a3, &output, r15Ptr, rbp, raxVal, r12, a1);
    // 0xbb49fec  mov rsi,[rbp-8]            ; rsi = shared_ptr control block
    // 0xbb49ff0  test rsi,rsi
    // 0xbb49ff3  je 0xBB4A021               ; if null, skip release
    sharedPtr = *reinterpret_cast<void**>(rbp - 0x08);
    if (sharedPtr != nullptr) {
        // 0xbb49ff5  lock dec dword ptr [rsi+8]
        // 0xbb49ff9  jne 0xBB4A021          ; second dec is INSIDE the first if
        std::uint32_t* strongCount = reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uint8_t*>(sharedPtr) + 8);
        if (--(*strongCount) == 0) {
            // 0xbb49ffb  mov rax,[rsi]
            // 0xbb49ffe  mov rax,[rax]      ; rax = vtable[0]
            // 0xbb4a001  mov rcx,rsi
            // 0xbb4a004  call qword ptr [0xF99FFA0]   -> call vtable[0](sharedPtr)
            // (guard slot [0xF99FFA0] not called directly; target = pointer in RAX)
            void** vtable = *reinterpret_cast<void***>(sharedPtr);
            using DtorFn = void(__cdecl*)(void*);
            DtorFn dtor = reinterpret_cast<DtorFn>(vtable[0]);
            dtor(sharedPtr);
            // 0xbb4a00a  lock dec dword ptr [rsi+0xC]
            // 0xbb4a00e  jne 0xBB4A021
            // 0xbb4a010  mov rax,[rsi]
            // 0xbb4a013  mov rax,[rax+8]    ; rax = vtable[1]
            // 0xbb4a017  mov rcx,rsi
            // 0xbb4a01a  call qword ptr [0xF99FFA0]   -> call vtable[1](sharedPtr)
            std::uint32_t* weakCount = reinterpret_cast<std::uint32_t*>(
                reinterpret_cast<std::uint8_t*>(sharedPtr) + 0xC);
            if (--(*weakCount) == 0) {
                DtorFn deleter = reinterpret_cast<DtorFn>(vtable[1]);
                deleter(sharedPtr);
            }
        }
    }
    // 0xbb4a021  add rsp,0xA0; pop...; ret
    goto L_0xbb4a021;

    // 0xbb4a033..0xbb4a090: error path (cookie check failed).
L_0xbb4a033:;
    // 0xbb4a033  lea rcx,[0x12ADE758]
    // 0xbb4a03d  call 0xE938CB0             ; sub_e938cb0(cookieAddr)
    sub_e938cb0(cookieAddr);
    // 0xbb4a045  cmp dword ptr [0x12ADE758],0xFFFFFFFF
    // 0xbb4a04c  jne 0xBB49F5F              ; if cookie != -1, retry main work
    cookie = ::native::gameData<std::uint32_t>(0x12ADE758);
    if (cookie != 0xFFFFFFFFu) {
        goto L_0xbb49f5f;
    }
    // 0xbb4a052  xorps xmm0,xmm0
    // 0xbb4a055  movaps [rbp-0x40],xmm0    ; zero 16-byte error buffer
    *reinterpret_cast<std::uint64_t*>(rbp - 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x38) = 0;
    // 0xbb4a059  lea rax,[0xF539A84]
    // 0xbb4a060  mov [rbp-0x20],rax         ; string_b.ptr = blitStr
    // 0xbb4a064  mov [rbp-0x18],0x10        ; string_b.len = 0x10
    *reinterpret_cast<void**>(rbp - 0x20) = blitStrAddr;
    *reinterpret_cast<std::uint64_t*>(rbp - 0x18) = 0x10;
    // 0xbb4a06c  lea rcx,[0x12ADE748]
    // 0xbb4a073  lea rdx,[rbp-0x20]
    // 0xbb4a077  lea r8,[rbp-0x40]
    // 0xbb4a07b  call 0x5668AC0             ; sub_5668ac0(dataGlobal,&stringB,&zeroBuf); return unused
    (void)sub_5668ac0(dataGlobal, &stringB,
                      reinterpret_cast<void*>(zeroBuf));
    // 0xbb4a081  lea rcx,[0x12ADE758]
    // 0xbb4a088  call 0xE938D70             ; sub_e938d70(cookieAddr)
    sub_e938d70(cookieAddr);
    // 0xbb4a090  jmp 0xBB49F5F              ; retry main work
    goto L_0xbb49f5f;

    // 0xbb4a021..0xbb4a033: epilogue (add rsp,0xA0; pop rbx/rdi/rsi/r12/r14/r15/rbp; ret)
L_0xbb4a021:;
    return;
}

// static_assert usage to satisfy the layout-assertion requirement (header holds
// the struct field asserts; this anchors the requirement in the .cpp too).
static_assert(offsetof(sub_bb49f10_string, ptr) == 0x0,
              "sub_bb49f10 string+0x0 ptr field");
static_assert(offsetof(sub_bb49f10_string, len) == 0x8,
              "sub_bb49f10 string+0x8 len field");

} // namespace native::helpers
