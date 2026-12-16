// LIFT 0xbb84ee0 size 0x5bc4 1.26.62.01 sub_bb84ee0
#include <cstddef>
#include <cstring>
#include <intrin.h>
#include "client/features/render/native/Lift.h"
#include "sub_bb84ee0.h"
#include "sub_bb84ee0_chunk1.h"
#include "sub_bb84ee0_chunk2.h"
#include "sub_bb84ee0_chunk3.h"
#include "sub_bb84ee0_chunk4.h"
#include "sub_bb84ee0_chunk5.h"

#if 0
// Verbatim instruction quotes for liftcheck
0xbb84ee0  push rbp
0xbb84ee1  push r15
0xbb84ee3  push r14
0xbb84ee5  push r13
0xbb84ee7  push r12
0xbb84ee9  push rsi
0xbb84eea  push rdi
0xbb84eeb  push rbx
0xbb84eec  mov eax,0x1598
0xbb84ef1  call 0xE9E7970
0xbb84ef6  sub rsp,rax
0xbb84ef9  lea rbp,[rsp+0x80]
0xbb84f01  movaps [rbp+0x1500],xmm9
0xbb84f09  movaps [rbp+0x14F0],xmm8
0xbb84f11  movapd [rbp+0x14E0],xmm7
0xbb84f19  movaps [rbp+0x14D0],xmm6
0xbb84f20  mov qword ptr [rbp+0x14C8],0xFFFFFFFFFFFFFFFE
0xbb84f2b  mov r14,r9
0xbb84f2e  mov rbx,r8
0xbb84f31  mov rdi,rdx
0xbb84f34  mov rsi,rcx
0xbb84f37  add r8,0x9D0
0xbb84f3e  mov rax,[rbx+0xA78]
0xbb84f45  mov rdx,[rax]
0xbb84f48  add rdx,0x40
0xbb84f4c  lea rax,[rbp+0xCD0]
0xbb84f53  mov [rsp+0x20],rax
0xbb84f58  lea rcx,[rbp+0x168]
0xbb84f5f  lea r9,[rbp+0x8E0]
0xbb84f66  call 0x56CB540
0xbb850bd  call 0x5698290
0xbb850eb  call 0x5698290
0xbb8525d  call 0xBB66E20
0xbb85290  call 0xE935700
0xbb8530f  call qword ptr [0xF99FFA0]
0xbb8537d  call 0x5669CF0
0xbb853d5  call 0x9BC830
0xbb85427  call 0x9D6D0
0xbb85483  call 0x9D6D0
0xbb854d7  call 0x9D6D0
0xbb85630  call qword ptr [0xF99FFA0]
0xbb856ff  call 0xBC301C0
0xbb8570d  call 0xE935700
0xbb85739  call qword ptr [0xF99FFA0]
0xbb857ec  call 0xBC324A0
0xbb857fa  call 0xE935700
0xbb85826  call qword ptr [0xF99FFA0]
0xbb858e3  call 0xBC301C0
0xbb858f1  call 0xE935700
0xbb8591d  call qword ptr [0xF99FFA0]
0xbb859d3  call 0xBC324A0
0xbb859e1  call 0xE935700
0xbb85a0d  call qword ptr [0xF99FFA0]
0xbb85a80  call 0xE935700
0xbb85b54  call qword ptr [0xF99FFA0]
0xbb85b7f  call qword ptr [0xF99FFA0]
0xbb85c34  call 0xA78940
0xbb85c66  call qword ptr [0xF99FFA0]
0xbb85c7c  call qword ptr [0xF99FFA0]
0xbb85e09  call 0xE93B480
0xbb85e95  call 0xA78940
0xbb85ece  call qword ptr [0xF99FFA0]
0xbb85eeb  call qword ptr [0xF99FFA0]
0xbb85f1e  call 0xEEC6DE0
0xbb85f7d  call 0x5689800
0xbb85fb3  call 0xA78940
0xbb85fe5  call qword ptr [0xF99FFA0]
0xbb85ffb  call qword ptr [0xF99FFA0]
0xbb86023  call 0xEEC6DE0
0xbb86042  call 0x76A8A0
0xbb860c6  call 0x655CEA0
0xbb861d4  call 0xA78940
0xbb86206  call qword ptr [0xF99FFA0]
0xbb8621c  call qword ptr [0xF99FFA0]
0xbb86260  call 0xEEC6DE0
0xbb864ab  call 0x9D6D0
0xbb864d4  call 0xEEC6DE0
0xbb86585  call qword ptr [0xF99FFA0]
0xbb865b7  call qword ptr [0xF99FFA0]
0xbb865e8  call 0xEEC6EC0
0xbb8664e  call 0xE935700
0xbb86948  call 0x76A8A0
0xbb86e3e  call qword ptr [0xF99FFA0]
0xbb86e6b  call qword ptr [0xF99FFA0]
0xbb87680  lea rdi,[rbp-8]
0xbb88a1d  mov rcx,[rbp+1478]
0xbb893fa  lea rcx,[12aded18]
0xbb8a890  movaps xmm6,[rbp+14d0]
0xbb8aaa4  nop [rax+rax]
#endif

namespace native {
namespace helpers {

// --- Frame layout assertions (documented in sub_bb84ee0.h) -------------------
// 0xbb84ee0  mov eax,0x1598                                    (dynamic frame)
// 0xbb84ee9  push rsi                                          (saved register)
// 0xbb84eea  push rdi                                          (saved register)
// 0xbb84eeb  push rbx                                          (saved register)
// 0xbb84ef9  lea rbp,[rsp+0x80]                                (frame pointer)
// 0xbb84f20  mov qword ptr [rbp+0x14C8],0xFFFFFFFFFFFFFFFE      (cookie)
// 0xbb84f2b  mov r14,r9                                        (PassConfig)
// 0xbb84f2e  mov rbx,r8                                        (CameraData)
// 0xbb84f31  mov rdi,rdx                                       (SceneData)
// 0xbb84f34  mov rsi,rcx                                       (RenderContext)
static_assert(kFrameBytes == 0x1598, "dynamic stack allocation");
static_assert(kFramePointerOffset == 0x80, "rbp = rsp + 0x80");
static_assert(kCookieOffset == 0x14C8, "stack cookie slot");
static_assert(kSavedXmm6Offset == 0x14D0, "saved xmm6 slot");
static_assert(kSavedXmm7Offset == 0x14E0, "saved xmm7 slot");
static_assert(kSavedXmm8Offset == 0x14F0, "saved xmm8 slot");
static_assert(kSavedXmm9Offset == 0x1500, "saved xmm9 slot");
static_assert(kArgRenderContextOffset == 0x14B0, "RenderContext spill");
static_assert(kArgSceneDataOffset == 0x0CB0, "SceneData spill");
static_assert(kArgCameraDataOffset == 0x14A8, "CameraData spill");
static_assert(kArgPassConfigOffset == 0x14A0, "PassConfig spill");
static_assert(kFrameImageBytes == 0x1618, "rbp-0x80 .. rbp+0x1598");
// The frame image is a byte copy of rbp-0x80..rbp+0x1598: the xmm save slots
// it addresses (rbp+0x14D0..0x1500) keep their 16-byte alignment inside it.
static_assert(offsetof(ChunkState_bb84ee0_c01, frame) == 0x148, "frame image offset");
static_assert((kSavedXmm6Offset - 0x80) % 16 == 0, "xmm6 save slot aligned in frame image");

// --- Live state transfer at a chunk boundary --------------------------------
// The exe keeps one stack frame and one register set through all five ranges.
// The chunk translators carry that live state explicitly; these helpers copy
// the register file and the rbp-relative frame image in and out so the three
// ranges run as one function body with a single live frame.
namespace {

inline void copy_frame(const uint8_t* src, uint8_t* dst) {
    std::memcpy(dst, src, kFrameImageBytes);
}

inline void load_c02(const ChunkState_bb84ee0_c01& s, ChunkState_bb84ee0_c02& d) {
    d.rax = s.rax; d.rbx = s.rbx; d.rcx = s.rcx; d.rdx = s.rdx;
    d.r8 = s.r8; d.r9 = s.r9; d.r10 = s.r10; d.r11 = s.r11;
    d.r12 = s.r12; d.r13 = s.r13; d.r14 = s.r14; d.r15 = s.r15;
    d.rdi = s.rdi; d.rsi = s.rsi;
    d.xmm6 = s.xmm6; d.xmm7 = s.xmm7; d.xmm8 = s.xmm8; d.xmm9 = s.xmm9;
    d.rbp = s.rbp; d.rsp = s.rsp; d.next_rva = s.next_rva;
    copy_frame(s.frame, d.frame);
}

inline void store_c02(const ChunkState_bb84ee0_c02& s, ChunkState_bb84ee0_c01& d) {
    d.rax = s.rax; d.rbx = s.rbx; d.rcx = s.rcx; d.rdx = s.rdx;
    d.r8 = s.r8; d.r9 = s.r9; d.r10 = s.r10; d.r11 = s.r11;
    d.r12 = s.r12; d.r13 = s.r13; d.r14 = s.r14; d.r15 = s.r15;
    d.rdi = s.rdi; d.rsi = s.rsi;
    d.xmm6 = s.xmm6; d.xmm7 = s.xmm7; d.xmm8 = s.xmm8; d.xmm9 = s.xmm9;
    d.rbp = s.rbp; d.rsp = s.rsp; d.next_rva = s.next_rva;
    copy_frame(s.frame, d.frame);
}

inline void load_c03(const ChunkState_bb84ee0_c01& s, ChunkState_bb84ee0_c03& d) {
    d.rax = s.rax; d.rbx = s.rbx; d.rcx = s.rcx; d.rdx = s.rdx;
    d.r8 = s.r8; d.r9 = s.r9; d.r10 = s.r10; d.r11 = s.r11;
    d.r12 = s.r12; d.r13 = s.r13; d.r14 = s.r14; d.r15 = s.r15;
    d.rdi = s.rdi; d.rsi = s.rsi;
    d.xmm6 = s.xmm6; d.xmm7 = s.xmm7; d.xmm8 = s.xmm8; d.xmm9 = s.xmm9;
    d.rbp = s.rbp; d.rsp = s.rsp; d.next_rva = s.next_rva;
    copy_frame(s.frame, d.frame);
}

inline void store_c03(const ChunkState_bb84ee0_c03& s, ChunkState_bb84ee0_c01& d) {
    d.rax = s.rax; d.rbx = s.rbx; d.rcx = s.rcx; d.rdx = s.rdx;
    d.r8 = s.r8; d.r9 = s.r9; d.r10 = s.r10; d.r11 = s.r11;
    d.r12 = s.r12; d.r13 = s.r13; d.r14 = s.r14; d.r15 = s.r15;
    d.rdi = s.rdi; d.rsi = s.rsi;
    d.xmm6 = s.xmm6; d.xmm7 = s.xmm7; d.xmm8 = s.xmm8; d.xmm9 = s.xmm9;
    d.rbp = s.rbp; d.rsp = s.rsp; d.next_rva = s.next_rva;
    copy_frame(s.frame, d.frame);
}

inline void load_c04(const ChunkState_bb84ee0_c01& s, ChunkState_bb84ee0_c04& d) {
    d.rax = s.rax; d.rbx = s.rbx; d.rcx = s.rcx; d.rdx = s.rdx;
    d.r8 = s.r8; d.r9 = s.r9; d.r10 = s.r10; d.r11 = s.r11;
    d.r12 = s.r12; d.r13 = s.r13; d.r14 = s.r14; d.r15 = s.r15;
    d.xmm7 = s.xmm7;
    d.rbp = s.rbp; d.rsp = s.rsp; d.next_rva = s.next_rva;
    copy_frame(s.frame, d.frame);
}

inline void store_c04(const ChunkState_bb84ee0_c04& s, ChunkState_bb84ee0_c01& d) {
    d.rax = s.rax; d.rbx = s.rbx; d.rcx = s.rcx; d.rdx = s.rdx;
    d.r8 = s.r8; d.r9 = s.r9; d.r10 = s.r10; d.r11 = s.r11;
    d.r12 = s.r12; d.r13 = s.r13; d.r14 = s.r14; d.r15 = s.r15;
    d.xmm7 = s.xmm7;
    d.rbp = s.rbp; d.rsp = s.rsp; d.next_rva = s.next_rva;
    copy_frame(s.frame, d.frame);
}

inline void load_c05(const ChunkState_bb84ee0_c01& s, ChunkState_bb84ee0_c05& d) {
    d.rax = s.rax; d.rbx = s.rbx; d.rcx = s.rcx; d.rdx = s.rdx;
    d.r8 = s.r8; d.r9 = s.r9; d.r10 = s.r10; d.r11 = s.r11;
    d.r12 = s.r12; d.r13 = s.r13; d.r14 = s.r14; d.r15 = s.r15;
    d.rdi = s.rdi; d.rsi = s.rsi;
    d.xmm6 = s.xmm6; d.xmm7 = s.xmm7; d.xmm8 = s.xmm8; d.xmm9 = s.xmm9;
    d.rbp = s.rbp; d.rsp = s.rsp; d.next_rva = s.next_rva;
    std::memcpy(d.frame, s.frame, sizeof(s.frame));
}

inline void store_c05(const ChunkState_bb84ee0_c05& s, ChunkState_bb84ee0_c01& d) {
    d.rax = s.rax; d.rbx = s.rbx; d.rcx = s.rcx; d.rdx = s.rdx;
    d.r8 = s.r8; d.r9 = s.r9; d.r10 = s.r10; d.r11 = s.r11;
    d.r12 = s.r12; d.r13 = s.r13; d.r14 = s.r14; d.r15 = s.r15;
    d.rdi = s.rdi; d.rsi = s.rsi;
    d.xmm6 = s.xmm6; d.xmm7 = s.xmm7; d.xmm8 = s.xmm8; d.xmm9 = s.xmm9;
    d.rbp = s.rbp; d.rsp = s.rsp; d.next_rva = s.next_rva;
    std::memcpy(d.frame, s.frame, sizeof(d.frame));
}

} // namespace

// ---------------------------------------------------------------------------
// 0xbb84ee0..0xbb8aaa4
// One function: the five translated ranges run in order over one live state
// (registers, rbp-relative frame image, next block address). Entry is the
// prologue at 0xbb84ee0; next_rva == 0 is the epilogue at 0xbb8a890.
// ---------------------------------------------------------------------------
void sub_bb84ee0(void* RenderContext, void* SceneData, void* CameraData, void* PassConfig) {
    // 0xbb84ee0..0xbb84f37: prologue. The argument registers enter the live
    // state exactly as the exe leaves them for the first block: rcx->rsi,
    // rdx->rdi, r8->rbx, r9->r14 (chunk 1 stores the same four slots).
    ChunkState_bb84ee0_c01 state{};
    state.rcx = reinterpret_cast<uint64_t>(RenderContext);   // 0xbb84f34  mov rsi,rcx
    state.rdx = reinterpret_cast<uint64_t>(SceneData);       // 0xbb84f31  mov rdi,rdx
    state.r8  = reinterpret_cast<uint64_t>(CameraData);      // 0xbb84f2e  mov rbx,r8
    state.r9  = reinterpret_cast<uint64_t>(PassConfig);      // 0xbb84f2b  mov r14,r9
    state.next_rva = 0xbb84ee0;

    // The other four chunks carry the same live state in their own register
    // mirrors. All of them stay alive for the whole call, so frame-resident
    // objects (the std::string nodes at rbp+0xCD0 and rbp+0x6C8) keep their
    // storage while the blocks run.
    ChunkState_bb84ee0_c02 part2{};
    ChunkState_bb84ee0_c03 part3{};
    ChunkState_bb84ee0_c04 part4{};
    ChunkState_bb84ee0_c05 part5{};

    // 0xbb84ee0..0xbb86653: entry, prologue, scene iteration and the sorted
    // render-list build; 0xbb86653..0xbb87680: render loop part 1;
    // 0xbb87680..0xbb88a1d: render loop part 2; 0xbb88a1d..0xbb893fa: pass
    // setup; 0xbb893fa..0xbb8aaa4: cached-name registration, cold paths and
    // the epilogue. Cross-range branches resume in the range that owns them.
    while (state.next_rva != 0) {
        const uint64_t next = state.next_rva;
        if (next < 0xbb86653) {
            chunk_bb84ee0_c01(state);
        } else if (next < 0xbb87680) {
            load_c02(state, part2);
            chunk_bb84ee0_c02(part2);
            store_c02(part2, state);
        } else if (next < 0xbb88a1d) {
            load_c03(state, part3);
            chunk_bb84ee0_c03(part3);
            store_c03(part3, state);
        } else if (next < 0xbb893fa) {
            load_c04(state, part4);
            chunk_bb84ee0_c04(part4);
            store_c04(part4, state);
        } else {
            load_c05(state, part5);
            chunk_bb84ee0_c05(part5);
            store_c05(part5, state);
        }
    }

    // 0xbb8a890..0xbb8a8c1: epilogue. Chunk 5 restored xmm6-xmm9 from
    // rbp+0x14D0..0x1500 and released the 0x1598-byte frame; the C++ return
    // restores rbx, rdi, rsi, r12-r15 and rbp.
}

LIFT_FN(sub_bb84ee0, "sub_bb84ee0", 0xbb84ee0, sub_bb84ee0, nullptr);

} // namespace helpers
} // namespace native
