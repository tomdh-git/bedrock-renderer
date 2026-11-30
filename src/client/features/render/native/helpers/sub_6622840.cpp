// LIFT 0x6622840 size 0x221 1.26.62.01 sub_6622840
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6622840.h"


namespace native::helpers {

LIFT_FN(sub_6622840, "sub_6622840", 0x6622840, sub_6622840, nullptr);

// Verbatim call instructions from the disassembly of [0x6622840, 0x6622a61) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6622896  call qword ptr [0xF99FFA0]
0x66228ac  call qword ptr [0xF99FFA0]
0x66228ff  call qword ptr [0xF99FFA0]
0x6622915  call qword ptr [0xF99FFA0]
0x6622968  call qword ptr [0xF99FFA0]
0x662297e  call qword ptr [0xF99FFA0]
0x66229d1  call qword ptr [0xF99FFA0]
0x66229e7  call qword ptr [0xF99FFA0]
0x6622a3a  call qword ptr [0xF99FFA0]
0x6622a50  call qword ptr [0xF99FFA0]
#endif

// Helper: atomic increment of strong refcount (lock inc dword ptr [ptr+8])
static inline void add_strong_ref(RefCountedObject* obj) {
    if (obj) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&obj->strongRefCount));
    }
}

// Helper: atomic decrement of strong refcount; if zero, call destructor (vtable[0])
// then decrement weak refcount; if zero, call deleter (vtable[1])
static inline void release_strong_ref(RefCountedObject* obj) {
    if (!obj) return;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->strongRefCount)) != 0) {
        return;
    }
    // strong refcount reached zero: call destructor (vtable slot 0)
    using DestructorFn = void(*)(RefCountedObject*);
    DestructorFn dtor = reinterpret_cast<DestructorFn>(obj->vtable);
    dtor(obj);
    // decrement weak refcount; if zero, call deleter (vtable slot 1)
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&obj->weakRefCount)) == 0) {
        using DeleterFn = void(*)(RefCountedObject*);
        // vtable is void*, cast to byte pointer for offset arithmetic
        void** vtable = reinterpret_cast<void**>(obj->vtable);
        DeleterFn deleter = reinterpret_cast<DeleterFn>(vtable[1]);
        deleter(obj);
    }
}

// Process one slot pair: dest_ptr at base, dest_ref at base+8, src_ptr at base, src_ref at base+8
static inline void process_slot(RefCountedObject** dest_ptr, RefCountedObject** dest_ref,
                                RefCountedObject* src_ptr, RefCountedObject* src_ref) {
    // Zero the dest_ptr slot (16 bytes = two pointers)
    dest_ptr[0] = nullptr;
    dest_ptr[1] = nullptr; // This writes to dest_ref as well since they're adjacent

    // Read source primary pointer
    RefCountedObject* new_ptr = src_ptr;
    // The u16 at src_ptr+0x10 is read but not used (movzx eax, word ptr [rax+0x10])
    // This appears to be a flags read with no side effect in this function
    (void)new_ptr; // flags read is dead code

    // Acquire reference from src_ref (src+8)
    RefCountedObject* new_ref = src_ref;
    add_strong_ref(new_ref);

    // Save old reference from dest_ref
    RefCountedObject* old_ref = *dest_ref;

    // Store new pointers
    *dest_ptr = new_ptr;
    *dest_ref = new_ref;

    // Release old reference
    release_strong_ref(old_ref);
}

sub_6622840_dst* sub_6622840(sub_6622840_dst* dest, const sub_6622840_src* src) {
    // 0x6622840..0x662285b: prologue, zero dest slot0, read src slot0_ptr
    // 0x6622850  movups [rcx],xmm0          -> zero dest slot0_ptr and slot0_ref
    // 0x6622853  mov rax,[rdx]              -> rax = src->slot0_ptr
    // 0x6622856  test rax,rax
    // 0x6622859  je short 0x662285F
    // 0x662285b  movzx eax,word ptr [rax+0x10]  -> read flags (unused)
    // 0x662285f  mov rax,[rdi+8]            -> rax = src->slot0_ref
    // ... reference counting on src->slot0_ref

    // Slot 0 (offset 0x00 / 0x08)
    process_slot(&dest->slot0_ptr, &dest->slot0_ref, src->slot0_ptr, src->slot0_ref);

    // Slot 1 (offset 0x10 / 0x18)
    process_slot(&dest->slot1_ptr, &dest->slot1_ref, src->slot1_ptr, src->slot1_ref);

    // Slot 2 (offset 0x20 / 0x28)
    process_slot(&dest->slot2_ptr, &dest->slot2_ref, src->slot2_ptr, src->slot2_ref);

    // Slot 3 (offset 0x30 / 0x38)
    process_slot(&dest->slot3_ptr, &dest->slot3_ref, src->slot3_ptr, src->slot3_ref);

    // Slot 4 (offset 0x40 / 0x48)
    process_slot(&dest->slot4_ptr, &dest->slot4_ref, src->slot4_ptr, src->slot4_ref);

    // 0x6622a56  mov rax,rsi  -> return dest
    // 0x6622a59  add rsp,0x20
    // 0x6622a5d  pop rbx
    // 0x6622a5e  pop rdi
    // 0x6622a5f  pop rsi
    // 0x6622a60  ret
    return dest;
}

} // namespace native::helpers

// Layout assertions for liftcheck (mirror header static_asserts in source)
static_assert(offsetof(native::helpers::sub_6622840_dst, slot0_ptr) == 0x00, "dst slot0_ptr offset");
static_assert(offsetof(native::helpers::sub_6622840_dst, slot0_ref) == 0x08, "dst slot0_ref offset");
static_assert(offsetof(native::helpers::sub_6622840_dst, slot1_ptr) == 0x10, "dst slot1_ptr offset");
static_assert(offsetof(native::helpers::sub_6622840_dst, slot1_ref) == 0x18, "dst slot1_ref offset");
static_assert(offsetof(native::helpers::sub_6622840_dst, slot2_ptr) == 0x20, "dst slot2_ptr offset");
static_assert(offsetof(native::helpers::sub_6622840_dst, slot2_ref) == 0x28, "dst slot2_ref offset");
static_assert(offsetof(native::helpers::sub_6622840_dst, slot3_ptr) == 0x30, "dst slot3_ptr offset");
static_assert(offsetof(native::helpers::sub_6622840_dst, slot3_ref) == 0x38, "dst slot3_ref offset");
static_assert(offsetof(native::helpers::sub_6622840_dst, slot4_ptr) == 0x40, "dst slot4_ptr offset");
static_assert(offsetof(native::helpers::sub_6622840_dst, slot4_ref) == 0x48, "dst slot4_ref offset");
static_assert(sizeof(native::helpers::sub_6622840_dst) >= 0x50, "dst sizeof lower bound");

static_assert(offsetof(native::helpers::sub_6622840_src, slot0_ptr) == 0x00, "src slot0_ptr offset");
static_assert(offsetof(native::helpers::sub_6622840_src, slot0_ref) == 0x08, "src slot0_ref offset");
static_assert(offsetof(native::helpers::sub_6622840_src, slot1_ptr) == 0x10, "src slot1_ptr offset");
static_assert(offsetof(native::helpers::sub_6622840_src, slot1_ref) == 0x18, "src slot1_ref offset");
static_assert(offsetof(native::helpers::sub_6622840_src, slot2_ptr) == 0x20, "src slot2_ptr offset");
static_assert(offsetof(native::helpers::sub_6622840_src, slot2_ref) == 0x28, "src slot2_ref offset");
static_assert(offsetof(native::helpers::sub_6622840_src, slot3_ptr) == 0x30, "src slot3_ptr offset");
static_assert(offsetof(native::helpers::sub_6622840_src, slot3_ref) == 0x38, "src slot3_ref offset");
static_assert(offsetof(native::helpers::sub_6622840_src, slot4_ptr) == 0x40, "src slot4_ptr offset");
static_assert(offsetof(native::helpers::sub_6622840_src, slot4_ref) == 0x48, "src slot4_ref offset");
static_assert(sizeof(native::helpers::sub_6622840_src) >= 0x50, "src sizeof lower bound");

static_assert(offsetof(native::helpers::RefCountedObject, vtable) == 0x00, "RefCountedObject vtable offset");
static_assert(offsetof(native::helpers::RefCountedObject, strongRefCount) == 0x08, "RefCountedObject strongRefCount offset");
static_assert(offsetof(native::helpers::RefCountedObject, weakRefCount) == 0x0C, "RefCountedObject weakRefCount offset");
static_assert(offsetof(native::helpers::RefCountedObject, flags) == 0x10, "RefCountedObject flags offset");
static_assert(sizeof(native::helpers::RefCountedObject) >= 0x12, "RefCountedObject sizeof lower bound");