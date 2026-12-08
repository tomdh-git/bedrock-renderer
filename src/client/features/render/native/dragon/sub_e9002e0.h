#pragma once

#include <cstdint>

#include "client/features/render/native/helpers/sub_2791b0.h"
#include "client/features/render/native/helpers/sub_c25a540.h"
#include "client/features/render/native/helpers/sub_c25ad50.h"
#include "client/features/render/native/helpers/sub_c27ed70.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_ebce390.h"
#include "client/features/render/native/helpers/sub_eec59e0.h"

namespace native::dragon {

// Typed state layout(s) for sub_e9002e0 (task list dispatch), reverse-engineered
// from the disassembly of [0xe9002e0, 0xe900f1a), Minecraft Windows 1.26.62.01.
// Offsets/widths/signedness come straight from the instruction operands.
// One struct per base register that is dereferenced. Packed so offsetof() matches
// the observed offsets exactly (sizeof is a lower bound).

// TaskList (base rcx): vector-like {begin, end, state_byte}
//  0xe9002e0: rcx = a0 (TaskList*)
//  0xe900314: movzx eax, byte ptr [rcx+0x18]  ; state byte
//  0xe900366: mov r12, [rcx]                   ; begin
//  0xe900369: mov rdx, [rcx+8]                 ; end
#pragma pack(push, 1)
struct TaskList {
    void* begin;        // +0x00
    void* end;          // +0x08
    std::uint8_t pad0x10[0x8];  // +0x10..0x17
    std::uint8_t state;         // +0x18  (0 = normal, 1 = early path)
};
#pragma pack(pop)

// Args (base rdx): configuration passed from BgfxContext::endFrame
//  0xe90032a: mov r15, rdx                  ; save Args*
//  0xe900330: mov r13, [rdx+8]              ; +0x08 f8
//  0xe900334: movups xmm6, [rdx+0x10]       ; +0x10 (16 bytes)
//  0xe9004d8: mov rdi, [r15]                ; +0x00 f0 (pointer, dereferenced at 0xe900652)
//  0xe900483 / 0xe9004db: mov rdi/rsi, [r15+0x20] ; +0x20 -> DragonFrameResources*
#pragma pack(push, 1)
struct Args {
    void* f0;                   // +0x00 pointer (R at 0xe9004d8, deref at 0xe900652)
    void* f8;                   // +0x08
    std::uint64_t f10[2];       // +0x10 (16 bytes, loaded as xmm6)
    void* dfr;                  // +0x20 DragonFrameResources*
};
#pragma pack(pop)

// DragonFrameResources (base rdi via r15+0x20): contains task vector at +0x290/+0x298/+0x2a0
//  0xe900483: mov rdi, [r15+0x20]
//  0xe9004a9: mov r15, [rdi+0x298]   ; tasks vector end
//  0xe9004ae: cmp r15, [rdi+0x2a0]   ; tasks vector capacity
//  0xe900913: mov r13, [rdi+0x290]   ; tasks vector begin
//  0xe90091a: mov rax, [rdi+0x298]   ; tasks vector end
//  0xe900a01: mov rdx, [rdi+0x2a0]   ; tasks vector capacity
//  0xe900a7f: mov r13, [rdi+0x290]   ; tasks vector begin
//  0xe900b2d: mov [rdi+0x290], r14   ; tasks vector begin = new buffer
//  0xe900b3f: mov [rdi+0x298], rax   ; tasks vector end
//  0xe900b4d: mov [rdi+0x2a0], rax   ; tasks vector capacity
#pragma pack(push, 1)
struct DragonFrameResources {
    std::uint8_t pad0x00[0x290];  // +0x00..0x28f
    void* tasks_begin;            // +0x290
    void* tasks_end;              // +0x298
    void* tasks_capacity;         // +0x2a0
};
#pragma pack(pop)

// Task entry (0x80 bytes, stride observed in loops)
//  0xe900464: mov rcx, [r12]                    ; +0x00 obj pointer
//  0xe900467: mov rax, [rcx]                    ; vtable
//  0xe90046b: mov rax, [rax+0x18]               ; vtable[3] -> kind
//  0xe900486: mov rax, [r12+8]                  ; +0x08 control block
//  0xe9004ec: movups xmm0, [r12]                ; +0x00..0x0f copy
//  0xe9004f1: movups xmm1, [r12+0x1c]           ; +0x1c..0x2b copy
//  0xe900502: movups [r14+0xc], xmm1            ; partial copy
//  0xe900506: movups xmm0, [r12+0x30]           ; +0x30..0x3f copy
//  0xe90050c: movups xmm1, [r12+0x40]           ; +0x40..0x4f copy
//  0xe90052c: mov rax, [r12+0x70]               ; +0x70 std::function target
//  0xe900531: mov qword ptr [r12+0x70], 0       ; clear
//  0xe90053a: movdqu xmm0, [r12+0x50]           ; +0x50..0x5f copy
//  0xe900541: movdqu xmm1, [r12+0x60]           ; +0x60..0x6f copy
//  0xe90056b: mov rax, [r12+0x78]               ; +0x78 std::function args
#pragma pack(push, 1)
struct TaskEntry {
    void* obj;                    // +0x00
    void* ctrl;                   // +0x08
    std::uint8_t pad0x10[0xc];    // +0x10..0x1b
    std::uint64_t f1c;            // +0x1c (param/kind index)
    std::uint8_t pad0x24[0xc];    // +0x24..0x2f
    std::uint64_t f30;            // +0x30
    std::uint64_t f38;            // +0x38
    std::uint64_t f40;            // +0x40
    std::uint64_t f48;            // +0x48
    std::uint64_t f50;            // +0x50
    std::uint64_t f58;            // +0x58
    std::uint64_t f60;            // +0x60
    std::uint64_t f68;            // +0x68
    void* func_target;            // +0x70 std::function target
    void* func_args;              // +0x78 std::function args
};
#pragma pack(pop)

// Temporary task object (0x88 bytes, allocated via global allocator)
//  0xe900581: mov edx, 0x88        ; size
//  0xe90059d: lea rax, [0xF4F20C0] ; vtable
//  0xe9005a4: mov [rbx], rax       ; +0x00 vtable
//  0xe9005ab: mov [rbx+8], rax     ; +0x08 obj pointer (from rbp+0x50)
//  0xe9005af: mov [rbx+0x10], rax  ; +0x10 ctrl pointer (from rbp+0x58)
//  ... copies of entry data into +0x18..0x80
#pragma pack(push, 1)
struct TempTask {
    void* vtable;                 // +0x00
    void* obj;                    // +0x08
    void* ctrl;                   // +0x10
    std::uint8_t pad0x18[0x70];   // +0x18..0x87 (copied entry data)
};
#pragma pack(pop)

// Run order vector (uint16_t) at rbp+0x110..0x120
//  0xe900348: mov qword ptr [rbp+0x100], 0  ; runOrder.begin
//  0xe900353: movdqa [rbp+0x110], xmm0       ; runOrder.end
//  0xe90035b: mov qword ptr [rbp+0x120], 0   ; runOrder.capacity
//  0xe90043a: mov [rdx], si                  ; push_back (uint16_t)
//  0xe90043d: add qword ptr [rbp+0x118], 2   ; advance end by 2

// Allocator object at fixed address 0x1233E1A8
//  0xe900577: mov rcx, [0x1233E1A8]
//  0xe90057e: mov rax, [rcx]
//  0xe900581: mov rax, [rax+8]        ; allocator vtable[1] = alloc function
//  0xe90058a: call qword ptr [0xF99FFA0]  ; indirect call guard -> calls rax

// Data slot 0xF99FFA0 = sub_eea6040 (compiler indirect-call guard, NEVER call directly)
// The actual target is in RAX at the call site. We call the function pointer in RAX.

// Data slot 0xF9A8C78 = unknown function pointer (called at 0xe900f00)

// Vtable addresses (read from .rdata)
//  0xe90059d: lea rax, [0xF4F20C0]  ; TempTask vtable
//  0xe9006c4: lea rcx, [0xF4F2090]  ; another vtable

// Data constants (SIMD tables)
//  0xe900c1c: movdqa xmm0, [0xF441430]
//  0xe900c27: movdqa xmm1, [0xF08ED30]
//  0xe900c37: movdqa xmm2, [0xF441630]
//  0xe900c86: por xmm0, [0xF441640]
//  0xe900c8e: movdqa xmm1, [0xF441650]
//  0xe900ba3: mov rcx, [0x12AE1748]  ; base for SIMD table writes
//  0xe900bd7: add rcx, 0x1EAAA60    ; offset into SIMD table

// Layout static asserts
static_assert(offsetof(TaskList, begin) == 0x0, "TaskList+0x0");
static_assert(offsetof(TaskList, end) == 0x8, "TaskList+0x8");
static_assert(offsetof(TaskList, state) == 0x18, "TaskList+0x18");
static_assert(sizeof(TaskList) >= 0x19, "TaskList sizeof");

static_assert(offsetof(Args, f0) == 0x0, "Args+0x0");
static_assert(offsetof(Args, f8) == 0x8, "Args+0x8");
static_assert(offsetof(Args, f10) == 0x10, "Args+0x10");
static_assert(offsetof(Args, dfr) == 0x20, "Args+0x20");
static_assert(sizeof(Args) >= 0x28, "Args sizeof");

static_assert(offsetof(DragonFrameResources, tasks_begin) == 0x290, "DFR+0x290");
static_assert(offsetof(DragonFrameResources, tasks_end) == 0x298, "DFR+0x298");
static_assert(offsetof(DragonFrameResources, tasks_capacity) == 0x2a0, "DFR+0x2a0");
static_assert(sizeof(DragonFrameResources) >= 0x2a8, "DFR sizeof");

static_assert(offsetof(TaskEntry, obj) == 0x0, "TaskEntry+0x0");
static_assert(offsetof(TaskEntry, ctrl) == 0x8, "TaskEntry+0x8");
static_assert(offsetof(TaskEntry, f1c) == 0x1c, "TaskEntry+0x1c");
static_assert(offsetof(TaskEntry, f30) == 0x30, "TaskEntry+0x30");
static_assert(offsetof(TaskEntry, f38) == 0x38, "TaskEntry+0x38");
static_assert(offsetof(TaskEntry, f40) == 0x40, "TaskEntry+0x40");
static_assert(offsetof(TaskEntry, f48) == 0x48, "TaskEntry+0x48");
static_assert(offsetof(TaskEntry, f50) == 0x50, "TaskEntry+0x50");
static_assert(offsetof(TaskEntry, f58) == 0x58, "TaskEntry+0x58");
static_assert(offsetof(TaskEntry, f60) == 0x60, "TaskEntry+0x60");
static_assert(offsetof(TaskEntry, f68) == 0x68, "TaskEntry+0x68");
static_assert(offsetof(TaskEntry, func_target) == 0x70, "TaskEntry+0x70");
static_assert(offsetof(TaskEntry, func_args) == 0x78, "TaskEntry+0x78");
static_assert(sizeof(TaskEntry) == 0x80, "TaskEntry sizeof");

static_assert(offsetof(TempTask, vtable) == 0x0, "TempTask+0x0");
static_assert(offsetof(TempTask, obj) == 0x8, "TempTask+0x8");
static_assert(offsetof(TempTask, ctrl) == 0x10, "TempTask+0x10");
static_assert(sizeof(TempTask) == 0x88, "TempTask sizeof");

// Forward declarations for lift-set callees (called through their native symbols)
// Helper functions are in native::helpers namespace (included above)
// Call them as: native::helpers::sub_2791b0(...)

// Boundary functions (forward declared above, in global namespace)
// Call them directly: sub_75740(...), sub_9bc830(...), etc.

// Boundary callees (called directly by name, forward-declared)
void* sub_75740(std::uint32_t size);  // stl
void* sub_75b60(std::uint32_t size);  // stl
void sub_78ed0(void);                 // crt
void sub_1166e0(void);                // crt
void sub_2679a0(void* a0, void* a1);  // stl
void* sub_74c870(void* a0, void* a1); // stl
void* sub_74c9c0(void* a0, void* a1, void* a2); // stl
void* sub_9bc830(std::uint32_t size); // alloc

// Global allocator function pointer type (vtable[1] of object at 0x1233E1A8)
using AllocFn = void* (*)(void* allocator, std::uint32_t size);

// Function signature (x64 Microsoft ABI)
// rcx = TaskList*, rdx = Args*, r8/r9 = unused (forwarded only)
void sub_e9002e0(TaskList* task_list, Args* args);

} // namespace native::dragon