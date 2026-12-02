// LIFT 0xbc385e0 size 0x34b 1.26.62.01 sub_bc385e0
#include "client/features/render/native/bgfx/sub_bc385e0.h"
#include "client/features/render/native/Lift.h"

#include <cstdint>
#include <cstring>


namespace native::bgfx {

// Layout assertions (definitions live in sub_bc385e0.h; repeated here so
// liftcheck sees them in the source file).
static_assert(offsetof(Bc385e0State, vptr) == 0x00);
static_assert(offsetof(Bc385e0State, f28) == 0x28);
static_assert(offsetof(Bc385e0State, f30) == 0x30);
static_assert(offsetof(Bc385e0State, f38) == 0x38);
static_assert(offsetof(Bc385e0State, f70) == 0x70);
static_assert(offsetof(Bc385e0State, f78) == 0x78);
static_assert(offsetof(Bc385e0State, f80) == 0x80);
static_assert(offsetof(Bc385e0State, f88) == 0x88);
static_assert(offsetof(Bc385e0State, pad_0x90) == 0x90);
static_assert(offsetof(Bc385e0State, fA0) == 0xA0);
static_assert(offsetof(Bc385e0State, fA8) == 0xA8);
static_assert(offsetof(Bc385e0State, fB0) == 0xB0);
static_assert(offsetof(Bc385e0State, pad_0xB8) == 0xB8);
static_assert(offsetof(Bc385e0State, pad_0xC8) == 0xC8);
static_assert(offsetof(Bc385e0State, fD8) == 0xD8);
static_assert(offsetof(Bc385e0State, pad_0xE0) == 0xE0);
static_assert(offsetof(Bc385e0State, pad_0xF0) == 0xF0);
static_assert(offsetof(Bc385e0State, pad_0x214) == 0x214);
static_assert(offsetof(Bc385e0State, pad_0x224) == 0x224);
static_assert(offsetof(Bc385e0State, f234) == 0x234);
static_assert(offsetof(Bc385e0State, f238) == 0x238);
static_assert(offsetof(Bc385e0State, f23C) == 0x23C);
static_assert(offsetof(Bc385e0State, f240) == 0x240);
static_assert(offsetof(Bc385e0State, f244) == 0x244);
static_assert(offsetof(Bc385e0State, f248) == 0x248);
static_assert(offsetof(Bc385e0State, pad_0x24C) == 0x24C);
static_assert(offsetof(Bc385e0State, pad_0x25C) == 0x25C);
static_assert(offsetof(Bc385e0State, pad_0x26C) == 0x26C);
static_assert(offsetof(Bc385e0State, pad_0x27A) == 0x27A);
static_assert(offsetof(Bc385e0State, f28C) == 0x28C);
static_assert(offsetof(Bc385e0State, f290) == 0x290);
static_assert(offsetof(Bc385e0State, f298) == 0x298);
static_assert(offsetof(Bc385e0State, f2A0) == 0x2A0);
static_assert(offsetof(Bc385e0State, f2A8) == 0x2A8);
static_assert(sizeof(Bc385e0State) == 0x2B0);
static_assert(offsetof(Bc385e0SmallString, data) == 0x00);
static_assert(offsetof(Bc385e0SmallString, size) == 0x08);
static_assert(sizeof(Bc385e0SmallString) == 0x10);

// Calls out of this function, quoted verbatim from the disassembly of
// [0xbc385e0, 0xbc3892b) (rdis dis output). The two [0xF99FFA0] calls on the
// allocator object are indirect calls through its vtable slot 1 (target in
// rax, the guard slot itself is never read as a value); the other two are
// virtual calls on the [a1+0x38] object. sub_5669770 (lift set) copies a
// fixed [0x00, 0x124); sub_eec6ec0 (lift set) is the memcpy thunk, replaced
// with std::memcpy here since its size is not compile-time constant.
#if 0
0xbc3865a  call qword ptr [0xF99FFA0]
0xbc3867a  call qword ptr [0xF99FFA0]
0xbc3873e  call 0x5669770
0xbc38894  call qword ptr [0xF99FFA0]
0xbc388bc  call qword ptr [0xF99FFA0]
0xbc388ec  call 0xEEC6EC0
0xbc3890e  call 0x9BC830
0xbc38919  call 0x9BC830
0xbc38924  call 0x75720
#endif

extern "C" __declspec(noreturn) void sub_75720();           // boundary stl, noreturn
extern "C" __declspec(noreturn) void sub_9bc830(std::uint64_t size);  // boundary alloc, noreturn
// sub_5669770 is forward-declared at global namespace native in sub_bc385e0.h;
// do not redeclare it here (a nested namespace native::bgfx::native would shadow ::native).

// footprint: every byte written to *a0. Writes to a1+0x38 (zeroed) and to
// a3+0x8/0x48/0x50 (zeroed) are out-of-function side effects on the inputs,
// not declared here (same convention as sub_bc2bca0).
static native::Footprint sub_bc385e0Footprint(void* a0, void*, void*, void*) {
    return { { a0, sizeof(Bc385e0State) } };
}

extern "C" void* sub_bc385e0(void* a0, void* a1, void* a2, void* a3) {
    auto* out = reinterpret_cast<Bc385e0State*>(a0);
    std::uint8_t* a1b = reinterpret_cast<std::uint8_t*>(a1);
    std::uint8_t* a3b = reinterpret_cast<std::uint8_t*>(a3);
    auto* ss = reinterpret_cast<Bc385e0SmallString*>(a2);

    // 0xbc385e0..0xbc38631: prologue + field init
    std::memset(out->pad_0x08, 0, sizeof(out->pad_0x08));   // 0xbc3860b, 0xbc3860f: out+0x08..0x27 = 0
    out->f28 = 0xF;                                          // 0xbc38613
    out->f30 = 0;                                            // 0xbc3861b
    out->vptr = reinterpret_cast<void*>(native::imageBase() + 0xF440770);  // 0xbc38623..0xbc3862a
    out->f70 = nullptr;                                      // 0xbc38631

    // 0xbc38631..0xbc38688: [a1+0x38] handling + two virtual calls
    void* a1_f38 = *reinterpret_cast<void**>(a1b + 0x38);   // 0xbc38639
    if (a1_f38 != nullptr) {                                // 0xbc3863d..0xbc38640
        if (a1_f38 == a1) {                                 // 0xbc38645..0xbc38648
            // 0xbc38650  mov rax,[rcx]   vtable = [a1_f38]
            // 0xbc38653  mov rax,[rax+8] vtable[8]
            // 0xbc3865a  call qword ptr [0xF99FFA0]  vtable[8](a1_f38, &out->f38)
            void** vt = *reinterpret_cast<void***>(a1_f38);
            using VCall8 = void* (*)(void*, void*);
            out->f70 = reinterpret_cast<VCall8>(vt[1])(a1_f38, &out->f38);  // 0xbc3865a
        } else {                                            // 0xbc38648: [a1+0x38] != a1 -> direct store
            out->f70 = a1_f38;                              // 0xbc3864a
        }
        // 0xbc38664  mov rcx,[rbx+0x38]  reload [a1+0x38] after the first call
        // 0xbc3866d  cmp rcx,rbx
        // 0xbc38670  setne dl
        // 0xbc38673  mov rax,[rcx]     vtable = [a1_f38_2]
        // 0xbc38676  mov rax,[rax+0x20] vtable[4]
        // 0xbc3867a  call qword ptr [0xF99FFA0]  vtable[4](a1_f38_2, dl)
        void* a1_f38_2 = *reinterpret_cast<void**>(a1b + 0x38);
        void** vt2 = *reinterpret_cast<void***>(a1_f38_2);
        using VCall4 = void* (*)(void*, std::uint8_t);
        (void)reinterpret_cast<VCall4>(vt2[4])(a1_f38_2, static_cast<std::uint8_t>(a1_f38_2 != a1 ? 1 : 0));  // 0xbc3867a
    }
    // 0xbc38680: [a1+0x38] = 0  (every path that entered with [a1+0x38] != 0)
    *reinterpret_cast<void**>(a1b + 0x38) = nullptr;        // 0xbc38680

    // 0xbc38688..0xbc3871b: copy from a3 (part 1)
    out->f78 = *reinterpret_cast<void**>(a3b + 0x00);       // 0xbc3868c..0xbc3868f
    out->f80 = *reinterpret_cast<std::uint64_t*>(a3b + 0x08); // 0xbc3869b..0xbc3869f
    out->f88 = *reinterpret_cast<std::uint64_t*>(a3b + 0x10); // 0xbc386a6..0xbc386aa
    std::memset(a3b + 0x08, 0, 16);                         // 0xbc386b1: [a3+0x08..0x17] = 0
    std::memset(out->pad_0x90, 0, sizeof(out->pad_0x90));   // 0xbc386b5: out+0x90..0x9F = 0
    out->fA0 = 0;                                           // 0xbc386bd
    out->fA8 = a3b[0x30];                                   // 0xbc386c8..0xbc386cc
    out->fD8 = 0;                                           // 0xbc386d3
    if (a3b[0x60] == 1) {                                   // 0xbc386db..0xbc386df
        out->fB0 = *reinterpret_cast<void**>(a3b + 0x38);   // 0xbc386e1..0xbc386e5
        std::memcpy(out->pad_0xB8, a3b + 0x40, 16);         // 0xbc386ec..0xbc38703 (read [a3+0x40..0x4F] before [a3+0x48] is zeroed)
        *reinterpret_cast<std::uint64_t*>(a3b + 0x48) = 0;  // 0xbc386f4: [a3+0x48] = 0
        std::memcpy(out->pad_0xC8, a3b + 0x50, 16);         // 0xbc386f0..0xbc3870b (read [a3+0x50..0x5F] before it is zeroed)
        *reinterpret_cast<std::uint64_t*>(a3b + 0x50) = 0;  // 0xbc386fc..0xbc386ff: [a3+0x50..0x5F] = 0
        out->fD8 = 1;                                       // 0xbc38713
    }

    // 0xbc3871b..0xbc38748: [a3+0x68] copy + 0x124-byte copy + r14 restore
    std::memcpy(out->pad_0xE0, a3b + 0x68, 16);             // 0xbc38723..0xbc38727
    // 0xbc3873e  call 0x5669770  copies [a3+0x78, a3+0x78+0x124) to out->pad_0xF0
    native::sub_5669770(out->pad_0xF0, a3b + 0x78);         // 0xbc3873e
    // 0xbc38744  mov r14,[rbp-0x20]  r14 = out (restored after the call)

    // 0xbc38748..0xbc3882a: f28C + conditional copy from a3
    out->f28C = 0;                                          // 0xbc38748
    if (a3b[0x214] == 1) {                                  // 0xbc38750..0xbc38757
        std::memcpy(out->pad_0x224, a3b + 0x1AC, 16);       // 0xbc38764..0xbc3876b
        std::memcpy(out->pad_0x214, a3b + 0x19C, 16);       // 0xbc3875d..0xbc38773
        out->f248 = 0;                                      // 0xbc3877b
        if (a3b[0x1D0] == 1) {                              // 0xbc38783..0xbc3878a
            out->f234 = a3b[0x1BC];                         // 0xbc3878c..0xbc38793
            out->f238 = *reinterpret_cast<const float*>(a3b + 0x1C0); // 0xbc3879a..0xbc387a2
            out->f23C = *reinterpret_cast<const float*>(a3b + 0x1C4); // 0xbc387ab..0xbc387b3
            out->f240 = *reinterpret_cast<const float*>(a3b + 0x1C8); // 0xbc387bc..0xbc387c4
            out->f244 = *reinterpret_cast<const float*>(a3b + 0x1CC); // 0xbc387cd..0xbc387d5
            out->f248 = 1;                                  // 0xbc387de
        }
        // 0xbc387e6: four 16-byte groups
        std::memcpy(out->pad_0x24C, a3b + 0x1D4, 16);       // 0xbc387e6..0xbc3881a
        std::memcpy(out->pad_0x25C, a3b + 0x1E4, 16);
        std::memcpy(out->pad_0x26C, a3b + 0x1F4, 16);
        std::memcpy(out->pad_0x27A, a3b + 0x202, 16);
        out->f28C = 1;                                      // 0xbc38822
    }

    // 0xbc3882a..0xbc388e3: zero small-string fields, size, heap alloc or SSO
    out->f2A0 = 0;                                          // 0xbc3882d: out+0x2A0..0x2AF = 0
    out->f2A8 = 0;
    out->f290 = nullptr;                                    // 0xbc38835: out+0x290..0x29F = 0
    out->f298 = 0;
    const std::uint64_t size = ss->size;                    // 0xbc3883d
    if (static_cast<std::int64_t>(size) < 0) {              // 0xbc38841..0xbc38844
        // 0xbc38924  call 0x75720  (boundary stl, noreturn)
        sub_75720();                                        // 0xbc38924
        __assume(false);
    }
    void* data = ss->data;                                  // 0xbc38851
    const std::uint64_t capacity = 0xF;                     // 0xbc38854

    void* buffer = nullptr;
    if (size >= 0x10) {                                     // 0xbc3885a..0xbc3885e (not taken -> SSO)
        const std::uint64_t sizeOrF = size | 0xF;           // 0xbc38860..0xbc38863
        const std::uint64_t r12 = (sizeOrF >= 0x17) ? sizeOrF : 0x16ull; // 0xbc38867..0xbc38871
        // 0xbc38875  mov rcx,[0x1233E1A8]  allocator object pointer
        // 0xbc3887c  mov rax,[rcx]        the object's table (vtable)
        // 0xbc3887f  mov rax,[rax+8]      table slot 1 = allocator function
        void* const obj = native::gameData<void*>(0x1233E1A8);
        void** const vtable = *reinterpret_cast<void***>(obj);
        using AllocFn = void* (*)(void*, std::uint64_t);
        AllocFn const allocFn = reinterpret_cast<AllocFn>(vtable[1]);
        const std::uint64_t allocSize =
            (sizeOrF < 0xFFF) ? (r12 + 1) : (r12 + 0x28);   // 0xbc38883..0xbc3888a
        // 0xbc38894 / 0xbc388bc  call qword ptr [0xF99FFA0]  allocFn(obj, allocSize)
        void* const raw = allocFn(obj, allocSize);          // 0xbc38894 / 0xbc388bc
        if (raw == nullptr) {                               // 0xbc3889e / 0xbc388c6
            // 0xbc3890b / 0xbc38916  call 0x9BC830 (boundary alloc, noreturn)
            sub_9bc830(allocSize);                          // 0xbc3890b / 0xbc38916
            __assume(false);
        }
        if (sizeOrF >= 0xFFF) {                             // 0xbc3888a: big alloc
            // 0xbc3888c..0xbc388ae: align raw+0x27 down to 32, stash raw at aligned-8
            const std::uintptr_t aligned =
                (reinterpret_cast<std::uintptr_t>(raw) + 0x27) & ~0x1FULL; // 0xbc388a6..0xbc388aa
            *reinterpret_cast<void**>(aligned - 8) = raw;   // 0xbc388ae
            buffer = reinterpret_cast<void*>(aligned);      // 0xbc388a3..0xbc388b2
        } else {
            buffer = raw;                                   // 0xbc388c3 (small alloc)
        }
        out->f290 = buffer;                                 // 0xbc388cb
    } else {
        // SSO path: 0xbc388d5..0xbc388dc
        out->f2A0 = size;                                   // 0xbc388d5
        out->f2A8 = capacity;                               // 0xbc388dc
        buffer = &out->f290;                                // rbx = &out->f290 (0xbc3884a)
    }

    // 0xbc388e3..0xbc3890a: memcpy data + null terminator + epilogue
    // 0xbc388ec  call 0xEEC6EC0  memcpy(buffer, data, size)
    std::memcpy(buffer, data, size);                        // 0xbc388ec
    static_cast<std::uint8_t*>(buffer)[size] = 0;           // 0xbc388f1: buffer[size] = 0
    return a0;                                              // 0xbc388f5..0xbc3890a: rax = out, ret

    // 0xbc3890b..0xbc3892b: alloc-failure and size<0 error paths (noreturn calls)
    // 0xbc3890b  mov rcx,r15; 0xbc3890e  call 0x9BC830; 0xbc38914  jmp 0xBC388A3
    // 0xbc38916  mov rcx,r15; 0xbc38919  call 0x9BC830; 0xbc3891f  xor r14d,r14d; 0xbc38922  jmp 0xBC388CB
    // 0xbc38924  call 0x75720; 0xbc3892a  int3
}

LIFT_FN(sub_bc385e0, "sub_bc385e0", 0xbc385e0, sub_bc385e0, sub_bc385e0Footprint);

} // namespace native::bgfx
