// LIFT 0x6774650 size 0x159 1.26.62.01 sub_6774650
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6774650.h"
#include "client/features/render/native/helpers/sub_675e290.h"


namespace native::helpers {

static_assert(offsetof(sub_6774650_ref, vtable) == 0x00, "");
static_assert(offsetof(sub_6774650_ref, strong) == 0x08, "");
static_assert(offsetof(sub_6774650_ref, weak) == 0x0c, "");
static_assert(offsetof(sub_6774650_item, child) == 0x08, "");
static_assert(offsetof(sub_6774650_item, type) == 0x18, "");
static_assert(offsetof(sub_6774650_state, buffer_base) == 0x10, "");
static_assert(offsetof(sub_6774650_state, buffer_end) == 0x20, "");
static_assert(offsetof(sub_6774650_state, flag50) == 0x50, "");
static_assert(offsetof(sub_6774650_state, flag58) == 0x58, "");
static_assert(offsetof(sub_6774650_state, f88) == 0x88, "");
static_assert(offsetof(sub_6774650_state, items) == 0x158, "");
static_assert(offsetof(sub_6774650_state, items_end) == 0x160, "");
static_assert(offsetof(sub_6774650_state, ref_obj) == 0x180, "");
static_assert(offsetof(sub_6774650_state, kind) == 0x188, "");
static_assert(offsetof(sub_6774650_state, loaded) == 0x1a8, "");

// sub_e935700 is declared in namespace native (helpers/sub_e935700.h).
namespace native {
void* sub_e935700(void* a0);
}

// Error handler via data slot 0xF9A8C78 (block 0x677478f).
// The original ends this path with `int3` after the data-slot call, so it never returns.
[[noreturn]] static void call_error_handler() {
    uintptr_t failv = *reinterpret_cast<uintptr_t*>(imageBase() + 0xF9A8C78);
    using FailFn = void (*)(void*, void*, void*, void*, void*);
    FailFn fail = reinterpret_cast<FailFn>(failv);
    fail(nullptr, nullptr, nullptr, nullptr, nullptr);
    __debugbreak();
}

void sub_6774650(void* self) {
    auto* s = reinterpret_cast<sub_6774650_state*>(self);

    // All variables declared up-front so goto never skips initialization.
    sub_6774650_ref* ref_obj = reinterpret_cast<sub_6774650_ref*>(s->ref_obj);
    auto* rbx = s->items;
    sub_6774650_item* item = nullptr;
    auto* items_field = &s->items;
    auto items_end = reinterpret_cast<void*>(s->items_end);
    auto* rdi_field = &s->buffer_base;
    auto* rcx = s->buffer_base;
    uintptr_t rdx = 0;
    uintptr_t rax = 0;

    // 0x677465e  cmp byte ptr [rcx+0x1A8],1 / jne 0x6774724
    if (s->loaded != 1) goto L_0x6774724;

    // 0x677466b  cmp byte ptr [rsi+0x188],3 / jne short 0x67746AB
    if (s->kind != 3) goto L_0x67746ab;

    // 0x6774674  mov rdi,[rsi+0x180] / test rdi,rdi / je short 0x67746AB
    ref_obj = reinterpret_cast<sub_6774650_ref*>(s->ref_obj);
    if (ref_obj == nullptr) goto L_0x67746ab;

    // 0x6774680  lock dec dword ptr [rdi+8] / jne short 0x67746AB
    if (_InterlockedDecrement(&ref_obj->strong) != 0) goto L_0x67746ab;

    // 0x6774686  mov rax,[rdi] / 0x6774689  mov rax,[rax]
    // 0x677468c  mov rcx,rdi / 0x677468f  call qword ptr [0xF99FFA0]   ; vtable[0](ref_obj)
    // 0x6774695  lock dec dword ptr [rdi+0xC] / 0x6774699  jne short 0x67746AB
    reinterpret_cast<uintptr_t(*)(sub_6774650_ref*)>(reinterpret_cast<void**>(ref_obj->vtable)[0])(ref_obj);
    if (_InterlockedDecrement(&ref_obj->weak) != 0) goto L_0x67746ab;

    // 0x677469b  mov rax,[rdi] / 0x677469e  mov rax,[rax+8]
    // 0x67746a2  mov rcx,rdi / 0x67746a5  call qword ptr [0xF99FFA0]   ; vtable[1](ref_obj)
    reinterpret_cast<uintptr_t(*)(sub_6774650_ref*)>(reinterpret_cast<void**>(ref_obj->vtable)[1])(ref_obj);

L_0x67746ab:;
    // 0x67746ab  mov rbx,[rsi+0x158] / test rbx,rbx / je short 0x6774724
    rbx = s->items;
    if (rbx == nullptr) goto L_0x6774724;

    // 0x67746b7  lea r14,[rsi+0x158] / 0x67746be  mov r15,[rsi+0x160] / jmp short 0x67746D4
    items_field = &s->items;
    items_end = reinterpret_cast<void*>(s->items_end);
    goto L_0x67746d4;

L_0x67746d0:;
    // 0x67746d0  add rbx,0x28
    rbx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rbx) + 0x28);
    goto L_0x67746d4;

L_0x67746d4:;
    // 0x67746d4  cmp rbx,r15 / je short 0x6774715
    if (rbx == items_end) goto L_0x6774715;

    // 0x67746d9  cmp byte ptr [rbx+0x18],2 / jne short 0x67746D0
    item = reinterpret_cast<sub_6774650_item*>(rbx);
    if (item->type != 2) goto L_0x67746d0;

    // 0x67746df  mov rdi,[rbx+8] / test rdi,rdi / je short 0x67746D0
    ref_obj = reinterpret_cast<sub_6774650_ref*>(item->child);
    if (ref_obj == nullptr) goto L_0x67746d0;

    // 0x67746e8  lock dec dword ptr [rdi+8] / jne short 0x67746D0
    if (_InterlockedDecrement(&ref_obj->strong) != 0) goto L_0x67746d0;

    // 0x67746ee  mov rax,[rdi] / 0x67746f1  mov rax,[rax]
    // 0x67746f4  mov rcx,rdi / 0x67746f7  call qword ptr [0xF99FFA0]   ; vtable[0](ref_obj)
    // 0x67746fd  lock dec dword ptr [rdi+0xC] / 0x6774701  jne short 0x67746D0
    reinterpret_cast<uintptr_t(*)(sub_6774650_ref*)>(reinterpret_cast<void**>(ref_obj->vtable)[0])(ref_obj);
    if (_InterlockedDecrement(&ref_obj->weak) != 0) goto L_0x67746d0;

    // 0x6774703  mov rax,[rdi] / 0x6774706  mov rax,[rax+8]
    // 0x677470a  mov rcx,rdi / 0x677470d  call qword ptr [0xF99FFA0]   ; vtable[1](ref_obj)
    // 0x6774713  jmp short 0x67746D0
    reinterpret_cast<uintptr_t(*)(sub_6774650_ref*)>(reinterpret_cast<void**>(ref_obj->vtable)[1])(ref_obj);
    goto L_0x67746d0;

L_0x6774715:;
    // 0x6774715  xorps xmm0,xmm0 / movups [r14],xmm0   ; 16 bytes at &s->items
    // 0x677471c  mov qword ptr [r14+0x10],0           ; s->items+0x10 = s->+0x168
    *reinterpret_cast<uint64_t*>(items_field) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(items_field) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(items_field) + 0x10) = 0;

L_0x6774724:;
    // 0x6774724  lea rcx,[rsi+0x88] / call 0x675E290
    sub_675e290(reinterpret_cast<sub_675e290_state*>(&s->f88));

    // 0x6774730  cmp byte ptr [rsi+0x58],1 / jne short 0x6774783
    if (s->flag58 != 1) goto L_0x6774783;

    // 0x6774736  cmp byte ptr [rsi+0x50],1 / jne short 0x6774783
    if (s->flag50 != 1) goto L_0x6774783;

    // 0x677473c  lea rdi,[rsi+0x10] / mov rcx,[rdi] / test rcx,rcx / je short 0x6774783
    rdi_field = &s->buffer_base;
    rcx = s->buffer_base;
    if (rcx == nullptr) goto L_0x6774783;

    // 0x6774748  mov rdx,[rsi+0x20] / sub rdx,rcx / cmp rdx,0x1000 / jb short 0x6774770
    rdx = s->buffer_end - reinterpret_cast<uintptr_t>(rcx);
    if (rdx < 0x1000ULL) goto L_0x6774770;

    // 0x6774758  mov rax,[rcx-8] / add rcx,0xFFFFFFFFFFFFFFF8 / sub rcx,rax
    // 0x6774763  cmp rcx,0x20 / jae short 0x677478F
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uint8_t*>(rcx) - rax);
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20ULL) goto L_0x677478f;

    // 0x6774769  or rdx,0x27 / mov rcx,rax
    rdx = rdx | 0x27ULL;
    rcx = reinterpret_cast<void*>(rax);
    goto L_0x6774770;

L_0x6774770:;
    // 0x6774770  call 0xE935700                       ; sub_e935700(rcx)
    // 0x6774775  xorps xmm0,xmm0
    // 0x6774778  movups [rdi],xmm0                    ; 16 bytes at &s->buffer_base
    // 0x677477b  mov qword ptr [rdi+0x10],0           ; s->buffer_end = 0
    native::sub_e935700(rcx);
    *reinterpret_cast<uint64_t*>(rdi_field) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi_field) + 8) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rdi_field) + 0x10) = 0;

L_0x6774783:;
    // 0x6774783  add rsp,0x30 / pop rbx / pop rdi / pop rsi / pop r14 / pop r15 / ret
    return;

L_0x677478f:;
    // 0x677478f..0x67747a8: error path (noreturn)
    // 0x677478f  mov qword ptr [rsp+0x20],0
    // 0x6774798..0x677479f  xor ecx,ecx / xor edx,edx / xor r8d,r8d / xor r9d,r9d
    // 0x67747a2  call qword ptr [0xF9A8C78]           ; data-slot error handler, 5 zero args
    // 0x67747a8  int3
    call_error_handler();
}

// Verbatim call instructions from the disassembly of [0x6774650, 0x67747a9) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x677468f  call qword ptr [0xF99FFA0]
0x67746a5  call qword ptr [0xF99FFA0]
0x67746f7  call qword ptr [0xF99FFA0]
0x677470d  call qword ptr [0xF99FFA0]
0x677472b  call 0x675E290
0x6774770  call 0xE935700
0x67747a2  call qword ptr [0xF9A8C78]
#endif

LIFT_FN(sub_6774650, "sub_6774650", 0x6774650, sub_6774650, nullptr);

} // namespace native::helpers
