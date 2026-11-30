// LIFT 0xe838560 size 0x8fb 1.26.62.01 
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e838560.h"

namespace native::d3d12 {

namespace {

// Boundary callees (not in lift set) - use native::Boundary wrappers
static native::Boundary<void, void*> g_sub_6b35400{"sub_6b35400"};
static native::Boundary<void, void*> g_sub_9bc830{"sub_9bc830"};

} // namespace

static_assert(sizeof(void*) == 8, "x64");

extern "C" void sub_e838560(E838560Context* ctx) {
    // All local variables declared upfront to avoid goto initialization skipping
    E838560Element* saved_array_base = nullptr;
    void* saved_ref = nullptr;
    E838560Element* elem_ptr = nullptr;
    std::uint64_t cap_mask = 0;
    std::uint64_t idx_mask = 0;
    std::uint64_t ptr40_val = 0;
    std::uint64_t val48 = 0;
    std::uint64_t val50 = 0;
    std::uint64_t val58 = 0;
    std::uint64_t val60 = 0;
    std::uint64_t val68 = 0;
    std::uint64_t val70 = 0;
    std::uint64_t val88 = 0;
    void* vtable_obj = nullptr;
    void* begin_ptr = nullptr;
    void* ref_obj = nullptr;
    std::uint64_t counter = 0;
    void** array_ptr = nullptr;
    std::uint64_t tmp = 0;
    std::uint64_t diff = 0;
    std::uint64_t next_counter = 0;
    void* allocator_obj = nullptr;
    void* allocator_vtable = nullptr;
    void* alloc_fn = nullptr;
    std::uint64_t r8 = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = _mm_setzero_ps();
    
    // Stack slots at rbp offsets (rbp = rsp+0x50 after prologue)
    // rbp-0x30: xmm save area / element template
    // rbp-0x20: element field00/field08
    // rbp-0x18: element field10 (low)
    // rbp-0x10: zero
    // rbp-0x08: val88
    
    __m128 stack_xmm0 = _mm_setzero_ps();
    __m128 stack_xmm1 = _mm_setzero_ps();
    E838560Element stack_elem = {};
    std::uint64_t stack_zero = 0;
    std::uint64_t stack_val88 = 0;

    // 0xe838560..0xe8385bc
    val88 = ctx->val88;
    if (ctx->ptr40 == nullptr) {
        goto loc_e838ce9; // 0xe838ce9
    }
    begin_ptr = ctx->begin;
    ref_obj = ctx->refObj;
    val48 = ctx->val48;
    if (val48 == 0) {
        goto loc_e83860b; // 0xe83860b
    }
    val60 = ctx->val60;
    val70 = ctx->val70;
    cap_mask = ctx->capacityMask;
    if (val70 <= cap_mask) {
        goto loc_e838639; // 0xe838639
    }
    if (val70 != cap_mask) {
        goto loc_e8385c2; // 0xe8385c2
    }
    val50 = ctx->val50;
    val58 = ctx->val58;
    tmp = val50 - val58;
    tmp += val48;
    if (tmp != 0) {
        goto loc_e83878f; // 0xe83878f
    }

loc_e8385c2: // 0xe8385c2..0xe838606
    val50 = ctx->val50;
    if (val50 == 0) {
        goto loc_e838a7e; // 0xe838a7e
    }
    val58 = ctx->val58;
    tmp = val50 - val58;
    tmp += val48;
    // lock add [ctx+0x78], tmp
    InterlockedAdd64(reinterpret_cast<volatile long long*>(&ctx->val78), static_cast<long long>(tmp));
    val88 = ctx->val88;
    // movups xmm0, [ctx+0x48] - val48 is 64-bit but xmm is 128-bit, so it reads val48 and val50
    stack_xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(&ctx->val48));
    stack_xmm1 = _mm_setzero_ps();
    stack_elem = {};
    ref_obj = ctx->refObj;
    if (ref_obj == nullptr) {
        goto loc_e8389b8; // 0xe8389b8
    }
    InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ref_obj) + 8));
    saved_ref = ctx->refObj;
    goto loc_e8389ba; // 0xe8389ba

loc_e83860b: // 0xe83860b..0xe838637
    saved_array_base = reinterpret_cast<E838560Element*>(ctx->begin);
    val88 = ctx->val88;
    ptr40_val = reinterpret_cast<std::uintptr_t>(ctx->ptr40);
    val48 = ctx->val48;
    stack_xmm0 = _mm_setzero_ps();
    stack_xmm1 = _mm_setzero_ps();
    ref_obj = ctx->refObj;
    if (ref_obj == nullptr) {
        goto loc_e8386ac; // 0xe8386ac
    }
    InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ref_obj) + 8));
    saved_ref = ctx->refObj;
    goto loc_e8386af; // 0xe8386af

loc_e838639: // 0xe838639..0xe83867b
    if (val70 != cap_mask) {
        goto loc_e838680; // 0xe838680
    }
    val58 = ctx->val58;
    if (val58 == val48) {
        goto loc_e838ce3; // 0xe838ce3
    }
    val88 = ctx->val88;
    cap_mask = ctx->capacityMask;
    val48 = ctx->val48;
    diff = cap_mask - val48;
    stack_xmm0 = _mm_setzero_ps();
    stack_xmm1 = _mm_setzero_ps();
    ref_obj = ctx->refObj;
    if (ref_obj == nullptr) {
        goto loc_e838bdf; // 0xe838bdf
    }
    InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ref_obj) + 8));
    elem_ptr = reinterpret_cast<E838560Element*>(ctx->refObj);
    goto loc_e838be1; // 0xe838be1

loc_e838680: // 0xe838680..0xe8386a7
    val88 = ctx->val88;
    stack_xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(&ctx->val48));
    stack_xmm1 = _mm_setzero_ps();
    stack_elem = {};
    ref_obj = ctx->refObj;
    if (ref_obj == nullptr) {
        goto loc_e8387c0; // 0xe8387c0
    }
    InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ref_obj) + 8));
    saved_ref = ctx->refObj;
    goto loc_e8387c3; // 0xe8387c3

loc_e8386ac: // 0xe8386ac..0xe8386ac
    saved_ref = nullptr;

loc_e8386af: // 0xe8386af..0xe8386ed
    begin_ptr = ctx->begin;
    stack_elem.field00 = begin_ptr;
    stack_elem.field08 = saved_ref;
    stack_elem.field10 = stack_xmm0;
    stack_elem.field20 = stack_xmm1;
    stack_zero = 0;
    stack_val88 = val88;
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;
    next_counter = counter + 1;
    if (cap_mask > next_counter) {
        goto loc_e8386f1; // 0xe8386f1
    }
    vtable_obj = ctx->vtableObj;
    g_sub_6b35400(vtable_obj);
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;

loc_e8386f1: // 0xe8386f1..0xe838732
    --cap_mask;
    idx_mask = ctx->indexMask;
    idx_mask &= cap_mask;
    ctx->indexMask = idx_mask;
    idx_mask += counter;
    cap_mask &= idx_mask;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);
    if (elem_ptr != nullptr) {
        goto loc_e838752; // 0xe838752
    }
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
    alloc_fn = *reinterpret_cast<void**>(static_cast<char*>(allocator_vtable) + 8);
    // call qword ptr [0xF99FFA0] (CFG guard): target is RAX = [vtable+0x8], rcx = allocator, edx = 0x30
    elem_ptr = reinterpret_cast<E838560Element * (*)(void*, std::uint32_t)>(alloc_fn)(allocator_obj, 0x30u);
    if (elem_ptr == nullptr) {
        goto loc_e838deb; // 0xe838deb
    }

loc_e838738: // 0xe838738..0xe83874e (merge point after alloc)
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    array_ptr[cap_mask] = elem_ptr;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    cap_mask = ctx->capacityMask;
    --cap_mask;
    cap_mask &= idx_mask;
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);

loc_e838752: // 0xe838752..0xe83878a
    // Write element from stack template
    elem_ptr->field00 = stack_elem.field00;
    elem_ptr->field08 = stack_elem.field08;
    stack_xmm0 = _mm_setzero_ps();
    stack_xmm1 = _mm_setzero_ps();
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field10));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field20));
    elem_ptr->field10 = xmm1;
    elem_ptr->field20 = xmm0;
    ++ctx->counter;
    val60 = ctx->val60;
    val70 = ctx->val70;
    tmp = val70 - val60;
    tmp += val60;
    ctx->val48 = reinterpret_cast<std::uintptr_t>(saved_array_base);
    ctx->val58 = reinterpret_cast<std::uintptr_t>(saved_array_base);
    ctx->val50 = tmp;
    tmp += ctx->val48;
    ctx->val60 = tmp;
    tmp = val70;
    ctx->val70 = tmp;
    goto loc_e838ccb; // 0xe838ccb

loc_e83878f: // 0xe83878f..0xe8387bb
    val88 = ctx->val88;
    ptr40_val = reinterpret_cast<std::uintptr_t>(ctx->ptr40);
    val48 = ctx->val48;
    stack_xmm0 = _mm_setzero_ps();
    stack_xmm1 = _mm_setzero_ps();
    ref_obj = ctx->refObj;
    if (ref_obj == nullptr) {
        goto loc_e838cfa; // 0xe838cfa
    }
    InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ref_obj) + 8));
    elem_ptr = reinterpret_cast<E838560Element*>(ctx->refObj);
    goto loc_e838cfc; // 0xe838cfc

loc_e8387c0: // 0xe8387c0..0xe8387c0
    saved_ref = nullptr;

loc_e8387c3: // 0xe8387c3..0xe838800
    vtable_obj = ctx->vtableObj;
    begin_ptr = ctx->begin;
    stack_elem.field00 = begin_ptr;
    stack_elem.field08 = saved_ref;
    stack_elem.field10 = stack_xmm0;
    stack_elem.field20 = stack_xmm1;
    stack_zero = 0;
    stack_val88 = val88;
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;
    next_counter = counter + 1;
    if (cap_mask > next_counter) {
        goto loc_e838804; // 0xe838804
    }
    g_sub_6b35400(vtable_obj);
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;

loc_e838804: // 0xe838804..0xe838845
    --cap_mask;
    idx_mask = ctx->indexMask;
    idx_mask &= cap_mask;
    ctx->indexMask = idx_mask;
    idx_mask += counter;
    cap_mask &= idx_mask;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);
    if (elem_ptr != nullptr) {
        goto loc_e838865; // 0xe838865
    }
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
    alloc_fn = *reinterpret_cast<void**>(static_cast<char*>(allocator_vtable) + 8);
    // call qword ptr [0xF99FFA0] (CFG guard): target is RAX = [vtable+0x8], rcx = allocator, edx = 0x30
    elem_ptr = reinterpret_cast<E838560Element * (*)(void*, std::uint32_t)>(alloc_fn)(allocator_obj, 0x30u);
    if (elem_ptr == nullptr) {
        goto loc_e838dfb; // 0xe838dfb
    }

loc_e83884b: // 0xe83884b..0xe838861 (merge after alloc)
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    array_ptr[cap_mask] = elem_ptr;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    cap_mask = ctx->capacityMask;
    --cap_mask;
    cap_mask &= idx_mask;
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);

loc_e838865: // 0xe838865..0xe8388b2
    elem_ptr->field00 = stack_elem.field00;
    elem_ptr->field08 = stack_elem.field08;
    stack_xmm0 = _mm_setzero_ps();
    stack_xmm1 = _mm_setzero_ps();
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field10));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field20));
    elem_ptr->field20 = xmm1;
    elem_ptr->field10 = xmm0;
    ++ctx->counter;
    val88 = ctx->val88;
    val70 = ctx->val70;
    val60 = ctx->val60;
    diff = val70 - val60;
    stack_xmm0 = _mm_setzero_ps();
    ref_obj = ctx->refObj;
    if (ref_obj == nullptr) {
        goto loc_e8388b4; // 0xe8388b4
    }
    InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ref_obj) + 8));
    saved_ref = ctx->refObj;
    goto loc_e8388b7; // 0xe8388b7

loc_e8388b4: // 0xe8388b4..0xe8388b4
    saved_ref = nullptr;

loc_e8388b7: // 0xe8388b7..0xe8388f4
    begin_ptr = ctx->begin;
    stack_elem.field00 = begin_ptr;
    stack_elem.field08 = saved_ref;
    val60 = ctx->val60;
    val70 = ctx->val70;
    stack_elem.field10 = _mm_setzero_ps();
    stack_elem.field20 = _mm_setzero_ps();
    stack_zero = 0;
    stack_val88 = val88;
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;
    next_counter = counter + 1;
    if (cap_mask > next_counter) {
        goto loc_e8388f8; // 0xe8388f8
    }
    vtable_obj = ctx->vtableObj;
    g_sub_6b35400(vtable_obj);
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;

loc_e8388f8: // 0xe8388f8..0xe838939
    --cap_mask;
    idx_mask = ctx->indexMask;
    idx_mask &= cap_mask;
    ctx->indexMask = idx_mask;
    idx_mask += counter;
    cap_mask &= idx_mask;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);
    if (elem_ptr != nullptr) {
        goto loc_e838959; // 0xe838959
    }
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
    alloc_fn = *reinterpret_cast<void**>(static_cast<char*>(allocator_vtable) + 8);
    // call qword ptr [0xF99FFA0] (CFG guard): target is RAX = [vtable+0x8], rcx = allocator, edx = 0x30
    elem_ptr = reinterpret_cast<E838560Element * (*)(void*, std::uint32_t)>(alloc_fn)(allocator_obj, 0x30u);
    if (elem_ptr == nullptr) {
        goto loc_e838e0b; // 0xe838e0b
    }

loc_e83893f: // 0xe83893f..0xe838955 (merge after alloc)
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    array_ptr[cap_mask] = elem_ptr;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    cap_mask = ctx->capacityMask;
    --cap_mask;
    cap_mask &= idx_mask;
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);

loc_e838959: // 0xe838959..0xe8389b3
    elem_ptr->field00 = stack_elem.field00;
    elem_ptr->field08 = stack_elem.field08;
    stack_xmm0 = _mm_setzero_ps();
    stack_xmm1 = _mm_setzero_ps();
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field10));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field20));
    elem_ptr->field20 = xmm1;
    elem_ptr->field10 = xmm0;
    ++ctx->counter;
    val70 = ctx->val70;
    val60 = ctx->val60;
    val68 = ctx->val68;
    diff = val70 - val60;
    val60 = val68 + val60;
    val70 = val68 + val70;
    r8 = val60 - val70;
    r8 += val68;
    ctx->val48 = val70 - val60;
    ctx->val58 = val70 - val60;
    tmp = r8;
    ctx->val50 = tmp;
    tmp += ctx->val48;
    ctx->val60 = tmp;
    tmp = val70;
    ctx->val70 = tmp;
    goto loc_e838cdb; // 0xe838cdb

loc_e8389b8: // 0xe8389b8..0xe8389b8
    saved_ref = nullptr;

loc_e8389ba: // 0xe8389ba..0xe8389f4
    begin_ptr = ctx->begin;
    stack_elem.field00 = begin_ptr;
    stack_elem.field08 = saved_ref;
    stack_elem.field10 = stack_xmm0;
    stack_elem.field20 = stack_xmm1;
    stack_zero = 0;
    stack_val88 = val88;
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;
    next_counter = counter + 1;
    if (cap_mask > next_counter) {
        goto loc_e8389f8; // 0xe8389f8
    }
    vtable_obj = ctx->vtableObj;
    g_sub_6b35400(vtable_obj);
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;

loc_e8389f8: // 0xe8389f8..0xe838a39
    --cap_mask;
    idx_mask = ctx->indexMask;
    idx_mask &= cap_mask;
    ctx->indexMask = idx_mask;
    idx_mask += counter;
    cap_mask &= idx_mask;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);
    if (elem_ptr != nullptr) {
        goto loc_e838a59; // 0xe838a59
    }
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
    alloc_fn = *reinterpret_cast<void**>(static_cast<char*>(allocator_vtable) + 8);
    // call qword ptr [0xF99FFA0] (CFG guard): target is RAX = [vtable+0x8], rcx = allocator, edx = 0x30
    elem_ptr = reinterpret_cast<E838560Element * (*)(void*, std::uint32_t)>(alloc_fn)(allocator_obj, 0x30u);
    if (elem_ptr == nullptr) {
        goto loc_e838e1b; // 0xe838e1b
    }

loc_e838a3f: // 0xe838a3f..0xe838a55 (merge after alloc)
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    array_ptr[cap_mask] = elem_ptr;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    cap_mask = ctx->capacityMask;
    --cap_mask;
    cap_mask &= idx_mask;
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);

loc_e838a59: // 0xe838a59..0xe838a7a
    elem_ptr->field00 = stack_elem.field00;
    elem_ptr->field08 = stack_elem.field08;
    stack_xmm0 = _mm_setzero_ps();
    stack_xmm1 = _mm_setzero_ps();
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field10));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field20));
    elem_ptr->field20 = xmm1;
    elem_ptr->field10 = xmm0;
    ++ctx->counter;

loc_e838a7e: // 0xe838a7e..0xe838a86
    val70 = ctx->val70;
    val60 = ctx->val60;
    if (val70 == val60) {
        goto loc_e838b87; // 0xe838b87
    }
    val88 = ctx->val88;
    val70 = ctx->val70;
    diff = val70 - val60;
    stack_xmm0 = _mm_setzero_ps();
    ref_obj = ctx->refObj;
    if (ref_obj == nullptr) {
        goto loc_e838ab5; // 0xe838ab5
    }
    InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(ref_obj) + 8));
    elem_ptr = reinterpret_cast<E838560Element*>(ctx->refObj);
    goto loc_e838ab7; // 0xe838ab7

loc_e838ab5: // 0xe838ab5..0xe838ab5
    elem_ptr = nullptr;

loc_e838ab7: // 0xe838ab7..0xe838af9
    begin_ptr = ctx->begin;
    stack_elem.field00 = begin_ptr;
    stack_elem.field08 = elem_ptr;
    stack_elem.field10 = _mm_setzero_ps();
    stack_elem.field20 = _mm_setzero_ps();
    stack_zero = 0;
    stack_val88 = val88;
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;
    next_counter = counter + 1;
    if (cap_mask > next_counter) {
        goto loc_e838afd; // 0xe838afd
    }
    vtable_obj = ctx->vtableObj;
    g_sub_6b35400(vtable_obj);
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;

loc_e838afd: // 0xe838afd..0xe838b3e
    --cap_mask;
    idx_mask = ctx->indexMask;
    idx_mask &= cap_mask;
    ctx->indexMask = idx_mask;
    idx_mask += counter;
    cap_mask &= idx_mask;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);
    if (elem_ptr != nullptr) {
        goto loc_e838b5e; // 0xe838b5e
    }
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
    alloc_fn = *reinterpret_cast<void**>(static_cast<char*>(allocator_vtable) + 8);
    // call qword ptr [0xF99FFA0] (CFG guard): target is RAX = [vtable+0x8], rcx = allocator, edx = 0x30
    elem_ptr = reinterpret_cast<E838560Element * (*)(void*, std::uint32_t)>(alloc_fn)(allocator_obj, 0x30u);
    if (elem_ptr == nullptr) {
        goto loc_e838e2b; // 0xe838e2b
    }

loc_e838b44: // 0xe838b44..0xe838b5a (merge after alloc)
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    array_ptr[cap_mask] = elem_ptr;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    cap_mask = ctx->capacityMask;
    --cap_mask;
    cap_mask &= idx_mask;
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);

loc_e838b5e: // 0xe838b5e..0xe838b83
    elem_ptr->field00 = stack_elem.field00;
    elem_ptr->field08 = stack_elem.field08;
    stack_xmm0 = _mm_setzero_ps();
    stack_xmm1 = _mm_setzero_ps();
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field10));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field20));
    elem_ptr->field20 = xmm1;
    elem_ptr->field10 = xmm0;
    ++ctx->counter;
    val60 = ctx->val60;
    val68 = ctx->val68;
    val70 = ctx->val70;
    val88 = ctx->val88;
    val60 = val68 + val60;
    val70 = val68 + val70;
    val68 = val60 - val70;
    val68 += val68;
    ctx->val48 = val70 - val60;
    ctx->val58 = val70 - val60;
    tmp = val68;
    ctx->val50 = tmp;
    tmp += ctx->val48;
    ctx->val60 = tmp;
    tmp = val70;
    ctx->val70 = tmp;
    goto loc_e838ccb; // 0xe838ccb

loc_e838b87: // 0xe838b87..0xe838bb4
    val60 = ctx->val60;
    val68 = ctx->val68;
    val70 = ctx->val70;
    val48 = ctx->val48;
    val60 = val68 - val70;
    val60 += val48;
    val70 = val68 + val60;
    val68 = val68 - val48;
    ctx->val48 = val68;
    val68 = ctx->val58;
    ctx->val58 = val68;
    val68 += ctx->val48;
    ctx->val60 = val68;
    val68 = val70;
    ctx->val70 = val68;
    goto loc_e838ccb; // 0xe838ccb

loc_e838bb9: // 0xe838bb9..0xe838bda
    val68 = ctx->val68;
    val60 = ctx->val60;
    val70 = ctx->val70;
    val48 = ctx->val48;
    val68 = val68 - val70;
    val68 += val48;
    val70 = val68 + val60;
    val60 = val68 - val48;
    ctx->val48 = val60;
    val60 = ctx->val58;
    ctx->val58 = val60;
    val60 += ctx->val48;
    ctx->val60 = val60;
    val60 = val70;
    ctx->val70 = val60;
    goto loc_e838cdb; // 0xe838cdb

loc_e838bdf: // 0xe838bdf..0xe838bdf
    saved_ref = nullptr;

loc_e838be1: // 0xe838be1..0xe838c1f
    begin_ptr = ctx->begin;
    stack_elem.field00 = begin_ptr;
    stack_elem.field08 = saved_ref;
    val58 = ctx->val58;
    val48 = ctx->val48;
    stack_elem.field10 = _mm_setzero_ps();
    stack_elem.field20 = _mm_setzero_ps();
    stack_zero = 0;
    stack_val88 = val88;
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;
    next_counter = counter + 1;
    if (cap_mask > next_counter) {
        goto loc_e838c23; // 0xe838c23
    }
    vtable_obj = ctx->vtableObj;
    g_sub_6b35400(vtable_obj);
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;

loc_e838c23: // 0xe838c23..0xe838c64
    --cap_mask;
    idx_mask = ctx->indexMask;
    idx_mask &= cap_mask;
    ctx->indexMask = idx_mask;
    idx_mask += counter;
    cap_mask &= idx_mask;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);
    if (elem_ptr != nullptr) {
        goto loc_e838c84; // 0xe838c84
    }
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
    alloc_fn = *reinterpret_cast<void**>(static_cast<char*>(allocator_vtable) + 8);
    // call qword ptr [0xF99FFA0] (CFG guard): target is RAX = [vtable+0x8], rcx = allocator, edx = 0x30
    elem_ptr = reinterpret_cast<E838560Element * (*)(void*, std::uint32_t)>(alloc_fn)(allocator_obj, 0x30u);
    if (elem_ptr == nullptr) {
        goto loc_e838e3b; // 0xe838e3b
    }

loc_e838c6a: // 0xe838c6a..0xe838c80 (merge after alloc)
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    array_ptr[cap_mask] = elem_ptr;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    cap_mask = ctx->capacityMask;
    --cap_mask;
    cap_mask &= idx_mask;
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);

loc_e838c84: // 0xe838c84..0xe838cc7
    elem_ptr->field00 = stack_elem.field00;
    elem_ptr->field08 = stack_elem.field08;
    stack_xmm0 = _mm_setzero_ps();
    stack_xmm1 = _mm_setzero_ps();
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field10));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field20));
    elem_ptr->field20 = xmm1;
    elem_ptr->field10 = xmm0;
    ++ctx->counter;
    val48 = ctx->val48;
    val58 = ctx->val58;
    diff = val58 - val48;
    val48 = ctx->val68;
    val48 += val60;
    val60 = val58;
    val58 = val60 - val48;
    ctx->val48 = val58;
    ctx->val50 = val60;
    val60 += ctx->val48;
    ctx->val60 = val60;
    val60 = val58;
    ctx->val70 = val60;

loc_e838ccb: // 0xe838ccb..0xe838cd7
    ctx->val50 = val60;
    val60 += ctx->val48;
    ctx->val60 = val60;
    val60 = ctx->val70;
    ctx->val70 = val60;

loc_e838cdb: // 0xe838cdb..0xe838cdb
    ctx->val68 = 0;

loc_e838ce3: // 0xe838ce3..0xe838ce5 (merge to exit)
    // xor eax, eax
    // fall through to exit

loc_e838ce9: // 0xe838ce9..0xe838cf9 (exit)
    // xchg [ctx+0x40], rax (eax=0)
    ctx->ptr40 = nullptr;
    // epilogue: add rsp,0x58; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp; ret
    return;

loc_e838cfa: // 0xe838cfa..0xe838cfa
    saved_ref = nullptr;

loc_e838cfc: // 0xe838cfc..0xe838d3a
    begin_ptr = ctx->begin;
    stack_elem.field00 = begin_ptr;
    stack_elem.field08 = saved_ref;
    val60 = ctx->val60;
    val70 = ctx->val70;
    stack_elem.field10 = _mm_setzero_ps();
    stack_elem.field20 = _mm_setzero_ps();
    stack_zero = 0;
    stack_val88 = val88;
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;
    next_counter = counter + 1;
    if (cap_mask > next_counter) {
        goto loc_e838d3e; // 0xe838d3e
    }
    vtable_obj = ctx->vtableObj;
    g_sub_6b35400(vtable_obj);
    cap_mask = ctx->capacityMask;
    counter = ctx->counter;

loc_e838d3e: // 0xe838d3e..0xe838d7f
    --cap_mask;
    idx_mask = ctx->indexMask;
    idx_mask &= cap_mask;
    ctx->indexMask = idx_mask;
    idx_mask += counter;
    cap_mask &= idx_mask;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);
    if (elem_ptr != nullptr) {
        goto loc_e838d9f; // 0xe838d9f
    }
    allocator_obj = native::gameData<void*>(0x1233E1A8);
    allocator_vtable = *reinterpret_cast<void**>(allocator_obj);
    alloc_fn = *reinterpret_cast<void**>(static_cast<char*>(allocator_vtable) + 8);
    // call qword ptr [0xF99FFA0] (CFG guard): target is RAX = [vtable+0x8], rcx = allocator, edx = 0x30
    elem_ptr = reinterpret_cast<E838560Element * (*)(void*, std::uint32_t)>(alloc_fn)(allocator_obj, 0x30u);
    if (elem_ptr == nullptr) {
        goto loc_e838e4b; // 0xe838e4b
    }

loc_e838d85: // 0xe838d85..0xe838d9b (merge after alloc)
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    array_ptr[cap_mask] = elem_ptr;
    array_ptr = reinterpret_cast<void**>(ctx->arrayPtr);
    cap_mask = ctx->capacityMask;
    --cap_mask;
    cap_mask &= idx_mask;
    elem_ptr = reinterpret_cast<E838560Element*>(array_ptr[cap_mask]);

loc_e838d9f: // 0xe838d9f..0xe838de6
    elem_ptr->field00 = stack_elem.field00;
    elem_ptr->field08 = stack_elem.field08;
    stack_xmm0 = _mm_setzero_ps();
    stack_xmm1 = _mm_setzero_ps();
    xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field10));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(&stack_elem.field20));
    elem_ptr->field20 = xmm1;
    elem_ptr->field10 = xmm0;
    ++ctx->counter;

loc_e838deb: // 0xe838deb..0xe838df6
    g_sub_9bc830(ctx->vtableObj); // call 0x9BC830 with rcx = vtableObj

loc_e838dfb: // 0xe838dfb..0xe838e06
    g_sub_9bc830(ctx->vtableObj);

loc_e838e0b: // 0xe838e0b..0xe838e16
    g_sub_9bc830(ctx->vtableObj);

loc_e838e1b: // 0xe838e1b..0xe838e26
    g_sub_9bc830(ctx->vtableObj);

loc_e838e2b: // 0xe838e2b..0xe838e36
    g_sub_9bc830(ctx->vtableObj);

loc_e838e3b: // 0xe838e3b..0xe838e46
    g_sub_9bc830(ctx->vtableObj);

loc_e838e4b: // 0xe838e4b..0xe838e56
    g_sub_9bc830(ctx->vtableObj);
}



// Verbatim log of every call instruction in [0xe838560, 0xe838e5b) (rdis dis output, two spaces after address):
#if 0
0xe8386e3  call 0x6B35400                                ; -> sub_6b35400
0xe838725  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8387f6  call 0x6B35400                                ; -> sub_6b35400
0xe838838  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8388ea  call 0x6B35400                                ; -> sub_6b35400
0xe83892c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8389ea  call 0x6B35400                                ; -> sub_6b35400
0xe838a2c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe838aef  call 0x6B35400                                ; -> sub_6b35400
0xe838b31  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe838c15  call 0x6B35400                                ; -> sub_6b35400
0xe838c57  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe838d30  call 0x6B35400                                ; -> sub_6b35400
0xe838d72  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe838df0  call 0x9BC830                                 ; -> sub_9bc830
0xe838e00  call 0x9BC830                                 ; -> sub_9bc830
0xe838e10  call 0x9BC830                                 ; -> sub_9bc830
0xe838e20  call 0x9BC830                                 ; -> sub_9bc830
0xe838e30  call 0x9BC830                                 ; -> sub_9bc830
0xe838e40  call 0x9BC830                                 ; -> sub_9bc830
0xe838e50  call 0x9BC830                                 ; -> sub_9bc830
#endif

// Calls out of lifted code:
//   sub_6b35400 (0x6b35400, boundary) - call 0x6B35400                                ; -> sub_6b35400
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_6b35400 (0x6b35400, boundary) - call 0x6B35400                                ; -> sub_6b35400
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_6b35400 (0x6b35400, boundary) - call 0x6B35400                                ; -> sub_6b35400
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_6b35400 (0x6b35400, boundary) - call 0x6B35400                                ; -> sub_6b35400
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_6b35400 (0x6b35400, boundary) - call 0x6B35400                                ; -> sub_6b35400
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_6b35400 (0x6b35400, boundary) - call 0x6B35400                                ; -> sub_6b35400
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_6b35400 (0x6b35400, boundary) - call 0x6B35400                                ; -> sub_6b35400
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   sub_9bc830 (0x9bc830, boundary) - call 0x9BC830                                 ; -> sub_9bc830
//   Every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_e838560, "sub_e838560", 0xe838560, sub_e838560, nullptr);

} // namespace native::d3d12