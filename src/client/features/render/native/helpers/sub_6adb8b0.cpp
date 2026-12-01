// LIFT 0x6adb8b0 size 0x73f 1.26.62.01 sub_6adb8b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6adb8b0.h"


namespace native::helpers {

LIFT_FN(sub_6adb8b0, "sub_6adb8b0", 0x6adb8b0, sub_6adb8b0, nullptr);

// Verbatim call instructions from the disassembly of [0x6adb8b0, 0x6adbfef) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6adb8e9  call qword ptr [0xF99FFA0]
0x6adb931  call 0x6ADC170
0x6adb941  call 0x6ADC550
0x6adb9b2  call 0x68BDE60
0x6adb9cc  call 0x6ADC930
0x6adba37  call 0x68BDE60
0x6adba51  call 0x6ADCD10
0x6adbaba  call 0x68BDE60
0x6adbadc  call 0x6B05060
0x6adbb27  call 0x1C9FF30
0x6adbbad  call 0x68BDE60
0x6adbc24  call 0x68BDE60
0x6adbca1  call 0x68BDE60
0x6adbcd9  call 0x6ADD0F0
0x6adbd61  call 0x68BDE60
0x6adbdf0  call 0x68BDE60
0x6adbe78  call 0x68BDE60
0x6adbe99  call qword ptr [0xF99FFA0]
0x6adbeaf  call qword ptr [0xF99FFA0]
0x6adbed7  call qword ptr [0xF99FFA0]
0x6adbeed  call qword ptr [0xF99FFA0]
0x6adbf0e  call qword ptr [0xF99FFA0]
0x6adbf24  call qword ptr [0xF99FFA0]
0x6adbf45  call qword ptr [0xF99FFA0]
0x6adbf5b  call qword ptr [0xF99FFA0]
0x6adbf7c  call qword ptr [0xF99FFA0]
0x6adbf92  call qword ptr [0xF99FFA0]
0x6adbfb3  call qword ptr [0xF99FFA0]
0x6adbfc9  call qword ptr [0xF99FFA0]
0x6adbfe5  call 0x9BC830
#endif

// All callees are outside the lift set, declared exactly once here. Each is named sub_<hex rva of its first byte>
// and called through native::imageBase() + rva, matching the Lift.h contract. No extern game data, no data_* names,
// no thunk wrappers. The indirect calls via [0xF99FFA0] call the value held in RAX (the vendor thunk), never
// sub_eea6040, and never a fixed absolute address.

extern "C" uintptr_t sub_9bc830(uint32_t size);
extern "C" void sub_6adc170(void* self, void* arg, uint8_t a);
extern "C" void sub_6adc550(void* self, void* arg);
extern "C" void sub_68bde60(void* self, void* dst, void* src);
extern "C" void sub_6adc930(void* self, void* arg);
extern "C" void sub_6adcd10(void* self, void* arg);
extern "C" void sub_6add0f0(void* self, void* dst, const void* src);
extern "C" void sub_6b05060(void* self, void* dst, uint8_t byte, uint8_t flag);
extern "C" void sub_1c9ff30(void* self, void* arg);

// Layout assertions (also in sub_6adb8b0.h; repeated here so liftcheck finds them in the source file).
static_assert(offsetof(sub_6adb8b0_this, f_140) == 0x140, "sub_6adb8b0_this+0x140 field");
static_assert(offsetof(sub_6adb8b0_alloc, f20) == 0x20, "sub_6adb8b0_alloc+0x20 field");
static_assert(offsetof(sub_6adb8b0_arg2, f_c) == 0xc, "sub_6adb8b0_arg2+0xc field");

// The vendor thunk held in data slot 0xF99FFA0 (the [proven] target is sub_eea6040, which we never name).
using vendor_fn = uintptr_t(__cdecl*)(void*);

static vendor_fn vendor_thunk() {
    return reinterpret_cast<vendor_fn>(native::gameData<uintptr_t>(0xF99FFA0));
}

// Release an intrusive_ptr-style handle: dec +8; if it hit 0, call vtable slot 0; then dec +0xC;
// if it hit 0, call vtable slot 0 again. Mirrors the code at 0x6adbe8a..0x6adbeaf exactly.
// The value stored in +8/+0xC is decremented; when it reaches zero the corresponding dtor slot is invoked.
static void release_handle(void* h) {
    if (h == nullptr)
        return;
    std::uint32_t* rc = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h) + 8);
    if (*rc == 1) {
        *rc = 0;
        void* vtable = *reinterpret_cast<void**>(h);
        reinterpret_cast<vendor_fn>(vtable)(h);              // slot 0 dtor (the [0xF99FFA0] thunk value)
        std::uint32_t* rc2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h) + 0xC);
        if (*rc2 == 1) {
            *rc2 = 0;
            void* slot1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(h) + 8);
            reinterpret_cast<vendor_fn>(slot1)(h);           // slot 1 dtor
        }
    } else {
        (*rc)--;
    }
}

uintptr_t sub_6adb8b0(void* self, void* arg2) {
    sub_6adb8b0_this* a_this = reinterpret_cast<sub_6adb8b0_this*>(self);
    sub_6adb8b0_arg2* a_arg2 = reinterpret_cast<sub_6adb8b0_arg2*>(arg2);
    void* self_saved = a_this;                  // rbx = rcx; returned at the end

    // Stack slots [rbp+0x100] and [rbp+0x108] hold a 16-byte value (two pointers)
    // written by sub_6add0f0 and later read as two separate pointers.
    void* stack_100 = nullptr;
    void* stack_108 = nullptr;

    // Handle copies (intrusive_ptr-style +8 refcount)
    void* h_e8 = nullptr;
    void* h_118 = nullptr;
    void* h_128 = nullptr;
    void* h_f8 = nullptr;
    void* h_120 = nullptr;
    void* h_138 = nullptr;

    // 0x6adb8c5
    a_this->f_148 = 0xFFFFFFFFFFFFFFFEui64;

    // 0x6adb8d6..0x6adb8e9: load allocator fn from the data global's vtable slot 1, call it with 0x58
    uintptr_t data_global = native::gameData<uintptr_t>(0x1233E1A8);
    void* vtable_obj = *reinterpret_cast<void**>(data_global);
    void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_obj) + 8);
    sub_6adb8b0_alloc* obj = reinterpret_cast<sub_6adb8b0_alloc*>(reinterpret_cast<vendor_fn>(alloc_fn)(reinterpret_cast<void*>(0x58ui64)));
    if (obj == nullptr) {                       // 0x6adb8f2/0x6adb8f5 je -> L_0x6adbfe0
        sub_9bc830(0x58u);                      // 0x6adbfe5
        obj = reinterpret_cast<sub_6adb8b0_alloc*>(reinterpret_cast<vendor_fn>(alloc_fn)(reinterpret_cast<void*>(0x58ui64)));
        if (obj == nullptr)
            return reinterpret_cast<uintptr_t>(self_saved);
    }

    // 0x6adb8fb..0x6adb911: zero the new object
    obj->f0[0] = 0; obj->f0[1] = 0;
    obj->f10[0] = 0; obj->f10[1] = 0;
    obj->f20[0] = 0; obj->f20[1] = 0;
    obj->f30[0] = 0; obj->f30[1] = 0;
    obj->f40[0] = 0; obj->f40[1] = 0;
    obj->f50 = 0;

    // 0x6adb918..0x6adb91f
    a_this->f_140 = self_saved;
    *reinterpret_cast<void**>(self_saved) = obj;

    // 0x6adb922..0x6adb931: sub_6adc170(obj, &stack_E0, byte [arg2+0xA])
    {
        void* stack_E0 = a_this->f_e0;
        sub_6adc170(obj, stack_E0, a_arg2->f_a);
    }

    // 0x6adb937..0x6adb941: sub_6adc550(obj, &stack_110) -> arg is the handle value at f_110
    sub_6adc550(obj, a_this->f_110);

    // 0x6adb94e..0x6adb969: handle f_e8 (inc if non-null)
    h_e8 = a_this->f_e8;
    if (h_e8 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h_e8) + 8) += 1;

    // 0x6adb969..0x6adb998: handle f_118 (inc if non-null) -> h_118
    h_118 = a_this->f_118;
    if (h_118 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h_118) + 8) += 1;

    // 0x6adb9a7..0x6adb9b2: sub_68bde60(obj, &{f_110, h_118}, &{f_e0, h_e8})
    {
        void* dst[2] = { a_this->f_110, h_118 };
        void* src[2] = { a_this->f_e0, h_e8 };
        sub_68bde60(obj, &dst[0], &src[0]);
    }

    // 0x6adb9b8..0x6adb9cc: rdi = [a_this->f_140]; sub_6adc930(rdi, f_120)
    {
        void* rdi = *reinterpret_cast<void**>(a_this->f_140);
        sub_6adc930(rdi, a_this->f_120);
    }

    // 0x6adba01..0x6adba1d: handle f_128 (inc if non-null) -> h_128
    h_128 = a_this->f_128;
    if (h_128 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h_128) + 8) += 1;

    // 0x6adba1d..0x6adba37: sub_68bde60(obj, &{f_120, h_128}, &{f_110, h_118})
    {
        void* dst[2] = { a_this->f_120, h_128 };
        void* src[2] = { a_this->f_110, h_118 };
        sub_68bde60(obj, &dst[0], &src[0]);
    }

    // 0x6adba3d..0x6adba51: rdi = [a_this->f_140]; sub_6adcd10(rdi, f_120)
    {
        void* rdi = *reinterpret_cast<void**>(a_this->f_140);
        sub_6adcd10(rdi, a_this->f_120);
    }

    // 0x6adba86..0x6adbaa1: handle f_f8 (inc if non-null) -> h_f8
    h_f8 = a_this->f_f8;
    if (h_f8 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h_f8) + 8) += 1;

    // 0x6adbaa1..0x6adbadc: sub_68bde60(obj, &{f_120, h_f8}, a_this);
    //                      rdi = [a_this->f_140]; r9b = arg2->f9; sub_6b05060(rdi, &stack_130, r9b, 1)
    {
        void* rdi = *reinterpret_cast<void**>(a_this->f_140);
        sub_68bde60(obj, reinterpret_cast<void**>(&a_this->f_120), reinterpret_cast<void**>(a_this));
    }
    {
        void* rdi = *reinterpret_cast<void**>(a_this->f_140);
        sub_6b05060(rdi, &a_this->f_130, a_arg2->f9, 1);
    }

    // 0x6adbae2..0x6adbb4a: vector push of f_130 handle into obj->f20
    if (obj->f20[0] != obj->f20[1]) {
        *reinterpret_cast<void**>(obj->f20[0]) = 0;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj->f20[0]) + 8) = 0;
    } else {
        sub_1c9ff30(reinterpret_cast<uint8_t*>(obj) + 0x18, &a_this->f_130);
    }
    *reinterpret_cast<void**>(obj->f20[0]) = a_this->f_130;
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj->f20[0]) + 8) = nullptr;
    obj->f20[0] = reinterpret_cast<uint8_t*>(obj->f20[0]) + 0x10;

    // 0x6adbb4a..0x6adbb65: handle f_120 (inc if non-null) -> h_120
    h_120 = a_this->f_120;
    if (h_120 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h_120) + 8) += 1;

    // 0x6adbb65..0x6adbbad: sub_68bde60(obj, &{f_130, h_120}, &{h_120, h_120})
    {
        void* dst[2] = { a_this->f_130, h_120 };
        void* src[2] = { h_120, h_120 };
        sub_68bde60(obj, &dst[0], &src[0]);
    }

    // 0x6adbbb3..0x6adbc0d: handle f_138 (inc if non-null) -> h_138; else 0
    h_138 = a_this->f_138;
    if (h_138 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h_138) + 8) += 1;

    // 0x6adbc0d..0x6adbc24: sub_68bde60(obj, &{f_130, h_138}, &{f_110, h_118})
    {
        void* dst[2] = { a_this->f_130, h_138 };
        void* src[2] = { a_this->f_110, h_118 };
        sub_68bde60(obj, &dst[0], &src[0]);
    }

    // 0x6adbc2a: if (arg2->f4 != 1) goto L_0x6adbca7
    if (a_arg2->f4 == 1) {
        void* h_128_ref_c = nullptr;
        if (h_128 != nullptr) {
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h_128) + 8) += 1;
            h_128_ref_c = h_128;
        }
        if (h_138 != nullptr)
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h_138) + 8) += 1;
        {
            void* dst[2] = { a_this->f_130, h_138 };
            void* src[2] = { a_this->f_120, h_128_ref_c };
            sub_68bde60(obj, &dst[0], &src[0]);
        }
    }
    // L_0x6adbca7:

    // 0x6adbca7: if (arg2->f5 == 1) enter block 46, else goto L_0x6adbec3
    if (a_arg2->f5 == 1) {
        // 0x6adbcb8..0x6adbcd9: sub_6add0f0(rdi, &stack_100, &{arg2->f_1c, *(__m128i*)(arg2+0xC)})
        {
            void* rdi = *reinterpret_cast<void**>(a_this->f_140);
            std::uint64_t vec_c[2] = { a_arg2->f_c[0], a_arg2->f_c[1] };
            void* src_ptr = reinterpret_cast<void*>(&vec_c[0]);
            sub_6add0f0(rdi, &stack_100, reinterpret_cast<const void*>(src_ptr));
        }

        // 0x6adbcdf..0x6adbd61: handle h_128 (inc if non-null); sub_68bde60(obj, &{stack_100, stack_108}, &{h_120, nullptr})
        {
            if (h_128 != nullptr)
                *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h_128) + 8) += 1;
            void* dst[2] = { stack_100, stack_108 };
            void* src[2] = { h_120, nullptr };
            sub_68bde60(obj, &dst[0], &src[0]);
        }

        // 0x6adbd67..0x6adbdf0: handle h_118 (inc if non-null -> rsi); sub_68bde60(obj, &{stack_100, stack_108}, &{f_110, stack_108})
        {
            void* rsi_local = nullptr;
            if (h_118 != nullptr) {
                *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h_118) + 8) += 1;
                rsi_local = stack_108;
            }
            void* rax_val = rsi_local != nullptr ? stack_108 : nullptr;
            void* dst[2] = { stack_100, rax_val };
            void* src[2] = { a_this->f_110, rax_val };
            sub_68bde60(obj, &dst[0], &src[0]);
        }

        // 0x6adbdf6..0x6adbe78: handle h_108 (stack_108, inc if non-null -> rsi); handle h_138 (inc if non-null);
        //                     sub_68bde60(obj, &{f_130, h_138}, &{rsi, stack_108})
        {
            void* rsi_local_f = nullptr;
            if (stack_108 != nullptr) {
                *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(stack_108) + 8) += 1;
                rsi_local_f = stack_100;
            }
            void* rax_val_g = nullptr;
            if (h_138 != nullptr) {
                *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h_138) + 8) += 1;
                rax_val_g = h_138;
            }
            void* dst[2] = { a_this->f_130, rax_val_g };
            void* src[2] = { rsi_local_f, stack_108 };
            sub_68bde60(obj, &dst[0], &src[0]);
        }

        // 0x6adbe7e..0x6adbeb5: release handle stack_108
        release_handle(stack_108);
    }

    L_0x6adbeb5:
    // 0x6adbec3..0x6adbef3: release handle h_138
    release_handle(h_138);

    L_0x6adbef3:
    // 0x6adbef3..0x6adbf2a: release handle h_f8
    release_handle(h_f8);

    // 0x6adbf2a..0x6adbf61: release handle h_128
    release_handle(h_128);

    // 0x6adbf61..0x6adbf98: release handle h_118
    release_handle(h_118);

    // 0x6adbf98..0x6adbfcf: release handle h_e8
    release_handle(h_e8);

    L_0x6adbfcf:
    // 0x6adbfcf..0x6adbfe0: return rbx (the original this pointer)
    return reinterpret_cast<uintptr_t>(self_saved);
}

} // namespace native::helpers
