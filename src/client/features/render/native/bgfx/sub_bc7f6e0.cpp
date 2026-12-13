// LIFT 0xbc7f6e0 size 0x1a82 1.26.62.01 VV frame-graph builder
#include "sub_bc7f6e0.h"
#include "client/features/render/native/Lift.h"

namespace native::bgfx {

// Layout assertion for the full function state
static_assert(sizeof(ChunkState_bc7f6e0) == 0x460, "ChunkState_bc7f6e0 size mismatch");
static_assert(offsetof(ChunkState_bc7f6e0, rax) == 0x00, "rax offset");
static_assert(offsetof(ChunkState_bc7f6e0, rbp) == 0x70, "rbp offset");
static_assert(offsetof(ChunkState_bc7f6e0, stack) == 0x78, "stack offset");

// Forward declarations for chunk functions (defined in their respective cpp files)
void sub_bc7f6e0_chunk_c00_step(SubBc7f6e0ChunkC00State* s);
void sub_bc7f6e0_chunk_c01(ChunkState_bc7f6e0_c01& s);

// Entry function for sub_bc7f6e0 - must be defined before LIFT_FN macro uses it
extern "C" uintptr_t sub_bc7f6e0_entry(uintptr_t a0, uintptr_t a1, uintptr_t a2, uintptr_t a3) {
    // Convert the flat ChunkState_bc7f6e0 to the chunk-specific states
    // The chunk c00 expects SubBc7f6e0ChunkC00State layout
    // We need to map the registers and stack frame appropriately
    
    // For now, we use a local SubBc7f6e0ChunkC00State and copy relevant fields
    SubBc7f6e0ChunkC00State state_c00{};
    state_c00.rax = a0;  // Actually rax is return value, rcx=a0, rdx=a1, r8=a2, r9=a3 per x64 ABI
    state_c00.rcx = a0;
    state_c00.rdx = a1;
    state_c00.r8 = a2;
    state_c00.r9 = a3;
    // rbp points into the frame at offset 0x80
    state_c00.rbp = reinterpret_cast<uint64_t>(&state_c00.frame[0x80]);
    
    sub_bc7f6e0_chunk_c00_step(&state_c00);
    
    // After chunk c00, we need to set up chunk c01 state
    // The chunk boundary at 0xbc80ed3 has specific live registers
    // Per docs/functions/bc7f6e0.md, at chunk entry 0xbc80ed3:
    // rbp frame base, all GP registers and stack locals are live
    ChunkState_bc7f6e0_c01 state_c01{};
    state_c01.rbp = state_c00.rbp;
    state_c01.rsi = state_c00.rsi;
    state_c01.rdx = state_c00.rdx;
    state_c01.rax = state_c00.rax;
    state_c01.rcx = state_c00.rcx;
    state_c01.r8 = state_c00.r8;
    state_c01.r9 = state_c00.r9;
    state_c01.rdi = state_c00.rdi;
    
    sub_bc7f6e0_chunk_c01(state_c01);
    
    // The tail functions (sub_bc7f920, etc.) don't return, but if they did:
    return state_c01.rax;
}

// Register the lifted function
LIFT_FN(sub_bc7f6e0, "sub_bc7f6e0", 0xbc7f6e0, sub_bc7f6e0_entry, nullptr);

// Verbatim call quotes for liftcheck verification (all calls from both chunks)
#if 0
0xbc7f802  call 0x567C8B0
0xbc7f847  call qword ptr [0xF99FFA0]
0xbc7f85d  call qword ptr [0xF99FFA0]
0xbc7f895  call qword ptr [0xF99FFA0]
0xbc7f8ab  call qword ptr [0xF99FFA0]
0xbc7fad7  call 0x5698290
0xbc7fb28  call 0xE86B370
0xbc7fd88  call 0x5679DB0
0xbc7fe3c  call 0x5679DB0
0xbc7fed4  call 0x5679DB0
0xbc7ff44  call qword ptr [0xF99FFA0]
0xbc7ffb2  call 0x9B020
0xbc80006  call 0xBC81930
0xbc80047  call 0xE935700
0xbc80087  call 0x9B250
0xbc80094  call 0xE935700
0xbc800ad  call 0xE935700
0xbc800f9  call 0xE935700
0xbc8013a  call 0xE935700
0xbc801ad  call 0xE86B370
0xbc8040f  call 0x5679DB0
0xbc804af  call 0x5679DB0
0xbc8054b  call 0x5679DB0
0xbc805af  call qword ptr [0xF99FFA0]
0xbc80616  call 0x9B020
0xbc80663  call 0xBC81930
0xbc806a4  call 0xE935700
0xbc806e6  call 0xE935700
0xbc80740  call 0xE935700
0xbc80761  call 0xE935700
0xbc807af  call 0xE935700
0xbc80814  call 0x9BC830
0xbc80871  call qword ptr [0xF99FFA0]
0xbc80887  call qword ptr [0xF99FFA0]
0xbc808d5  call qword ptr [0xF9A8C78]
0xbc808e1  call 0x9BC830
0xbc80912  call 0xEEC6D80
0xbc8091f  call 0xE938CB0
0xbc80949  call 0x76AD00
0xbc80956  call 0xE935740
0xbc80962  call 0xE938D70
0xbc8097a  call 0xE938CB0
0xbc809a4  call 0x76AD00
0xbc809b1  call 0xE935740
0xbc809bd  call 0xE938D70
0xbc809d5  call 0xE938CB0
0xbc80a10  call 0x5668AC0
0xbc80a1d  call 0xE938D70
0xbc80a35  call 0xE938CB0
0xbc80a58  call 0x79580
0xbc80aa4  call 0xE938CB0
0xbc80ac7  call 0x79580
0xbc80b16  call 0xE938CB0
0xbc80b39  call 0x79580
0xbc80b88  call 0xE938CB0
0xbc80bab  call 0x79580
0xbc80bfa  call 0xE938CB0
0xbc80c1d  call 0x79580
0xbc80c6c  call 0xE938CB0
0xbc80c8f  call 0x79580
0xbc80dec  call 0x73150
0xbc80df8  call 0xE938D70
0xbc80e9b  call 0x73150
0xbc80ea7  call 0xE938D70
0xbc80f4a  call 0x73150
0xbc80f56  call 0xE938D70
0xbc80ff9  call 0x73150
0xbc81005  call 0xE938D70
0xbc810a8  call 0x73150
0xbc810b4  call 0xE938D70
0xbc81145  call 0x73150
0xbc81151  call 0xE938D70
#endif

} // namespace native::bgfx
