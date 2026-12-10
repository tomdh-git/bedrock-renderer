// LIFT 0x663bbb0 size 0x204 1.26.62.01 BgfxFrameBuilder slot 44
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_663bbb0.h"
#include "client/features/render/native/helpers/sub_663bdc0.h"
#include "client/features/render/native/dragon/sub_c298320.h"
#include "client/features/render/native/helpers/sub_e935700.h"


namespace native::framebuilder {

namespace {

// Callee in lift set: sub_663bdc0 (helpers) - uintptr_t sub_663bdc0(void* self)
// Callee in lift set: sub_c298320 (dragon) - void sub_c298320(void* self, void* arg1, void* arg2, void* arg3, void* arg5)
// Callee in lift set: sub_e935700 (helpers) - void sub_e935700(std::uint64_t rcx, std::uint64_t rdx)
// Boundary callees (not in lift set):
//   0x663bbd9: call qword ptr [0xF99FFA0]  -> CFG dispatch to vtable[0x1C8](a0)
//   0x663bbef: call qword ptr [0xF99FFA0]  -> CFG dispatch to vtable[0x1D8](a0)
//   0x663bc51: call qword ptr [0xF99FFA0]  -> vtable[0](obj) dtor slot 0 (first range)
//   0x663bc67: call qword ptr [0xF99FFA0]  -> vtable[1](obj) dtor slot 1 (first range)
//   0x663bd01: call qword ptr [0xF99FFA0]  -> vtable[0](obj) dtor slot 0 (second range)
//   0x663bd17: call qword ptr [0xF99FFA0]  -> vtable[1](obj) dtor slot 1 (second range)
//   0x663bdad: call qword ptr [0xF9A8C78]  -> termination handler via data slot (noreturn)

} // namespace

// 0x663bbb0: BgfxFrameBuilder slot 44
// Signature: rcx=a0, rdx=a1, r8=a2, r9=a3; returns rax from sub_663bdc0(&frame)
extern "C" uintptr_t sub_663bbb0(void* a0, void* a1, void* a2, void* a3)
{
    // 0x663bbb0..0x663bbc3
    // push r15; push r14; push rsi; push rdi; push rbx; sub rsp,0x80; movaps [rsp+0x70],xmm6

    // 0x663bbc3..0x663bbcf
    // mov rdi, r9      // a3
    // mov rbx, r8      // a2
    // mov rsi, rdx     // a1
    // mov r14, rcx     // a0
    void* rdi = a3;
    void* rbx = a2;
    void* rsi = a1;
    void* r14 = a0;

    // Frame object on stack at [rsp+0x30] (12 qwords = 0x60 bytes):
    // +0x00: f00 first-range cursor
    // +0x08: f08 first-range end
    // +0x10: f10 first-buffer end
    // +0x18: f18 second-range cursor
    // +0x20: f20 second-range end
    // +0x28: f28 second-buffer end
    // +0x30: f30 u32 flag
    struct FrameOnStack {
        void* f00;  // +0x00
        void* f08;  // +0x08
        void* f10;  // +0x10
        void* f18;  // +0x18
        void* f20;  // +0x20
        void* f28;  // +0x28
        uint32_t f30; // +0x30
    };
    FrameOnStack frame{};

    // 0x663bbcf..0x663bbe2
    // mov rax, [r14]           ; rax = vtable pointer of a0
    // mov rax, [rax+0x1C8]     ; rax = vtable slot 0x1C8/8 = 0x39
    void* vtable_a0 = *reinterpret_cast<void**>(r14);
    void* vcall_target1 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_a0) + 0x1C8);
    // 0x663bbd9  call qword ptr [0xF99FFA0]   -> CFG-validated indirect call to vcall_target1(r14)
    // 0x663bbdf  mov r15, rax
    using VcallFn1 = void*(*)(void*);
    VcallFn1 target1 = reinterpret_cast<VcallFn1>(vcall_target1);
    void* r15 = target1(r14);   // 0x663bbd9  call qword ptr [0xF99FFA0]

    // 0x663bbe2..0x663bbfa
    // mov rax, [r14]           ; rax = vtable pointer of a0 (reload)
    // mov rax, [rax+0x1D8]     ; rax = vtable slot 0x1D8/8 = 0x3B
    void* vcall_target2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_a0) + 0x1D8);
    // 0x663bbec  mov rcx, r14
    // 0x663bbef  call qword ptr [0xF99FFA0]   -> CFG-validated indirect call to vcall_target2(r14)
    // 0x663bbf5  mov [rsp+0x20], rax
    // 0x663bbfa  lea r14, [rsp+0x30]   ; r14 = &frame
    using VcallFn2 = void*(*)(void*);
    VcallFn2 target2 = reinterpret_cast<VcallFn2>(vcall_target2);
    void* slot_rsp_20 = target2(r14);   // 0x663bbef  call qword ptr [0xF99FFA0]

    // 0x663bbfa..0x663bc0b
    // lea r14, [rsp+0x30]   ; already done above
    // mov rcx, rbx          ; a2
    // mov rdx, r14          ; &frame
    // mov r8, rdi           ; a3
    // mov r9, r15           ; result of first vcall
    // call 0xC298320        ; 5th arg = [rsp+0x20] (slot_rsp_20)
    native::dragon::sub_c298320(rbx, &frame, rdi, r15, slot_rsp_20);  // 0x663bc0b  call 0xC298320

    // 0x663bc10..0x663bc13
    // cmp rsi, r14          ; a1 == &frame?
    // je 0x663BD75          ; if equal, skip to install/return
    bool skip_release = (rsi == &frame);

    if (!skip_release) {
        // 0x663bc19..0x663bc2e  First range release loop
        // mov rdi, [rsi]        ; cursor = a1->f00
        // test rdi, rdi
        // je 0x663BCA6          ; if null, skip to free buffer
        // mov r14, [rsi+8]      ; end = a1->f08
        // cmp rdi, r14
        // jne short 0x663BC39
        // jmp short 0x663BC72
        void* cursor = *reinterpret_cast<void**>(rsi);  // a1->f00
        if (cursor != nullptr) {
            void* end = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x08);  // a1->f08

            if (cursor != end) {
                // 0x663bc30..0x663bc6d  Loop over first range elements (stride 0x10, object at +8)
                // loc_663bc30: add rdi, 0x10; cmp rdi, r14; je loc_663bc6f
                // loc_663bc39: mov rbx, [rdi+8]; test rbx, rbx; je loc_663bc30
                //             lock dec [rbx+8]; jne loc_663bc30
                //             vtable[0](rbx); lock dec [rbx+0xC]; jne loc_663bc30
                //             vtable[1](rbx); jmp loc_663bc30
                void* cur = cursor;
                cur = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(cur) + 0x10);
                while (cur != end) {
                    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x08);
                    if (obj != nullptr) {
                        uint32_t* ref1 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 0x08);
                        if (_InterlockedDecrement(ref1) == 0) {
                            void* vtable_obj = *reinterpret_cast<void**>(obj);
                            void* dtor0_ptr = *reinterpret_cast<void**>(vtable_obj);
                            using DtorFn = void(*)(void*);
                            DtorFn dtor0 = reinterpret_cast<DtorFn>(dtor0_ptr);
                            dtor0(obj);  // 0x663bc51  call qword ptr [0xF99FFA0]

                            uint32_t* ref2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 0x0C);
                            if (_InterlockedDecrement(ref2) == 0) {
                                void* dtor1_ptr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_obj) + 0x08);
                                DtorFn dtor1 = reinterpret_cast<DtorFn>(dtor1_ptr);
                                dtor1(obj);  // 0x663bc67  call qword ptr [0xF99FFA0]
                            }
                        }
                    }
                    cur = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(cur) + 0x10);
                }
            }

            // 0x663bc6f..0x663bca1  Free old first-range buffer [a1->f00, a1->f10)
            void* buf_begin = *reinterpret_cast<void**>(rsi);  // a1->f00
            void* buf_end = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x10);  // a1->f10
            uintptr_t size = reinterpret_cast<uintptr_t>(buf_end) - reinterpret_cast<uintptr_t>(buf_begin);

            if (size >= 0x1000) {
                void* hdr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(buf_begin) - 8);
                uintptr_t check = (reinterpret_cast<uintptr_t>(buf_begin) - 8) - reinterpret_cast<uintptr_t>(hdr);
                if (check >= 0x20) {
                    goto loc_663bd9a;
                }
                native::sub_e935700(reinterpret_cast<uint64_t>(hdr), size + 0x27);  // 0x663bca1  call 0xE935700
            } else {
                native::sub_e935700(reinterpret_cast<uint64_t>(buf_begin), size);  // 0x663bca1  call 0xE935700
            }
        }

        // 0x663bca6..0x663bcbf  Install new first range from frame image; zero frame slots
        *reinterpret_cast<void**>(rsi) = frame.f00;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x08) = frame.f08;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x10) = frame.f10;
        frame.f00 = nullptr;
        frame.f08 = nullptr;
        frame.f10 = nullptr;

        // 0x663bcc8..0x663bd1d  Second range release loop
        void* cursor2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x18);  // a1->f18
        if (cursor2 != nullptr) {
            void* end2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x20);  // a1->f20

            if (cursor2 != end2) {
                void* cur2 = cursor2;
                cur2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(cur2) + 0x10);
                while (cur2 != end2) {
                    void* obj2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur2) + 0x08);
                    if (obj2 != nullptr) {
                        uint32_t* ref1_2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj2) + 0x08);
                        if (_InterlockedDecrement(ref1_2) == 0) {
                            void* vtable_obj2 = *reinterpret_cast<void**>(obj2);
                            void* dtor0_ptr2 = *reinterpret_cast<void**>(vtable_obj2);
                            using DtorFn = void(*)(void*);
                            DtorFn dtor0_2 = reinterpret_cast<DtorFn>(dtor0_ptr2);
                            dtor0_2(obj2);  // 0x663bd01  call qword ptr [0xF99FFA0]

                            uint32_t* ref2_2 = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj2) + 0x0C);
                            if (_InterlockedDecrement(ref2_2) == 0) {
                                void* dtor1_ptr2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable_obj2) + 0x08);
                                DtorFn dtor1_2 = reinterpret_cast<DtorFn>(dtor1_ptr2);
                                dtor1_2(obj2);  // 0x663bd17  call qword ptr [0xF99FFA0]
                            }
                        }
                    }
                    cur2 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(cur2) + 0x10);
                }
            }

            // 0x663bd1f..0x663bd4e  Free old second-range buffer [a1->f18, a1->f28)
            void* buf_begin2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x18);  // a1->f18
            void* buf_end2 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x28);  // a1->f28
            uintptr_t size2 = reinterpret_cast<uintptr_t>(buf_end2) - reinterpret_cast<uintptr_t>(buf_begin2);

            if (size2 >= 0x1000) {
                void* hdr = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(buf_begin2) - 8);
                uintptr_t check = (reinterpret_cast<uintptr_t>(buf_begin2) - 8) - reinterpret_cast<uintptr_t>(hdr);
                if (check >= 0x20) {
                    goto loc_663bd9a;
                }
                native::sub_e935700(reinterpret_cast<uint64_t>(hdr), size2 + 0x27);  // 0x663bd4e  call 0xE935700
            } else {
                native::sub_e935700(reinterpret_cast<uint64_t>(buf_begin2), size2);  // 0x663bd4e  call 0xE935700
            }
        }

        // 0x663bd53..0x663bd6d  Install new second range from frame image; zero frame slots
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x18) = frame.f18;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x20) = frame.f20;
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(rsi) + 0x28) = frame.f28;
        frame.f18 = nullptr;
        frame.f20 = nullptr;
        frame.f28 = nullptr;
    }

loc_663bd75:
    // 0x663bd75..0x663bd7c
    // mov eax, [rsp+0x60]  ; frame.f30
    // mov [rsi+0x30], eax  ; a1->f30 = frame.f30
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rsi) + 0x30) = frame.f30;

    // 0x663bd7c..0x663bd99
    // lea rcx, [rsp+0x30]  ; &frame
    // call 0x663BDC0       ; sub_663bdc0(&frame)
    // epilogue, ret
    return native::helpers::sub_663bdc0(&frame);  // 0x663bd81  call 0x663BDC0

loc_663bd9a:
    // 0x663bd9a..0x663bdb3  fast-fail block (noreturn)
    // mov qword ptr [rsp+0x20], 0
    // xor ecx, ecx; xor edx, edx; xor r8d, r8d; xor r9d, r9d
    // call qword ptr [0xF9A8C78]  -> termination handler
    // int3
    using FailFn = void(*)();
    FailFn fail_fn = native::gameData<FailFn>(0xF9A8C78);
    fail_fn();  // 0x663bdad  call qword ptr [0xF9A8C78]
    __assume(false);  // noreturn
}

// Layout assertions
static_assert(offsetof(native::sub_663bbb0_state, f00) == 0x00, "663bbb0 state+0x00");
static_assert(offsetof(native::sub_663bbb0_state, f08) == 0x08, "663bbb0 state+0x08");
static_assert(offsetof(native::sub_663bbb0_state, f10) == 0x10, "663bbb0 state+0x10");
static_assert(offsetof(native::sub_663bbb0_state, f18) == 0x18, "663bbb0 state+0x18");
static_assert(offsetof(native::sub_663bbb0_state, f20) == 0x20, "663bbb0 state+0x20");
static_assert(offsetof(native::sub_663bbb0_state, f28) == 0x28, "663bbb0 state+0x28");
static_assert(offsetof(native::sub_663bbb0_state, f30) == 0x30, "663bbb0 state+0x30");
static_assert(sizeof(native::sub_663bbb0_state) >= 0x34, "663bbb0 state sizeof lower bound");

// Verbatim log of every call instruction in [0x663bbb0, 0x663bdb4) (rdis dis output, two spaces after address):
#if 0
0x663bbd9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x663bbef  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x663bc0b  call 0xC298320                                ; -> sub_c298320
0x663bc51  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x663bc67  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x663bca1  call 0xE935700                                ; -> sub_e935700
0x663bd01  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x663bd17  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0x663bd4e  call 0xE935700                                ; -> sub_e935700
0x663bd81  call 0x663BDC0                                ; -> sub_663bdc0
0x663bdad  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
#endif

// Calls out of lifted code:
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_c298320 (0xc298320, lift set) - call 0xC298320                                ; -> sub_c298320
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_e935700 (0xe935700, lift set) - call 0xE935700                                ; -> sub_e935700
//   sub_663bdc0 (0x663bdc0, lift set) - call 0x663BDC0                                ; -> sub_663bdc0
//   call qword ptr [0xF9A8C78]                    ; [data_f9a8c78] (indirect, boundary via data slot)
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_663bbb0, "sub_663bbb0", 0x663bbb0, sub_663bbb0, nullptr);

} // namespace native::framebuilder