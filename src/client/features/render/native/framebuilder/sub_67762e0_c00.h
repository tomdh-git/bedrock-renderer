#pragma once
#include <cstddef>
#include <cstdint>

// Chunk state for sub_67762e0 (RenderChunkFogAlpha draw-builder), chunk 0.
// Range 0x67762e0..0x6777ab9. Same frame layout as chunk 2 (rbp is frame base with 0x978 bytes).
// r12..r15, rbx, rsi, rdi are carried across chunk boundaries.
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
    uint64_t pc; // rva to resume at (0x67762e0 on entry)
    uint8_t al;  // AL from guard call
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
void sub_5679db0(void* a, void* b, void* c);
void sub_e86b370(void* a, void* b, void* c);
void sub_5ab9970(void* a, void* b, void* c);
void sub_e935700(void* p, uint64_t size);
void sub_aa6580(void* a, void* b, void* c);
void sub_678c4c0(void* a, void* b, void* c, void* d, void* e);
void sub_678cf10(void* a, void* b);
void sub_678e1d0(void* a, void* b, void* c, void* d);
void sub_67e23f0(void* a);
void sub_678e420(void* a, void* b, void* c, void* d);
void* sub_5aba5c0(void* obj);
void sub_678f640(void* a, void* b, void* c, void* d);
void sub_6791880(void* a, void* b, void* c, void* d, void* e, void* f, void* g);
void sub_6791f20(void* a, void* b, void* c, void* d);
void sub_678e670(void* a, void* b, void* c, void* d, void* e, void* f, void* g);
void sub_67e1660(void* a);
void sub_6769ee0(void* a, uint64_t n, void* b, void* c, uint32_t d);
void sub_676a670(void* a, void* b, void* c);
void sub_6764990(void* a, void* b);
void sub_6792980(void* a, void* b, void* c, void* d);

uint64_t chunk_c00(LiveState& s);

} // namespace native::framebuilder