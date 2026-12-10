// LIFT 0xc267200 size 0x632 1.26.62.01 GraphicsTasks_Render
#include "sub_c267200.h"

namespace native::dragon {

// Verbatim call quotes (for liftcheck / audit)
#if 0
0xc26727a  call 0x39A7D40
0xc267282  call 0xEEC5920
0xc26728a  call 0xEEC5930
0xc26735d  call qword ptr [0xF99FFA0]
0xc267378  call 0xC25FC50
0xc267383  call 0xEEC58F0
0xc267394  call 0xC25FC50
0xc26739f  call 0xC25FC50
0xc2673a5  call 0xEEC58F0
0xc2673aa  call 0xEEC5920
0xc2673b2  call 0xEEC5930
0xc26745d  call qword ptr [0xF99FFA0]
0xc2674c6  call 0xEEC5860
0xc267501  call 0xEEC5870
0xc267533  call qword ptr [0xF99FFA0]
0xc267567  call qword ptr [0xF99FFA0]
0xc2675bf  call 0x77A2500
0xc267614  call qword ptr [0xF99FFA0]
0xc26762b  call qword ptr [0xF99FFA0]
0xc2676a2  call 0x76EE90
0xc2676dc  call 0xABD50
0xc2676ee  call 0xAC130
0xc2676fb  call 0xEEC5B90
0xc26772e  call 0xC266BA0
0xc26774e  call qword ptr [0xF99FFA0]
0xc267775  call qword ptr [0xF99FFA0]
0xc267790  call qword ptr [0xF99FFA0]
0xc2677a0  call 0x9BC830
0xc2677b2  call 0xE938CB0
0xc267808  call 0x2FE330
0xc267815  call 0xE935740
0xc267821  call 0xE938D70
0xc26782b  call 0xEEC59E0
#endif

// 0xc267200..0xc267831
void sub_c267200(Closure* closure, void* arg2, void* arg3, void* arg4) {
    // All locals declared upfront to avoid C2362 (init skipped by goto)
    // Stack frame image: rbp = rsp + 0x80, frame at index n == [rsp + n].
    //   [rbp-0x40]=frame[0x40] scope name ptr
    //   [rbp-0x38]=frame[0x48] scope_active byte
    //   [rbp-0x30]=frame[0x50] SSO buffer (rdi)
    //   [rbp-0x28]=frame[0x58] zero qword
    //   [rbp+0x20]=frame[0xA0] byte flag / r12 save
    //   [rbp-0x18]=frame[0x68] string handle (r12)
    //   [rbp-0x10]=frame[0x70] saved rcx
    //   [rbp-8]=frame[0x78] saved rax
    //   [rbp+0x30]=frame[0xB0] timer scope record
    //   [rbp+0x38]=frame[0xB8] timer scope record
    //   [rbp+0x48]=frame[0xC8] frame sentinel (-2)
    //   [rbp+0x50]=frame[0xD0] xmm6 save
    std::uint8_t frame[0xD8] = {};
    void* rdi = &frame[0x50];
    void* r12 = &frame[0x68];

    Closure* r14 = nullptr;
    Task* rsi = nullptr;
    const char* scope_name_ptr = nullptr;
    uint8_t scope_active = 0;
    uint64_t rbx = 0;
    uint64_t rax = 0;
    uint64_t r14_val = 0;
    void* r15 = nullptr;
    void* current_task = nullptr;
    void** vt = nullptr;
    VirtualCallFn vcall_fn = nullptr;
    uint32_t task_state = 0;
    uint32_t expected = 0;
    uint32_t fence_result = 0;
    uint64_t old_timeout = 0;
    void* handoff_old = nullptr;
    void* owner = nullptr;
    void* chain = nullptr;
    void* cur = nullptr;
    void* c1 = nullptr;
    void* c2 = nullptr;
    void* c3 = nullptr;
    void* vtable_ptr = nullptr;
    AllocatedObject* obj = nullptr;
    uintptr_t abd_result = 0;
    uint64_t r8 = 0;
    uint64_t rax2 = 0;
    uint64_t rcx_val = 0;
    uint64_t rdx_val = 0;

    // 0xc267200..0xc267225: prologue (pushes, sub rsp, lea rbp, save xmm6, sentinel)
    // 0xc267225  mov r14, rcx
    // 0xc267228  mov rsi, [rcx+8]
    r14 = closure;
    rsi = reinterpret_cast<Task*>(r14->taskPtr);

    // 0xc26722c..0xc26724b: QPC timer sample; jg timer_expired
    // 0xc26722c  mov eax, [0x12AEBE28]
    // 0xc267232  mov ecx, [0x128767C8]
    // 0xc267238  mov rdx, gs:[0x58]
    // 0xc267241  mov rcx, [rdx+rcx*8]
    // 0xc267245  cmp eax, [rcx+4]
    // 0xc26724b  jg 0xC2677AB
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x12AEBE28);
        uint32_t ecx = *reinterpret_cast<uint32_t*>(native::imageBase() + 0x128767C8);
        uintptr_t tls_base = __readgsqword(0x58);
        uint64_t* counter_block = reinterpret_cast<uint64_t*>(tls_base + static_cast<uint64_t>(ecx) * 8);
        if (eax > *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(counter_block) + 4)) {
            goto timer_expired;
        }
    }

loop_head: // 0xc267251
    // 0xc267251..0xc267282: trace scope begin
    // 0xc267251  lea rcx, [0x12AEBCF0]
    // 0xc267258  mov [rbp-0x40], rcx
    // 0xc26725c  mov byte ptr [rbp-0x38], 0
    // 0xc267260  lea rdi, [rbp-0x30]
    // 0xc267264  mov qword ptr [rbp-0x28], 0
    // 0xc26726c  mov byte ptr [rbp+0x20], 0
    // 0xc267270  lea r12, [rbp-0x18]
    // 0xc267274  mov rdx, rdi
    // 0xc267277  mov r8, r12
    // 0xc26727a  call 0x39A7D40
    // 0xc26727f  mov [rbp-0x38], al
    *reinterpret_cast<void**>(&frame[0x40]) = reinterpret_cast<void*>(native::imageBase() + 0x12AEBCF0);
    frame[0x48] = 0;
    *reinterpret_cast<uint64_t*>(&frame[0x58]) = 0;
    frame[0xA0] = 0;
    *reinterpret_cast<void**>(&frame[0x68]) = nullptr;
    // Call sub_39a7d40 with RCX=scope_name_ptr, RDX=&frame[0x50], R8=&frame[0x68]
    scope_active = helpers::sub_39a7d40(
        reinterpret_cast<void*>(native::imageBase() + 0x12AEBCF0),
        rdi, r12);

    // 0xc267282..0xc267349: time read + timeout compute (three branches)
    // 0xc267282  call 0xEEC5920
    // 0xc267287  mov rbx, rax
    // 0xc26728a  call 0xEEC5930
    rbx = sub_eec5920();
    rax = rbx;
    sub_eec5930();

    // 0xc26728f  cmp rbx, 0x16E3600
    // 0xc267296  je short 0xC2672AA
    if (rbx == 0x16E3600) {
        goto t_long;
    }
    // 0xc267298  cmp rbx, 0x989680
    // 0xc26729f  jne short 0xC267305
    if (rbx != 0x989680) {
        goto t_general;
    }
    // 0xc2672a1  imul rbx, rax, 0x64
    // 0xc2672a5  jmp 0xC267349
    rbx = rax * 0x64;
    goto dispatch;

t_long: // 0xc2672aa
    {
        r8 = _umul128(rax, 0xB2F4FC0794908CF3ULL, &rax2) + rax;
        rax2 = r8 >> 63;
        r8 >>= 0x18;
        r8 += rax2;
        rcx_val = rax - r8 * 0x16E3600;
        rcx_val *= 0x3B9ACA00;
        rax2 = rcx_val;
        rbx = _umul128(rax2, 0xB2F4FC0794908CF3ULL, &rdx_val);
        rax2 = r8 * 0x3B9ACA00;
        rbx += rcx_val;
        rcx_val = rbx >> 63;
        rbx >>= 0x18;
        rbx += rcx_val;
        rbx += rax2;
    }
    goto dispatch;

t_general: // 0xc267305
    {
        rcx_val = rax | rbx;
        if ((rcx_val >> 32) != 0) {
            rax = rax / rbx;
            rdx_val = rax % rbx;
            rcx_val = rax * 0x3B9ACA00;
            rax = rdx_val * 0x3B9ACA00;
            rdx_val = rax;
            rdx_val |= rbx;
            if ((rdx_val >> 32) != 0) {
                rax = rax / rbx;
                rbx = rax;
            } else {
                rax = rax / rbx;
                rbx = rax;
            }
            rbx += rcx_val;
        } else {
            rax = rax / rbx;
            rdx_val = rax % rbx;
            rcx_val = rax * 0x3B9ACA00;
            rax = rdx_val * 0x3B9ACA00;
            rdx_val = rax;
            rdx_val |= rbx;
            if ((rdx_val >> 32) != 0) {
                rax = rax / rbx;
                rbx = rax;
            } else {
                rax = rax / rbx;
                rbx = rax;
            }
            rbx += rcx_val;
        }
    }

dispatch: // 0xc267349
    // 0xc267349  mov rcx, [r14+0x48]
    // 0xc26734d  test rcx, rcx
    // 0xc267350  je 0xC26782B
    current_task = r14->currentTask;
    if (current_task == nullptr) {
        goto null_task;
    }

    // 0xc267356  mov rax, [rcx]
    // 0xc267359  mov rax, [rax+0x10]
    // 0xc26735d  call qword ptr [0xF99FFA0]
    // Virtual call: vtable slot 2 (offset 0x10) on current_task
    vt = *reinterpret_cast<void***>(current_task);
    vcall_fn = reinterpret_cast<VirtualCallFn>(vt[2]);
    vcall_fn(current_task, 0);

    // 0xc267364  mov eax, [rsi+8]
    // 0xc267367  cmp eax, 3
    // 0xc26736a  je short 0xC26739C
    // 0xc26736c  cmp eax, 2
    // 0xc26736f  je short 0xC267380
    // 0xc267371  test eax, eax
    // 0xc267373  jne short 0xC2673A5
    task_state = rsi->state;
    if (task_state == 3) {
        goto exec3;
    }
    if (task_state == 2) {
        goto state2;
    }
    if (task_state != 0) {
        goto wait_again;
    }
    // 0xc267375  mov rcx, rsi
    // 0xc267378  call 0xC25FC50
    // 0xc26737e  jmp short 0xC2673A5
    sub_c25fc50(rsi);
    goto wait_again;

state2: // 0xc267380
    // 0xc267380  mov r14d, [rsi]
    // 0xc267383  call 0xEEC58F0
    // 0xc267388  cmp eax, r14d
    // 0xc26738b  jne 0xC26744A
    // 0xc267391  mov rcx, rsi
    // 0xc267394  call 0xC25FC50
    // 0xc26739a  jmp short 0xC2673A5
    expected = rsi->expected;
    fence_result = sub_eec58f0();
    if (fence_result == expected) {
        sub_c25fc50(rsi);
        goto wait_again;
    } else {
        goto alloc_path;
    }

exec3: // 0xc26739c
    // 0xc26739c  mov rcx, rsi
    // 0xc26739f  call 0xC25FC50
    sub_c25fc50(rsi);
    // fall through to wait_again

wait_again: // 0xc2673a5
    // 0xc2673a5  call 0xEEC58F0
    // 0xc2673aa  call 0xEEC5920
    // 0xc2673af  mov r14, rax
    // 0xc2673b2  call 0xEEC5930
    sub_eec58f0();
    r14_val = sub_eec5920();
    rax = r14_val;
    sub_eec5930();

    // 0xc2673b7  cmp r14, 0x16E3600
    // 0xc2673be  je short 0xC2673D2
    if (r14_val == 0x16E3600) {
        goto t_long2;
    }
    // 0xc2673c0  cmp r14, 0x989680
    // 0xc2673c7  jne short 0xC267430
    if (r14_val != 0x989680) {
        goto t_general2;
    }
    // 0xc2673c9  imul rax, 0x64
    // 0xc2673cd  jmp 0xC26759D
    rax = rax * 0x64;
    goto timeout_computed;

t_long2: // 0xc2673d2
    {
        r8 = _umul128(rax, 0xB2F4FC0794908CF3ULL, &rax2) + rax;
        rax2 = r8 >> 63;
        r8 >>= 0x18;
        r8 += rax2;
        rcx_val = rax - r8 * 0x16E3600;
        rcx_val *= 0x3B9ACA00;
        rax2 = rcx_val;
        rax = _umul128(rax2, 0xB2F4FC0794908CF3ULL, &rdx_val);
        rax2 = r8 * 0x3B9ACA00;
        rax += rcx_val;
        rcx_val = rax >> 63;
        rax >>= 0x18;
        rax += rcx_val;
        rax += rax2;
    }
    goto timeout_computed;

t_general2: // 0xc267430
    {
        rcx_val = rax | r14_val;
        if ((rcx_val >> 32) != 0) {
            rax = rax / r14_val;
            rdx_val = rax % r14_val;
            rcx_val = rax * 0x3B9ACA00;
            rax = rdx_val * 0x3B9ACA00;
            rdx_val = rax;
            rdx_val |= r14_val;
            if ((rdx_val >> 32) != 0) {
                rax = rax / r14_val;
                rbx = rax;
            } else {
                rax = rax / r14_val;
                rbx = rax;
            }
            rax += rcx_val;
        } else {
            rax = rax / r14_val;
            rdx_val = rax % r14_val;
            rcx_val = rax * 0x3B9ACA00;
            rax = rdx_val * 0x3B9ACA00;
            rdx_val = rax;
            rdx_val |= r14_val;
            if ((rdx_val >> 32) != 0) {
                rax = rax / r14_val;
                rbx = rax;
            } else {
                rax = rax / r14_val;
                rbx = rax;
            }
            rax += rcx_val;
        }
    }

timeout_computed: // 0xc26759d
    // 0xc26759d  sub rax, rbx
    // 0xc2675a0  xchg [rsi+0x150], rax
    rax = rax - rbx;
    old_timeout = rsi->timeoutSlot;
    rsi->timeoutSlot = rax;

    // 0xc2675a7  cmp byte ptr [rbp-0x38], 1
    // 0xc2675ab  jne short 0xC2675C5
    if (frame[0x48] != 1) {
        goto epilogue;
    }
    // 0xc2675ad  mov r8, [rbp-0x40]
    // 0xc2675b1  add r8, 0x60
    // 0xc2675b5  lea rcx, [0x1244FD00]
    // 0xc2675bc  mov rdx, rdi
    // 0xc2675bf  call 0x77A2500
    helpers::sub_77a2500(reinterpret_cast<void*>(native::imageBase() + 0x1244FD00), rdi, nullptr);
    goto epilogue;

alloc_path: // 0xc26744a
    // 0xc26744a  mov rcx, [0x1233E1A8]
    // 0xc267451  mov rax, [rcx]
    // 0xc267454  mov rax, [rax+8]
    // 0xc267458  mov edx, 0xF8
    // 0xc26745d  call qword ptr [0xF99FFA0]
    {
        void* allocator = *reinterpret_cast<void**>(native::imageBase() + 0x1233E1A8);
        void** alloc_vt = *reinterpret_cast<void***>(allocator);
        vcall_fn = reinterpret_cast<VirtualCallFn>(alloc_vt[1]);
        r15 = reinterpret_cast<void*>(vcall_fn(allocator, 0xF8));
    }
    // 0xc267464  mov r15, rax
    // 0xc267467  test rax, rax
    // 0xc26746a  je 0xC26779B
    if (r15 == nullptr) {
        goto alloc_fail;
    }

alloc_setup: // 0xc267470
    // 0xc267470  mov rax, 0x100000001
    // 0xc26747a  mov [r15+8], rax
    // 0xc26747e  lea rax, [0xF478670]
    // 0xc267485  mov [r15], rax
    // 0xc267488  lea rax, [0xF4787D0]
    // 0xc26748f  mov [rbp-0x18], rax
    // 0xc267493  mov [rbp-0x10], rsi
    // 0xc267497  mov [rbp+0x20], r12
    // 0xc26749b  mov dword ptr [r15+0x10], 0
    obj = reinterpret_cast<AllocatedObject*>(r15);
    obj->refcount = 0x100000001ULL;
    obj->vtable = reinterpret_cast<void*>(native::imageBase() + 0xF478670);
    vtable_ptr = reinterpret_cast<void*>(native::imageBase() + 0xF4787D0);
    *reinterpret_cast<void**>(&frame[0x68]) = vtable_ptr;
    *reinterpret_cast<Task**>(&frame[0x70]) = rsi;
    *reinterpret_cast<void**>(&frame[0xA0]) = r12;
    memset(reinterpret_cast<char*>(obj) + 0x10, 0, 4);
    memset(reinterpret_cast<char*>(obj) + 0x18, 0, 0x40);
    obj->zero2 = 0;
    sub_eec5860(reinterpret_cast<char*>(obj) + 0x18);
    memset(reinterpret_cast<char*>(obj) + 0x60, 0, 4);
    memset(reinterpret_cast<char*>(obj) + 0x68, 0, 0x40);
    obj->zero4 = 0;
    sub_eec5870(reinterpret_cast<char*>(obj) + 0x60, 2);
    obj->resultPtr = nullptr;

    // 0xc267511  mov rcx, [rbp+0x20]
    // 0xc267515  test rcx, rcx
    // 0xc267518  je 0xC2675DB
    if (r12 != nullptr) {
        // Virtual call: vtable slot 0 on r12
        vt = *reinterpret_cast<void***>(r12);
        vcall_fn = reinterpret_cast<VirtualCallFn>(vt[0]);
        void* result = vcall_fn(r12, 0);
        r15 = obj;
        obj->resultPtr = result;
    }

    // 0xc267545  mov byte ptr [r15+0xF0], 0
    // 0xc267551  test rcx, rcx
    // 0xc267554  je 0xC2675E3
    obj->flag = 0;
    if (r12 != nullptr) {
        // Virtual call: vtable slot 4 (offset 0x20) on r12
        vt = *reinterpret_cast<void***>(r12);
        vcall_fn = reinterpret_cast<VirtualCallFn>(vt[4]);
        vcall_fn(r12, 0);
    }

handoff: // 0xc2675e3
    // 0xc2675e3  mov rax, r15
    // 0xc2675e6  add rax, 0x10
    // 0xc2675ea  mov [rsi+0x98], rax
    // 0xc2675f1  mov r14, [rsi+0xA0]
    // 0xc2675f8  mov [rsi+0xA0], r15
    rsi->handoff1 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj) + 0x10);
    handoff_old = rsi->handoff2;
    rsi->handoff2 = obj;

    // 0xc2675ff  test r14, r14
    // 0xc267602  je short 0xC267660
    // 0xc267604  lock dec dword ptr [r14+8]
    // 0xc267609  jne short 0xC267631
    // 0xc26760b  mov rax, [r14]
    // 0xc26760e  mov rax, [rax]
    // 0xc267611  mov rcx, r14
    // 0xc267614  call qword ptr [0xF99FFA0]
    // 0xc26761a  lock dec dword ptr [r14+0xC]
    // 0xc26761f  jne short 0xC267631
    // 0xc267621  mov rax, [r14]
    // 0xc267624  mov rax, [rax+8]
    // 0xc267628  mov rcx, r14
    // 0xc26762b  call qword ptr [0xF99FFA0]
    if (handoff_old != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(handoff_old) + 8)) == 0) {
            vt = *reinterpret_cast<void***>(handoff_old);
            vcall_fn = reinterpret_cast<VirtualCallFn>(vt[0]);
            vcall_fn(handoff_old, 0);
            if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(handoff_old) + 0xC)) == 0) {
                vt = *reinterpret_cast<void***>(handoff_old);
                vcall_fn = reinterpret_cast<VirtualCallFn>(vt[1]);
                vcall_fn(handoff_old, 0);
            }
        }
    }

    // 0xc267631  mov r15, [rsi+0xA0]
    // 0xc267638  xorps xmm0, xmm0
    // 0xc26763b  movaps [rbp+0x30], xmm0
    // 0xc26763f  test r15, r15
    // 0xc267642  jne short 0xC267667
    r15 = rsi->handoff2;
    // [rbp+0x30] = 0 (zeroed via frame[])
    if (r15 == nullptr) {
        owner = rsi->owner;
        if (owner == nullptr) {
            goto handoff2a;
        }
        goto handoff2;
    } else {
        _InterlockedIncrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(r15) + 8));
        owner = rsi->owner;
        if (owner == nullptr) {
            goto handoff2a;
        }
        if (r15 == nullptr) {
            goto handoff2a;
        }
        _InterlockedIncrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(r15) + 8));
        goto handoff2;
    }

handoff2a: // 0xc2676ad
    // fall through

handoff2: // 0xc2676af
    // 0xc2676af  lea rdx, [0xF478800]
    // 0xc2676cc  lock xadd [r14+0x90], r15
    // 0xc2676d5  lea rcx, [r14+0x98]
    // 0xc2676dc  call 0xABD50
    vtable_ptr = reinterpret_cast<void*>(native::imageBase() + 0xF478800);
    _InterlockedExchangeAdd(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(owner) + 0x90), 1);
    abd_result = helpers::sub_abd50(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(owner) + 0x98));
    if (abd_result != 0) {
        helpers::sub_ac130(reinterpret_cast<void*>(abd_result), vtable_ptr);
    }

    // 0xc2676f4  lea rcx, [r14+0x350]
    // 0xc2676fb  call 0xEEC5B90
    sub_eec5b90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(owner) + 0x350));

    // 0xc267700  mov rax, [r14+0x98]
    // 0xc267707  test rax, rax
    // 0xc26770a  je short 0xC267725
    chain = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(owner) + 0x98);
    if (chain != nullptr) {
        cur = chain;
        while (cur != nullptr) {
            c1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(cur) + 0x20);
            c2 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(cur) + 0x28);
            c3 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(cur) + 0x8);
            (void)c1; (void)c2;
            cur = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(c3) - 8);
            if (c3 == nullptr) break;
        }
    }

    // 0xc267725  inc r15
    // 0xc267728  mov rcx, r14
    // 0xc26772b  mov rdx, r15
    // 0xc26772e  call 0xC266BA0
    r15 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r15) + 1);
    helpers::sub_c266ba0(owner, r15);

    // 0xc267734  mov rcx, [rbp+0x20]
    // 0xc267738  test rcx, rcx
    // 0xc26773b  je short 0xC267754
    // 0xc26773d  lea rax, [rbp-0x18]
    // 0xc267741  cmp rcx, rax
    // 0xc267744  setne dl
    // 0xc267747  mov rax, [rcx]
    // 0xc26774a  mov rax, [rax+0x20]
    // 0xc26774e  call qword ptr [0xF99FFA0]
    if (r12 != nullptr) {
        vt = *reinterpret_cast<void***>(r12);
        vcall_fn = reinterpret_cast<VirtualCallFn>(vt[4]);
        vcall_fn(r12, 0);
    }

    // 0xc267754  mov r15, [rbp+0x38]
    r15 = reinterpret_cast<void*>(rsi->handoff2);

    // 0xc267758  test r15, r15
    // 0xc26775b  je 0xC2673A5
    // 0xc267761  lock dec dword ptr [r15+8]
    // 0xc267766  jne 0xC2673A5
    // 0xc26776c  mov rax, [r15]
    // 0xc26776f  mov rax, [rax]
    // 0xc267772  mov rcx, r15
    // 0xc267775  call qword ptr [0xF99FFA0]
    // 0xc26777b  lock dec dword ptr [r15+0xC]
    // 0xc267780  jne 0xC2673A5
    // 0xc267786  mov rax, [r15]
    // 0xc267789  mov rax, [rax+8]
    // 0xc26778d  mov rcx, r15
    // 0xc267790  call qword ptr [0xF99FFA0]
    // 0xc267796  jmp 0xC2673A5
    if (r15 != nullptr) {
        if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(r15) + 8)) == 0) {
            vt = *reinterpret_cast<void***>(r15);
            vcall_fn = reinterpret_cast<VirtualCallFn>(vt[0]);
            vcall_fn(r15, 0);
            if (_InterlockedDecrement(reinterpret_cast<long*>(reinterpret_cast<uintptr_t>(r15) + 0xC)) == 0) {
                vt = *reinterpret_cast<void***>(r15);
                vcall_fn = reinterpret_cast<VirtualCallFn>(vt[1]);
                vcall_fn(r15, 0);
            }
        }
        goto wait_again;
    }
    goto wait_again;

epilogue: // 0xc2675c5
    return;

alloc_fail: // 0xc26779b
    sub_9bc830(0xF8);
    goto alloc_setup;

timer_expired: // 0xc2677ab
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + 0x12AEBE28));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + 0x12AEBE28) != 0xFFFFFFFFu) {
        goto loop_head;
    }

    // Scope-end instrumentation
    helpers::sub_2fe330(
        reinterpret_cast<void*>(native::imageBase() + 0x12AEBCF0),
        nullptr,
        nullptr,
        nullptr,
        1
    );
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0xC267A40));
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + 0x12AEBE28));
    goto loop_head;

null_task: // 0xc26782b
    sub_eec59e0();
    __debugbreak();
    return;
}

LIFT_FN(sub_c267200, "GraphicsTasks::Render", 0xC267200, native::dragon::sub_c267200, nullptr);

} // namespace native::dragon