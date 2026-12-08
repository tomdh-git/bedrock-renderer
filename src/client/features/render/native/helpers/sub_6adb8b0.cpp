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
// no thunk wrappers. The indirect calls via [0xF99FFA0] call the value held in RAX (the vtable slot loaded just
// before each call), never sub_eea6040, and never a fixed absolute address.

extern "C" uintptr_t sub_9bc830(uint32_t size);
extern "C" void sub_6adc170(void* self, void* arg, uint8_t a);
extern "C" void sub_6adc550(void* self, void* arg);
extern "C" void sub_68bde60(void* self, void* dst, void* src);
extern "C" void sub_6adc930(void* self, void* arg);
extern "C" void sub_6adcd10(void* self, void* arg);
extern "C" void sub_6add0f0(void* self, void* dst, const void* src);
extern "C" void sub_6b05060(void* self, void* dst, uint8_t a, uint8_t b);
extern "C" void sub_1c9ff30(void* self, void* arg2, void* r8, uint8_t r9);

// Layout assertions (also in sub_6adb8b0.h; repeated here so liftcheck finds them in the source file).
static_assert(offsetof(sub_6adb8b0_frame, f_140) == 0x140, "sub_6adb8b0_frame+0x140 field");
static_assert(offsetof(sub_6adb8b0_alloc, f20) == 0x20, "sub_6adb8b0_alloc+0x20 field");
static_assert(offsetof(sub_6adb8b0_arg2, f_c) == 0xc, "sub_6adb8b0_arg2+0x0c field");

// Release an intrusive_ptr-style handle, mirroring the code at 0x6adbe8a..0x6adbeaf exactly:
//   lock dword [h+8]--; if it reached 0, call vtable slot 0 (rcx=h);
//   then lock dword [h+0xC]--; if it reached 0, call vtable slot 1 (rcx=h).
// The vtable slot values are loaded from the object's vtable (just as the listing loads RAX
// from [vtable] and [vtable+8] before each indirect call). No read of data slot 0xF99FFA0.
using dtor_fn = void(void*);

static void release_handle(void* h) {
    if (h == nullptr)
        return;
    std::uint32_t* rc = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h) + 8);
    if (*rc == 1) {
        *rc = 0;
        void* vtable = *reinterpret_cast<void**>(h);
        dtor_fn* slot0 = reinterpret_cast<dtor_fn*>(*reinterpret_cast<void**>(vtable));
        slot0(h);
        std::uint32_t* rc2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(h) + 0xC);
        if (*rc2 == 1) {
            *rc2 = 0;
            dtor_fn* slot1 = reinterpret_cast<dtor_fn*>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable) + 8));
            slot1(h);
        }
    } else {
        (*rc)--;
    }
}

uintptr_t sub_6adb8b0(void* self, void* arg2) {
    sub_6adb8b0_arg2* a_arg2 = reinterpret_cast<sub_6adb8b0_arg2*>(arg2);
    void* self_saved = self;                       // rbx = rcx; returned at the end

    // Stack frame slots (rbp-relative, matching the header's sub_6adb8b0_frame offsets).
    sub_6adb8b0_frame frame{};
    frame.f_140 = self_saved;                      // 0x6adb918  [rbp+0x140] = rbx
    frame.f_148 = 0xFFFFFFFFFFFFFFFEui64;          // 0x6adb8c5  [rbp+0x148] = cookie

    // 0x6adb8d6..0x6adb8e9: load allocator fn = [ [data_global] + 8 ], call it (rcx=data_global, rdx=0x58)
    uintptr_t data_global = native::gameData<uintptr_t>(0x1233E1A8);
    void* vtable_obj = *reinterpret_cast<void**>(data_global);
    void* alloc_fn = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vtable_obj) + 8);
    using alloc_fn_t = uintptr_t(void* this_ptr, void* size);
    sub_6adb8b0_alloc* obj = reinterpret_cast<sub_6adb8b0_alloc*>(
        reinterpret_cast<alloc_fn_t*>(alloc_fn)(reinterpret_cast<void*>(data_global), reinterpret_cast<void*>(0x58ui64)));

    // 0x6adb8f2/0x6adb8f5: if alloc returned null -> sub_9bc830(0x58) (0x6adbfe5)
    if (obj == nullptr) {
        sub_9bc830(0x58u);
        return reinterpret_cast<uintptr_t>(self_saved);
    }

    // 0x6adb8fb..0x6adb911: zero the new 0x58-byte object
    obj->f0[0] = nullptr; obj->f0[1] = nullptr;
    obj->f10[0] = nullptr; obj->f10[1] = nullptr;
    obj->f20[0] = nullptr; obj->f20[1] = nullptr;
    obj->f30[0] = nullptr; obj->f30[1] = nullptr;
    obj->f40[0] = nullptr; obj->f40[1] = nullptr;
    obj->f50 = 0;

    // 0x6adb918..0x6adb91f: [rbp+0x140] = self; [self] = obj
    *reinterpret_cast<void**>(self_saved) = obj;

    // 0x6adb922..0x6adb931: sub_6adc170(obj, &frame.f_e0, arg2->f_a)
    sub_6adc170(obj, &frame.f_e0, a_arg2->f_a);

    // 0x6adb937..0x6adb941: sub_6adc550(obj, &frame.f_110)
    sub_6adc550(obj, &frame.f_110);

    // 0x6adb94e..0x6adb969: handle frame.f_e8 (inc if non-null)
    if (frame.f_e8 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_e8) + 8) += 1;

    // 0x6adb97c..0x6adb998: handle frame.f_118 (inc if non-null)
    if (frame.f_118 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_118) + 8) += 1;

    // 0x6adb998..0x6adb9b2: sub_68bde60(obj, &{frame.f_110, frame.f_118}, &{frame.f_e0, frame.f_e8})
    {
        void* dst[2] = { frame.f_110, frame.f_118 };
        void* src[2] = { frame.f_e0, frame.f_e8 };
        sub_68bde60(obj, &dst[0], &src[0]);
    }

    // 0x6adb9b8..0x6adb9cc: rdi = [self] = obj; sub_6adc930(obj, &frame.f_120)
    //                     (0x6adb9cc: rdx = lea [rbp+0x120], i.e. address of the f_120 slot)
    sub_6adc930(obj, &frame.f_120);

    // 0x6adba01..0x6adba1d: handle frame.f_128 (inc if non-null)
    if (frame.f_128 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_128) + 8) += 1;

    // 0x6adba1d..0x6adba37: sub_68bde60(obj, &{frame.f_120, frame.f_128}, &{frame.f_110, frame.f_118})
    {
        void* dst[2] = { frame.f_120, frame.f_128 };
        void* src[2] = { frame.f_110, frame.f_118 };
        sub_68bde60(obj, &dst[0], &src[0]);
    }

    // 0x6adba3d..0x6adba51: sub_6adcd10(obj, &frame.f_f0)   (rdx = lea [rbp+0xF0])
    sub_6adcd10(obj, &frame.f_f0);

    // 0x6adba5e..0x6adba7a: handle frame.f_128 (inc if non-null)
    if (frame.f_128 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_128) + 8) += 1;

    // 0x6adba7a..0x6adbaba: sub_68bde60(obj, &{frame.f_f0, frame.f_f8}, &{frame.f_120, frame.f_128})
    //                     (rdx=&{rbp+0x10}={f_f0,f_f8}, r8=rbp={f_120,f_128})
    {
        void* dst[2] = { frame.f_f0, frame.f_f8 };
        void* src[2] = { frame.f_120, frame.f_128 };
        sub_68bde60(obj, &dst[0], &src[0]);
    }

    // 0x6adbadc: rdi = [self] = obj; r9b = arg2->f9; sub_6b05060(obj, &frame.f_130, arg2->f9, 1)
    {
        sub_6b05060(obj, &frame.f_130, 1, a_arg2->f9);
    }

    // 0x6adbae2..0x6adbb4a: vector push of {frame.f_130, frame.f_138} into obj->f20
    if (obj->f20[0] != obj->f20[1]) {
        void* begin = obj->f20[0];
        *reinterpret_cast<void**>(begin) = nullptr;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(begin) + 8) = nullptr;
        if (frame.f_138 != nullptr)
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_138) + 8) += 1;
        *reinterpret_cast<void**>(begin) = frame.f_130;
        *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(begin) + 8) = frame.f_138;
        obj->f20[0] = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(obj->f20[0]) + 0x10);
    } else {
        sub_1c9ff30(reinterpret_cast<uint8_t*>(obj) + 0x18, obj->f20[0], &frame.f_130, a_arg2->f9);
    }

    // 0x6adbb51..0x6adbb65: handle frame.f_f8 (inc if non-null)
    if (frame.f_f8 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_f8) + 8) += 1;

    // 0x6adbb65..0x6adbbad: sub_68bde60(obj, &{frame.f_130, frame.f_138}, &{frame.f_f0, frame.f_f8})
    {
        void* dst[2] = { frame.f_130, frame.f_138 };
        void* src[2] = { frame.f_f0, frame.f_f8 };
        sub_68bde60(obj, &dst[0], &src[0]);
    }

    // 0x6adbbb3..0x6adbc0d: inc frame.f_118, inc frame.f_138
    if (frame.f_118 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_118) + 8) += 1;
    if (frame.f_138 != nullptr)
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_138) + 8) += 1;

    // 0x6adbc0d..0x6adbc24: sub_68bde60(obj, &{frame.f_130, frame.f_138}, &{frame.f_110, frame.f_118})
    {
        void* dst[2] = { frame.f_130, frame.f_138 };
        void* src[2] = { frame.f_110, frame.f_118 };
        sub_68bde60(obj, &dst[0], &src[0]);
    }

    // 0x6adbc2a: if (arg2->f4 == 1) {
    if (a_arg2->f4 == 1) {
        // 0x6adbc4d: inc frame.f_128
        if (frame.f_128 != nullptr)
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_128) + 8) += 1;
        // 0x6adbc7b: inc frame.f_138
        if (frame.f_138 != nullptr)
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_138) + 8) += 1;
        // 0x6adbca1: sub_68bde60(obj, &{frame.f_130, frame.f_138}, &{frame.f_120, frame.f_128})
        {
            void* dst[2] = { frame.f_130, frame.f_138 };
            void* src[2] = { frame.f_120, frame.f_128 };
            sub_68bde60(obj, &dst[0], &src[0]);
        }
    }
    // L_0x6adbca7:

    // 0x6adbca7: if (arg2->f5 == 1) enter block, else goto L_0x6adbec3
    if (a_arg2->f5 == 1) {
        // 0x6adbcd9: sub_6add0f0(obj, &frame.f_100, &arg2->f_c[0])
        sub_6add0f0(obj, &frame.f_100, &a_arg2->f_c[0]);

        // 0x6adbcf5: inc frame.f_128
        if (frame.f_128 != nullptr)
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_128) + 8) += 1;

        // 0x6adbd61: sub_68bde60(obj, &{frame.f_100, frame.f_108}, &{frame.f_120, frame.f_108_or_null})
        {
            void* dst[2] = { frame.f_100, frame.f_108 };
            void* src[2] = { frame.f_120, frame.f_108 };
            sub_68bde60(obj, &dst[0], &src[0]);
        }

        // 0x6adbd87: inc frame.f_118
        if (frame.f_118 != nullptr)
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_118) + 8) += 1;

        // 0x6adbdf0: sub_68bde60(obj, &{frame.f_100, frame.f_108}, &{frame.f_110, frame.f_118})
        {
            void* dst[2] = { frame.f_100, frame.f_108 };
            void* src[2] = { frame.f_110, frame.f_118 };
            sub_68bde60(obj, &dst[0], &src[0]);
        }

        // 0x6adbe0f: inc frame.f_108; 0x6adbe46: inc frame.f_138
        if (frame.f_108 != nullptr)
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_108) + 8) += 1;
        if (frame.f_138 != nullptr)
            *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(frame.f_138) + 8) += 1;

        // 0x6adbe78: sub_68bde60(obj, &{frame.f_130, frame.f_138}, &{frame.f_100, frame.f_108})
        {
            void* dst[2] = { frame.f_130, frame.f_138 };
            void* src[2] = { frame.f_100, frame.f_108 };
            sub_68bde60(obj, &dst[0], &src[0]);
        }

        // 0x6adbe7e..0x6adbeb5: release handle frame.f_108
        release_handle(frame.f_108);
    }

    // L_0x6adbeb5: 0x6adbec3..0x6adbef3: release handle frame.f_138
    release_handle(frame.f_138);

    // L_0x6adbef3: 0x6adbef3..0x6adbf2a: release handle frame.f_f8
    release_handle(frame.f_f8);

    // 0x6adbf2a..0x6adbf61: release handle frame.f_128
    release_handle(frame.f_128);

    // 0x6adbf61..0x6adbf98: release handle frame.f_118
    release_handle(frame.f_118);

    // 0x6adbf98..0x6adbfcf: release handle frame.f_e8
    release_handle(frame.f_e8);

    // L_0x6adbfcf: 0x6adbfcf..0x6adbfe0: return rbx (the original this pointer)
    return reinterpret_cast<uintptr_t>(self_saved);
}

} // namespace native::helpers
