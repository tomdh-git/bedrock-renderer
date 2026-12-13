#pragma once


namespace native::helpers {

// sub_bb49f10 state layout, reverse-engineered from the disassembly of
// [0xbb49f10, 0xbb4a095), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field names are meaningful choices
// based on the observed access patterns. Packed so offsetof() matches the
// observed offsets exactly. sizeof is a lower bound (the real object may have
// compiler-inserted padding beyond the last observed field).

// The 16-byte string struct built at [rbp-0x30] ("Core/Screen/Blit", len 0x10)
// and at [rbp-0x20] in the error path.
#pragma pack(push, 1)
struct sub_bb49f10_string {
    const char* ptr;   // +0x00: pointer to the string (W at bb49f82, bb4a060)
    std::uint64_t len; // +0x08: string length, 0x10 (W at bb49f86, bb4a064)
};
#pragma pack(pop)

// Stack frame overlay (rbp = rsp + 0x80 after prologue at bb49f21):
//   [rbp+0x00..0x0f]   zeroed 16 bytes (movaps [rbp],xmm0 at bb49f77)
//   [rbp+0x18]         local cookie = -2 (mov qword ptr [rbp+0x18],-2 at bb49f29)
//   [rbp-0x08]         shared_ptr control-block pointer (mov rsi,[rbp-8] at bb49fec)
//   [rbp-0x10]         output buffer pointer (lea r14,[rbp-0x10] at bb49fa6)
//   [rbp-0x20..0x2f]   string_b struct in error path (len 0x10 at bb4a064)
//   [rbp-0x28]         string_a len field (part of string_a at [rbp-0x30])
//   [rbp-0x30..0x3f]   string_a struct (ptr at bb49f82, len at bb49f86)
//   [rbp-0x40..0x4f]   zeroed 16-byte error buffer (movaps [rbp-0x40],xmm0 at bb4a055)
//   [rbp+0x80]         arg5 / stack param 5 (entry_rsp+0x28) (mov r12,[rbp+0x80] at bb49f5f)
#pragma pack(push, 1)
struct sub_bb49f10_stack {
    std::uint8_t rbp_zero[16];     // +0x00  = [rbp+0x00], 16 bytes zeroed at bb49f77
    std::uint8_t pad0x10[0x8];     // +0x10..0x17
    std::int64_t localCookie;      // +0x18  = [rbp+0x18], cookie = -2 at bb49f29
    std::uint8_t pad0x20[0x8];     // +0x20..0x27
    void* sharedPtr;               // +0x28  = [rbp-0x8] relative, control-block ptr at bb49fec
    void* output;                  // +0x30  = [rbp-0x10] relative, output ptr at bb49fa6
    std::uint8_t pad0x38[0x8];     // +0x38..0x3f
    sub_bb49f10_string string_b;   // +0x40  = [rbp-0x20] relative, error-path string
    std::uint8_t pad0x50[0x10];    // +0x50..0x5f
    sub_bb49f10_string string_a;   // +0x60  = [rbp-0x30] relative, main-path string
    std::uint8_t pad0x70[0x10];    // +0x70..0x7f
    void* arg5;                    // +0x80  = [rbp+0x80], stack param 5 (a4) at bb49f5f
};
#pragma pack(pop)

// Signature (x64 Microsoft ABI): RCX=a0, RDX=a1, R8=a2, R9=a3, stack param a4
// at entry_rsp+0x28 (read via [rbp+0x80] because rbp = entry_rsp - 0x58).
// Returns void.
//   bb49f31  mov rsi,r9         (a3 -> rsi)
//   bb49f34  mov rdi,rdx        (a1 -> rdi)
//   bb49f37  mov rbx,rcx        (a0 -> rbx)
void sub_bb49f10(void* a0, void* a1, void* a2, void* a3, void* a4);

// Forward declarations of the lift-set callees (already lifted elsewhere).
// sub_5668ac0 is declared in its own header (native::helpers::sub_5668ac0).
// sub_567c8b0 is declared in native::pass_tasks (sub_567c8b0.h); forward-declare
// the function here so this unit stays self-contained.
namespace native::pass_tasks {
void* sub_567c8b0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5,
                  void* a6, void* a7, void* a8, void* a9, void* a10, void* a11,
                  void* a12);
}

// Forward declarations of out-of-set callees (neither lifted nor in
// native_boundary.tsv). These are UNRESOLVED CALLs: linked directly to the game
// code at their RVA, not wrapped as boundary functions.
extern "C" void sub_bb4a120(void* a0, void* a1, void* a2, void* a3, void* a4,
                            void* a5, void* a6);
extern "C" void sub_e938cb0(std::uint32_t* counter);
extern "C" void sub_e938d70(std::uint32_t* counter);

// Game globals read via native::gameData<T>(rva) (Lift.h); no extern decls:
//   data_12ade758: std::uint32_t security cookie (R at bb49f3a, bb4a045)
//   data_128767c8: std::uint32_t GS/TLS index (R at bb49f40)
//   data_f539a84:  char const* "Core/Screen/Blit" (address taken via lea at bb49f7b, bb4a059)
//   data_12ade748: void* data global (address taken via lea at bb49f9f, bb4a06c)
//   data_f99ffa0:  void* indirect-call guard thunk (call qword ptr [0xF99FFA0] at bb4a004, bb4a01a)
//     The guard target (pointer in RAX) is the shared_ptr vtable slot, called
//     directly as vtable[0]/vtable[1]; the guard itself is NOT called (rule 74-75).

static_assert(offsetof(sub_bb49f10_string, ptr) == 0x0, "sub_bb49f10 string+0x0 ptr field");
static_assert(offsetof(sub_bb49f10_string, len) == 0x8, "sub_bb49f10 string+0x8 len field");
static_assert(sizeof(sub_bb49f10_string) == 0x10, "sub_bb49f10 string sizeof 0x10");

static_assert(offsetof(sub_bb49f10_stack, rbp_zero) == 0x0, "sub_bb49f10 stack+0x0 rbp_zero field");
static_assert(offsetof(sub_bb49f10_stack, localCookie) == 0x18, "sub_bb49f10 stack+0x18 cookie field");
static_assert(offsetof(sub_bb49f10_stack, sharedPtr) == 0x28, "sub_bb49f10 stack+0x28 sharedPtr field");
static_assert(offsetof(sub_bb49f10_stack, output) == 0x30, "sub_bb49f10 stack+0x30 output field");
static_assert(offsetof(sub_bb49f10_stack, string_b) == 0x40, "sub_bb49f10 stack+0x40 string_b field");
static_assert(offsetof(sub_bb49f10_stack, string_a) == 0x60, "sub_bb49f10 stack+0x60 string_a field");
static_assert(offsetof(sub_bb49f10_stack, arg5) == 0x80, "sub_bb49f10 stack+0x80 arg5 field");
static_assert(sizeof(sub_bb49f10_stack) >= 0x88, "sub_bb49f10 stack sizeof lower bound");

} // namespace native::helpers
