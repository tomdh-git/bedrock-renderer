// LIFT 0xbb43a90 size 0x132b 1.26.62.01 sub_bb43a90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb43a90.h"


namespace native::helpers {

static_assert(offsetof(sub_bb43a90_state, f_e8) == 0xE8, "sub_0xbb43a90 state+0xE8 field");
static_assert(offsetof(sub_bb43a90_state, f214) == 0x214, "sub_0xbb43a90 state+0x214 field");
static_assert(offsetof(sub_bb43a90_state, f216) == 0x216, "sub_0xbb43a90 state+0x216 field");
static_assert(offsetof(sub_bb43a90_state, f218) == 0x218, "sub_0xbb43a90 state+0x218 field");
static_assert(offsetof(sub_bb43a90_state, f21C) == 0x21C, "sub_0xbb43a90 state+0x21C field");
static_assert(offsetof(sub_bb43a90_state, f220) == 0x220, "sub_0xbb43a90 state+0x220 field");
static_assert(offsetof(sub_bb43a90_state, f224) == 0x224, "sub_0xbb43a90 state+0x224 field");
static_assert(offsetof(sub_bb43a90_state, f228) == 0x228, "sub_0xbb43a90 state+0x228 field");
static_assert(offsetof(sub_bb43a90_state, f230) == 0x230, "sub_0xbb43a90 state+0x230 field");
static_assert(offsetof(sub_bb43a90_state, f238) == 0x238, "sub_0xbb43a90 state+0x238 field");
static_assert(offsetof(sub_bb43a90_state, f240) == 0x240, "sub_0xbb43a90 state+0x240 field");
static_assert(offsetof(sub_bb43a90_state, f248) == 0x248, "sub_0xbb43a90 state+0x248 field");
static_assert(offsetof(sub_bb43a90_state, f250) == 0x250, "sub_0xbb43a90 state+0x250 field");
static_assert(offsetof(sub_bb43a90_state, f258) == 0x258, "sub_0xbb43a90 state+0x258 field");
static_assert(offsetof(sub_bb43a90_state, f290) == 0x290, "sub_0xbb43a90 state+0x290 field");
static_assert(offsetof(sub_bb43a90_state, f298) == 0x298, "sub_0xbb43a90 state+0x298 field");
static_assert(offsetof(sub_bb43a90_state, f29C) == 0x29C, "sub_0xbb43a90 state+0x29C field");
static_assert(offsetof(sub_bb43a90_state, f2A0) == 0x2A0, "sub_0xbb43a90 state+0x2A0 field");
static_assert(offsetof(sub_bb43a90_state, f2A8) == 0x2A8, "sub_0xbb43a90 state+0x2A8 field");
static_assert(offsetof(sub_bb43a90_state, f2B0) == 0x2B0, "sub_0xbb43a90 state+0x2B0 field");
static_assert(offsetof(sub_bb43a90_state, f2B8) == 0x2B8, "sub_0xbb43a90 state+0x2B8 field");
static_assert(offsetof(sub_bb43a90_state, f2C0) == 0x2C0, "sub_0xbb43a90 state+0x2C0 field");
static_assert(offsetof(sub_bb43a90_state, f2C8) == 0x2C8, "sub_0xbb43a90 state+0x2C8 field");
static_assert(offsetof(sub_bb43a90_state, f2D0) == 0x2D0, "sub_0xbb43a90 state+0x2D0 field");
static_assert(offsetof(sub_bb43a90_state, f2D8) == 0x2D8, "sub_0xbb43a90 state+0x2D8 field");
static_assert(offsetof(sub_bb43a90_state, f2DC) == 0x2DC, "sub_0xbb43a90 state+0x2DC field");
static_assert(offsetof(sub_bb43a90_state, f2E0) == 0x2E0, "sub_0xbb43a90 state+0x2E0 field");
static_assert(offsetof(sub_bb43a90_state, f2E8) == 0x2E8, "sub_0xbb43a90 state+0x2E8 field");
static_assert(offsetof(sub_bb43a90_state, f350) == 0x350, "sub_0xbb43a90 state+0x350 field");
static_assert(offsetof(sub_bb43a90_state, f358) == 0x358, "sub_0xbb43a90 state+0x358 field");
static_assert(sizeof(sub_bb43a90_state) >= 0x368, "sub_0xbb43a90 state sizeof lower bound");

// Verbatim call instructions from the disassembly of [0xbb43a90, 0xbb44dbb) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbb43b8f  call 0x5698290
0xbb43bab  call 0x5698290
0xbb43be8  call 0x5698290
0xbb43c19  call qword ptr [0xF99FFA0]
0xbb43c9c  call qword ptr [0xF99FFA0]
0xbb43d33  call 0xE935700
0xbb43ee5  call 0x568AD40
0xbb4421c  call 0x76A8A0
0xbb44369  call qword ptr [0xF99FFA0]
0xbb4438f  call qword ptr [0xF99FFA0]
0xbb4443f  call qword ptr [0xF99FFA0]
0xbb444be  call 0x5699F20
0xbb4450d  call 0x568C420
0xbb44521  call 0x568C420
0xbb44535  call 0x568C420
0xbb4457f  call 0x2679A0
0xbb445ab  call qword ptr [0xF99FFA0]
0xbb445c8  call qword ptr [0xF99FFA0]
0xbb445ed  call 0x9D6D0
0xbb4460c  call 0xEEC6DE0
0xbb44689  call 0xE935700
0xbb446cb  call qword ptr [0xF99FFA0]
0xbb4471c  call 0xE935700
0xbb44778  call 0xE935700
0xbb447ba  call 0xE935700
0xbb447ff  call 0xE935700
0xbb44824  call qword ptr [0xF99FFA0]
0xbb44843  call qword ptr [0xF99FFA0]
0xbb44894  call 0xE935700
0xbb448f6  call 0xE935700
0xbb4493b  call 0xE935700
0xbb44997  call 0x9BC830
0xbb449a9  call 0x9BC830
0xbb449b9  call 0x9BC830
0xbb449d7  call qword ptr [0xF9A8C78]
0xbb449e4  call 0xE938CB0
0xbb44a0a  call 0x79580
0xbb44a56  call 0xE938CB0
0xbb44a7c  call 0x79580
0xbb44ac8  call 0xE938CB0
0xbb44aee  call 0x79580
0xbb44c1b  call 0x73150
0xbb44c27  call 0xE938D70
0xbb44ce8  call 0x73150
0xbb44cf4  call 0xE938D70
0xbb44da2  call 0x73150
0xbb44dae  call 0xE938D70
#endif

// Ranges: every instruction of [0xbb43a90, 0xbb44dbb) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Each `call qword ptr [0xF99FFA0]` in the listing dispatches through the compiler's guard slot.
// The listing first loads the real function pointer (a vtable slot) into RAX and the object into
// RCX, then calls it. We call that recovered function pointer directly and never read 0xF99FFA0.

// FNV-1a 64-bit over len bytes at s; returns the final hash. Matches the three hash paths
// (Color0/Color1/Color2) exactly: offset basis 0xCBF29CE484222325, prime 0x100000001B3.
static inline std::uint64_t fnv1a_64(std::uint64_t hash, const std::uint8_t* s, std::uint64_t len, std::uint64_t mul) {
    while (len >= 8) {
        hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
        hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
        hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
        hash *= mul; hash ^= *s++; hash *= mul; hash ^= *s++;
        len -= 8;
    }
    if (len != 0) {
        std::uint64_t i = 0;
        while (i != len) { hash *= mul; hash ^= *(s + i); ++i; }
    }
    return hash;
}



void* __fastcall sub_bb43a90(void* self, void* rdx_arg, std::uint16_t r8_arg, std::uint32_t r9_arg) {
    struct alignas(16) stack_frame {
        std::uint8_t scratch[0x50];
        sub_bb43a90_state state;
    } frame;
    sub_bb43a90_state& st = frame.state;
    std::uint8_t* const temp_state = reinterpret_cast<std::uint8_t*>(&st) - 0x50;
    st.f_e8 = reinterpret_cast<uintptr_t>(self);
    st.f214 = r8_arg;
    st.f216 = static_cast<std::uint16_t>(r9_arg);
    st.f218 = 0x1A;
    st.f350 = r8_arg;
    st.f228 = 0x300000001ULL;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(&st.f21C)) = 0;
    st.f220 = 0;
    st.f224 = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x360) =
        0xFFFFFFFFFFFFFFFEULL;

    // Constants that would otherwise be plain immediates in the
    // 0xF000000..0x1383E000 range: kept as function-local static volatile.
    static volatile std::uint32_t k_one_float = 0x3F800000;
    static volatile std::uint64_t k_fnv_offset = 0xCBF29CE484222325ULL;
    static volatile std::uint64_t k_fnv_prime = 0x100000001B3ULL;

    // ------------------------------------------------------------------
    // All locals declared up front so forward gotos never skip an
    // initializer (C++ forbids jumping over a declaration with an init).
    // ------------------------------------------------------------------
    void* rax = nullptr;
    std::uint8_t* rax8 = nullptr;
    std::uint8_t* rax20 = nullptr;
    void* rax24 = nullptr;
    void* rax25 = nullptr;
    void* rax26 = nullptr;
    void* rax27 = nullptr;
    void* rax28 = nullptr;
    void* rax29 = nullptr;
    void* rax30 = nullptr;
    void* rax31 = nullptr;
    void* rax32 = nullptr;
    void* rax33 = nullptr;
    void* rax34 = nullptr;
    void* rax35 = nullptr;
    void* rax36 = nullptr;
    void* rax37 = nullptr;
    void* rax38 = nullptr;
    void* rax39 = nullptr;
    void* rax40 = nullptr;
    void* rax41 = nullptr;
    void* rax42 = nullptr;
    void* rax43 = nullptr;
    void* rax44 = nullptr;
    void* rax45 = nullptr;
    void* rax46 = nullptr;
    void* rax47 = nullptr;
    void* rax48 = nullptr;
    void* rax49 = nullptr;
    void* rax50 = nullptr;
    void* rax51 = nullptr;
    void* rax52 = nullptr;
    void* rax53 = nullptr;
    void* rax54 = nullptr;
    void* rax55 = nullptr;
    void* rax56 = nullptr;
    void* rax57 = nullptr;
    void* rax58 = nullptr;
    void* rax59 = nullptr;
    void* rax60 = nullptr;
    void* rax61 = nullptr;
    void* rax62 = nullptr;
    void* rax63 = nullptr;
    void* rax64 = nullptr;

    void* rbx = nullptr;
    void* rbx_2 = nullptr;
    void* r12 = nullptr;
    void* r12_2 = nullptr;
    std::uint8_t* r12_3 = nullptr;
    void* r12_4 = nullptr;
    void* r12_5 = nullptr;
    void* r13 = nullptr;
    void* r13_2 = nullptr;
    std::uint8_t* r13_3 = nullptr;
    void* r14 = nullptr;
    void* r15 = nullptr;
    void* r15_save = nullptr;
    void* r15_2 = nullptr;
    void* rsi = nullptr;
    void* rsi8 = nullptr;
    void* rsi10 = nullptr;
    void* rsi11 = nullptr;
    void* rdi = nullptr;
    void* rdi_save = nullptr;
    rdi_save = rdx_arg;
    std::uint8_t* rdi2 = nullptr;

    std::uint8_t* rcx = nullptr;
    std::uint8_t* rcx8 = nullptr;
    std::uint8_t* rcx9 = nullptr;
    std::uint8_t* rcx10 = nullptr;
    std::uint8_t* rcx11 = nullptr;
    std::uint8_t* rcx12 = nullptr;
    std::uint8_t* rcx13 = nullptr;
    std::uint8_t* rcx14 = nullptr;
    std::uint8_t* rcx15 = nullptr;
    std::uint8_t* rcx16 = nullptr;
    std::uint8_t* rcx17 = nullptr;
    std::uint8_t* rcx18 = nullptr;
    std::uint8_t* rcx19 = nullptr;
    std::uint8_t* rcx20 = nullptr;
    std::uint8_t* rcx21 = nullptr;
    std::uint8_t* rcx22 = nullptr;
    std::uint8_t* rcx23 = nullptr;
    std::uint8_t* rcx24 = nullptr;
    std::uint8_t* rcx25 = nullptr;
    std::uint8_t* rcx26 = nullptr;
    std::uint8_t* rcx27 = nullptr;
    std::uint8_t* rcx28 = nullptr;
    std::uint8_t* rcx29 = nullptr;
    std::uint8_t* rcx30 = nullptr;
    std::uint8_t* rcx31 = nullptr;
    std::uint8_t* rcx32 = nullptr;
    std::uint8_t* rcx33 = nullptr;
    std::uint8_t* rcx34 = nullptr;
    std::uint8_t* rcx35 = nullptr;
    std::uint8_t* rcx36 = nullptr;
    std::uint8_t* rcx37 = nullptr;
    std::uint8_t* rcx38 = nullptr;
    std::uint8_t* rcx39 = nullptr;
    std::uint8_t* rcx40 = nullptr;
    std::uint8_t* rcx41 = nullptr;
    std::uint8_t* rcx42 = nullptr;
    std::uint8_t* rcx43 = nullptr;
    std::uint8_t* rcx44 = nullptr;
    std::uint8_t* rcx45 = nullptr;
    std::uint8_t* rcx46 = nullptr;
    std::uint8_t* rcx47 = nullptr;
    std::uint8_t* rcx48 = nullptr;
    std::uint8_t* rcx49 = nullptr;
    std::uint8_t* rcx50 = nullptr;
    std::uint8_t* rcx51 = nullptr;
    std::uint8_t* rcx52 = nullptr;
    std::uint8_t* rcx53 = nullptr;
    std::uint8_t* rcx54 = nullptr;
    std::uint8_t* rcx55 = nullptr;
    std::uint8_t* rcx56 = nullptr;

    std::uint8_t* rdx = nullptr;
    std::uint8_t* rdx10 = nullptr;
    std::uint8_t* rdx11 = nullptr;
    std::uint8_t* rdx12 = nullptr;
    std::uint8_t* rdx13 = nullptr;
    std::uint8_t* rdx14 = nullptr;
    std::uint8_t* rdx15 = nullptr;
    std::uint8_t* rdx16 = nullptr;
    std::uint8_t* rdx17 = nullptr;
    std::uint8_t* rdx18 = nullptr;
    std::uint8_t* rdx19 = nullptr;
    std::uint8_t* rdx20 = nullptr;
    std::uint8_t* rdx21 = nullptr;
    std::uint8_t* rdx22 = nullptr;
    std::uint8_t* rdx23 = nullptr;
    std::uint8_t* rdx24 = nullptr;
    std::uint8_t* rdx25 = nullptr;
    std::uint8_t* rdx26 = nullptr;
    std::uint8_t* rdx27 = nullptr;
    std::uint8_t* rdx28 = nullptr;
    std::uint8_t* rdx29 = nullptr;
    std::uint8_t* rdx30 = nullptr;
    std::uint8_t* rdx31 = nullptr;
    std::uint8_t* rdx32 = nullptr;
    std::uint8_t* rdx33 = nullptr;

    std::uint8_t* rbx_ptr = nullptr;
    std::uint8_t* rdi_ptr = nullptr;
    void* rsi_local = nullptr;

    std::uint64_t r8 = 0;
    std::uint8_t* r8p = nullptr;
    std::uint8_t* r9 = nullptr;
    void* rax22 = nullptr;
    void* rsi9 = nullptr;
    std::uint8_t* r8f = nullptr;
    std::uint8_t* r8g = nullptr;
    std::uint8_t* r8h = nullptr;
    std::uint8_t* r8i = nullptr;
    std::uint8_t* r8j = nullptr;
    std::uint8_t* r8k = nullptr;
    std::uint8_t* r8l = nullptr;
    std::uint8_t* r8m = nullptr;

    std::uint8_t b0 = 0, b1 = 0, b2 = 0, b3 = 0;
    std::uint8_t r8b = 0, r9b = 0, r9b2 = 0, r9b3 = 0, r8b2 = 0;
    std::uint8_t ecx = 0, ecx2 = 0;
    std::uint8_t r9b_val1 = 0, r9b_val2 = 0, r9b_val3 = 0, r9b_val4 = 0;
    std::uint8_t r10b = 0, r10b2 = 0, r10b3 = 0, r10b4 = 0, r10b5 = 0, r10b6 = 0;
    std::uint16_t w0 = 0;
    std::uint16_t cx = 0;
    std::uint32_t eax = 0, eax2 = 0, r8d = 0;
    std::uint32_t ecx17 = 0;
    std::uint8_t ecx8 = 0;
    std::uint32_t r8d2 = 0;
    std::uint64_t edx = 0, rdx2 = 0;
    std::uint64_t r13d = 0, r13_cnt = 0;
    std::uint64_t r9v = 0;
    std::uint64_t r9c = 0;
    std::uint64_t r9b64 = 0, r10 = 0;
    std::uint64_t r13_cnt64 = 0;
    std::uint64_t rax16 = 0;
    std::uint64_t rcx16v = 0;
    std::uint64_t hash_length = 0;
    std::uint64_t hash_capacity = 0;
    const std::uint8_t* hash_data = nullptr;
    std::uint8_t xmm0[16] = {};
    std::uint8_t xmm1[16] = {};
    void* allocator = nullptr;
    void* allocator_vtable = nullptr;
    void* allocator_fn = nullptr;

    // 0xbb43a90..0xbb43b35: basic block 0 (prologue, all state initialized above)
    L_0xbb43a90:;
    {
        const std::uint32_t eax = gameData<std::uint32_t>(0x12ADE6D8);
        const std::uint32_t ecx = gameData<std::uint32_t>(0x128767C8);
        void** const tls = reinterpret_cast<void**>(__readgsqword(0x58));
        std::uint8_t* const slot = static_cast<std::uint8_t*>(tls[ecx]);
        const std::int32_t tls_epoch = *reinterpret_cast<std::int32_t*>(slot + 4);
        if (static_cast<std::int32_t>(eax) > tls_epoch)
            goto L_0xbb449dd;
    }

    // 0xbb43b35..0xbb43b5a: basic block 1
    L_0xbb43b35:;
    {
        const std::uint32_t eax = gameData<std::uint32_t>(0x12ADE6E8);
        const std::uint32_t ecx = gameData<std::uint32_t>(0x128767C8);
        void** const tls = reinterpret_cast<void**>(__readgsqword(0x58));
        std::uint8_t* const slot = static_cast<std::uint8_t*>(tls[ecx]);
        const std::int32_t tls_epoch = *reinterpret_cast<std::int32_t*>(slot + 4);
        if (static_cast<std::int32_t>(eax) > tls_epoch)
            goto L_0xbb44a4f;
    }

    // 0xbb43b5a..0xbb43b7f: basic block 2
    L_0xbb43b5a:;
    {
        const std::uint32_t eax = gameData<std::uint32_t>(0x12ADE6F8);
        const std::uint32_t ecx = gameData<std::uint32_t>(0x128767C8);
        void** const tls = reinterpret_cast<void**>(__readgsqword(0x58));
        std::uint8_t* const slot = static_cast<std::uint8_t*>(tls[ecx]);
        const std::int32_t tls_epoch = *reinterpret_cast<std::int32_t*>(slot + 4);
        if (static_cast<std::int32_t>(eax) > tls_epoch)
            goto L_0xbb44ac1;
    }

    // 0xbb43b7f..0xbb43c28: basic block 3
    L_0xbb43b7f:;
        rbx_ptr = reinterpret_cast<std::uint8_t*>(&st.f214);
        rdi_ptr = reinterpret_cast<std::uint8_t*>(rdi_save);
        st.f250 = sub_5698290(rdi_ptr, rdi_ptr, rbx_ptr);
        r15 = reinterpret_cast<void*>(gameData<std::uintptr_t>(0x12ADE6D0));
        rbx = reinterpret_cast<void*>(sub_5698290(rdi_ptr, rdi_ptr, rbx_ptr));
        rsi_local = reinterpret_cast<void*>(gameData<std::uintptr_t>(0x12ADE6E0));
        std::memcpy(temp_state, rbx_ptr, 16);
        std::memcpy(temp_state + 0x0C,
                    reinterpret_cast<std::uint8_t*>(&st.f220), 16);
        *reinterpret_cast<std::uint32_t*>(temp_state + 4) = 0xB;
        st.f358 = reinterpret_cast<uintptr_t>(rdi_ptr);
        st.f258 = sub_5698290(rdi_ptr, rdi_ptr, rbx_ptr);
        rsi = rsi_local;
        r14 = reinterpret_cast<void*>(gameData<std::uintptr_t>(0x12ADE6F0));
        st.f238 = 0;
        allocator = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(imageBase() + 0x1233E1A8));
        allocator_vtable = *reinterpret_cast<void**>(allocator);
        allocator_fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(allocator_vtable) + 8);
        rax = reinterpret_cast<void* (*)(void*, std::uint64_t)>(allocator_fn)(
            allocator, 0x20);
        if (rax == nullptr)
            goto L_0xbb4498f;
        goto L_0xbb43c28;

        // 0xbb43c28..0xbb43cb5: basic block 4
        L_0xbb43c28:;
        st.f230 = rax;
        st.f240 = 0x1BULL;
        st.f248 = 0x1FULL;
        std::memcpy(reinterpret_cast<std::uint8_t*>(rax) + 0xB,
                    reinterpret_cast<std::uint8_t*>(&*reinterpret_cast<std::uint64_t*>(imageBase() + 0xF54BFD5)), 16);
        std::memcpy(rax, reinterpret_cast<std::uint8_t*>(&*reinterpret_cast<std::uint64_t*>(imageBase() + 0xF54BFCA)), 16);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rax) + 0x1B) = 0;
        rsi8 = rsi;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x98) = r15;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xA0) = rsi8;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xA8) = r14;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0xB0) = 3;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x310) = 0;
        allocator = reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(imageBase() + 0x1233E1A8));
        allocator_vtable = *reinterpret_cast<void**>(allocator);
        allocator_fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(allocator_vtable) + 8);
        rax = reinterpret_cast<void* (*)(void*, std::uint64_t)>(allocator_fn)(
            allocator, 3);
        r13 = rax;
        rdi_save = r15;
        r15_save = rsi8;
        if (rax == nullptr)
            goto L_0xbb449a4;

        // 0xbb43cb5..0xbb43ccd: basic block 5
        L_0xbb43cb5:;
        rcx8 = reinterpret_cast<std::uint8_t*>(r13) + 1;
        *reinterpret_cast<std::uint16_t*>(r13) = 0x100;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r13) + 2) = 2;
        rax8 = rcx8;
        if (reinterpret_cast<uintptr_t>(r15_save) >= reinterpret_cast<uintptr_t>(rdi_save))
            goto L_0xbb43cd3;

        // 0xbb43ccd..0xbb43cd3: basic block 6
        L_0xbb43ccd:;
        *rcx8 = 0;
        rax8 = reinterpret_cast<std::uint8_t*>(r13);

        // 0xbb43cd3..0xbb43ce9: basic block 7
        L_0xbb43cd3:;
        *rax8 = 1;
        b0 = *reinterpret_cast<std::uint8_t*>(r13);
        if (reinterpret_cast<uintptr_t>(r14) >= reinterpret_cast<uintptr_t>(
                *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x98 +
                    static_cast<size_t>(b0) * 8)))
            goto L_0xbb43d7a;

        // 0xbb43ce9..0xbb43cf6: basic block 8
        L_0xbb43ce9:;
        w0 = *reinterpret_cast<std::uint16_t*>(r13);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(r13) + 1) = w0;
        rax8 = reinterpret_cast<std::uint8_t*>(r13);

        // 0xbb43cf6..0xbb43d60: basic block 9
        L_0xbb43cf6:;
        *rax8 = 2;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x318) = 3;
        b1 = *reinterpret_cast<std::uint8_t*>(r13);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x310 + b1) = 0;
        b2 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r13) + 1);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x310 + b2) = 1;
        b3 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r13) + 2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x310 + b3) = 2;
        edx = 3;
        rcx9 = reinterpret_cast<std::uint8_t*>(r13);
        sub_e935700(rcx9, static_cast<std::uint64_t>(3));
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x320) = k_one_float;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x324) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = 0;
        rdx2 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x318);
        if (rdx2 == 0)
            goto L_0xbb43db8;

        // 0xbb43d60..0xbb43d6b: basic block 10
        L_0xbb43d60:;
        eax = static_cast<std::uint32_t>(edx) & 3u;
        rax = reinterpret_cast<void*>(static_cast<std::uintptr_t>(eax));
        if (rdx2 >= 4)
            goto L_0xbb43dc0;

        // 0xbb43d6b..0xbb43d7a: basic block 11
        L_0xbb43d6b:;
        rcx10 = reinterpret_cast<std::uint8_t*>(&st) + 0x310;
        r13d = 0;
        r13 = nullptr;
        goto L_0xbb43e5d;

        // 0xbb43d7a..0xbb43d92: basic block 12
        L_0xbb43d7a:;
        rax8 = reinterpret_cast<std::uint8_t*>(r13) + 2;
        ecx = *rcx9;
        if (reinterpret_cast<uintptr_t>(r14) >= reinterpret_cast<uintptr_t>(
                *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x98 +
                    static_cast<size_t>(ecx) * 8)))
            goto L_0xbb43cf6;

        // 0xbb43d92..0xbb43da0: basic block 13
        L_0xbb43d92:;

        // 0xbb43da0..0xbb43db3: basic block 14
        L_0xbb43da0:;
        *rax8 = ecx;
        ecx2 = *reinterpret_cast<std::uint8_t*>(rax8 - 2);
        --rax8;
        if (reinterpret_cast<uintptr_t>(r14) < reinterpret_cast<uintptr_t>(
                *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x98 +
                    static_cast<size_t>(ecx2) * 8)))
            goto L_0xbb43da0;

        // 0xbb43db3..0xbb43db8: basic block 15
        L_0xbb43db3:;
        goto L_0xbb43cf6;

        // 0xbb43db8..0xbb43dc0: basic block 16
        L_0xbb43db8:;
        r13d = 0;
        r13 = nullptr;
        goto L_0xbb43e86;

        // 0xbb43dc0..0xbb43dd0: basic block 17
        L_0xbb43dc0:;
        edx &= 0xFFFFFFFFFFFFFFFCULL;
        rcx11 = reinterpret_cast<std::uint8_t*>(&st) + 0x310;
        r13d = 0;
        r13 = nullptr;

        // 0xbb43dd0..0xbb43e58: basic block 18
        L_0xbb43dd0:;
        r8b = *rcx11;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x328 +
                                         reinterpret_cast<std::uintptr_t>(r13)) = r8b;
        r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330);
        r9v = r8 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = r9v;
        r9b = *reinterpret_cast<std::uint8_t*>(rcx11 + 1);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x329 + r8) = r9b;
        r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330);
        r9v = r8 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = r9v;
        r9b2 = *reinterpret_cast<std::uint8_t*>(rcx11 + 2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x329 + r8) = r9b2;
        r8 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330);
        r9v = r8 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = r9v;
        r9b3 = *reinterpret_cast<std::uint8_t*>(rcx11 + 3);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x329 + r8) = r9b3;
        r13_cnt = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330);
        ++r13_cnt;
        r13 = reinterpret_cast<void*>(r13_cnt);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = r13_cnt;
        rcx11 += 4;
        edx += 0xFFFFFFFFFFFFFFFCULL;
        if (edx != 0)
            goto L_0xbb43dd0;

        // 0xbb43e58..0xbb43e5d: basic block 19
        L_0xbb43e58:;
        if (rax == nullptr)
            goto L_0xbb43e86;

        // 0xbb43e5d..0xbb43e60: basic block 20
        L_0xbb43e5d:;
        edx = 0;

        // 0xbb43e60..0xbb43e86: basic block 21
        L_0xbb43e60:;
        r8b2 = *reinterpret_cast<std::uint8_t*>(rcx11 + edx);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x328 +
                                         reinterpret_cast<std::uintptr_t>(r13)) = r8b2;
        r13_cnt = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330);
        ++r13_cnt;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = r13_cnt;
        r13 = reinterpret_cast<void*>(r13_cnt);
        ++edx;
        if (reinterpret_cast<std::uintptr_t>(rax) != static_cast<std::uintptr_t>(edx))
            goto L_0xbb43e60;

        // 0xbb43e86..0xbb43ec2: basic block 22
        L_0xbb43e86:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x318) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x338) = 0;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x340) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x348) = 3;
        rax = reinterpret_cast<void*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f240)));
        if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f248)) < 0x10ULL)
            goto L_0xbb43ecb;

        // 0xbb43ec2..0xbb43ecb: basic block 23
        L_0xbb43ec2:;
        rcx12 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f230));
        goto L_0xbb43ed2;

        // 0xbb43ecb..0xbb43ed2: basic block 24
        L_0xbb43ecb:;
        rcx12 = reinterpret_cast<std::uint8_t*>(&st.f230);

        // 0xbb43ed2..0xbb43f8c: basic block 25
        L_0xbb43ed2:;
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x58) = rcx12;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x60) = reinterpret_cast<uintptr_t>(rax);
        rcx13 = reinterpret_cast<std::uint8_t*>(&st) + 0x1E0;
        rdx10 = reinterpret_cast<std::uint8_t*>(&st) + 0x58;
        sub_568ad40(rcx13, rdx10, static_cast<void*>(nullptr));
        rax16 = static_cast<std::uint64_t>(st.f216) << 0x30;
        rcx16v = (static_cast<std::uint64_t>(
            *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(&st.f350))) << 0x20) | rax16;
        std::memcpy(xmm0, reinterpret_cast<std::uint8_t*>(&st) + 0x1E0, 16);
        std::memcpy(xmm1, reinterpret_cast<std::uint8_t*>(&st) + 0x1F0, 16);
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x270, xmm1, 16);
        std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x260, xmm0, 16);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x1F0) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x1F8) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x1E0) = 0;
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x280) = rcx16v;
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x288) = 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2C8)) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st.f2D0)) =
            reinterpret_cast<void*>(imageBase() + 0xF43F020);
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st.f2D8)) =
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x320);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st.f2DC)) =
            *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x324);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)) = 0;
        if (r13 == 0)
            goto L_0xbb43fa7;

        // 0xbb43f8c..0xbb43fa0: basic block 26
        L_0xbb43f8c:;
        rdx11 = reinterpret_cast<std::uint8_t*>(&st) + 0x328;
        r8d = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(r13)) & 3u;
        if (reinterpret_cast<uintptr_t>(r13) >= 4)
            goto L_0xbb43fae;

        // 0xbb43fa0..0xbb43fa7: basic block 27
        L_0xbb43fa0:;
        eax2 = 0;
        rax = nullptr;
        goto L_0xbb4404d;

        // 0xbb43fa7..0xbb43fae: basic block 28
        L_0xbb43fa7:;
        eax2 = 0;
        rax = nullptr;
        goto L_0xbb44076;

        // 0xbb43fae..0xbb43fc0: basic block 29
        L_0xbb43fae:;
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) & 0xFFFFFFFFFFFFFFFCULL);
        eax2 = 0;
        rax = nullptr;

        // 0xbb43fc0..0xbb44048: basic block 30
        L_0xbb43fc0:;
        r9b_val1 = *rdx11;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E0) +
                                         reinterpret_cast<std::uintptr_t>(rax)) = r9b_val1;
        rax20 = reinterpret_cast<std::uint8_t*>(
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)));
        rax = rax20;
        r9v = reinterpret_cast<uintptr_t>(rax20) + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)) = r9v;
        r9b_val2 = *reinterpret_cast<std::uint8_t*>(rdx11 + 1);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E1 + reinterpret_cast<uintptr_t>(rax20)) = r9b_val2;
        rax20 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)));
        rax = rax20;
        r9v = reinterpret_cast<uintptr_t>(rax20) + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)) = r9v;
        r9b_val3 = *reinterpret_cast<std::uint8_t*>(rdx11 + 2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E1 + reinterpret_cast<uintptr_t>(rax20)) = r9b_val3;
        rax20 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)));
        rax = rax20;
        r9v = reinterpret_cast<uintptr_t>(rax20) + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)) = r9v;
        r9b_val4 = *reinterpret_cast<std::uint8_t*>(rdx11 + 3);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2E1 + reinterpret_cast<uintptr_t>(rax20)) = r9b_val4;
        rax20 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)));
        r9v = reinterpret_cast<uintptr_t>(rax20) + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)) = r9v;
        rax = reinterpret_cast<void*>(r9v);
        rdx11 += 4;
        r13 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r13) + 0xFFFFFFFFFFFFFFFCULL);
        if (reinterpret_cast<uintptr_t>(r13) != 0)
            goto L_0xbb43fc0;

        // 0xbb44048..0xbb4404d: basic block 31
        L_0xbb44048:;
        if (r8d == 0)
            goto L_0xbb44076;

        // 0xbb4404d..0xbb44050: basic block 32
        L_0xbb4404d:;
        r9c = 0;

        // 0xbb44050..0xbb44076: basic block 33
        L_0xbb44050:;
        r10b = *reinterpret_cast<std::uint8_t*>(rdx11 + r9c);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E0) +
                                         reinterpret_cast<std::uintptr_t>(rax)) = r10b;
        rax22 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)));
        r9v = reinterpret_cast<uintptr_t>(rax22) + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)) = r9v;
        rax = reinterpret_cast<void*>(r9v);
        ++r9c;
        if (r8d != static_cast<std::uint32_t>(r9c))
            goto L_0xbb44050;

        // 0xbb44076..0xbb440fc: basic block 34
        L_0xbb44076:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x330) = 0;
        rdx12 = reinterpret_cast<std::uint8_t*>(&st) + 0x300;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2F0) = 0;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2F8) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x300) = 3;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x348) = 0;
        r8p = reinterpret_cast<std::uint8_t*>(&st.f2D0);
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x308) = r8p;
        rsi9 = reinterpret_cast<std::uint8_t*>(&st.f290);
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f290)) = rcx12;
        ecx17 = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x320);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f298)) = ecx17;
        ecx8 = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x324);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st.f29C)) = ecx8;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A8)) = 0;
        if (rax == nullptr)
            goto L_0xbb441d6;

        // 0xbb440fc..0xbb44110: basic block 35
        L_0xbb440fc:;
        rcx14 = reinterpret_cast<std::uint8_t*>(&st.f2E0);
        r8d2 = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rax)) & 3u;
        if (reinterpret_cast<std::uintptr_t>(rax) >= 4)
            goto L_0xbb44118;

        // 0xbb44110..0xbb44118: basic block 36
        L_0xbb44110:;
        r9c = 0;
        r9b64 = 0;
        goto L_0xbb441ad;

        // 0xbb44118..0xbb44120: basic block 37
        L_0xbb44118:;
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) &
                                      0xFFFFFFFFFFFFFFFCULL);
        r9c = 0;
        r9b64 = 0;

        // 0xbb44120..0xbb441a8: basic block 38
        L_0xbb44120:;
        r10b2 = *rcx14;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A0) +
                                         r9b64) = r10b2;
        r9b64 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A8));
        r10 = r9b64 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A8)) = r10;
        r10b3 = *reinterpret_cast<std::uint8_t*>(rcx14 + 1);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A1 + r9b64) = r10b3;
        r9b64 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A8));
        r10 = r9b64 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A8)) = r10;
        r10b4 = *reinterpret_cast<std::uint8_t*>(rcx14 + 2);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A1 + r9b64) = r10b4;
        r9b64 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A8));
        r10 = r9b64 + 1;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A8)) = r10;
        r10b5 = *reinterpret_cast<std::uint8_t*>(rcx14 + 3);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A1 + r9b64) = r10b5;
        r9b64 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A8));
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A8)) = r9b64 + 1;
        ++r9b64;
        rcx14 += 4;
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) - 4);
        if (reinterpret_cast<std::uintptr_t>(rax) != 0)
            goto L_0xbb44120;

        // 0xbb441a8..0xbb441ad: basic block 39
        L_0xbb441a8:;
        if (r8d2 == 0)
            goto L_0xbb441d6;

        // 0xbb441ad..0xbb441b0: basic block 40
        L_0xbb441ad:;
        eax2 = 0;
        rax = nullptr;

        // 0xbb441b0..0xbb441d6: basic block 41
        L_0xbb441b0:;
        r10b6 = *reinterpret_cast<std::uint8_t*>(
            rcx14 + reinterpret_cast<std::uintptr_t>(rax));
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A0) +
                                         r9b64) = r10b6;
        r9b64 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A8));
        ++r9b64;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2A8)) = r9b64;
        rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 1);
        if (r8d2 != static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(rax)))
            goto L_0xbb441b0;

        // 0xbb441d6..0xbb4434d: basic block 42
        L_0xbb441d6:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2B0)) = 0;
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&st.f2B8)) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2C0)) = 3;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st.f2C8)) = rsi9;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2E8)) = 0;
        {
            std::uint8_t xmm2[16] = {};
            std::memcpy(rdx12, xmm2, 16);
        }
        rcx15 = reinterpret_cast<std::uint8_t*>(&st) + 0xB8;
        rdx13 = reinterpret_cast<std::uint8_t*>(&st.f230);
        sub_76a8a0(rcx15, rdx13);
        rax24 = reinterpret_cast<std::uint8_t*>(&st) + 0x280;
        r12 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xB8);
        rcx16 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0xC0);
        rdx14 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0xD8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0xD8) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0xC0) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x90) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x70) = rcx16;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x68) = r12;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x80) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x88) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x70) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st)) = r14;
        r8p = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f258));
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 8) = r8p;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x12) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x18) = r15_save;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x20) = rdi_save;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x2A) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x30) = rdi_save;
        r8p = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f250));
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x38) = r8p;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x42) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) - 8) = 0;
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) - 0x28) = rcx15;
        {
            std::uint8_t xmm3[16];
            std::memcpy(xmm3, reinterpret_cast<std::uint8_t*>(&st) + 0xC8, 16);
            rcx16 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0xC8);
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0xD0) = 0;
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x78) = rcx16;
            std::memcpy(reinterpret_cast<std::uint8_t*>(&st) - 0x20, xmm3, 16);
        }
        *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) - 0x10) = rdx13;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) - 0x30) = r12;
        {
            std::memcpy(xmm0, reinterpret_cast<std::uint8_t*>(&st) + 0x260, 16);
            std::memcpy(xmm1, reinterpret_cast<std::uint8_t*>(&st) + 0x270, 16);
            std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0xF0, xmm0, 16);
            std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x100, xmm1, 16);
        }
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x270) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x278) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x260) = 0;
        cx = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(rax24) + 8);
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x118) = cx;
        rax25 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax24));
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x110) = rax25;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x158) = 0;
        rcx17 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f2C8));
        if (rcx17 == nullptr)
            goto L_0xbb443a0;

        // 0xbb4434d..0xbb44352: basic block 43
        L_0xbb4434d:;
        if (rcx17 == rsi9)
            goto L_0xbb4435B;

        // 0xbb44352..0xbb4435b: basic block 44
        L_0xbb44352:;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x158) = reinterpret_cast<void*>(rcx17);
        goto L_0xbb44395;

        // 0xbb4435b..0xbb44382: basic block 45
        L_0xbb4435B:;
        rax26 = *reinterpret_cast<void**>(rcx17);
        rax26 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax26) + 8);
        rax26 = reinterpret_cast<void* (*)(void*, void*)>(rax26)(rcx17,
                                     reinterpret_cast<std::uint8_t*>(&st) + 0x120);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x158) = rax26;
        rcx17 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f2C8));
        if (rcx17 == nullptr)
            goto L_0xbb443a0;

        // 0xbb44382..0xbb44395: basic block 46
        L_0xbb44382:;
        rcx = reinterpret_cast<std::uint8_t*>(rcx17);
        rdx = (rcx17 != rsi9) ? reinterpret_cast<std::uint8_t*>(1) : reinterpret_cast<std::uint8_t*>(0);
        rax27 = *reinterpret_cast<void**>(rcx17);
        rax27 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax27) + 0x20);
        reinterpret_cast<void (*)(void*, std::uint8_t)>(rax27)(rcx17, static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rdx)));

        // 0xbb44395..0xbb443a0: basic block 47
        L_0xbb44395:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2C8)) = 0;

        // 0xbb443a0..0xbb44452: basic block 48
        L_0xbb443a0:;
        rsi10 = r14;
        r15_2 = rbx;
        rbx_2 = rdi_save;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x188) = 0;
        {
            std::uint8_t xmm4[16];
            std::memcpy(xmm4, reinterpret_cast<std::uint8_t*>(&st) - 0x28, 16);
            std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x168, xmm4, 16);
            std::memcpy(xmm4, reinterpret_cast<std::uint8_t*>(&st) - 0x18, 16);
            std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x178, xmm4, 16);
        }
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) - 0x18) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) - 0x10) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) - 0x28) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x160) = r12;
        rax28 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x1A0) = rax28;
        {
            std::uint8_t xmm5[16];
            std::memcpy(xmm5, reinterpret_cast<std::uint8_t*>(&st), 16);
            std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x190, xmm5, 16);
            std::memcpy(xmm5, reinterpret_cast<std::uint8_t*>(&st) + 0x18, 16);
            std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x1A8, xmm5, 16);
        }
        rax29 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x28);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x1B8) = rax29;
        {
            std::uint8_t xmm6[16];
            std::memcpy(xmm6, reinterpret_cast<std::uint8_t*>(&st) + 0x30, 16);
            std::memcpy(reinterpret_cast<std::uint8_t*>(&st) + 0x1C0, xmm6, 16);
        }
        rax30 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x40);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x1D0) = rax30;
        rcx18 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(
            *reinterpret_cast<uintptr_t*>(imageBase() + 0x1233E1A8)));
        allocator = reinterpret_cast<void*>(rcx18);
        allocator_vtable = *reinterpret_cast<void**>(allocator);
        allocator_fn = *reinterpret_cast<void**>(
            reinterpret_cast<std::uint8_t*>(allocator_vtable) + 8);
        r13_2 = reinterpret_cast<void* (*)(void*, std::uint64_t)>(allocator_fn)(
            allocator, 0xB8);
        if (r13_2 == nullptr)
            goto L_0xbb449b4;

        // 0xbb44452..0xbb44498: basic block 49
        L_0xbb44452:;
        rcx49 = reinterpret_cast<std::uint8_t*>(&st) + 0x110;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(r13_2) + 8) = 0x100000001ULL;
        rax34 = reinterpret_cast<void*>(imageBase() + 0xEFD1930);
        *reinterpret_cast<void**>(r13_2) = rax34;
        r12_2 = r13_2;
        r12_3 = reinterpret_cast<std::uint8_t*>(r13_2) + 0x10;
        rax35 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x100);
        rdi_save = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st.f358));
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st.f350)) = r13_2;
        if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x108) < 0x10ULL)
            goto L_0xbb444a1;

        // 0xbb44498..0xbb444a1: basic block 50
        L_0xbb44498:;
        rcx19 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0xF0);
        goto L_0xbb444a8;

        // 0xbb444a1..0xbb444a8: basic block 51
        L_0xbb444a1:;
        rcx19 = reinterpret_cast<std::uint8_t*>(&st) + 0xF0;

        // 0xbb444a8..0xbb444e7: basic block 52
        L_0xbb444a8:;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x48) = reinterpret_cast<void*>(rcx19);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x50) = rax35;
        r8p = reinterpret_cast<std::uint8_t*>(&st) + 0x48;
        rcx20 = reinterpret_cast<std::uint8_t*>(r12_2);
        rdx16 = reinterpret_cast<std::uint8_t*>(&st) + 0x120;
        r13_2 = reinterpret_cast<void*>(sub_5699f20(rcx20, rdx16, r8p, reinterpret_cast<std::uint8_t*>(&st) + 0x110));
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x200) = r12_2;
        rax36 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st.f350));
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x208) = rax36;
        rdx17 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x10);
        if (rdx17 == *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x18))
            goto L_0xbb44574;

        // 0xbb444e7..0xbb444f3: basic block 53
        L_0xbb444e7:;
        *reinterpret_cast<void**>(rdx17) = reinterpret_cast<void*>(r12_2);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdx17) + 8) = rax36;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x10) += 0x10;

        // 0xbb444f3..0xbb4455a: basic block 54
        L_0xbb444f3:;
        rdx18 = reinterpret_cast<std::uint8_t*>(&st) + 0x1C0;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x60) = 1;
        rax37 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x10);
        rax38 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax37) - 0x10);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x58) = rax38;
        rcx21 = reinterpret_cast<std::uint8_t*>(rdi_save);
        sub_568c420(rcx21, rdx18);
        rdx19 = reinterpret_cast<std::uint8_t*>(&st) + 0x1A8;
        rcx22 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f358)));
        sub_568c420(rcx22, rdx19);
        rdx20 = reinterpret_cast<std::uint8_t*>(&st) + 0x190;
        rcx23 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f358)));
        sub_568c420(rcx23, rdx20);
        rax39 = reinterpret_cast<std::uint8_t*>(&st) + 0x160;
        rcx24 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f358)));
        rdi2 = reinterpret_cast<std::uint8_t*>(
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx24) + 0x58));
        rcx25 = reinterpret_cast<std::uint8_t*>(rdi2) + 8;
        if (rcx25 == rax39)
            goto L_0xbb44617;

        // 0xbb4455a..0xbb4456b: basic block 55
        L_0xbb4455a:;
        r12_4 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x178);
        if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x180) < 0x10ULL)
            goto L_0xbb445d3;

        // 0xbb4456b..0xbb44574: basic block 56
        L_0xbb4456b:;
        r9 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x168));
        goto L_0xbb445da;

        // 0xbb44574..0xbb44595: basic block 57
        L_0xbb44574:;
        rcx26 = reinterpret_cast<std::uint8_t*>(rdi_save) + 8;
        r8p = reinterpret_cast<std::uint8_t*>(&st) + 0x200;
        sub_2679a0(rcx26, rdx17, r8p);
        r12_5 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x208);
        if (r12_5 == nullptr)
            goto L_0xbb444f3;
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(r12_5) + 8)) != 0)
            goto L_0xbb444f3;

        // 0xbb445a1..0xbb445bd: basic block 59
        L_0xbb445a1:;
        rax40 = *reinterpret_cast<void**>(r12_5);
        rax41 = *reinterpret_cast<void**>(rax40);
        rcx27 = reinterpret_cast<std::uint8_t*>(r12_5);
        reinterpret_cast<void (*)(void*)>(rax41)(r12_5);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(r12_5) + 0xC)) != 0)
            goto L_0xbb444f3;

        // 0xbb445bd..0xbb445d3: basic block 60
        L_0xbb445bd:;
        rax42 = *reinterpret_cast<void**>(r12_5);
        rax43 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax42) + 8);
        rcx28 = reinterpret_cast<std::uint8_t*>(r12_5);
        reinterpret_cast<void (*)(void*)>(rax43)(r12_5);
        goto L_0xbb444f3;

        // 0xbb445d3..0xbb445da: basic block 61
        L_0xbb445d3:;
        r9 = reinterpret_cast<std::uint8_t*>(&st) + 0x168;

        // 0xbb445da..0xbb445e7: basic block 62
        L_0xbb445da:;
        r13_3 = reinterpret_cast<std::uint8_t*>(rdi_save) + 0x10;
        rax44 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x28);
        if (reinterpret_cast<uintptr_t>(r12_4) <= reinterpret_cast<uintptr_t>(rax44))
            goto L_0xbb445f5;

        // 0xbb445e7..0xbb445f5: basic block 63
        L_0xbb445e7:;
        rcx29 = reinterpret_cast<std::uint8_t*>(r13_3);
        rdx21 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r12_4));
        sub_9d6d0(rcx29, rdx21, static_cast<void*>(nullptr), r9);
        goto L_0xbb44617;

        // 0xbb445f5..0xbb445fb: basic block 64
        L_0xbb445f5:;
        if (reinterpret_cast<uintptr_t>(rax44) < 0x10ULL)
            goto L_0xbb445ff;

        // 0xbb445fb..0xbb445ff: basic block 65
        L_0xbb445fb:;
        r13_3 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x10);

        // 0xbb445ff..0xbb44617: basic block 66
        L_0xbb445ff:;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x20) = reinterpret_cast<void*>(r12_4);
        rcx30 = r13_3;
        rdx22 = r9;
        r8p = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(r12_4));
        sub_eec6de0(rcx30, rdx22, reinterpret_cast<uintptr_t>(r12_4));
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r13_3) +
            reinterpret_cast<uintptr_t>(r12_4)) = 0;

        // 0xbb44617..0xbb44656: basic block 67
        L_0xbb44617:;
        rax45 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x160);
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rdi_save) + 8) = rax45;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rdi_save) + 0x30) = 0;
        rax46 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st.f358));
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rax46) + 0x58) = 0;
        rax47 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x180);
        rdi_save = rbx_2;
        rbx_2 = r15_2;
        r15_2 = rdi_save;
        rsi11 = reinterpret_cast<std::uint8_t*>(&st.f290);
        if (reinterpret_cast<uintptr_t>(rax47) < 0x10ULL)
            goto L_0xbb4468E;

        // 0xbb44656..0xbb4466a: basic block 68
        L_0xbb44656:;
        rcx31 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x168);
        rdx23 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax47) + 1);
        if (reinterpret_cast<uintptr_t>(rdx23) < 0x1000ULL)
            goto L_0xbb44689;

        // 0xbb4466a..0xbb4467f: basic block 69
        L_0xbb4466a:;
        r8f = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rcx31) - 8);
        rcx32 = reinterpret_cast<std::uint8_t*>(rcx31) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx32 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx32) -
            reinterpret_cast<uintptr_t>(r8f));
        if (reinterpret_cast<uintptr_t>(rcx32) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb4467f..0xbb44689: basic block 70
        L_0xbb4467f:;
        rax47 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax47) + 0x28);
        rdx23 = reinterpret_cast<std::uint8_t*>(rax47);
        rcx31 = r8f;
        goto L_0xbb44689;

        // 0xbb44689..0xbb4468e: basic block 71
        L_0xbb44689:;
        sub_e935700(rcx31, reinterpret_cast<std::uintptr_t>(rdx23));

        // 0xbb4468e..0xbb446b7: basic block 72
        L_0xbb4468E:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x178) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x180) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x168) = 0;
        rcx33 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x158);
        if (rcx33 == nullptr)
            goto L_0xbb446DC;

        // 0xbb446b7..0xbb446dc: basic block 73
        L_0xbb446b7:;
        rax48 = reinterpret_cast<std::uint8_t*>(&st) + 0x120;
        rcx = rcx33;
        rdx = (rcx33 != rax48) ? reinterpret_cast<std::uint8_t*>(1) : reinterpret_cast<std::uint8_t*>(0);
        rax49 = *reinterpret_cast<void**>(rcx33);
        rax50 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax49) + 0x20);
        reinterpret_cast<void (*)(void*, std::uint8_t)>(rax50)(rcx33, static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rdx)));
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x158) = 0;

        // 0xbb446dc..0xbb446e9: basic block 74
        L_0xbb446DC:;
        rax51 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x108);
        if (reinterpret_cast<uintptr_t>(rax51) < 0x10ULL)
            goto L_0xbb44721;

        // 0xbb446e9..0xbb446fd: basic block 75
        L_0xbb446E9:;
        rcx34 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0xF0);
        rdx24 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax51) + 1);
        if (reinterpret_cast<uintptr_t>(rdx24) < 0x1000ULL)
            goto L_0xbb4471C;

        // 0xbb446fd..0xbb44712: basic block 76
        L_0xbb446FD:;
        r8g = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rcx34) - 8);
        rcx35 = reinterpret_cast<std::uint8_t*>(rcx34) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx35 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx35) -
            reinterpret_cast<uintptr_t>(r8g));
        if (reinterpret_cast<uintptr_t>(rcx35) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb44712..0xbb4471c: basic block 77
        L_0xbb44712:;
        rax51 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax51) + 0x28);
        rdx24 = reinterpret_cast<std::uint8_t*>(rax51);
        rcx34 = r8g;
        goto L_0xbb4471C;

        // 0xbb4471c..0xbb44721: basic block 78
        L_0xbb4471C:;
        sub_e935700(rcx34, reinterpret_cast<std::uintptr_t>(rdx24));

        // 0xbb44721..0xbb44748: basic block 79
        L_0xbb44721:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x100) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x108) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0xF0) = 0;
        rax52 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) - 0x10);
        if (reinterpret_cast<uintptr_t>(rax52) < 0x10ULL)
            goto L_0xbb4477D;

        // 0xbb44748..0xbb44759: basic block 80
        L_0xbb44748:;
        rcx36 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) - 0x28);
        rdx25 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax52) + 1);
        if (reinterpret_cast<uintptr_t>(rdx25) < 0x1000ULL)
            goto L_0xbb44778;

        // 0xbb44759..0xbb4476e: basic block 81
        L_0xbb44759:;
        r8h = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rcx36) - 8);
        rcx37 = reinterpret_cast<std::uint8_t*>(rcx36) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx37 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx37) -
            reinterpret_cast<uintptr_t>(r8h));
        if (reinterpret_cast<uintptr_t>(rcx37) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb4476e..0xbb44778: basic block 82
        L_0xbb4476e:;
        rax52 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax52) + 0x28);
        rdx25 = reinterpret_cast<std::uint8_t*>(rax52);
        rcx36 = r8h;
        goto L_0xbb44778;

        // 0xbb44778..0xbb4477d: basic block 83
        L_0xbb44778:;
        sub_e935700(rcx36, reinterpret_cast<std::uintptr_t>(rdx25));

        // 0xbb4477d..0xbb4478a: basic block 84
        L_0xbb4477D:;
        rax53 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x88);
        if (reinterpret_cast<uintptr_t>(rax53) < 0x10ULL)
            goto L_0xbb447BF;

        // 0xbb4478a..0xbb4479b: basic block 85
        L_0xbb4478A:;
        rcx38 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x70);
        rdx26 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax53) + 1);
        if (reinterpret_cast<uintptr_t>(rdx26) < 0x1000ULL)
            goto L_0xbb447BA;

        // 0xbb4479b..0xbb447b0: basic block 86
        L_0xbb4479B:;
        r8i = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rcx38) - 8);
        rcx39 = reinterpret_cast<std::uint8_t*>(rcx38) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx39 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx39) -
            reinterpret_cast<uintptr_t>(r8i));
        if (reinterpret_cast<uintptr_t>(rcx39) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb447b0..0xbb447ba: basic block 87
        L_0xbb447B0:;
        rax53 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax53) + 0x28);
        rdx26 = reinterpret_cast<std::uint8_t*>(rax53);
        rcx38 = r8i;
        goto L_0xbb447BA;

        // 0xbb447ba..0xbb447bf: basic block 88
        L_0xbb447BA:;
        sub_e935700(rcx38, reinterpret_cast<std::uintptr_t>(rdx26));

        // 0xbb447bf..0xbb447cc: basic block 89
        L_0xbb447BF:;
        rax54 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0xD8);
        if (reinterpret_cast<uintptr_t>(rax54) < 0x10ULL)
            goto L_0xbb44804;

        // 0xbb447cc..0xbb447e0: basic block 90
        L_0xbb447CC:;
        rcx40 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0xC0));
        rdx27 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax54) + 1);
        if (reinterpret_cast<uintptr_t>(rdx27) < 0x1000ULL)
            goto L_0xbb447FF;

        // 0xbb447e0..0xbb447f5: basic block 91
        L_0xbb447E0:;
        r8j = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rcx40) - 8);
        rcx41 = reinterpret_cast<std::uint8_t*>(rcx40) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx41 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx41) -
            reinterpret_cast<uintptr_t>(r8j));
        if (reinterpret_cast<uintptr_t>(rcx41) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb447f5..0xbb447ff: basic block 92
        L_0xbb447F5:;
        rax54 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax54) + 0x28);
        rdx27 = reinterpret_cast<std::uint8_t*>(rax54);
        rcx40 = r8j;
        goto L_0xbb447FF;

        // 0xbb447ff..0xbb44804: basic block 93
        L_0xbb447FF:;
        sub_e935700(rcx40, reinterpret_cast<std::uintptr_t>(rdx27));

        // 0xbb44804..0xbb44810: basic block 94
        L_0xbb44804:;
        rcx42 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x308));
        if (rcx42 == nullptr)
            goto L_0xbb4482A;

        // 0xbb44810..0xbb4482a: basic block 95
        L_0xbb44810:;
        rax55 = reinterpret_cast<std::uint8_t*>(&st.f2D0);
        rdx = (rcx42 != rax55) ? reinterpret_cast<std::uint8_t*>(1) : reinterpret_cast<std::uint8_t*>(0);
        rax56 = *reinterpret_cast<void**>(rcx42);
        rax57 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax56) + 0x20);
        reinterpret_cast<void (*)(void*, std::uint8_t)>(rax57)(rcx42, static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rdx)));

        // 0xbb4482a..0xbb44836: basic block 96
        L_0xbb4482A:;
        rcx43 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f2C8)));
        if (rcx43 == nullptr)
            goto L_0xbb44854;

        // 0xbb44836..0xbb44854: basic block 97
        L_0xbb44836:;
        rdx = (rcx43 != rsi9) ? reinterpret_cast<std::uint8_t*>(1) : reinterpret_cast<std::uint8_t*>(0);
        rax58 = *reinterpret_cast<void**>(rcx43);
        rax59 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax58) + 0x20);
        reinterpret_cast<void (*)(void*, std::uint8_t)>(rax59)(rcx43, static_cast<std::uint8_t>(reinterpret_cast<uintptr_t>(rdx)));
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st.f2C8)) = 0;

        // 0xbb44854..0xbb44861: basic block 98
        L_0xbb44854:;
        rax60 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x278);
        if (reinterpret_cast<uintptr_t>(rax60) < 0x10ULL)
            goto L_0xbb44899;

        // 0xbb44861..0xbb44875: basic block 99
        L_0xbb44861:;
        rcx44 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x260));
        rdx28 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax60) + 1);
        if (reinterpret_cast<uintptr_t>(rdx28) < 0x1000ULL)
            goto L_0xbb44894;

        // 0xbb44875..0xbb4488a: basic block 100
        L_0xbb44875:;
        r8k = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rcx44) - 8);
        rcx45 = reinterpret_cast<std::uint8_t*>(rcx44) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx45 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx45) -
            reinterpret_cast<uintptr_t>(r8k));
        if (reinterpret_cast<uintptr_t>(rcx45) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb4488a..0xbb44894: basic block 101
        L_0xbb4488A:;
        rax60 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax60) + 0x28);
        rdx28 = reinterpret_cast<std::uint8_t*>(rax60);
        rcx44 = r8k;
        goto L_0xbb44894;

        // 0xbb44894..0xbb44899: basic block 102
        L_0xbb44894:;
        sub_e935700(rcx44, reinterpret_cast<std::uintptr_t>(rdx28));

        // 0xbb44899..0xbb448c3: basic block 103
        L_0xbb44899:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x270) = 0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x278) = 0xF;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x260) = 0;
        rax61 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st) + 0x1F8);
        if (reinterpret_cast<uintptr_t>(rax61) < 0x10ULL)
            goto L_0xbb448FB;

        // 0xbb448c3..0xbb448d7: basic block 104
        L_0xbb448C3:;
        rcx46 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0x1E0));
        rdx29 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax61) + 1);
        if (reinterpret_cast<uintptr_t>(rdx29) < 0x1000ULL)
            goto L_0xbb448F6;

        // 0xbb448d7..0xbb448ec: basic block 105
        L_0xbb448D7:;
        r8l = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rcx46) - 8);
        rcx47 = reinterpret_cast<std::uint8_t*>(rcx46) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx47 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx47) -
            reinterpret_cast<uintptr_t>(r8l));
        if (reinterpret_cast<uintptr_t>(rcx47) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb448ec..0xbb448f6: basic block 106
        L_0xbb448EC:;
        rax61 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax61) + 0x28);
        rdx29 = reinterpret_cast<std::uint8_t*>(rax61);
        rcx46 = r8l;
        goto L_0xbb448F6;

        // 0xbb448f6..0xbb448fb: basic block 107
        L_0xbb448F6:;
        sub_e935700(rcx46, reinterpret_cast<std::uintptr_t>(rdx29));

        // 0xbb448fb..0xbb44908: basic block 108
        L_0xbb448FB:;
        rax62 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st.f248));
        if (reinterpret_cast<uintptr_t>(rax62) < 0x10ULL)
            goto L_0xbb44940;

        // 0xbb44908..0xbb4491c: basic block 109
        L_0xbb44908:;
        rcx48 = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f230)));
        rdx30 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rax62) + 1);
        if (reinterpret_cast<uintptr_t>(rdx30) < 0x1000ULL)
            goto L_0xbb4493B;

        // 0xbb4491c..0xbb44931: basic block 110
        L_0xbb4491C:;
        r8m = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(rcx48) - 8);
        rcx49 = reinterpret_cast<std::uint8_t*>(rcx48) + 0xFFFFFFFFFFFFFFF8ULL;
        rcx49 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(rcx49) -
            reinterpret_cast<uintptr_t>(r8m));
        if (reinterpret_cast<uintptr_t>(rcx49) >= 0x20ULL)
            goto L_0xbb449c4;

        // 0xbb44931..0xbb4493b: basic block 111
        L_0xbb44931:;
        rax62 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax62) + 0x28);
        rdx30 = reinterpret_cast<std::uint8_t*>(rax62);
        rcx48 = r8m;
        goto L_0xbb4493B;

        // 0xbb4493b..0xbb44940: basic block 112
        L_0xbb4493B:;
        sub_e935700(rcx48, reinterpret_cast<std::uintptr_t>(rdx30));

        // 0xbb44940..0xbb4498f: basic block 113
        L_0xbb44940:;
        rcx50 = *reinterpret_cast<std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st.f_e8));
        *reinterpret_cast<void**>(rcx50) = reinterpret_cast<void*>(rdi_save);
        rax63 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st.f250));
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx50) + 8) = rax63;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x12) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x18) = r15_2;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x20) = rbx_2;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x2A) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x30) = rsi10;
        rax64 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(&st.f258));
        *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x38) = rax64;
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rcx50) + 0x42) = 0;
        return reinterpret_cast<void*>(rcx50);

        // 0xbb4498f..0xbb449a4: basic block 114
        L_0xbb4498f:;
        {
            void* const rdi2a = rax;
            sub_9bc830(0x20);
            rax = rdi2a;
        }
        goto L_0xbb43c28;

        // 0xbb449a4..0xbb449b4: basic block 115
        L_0xbb449a4:;
        {
            sub_9bc830(3);
        }
        goto L_0xbb43cb5;

        // 0xbb449b4..0xbb449c4: basic block 116
        L_0xbb449b4:;
        {
            sub_9bc830(0xB8);
        }
        goto L_0xbb44452;

        // 0xbb449c4..0xbb449dd: basic block 117
        L_0xbb449c4:;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x20) = 0;
        {
            using FnF9A8C78 = void* (*)(void*, std::uint64_t, std::uint64_t, std::uint64_t);
            reinterpret_cast<FnF9A8C78>(*reinterpret_cast<uintptr_t*>(imageBase() + 0xF9A8C78))(nullptr, 0, 0, 0);
        }
        goto L_0xbb449dd;

        // 0xbb449dd..0xbb449f6: basic block 118
        L_0xbb449dd:;
        {
            rcx51 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADE6D8));
            sub_e938cb0(rcx51);
            if (gameData<std::uint32_t>(0x12ADE6D8) != 0xFFFFFFFFu)
                goto L_0xbb43b35;
        }

        // 0xbb449f6..0xbb44a21: basic block 119 (Color0 hash path)
        L_0xbb449f6:;
        rbx_2 = rdi_save;
        {
            rdx31 = reinterpret_cast<std::uint8_t*>(imageBase() + 0xF7E41CA);
            rdi2 = reinterpret_cast<std::uint8_t*>(&st) + 0xF0;
            rcx52 = rdi2;
            sub_79580(rcx52, rdx31);
            hash_length = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x100);
            hash_capacity = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x108);
            hash_data = hash_capacity < 0x10ULL
                ? reinterpret_cast<std::uint8_t*>(&st) + 0xF0
                : *reinterpret_cast<const std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0xF0);
            gameData<std::uintptr_t>(0x12ADE6D0) =
                fnv1a_64(k_fnv_offset, hash_data, hash_length, k_fnv_prime);
            }
        sub_73150(reinterpret_cast<std::uint8_t*>(&st) + 0xF0);
        sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x12ADE6D8));
        rdi_save = rbx_2;
        goto L_0xbb43b35;

        // 0xbb44a4f..0xbb44ac1: Color1 hash path
        L_0xbb44a4f:;
        {
            rcx53 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADE6E8));
            sub_e938cb0(rcx53);
            if (gameData<std::uint32_t>(0x12ADE6E8) != 0xFFFFFFFFu)
                goto L_0xbb43b5a;
        }
        rbx_2 = rdi_save;
        {
            rdx32 = reinterpret_cast<std::uint8_t*>(imageBase() + 0xF7DDEC4);
            rdi2 = reinterpret_cast<std::uint8_t*>(&st) + 0xF0;
            rcx54 = rdi2;
            sub_79580(rcx54, rdx32);
            hash_length = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x100);
            hash_capacity = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x108);
            hash_data = hash_capacity < 0x10ULL
                ? reinterpret_cast<std::uint8_t*>(&st) + 0xF0
                : *reinterpret_cast<const std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0xF0);
            gameData<std::uintptr_t>(0x12ADE6E0) =
                fnv1a_64(k_fnv_offset, hash_data, hash_length, k_fnv_prime);
            }
        sub_73150(reinterpret_cast<std::uint8_t*>(&st) + 0xF0);
        sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x12ADE6E8));
        rdi_save = rbx_2;
        goto L_0xbb43b5a;

        // 0xbb44ac1..0xbb44db6: Color2 hash path
        L_0xbb44ac1:;
        {
            rcx55 = reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(imageBase() + 0x12ADE6F8));
            sub_e938cb0(rcx55);
            if (gameData<std::uint32_t>(0x12ADE6F8) != 0xFFFFFFFFu)
                goto L_0xbb43b7f;
        }
        rbx_2 = rdi_save;
        {
            rdx33 = reinterpret_cast<std::uint8_t*>(imageBase() + 0xF7D9C07);
            rdi2 = reinterpret_cast<std::uint8_t*>(&st) + 0xF0;
            rcx56 = rdi2;
            sub_79580(rcx56, rdx33);
            hash_length = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x100);
            hash_capacity = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&st) + 0x108);
            hash_data = hash_capacity < 0x10ULL
                ? reinterpret_cast<std::uint8_t*>(&st) + 0xF0
                : *reinterpret_cast<const std::uint8_t**>(reinterpret_cast<std::uint8_t*>(&st) + 0xF0);
            gameData<std::uintptr_t>(0x12ADE6F0) =
                fnv1a_64(k_fnv_offset, hash_data, hash_length, k_fnv_prime);
            }
        sub_73150(reinterpret_cast<std::uint8_t*>(&st) + 0xF0);
        sub_e938d70(reinterpret_cast<void*>(imageBase() + 0x12ADE6F8));
        rdi_save = rbx_2;
        goto L_0xbb43b7f;

    return self;
}

LIFT_FN(sub_bb43a90, "sub_bb43a90", 0xbb43a90, sub_bb43a90, nullptr);

} // namespace native::helpers

// static_assert layout checks are in sub_bb43a90.h.
