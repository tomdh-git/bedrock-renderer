// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67AD387..0x67AD3AE
// Unit X4.67aa700.c49 -- chunk 50/50 (RenderChunkFogAlpha draw-builder part 50/50; 0x27 bytes,
// seven instructions). Static inline step function; live state in ChunkState_67aa700_c49
// (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c49.h"

namespace native {

// Boundary wrappers: 0x73150 is a stl boundary callee (docs/data/native_boundary.tsv line 2) and
// 0xE938D70 is an os boundary callee (docs/data/native_boundary.tsv line 459); both are outside
// the lift set of 0x67aa700, hence called through native::Boundary wrappers and never lifted here.
// Arguments follow the x64 ABI (rcx, rdx, r8, r9); the result returns in rax.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_73150("sub_73150");
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_e938d70("sub_e938d70");

// 0x67AD387..0x67AD3AE : RenderChunkFogAlpha draw-builder, chunk 50/50 (0x27 bytes, seven
// instructions): loop-tail chunk. Live-in state at 0x67AD387 (docs/data/native_chunks/67aa700.tsv
// line 51): regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   0x67AD387  mov [0x129FB230],rdx      ; [data_129fb230]  store the running hash to game data
//   0x67AD38E  lea rcx,[rbp+0x490]       rcx = rbp + 0x490  (first call target on the stack frame)
//   0x67AD395  call 0x73150              ; -> sub_73150   stl boundary; args (rcx, rdx, r8, r9)
//   0x67AD39A  lea rcx,[0x129FB238]      ; [data_129fb238]  rcx = address of the second data slot
//   0x67AD3A1  call 0xE938D70            ; -> sub_e938d70 os boundary; args (rcx, rdx, r8, r9)
//   0x67AD3A6  mov rsi,rdi               rsi = rdi
//   0x67AD3A9  jmp 0x67AA7CD             ; -> sub_67aa7cd  loop header; control transfer, no state change
// State out: [0x129FB230] = rdx; rax = sub_e938d70 return; rsi = rdi; rcx = &data 0x129FB238;
//   rdx/r8/r9 are caller-saved clobbers of sub_73150 (unmodeled); the lift passes the live-in state
//   values at 0x67AD3A1; r12,r13,r14,r15,rbp,rbx,rdi unchanged; rsp unchanged.
//   First instruction of the range: 0x67AD387  mov [0x129FB230],rdx
//   Last instruction of the range:  0x67AD3A9  jmp 0x67AA7CD
static inline void sub_67aa700_chunk_c49(ChunkState_67aa700_c49& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8  = s.r8;
    uintptr_t r9  = s.r9;
    (void)r12;
    (void)r13;
    (void)r14;
    (void)r15;
    (void)rbx;

    // 0x67AD387  mov [0x129FB230],rdx   [imageBase + 0x129FB230] = rdx
    native::gameData<uint64_t>(0x129FB230) = rdx;

    // 0x67AD38E  lea rcx,[rbp+0x490]     rcx = rbp + 0x490
    rcx = rbp + 0x490;

    // 0x67AD395  call 0x73150            rax = sub_73150(rcx, rdx, r8, r9)   (stl boundary)
    rax = sub_73150(rcx, rdx, r8, r9);

    // 0x67AD39A  lea rcx,[0x129FB238]    rcx = &data at imageBase + 0x129FB238
    rcx = reinterpret_cast<uintptr_t>(&native::gameData<uint8_t>(0x129FB238));

    // 0x67AD3A1  call 0xE938D70          rax = sub_e938d70(rcx, rdx, r8, r9) (os boundary)
    rax = sub_e938d70(rcx, rdx, r8, r9);

    // 0x67AD3A6  mov rsi,rdi             rsi = rdi
    rsi = rdi;

    // 0x67AD3A9  jmp 0x67AA7CD           loop header; no state change; end of chunk

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
}

} // namespace native

// Registry entry for this chunk step function
LIFT_FN(sub_67aa700_chunk_c49, "sub_67aa700_chunk_c49", 0x67AD387, native::sub_67aa700_chunk_c49, nullptr);

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67AD387..0x67AD3AE);
// first instruction of the range: 0x67AD387  mov [0x129FB230],rdx
// last instruction of the range:  0x67AD3A9  jmp 0x67AA7CD
// Calls in range: 0x67AD395  call 0x73150 (stl boundary, native::sub_73150 wrapper) and
//                 0x67AD3A1  call 0xE938D70 (os boundary, native::sub_e938d70 wrapper).
0x67AD387  mov [0x129FB230],rdx
0x67AD38E  lea rcx,[rbp+0x490]
0x67AD395  call 0x73150
0x67AD39A  lea rcx,[0x129FB238]
0x67AD3A1  call 0xE938D70
0x67AD3A6  mov rsi,rdi
0x67AD3A9  jmp 0x67AA7CD
#endif
