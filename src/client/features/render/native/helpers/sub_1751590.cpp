// LIFT 0x1751590 size 0x14a 1.26.62.01 sub_1751590
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1751590.h"


namespace native::helpers {

LIFT_FN(sub_1751590, "sub_1751590", 0x1751590, sub_1751590, nullptr);

// Verbatim call instructions from the disassembly of [0x1751590, 0x17516da) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x17515b6  call qword ptr [0xF99FFA0]
0x17515cc  call qword ptr [0xF99FFA0]
0x1751611  call qword ptr [0xF99FFA0]
0x1751627  call qword ptr [0xF99FFA0]
0x175165d  call 0xE935700
0x17516a1  call 0xE935700
0x17516d3  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x1751590, 0x17516da) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Vtable thunk at 0xF99FFA0 points to sub_eea6040 (refcounted object destructor/cleanup)
using vtable_call_t = void(*)(void*);

// Boundary for sub_e935700 (memory free function)
static native::Boundary<void, void*, std::uint64_t> g_sub_e935700{"sub_e935700"};

// Game data slot for error handler at 0xF9A8C78
using error_fn_t = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

std::uintptr_t sub_1751590(void* self) {
    auto* ctx = static_cast<sub_1751590_rcx*>(self);
    auto* r14 = reinterpret_cast<sub_1751590_r14*>(&ctx->array_begin);
    void* rdi = nullptr;
    void* r15 = nullptr;
    std::uintptr_t diff = 0;
    std::uintptr_t diff2 = 0;
    void* rcx = nullptr;

    // 0x1751590..0x17515a7: basic block 0
    // 0x1751590  push r15
    // 0x1751592  push r14
    // 0x1751594  push rsi
    // 0x1751595  push rdi
    // 0x1751596  push rbx
    // 0x1751597  sub rsp,0x30
    // 0x175159b  mov rsi,rcx
    // 0x175159e  mov rdi,[rcx+0x48]
    // 0x17515a2  test rdi,rdi
    // 0x17515a5  je short 0x17515D2
    // -> if *(a0+0x48) == 0 goto L_0x17515d2
    // -> if *(a0+0x48) != 0 goto L_0x17515a7
    L_0x1751590:;
    rdi = ctx->refcounted_obj;
    if (rdi == nullptr) {
        goto L_0x17515d2;
    }

    // 0x17515a7..0x17515ad: basic block 1
    // 0x17515a7  lock dec dword ptr [rdi+8]
    // 0x17515ab  jne short 0x17515D2
    // -> if (Dec *u32(*(a0+0x48)+0x8), ?) != 0 goto L_0x17515d2
    // -> if (Dec *u32(*(a0+0x48)+0x8), ?) == 0 goto L_0x17515ad
    L_0x17515a7:;
    {
        auto* obj = static_cast<sub_1751590_rdi*>(rdi);
        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount1));
        if (new_count != 0) {
            goto L_0x17515d2;
        }
    }

    // 0x17515ad..0x17515c2: basic block 2
    // 0x17515ad  mov rax,[rdi]
    // 0x17515b0  mov rax,[rax]
    // 0x17515b3  mov rcx,rdi
    // 0x17515b6  call qword ptr [0xF99FFA0]
    // 0x17515bc  lock dec dword ptr [rdi+0xC]
    // 0x17515c0  jne short 0x17515D2
    // -> if (Dec *u32(*(a0+0x48)+0xC), ?) != 0 goto L_0x17515d2
    // -> if (Dec *u32(*(a0+0x48)+0xC), ?) == 0 goto L_0x17515c2
    L_0x17515ad:;
    {
        auto* obj = static_cast<sub_1751590_rdi*>(rdi);
        auto* vtable = static_cast<sub_1751590_rax*>(obj->vtable);
        vtable_call_t destructor = reinterpret_cast<vtable_call_t>(vtable->vtable_slot0);
        destructor(rdi);

        std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->refcount2));
        if (new_count != 0) {
            goto L_0x17515d2;
        }
    }

    // 0x17515c2..0x17515d2: basic block 3
    // 0x17515c2  mov rax,[rdi]
    // 0x17515c5  mov rax,[rax+8]
    // 0x17515c9  mov rcx,rdi
    // 0x17515cc  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x17515d2
    L_0x17515c2:;
    {
        auto* obj = static_cast<sub_1751590_rdi*>(rdi);
        auto* vtable = static_cast<sub_1751590_rax*>(obj->vtable);
        vtable_call_t cleanup = reinterpret_cast<vtable_call_t>(vtable->vtable_slot1);
        cleanup(rdi);
    }

    // 0x17515d2..0x17515df: basic block 4
    // 0x17515d2  mov rdi,[rsi+0x28]
    // 0x17515d6  test rdi,rdi
    // 0x17515d9  je 0x1751671
    // -> if *(a0+0x28) == 0 goto L_0x1751671
    // -> if *(a0+0x28) != 0 goto L_0x17515df
    L_0x17515d2:;
    rdi = ctx->array_begin;
    if (rdi == nullptr) {
        goto L_0x1751671;
    }

    // 0x17515df..0x17515ec: basic block 5
    // 0x17515df  lea r14,[rsi+0x28]
    // 0x17515e3  mov r15,[rsi+0x30]
    // 0x17515e7  cmp rdi,r15
    // 0x17515ea  jne short 0x17515F9
    // -> if *(a0+0x28) != *(a0+0x30) goto L_0x17515f9
    // -> if *(a0+0x28) == *(a0+0x30) goto L_0x17515ec
    L_0x17515df:;
    r15 = reinterpret_cast<void*>(ctx->array_end);
    if (rdi != r15) {
        goto L_0x17515f9;
    }

    // 0x17515ec..0x17515ee: basic block 6
    // 0x17515ec  jmp short 0x1751632
    // -> if jmp goto L_0x1751632
    L_0x17515ec:;
    goto L_0x1751632;

    // 0x17515ee..0x17515f0: basic block 7
    // 0x17515ee  xchg ax,ax
    // -> if fallthrough goto L_0x17515f0
    L_0x17515ee:;
    // NOP (alignment)

    // 0x17515f0..0x17515f9: basic block 8
    // 0x17515f0  add rdi,0x10
    // 0x17515f4  cmp rdi,r15
    // 0x17515f7  je short 0x175162F
    // -> if ? == *(a0+0x30) goto L_0x175162f
    // -> if ? != *(a0+0x30) goto L_0x17515f9
    L_0x17515f0:;
    rdi = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdi) + 0x10);
    if (rdi == r15) {
        goto L_0x175162f;
    }

    // 0x17515f9..0x1751602: basic block 9
    // 0x17515f9  mov rbx,[rdi+8]
    // 0x17515fd  test rbx,rbx
    // 0x1751600  je short 0x17515F0
    // -> if ? == 0 goto L_0x17515f0
    // -> if ? != 0 goto L_0x1751602
    L_0x17515f9:;
    {
        void* rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rdi) + 8);
        if (rbx == nullptr) {
            goto L_0x17515f0;
        }

        // 0x1751602..0x1751608: basic block 10
        // 0x1751602  lock dec dword ptr [rbx+8]
        // 0x1751606  jne short 0x17515F0
        // -> if (Dec ?, ?) != 0 goto L_0x17515f0
        // -> if (Dec ?, ?) == 0 goto L_0x1751608
        L_0x1751602:;
        {
            auto* elem = static_cast<sub_1751590_rbx*>(rbx);
            std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&elem->refcount1));
            if (new_count != 0) {
                goto L_0x17515f0;
            }
        }

        // 0x1751608..0x175161d: basic block 11
        // 0x1751608  mov rax,[rbx]
        // 0x175160b  mov rax,[rax]
        // 0x175160e  mov rcx,rbx
        // 0x1751611  call qword ptr [0xF99FFA0]
        // 0x1751617  lock dec dword ptr [rbx+0xC]
        // 0x175161b  jne short 0x17515F0
        // -> if (Dec ?, ?) != 0 goto L_0x17515f0
        // -> if (Dec ?, ?) == 0 goto L_0x175161d
        L_0x1751608:;
        {
            auto* elem = static_cast<sub_1751590_rbx*>(rbx);
            auto* vtable = static_cast<sub_1751590_rax*>(elem->vtable);
            vtable_call_t destructor = reinterpret_cast<vtable_call_t>(vtable->vtable_slot0);
            destructor(rbx);

            std::uint32_t new_count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&elem->refcount2));
            if (new_count != 0) {
                goto L_0x17515f0;
            }
        }

        // 0x175161d..0x175162f: basic block 12
        // 0x175161d  mov rax,[rbx]
        // 0x1751620  mov rax,[rax+8]
        // 0x1751624  mov rcx,rbx
        // 0x1751627  call qword ptr [0xF99FFA0]
        // 0x175162d  jmp short 0x17515F0
        // -> if jmp goto L_0x17515f0
        L_0x175161d:;
        {
            auto* elem = static_cast<sub_1751590_rbx*>(rbx);
            auto* vtable = static_cast<sub_1751590_rax*>(elem->vtable);
            vtable_call_t cleanup = reinterpret_cast<vtable_call_t>(vtable->vtable_slot1);
            cleanup(rbx);
        }
        goto L_0x17515f0;
    }

    // 0x175162f..0x1751632: basic block 13
    // 0x175162f  mov rdi,[r14]
    // -> if fallthrough goto L_0x1751632
    L_0x175162f:;
    rdi = r14->array_begin[0]; // ctx->array_begin

    // 0x1751632..0x1751642: basic block 14
    // 0x1751632  mov rdx,[rsi+0x38]
    // 0x1751636  sub rdx,rdi
    // 0x1751639  cmp rdx,0x1000
    // 0x1751640  jb short 0x175165A
    // -> if (*(a0+0x38) - *(a0+0x28)) <u 0x1000 goto L_0x175165a
    // -> if (*(a0+0x38) - *(a0+0x28)) >=u 0x1000 goto L_0x1751642
    L_0x1751632:;
    {
        std::uintptr_t capacity_ptr = ctx->array_capacity;
        diff = capacity_ptr - reinterpret_cast<std::uintptr_t>(rdi);
        if (diff < 0x1000) {
            goto L_0x175165a;
        }
    }

    // 0x1751642..0x1751653: basic block 15
    // 0x1751642  mov rax,[rdi-8]
    // 0x1751646  add rdi,0xFFFFFFFFFFFFFFF8
    // 0x175164a  sub rdi,rax
    // 0x175164d  cmp rdi,0x20
    // 0x1751651  jae short 0x17516C0
    // -> if (*(a0+0x28)-0x8 - *(*(a0+0x28)-0x8)) >=u 0x20 goto L_0x17516c0
    // -> if (*(a0+0x28)-0x8 - *(*(a0+0x28)-0x8)) <u 0x20 goto L_0x1751653
    L_0x1751642:;
    {
        std::uintptr_t* header = reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rdi) - 8);
        std::uintptr_t alloc_size = *header;
        std::uintptr_t block_start = reinterpret_cast<std::uintptr_t>(rdi) - 8 - alloc_size;
        std::uintptr_t block_size = reinterpret_cast<std::uintptr_t>(rdi) - block_start;
        if (block_size >= 0x20) {
            goto L_0x17516c0;
        }
        // 0x1751653..0x175165a: basic block 16
        // 0x1751653  add rdx,0x27
        // 0x1751657  mov rdi,rax
        // -> if fallthrough goto L_0x175165a
        diff += 0x27;
        rdi = reinterpret_cast<void*>(alloc_size);
        goto L_0x175165a;
    }

    // 0x175165a..0x1751671: basic block 17
    // 0x175165a  mov rcx,rdi
    // 0x175165d  call 0xE935700
    // 0x1751662  xorps xmm0,xmm0
    // 0x1751665  movups [r14],xmm0
    // 0x1751669  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x1751671
    L_0x175165a:;
    g_sub_e935700(rdi, diff);
    // Zero out array_begin, array_end, array_capacity (16 bytes + 8 bytes)
    *reinterpret_cast<__m128i*>(&r14->array_begin[0]) = _mm_setzero_si128();
    r14->array_capacity = 0;

    // 0x1751671..0x1751679: basic block 18
    // 0x1751671  mov rcx,[rsi]
    // 0x1751674  test rcx,rcx
    // 0x1751677  je short 0x17516B4
    // -> if *(a0) == 0 goto L_0x17516b4
    // -> if *(a0) != 0 goto L_0x1751679
    L_0x1751671:;
    rcx = ctx->vtable[0];
    if (rcx == nullptr) {
        goto L_0x17516b4;
    }

    // 0x1751679..0x1751689: basic block 19
    // 0x1751679  mov rdx,[rsi+0x10]
    // 0x175167d  sub rdx,rcx
    // 0x1751680  cmp rdx,0x1000
    // 0x1751687  jb short 0x17516A1
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0x17516a1
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0x1751689
    L_0x1751679:;
    {
        std::uintptr_t field_10 = ctx->field_10;
        diff2 = field_10 - reinterpret_cast<std::uintptr_t>(rcx);
        if (diff2 < 0x1000) {
            goto L_0x17516a1;
        }
    }

    // 0x1751689..0x175169a: basic block 20
    // 0x1751689  mov rax,[rcx-8]
    // 0x175168d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x1751691  sub rcx,rax
    // 0x1751694  cmp rcx,0x20
    // 0x1751698  jae short 0x17516C0
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0x17516c0
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0x175169a
    L_0x1751689:;
    {
        std::uintptr_t* header = reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
        std::uintptr_t alloc_size = *header;
        std::uintptr_t block_start = reinterpret_cast<std::uintptr_t>(rcx) - 8 - alloc_size;
        std::uintptr_t block_size = reinterpret_cast<std::uintptr_t>(rcx) - block_start;
        if (block_size >= 0x20) {
            goto L_0x17516c0;
        }
        // 0x175169a..0x17516a1: basic block 21
        // 0x175169a  add rdx,0x27
        // 0x175169e  mov rcx,rax
        // -> if fallthrough goto L_0x17516a1
        diff2 += 0x27;
        rcx = reinterpret_cast<void*>(alloc_size);
        goto L_0x17516a1;
    }

    // 0x17516a1..0x17516b4: basic block 22
    // 0x17516a1  call 0xE935700
    // 0x17516a6  xorps xmm0,xmm0
    // 0x17516a9  movups [rsi],xmm0
    // 0x17516ac  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0x17516b4
    L_0x17516a1:;
    g_sub_e935700(rcx, diff2);
    // Zero out vtable[0], vtable[1], field_10
    *reinterpret_cast<__m128i*>(&ctx->vtable[0]) = _mm_setzero_si128();
    ctx->field_10 = 0;

    // 0x17516b4..0x17516c0: basic block 23
    // 0x17516b4  add rsp,0x30
    // 0x17516b8  pop rbx
    // 0x17516b9  pop rdi
    // 0x17516ba  pop rsi
    // 0x17516bb  pop r14
    // 0x17516bd  pop r15
    // 0x17516bf  ret
    // -> (fall-through / ret / end)
    L_0x17516b4:;
    return reinterpret_cast<std::uintptr_t>(self);

    // 0x17516c0..0x17516da: basic block 24
    // 0x17516c0  mov qword ptr [rsp+0x20],0
    // 0x17516c9  xor ecx,ecx
    // 0x17516cb  xor edx,edx
    // 0x17516cd  xor r8d,r8d
    // 0x17516d0  xor r9d,r9d
    // 0x17516d3  call qword ptr [0xF9A8C78]
    // 0x17516d9  int3
    // -> (fall-through / ret / end)
    L_0x17516c0:;
    {
        // Error path: call debug/report function at [0xF9A8C78] with zeroed registers
        auto& error_fn = native::gameData<error_fn_t>(0xF9A8C78);
        error_fn(0, 0, 0, 0);
        __debugbreak(); // int3 - unreachable
    }
}

// Layout assertions for liftcheck - verify struct offsets match assembly accesses
static_assert(offsetof(sub_1751590_rcx, vtable) == 0x0, "rcx+0x0 vtable");
static_assert(offsetof(sub_1751590_rcx, field_10) == 0x10, "rcx+0x10 field_10");
static_assert(offsetof(sub_1751590_rcx, array_begin) == 0x28, "rcx+0x28 array_begin");
static_assert(offsetof(sub_1751590_rcx, array_end) == 0x30, "rcx+0x30 array_end");
static_assert(offsetof(sub_1751590_rcx, array_capacity) == 0x38, "rcx+0x38 array_capacity");
static_assert(offsetof(sub_1751590_rcx, refcounted_obj) == 0x48, "rcx+0x48 refcounted_obj");

static_assert(offsetof(sub_1751590_r14, array_begin) == 0x0, "r14+0x0 array_begin");
static_assert(offsetof(sub_1751590_r14, array_capacity) == 0x10, "r14+0x10 array_capacity");

static_assert(offsetof(sub_1751590_rax, vtable_slot0) == 0x0, "rax+0x0 vtable_slot0");
static_assert(offsetof(sub_1751590_rax, vtable_slot1) == 0x8, "rax+0x8 vtable_slot1");

static_assert(offsetof(sub_1751590_rbx, vtable) == 0x0, "rbx+0x0 vtable");
static_assert(offsetof(sub_1751590_rbx, refcount1) == 0x8, "rbx+0x8 refcount1");
static_assert(offsetof(sub_1751590_rbx, refcount2) == 0xc, "rbx+0xc refcount2");

static_assert(offsetof(sub_1751590_rdi, vtable) == 0x0, "rdi+0x0 vtable");
static_assert(offsetof(sub_1751590_rdi, refcount1) == 0x8, "rdi+0x8 refcount1");
static_assert(offsetof(sub_1751590_rdi, refcount2) == 0xc, "rdi+0xc refcount2");

} // namespace native::helpers