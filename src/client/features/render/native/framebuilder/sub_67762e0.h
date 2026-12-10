#pragma once

// Unified header for sub_67762e0 (RenderChunkFogAlpha draw-builder).
// This function spans 0x7e86 bytes with 6 chunks joined into one function.
// Frame layout (from sub_67761b0 prologue):
//   push rbp/r15/r14/r13/r12/rsi/rdi/rbx
//   sub rsp, 0x978
//   lea rbp, [rsp+0x80]
// rbp is the frame base with 0x978 bytes of locals.
// r12..r15, rbx, rsi, rdi are callee-saved registers carried across the function.

namespace native::framebuilder {

struct alignas(16) LiveState {
    uint8_t frame[0x978]; // rbp+0x0 .. rbp+0x977 (rbp = rsp+0x80)
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    uint64_t pc; // rva to resume at
    uint8_t  al; // AL from guard call
};

static_assert(sizeof(LiveState) == 0x9C0, "LiveState size");
static_assert(offsetof(LiveState, frame) == 0, "frame first");
static_assert(offsetof(LiveState, rbx) == 0x978, "frame is 0x978 bytes");
static_assert(offsetof(LiveState, r12) == 0x990, "r12 slot");
static_assert(offsetof(LiveState, r13) == 0x998, "r13 slot");
static_assert(offsetof(LiveState, r14) == 0x9A0, "r14 slot");
static_assert(offsetof(LiveState, r15) == 0x9A8, "r15 slot");
static_assert(offsetof(LiveState, pc) == 0x9B0, "pc slot");
static_assert(offsetof(LiveState, al) == 0x9B8, "al slot");
static_assert(alignof(LiveState) == 16, "frame needs 16-byte alignment (movaps at rbp+0x520)");

// Lift-set callees (exact MS x64 ABI signatures)
void sub_e86b370(void* a, void* b, void* c);
void sub_e869ff0(void* dst, void* src);
void sub_5679db0(void* a, void* b, void* c);
void sub_5ab9970(void* a, void* b, void* c);
void sub_5aba5c0(void* obj);
void sub_5aba6d0(void* vec, void* end, void* src);
void sub_e935700(void* p, uint64_t size);
void sub_aa6580(void* a, void* b, void* c);
void sub_675f3b0(void* a, void* b);
void sub_675fb30(void* a, void* b);
void sub_6760710(void* vec, void* end, void* src);
void sub_6760a80(void* vec, void* end, void* src);
void sub_6760e60(void* vec);
void sub_6764990(void* a, void* b);
void sub_6765870(void* a, void* b);
void sub_67693f0(void* a, void* b);
void sub_6769ee0(void* out, uint64_t count, void* begin, void* dst, uint32_t tag);
void sub_676a670(void* vec, void* a, void* elem);
void sub_678c4c0(void* a, void* b, void* c, void* d, void* e);
void sub_678cf10(void* a, void* b);
void sub_678e1d0(void* a, void* b, void* c, void* d);
void sub_678e420(void* a, void* b, void* c, void* d);
void sub_678e670(void* a, void* b, void* c, void* d, void* e, void* f, void* g);
void sub_678f640(void* a, void* b, void* c, void* d);
void sub_678f950(void* a, void* b, void* c, void* d, void* e);
void sub_6791420(void* a, void* b, void* c, void* d);
void sub_6791730(void* a);
void sub_6791880(void* a, void* b, void* c, void* d, void* e, void* f, void* g);
void sub_6791af0(void* a, void* b, void* c, void* d);
void sub_6791dd0(void* a);
void sub_6791f20(void* a, void* b, void* c, void* d);
void sub_6792160(void* a, void* b, void* c, void* d, void* e);
void sub_6792400(void* a);
void sub_6792570(void* a, void* b, void* c, void* d, void* e);
void sub_6792810(void* a);
void sub_6792980(void* a, void* b, void* c, void* d);
void sub_6792c20(void* a);
void sub_67e1660(void* a);
void sub_67e1840(void* a);
void sub_67e23f0(void* a);
void sub_67e40a0(void* a);
void sub_eec6ec0(void* dst, void* src, uint64_t count);
void sub_14db710(void* vec, void* end, void* src);
void sub_1770a70(void* vec, void* end, void* src);
void sub_1ef6f90(void* vec, void* end, void* src);

// Boundary callees (via native::boundary:: wrappers)
namespace boundary {
    void* sub_73150(void*);
    void* sub_78ed0(void*);
    void* sub_79580(void*);
    void* sub_1166e0(void*);
    void* sub_9bc830(void*, size_t);
    void* sub_b432e0(void*);
    void* sub_14db710(void*);
    void* sub_1770a70(void*);
    void* sub_1ef6f90(void*);
    void* sub_5aba6d0(void*);
    void* sub_e938cb0(void*);
    void* sub_e938d70(void*);
}

// Data slot addresses
constexpr uintptr_t kData_1233E1B0 = 0x1233E1B0;
constexpr uintptr_t kData_F99FFA0 = 0xF99FFA0;

// Game data accessor (from Lift.h)
template <typename T>
T gameData(uint64_t rva);

// The single assembled function entry point
uint64_t sub_67762e0(LiveState& s);

} // namespace native::framebuilder