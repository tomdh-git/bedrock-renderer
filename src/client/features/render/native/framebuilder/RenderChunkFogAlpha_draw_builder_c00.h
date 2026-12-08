// Chunk c00 of RenderChunkFogAlpha (0x67762e0): draw-builder part 1/6.
// Range 0x67762e0..0x6777ab9.
#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::framebuilder {

// Frame layout constants from sub_67761b0 prologue
// push rbp/r15/r14/r13/r12/rsi/rdi/rbx (8*8=0x40) + sub rsp,0x978 = 0x9B8 total
// rbp = rsp + 0x80 after prologue
struct ChunkC00Offsets {
    static constexpr uint32_t FRAME_SIZE      = 0x978;  // sub rsp, 0x978
    static constexpr uint32_t RBP_OFFSET      = 0x80;   // lea rbp, [rsp+0x80]
    static constexpr uint32_t TOTAL_STACK     = 0x9B8;  // FRAME_SIZE + 8*8 (saved regs)
    static constexpr uint32_t SAVED_RBX_OFF   = 0x78;   // [rbp+0x78] = [rsp+0xF8]
    static constexpr uint32_t SAVED_RBP_OFF   = 0x70;   // [rbp+0x70] = [rsp+0xF0]
    static constexpr uint32_t SAVED_RSI_OFF   = 0x68;   // [rbp+0x68] = [rsp+0xE8]
    static constexpr uint32_t SAVED_RDI_OFF   = 0x60;   // [rbp+0x60] = [rsp+0xE0]
    static constexpr uint32_t SAVED_R12_OFF   = 0x58;   // [rbp+0x58] = [rsp+0xD8]
    static constexpr uint32_t SAVED_R13_OFF   = 0x50;   // [rbp+0x50] = [rsp+0xD0]
    static constexpr uint32_t SAVED_R14_OFF   = 0x48;   // [rbp+0x48] = [rsp+0xC8]
    static constexpr uint32_t SAVED_R15_OFF   = 0x40;   // [rbp+0x40] = [rsp+0xC0]
    // Frame slots (rbp-relative, positive offsets from rbp)
    static constexpr uint32_t SLOT_110        = 0x110;
    static constexpr uint32_t SLOT_118        = 0x118;
    static constexpr uint32_t SLOT_2B8        = 0x2B8;
    static constexpr uint32_t SLOT_2F0        = 0x2F0;
    static constexpr uint32_t SLOT_2F8        = 0x2F8;
    static constexpr uint32_t SLOT_570        = 0x570;
    static constexpr uint32_t SLOT_768        = 0x768;
    static constexpr uint32_t SLOT_770        = 0x770;
    static constexpr uint32_t SLOT_774        = 0x774;
    static constexpr uint32_t SLOT_778        = 0x778;
    static constexpr uint32_t SLOT_81C        = 0x81C;
    static constexpr uint32_t SLOT_81E        = 0x81E;
    static constexpr uint32_t SLOT_820        = 0x820;
    static constexpr uint32_t SLOT_824        = 0x824;
    static constexpr uint32_t SLOT_828        = 0x828;
    static constexpr uint32_t SLOT_835        = 0x835;
    static constexpr uint32_t SLOT_836        = 0x836;
    static constexpr uint32_t SLOT_837        = 0x837;
    static constexpr uint32_t SLOT_838        = 0x838;
    static constexpr uint32_t SLOT_847        = 0x847;
    static constexpr uint32_t SLOT_960        = 0x960;
    static constexpr uint32_t SLOT_968        = 0x968;
    static constexpr uint32_t SLOT_970        = 0x970;
    static constexpr uint32_t SLOT_978        = 0x978;
    static constexpr uint32_t SLOT_980        = 0x980;
    static constexpr uint32_t SLOT_988        = 0x988;
};

// Live state carried across chunk boundaries
struct LiveStateC00 {
    // Callee-saved registers (per x64 ABI)
    uint64_t rbx;
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    // Volatile registers that are live across the chunk boundary
    uint64_t rax;
    uint64_t rcx;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    // Entry PC for dispatcher (set to 0x6777ab9 on normal exit)
    uint32_t entry_pc;
    // AL from guard call at 0x6776378
    uint8_t guard_al;
    // Stack frame (rbp-relative, 0x978 bytes)
    alignas(16) uint8_t frame[ChunkC00Offsets::FRAME_SIZE];
};

static_assert(alignof(LiveStateC00) == 16, "LiveStateC00 alignment");
static_assert(offsetof(LiveStateC00, frame) >= 0x80, "frame offset");
static_assert(ChunkC00Offsets::FRAME_SIZE == 0x978, "frame size");

// Forward declarations for callees in the lift set
extern "C" uint64_t sub_5679db0(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_e86b370(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_5ab9970(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_e935700(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_aa6580(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_678c4c0(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_678cf10(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_678e1d0(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_67e23f0(uint64_t rcx);
extern "C" uint64_t sub_678e420(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_5aba5c0(uint64_t rcx);
extern "C" uint64_t sub_678f640(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_678f950(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_6769ee0(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_676a670(uint64_t rcx, uint64_t rdx, uint64_t r8);
extern "C" uint64_t sub_6764990(uint64_t rcx, uint64_t rdx);
extern "C" uint64_t sub_6792980(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_6791f20(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_678e670(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_67e1660(uint64_t rcx);
extern "C" uint64_t sub_67e1840(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);
extern "C" uint64_t sub_6760e60(uint64_t rcx);
extern "C" uint64_t sub_675fb30(uint64_t rcx, uint64_t rdx);
extern "C" uint64_t sub_675f3b0(uint64_t rcx, uint64_t rdx);
extern "C" uint64_t sub_6760710(uint64_t rcx, uint64_t rdx, uint64_t r8);
extern "C" uint64_t sub_eec6ec0(uint64_t rcx, uint64_t rdx, uint64_t r8);
// sub_1770a70 and sub_1ef6f90 are in the lift set (declared above) - not boundary
extern "C" uint64_t sub_6791880(uint64_t rcx, uint64_t rdx, uint64_t r8, uint64_t r9);

// Boundary callees (via native::boundary:: wrappers)
namespace boundary {
    extern "C" void* sub_73150(void* rcx, void* rdx, void* r8, void* r9); // stl
    extern "C" void* sub_78ed0(void* rcx); // crt
    extern "C" void* sub_79580(void* rcx); // stl
    extern "C" void* sub_1166e0(void* rcx); // crt
    extern "C" void* sub_9bc830(void* rcx, uint64_t rdx); // alloc
    extern "C" void* sub_b432e0(void* rcx); // crt
    extern "C" void* sub_14db710(void* rcx); // stl
    // sub_1770a70 and sub_1ef6f90 are in the lift set, not boundary
    extern "C" void* sub_5aba6d0(void* rcx); // stl
    extern "C" void* sub_e938cb0(void* rcx); // os
    extern "C" void* sub_e938d70(void* rcx); // os
}

// Global data addresses
static constexpr uint64_t GAME_DATA_1233E1B0 = 0x1233E1B0;
static constexpr uint64_t GAME_DATA_129FB1F8 = 0x129FB1F8;
static constexpr uint64_t GAME_DATA_128767C8 = 0x128767C8;
static constexpr uint64_t GAME_DATA_129FB1F0 = 0x129FB1F0;
static constexpr uint64_t GAME_DATA_1233E1A8 = 0x1233E1A8;
static constexpr uint64_t THUNK_F99FFA0      = 0xF99FFA0; // sub_eea6040 (indirect call guard)
static constexpr uint64_t DATA_F5C6AE8       = 0xF5C6AE8; // "eCapture texture"
static constexpr uint64_t DATA_F5C6AD8       = 0xF5C6AD8; // "UIStructureVolumeCapture texture"
static constexpr uint64_t DATA_F275E70       = 0xF275E70;
static constexpr uint64_t DATA_EEC8060       = 0xEEC8060;
static constexpr uint64_t DATA_EFD32F0       = 0xEFD32F0;
static constexpr uint64_t DATA_F0A4080       = 0xF0A4080;
static constexpr uint64_t DATA_EFC13A4       = 0xEFC13A4;
static constexpr uint64_t DATA_F0B8740       = 0xF0B8740;

// Helper to load from global address (image base + RVA)
inline void* image_base() {
    return reinterpret_cast<void*>(0x140000000); // Default image base for Minecraft
}
inline void* global_ptr(uint64_t rva) {
    return reinterpret_cast<uint8_t*>(image_base()) + rva;
}
template <typename T>
T load_global(uint64_t rva) {
    T v;
    std::memcpy(&v, global_ptr(rva), sizeof(T));
    return v;
}

// Guard call through vtable slot 2 at GAME_DATA_1233E1B0
inline uint8_t guard_call(uint8_t arg) {
    void* const obj = *static_cast<void**>(global_ptr(GAME_DATA_1233E1B0));
    void** const vtbl = *static_cast<void***>(obj);
    using Fn = uint8_t (*)(void*, uint8_t);
    Fn fn = reinterpret_cast<Fn>(vtbl[2]);
    return fn(obj, arg);
}

// Frame access helpers
inline uint8_t* frame_ptr(LiveStateC00& s, uint32_t off) {
    return s.frame + off;
}
template <typename T>
T load_frame(LiveStateC00& s, uint32_t off) {
    T v;
    std::memcpy(&v, frame_ptr(s, off), sizeof(T));
    return v;
}
template <typename T>
void store_frame(LiveStateC00& s, uint32_t off, T v) {
    std::memcpy(frame_ptr(s, off), &v, sizeof(T));
}

// Chunk entry point
uint64_t chunk_c00(LiveStateC00& s);

} // namespace native::framebuilder