#pragma once

// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbbac5ee..0xbbadde5

#include <cstdint>

namespace native {

// Forward declarations for lift-set callees
void sub_a78940(void* rcx, void* rdx, void* r8, void* r9);
void sub_e93b480(void* rcx, void* rdx, void* r8, void* r9);
void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
void sub_eec6ec0(void* rcx, void* rdx, void* r8, void* r9);
void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
void sub_5689800(void* rcx, void* rdx, void* r8, void* r9);
void sub_568b0d0(void* rcx, void* rdx, void* r8, void* r9);
void sub_655cea0(void* rcx);
void sub_76a8a0(void* rcx, void* rdx);
void sub_bbb4ab0(void* rcx, void* rdx, void* r8, void* r9);
void sub_9bc830(void* rcx);
void sub_9d6d0(void* rcx, void* rdx, void* r8);
void sub_bbaf53c(void* rcx);
void sub_bbaf541(void* rcx);
void sub_bbaf65b(void* rcx);
void sub_bbaf77f(void* rcx);
void sub_bbaf791(void* rcx);
void sub_bbaf9bb(void* rcx);
void sub_bbaf9b5(void* rcx);

// Boundary callees (stl/alloc/os)
void boundary_sub_75720(void);
void boundary_sub_75740(void);
void boundary_sub_75b60(void);
void boundary_sub_76a6f0(void* rcx, void* rdx, void* r8);
void boundary_sub_e935740(void* rcx, void* rdx, void* r8);
void boundary_sub_e938cb0(void* rcx, void* rdx, void* r8);
void boundary_sub_e938d70(void* rcx, void* rdx, void* r8);

// Frame window for chunk 16 (0xbbac5ee..0xbbadde5)
// rbp is the frame base of sub_bb96320 (set at 0xbb96333: lea rbp, [rsp+0x80])
// Frame size is 0xC78 (sub rsp, 0xC78 at 0xbb9632c)
struct Sub_bb96320_c15_FrameWindow {
    // rbp-relative slots accessed in this chunk
    // [rbp+0x200]..[rbp+0x218] - "Scene" string/vector
    // [rbp+0xA0] - frame-graph builder output
    // [rbp+0x150], [rbp+0x158], [rbp+0x160], [rbp+0x1F0], [rbp+0x1F8] - record-list walk
    // [rbp+0x500]..[rbp+0x568] - staging structures
    // [rbp+0x7E0], [rbp+0x7E8], [rbp+0x7F0] - pointers
    // [rbp+0x810]..[rbp+0x9F8] - snapshot staging
    // [rbp+0xA00]..[rbp+0xAC8] - strings/temporaries
    // [rbp+0xB00]..[rbp+0xBC0] - loop bounds and object state
    // [rbp+0xB30] - arg1 save
    // [rbp+0xB70], [rbp+0xB78], [rbp+0xBA8], [rbp+0xBB0], [rbp+0xBB8], [rbp+0xBC0] - loop vars
    // [rbp+0xC60], [rbp+0xC68] - saved arguments
    // [rbp+0xBD0], [rbp+0xBE0] - xmm6/xmm7 saves
    
    // We only declare the slots this chunk directly reads/writes
    // All accessed as byte arrays for movups/movupd/movss etc.
    std::uint8_t bytes[0xC78];
    
    // Convenience accessors for specific offsets used in this chunk
    // String/vector at [rbp+0x200]
    std::uint64_t& slot_200() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x200); }
    std::uint8_t& slot_204() { return bytes[0x204]; }
    std::uint64_t& slot_205() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x205); }
    std::uint32_t& slot_20C() { return *reinterpret_cast<std::uint32_t*>(bytes + 0x20C); }
    std::uint64_t& slot_210() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x210); }
    std::uint64_t& slot_218() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x218); }
    
    // [rbp+0xA0] - frame-graph builder
    std::uint8_t* slot_A0() { return bytes + 0xA0; }
    
    // [rbp+0x150], [rbp+0x158], [rbp+0x160], [rbp+0x1F0], [rbp+0x1F8]
    std::uint64_t& slot_150() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x150); }
    std::uint64_t& slot_158() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x158); }
    std::uint64_t& slot_160() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x160); }
    std::uint64_t& slot_1F0() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x1F0); }
    std::uint64_t& slot_1F8() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x1F8); }
    
    // [rbp+0x500].. staging
    std::uint8_t* slot_500() { return bytes + 0x500; }
    std::uint8_t* slot_510() { return bytes + 0x510; }
    std::uint8_t* slot_520() { return bytes + 0x520; }
    std::uint8_t* slot_530() { return bytes + 0x530; }
    std::uint8_t& slot_550() { return bytes[0x550]; }
    std::uint8_t& slot_580() { return bytes[0x580]; }
    std::uint8_t* slot_558() { return bytes + 0x558; }
    std::uint8_t* slot_568() { return bytes + 0x568; }
    std::uint64_t& slot_578() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x578); }
    
    // [rbp+0x7E0], [rbp+0x7E8], [rbp+0x7F0]
    std::uint64_t& slot_7E0() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x7E0); }
    std::uint64_t& slot_7E8() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x7E8); }
    std::uint64_t& slot_7F0() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x7F0); }
    
    // [rbp+0x810].. snapshot
    std::uint8_t& slot_810() { return bytes[0x810]; }
    std::uint64_t& slot_818() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x818); }
    std::uint64_t& slot_820() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x820); }
    std::uint64_t& slot_828() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x828); }
    std::uint64_t& slot_830() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x830); }
    std::uint64_t& slot_838() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x838); }
    std::uint8_t& slot_840() { return bytes[0x840]; }
    std::uint64_t& slot_848() { return *reinterpret_cast<std::uint64_t*>(bytes + 0x848); }
    std::uint8_t* slot_858() { return bytes + 0x858; }
    std::uint8_t* slot_868() { return bytes + 0x868; }
    std::uint8_t* slot_878() { return bytes + 0x878; }
    std::uint8_t* slot_888() { return bytes + 0x888; }
    std::uint8_t* slot_898() { return bytes + 0x898; }
    std::uint8_t* slot_8A8() { return bytes + 0x8A8; }
    std::uint8_t* slot_8B8() { return bytes + 0x8B8; }
    std::uint8_t* slot_8C8() { return bytes + 0x8C8; }
    std::uint8_t* slot_8D8() { return bytes + 0x8D8; }
    std::uint8_t* slot_8EC() { return bytes + 0x8EC; }
    std::uint8_t* slot_8FC() { return bytes + 0x8FC; }
    std::uint8_t* slot_90C() { return bytes + 0x90C; }
    std::uint8_t* slot_91C() { return bytes + 0x91C; }
    std::uint8_t* slot_92C() { return bytes + 0x92C; }
    std::uint8_t* slot_93C() { return bytes + 0x93C; }
    std::uint8_t* slot_94C() { return bytes + 0x94C; }
    std::uint8_t* slot_95C() { return bytes + 0x95C; }
    std::uint8_t* slot_9F8() { return bytes + 0x9F8; }
    
    // [rbp+0xA00].. strings
    std::uint8_t* slot_A00() { return bytes + 0xA00; }
    std::uint64_t& slot_A10() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xA10); }
    std::uint64_t& slot_A18() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xA18); }
    std::uint64_t& slot_A28() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xA28); }
    std::uint64_t& slot_A30() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xA30); }
    std::uint64_t& slot_A60() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xA60); }
    std::uint64_t& slot_A68() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xA68); }
    std::uint8_t* slot_A70() { return bytes + 0xA70; }
    std::uint8_t& slot_A78() { return bytes[0xA78]; }
    std::uint64_t& slot_A88() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xA88); }
    std::uint64_t& slot_A90() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xA90); }
    std::uint8_t* slot_AA0() { return bytes + 0xAA0; }
    std::uint64_t& slot_AB0() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xAB0); }
    std::uint64_t& slot_AB8() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xAB8); }
    std::uint8_t* slot_AC0() { return bytes + 0xAC0; }
    std::uint64_t& slot_AC8() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xAC8); }
    std::uint8_t* slot_AD0() { return bytes + 0xAD0; }
    
    // [rbp+0xB00].. loop bounds
    std::uint64_t& slot_B00() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB00); }
    std::uint64_t& slot_B08() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB08); }
    std::uint64_t& slot_B10() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB10); }
    std::uint64_t& slot_B18() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB18); }
    std::uint64_t& slot_B20() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB20); }
    std::uint64_t& slot_B30() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB30); }
    std::uint64_t& slot_B38() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB38); }
    std::uint64_t& slot_B40() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB40); }
    std::uint64_t& slot_B48() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB48); }
    std::uint64_t& slot_B50() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB50); }
    std::uint64_t& slot_B58() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB58); }
    std::uint64_t& slot_B60() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB60); }
    std::uint64_t& slot_B68() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB68); }
    std::uint64_t& slot_B70() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB70); }
    std::uint64_t& slot_B78() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB78); }
    std::uint64_t& slot_B80() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB80); }
    std::uint8_t& slot_B84() { return bytes[0xB84]; }
    std::uint64_t& slot_B85() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB85); }
    std::uint32_t& slot_B8C() { return *reinterpret_cast<std::uint32_t*>(bytes + 0xB8C); }
    std::uint64_t& slot_B90() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB90); }
    std::uint64_t& slot_B98() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xB98); }
    std::uint64_t& slot_BA8() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xBA8); }
    std::uint64_t& slot_BB0() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xBB0); }
    std::uint64_t& slot_BB8() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xBB8); }
    std::uint64_t& slot_BC0() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xBC0); }
    
    // [rbp+0xC60], [rbp+0xC68] - saved arguments
    std::uint64_t& slot_C60() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xC60); }
    std::uint64_t& slot_C68() { return *reinterpret_cast<std::uint64_t*>(bytes + 0xC68); }
};

// Live register state passed into the chunk step function
struct Sub_bb96320_c15_State {
    void* frame;       // rbp frame base
    void* rbx;         // live RBX (arg2)
    void* rsi;         // live RSI (arg4)
    void* rdi;         // live RDI (arg3)
    void* r12;         // live R12
    void* r13;         // live R13
    void* r14;         // live R14
    void* r15;         // live R15
    void* r8;          // live R8
    void* r9;          // live R9
    void* rcx;         // live RCX
    void* rdx;         // live RDX
    void* rsp;         // live RSP (stack pointer)
    void* stack_20;    // [rsp+0x20] scratch
    void* stack_28;    // [rsp+0x28] scratch
    void* stack_30;    // [rsp+0x30] scratch
    void* stack_38;    // [rsp+0x38] scratch
    // xmm6, xmm7 are in frame at [rbp+0xBD0], [rbp+0xBE0]
};

// Chunk step function
void sub_bb96320_c15_step(Sub_bb96320_c15_State* state);

// Layout static asserts
static_assert(sizeof(Sub_bb96320_c15_FrameWindow) == 0xC78, "Frame window size must match sub_bb96320 frame size");
static_assert(offsetof(Sub_bb96320_c15_FrameWindow, bytes) == 0, "Frame window bytes must start at offset 0");

} // namespace native