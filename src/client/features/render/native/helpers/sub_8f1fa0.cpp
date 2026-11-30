// LIFT 0x8f1fa0 size 0x17d 1.26.62.01 sub_8f1fa0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_8f1fa0.h"


// Layout assertions (liftcheck requirement: static_assert in source)
static_assert(offsetof(native::helpers::RenderResourceContext, buffer) == 0x0, "sub_0x8f1fa0 rcx+0x0 field");
static_assert(offsetof(native::helpers::RenderResourceContext, ptr_0x10) == 0x10, "sub_0x8f1fa0 rcx+0x10 field");
static_assert(offsetof(native::helpers::RenderResourceContext, capacity_0x20) == 0x20, "sub_0x8f1fa0 rcx+0x20 field");
static_assert(offsetof(native::helpers::RenderResourceContext, data_ptr_0x28) == 0x28, "sub_0x8f1fa0 rcx+0x28 field");
static_assert(offsetof(native::helpers::RenderResourceContext, field_0x38) == 0x38, "sub_0x8f1fa0 rcx+0x38 field");
static_assert(offsetof(native::helpers::RenderResourceContext, size_0x40) == 0x40, "sub_0x8f1fa0 rcx+0x40 field");
static_assert(offsetof(native::helpers::RenderResourceContext, flag_0x50) == 0x50, "sub_0x8f1fa0 rcx+0x50 field");
static_assert(offsetof(native::helpers::RenderResourceContext, resource_0x88) == 0x88, "sub_0x8f1fa0 rcx+0x88 field");
static_assert(offsetof(native::helpers::RenderResourceContext, flag_0x98) == 0x98, "sub_0x8f1fa0 rcx+0x98 field");
static_assert(offsetof(native::helpers::RenderResourceContext, callback_0x398) == 0x398, "sub_0x8f1fa0 rcx+0x398 field");
static_assert(offsetof(native::helpers::RenderResourceContext, flag_0x3a0) == 0x3a0, "sub_0x8f1fa0 rcx+0x3a0 field");
static_assert(offsetof(native::helpers::RenderResourceContext, allocator_0x3b8) == 0x3b8, "sub_0x8f1fa0 rcx+0x3b8 field");
static_assert(offsetof(native::helpers::RenderResourceContext, alloc_limit_0x3c8) == 0x3c8, "sub_0x8f1fa0 rcx+0x3c8 field");
static_assert(sizeof(native::helpers::RenderResourceContext) >= 0x3d0, "sub_0x8f1fa0 rcx sizeof lower bound");

static_assert(offsetof(native::helpers::AllocatorState, vptrs) == 0x0, "sub_0x8f1fa0 rdi+0x0 field");
static_assert(offsetof(native::helpers::AllocatorState, field_0x10) == 0x10, "sub_0x8f1fa0 rdi+0x10 field");
static_assert(sizeof(native::helpers::AllocatorState) >= 0x18, "sub_0x8f1fa0 rdi sizeof lower bound");

static_assert(offsetof(native::helpers::StringHeader, small_string_flag) == 0x1, "sub_0x8f1fa0 rax+0x1 field");
static_assert(offsetof(native::helpers::StringHeader, vtable_slot_0x20) == 0x20, "sub_0x8f1fa0 rax+0x20 field");
static_assert(sizeof(native::helpers::StringHeader) >= 0x28, "sub_0x8f1fa0 rax sizeof lower bound");

static_assert(offsetof(native::helpers::StackFrame, field_0x20) == 0x20, "sub_0x8f1fa0 rsp+0x20 field");
static_assert(sizeof(native::helpers::StackFrame) >= 0x28, "sub_0x8f1fa0 rsp sizeof lower bound");

namespace native::helpers {

LIFT_FN(sub_8f1fa0, "sub_8f1fa0", 0x8f1fa0, sub_8f1fa0, nullptr);

// Verbatim call instructions from the disassembly of [0x8f1fa0, 0x8f211d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x8f1feb  call 0xE935700
0x8f2005  call 0x8F2120
0x8f2019  call 0x8F21D0
0x8f2026  call 0xE935700
0x8f2032  call 0xA1330
0x8f2054  call qword ptr [0xF99FFA0]
0x8f209b  call 0xE935700
0x8f20e9  call 0xE935700
0x8f2116  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x8f1fa0, 0x8f211d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_8f1fa0(RenderResourceContext* self) {
    // Pre-declare all variables to avoid C2362 (initialization skipped by goto)
    void* allocator = nullptr;
    std::uint64_t alloc_limit = 0;
    std::uint64_t diff = 0;
    std::uintptr_t allocator_base = 0;
    std::uint64_t header = 0;
    std::uintptr_t adjusted = 0;
    std::uint64_t check = 0;
    AllocatorState* alloc_state = nullptr;
    void* callback = nullptr;
    void* resource = nullptr;
    void* flag_addr = nullptr;
    bool is_external = false;
    StringHeader* hdr = nullptr;
    using DestructorFn = void(*)(void*);
    DestructorFn dtor = nullptr;
    std::uint64_t size = 0;
    void* data_ptr = nullptr;
    std::uint64_t size_plus1 = 0;
    std::uintptr_t data_base = 0;
    std::uint64_t data_header = 0;
    std::uintptr_t data_adjusted = 0;
    std::uint64_t data_check = 0;
    std::uint64_t capacity = 0;
    void* ptr_0x10 = nullptr;
    std::uintptr_t ptr_val = 0;
    std::uint64_t diff2 = 0;
    std::uint64_t hdr2 = 0;
    std::uintptr_t adj2 = 0;
    std::uint64_t check2 = 0;
    void* buffer_ptr = nullptr;

    // 0x8f1fa0..0x8f1fb5: basic block 0
    // 0x8f1fa0  push rsi
    // 0x8f1fa1  push rdi
    // 0x8f1fa2  sub rsp,0x28
    // 0x8f1fa6  mov rsi,rcx
    // 0x8f1fa9  mov rcx,[rcx+0x3B8]
    // 0x8f1fb0  test rcx,rcx
    // 0x8f1fb3  je short 0x8F1FFE
    // -> if *(a0+0x3B8) == 0 goto L_0x8f1ffe
    // -> if *(a0+0x3B8) != 0 goto L_0x8f1fb5
    L_0x8f1fa0:;
    allocator = self->allocator_0x3b8;
    if (allocator == nullptr) {
        goto L_0x8f1ffe;
    }

    // 0x8f1fb5..0x8f1fc8: basic block 1
    // 0x8f1fb5  mov rdx,[rsi+0x3C8]
    // 0x8f1fbc  sub rdx,rcx
    // 0x8f1fbf  cmp rdx,0x1000
    // 0x8f1fc6  jb short 0x8F1FE4
    // -> if (*(a0+0x3C8) - *(a0+0x3B8)) <u 0x1000 goto L_0x8f1fe4
    // -> if (*(a0+0x3C8) - *(a0+0x3B8)) >=u 0x1000 goto L_0x8f1fc8
    L_0x8f1fb5:;
    alloc_limit = self->alloc_limit_0x3c8;
    diff = alloc_limit - reinterpret_cast<std::uintptr_t>(allocator);
    if (diff < 0x1000) {
        goto L_0x8f1fe4;
    }

    // 0x8f1fc8..0x8f1fdd: basic block 2
    // 0x8f1fc8  mov rax,[rcx-8]
    // 0x8f1fcc  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x8f1fd0  sub rcx,rax
    // 0x8f1fd3  cmp rcx,0x20
    // 0x8f1fd7  jae 0x8F2103
    // -> if (*(a0+0x3B8)-0x8 - *(*(a0+0x3B8)-0x8)) >=u 0x20 goto L_0x8f2103
    // -> if (*(a0+0x3B8)-0x8 - *(*(a0+0x3B8)-0x8)) <u 0x20 goto L_0x8f1fdd
    L_0x8f1fc8:;
    allocator_base = reinterpret_cast<std::uintptr_t>(allocator);
    header = *reinterpret_cast<std::uint64_t*>(allocator_base - 8);
    adjusted = allocator_base - 8;
    check = adjusted - header;
    if (check >= 0x20) {
        goto L_0x8f2103;
    }

    // 0x8f1fdd..0x8f1fe4: basic block 3
    // 0x8f1fdd  add rdx,0x27
    // 0x8f1fe1  mov rcx,rax
    // -> if fallthrough goto L_0x8f1fe4
    L_0x8f1fdd:;
    diff += 0x27;
    adjusted = header;

    // 0x8f1fe4..0x8f1ffe: basic block 4
    // 0x8f1fe4  lea rdi,[rsi+0x3B8]
    // 0x8f1feb  call 0xE935700
    // 0x8f1ff0  xorps xmm0,xmm0
    // 0x8f1ff3  movups [rdi],xmm0
    // 0x8f1ff6  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x8f1ffe
    L_0x8f1fe4:;
    alloc_state = reinterpret_cast<AllocatorState*>(&self->allocator_0x3b8);
    // sub_e935700 takes one argument (RCX); original code sets RDX/R8/R9 but callee ignores them
    native::sub_e935700(allocator);
    // Clear 16 bytes at alloc_state->vptrs (xmm0)
    *reinterpret_cast<__m128i*>(&alloc_state->vptrs[0]) = _mm_setzero_si128();
    alloc_state->field_0x10 = 0;

    // 0x8f1ffe..0x8f2016: basic block 5
    // 0x8f1ffe  lea rcx,[rsi+0x3A0]
    // 0x8f2005  call 0x8F2120
    // 0x8f200a  mov rdi,[rsi+0x398]
    // 0x8f2011  test rdi,rdi
    // 0x8f2014  je short 0x8F202B
    // -> if *(a0+0x398) == 0 goto L_0x8f202b
    // -> if *(a0+0x398) != 0 goto L_0x8f2016
    L_0x8f1ffe:;
    sub_8f2120(&self->flag_0x3a0);
    callback = self->callback_0x398;
    if (callback == nullptr) {
        goto L_0x8f202b;
    }

    // 0x8f2016..0x8f202b: basic block 6
    // 0x8f2016  mov rcx,rdi
    // 0x8f2019  call 0x8F21D0
    // 0x8f201e  mov edx,0x168
    // 0x8f2023  mov rcx,rdi
    // 0x8f2026  call 0xE935700
    // -> if fallthrough goto L_0x8f202b
    L_0x8f2016:;
    sub_8f21d0(callback);
    native::sub_e935700(callback);

    // 0x8f202b..0x8f2043: basic block 7
    // 0x8f202b  lea rcx,[rsi+0x98]
    // 0x8f2032  call 0xA1330
    // 0x8f2037  mov rcx,[rsi+0x88]
    // 0x8f203e  test rcx,rcx
    // 0x8f2041  je short 0x8F2065
    // -> if *(a0+0x88) == 0 goto L_0x8f2065
    // -> if *(a0+0x88) != 0 goto L_0x8f2043
    L_0x8f202b:;
    sub_a1330(&self->flag_0x98);
    resource = self->resource_0x88;
    if (resource == nullptr) {
        goto L_0x8f2065;
    }

    // 0x8f2043..0x8f2065: basic block 8
    // 0x8f2043  lea rax,[rsi+0x50]
    // 0x8f2047  cmp rcx,rax
    // 0x8f204a  setne dl
    // 0x8f204d  mov rax,[rcx]
    // 0x8f2050  mov rax,[rax+0x20]
    // 0x8f2054  call qword ptr [0xF99FFA0]
    // 0x8f205a  mov qword ptr [rsi+0x88],0
    // -> if fallthrough goto L_0x8f2065
    L_0x8f2043:;
    flag_addr = &self->flag_0x50;
    is_external = (resource != flag_addr);
    hdr = reinterpret_cast<StringHeader*>(resource);
    dtor = reinterpret_cast<DestructorFn>(hdr->vtable_slot_0x20);
    dtor(resource);
    self->resource_0x88 = nullptr;

    // 0x8f2065..0x8f206f: basic block 9
    // 0x8f2065  mov rax,[rsi+0x40]
    // 0x8f2069  cmp rax,0x10
    // 0x8f206d  jb short 0x8F20A0
    // -> if *(a0+0x40) <u 0x10 goto L_0x8f20a0
    // -> if *(a0+0x40) >=u 0x10 goto L_0x8f206f
    L_0x8f2065:;
    size = self->size_0x40;
    if (size < 0x10) {
        goto L_0x8f20a0;
    }

    // 0x8f206f..0x8f2080: basic block 10
    // 0x8f206f  mov rcx,[rsi+0x28]
    // 0x8f2073  lea rdx,[rax+1]
    // 0x8f2077  cmp rdx,0x1000
    // 0x8f207e  jb short 0x8F209B
    // -> if *(a0+0x40)+0x1 <u 0x1000 goto L_0x8f209b
    // -> if *(a0+0x40)+0x1 >=u 0x1000 goto L_0x8f2080
    L_0x8f206f:;
    data_ptr = self->data_ptr_0x28;
    size_plus1 = size + 1;
    if (size_plus1 < 0x1000) {
        goto L_0x8f209b;
    }

    // 0x8f2080..0x8f2091: basic block 11
    // 0x8f2080  mov r8,[rcx-8]
    // 0x8f2084  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x8f2088  sub rcx,r8
    // 0x8f208b  cmp rcx,0x20
    // 0x8f208f  jae short 0x8F2103
    // -> if (*(a0+0x28)-0x8 - *(*(a0+0x28)-0x8)) >=u 0x20 goto L_0x8f2103
    // -> if (*(a0+0x28)-0x8 - *(*(a0+0x28)-0x8)) <u 0x20 goto L_0x8f2091
    L_0x8f2080:;
    data_base = reinterpret_cast<std::uintptr_t>(data_ptr);
    data_header = *reinterpret_cast<std::uint64_t*>(data_base - 8);
    data_adjusted = data_base - 8;
    data_check = data_adjusted - data_header;
    if (data_check >= 0x20) {
        goto L_0x8f2103;
    }

    // 0x8f2091..0x8f209b: basic block 12
    // 0x8f2091  add rax,0x28
    // 0x8f2095  mov rdx,rax
    // 0x8f2098  mov rcx,r8
    // -> if fallthrough goto L_0x8f209b
    L_0x8f2091:;
    size_plus1 += 0x28;
    data_adjusted = data_header;

    // 0x8f209b..0x8f20a0: basic block 13
    // 0x8f209b  call 0xE935700
    // -> if fallthrough goto L_0x8f20a0
    L_0x8f209b:;
    native::sub_e935700(data_ptr);

    // 0x8f20a0..0x8f20bd: basic block 14
    // 0x8f20a0  mov qword ptr [rsi+0x38],0
    // 0x8f20a8  mov qword ptr [rsi+0x40],0xF
    // 0x8f20b0  mov byte ptr [rsi+0x28],0
    // 0x8f20b4  mov rcx,[rsi+0x10]
    // 0x8f20b8  test rcx,rcx
    // 0x8f20bb  je short 0x8F20FC
    // -> if *(a0+0x10) == 0 goto L_0x8f20fc
    // -> if *(a0+0x10) != 0 goto L_0x8f20bd
    L_0x8f20a0:;
    self->field_0x38 = 0;
    self->size_0x40 = 0xF;
    *reinterpret_cast<std::uint8_t*>(&self->data_ptr_0x28) = 0;  // byte at +0x28
    ptr_0x10 = self->ptr_0x10;
    if (ptr_0x10 == nullptr) {
        goto L_0x8f20fc;
    }

    // 0x8f20bd..0x8f20cd: basic block 15
    // 0x8f20bd  mov rdx,[rsi+0x20]
    // 0x8f20c1  sub rdx,rcx
    // 0x8f20c4  cmp rdx,0x1000
    // 0x8f20cb  jb short 0x8F20E5
    // -> if (*(a0+0x20) - *(a0+0x10)) <u 0x1000 goto L_0x8f20e5
    // -> if (*(a0+0x20) - *(a0+0x10)) >=u 0x1000 goto L_0x8f20cd
    L_0x8f20bd:;
    capacity = self->capacity_0x20;
    ptr_val = reinterpret_cast<std::uintptr_t>(ptr_0x10);
    diff2 = capacity - ptr_val;
    if (diff2 < 0x1000) {
        goto L_0x8f20e5;
    }

    // 0x8f20cd..0x8f20de: basic block 16
    // 0x8f20cd  mov rax,[rcx-8]
    // 0x8f20d1  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x8f20d5  sub rcx,rax
    // 0x8f20d8  cmp rcx,0x20
    // 0x8f20dc  jae short 0x8F2103
    // -> if (*(a0+0x10)-0x8 - *(*(a0+0x10)-0x8)) >=u 0x20 goto L_0x8f2103
    // -> if (*(a0+0x10)-0x8 - *(*(a0+0x10)-0x8)) <u 0x20 goto L_0x8f20de
    L_0x8f20cd:;
    hdr2 = *reinterpret_cast<std::uint64_t*>(ptr_val - 8);
    adj2 = ptr_val - 8;
    check2 = adj2 - hdr2;
    if (check2 >= 0x20) {
        goto L_0x8f2103;
    }

    // 0x8f20de..0x8f20e5: basic block 17
    // 0x8f20de  add rdx,0x27
    // 0x8f20e2  mov rcx,rax
    // -> if fallthrough goto L_0x8f20e5
    L_0x8f20de:;
    diff2 += 0x27;
    adj2 = hdr2;

    // 0x8f20e5..0x8f20fc: basic block 18
    // 0x8f20e5  add rsi,0x10
    // 0x8f20e9  call 0xE935700
    // 0x8f20ee  xorps xmm0,xmm0
    // 0x8f20f1  movups [rsi],xmm0
    // 0x8f20f4  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0x8f20fc
    L_0x8f20e5:;
    // rsi+0x10 points to self->buffer[0] (since self is original rsi, +0x10 = buffer)
    buffer_ptr = &self->buffer[0];
    native::sub_e935700(ptr_0x10);
    *reinterpret_cast<__m128i*>(buffer_ptr) = _mm_setzero_si128();
    self->ptr_0x10 = nullptr;

    // 0x8f20fc..0x8f2103: basic block 19
    // 0x8f20fc  add rsp,0x28
    // 0x8f2100  pop rdi
    // 0x8f2101  pop rsi
    // 0x8f2102  ret
    // -> (fall-through / ret / end)
    L_0x8f20fc:;
    return;

    // 0x8f2103..0x8f211d: basic block 20 (error path)
    // 0x8f2103  mov qword ptr [rsp+0x20],0
    // 0x8f210c  xor ecx,ecx
    // 0x8f210e  xor edx,edx
    // 0x8f2110  xor r8d,r8d
    // 0x8f2113  xor r9d,r9d
    // 0x8f2116  call qword ptr [0xF9A8C78]
    // 0x8f211c  int3
    // -> (fall-through / ret / end)
    L_0x8f2103:;
    // This is an invalid parameter / heap corruption handler
    // The game stores a function pointer at 0xF9A8C78 (relative to image base)
    // We call it with 4 zeroed registers per the x64 ABI
    using ErrorHandlerFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    std::uintptr_t handler_addr = native::imageBase() + 0xF9A8C78;
    ErrorHandlerFn handler = *reinterpret_cast<ErrorHandlerFn*>(handler_addr);
    handler(0, 0, 0, 0);
    __debugbreak();  // int3
}

} // namespace native::helpers