#pragma once

#include <cstddef>
#include <cstdint>

// LIFT 0x4c96140 size 0x139 1.26.62.01 insert<UIMesh> thin clone (UI tag 2)
//
// Reversed from the exe listing (rdis dis 0x4c96140 0x139); every offset below is a read
// or write performed by an instruction of the function, cited by address.
//
//   0x4c96140  push rbp
//   0x4c96141  push rsi
//   0x4c96142  push rdi
//   0x4c96143  push rbx
//   0x4c96144  sub rsp,0xC8
//   0x4c9614b  lea rbp,[rsp+0x80]
//   0x4c96153  mov qword ptr [rbp+0x40],0xFFFFFFFFFFFFFFFE
//   0x4c9615b  mov rdi,rdx                                    ; save desc pointer
//   0x4c9615e  mov rsi,rcx                                    ; save this (FrameBuilder*)
//   0x4c96161  mov eax,[0x129C0D90]                          ; [data_129c0d90] profiler counter
//   0x4c96167  mov ecx,[0x128767C8]                          ; [data_128767c8] TLS index
//   0x4c9616d  mov rdx,gs:[0x58]                              ; TLS base
//   0x4c96176  mov rcx,[rdx+rcx*8]                            ; TLS slot
//   0x4c9617a  cmp eax,[rcx+4]                                ; compare counter
//   0x4c96180  jg short 0x4C961FA                            ; -> loc_4c961fa (profiler init path)
//
// loc_4c96182:  ; from 4c9620d, 4c96274
//   0x4c96182  lea rcx,[0x129C0C58]                          ; [data_129c0c58]
//   0x4c96189  mov [rbp+0x20],rcx
//   0x4c9618d  mov byte ptr [rbp+0x28],0
//   0x4c96191  lea rbx,[rbp+0x30]
//   0x4c96195  mov qword ptr [rbp+0x38],0
//   0x4c9619d  mov byte ptr [rbp-0x18],0
//   0x4c961a1  lea r8,[rbp-0x50]
//   0x4c961a5  mov rdx,rbx
//   0x4c961a8  call 0x39A7D40                                ; -> sub_39a7d40
//   0x4c961ad  mov [rbp+0x28],al
//   0x4c961b0  mov [rbp+0x10],rdi                             ; desc pointer
//   0x4c961b4  mov byte ptr [rbp+0x18],2                      ; tag = 2 (UIMesh)
//   0x4c961b8  mov rax,[rsi]                                 ; R self+0x0 (vtable pointer)
//   0x4c961bb  mov rax,[rax+0x368]                           ; R vtable+0x368 -> UI group visitor
//   0x4c961c2  lea rdx,[rbp+0x10]                             ; &pair (desc ptr + tag)
//   0x4c961c6  mov rcx,rsi                                    ; RCX = self
//   0x4c961c9  call qword ptr [0xF99FFA0]                    ; -> sub_eea6040 (indirect call guard)
//   0x4c961cf  nop
//   0x4c961d0  cmp byte ptr [rbp+0x28],1
//   0x4c961d4  jne short 0x4C961EE                           ; -> loc_4c961ee
//   0x4c961d6  mov r8,[rbp+0x20]
//   0x4c961da  add r8,0x60
//   0x4c961de  lea rcx,[0x1244FD00]                          ; [data_1244fd00]
//   0x4c961e5  mov rdx,rbx
//   0x4c961e8  call 0x77A2500                                ; -> sub_77a2500
//   0x4c961ed  nop
//
// loc_4c961ee:  ; from 4c961d4
//   0x4c961ee  add rsp,0xC8
//   0x4c961f5  pop rbx
//   0x4c961f6  pop rdi
//   0x4c961f7  pop rsi
//   0x4c961f8  pop rbp
//   0x4c961f9  ret
//
// loc_4c961fa:  ; from 4c96180
//   0x4c961fa  lea rcx,[0x129C0D90]                          ; [data_129c0d90]
//   0x4c96201  call 0xE938CB0                                ; -> sub_e938cb0 (boundary: os)
//   0x4c96206  cmp dword ptr [0x129C0D90],0xFFFFFFFF         ; [data_129c0d90]
//   0x4c9620d  jne 0x4C96182                                 ; -> loc_4c96182
//   0x4c96213  lea rax,[0xF52E07A]                           ; [data_f52e07a] "FrameBuilder - Insert"
//   0x4c9621a  mov [rbp],rax
//   0x4c9621e  mov qword ptr [rbp+8],0x15
//   0x4c96226  movups xmm0,[0xF0BCBF8]                       ; [data_f0bcbf8]
//   0x4c9622d  movaps [rbp-0x10],xmm0
//   0x4c96231  lea rax,[0xF20B4A0]                           ; [data_f20b4a0]
//   0x4c96238  mov [rsp+0x28],rax
//   0x4c9623d  mov dword ptr [rsp+0x20],0
//   0x4c96245  lea rcx,[0x129C0C58]                          ; [data_129c0c58]
//   0x4c9624c  lea rdx,[rbp-0x10]
//   0x4c96250  mov r9,rbp
//   0x4c96253  mov r8b,1
//   0x4c96256  call 0x2FE330                                 ; -> sub_2fe330
//   0x4c9625b  nop
//   0x4c9625c  lea rcx,[0x4CA4180]                           ; [sub_4ca4180]
//   0x4c96263  call 0xE935740                                ; -> sub_e935740 (boundary: os)
//   0x4c96268  lea rcx,[0x129C0D90]                          ; [data_129c0d90]
//   0x4c9626f  call 0xE938D70                                ; -> sub_e938d70 (boundary: os)
//   0x4c96274  jmp 0x4C96182                                 ; -> loc_4c96182
//
// Behavior: void sub_4c96140(FrameBuilder* self, const RenderUIMeshDescription* desc):
//   // Profiler init gate
//   if (profilerCounter > tlsSlot->counter) {
//       sub_e938cb0(&profilerCounter);
//       if (profilerCounter != -1) goto loc_4c96182;
//       // Setup profiler state on stack (rbp frame)
//       rbp->debugLabel = "FrameBuilder - Insert";
//       rbp->debugLabelLen = 0x15;
//       rbp->xmmSave = data_f0bcbf8;
//       sub_2fe330(&data_129c0c58, &rbp->xmmSave, 1, rbp, 0, data_f20b4a0);
//       sub_e935740(&sub_4ca4180);
//       sub_e938d70(&profilerCounter);
//       goto loc_4c96182;
//   }
//
// loc_4c96182 (main path):
//   sub_39a7d40(&rbp->scratch, &pairStruct, &flag);
//   pairStruct.desc = desc;
//   pairStruct.tag = 2;  // UIMesh
//   visitorFn = self->vtable[0x368/8];  // UI group visitor
//   visitorFn(self, &pairStruct);  // direct call through vtable slot (bypassing sub_eea6040)
//   if (flag == 1) {
//       sub_77a2500(&data_1244fd00 + 0x60, &pairStruct, rbxTarget);
//   }
//
// Same reads, writes, calls in the same order, same return. The indirect call through
// sub_eea6040 at 0x4c961c9 is replaced by a direct call through the loaded vtable function
// pointer (RAX = vtable+0x368), which is the net effect of the trampoline.
//
// x64 Microsoft ABI: RCX = self (FrameBuilder*), RDX = desc (const RenderUIMeshDescription*), return void.
//
// Calls (in order):
//   1. sub_39a7d40 (lifted, helpers)
//   2. [vtable+0x368] (UI group visitor, lifted elsewhere)
//   3. sub_77a2500 (lifted, helpers) - conditional
//   4. sub_e938cb0 (boundary: os) - profiler init path only
//   5. sub_2fe330 (lifted, helpers) - profiler init path only
//   6. sub_e935740 (boundary: os) - profiler init path only
//   7. sub_e938d70 (boundary: os) - profiler init path only

// Game data RVAs (1.26.62.01)
constexpr uintptr_t DATA_129C0D90 = 0x129C0D90;  // profiler counter (u32)
constexpr uintptr_t DATA_128767C8 = 0x128767C8;  // TLS index (u32)
constexpr uintptr_t DATA_129C0C58 = 0x129C0C58;  // profiler data
constexpr uintptr_t DATA_F52E07A  = 0xF52E07A;   // "FrameBuilder - Insert" (const char*)
constexpr uintptr_t DATA_F0BCBF8  = 0xF0BCBF8;   // xmm constant (16 bytes)
constexpr uintptr_t DATA_F20B4A0  = 0xF20B4A0;   // profiler callback
constexpr uintptr_t DATA_1244FD00 = 0x1244FD00;  // debug data
constexpr uintptr_t SUB_4CA4180   = 0x4CA4180;   // profiler target
constexpr uintptr_t SLOT_F99FFA0  = 0xF99FFA0;   // data slot -> sub_eea6040 (indirect call guard)

// Vtable slot byte offsets for FrameBuilder
constexpr std::size_t kVtableSlotUIMeshVisitor = 0x368;  // UI group visitor (tag 2)

// Stack frame layout at RBP (established at 0x4c9614b: lea rbp,[rsp+0x80])
#pragma pack(push, 1)
struct FrameBuilderStackFrame {
    // rbp+0x00..0x0f: debug label (16 bytes, xmm save)
    const char* debugLabel;       // +0x00: const char* W (0x4c9621a)
    std::uint64_t debugLabelLen;  // +0x08: u64 W (0x4c9621e) = 0x15

    // rbp+0x10..0x1f: pair structure (desc ptr + tag)
    const void* pairDesc;         // +0x10: void* W (0x4c961b0) = desc
    std::uint8_t pairTag;         // +0x18: u8 W (0x4c961b4) = 2 (UIMesh)
    std::uint8_t pad0x19[0x7];    // +0x19..0x1f padding

    // rbp+0x20..0x2f: sub_39a7d40 related
    void* data_129c0c58_ptr;      // +0x20: void* W (0x4c96189)
    std::uint8_t flag;            // +0x28: u8 R/W (0x4c961ad, 0x4c961d0)
    std::uint8_t pad0x29[0x7];    // +0x29..0x2f padding

    // rbp+0x30..0x3f: rbx target (lea rbx,[rbp+0x30] at 0x4c96191)
    void* rbxTarget;              // +0x30: void* W (0x4c96195: mov [rbp+0x38],0 - actually this is at +0x38)
    std::uint8_t pad0x38[0x8];    // +0x38..0x3f padding (0x4c96195 writes qword at +0x38)

    // rbp-0x10..0x0f: xmm save area (16 bytes, written at 0x4c9622d)
    std::uint64_t xmmSave[2];     // -0x10..-0x1: 16 bytes

    // rbp-0x18: byte flag (0x4c9619d: mov byte ptr [rbp-0x18],0)
    std::uint8_t byte_m18;        // -0x18: u8 W

    // rbp-0x50..0x41: scratch buffer for sub_39a7d40 (0x4c961a1: lea r8,[rbp-0x50])
    std::uint8_t scratch[0x50];   // -0x50..-0x1: 80 bytes
};
#pragma pack(pop)

// Verify stack frame layout
static_assert(offsetof(FrameBuilderStackFrame, debugLabel) == 0x00, "sub_4c96140 rbp+0x00 field");
static_assert(offsetof(FrameBuilderStackFrame, debugLabelLen) == 0x08, "sub_4c96140 rbp+0x08 field");
static_assert(offsetof(FrameBuilderStackFrame, pairDesc) == 0x10, "sub_4c96140 rbp+0x10 field");
static_assert(offsetof(FrameBuilderStackFrame, pairTag) == 0x18, "sub_4c96140 rbp+0x18 field");
static_assert(offsetof(FrameBuilderStackFrame, data_129c0c58_ptr) == 0x20, "sub_4c96140 rbp+0x20 field");
static_assert(offsetof(FrameBuilderStackFrame, flag) == 0x28, "sub_4c96140 rbp+0x28 field");
static_assert(offsetof(FrameBuilderStackFrame, rbxTarget) == 0x30, "sub_4c96140 rbp+0x30 field");
static_assert(sizeof(FrameBuilderStackFrame) >= 0x38, "sub_4c96140 rbp frame sizeof lower bound");

// FrameBuilder partial layout (only what this function touches)
#pragma pack(push, 1)
struct FrameBuilder {
    void* vtable;                 // +0x00: void* R (0x4c961b8)
    std::uint8_t pad0x08[0x368 - 0x08];
    void* uiMeshVisitor;          // +0x368: void* R (0x4c961bb) - vtable slot for UI group visitor
};
#pragma pack(pop)

static_assert(offsetof(FrameBuilder, vtable) == 0x00, "sub_4c96140 self+0x00 vtable");
static_assert(offsetof(FrameBuilder, uiMeshVisitor) == 0x368, "sub_4c96140 self+0x368 UI visitor");
static_assert(sizeof(FrameBuilder) >= 0x370, "sub_4c96140 FrameBuilder sizeof lower bound");

// Forward declarations for callees in the lift set
namespace native::helpers {
    uintptr_t sub_39a7d40(void* self, void* out, void* src);
    void sub_77a2500(void* a1, void* a2, void* a3);
    uintptr_t sub_2fe330(void* a0, const void* a1, std::uint32_t a2, void* a3, std::uint32_t a4, void* a5);
}

// Boundary functions (OS/game functions not in lift set)
namespace native::boundary {
    inline void sub_e938cb0(void* rcx) { native::Boundary<void, void*>{"0xE938CB0"}(rcx); }
    inline void sub_e935740(void* rcx) { native::Boundary<void, void*>{"0xE935740"}(rcx); }
    inline void sub_e938d70(void* rcx) { native::Boundary<void, void*>{"0xE938D70"}(rcx); }
}

// Lifted function signature (exact x64 Microsoft ABI)
namespace native {
    void sub_4c96140(void* self, const void* desc);
}
