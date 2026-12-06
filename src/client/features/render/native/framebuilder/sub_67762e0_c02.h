#pragma once
#include <cstddef>
#include <cstdint>

// Chunk state for sub_67762e0 (RenderChunkFogAlpha draw-builder), chunk 2.
//
// sub_67762e0 is one function: push rbp/r15/r14/r13/r12/rsi/rdi/rbx; sub rsp,0x978; lea rbp,[rsp+0x80].
// rbp is the frame base (0x978 bytes of frame locals) and never changes.
// r12..r15 are live object pointers carried across chunk boundaries; r13 and r14 are NOT
// frame-derived: r13 is set in chunk 1 (6777e2b / 6777ffb mov r13,rax) and r14 is whatever
// chunk 1 left in it. They are therefore carried here as raw register values.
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
    uint64_t pc; // rva to resume at (0x6779244 on entry)
    uint8_t al;  // AL result of the chunk-1 guard call at 0x6779241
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

// Lifted callees (CALLEES list). Exact MS x64 signatures.
void sub_e869ff0(void* dst, void* src);
void sub_6760e60(void* vec);
void sub_675fb30(void* a, void* b);
void sub_675f3b0(void* a, void* b);
void sub_6760710(void* vec, void* end, void* src);
void sub_eec6ec0(void* dst, void* src, uint64_t count);
void sub_1770a70(void* vec, void* end, void* src);
void sub_1ef6f90(void* vec, void* end, void* src);
void sub_14db710(void* vec, void* end, void* src);
void sub_5aba6d0(void* vec, void* end, void* src);
void sub_67693f0(void* a, void* b);
void sub_67e1840(void* a);
void sub_67e1660(void* a);
void sub_67e23f0(void* a);
void sub_6791dd0(void* a);
void sub_6791730(void* a);
void sub_6792570(void* a, void* b, void* c, void* d, void* e);
void sub_678cf10(void* a, void* b);
void sub_678f640(void* a, void* b, void* c, void* d);
void sub_6769ee0(void* out, uint64_t count, void* begin, void* dst, uint32_t tag);
void sub_676a670(void* vec, void* a, void* elem);
void sub_6764990(void* a, void* b);
void* sub_5aba5c0(void* obj);
void sub_e935700(void* p, uint64_t size);
void sub_67e40a0(void* a);

uint64_t chunk_c02(LiveState& s);

} // namespace native::framebuilder
