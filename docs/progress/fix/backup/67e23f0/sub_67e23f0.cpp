// LIFT 0x67e23f0 size 0x147 1.26.62.01 sub_67e23f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e23f0.h"


namespace native::helpers {

LIFT_FN(sub_67e23f0, "sub_67e23f0", 0x67e23f0, sub_67e23f0, nullptr);

// Layout assertions for liftcheck (struct definitions in .h have full static_asserts)
static_assert(offsetof(ChunkDrawBuilder, array_begin) == 0x90, "ChunkDrawBuilder array_begin offset");
static_assert(offsetof(ChunkDrawBuilder, array_end) == 0x98, "ChunkDrawBuilder array_end offset");
static_assert(offsetof(ChunkDrawBuilder, array_capacity) == 0xA0, "ChunkDrawBuilder array_capacity offset");
static_assert(offsetof(ChunkDrawBuilder, refcounted_obj) == 0xB8, "ChunkDrawBuilder refcounted_obj offset");
static_assert(offsetof(ChunkDrawBuilder, flag_c0) == 0xC0, "ChunkDrawBuilder flag_c0 offset");
static_assert(offsetof(ChunkDrawBuilder, buffer_start) == 0xE0, "ChunkDrawBuilder buffer_start offset");
static_assert(offsetof(ChunkDrawBuilder, buffer_end) == 0xE8, "ChunkDrawBuilder buffer_end offset");
static_assert(offsetof(ChunkDrawBuilder, buffer_capacity) == 0xF0, "ChunkDrawBuilder buffer_capacity offset");
static_assert(offsetof(ChunkDrawBuilder, flag_120) == 0x120, "ChunkDrawBuilder flag_120 offset");
static_assert(sizeof(ChunkDrawBuilder) >= 0x121, "ChunkDrawBuilder size lower bound");

static_assert(offsetof(RefCountedVTable, release1) == 0x0, "RefCountedVTable release1 offset");
static_assert(offsetof(RefCountedVTable, release2) == 0x8, "RefCountedVTable release2 offset");
static_assert(sizeof(RefCountedVTable) >= 0x10, "RefCountedVTable size lower bound");

static_assert(offsetof(ChunkDrawElement, refcounted_obj) == 0x8, "ChunkDrawElement refcounted_obj offset");
static_assert(offsetof(ChunkDrawElement, type) == 0x18, "ChunkDrawElement type offset");
static_assert(sizeof(ChunkDrawElement) >= 0x28, "ChunkDrawElement size lower bound");

static_assert(offsetof(BufferHeader, start) == 0x0, "BufferHeader start offset");
static_assert(offsetof(BufferHeader, end) == 0x8, "BufferHeader end offset");
static_assert(offsetof(BufferHeader, capacity) == 0x10, "BufferHeader capacity offset");
static_assert(sizeof(BufferHeader) >= 0x18, "BufferHeader size lower bound");

static_assert(offsetof(RefCountedObject, vtable) == 0x0, "RefCountedObject vtable offset");
static_assert(offsetof(RefCountedObject, refcount1) == 0x8, "RefCountedObject refcount1 offset");
static_assert(offsetof(RefCountedObject, refcount2) == 0xC, "RefCountedObject refcount2 offset");
static_assert(sizeof(RefCountedObject) >= 0x10, "RefCountedObject size lower bound");

// Verbatim call instructions from the disassembly of [0x67e23f0, 0x67e2537) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x67e2443  call 0xE935700
0x67e247a  call qword ptr [0xF99FFA0]
0x67e2490  call qword ptr [0xF99FFA0]
0x67e24e7  call qword ptr [0xF99FFA0]
0x67e24fd  call qword ptr [0xF99FFA0]
0x67e2530  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67e23f0, 0x67e2537) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67e23f0(ChunkDrawBuilder* self) {
    // 0x67e23f0..0x67e2405: basic block 0
    // 0x67e23f0  push r14
    // 0x67e23f2  push rsi
    // 0x67e23f3  push rdi
    // 0x67e23f4  push rbx
    // 0x67e23f5  sub rsp,0x28
    // 0x67e23f9  mov rsi,rcx
    // 0x67e23fc  cmp byte ptr [rcx+0x120],1
    // 0x67e2403  jne short 0x67E2456
    // -> if self->flag_120 != 1 goto L_0x67e2456
    // -> if self->flag_120 == 1 goto L_0x67e2405
    BufferHeader* buffer = reinterpret_cast<BufferHeader*>(&self->buffer_start);
    std::uint64_t buffer_size = 0;
    if (self->flag_120 != 1) {
        goto L_0x67e2456;
    }

    // 0x67e2405..0x67e2414: basic block 1
    // 0x67e2405  lea rdi,[rsi+0xE0]
    // 0x67e240c  mov rcx,[rdi]
    // 0x67e240f  test rcx,rcx
    // 0x67e2412  je short 0x67E2456
    // -> if self->buffer_start == 0 goto L_0x67e2456
    // -> if self->buffer_start != 0 goto L_0x67e2414
    if (buffer->start == 0) {
        goto L_0x67e2456;
    }

    // 0x67e2414..0x67e2427: basic block 2
    // 0x67e2414  mov rdx,[rsi+0xF0]
    // 0x67e241b  sub rdx,rcx
    // 0x67e241e  cmp rdx,0x1000
    // 0x67e2425  jb short 0x67E2443
    // -> if (self->buffer_end - self->buffer_start) < 0x1000 goto L_0x67e2443
    // -> if (self->buffer_end - self->buffer_start) >= 0x1000 goto L_0x67e2427
    buffer_size = self->buffer_end - buffer->start;
    if (buffer_size < 0x1000) {
        goto L_0x67e2443;
    }

    // 0x67e2427..0x67e243c: basic block 3
    // 0x67e2427  mov rax,[rcx-8]
    // 0x67e242b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67e242f  sub rcx,rax
    // 0x67e2432  cmp rcx,0x20
    // 0x67e2436  jae 0x67E251D
    // -> if (buffer->start - 8 - allocation_header) >= 0x20 goto L_0x67e251d (error)
    // -> if (buffer->start - 8 - allocation_header) < 0x20 goto L_0x67e243c
    {
        void* allocation_header = *reinterpret_cast<void**>(buffer->start - 8);
        std::uint64_t header_offset = (buffer->start - 8) - reinterpret_cast<std::uintptr_t>(allocation_header);
        if (header_offset >= 0x20) {
            goto L_0x67e251d;
        }

        // 0x67e243c..0x67e2443: basic block 4
        // 0x67e243c  or rdx,0x27
        // 0x67e2440  mov rcx,rax
        // -> if fallthrough goto L_0x67e2443
        std::uint64_t size_flags = buffer_size | 0x27;
        // Call sub_e935700 at 0xE935700
        auto& free_fn = gameData<void(*)(void*, std::uint64_t)>(0xE935700);
        free_fn(allocation_header, size_flags);
    }

L_0x67e2443:
    // 0x67e2443..0x67e2456: basic block 5
    // 0x67e2443  call 0xE935700
    // 0x67e2448  xorps xmm0,xmm0
    // 0x67e244b  movups [rdi],xmm0
    // 0x67e244e  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0x67e2456
    // Zero the buffer header (start, end, capacity)
    buffer->start = 0;
    buffer->end = 0;
    buffer->capacity = 0;

L_0x67e2456:
    // 0x67e2456..0x67e245f: basic block 6
    // 0x67e2456  cmp byte ptr [rsi+0xC0],3
    // 0x67e245d  jne short 0x67E2496
    // -> if self->flag_c0 != 3 goto L_0x67e2496
    // -> if self->flag_c0 == 3 goto L_0x67e245f
    if (self->flag_c0 != 3) {
        goto L_0x67e2496;
    }

    // 0x67e245f..0x67e246b: basic block 7
    // 0x67e245f  mov rdi,[rsi+0xB8]
    // 0x67e2466  test rdi,rdi
    // 0x67e2469  je short 0x67E2496
    // -> if self->refcounted_obj == nullptr goto L_0x67e2496
    // -> if self->refcounted_obj != nullptr goto L_0x67e246b
    {
        RefCountedObject* obj = static_cast<RefCountedObject*>(self->refcounted_obj);
        if (obj == nullptr) {
            goto L_0x67e2496;
        }

        // 0x67e246b..0x67e2471: basic block 8
        // 0x67e246b  lock dec dword ptr [rdi+8]
        // 0x67e246f  jne short 0x67E2496
        // -> if atomic_dec(&obj->refcount1) != 0 goto L_0x67e2496
        // -> if atomic_dec(&obj->refcount1) == 0 goto L_0x67e2471
        if (_InterlockedDecrement(reinterpret_cast<long*>(&obj->refcount1)) != 0) {
            goto L_0x67e2496;
        }

        // 0x67e2471..0x67e2486: basic block 9
        // 0x67e2471  mov rax,[rdi]
        // 0x67e2474  mov rax,[rax]
        // 0x67e2477  mov rcx,rdi
        // 0x67e247a  call qword ptr [0xF99FFA0]
        // 0x67e2480  lock dec dword ptr [rdi+0xC]
        // 0x67e2484  jne short 0x67E2496
        // -> if atomic_dec(&obj->refcount2) != 0 goto L_0x67e2496
        // -> if atomic_dec(&obj->refcount2) == 0 goto L_0x67e2486
        // Call vtable slot 0 (release1) via thunk at 0xF99FFA0 -> sub_eea6040
        auto& release_thunk = gameData<void(*)(void*)>(0xF99FFA0);
        release_thunk(obj);
        if (_InterlockedDecrement(reinterpret_cast<long*>(&obj->refcount2)) != 0) {
            goto L_0x67e2496;
        }

        // 0x67e2486..0x67e2496: basic block 10
        // 0x67e2486  mov rax,[rdi]
        // 0x67e2489  mov rax,[rax+8]
        // 0x67e248d  mov rcx,rdi
        // 0x67e2490  call qword ptr [0xF99FFA0]
        // -> if fallthrough goto L_0x67e2496
        // Call vtable slot 1 (release2) via thunk at 0xF99FFA0 -> sub_eea6040
        release_thunk(obj);
    }

L_0x67e2496:
    // 0x67e2496..0x67e24a2: basic block 11
    // 0x67e2496  mov rbx,[rsi+0x90]
    // 0x67e249d  test rbx,rbx
    // 0x67e24a0  je short 0x67E2513
    // -> if self->array_begin == 0 goto L_0x67e2513 (skip loop)
    // -> if self->array_begin != 0 goto L_0x67e24a2
    {
        ChunkDrawElement* element = reinterpret_cast<ChunkDrawElement*>(self->array_begin);
        if (element == nullptr) {
            goto L_0x67e2513;
        }

        // 0x67e24a2..0x67e24b2: basic block 12
        // 0x67e24a2  mov r14,[rsi+0x98]
        // 0x67e24a9  add rsi,0x90
        // 0x67e24b0  jmp short 0x67E24C4
        // -> if jmp goto L_0x67e24c4
        ChunkDrawElement* array_end = reinterpret_cast<ChunkDrawElement*>(self->array_end);

    L_0x67e24c4:
        // 0x67e24c4..0x67e24c9: basic block 15 (loop condition)
        // 0x67e24c4  cmp rbx,r14
        // 0x67e24c7  je short 0x67E2505
        // -> if element == array_end goto L_0x67e2505 (loop done)
        // -> if element != array_end goto L_0x67e24c9
        while (element != array_end) {
            // 0x67e24c9..0x67e24cf: basic block 16
            // 0x67e24c9  cmp byte ptr [rbx+0x18],2
            // 0x67e24cd  jne short 0x67E24C0
            // -> if element->type != 2 goto L_0x67e24c0 (continue to next)
            // -> if element->type == 2 goto L_0x67e24cf
            if (element->type != 2) {
                element = reinterpret_cast<ChunkDrawElement*>(reinterpret_cast<std::uintptr_t>(element) + 0x28);
                continue;
            }

            // 0x67e24cf..0x67e24d8: basic block 17
            // 0x67e24cf  mov rdi,[rbx+8]
            // 0x67e24d3  test rdi,rdi
            // 0x67e24d6  je short 0x67E24C0
            // -> if element->refcounted_obj == nullptr goto L_0x67e24c0
            // -> if element->refcounted_obj != nullptr goto L_0x67e24d8
            RefCountedObject* elem_obj = static_cast<RefCountedObject*>(element->refcounted_obj);
            if (elem_obj == nullptr) {
                element = reinterpret_cast<ChunkDrawElement*>(reinterpret_cast<std::uintptr_t>(element) + 0x28);
                continue;
            }

            // 0x67e24d8..0x67e24de: basic block 18
            // 0x67e24d8  lock dec dword ptr [rdi+8]
            // 0x67e24dc  jne short 0x67E24C0
            // -> if atomic_dec(&elem_obj->refcount1) != 0 goto L_0x67e24c0
            // -> if atomic_dec(&elem_obj->refcount1) == 0 goto L_0x67e24de
            if (_InterlockedDecrement(reinterpret_cast<long*>(&elem_obj->refcount1)) != 0) {
                element = reinterpret_cast<ChunkDrawElement*>(reinterpret_cast<std::uintptr_t>(element) + 0x28);
                continue;
            }

            // 0x67e24de..0x67e24f3: basic block 19
            // 0x67e24de  mov rax,[rdi]
            // 0x67e24e1  mov rax,[rax]
            // 0x67e24e4  mov rcx,rdi
            // 0x67e24e7  call qword ptr [0xF99FFA0]
            // 0x67e24ed  lock dec dword ptr [rdi+0xC]
            // 0x67e24f1  jne short 0x67E24C0
            // -> if atomic_dec(&elem_obj->refcount2) != 0 goto L_0x67e24c0
            // -> if atomic_dec(&elem_obj->refcount2) == 0 goto L_0x67e24f3
            auto& release_thunk = gameData<void(*)(void*)>(0xF99FFA0);
            release_thunk(elem_obj);
            if (_InterlockedDecrement(reinterpret_cast<long*>(&elem_obj->refcount2)) != 0) {
                element = reinterpret_cast<ChunkDrawElement*>(reinterpret_cast<std::uintptr_t>(element) + 0x28);
                continue;
            }

            // 0x67e24f3..0x67e2505: basic block 20
            // 0x67e24f3  mov rax,[rdi]
            // 0x67e24f6  mov rax,[rax+8]
            // 0x67e24fa  mov rcx,rdi
            // 0x67e24fd  call qword ptr [0xF99FFA0]
            // 0x67e2503  jmp short 0x67E24C0
            // -> if jmp goto L_0x67e24c0
            release_thunk(elem_obj);

            // 0x67e24c0..0x67e24c4: basic block 14 (loop increment)
            // 0x67e24c0  add rbx,0x28
            // -> if fallthrough goto L_0x67e24c4
            element = reinterpret_cast<ChunkDrawElement*>(reinterpret_cast<std::uintptr_t>(element) + 0x28);
        }

        // 0x67e2505..0x67e2513: basic block 21
        // 0x67e2505  xorps xmm0,xmm0
        // 0x67e2508  movups [rsi],xmm0
        // 0x67e250b  mov qword ptr [rsi+0x10],0
        // -> if fallthrough goto L_0x67e2513
        // Zero array_begin, array_end, array_capacity (rsi points to self+0x90)
        self->array_begin = 0;
        self->array_end = 0;
        self->array_capacity = 0;
    }

L_0x67e2513:
    // 0x67e2513..0x67e251d: basic block 22
    // 0x67e2513  add rsp,0x28
    // 0x67e2517  pop rbx
    // 0x67e2518  pop rdi
    // 0x67e2519  pop rsi
    // 0x67e251a  pop r14
    // 0x67e251c  ret
    // -> (fall-through / ret / end)
    return;

L_0x67e251d:
    // 0x67e251d..0x67e2537: basic block 23 (error path)
    // 0x67e251d  mov qword ptr [rsp+0x20],0
    // 0x67e2526  xor ecx,ecx
    // 0x67e2528  xor edx,edx
    // 0x67e252a  xor r8d,r8d
    // 0x67e252d  xor r9d,r9d
    // 0x67e2530  call qword ptr [0xF9A8C78]
    // 0x67e2536  int3
    // -> (fall-through / ret / end)
    // Error handler called with four zero registers, then breakpoint
    auto& error_handler = gameData<void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t)>(0xF9A8C78);
    error_handler(0, 0, 0, 0);
    __debugbreak(); // int3 - unrecoverable error
}

} // namespace native::helpers