// LIFT 0x56d5a20 size 0x147 1.26.62.01 sub_56d5a20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d5a20.h"


namespace native::helpers {

LIFT_FN(sub_56d5a20, "sub_56d5a20", 0x56d5a20, sub_56d5a20, nullptr);

#if 0
0x56d5a69  call 0xE935700
0x56d5aab  call qword ptr [0xF99FFA0]
0x56d5ac0  call 0x655CEA0
0x56d5add  call qword ptr [0xF99FFA0]
0x56d5af3  call qword ptr [0xF99FFA0]
0x56d5b2e  call 0xE935700
0x56d5b60  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_56d5a20(void* self) {
    auto* const this_obj = static_cast<sub_56d5a20_rcx*>(self);

    std::uint64_t buffer2_cap = 0;
    void* buffer2_ptr = nullptr;
    std::uint64_t new_cap = 0;
    void* obj_168 = nullptr;
    void* internal_buffer = nullptr;
    bool is_external = false;
    auto* refcounted_obj = static_cast<sub_56d5a20_rdi*>(nullptr);
    std::uint32_t new_refcount = 0;
    std::uint32_t new_weak_refcount = 0;
    std::uint64_t buffer1_cap = 0;
    void* buffer1_ptr = nullptr;
    std::uint64_t new_cap1 = 0;
    void* alloc_header = nullptr;
    char* adjusted_ptr = nullptr;
    std::uintptr_t diff = 0;

    L_0x56d5a20:;
    buffer2_cap = reinterpret_cast<std::uintptr_t>(this_obj->buffer2_capacity);
    if (buffer2_cap < 0x10) {
        goto L_0x56d5a6e;
    }

    L_0x56d5a36:;
    buffer2_ptr = this_obj->buffer2_ptr;
    new_cap = buffer2_cap + 1;
    if (new_cap < 0x1000) {
        goto L_0x56d5a69;
    }

    L_0x56d5a4a:;
    alloc_header = *reinterpret_cast<void**>(static_cast<char*>(buffer2_ptr) - 8);
    adjusted_ptr = static_cast<char*>(buffer2_ptr) - 8;
    diff = reinterpret_cast<std::uintptr_t>(adjusted_ptr) - reinterpret_cast<std::uintptr_t>(alloc_header);
    if (diff >= 0x20) {
        goto L_0x56d5b4d;
    }

    L_0x56d5a5f:;
    new_cap = buffer2_cap + 0x28;
    sub_e935700(alloc_header, new_cap, buffer2_ptr, nullptr);
    goto L_0x56d5a6e;

    L_0x56d5a69:;
    sub_e935700(buffer2_ptr, new_cap, buffer2_ptr, nullptr);

    L_0x56d5a6e:;
    this_obj->buffer2_size = 0;
    this_obj->buffer2_capacity = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<std::uint8_t*>(&this_obj->buffer2_ptr) = 0;

    obj_168 = this_obj->obj_168;
    if (obj_168 == nullptr) {
        goto L_0x56d5abc;
    }

    L_0x56d5a97:;
    internal_buffer = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x130);
    is_external = (obj_168 != internal_buffer);
    {
        auto* vtable = *reinterpret_cast<void***>(obj_168);
        void* destructor_fn = vtable[4];
        reinterpret_cast<void(*)(void*)>(destructor_fn)(obj_168);
    }
    this_obj->obj_168 = nullptr;

    L_0x56d5abc:;
    sub_655cea0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(self) + 0x40));

    refcounted_obj = static_cast<sub_56d5a20_rdi*>(this_obj->refcounted_obj);
    if (refcounted_obj == nullptr) {
        goto L_0x56d5af9;
    }

    L_0x56d5ace:;
    new_refcount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refcounted_obj->refcount1));
    if (new_refcount != 0) {
        goto L_0x56d5af9;
    }

    L_0x56d5ad4:;
    {
        auto* vtable = *reinterpret_cast<void***>(refcounted_obj->vtable_ptr);
        void* destructor_fn = vtable[0];
        reinterpret_cast<void(*)(void*)>(destructor_fn)(refcounted_obj);
    }
    new_weak_refcount = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refcounted_obj->refcount2));
    if (new_weak_refcount != 0) {
        goto L_0x56d5af9;
    }

    L_0x56d5ae9:;
    {
        auto* vtable = *reinterpret_cast<void***>(refcounted_obj->vtable_ptr);
        void* deleter_fn = vtable[1];
        reinterpret_cast<void(*)(void*)>(deleter_fn)(refcounted_obj);
    }

    L_0x56d5af9:;
    buffer1_cap = reinterpret_cast<std::uintptr_t>(this_obj->buffer1_capacity);
    if (buffer1_cap < 0x10) {
        goto L_0x56d5b33;
    }

    L_0x56d5b03:;
    buffer1_ptr = this_obj->buffer1_ptr;
    new_cap1 = buffer1_cap + 1;
    if (new_cap1 < 0x1000) {
        goto L_0x56d5b2e;
    }

    L_0x56d5b13:;
    alloc_header = *reinterpret_cast<void**>(static_cast<char*>(buffer1_ptr) - 8);
    adjusted_ptr = static_cast<char*>(buffer1_ptr) - 8;
    diff = reinterpret_cast<std::uintptr_t>(adjusted_ptr) - reinterpret_cast<std::uintptr_t>(alloc_header);
    if (diff >= 0x20) {
        goto L_0x56d5b4d;
    }

    L_0x56d5b24:;
    new_cap1 = buffer1_cap + 0x28;
    sub_e935700(alloc_header, new_cap1, buffer1_ptr, nullptr);
    goto L_0x56d5b33;

    L_0x56d5b2e:;
    sub_e935700(buffer1_ptr, new_cap1, buffer1_ptr, nullptr);

    L_0x56d5b33:;
    this_obj->buffer1_size = 0;
    this_obj->buffer1_capacity = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<std::uint8_t*>(&this_obj->buffer1_ptr) = 0;
    return 0;

    L_0x56d5b4d:;
    native::gameData<invalid_param_handler_t>(0xF9A8C78)(0, 0, 0, 0);
    __debugbreak();
    return 0;
}

static_assert(offsetof(sub_56d5a20_rcx, buffer1_ptr) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_56d5a20_rcx, buffer1_size) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_56d5a20_rcx, buffer1_capacity) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_56d5a20_rcx, refcounted_obj) == 0x38, "rcx+0x38");
static_assert(offsetof(sub_56d5a20_rcx, flag_40) == 0x40, "rcx+0x40");
static_assert(offsetof(sub_56d5a20_rcx, flag_130) == 0x130, "rcx+0x130");
static_assert(offsetof(sub_56d5a20_rcx, obj_168) == 0x168, "rcx+0x168");
static_assert(offsetof(sub_56d5a20_rcx, buffer2_ptr) == 0x178, "rcx+0x178");
static_assert(offsetof(sub_56d5a20_rcx, buffer2_size) == 0x188, "rcx+0x188");
static_assert(offsetof(sub_56d5a20_rcx, buffer2_capacity) == 0x190, "rcx+0x190");
static_assert(offsetof(sub_56d5a20_r8, vtable_ptr) == 0x0, "r8+0x0");
static_assert(offsetof(sub_56d5a20_rax, vtable_ptr) == 0x0, "rax+0x0");
static_assert(offsetof(sub_56d5a20_rax, field_8) == 0x8, "rax+0x8");
static_assert(offsetof(sub_56d5a20_rax, vtable_slot_4) == 0x20, "rax+0x20");
static_assert(offsetof(sub_56d5a20_rdi, vtable_ptr) == 0x0, "rdi+0x0");
static_assert(offsetof(sub_56d5a20_rdi, refcount1) == 0x8, "rdi+0x8");
static_assert(offsetof(sub_56d5a20_rdi, refcount2) == 0xC, "rdi+0xC");
static_assert(offsetof(sub_56d5a20_rsp, stack_slot_20) == 0x20, "rsp+0x20");

} // namespace native::helpers
