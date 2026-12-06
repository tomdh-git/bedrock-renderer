#pragma once

#include <cstdint>
#include <cstddef>

// LIFT 0x666aca0 chunk c02 (0x666b316..0x666c846) - Effect group visitor, tag 8 EditorHighlight vector insert
// Chunk state for sub_666aca0_chunk_c02_step
// Entry live state (Microsoft x64 ABI, inherited from prologue/dispatch):
//   rbx = builder context (also description pointer, same as r15 at entry)
//   r12 = frame context
//   r15 = description pointer (EditorHighlightDescription*)
//   rsi = pass object (from ThreadLocalObject_get at 0x5ABA5C0)
//   rdi = scratch / element pointer
//   r9  = key vcall result (from vcall at 0x666b39d, dl=0x4A)
//   xmm6 = zeroed
//   Full 0x738-byte stack frame at rbp = rsp + 0x80 is live

namespace native {

// Frame layout constants (relative to rbp = rsp + 0x80)
static constexpr std::ptrdiff_t kFrameSize = 0x738;
static constexpr std::ptrdiff_t kRbpOffset = 0x80;

// Stack frame slots used in this chunk (relative to rbp)
static constexpr std::ptrdiff_t kSlotXmm6Save0  = 0x680; // xmm6 save slot (prologue)
static constexpr std::ptrdiff_t kSlotXmm7Save   = 0x690; // xmm7 save slot
static constexpr std::ptrdiff_t kSlotXmm8Save   = 0x6A0; // xmm8 save slot
static constexpr std::ptrdiff_t kSlotCookie     = 0x678; // stack cookie

// Local slots written/read in this chunk (relative to rbp)
static constexpr std::ptrdiff_t kSlotZeroBase   = 0x3F0; // 12 xmm slots zeroed: 0x3F0,0x400,0x410,0x420,0x430,0x440,0x450,0x460,0x470,0x480,0x490,0x4A0
static constexpr std::ptrdiff_t kSlotZeroEnd    = 0x4A0;
static constexpr std::ptrdiff_t kSlot4B0        = 0x4B0; // qword zeroed
static constexpr std::ptrdiff_t kSlot670        = 0x670; // byte: vcall result (dl=0x4A) / profiler key
static constexpr std::ptrdiff_t kSlot648        = 0x648; // qword: element count / new capacity
static constexpr std::ptrdiff_t kSlot650        = 0x650; // qword: frame context pointer (saved r12)
static constexpr std::ptrdiff_t kSlot658        = 0x658; // qword: new capacity (r9 from growth calc)
static constexpr std::ptrdiff_t kSlot660        = 0x660; // qword: pointer to string buffer
static constexpr std::ptrdiff_t kSlot668        = 0x668; // qword: description pointer (r15)
static constexpr std::ptrdiff_t kSlot3E8        = 0x3E8; // qword: shared_ptr gate (next chunk entry)
static constexpr std::ptrdiff_t kSlot3F0        = 0x3F0; // 16-byte: shared_ptr temp / string record
static constexpr std::ptrdiff_t kSlot3F8        = 0x3F8; // qword: previous control block
static constexpr std::ptrdiff_t kSlot474        = 0x474; // u16: element index
static constexpr std::ptrdiff_t kSlot4AE        = 0x4AE; // u16: element count (vector 0x758)
static constexpr std::ptrdiff_t kSlot4B8        = 0x4B8; // 16-byte: render state record
static constexpr std::ptrdiff_t kSlot1D0        = 0x1D0; // 32-byte: small struct (visitor desc)
static constexpr std::ptrdiff_t kSlot1D8        = 0x1D8; // 8-byte: visitor object pointer
static constexpr std::ptrdiff_t kSlot2A0        = 0x2A0; // 64-byte: render-state record
static constexpr std::ptrdiff_t kSlot500        = 0x500; // 0x100-byte: string/key buffer
static constexpr std::ptrdiff_t kSlot5C0        = 0x5C0; // 16-byte: material shared_ptr
static constexpr std::ptrdiff_t kSlot5E0        = 0x5E0; // 16-byte: string record
static constexpr std::ptrdiff_t kSlot5E8        = 0x5E8; // qword: unordered_map bucket array
static constexpr std::ptrdiff_t kSlot5F8        = 0x5F8; // qword: buffer pointer
static constexpr std::ptrdiff_t kSlot600        = 0x600; // qword: buffer pointer
static constexpr std::ptrdiff_t kSlot610        = 0x610; // 16-byte: xmm data
static constexpr std::ptrdiff_t kSlot630        = 0x630; // 16-byte: material shared_ptr out
static constexpr std::ptrdiff_t kSlot638        = 0x638; // qword: shared_ptr control block
static constexpr std::ptrdiff_t kSlot640        = 0x640; // qword: scratch
static constexpr std::ptrdiff_t kSlot1E4        = 0x1E4; // u16: element count (vector 0x870)
static constexpr std::ptrdiff_t kSlot1F8        = 0x1F8; // u16: element count (vector 0x720)
static constexpr std::ptrdiff_t kSlot1FA        = 0x1FA; // u16: element count (vector 0x770)
static constexpr std::ptrdiff_t kSlot1FC        = 0x1FC; // u16: element count (vector 0x648)
static constexpr std::ptrdiff_t kSlot200        = 0x200; // u16: element count (vector 0x728)
static constexpr std::ptrdiff_t kSlot2D8        = 0x2D8; // byte: type tag
static constexpr std::ptrdiff_t kSlot2A8        = 0x2A8; // qword: vector base (0x2B0)
static constexpr std::ptrdiff_t kSlot2B0        = 0x2B0; // qword: vector end
static constexpr std::ptrdiff_t kSlot300        = 0x300; // qword: shared_ptr
static constexpr std::ptrdiff_t kSlot308        = 0x308; // qword: shared_ptr control block
static constexpr std::ptrdiff_t kSlot318        = 0x318; // 16-byte: xmm
static constexpr std::ptrdiff_t kSlot328        = 0x328; // qword
static constexpr std::ptrdiff_t kSlot330        = 0x330; // 16-byte: xmm
static constexpr std::ptrdiff_t kSlot340        = 0x340; // qword: pointer
static constexpr std::ptrdiff_t kSlot348        = 0x348; // 16-byte: render state
static constexpr std::ptrdiff_t kSlot350        = 0x350; // 16-byte: render state
static constexpr std::ptrdiff_t kSlot360        = 0x360; // qword
static constexpr std::ptrdiff_t kSlot378        = 0x378; // byte: type tag
static constexpr std::ptrdiff_t kSlot380        = 0x380; // byte: flag
static constexpr std::ptrdiff_t kSlot388        = 0x388; // qword: vector base
static constexpr std::ptrdiff_t kSlot392        = 0x392; // u16: count
static constexpr std::ptrdiff_t kSlot398        = 0x398; // byte: flag
static constexpr std::ptrdiff_t kSlot404        = 0x404; // dword
static constexpr std::ptrdiff_t kSlot408        = 0x408; // byte
static constexpr std::ptrdiff_t kSlot460        = 0x460; // qword
static constexpr std::ptrdiff_t kSlot470        = 0x470; // qword
static constexpr std::ptrdiff_t kSlot4E0        = 0x4E0; // qword
static constexpr std::ptrdiff_t kSlot4E8        = 0x4E8; // 16-byte: xmm
static constexpr std::ptrdiff_t kSlot4F8        = 0x4F8; // qword
static constexpr std::ptrdiff_t kSlot528        = 0x528; // byte: flag
static constexpr std::ptrdiff_t kSlot530        = 0x530; // qword
static constexpr std::ptrdiff_t kSlot538        = 0x538; // byte
static constexpr std::ptrdiff_t kSlot548        = 0x548; // qword
static constexpr std::ptrdiff_t kSlot550        = 0x550; // qword
static constexpr std::ptrdiff_t kSlot560        = 0x560; // dword
static constexpr std::ptrdiff_t kSlot564        = 0x564; // byte
static constexpr std::ptrdiff_t kSlot568        = 0x568; // dword
static constexpr std::ptrdiff_t kSlot56C        = 0x56C; // word
static constexpr std::ptrdiff_t kSlot56E        = 0x56E; // byte
static constexpr std::ptrdiff_t kSlot570        = 0x570; // dword
static constexpr std::ptrdiff_t kSlot574        = 0x574; // byte
static constexpr std::ptrdiff_t kSlot578        = 0x578; // dword (float)
static constexpr std::ptrdiff_t kSlot57C        = 0x57C; // dword (float)
static constexpr std::ptrdiff_t kSlot580        = 0x580; // dword (float)
static constexpr std::ptrdiff_t kSlot584        = 0x584; // dword (float)
static constexpr std::ptrdiff_t kSlot594        = 0x594; // byte
static constexpr std::ptrdiff_t kSlot598        = 0x598; // qword
static constexpr std::ptrdiff_t kSlot5A0        = 0x5A0; // dword
static constexpr std::ptrdiff_t kSlot5A4        = 0x5A4; // byte
static constexpr std::ptrdiff_t kSlot5B6        = 0x5B6; // byte
static constexpr std::ptrdiff_t kSlot5C3        = 0x5C3; // 16-byte aligned area

// Pass object offsets (from ThreadLocalObject_get return in rsi)
static constexpr std::ptrdiff_t kPassVecBegin   = 0x80; // vector begin pointer
static constexpr std::ptrdiff_t kPassVecEnd     = 0x88; // vector end pointer
static constexpr std::ptrdiff_t kPassVecBase    = 0x330; // vector base (for index calc)
static constexpr std::ptrdiff_t kPassVecCursor  = 0x338; // vector insert cursor
static constexpr std::ptrdiff_t kPassVecLimit   = 0x340; // vector capacity limit
static constexpr std::ptrdiff_t kPassVec758     = 0x758; // vector begin (second vector)
static constexpr std::ptrdiff_t kPassVec760     = 0x760; // vector end (second vector)
static constexpr std::ptrdiff_t kPassVec768     = 0x768; // vector base (second)
static constexpr std::ptrdiff_t kPassVec770     = 0x770; // vector begin (third)
static constexpr std::ptrdiff_t kPassVec778     = 0x778; // vector end (third)
static constexpr std::ptrdiff_t kPassVec870     = 0x870; // vector base (fourth)
static constexpr std::ptrdiff_t kPassVec878     = 0x878; // vector cursor (fourth)
static constexpr std::ptrdiff_t kPassVec880     = 0x880; // vector limit (fourth)

// Description (EditorHighlightDescription) offsets (rbx/r15)
static constexpr std::ptrdiff_t kDescRefCount   = 0x8;  // shared_ptr control block
static constexpr std::ptrdiff_t kDescData       = 0x10; // data payload (0x58 bytes)

// Global data addresses
static constexpr uintptr_t kData1233E1B0 = 0x1233E1B0; // global object for vcall
static constexpr uintptr_t kData1233E1A8 = 0x1233E1A8; // allocator global
static constexpr uintptr_t kDataF99FFA0  = 0xF99FFA0;  // jmp-rax thunk slot (sub_eea6040)
static constexpr uintptr_t kDataF7C86B5  = 0xF7C86B5;  // "ALPHA_TEST" string
static constexpr uintptr_t kDataF7C86BD  = 0xF7C86BD;  // word: sub_d005453
static constexpr uintptr_t kData129FA0E8 = 0x129FA0E8; // lookup table
static constexpr uintptr_t kData129FA0F0 = 0x129FA0F0; // profiler key
static constexpr uintptr_t kData129FA0F8 = 0x129FA0F8; // lookup table
static constexpr uintptr_t kData129FA100 = 0x129FA100; // profiler key
static constexpr uintptr_t kData129FA120 = 0x129FA120; // lookup table
static constexpr uintptr_t kData129FA128 = 0x129FA128; // profiler key
static constexpr uintptr_t kData129FA148 = 0x129FA148; // lookup table
static constexpr uintptr_t kData129FA150 = 0x129FA150; // profiler key
static constexpr uintptr_t kData129FA158 = 0x129FA158; // lookup table
static constexpr uintptr_t kData129FA160 = 0x129FA160; // profiler key
static constexpr uintptr_t kData129FA168 = 0x129FA168; // lookup table
static constexpr uintptr_t kData129FA170 = 0x129FA170; // profiler key
static constexpr uintptr_t kData128767C8 = 0x128767C8; // TLS index
static constexpr uintptr_t kDataEF40DC0  = 0xEF40DC0;  // constant xmm
static constexpr uintptr_t kDataF2BF4D0  = 0xF2BF4D0;  // jump table
static constexpr uintptr_t kDataF2BF4F0  = 0xF2BF4F0;  // jump table
static constexpr uintptr_t kDataF2BF500  = 0xF2BF500;  // jump table
static constexpr uintptr_t kDataF2BF510  = 0xF2BF510;  // jump table
static constexpr uintptr_t kDataF51E3D7  = 0xF51E3D7;  // "fullscreen_cube_overlay"
static constexpr uintptr_t kData1232E708 = 0x1232E708; // global array
static constexpr uintptr_t kData129F9248 = 0x129F9248; // profiler key
static constexpr uintptr_t kData129F9270 = 0x129F9270; // profiler key
static constexpr uintptr_t kData129F9250 = 0x129F9250; // string
static constexpr uintptr_t kData129F9228 = 0x129F9228; // string
static constexpr uintptr_t kData129F9260 = 0x129F9260; // string
static constexpr uintptr_t kData129F9238 = 0x129F9238; // string
static constexpr uintptr_t kData129F9268 = 0x129F9268; // string
static constexpr uintptr_t kData129F9240 = 0x129F9240; // string

// Callee addresses (forward declarations in .cpp)
static constexpr uintptr_t kCallee5ABA5C0 = 0x5ABA5C0;  // ThreadLocalObject_get (lift)
static constexpr uintptr_t kCalleeEEC6DE0 = 0xEEC6DE0;  // memcpy-like (lift)
static constexpr uintptr_t kCallee9BC830  = 0x9BC830;   // alloc (boundary)
static constexpr uintptr_t kCalleeE935700 = 0xE935700;  // free (boundary/os)
static constexpr uintptr_t kCallee358C40  = 0x358C40;   // string compare (boundary/crt)
static constexpr uintptr_t kCallee66A6830 = 0x66A6830;  // lift
static constexpr uintptr_t kCalleeE86B370 = 0xE86B370;  // visitor construct (lift)
static constexpr uintptr_t kCalleeBCABA00 = 0xBCABA00;  // lookup (lift)
static constexpr uintptr_t kCallee5679DB0 = 0x5679DB0;  // lookup (lift)
static constexpr uintptr_t kCalleeBBD7C70 = 0xBBD7C70;  // record (lift)
static constexpr uintptr_t kCallee4DEDD00 = 0x4DEDD00;  // record (lift)
static constexpr uintptr_t kCalleeE869FF0 = 0xE869FF0;  // visitor construct (lift)
static constexpr uintptr_t kCalleeBBD7F70 = 0xBBD7F70;  // record (lift)
static constexpr uintptr_t kCalleeEEC6EC0 = 0xEEC6EC0;  // memcpy-like (lift)
static constexpr uintptr_t kCallee5ABA6D0 = 0x5ABA6D0;  // vector push (boundary/stl)
static constexpr uintptr_t kCallee66A0F60 = 0x66A0F60;  // lift
static constexpr uintptr_t kCallee675F3B0 = 0x675F3B0;  // lift
static constexpr uintptr_t kCallee675FB30 = 0x675FB30;  // lift
static constexpr uintptr_t kCallee67D7410 = 0x67D7410;  // lift
static constexpr uintptr_t kCallee6760710 = 0x6760710;  // lift
static constexpr uintptr_t kCallee6760A80 = 0x6760A80;  // lift
static constexpr uintptr_t kCallee674A1D0 = 0x674A1D0;  // lift
static constexpr uintptr_t kCallee76B30   = 0x76B30;    // lift
static constexpr uintptr_t kCalleeAA840   = 0xAA840;    // lift
static constexpr uintptr_t kCallee9B020   = 0x9B020;    // boundary/stl
static constexpr uintptr_t kCalleeEEC73F0 = 0xEEC73F0;  // crt
static constexpr uintptr_t kCallee77D80   = 0x77D80;    // boundary/stl
static constexpr uintptr_t kCalleeE93BF00 = 0xE93BF00;  // boundary/os
static constexpr uintptr_t kCalleeEEC6EB0 = 0xEEC6EB0;  // crt
static constexpr uintptr_t kCallee6692D10 = 0x6692D10;  // lift
static constexpr uintptr_t kCalleeBCAC390 = 0xBCAC390;  // lift
static constexpr uintptr_t kCallee7E6D0   = 0x7E6D0;    // boundary/crt
static constexpr uintptr_t kCallee66A0EC0 = 0x66A0EC0;  // lift
static constexpr uintptr_t kCallee66A0820 = 0x66A0820;  // lift
static constexpr uintptr_t kCalleeBCAB8F0 = 0xBCAB8F0;  // lift
static constexpr uintptr_t kCallee66A6470 = 0x66A6470;  // lift
static constexpr uintptr_t kCallee67EAB80 = 0x67EAB80;  // lift

// Chunk state struct - captures all live state at chunk entry/exit
struct ChunkState_666aca0_c02 {
    // General purpose registers
    uint64_t rax;
    uint64_t rbx;   // builder context / description
    uint64_t rcx;
    uint64_t rdx;
    uint64_t rsi;   // pass object
    uint64_t rdi;   // element pointer / scratch
    uint64_t r8;
    uint64_t r9;    // key vcall result
    uint64_t r10;
    uint64_t r11;
    uint64_t r12;   // frame context
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;   // description / vector iterator
    
    // XMM registers (only xmm6 used in this chunk, zeroed at entry)
    // Stored as 2 x uint64_t for 16-byte alignment
    uint64_t xmm6[2];
    uint64_t xmm7[2];
    uint64_t xmm8[2];
    
    // Control
    uint64_t nextRva;   // next instruction RVA to execute (0 = return from assembled function)
    bool     transfer;  // true if control transferred out of chunk
    
    // Full stack frame (0x738 bytes), rbp = frame + 0x80
    alignas(16) uint8_t frame[0x738];
    
    // Helper to access [rbp+offset]
    uint8_t* Rbp() { return frame + kRbpOffset; }
    const uint8_t* Rbp() const { return frame + kRbpOffset; }
    template<typename T>
    T& AtRbp(std::ptrdiff_t offset) { return *reinterpret_cast<T*>(Rbp() + offset); }
    template<typename T>
    const T& AtRbp(std::ptrdiff_t offset) const { return *reinterpret_cast<const T*>(Rbp() + offset); }
};

// Layout assertions
static_assert(sizeof(ChunkState_666aca0_c02) == 0x7F0, "ChunkState_666aca0_c02 size mismatch");
static_assert(offsetof(ChunkState_666aca0_c02, rax) == 0x000);
static_assert(offsetof(ChunkState_666aca0_c02, rbx) == 0x008);
static_assert(offsetof(ChunkState_666aca0_c02, rcx) == 0x010);
static_assert(offsetof(ChunkState_666aca0_c02, rdx) == 0x018);
static_assert(offsetof(ChunkState_666aca0_c02, rsi) == 0x020);
static_assert(offsetof(ChunkState_666aca0_c02, rdi) == 0x028);
static_assert(offsetof(ChunkState_666aca0_c02, r8)  == 0x030);
static_assert(offsetof(ChunkState_666aca0_c02, r9)  == 0x038);
static_assert(offsetof(ChunkState_666aca0_c02, r10) == 0x040);
static_assert(offsetof(ChunkState_666aca0_c02, r11) == 0x048);
static_assert(offsetof(ChunkState_666aca0_c02, r12) == 0x050);
static_assert(offsetof(ChunkState_666aca0_c02, r13) == 0x058);
static_assert(offsetof(ChunkState_666aca0_c02, r14) == 0x060);
static_assert(offsetof(ChunkState_666aca0_c02, r15) == 0x068);
static_assert(offsetof(ChunkState_666aca0_c02, xmm6) == 0x070);
static_assert(offsetof(ChunkState_666aca0_c02, xmm7) == 0x080);
static_assert(offsetof(ChunkState_666aca0_c02, xmm8) == 0x090);
static_assert(offsetof(ChunkState_666aca0_c02, nextRva) == 0x0A0);
static_assert(offsetof(ChunkState_666aca0_c02, transfer) == 0x0A8);
static_assert(offsetof(ChunkState_666aca0_c02, frame) == 0x0B0); // aligned to 16

// Chunk step function signature
// Returns true if the assembled function should continue (transfer=true), false if it should return (nextRva=0)
bool sub_666aca0_chunk_c02_step(ChunkState_666aca0_c02* state);

} // namespace native