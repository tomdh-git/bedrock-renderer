// LIFT 0xc288990 size 0x1f82 1.26.62.01 per-frame loader tracked-list merge (from endFrame)
#include "per_frame_loader_tracked_list_merge_chunk2.h"
#include "client/features/render/native/Lift.h"
#include <emmintrin.h>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native {

// CHUNK 0xc28a010..0xc28a912
// Per-frame loader tracked-list merge tail (chunk 2 of 2): first merge pass
// (0xc28a010..0xc28a44a), second merge pass (0xc28a44a..0xc28a8ba), epilogue +
// noreturn handler (0xc28a8ba..0xc28a912).
// Live-in at 0xc28a010: rbp, r14, r12, rbx, rsi, rdi, r15, xmm6, rsp; stack
// slots [rsp+0x38]=this, [rsp+0x48]=end cursor, [rsp+0x30]/[rsp+0x40] temps.

// Verbatim call quotes for range 0xc28a010..0xc28a912 (checked by verify_oc):
#if 0
0xc28a102  call qword ptr [0xF99FFA0]
0xc28a1e8  call qword ptr [0xF99FFA0]
0xc28a1fb  call 0x9BC830
0xc28a37f  call qword ptr [0xF99FFA0]
0xc28a3c2  call 0xE935700
0xc28a433  call qword ptr [0xF99FFA0]
0xc28a440  call 0x9BC830
0xc28a572  call qword ptr [0xF99FFA0]
0xc28a658  call qword ptr [0xF99FFA0]
0xc28a66b  call 0x9BC830
0xc28a7ef  call qword ptr [0xF99FFA0]
0xc28a832  call 0xE935700
0xc28a8a3  call qword ptr [0xF99FFA0]
0xc28a8b0  call 0x9BC830
0xc28a8d0  call 0x75740
0xc28a8e8  call qword ptr [0xF9A8C78]
0xc28a8ee  call 0x75B60
0xc28a8f3  call 0x75B60
0xc28a8f8  call 0x75B60
0xc28a8fd  call 0x75B60
0xc28a902  call 0x75B60
0xc28a907  call 0x75B60
0xc28a90c  call 0x75B60
#endif

static_assert(sizeof(ChunkState) == 112, "ChunkState layout must match register spill image");

// The `call qword ptr [0xF99FFA0]` / `call qword ptr [0xF9A8C78]` sites are
// the compiler's guarded indirect calls: the target is the value already in
// RAX (loaded from the allocator vtable just before).  Lift them as direct
// calls through RAX; never read the 0xF99FFA0 / 0xF9A8C78 slot in code.

void per_frame_loader_tracked_list_merge_chunk2(ChunkState& state) {
    // All variables pre-declared to avoid goto-crosses-initialization errors.
    // All GPRs are plain uintptr_t values (object fields and slots are
    // accessed through *reinterpret_cast<uintptr_t*>(base + OFF)).
    std::uintptr_t rbp = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rsi = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t r15 = 0;
    __m128i        xmm6 = _mm_setzero_si128();
    std::uintptr_t rsp_30 = 0;
    std::uintptr_t rsp_40 = 0;
    std::uintptr_t rsp_38 = 0;
    std::uintptr_t rsp_48 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t new_cursor = 0;
    void*          allocator = nullptr;
    void*          alloc_result = nullptr;
    void*          fallback = nullptr;
    std::uintptr_t rax_ptr = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t count_bytes = 0;
    std::uintptr_t vtable_slot = 0;

    // Load live-in state
    rbp  = state.rbp;
    r14  = state.r14;
    r12  = state.r12;
    rbx  = state.rbx;
    rsi  = state.rsi;
    rdi  = state.rdi;
    r15  = state.r15;
    xmm6 = state.xmm6;
    rsp_38 = state.rsp_38;
    rsp_48 = state.rsp_48;
    rsp_30 = state.rsp_30;
    rsp_40 = state.rsp_40;

    // ===== 0xc28a010..0xc28a02e: First pass - walk node chain =====
loc_c28a010:  // 0xc28a010..0xc28a02e
    rbp = *reinterpret_cast<std::uintptr_t*>(rbp);               // 0xc28a010  mov rbp,[rbp]
    if (rbp == r14) goto loc_c28a44a;                            // 0xc28a014  cmp rbp,r14 ; 0xc28a017  je 0xC28A44A
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x30) != 1) goto loc_c28a010;  // 0xc28a01d  cmp byte ptr [rbp+0x30],1 ; 0xc28a021  jne short 0xC28A010
    r13 = *reinterpret_cast<std::uintptr_t*>(rbp + 0x18);        // 0xc28a023  mov r13,[rbp+0x18]
    rdi = *reinterpret_cast<std::uintptr_t*>(rbp + 0x20);        // 0xc28a027  mov rdi,[rbp+0x20]
    if (r13 == rdi) goto loc_c28a010;                            // 0xc28a02b  cmp r13,rdi ; 0xc28a02e  je short 0xC28A010

    // ===== 0xc28a030..0xc28a053: Size / room decision =====
    r15 = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_10C8);    // 0xc28a030  mov r15,[r12+0x10C8]
    count_bytes = rdi - r13;                                     // 0xc28a038  sub rdi,r13
    r14 = count_bytes;                                           // 0xc28a03b  mov r14,rdi
    r14 = r14 >> 4;                                              // 0xc28a03e  sar r14,4
    rax = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_10D0);    // 0xc28a042  mov rax,[r12+0x10D0]
    rcx = rax;                                                   // 0xc28a04a  mov rcx,rax
    rcx = rcx - r15;                                             // 0xc28a04d  sub rcx,r15
    if (count_bytes <= rcx) goto loc_c28a128;                    // 0xc28a050  cmp rdi,rcx ; 0xc28a053  jbe 0xC28A128

    // ===== 0xc28a059..0xc28a114: Allocate new buffer =====
    rsi = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_10C0);    // 0xc28a059  mov rsi,[r12+0x10C0]
    r12 = r15;                                                   // 0xc28a061  mov r12,r15
    r12 = r12 - rsi;                                             // 0xc28a064  sub r12,rsi
    r8 = r12;                                                    // 0xc28a067  mov r8,r12
    r8 = r8 >> 4;                                                // 0xc28a06a  sar r8,4
    rcx = rbx;                                                   // 0xc28a06e  mov rcx,rbx
    rcx = rcx - r8;                                              // 0xc28a071  sub rcx,r8
    if (r14 > rcx) goto loc_c28a907;                             // 0xc28a074  cmp r14,rcx ; 0xc28a077  ja 0xC28A907
    r8 = r8 + r14;                                               // 0xc28a07d  add r8,r14
    rax = rax - rsi;                                             // 0xc28a080  sub rax,rsi
    rax = rax >> 4;                                              // 0xc28a083  sar rax,4
    rcx = rax;                                                   // 0xc28a087  mov rcx,rax
    rcx = rcx >> 1;                                              // 0xc28a08a  shr rcx,1
    rdx = rbx;                                                   // 0xc28a08d  mov rdx,rbx
    rdx = rdx - rcx;                                             // 0xc28a090  sub rdx,rcx
    rcx = rcx + rax;                                             // 0xc28a093  add rcx,rax
    rsp_30 = r8;                                                 // 0xc28a099  mov [rsp+0x28],r8
    if (rcx <= r8) rcx = r8;                                     // 0xc28a09e  cmovbe rcx,r8
    if (rax > rdx) rcx = rbx;                                    // 0xc28a0a2  cmp rax,rdx ; 0xc28a0a5  cmova rcx,rbx
    rax = rcx;                                                   // 0xc28a0a9  mov rax,rcx
    rax = rax >> 0x3C;                                           // 0xc28a0ac  shr rax,0x3C
    if (rax != 0) goto loc_c28a8d0;                              // 0xc28a0b0  jne 0xC28A8D0
    rdx = rcx;                                                   // 0xc28a0b6  mov rdx,rcx
    rdx = rdx << 4;                                              // 0xc28a0b9  shl rdx,4
    if (rcx == 0) goto loc_c28a200;                              // 0xc28a0bd  test rcx,rcx ; 0xc28a0c0  je 0xC28A200
    rsp_30 = rdx;                                                // 0xc28a0c0  mov [rsp+0x30],rdx
    if (rcx < 0x100) goto loc_c28a1da;                           // 0xc28a0cb  cmp rcx,0x100 ; 0xc28a0d2  jb 0xC28A1DA
    rax = 0xFFFFFFFFFFFFFFFEULL;                                 // 0xc28a0d8  mov rax,0xFFFFFFFFFFFFFFE
    if (rcx >= rax) goto loc_c28a8d0;                            // 0xc28a0e2  cmp rcx,rax ; 0xc28a0e5  jae 0xC28A8D0
    rdx = rdx + 0x27;                                            // 0xc28a0eb  add rdx,0x27
    allocator = reinterpret_cast<void*>(native::gameData<std::uintptr_t>(kDataSlot_1233E1A8));  // 0xc28a0ef  mov rcx,[0x1233E1A8]
    vtable_slot = *reinterpret_cast<std::uintptr_t*>(allocator); // 0xc28a0f6  mov rax,[rcx]
    vtable_slot = *reinterpret_cast<std::uintptr_t*>(vtable_slot + 8);  // 0xc28a0f9  mov rax,[rax+8]
    (void)vtable_slot;
    rsp_40 = rdx;                                                // 0xc28a0fd  mov [rsp+0x40],rdx
    rax = vtable_slot;                                           // RAX = guarded-indirect call target (vtable[1])
    alloc_result = reinterpret_cast<void* (*)(void*, size_t)>(rax)(allocator, rdx);  // 0xc28a102  call qword ptr [0xF99FFA0]
    rbx = reinterpret_cast<std::uintptr_t>(alloc_result);        // 0xc28a108  mov rbx,rax
    if (alloc_result == nullptr) goto loc_c28a43b;               // 0xc28a10b  test rax,rax ; 0xc28a10e  je 0xC28A43B

    // ===== 0xc28a114..0xc28a123: Allocation alignment fixup =====
loc_c28a114:  // 0xc28a114..0xc28a123
    rax = rbx;                                                   // 0xc28a114  mov rax,rbx
    rbx = rbx + 0x27;                                            // 0xc28a117  add rbx,0x27
    rbx = rbx & 0xFFFFFFFFFFFFFFE0ULL;                           // 0xc28a11b  and rbx,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<std::uintptr_t*>(rbx - 8) = rax;           // 0xc28a11f  mov [rbx-8],rax
    goto loc_c28a202;                                            // 0xc28a123  jmp 0xC28A202

    // ===== 0xc28a128..0xc28a163: Fast path - enough room =====
loc_c28a128:  // 0xc28a128..0xc28a163
    new_cursor = r15 + count_bytes;                              // 0xc28a128  lea rax,[r15+rdi]
    *reinterpret_cast<std::uintptr_t*>(r12 + OFF_10C8) = new_cursor;  // 0xc28a12c  mov [r12+0x10C8],rax
    if ((count_bytes & 0x10) == 0) goto loc_c28a163;             // 0xc28a134  test dil,0x10 ; 0xc28a138  je short 0xC28A163
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm6);     // 0xc28a13a  movups [r15],xmm6
    if (reinterpret_cast<std::uint64_t*>(r13)[1] == 0) goto loc_c28a158;  // 0xc28a13e  cmp qword ptr [r13+8],0 ; 0xc28a143  je short 0xC28A158
    rax = reinterpret_cast<std::uint64_t*>(r13)[0];              // 0xc28a145  mov rax,[r13]
    *reinterpret_cast<std::uint64_t*>(r15) = rax;                // 0xc28a149  mov [r15],rax
    rax = reinterpret_cast<std::uint64_t*>(r13)[1];              // 0xc28a14c  mov rax,[r13+8]
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = rax;            // 0xc28a150  mov [r15+8],rax
    *reinterpret_cast<std::uint32_t*>(rax + 0xC) += 1;           // 0xc28a154  lock inc dword ptr [rax+0xC]
loc_c28a158:  // 0xc28a158..0xc28a160
    r15 = r15 + 0x10;                                            // 0xc28a158  add r15,0x10
    r13 = r13 + 0x10;                                            // 0xc28a15c  add r13,0x10
    r14 = r14 - 1;                                               // 0xc28a160  dec r14

    // ===== 0xc28a163..0xc28a180: Remainder / loop entry =====
loc_c28a163:  // 0xc28a163..0xc28a180
    if (count_bytes == 0x10) goto loc_c28a3f8;                   // 0xc28a163  cmp rdi,0x10 ; 0xc28a167  je 0xC28A3F8
    rax = 0;                                                     // 0xc28a16d  xor eax,eax
    goto loc_c28a18e;                                            // 0xc28a16f  jmp short 0xC28A18E
    // 0xc28a171  nop [rax+rax]

    // ===== 0xc28a180..0xc28a1da: Element copy loop =====
loc_c28a180:  // 0xc28a180..0xc28a1da
    rax = rax + 0x20;                                            // 0xc28a180  add rax,0x20
    r14 = r14 - 2;                                               // 0xc28a184  add r14,0xFFFFFFFFFFFFFFFE
    if (r14 == 0) goto loc_c28a3f8;                              // 0xc28a188  je 0xC28A3F8
loc_c28a18e:  // 0xc28a18e..0xc28a1b2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 + rax), xmm6);  // 0xc28a18e  movups [r15+rax],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(r13 + rax);
        if (src[1] != 0) {                                       // 0xc28a193  cmp qword ptr [r13+rax+8],0 ; 0xc28a199  je short 0xC28A1B2
            std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(r15 + rax);
            dst[0] = src[0];                                     // 0xc28a19b  mov rcx,[r13+rax] ; 0xc28a1a0  mov [r15+rax],rcx
            dst[1] = src[1];                                     // 0xc28a1a4  mov rcx,[r13+rax+8] ; 0xc28a1a9  mov [r15+rax+8],rcx
            *reinterpret_cast<std::uint32_t*>(src[1] + 0xC) += 1;  // 0xc28a1ae  lock inc dword ptr [rcx+0xC]
        }
    }
loc_c28a1b2:  // 0xc28a1b2..0xc28a1d8
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 + rax + 0x10), xmm6);  // 0xc28a1b2  movups [r15+rax+0x10],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(r13 + rax + 0x10);
        if (src[1] == 0) goto loc_c28a180;                       // 0xc28a1b8  cmp qword ptr [r13+rax+0x18],0 ; 0xc28a1be  je short 0xC28A180
        std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(r15 + rax + 0x10);
        dst[0] = src[0];                                         // 0xc28a1c0  mov rcx,[r13+rax+0x10] ; 0xc28a1c5  mov [r15+rax+0x10],rcx
        dst[1] = src[1];                                         // 0xc28a1ca  mov rcx,[r13+rax+0x18] ; 0xc28a1cf  mov [r15+rax+0x18],rcx
        *reinterpret_cast<std::uint32_t*>(src[1] + 0xC) += 1;    // 0xc28a1d4  lock inc dword ptr [rcx+0xC]
    }
    goto loc_c28a180;                                            // 0xc28a1d8  jmp short 0xC28A180

    // ===== 0xc28a1da..0xc28a202: Small allocation path =====
loc_c28a1da:  // 0xc28a1da..0xc28a202
    allocator = reinterpret_cast<void*>(native::gameData<std::uintptr_t>(kDataSlot_1233E1A8));  // 0xc28a1da  mov rcx,[0x1233E1A8]
    vtable_slot = *reinterpret_cast<std::uintptr_t*>(allocator); // 0xc28a1e1  mov rax,[rcx]
    vtable_slot = *reinterpret_cast<std::uintptr_t*>(vtable_slot + 8);  // 0xc28a1e4  mov rax,[rax+8]
    rax = vtable_slot;                                           // RAX = guarded-indirect call target (vtable[1])
    alloc_result = reinterpret_cast<void* (*)(void*, size_t)>(rax)(allocator, rsp_30);  // 0xc28a1e8  call qword ptr [0xF99FFA0]
    rbx = reinterpret_cast<std::uintptr_t>(alloc_result);        // 0xc28a1ee  mov rbx,rax
    if (alloc_result != nullptr) goto loc_c28a202;               // 0xc28a1f1  test rax,rax ; 0xc28a1f4  jne short 0xC28A202
    rax = rsp_30;                                                // 0xc28a1f6  mov rcx,[rsp+0x30]
    native::sub_9bc830(rax);                                     // 0xc28a1fb  call 0x9BC830 ; 0xc28a200  xor ebx,ebx

    // ===== 0xc28a200..0xc28a202: Allocation failed =====
loc_c28a200:  // 0xc28a200..0xc28a202
    rbx = 0;                                                     // 0xc28a200  xor ebx,ebx

    // ===== 0xc28a202..0xc28a237: Post-allocation, copy first element =====
loc_c28a202:  // 0xc28a202..0xc28a237
    r15 = r15 + rbx;                                             // 0xc28a202  add r12,rbx  (r12 reused as scratch; r15 is cursor)
    if ((count_bytes & 0x10) == 0) goto loc_c28a237;             // 0xc28a205  test dil,0x10 ; 0xc28a209  je short 0xC28A237
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm6);     // 0xc28a20b  movups [r12],xmm6  (r12 reused; r15 is cursor)
    if (reinterpret_cast<std::uint64_t*>(r13)[1] == 0) goto loc_c28a22c;  // 0xc28a210  cmp qword ptr [r13+8],0 ; 0xc28a215  je short 0xC28A22C
    rax = reinterpret_cast<std::uint64_t*>(r13)[0];              // 0xc28a217  mov rax,[r13]
    *reinterpret_cast<std::uint64_t*>(r15) = rax;                // 0xc28a21b  mov [r12],rax
    rax = reinterpret_cast<std::uint64_t*>(r13)[1];              // 0xc28a21f  mov rax,[r13+8]
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = rax;            // 0xc28a223  mov [r12+8],rax
    *reinterpret_cast<std::uint32_t*>(rax + 0xC) += 1;           // 0xc28a228  lock inc dword ptr [rax+0xC]
loc_c28a22c:  // 0xc28a22c..0xc28a237
    r15 = r15 + 0x10;                                            // 0xc28a22c  add r12,0x10
    r13 = r13 + 0x10;                                            // 0xc28a230  add r13,0x10
    r14 = r14 - 1;                                               // 0xc28a234  dec r14

    // ===== 0xc28a237..0xc28a290: Tail copy check =====
loc_c28a237:  // 0xc28a237..0xc28a290
    if (count_bytes != 0x10) goto loc_c28a290;                   // 0xc28a237  cmp rdi,0x10 ; 0xc28a23b  jne short 0xC28A290

    // ===== 0xc28a23d..0xc28a2f6: Tail copy when source != dest =====
loc_c28a23d:  // 0xc28a23d..0xc28a2f6
    if (count_bytes != 0x10) goto loc_c28a2f6;                   // 0xc28a23d  cmp rdi,0x10 ; 0xc28a241  jne 0xC28A2F6
    if (rsi == r15) {                                            // 0xc28a247  cmp rsi,r15
        r12 = rsp_38;                                            // 0xc28a24a  mov r12,[rsp+0x38]
        rdi = rsp_30;                                            // 0xc28a24f  mov rdi,[rsp+0x28]
        goto loc_c28a33b;                                        // 0xc28a254  je 0xC28A33B
    }
    rax = 0;                                                     // 0xc28a25a  xor eax,eax ; 0xc28a25c  nop [rax]
    goto loc_c28a310;                                            // fall into loop via 0xc28a303 je

loc_c28a260:  // 0xc28a260..0xc28a290
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + rax), xmm6);  // 0xc28a260  movups [rbx+rax],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(rsi + rax);
        std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(rbx + rax);
        dst[0] = src[0];                                         // 0xc28a264  mov rcx,[rsi+rax] ; 0xc28a268  mov [rbx+rax],rcx
        dst[1] = src[1];                                         // 0xc28a26c  mov rcx,[rsi+rax+8] ; 0xc28a271  mov [rbx+rax+8],rcx
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + rax), xmm6);  // 0xc28a276  movups [rsi+rax],xmm6
    rax = rax + 0x10;                                            // 0xc28a27a  lea rcx,[rsi+rax] ; 0xc28a27e  add rcx,0x10 ; 0xc28a282  add rax,0x10
    if (reinterpret_cast<std::uint64_t*>(rsi + rax) != reinterpret_cast<std::uint64_t*>(r15))  // 0xc28a286  cmp rcx,r15 ; 0xc28a289  jne short 0xC28A260
        goto loc_c28a260;
    goto loc_c28a33b;                                            // 0xc28a28b  jmp 0xC28A33B

loc_c28a290:  // 0xc28a290..0xc28a2f6
    rax = 0;                                                     // 0xc28a290  xor eax,eax
    goto loc_c28a2aa;                                            // 0xc28a292  jmp short 0xC28A2AA
    // 0xc28a294  nop [rax+rax]

loc_c28a2a0:  // 0xc28a2a0..0xc28a2f6
    rax = rax + 0x20;                                            // 0xc28a2a0  add rax,0x20
    r14 = r14 - 2;                                               // 0xc28a2a4  add r14,0xFFFFFFFFFFFFFFFE
    if (r14 == 0) goto loc_c28a23d;                              // 0xc28a2a8  je short 0xC28A23D
loc_c28a2aa:  // 0xc28a2aa..0xc28a2ce
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 + rax), xmm6);  // 0xc28a2aa  movups [r12+rax],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(r13 + rax);
        if (src[1] != 0) {                                       // 0xc28a2af  cmp qword ptr [r13+rax+8],0 ; 0xc28a2b5  je short 0xC28A2CE
            std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(r15 + rax);
            dst[0] = src[0];                                     // 0xc28a2b7  mov rcx,[r13+rax] ; 0xc28a2bc  mov [r12+rax],rcx
            dst[1] = src[1];                                     // 0xc28a2c0  mov rcx,[r13+rax+8] ; 0xc28a2c5  mov [r12+rax+8],rcx
            *reinterpret_cast<std::uint32_t*>(src[1] + 0xC) += 1;  // 0xc28a2ca  lock inc dword ptr [rcx+0xC]
        }
    }
loc_c28a2ce:  // 0xc28a2ce..0xc28a2f6
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 + rax + 0x10), xmm6);  // 0xc28a2ce  movups [r12+rax+0x10],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(r13 + rax + 0x10);
        if (src[1] == 0) goto loc_c28a2a0;                       // 0xc28a2d4  cmp qword ptr [r13+rax+0x18],0 ; 0xc28a2da  je short 0xC28A2A0
        std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(r15 + rax + 0x10);
        dst[0] = src[0];                                         // 0xc28a2dc  mov rcx,[r13+rax+0x10] ; 0xc28a2e1  mov [r12+rax+0x10],rcx
        dst[1] = src[1];                                         // 0xc28a2e6  mov rcx,[r13+rax+0x18] ; 0xc28a2eb  mov [r12+rax+0x18],rcx
        *reinterpret_cast<std::uint32_t*>(src[1] + 0xC) += 1;    // 0xc28a2f0  lock inc dword ptr [rcx+0xC]
    }
    goto loc_c28a2a0;                                            // 0xc28a2f4  jmp short 0xC28A2A0

loc_c28a2f6:  // 0xc28a2f6..0xc28a33b
    if (rsi == r15) {                                            // 0xc28a2f6  cmp rsi,r15
        r12 = rsp_38;                                            // 0xc28a2f9  mov r12,[rsp+0x38]
        rdi = rsp_30;                                            // 0xc28a2fe  mov rdi,[rsp+0x28]
        goto loc_c28a33b;                                        // 0xc28a303  je short 0xC28A33B
    }
    rax = 0;                                                     // 0xc28a305  xor eax,eax ; 0xc28a307  nop [rax+rax]
loc_c28a310:  // 0xc28a310..0xc28a33b
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + rax), xmm6);  // 0xc28a310  movups [rbx+rax],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(rsi + rax);
        std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(rbx + rax);
        dst[0] = src[0];                                         // 0xc28a314  mov rcx,[rsi+rax] ; 0xc28a318  mov [rbx+rax],rcx
        dst[1] = src[1];                                         // 0xc28a31c  mov rcx,[rsi+rax+8] ; 0xc28a321  mov [rbx+rax+8],rcx
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + rax), xmm6);  // 0xc28a326  movups [rsi+rax],xmm6
    rax = rax + 0x10;                                            // 0xc28a32a  lea rcx,[rsi+rax] ; 0xc28a32e  add rcx,0x10 ; 0xc28a332  add rax,0x10
    if (reinterpret_cast<std::uint64_t*>(rsi + rax) != reinterpret_cast<std::uint64_t*>(r15))  // 0xc28a336  cmp rcx,r15 ; 0xc28a339  jne short 0xC28A310
        goto loc_c28a310;

    // ===== 0xc28a33b..0xc28a38f: Free old list nodes (pass 1) =====
loc_c28a33b:  // 0xc28a33b..0xc28a38f
    r14 = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_10C0);    // 0xc28a33b  mov r14,[r12+0x10C0]
    if (r14 == 0) goto loc_c28a3c7;                              // 0xc28a343  test r14,r14 ; 0xc28a346  je short 0xC28A3C7
    rsi = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_10C8);    // 0xc28a348  mov rsi,[r12+0x10C8]
    if (r14 != rsi) goto loc_c28a369;                            // 0xc28a350  cmp r14,rsi ; 0xc28a353  jne short 0xC28A369
    goto loc_c28a38f;                                            // 0xc28a355  jmp short 0xC28A38F
    // 0xc28a357  nop [rax+rax]

loc_c28a360:  // 0xc28a360..0xc28a369
    r14 = r14 + 0x10;                                            // 0xc28a360  add r14,0x10
    if (r14 == rsi) goto loc_c28a387;                            // 0xc28a364  cmp r14,rsi ; 0xc28a367  je short 0xC28A387
loc_c28a369:  // 0xc28a369..0xc28a387
    rcx = reinterpret_cast<std::uint64_t*>(r14)[1];              // 0xc28a369  mov rcx,[r14+8]
    if (rcx == 0) goto loc_c28a360;                              // 0xc28a36d  test rcx,rcx ; 0xc28a370  je short 0xC28A360
    *reinterpret_cast<std::uint32_t*>(rcx + 0xC) -= 1;           // 0xc28a372  lock dec dword ptr [rcx+0xC]
    if (*reinterpret_cast<std::uint32_t*>(rcx + 0xC) != 0) goto loc_c28a360;  // 0xc28a376  jne short 0xC28A360
    rax_ptr = reinterpret_cast<std::uint64_t*>(rcx)[0];          // 0xc28a378  mov rax,[rcx]
    rax_ptr = reinterpret_cast<std::uint64_t*>(rax_ptr)[1];      // 0xc28a37b  mov rax,[rax+8]
    // 0xc28a37f  call qword ptr [0xF99FFA0] -- free thunk via data slot (rcx = vtable+8)
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));  // 0xc28a37f  call qword ptr [0xF99FFA0] (target = RAX = vtable[1])
    goto loc_c28a360;                                            // 0xc28a385  jmp short 0xC28A360

loc_c28a387:  // 0xc28a387..0xc28a38f
    r14 = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_10C0);    // 0xc28a387  mov r14,[r12+0x10C0]

loc_c28a38f:  // 0xc28a38f..0xc28a3c7
    rdx = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_10D0);    // 0xc28a38f  mov rdx,[r12+0x10D0]
    rdx = rdx - r14;                                             // 0xc28a397  sub rdx,r14
    if (rdx < 0x1000) goto loc_c28a3bf;                          // 0xc28a39a  cmp rdx,0x1000 ; 0xc28a3a1  jb short 0xC28A3BF
    rax_ptr = r14 - 8;                                           // 0xc28a3a3  mov rax,[r14-8]
    r14 = r14 - 8;                                               // 0xc28a3a7  add r14,0xFFFFFFFFFFFFFFF8
    r14 = r14 - rax_ptr;                                         // 0xc28a3ab  sub r14,rax
    if (r14 >= 0x20) goto loc_c28a8d5;                           // 0xc28a3ae  cmp r14,0x20 ; 0xc28a3b2  jae 0xC28A8D5
    rdx = rdx + 0x27;                                            // 0xc28a3b8  add rdx,0x27
    r14 = rax_ptr;                                               // 0xc28a3bc  mov r14,rax

loc_c28a3bf:  // 0xc28a3bf..0xc28a3c7
    rcx = r14;                                                   // 0xc28a3bf  mov rcx,r14
    native::sub_e935700(reinterpret_cast<void*>(rcx), rcx);      // 0xc28a3c2  call 0xE935700

    // ===== 0xc28a3c7..0xc28a3f8: Update cursors and sentinel (pass 1) =====
loc_c28a3c7:  // 0xc28a3c7..0xc28a3f8
    *reinterpret_cast<std::uintptr_t*>(r12 + OFF_10C0) = rbx;    // 0xc28a3c7  mov [r12+0x10C0],rbx
    rdi = rdi << 4;                                              // 0xc28a3cf  shl rdi,4
    rdi = rdi + rbx;                                             // 0xc28a3d3  add rdi,rbx
    *reinterpret_cast<std::uintptr_t*>(r12 + OFF_10C8) = rdi;    // 0xc28a3d6  mov [r12+0x10C8],rdi
    rax = rsp_30;                                                // 0xc28a3de  mov rax,[rsp+0x30]
    rax = rax + rbx;                                             // 0xc28a3e3  add rax,rbx
    *reinterpret_cast<std::uintptr_t*>(r12 + OFF_10D0) = rax;    // 0xc28a3e6  mov [r12+0x10D0],rax
    rbx = 0xFFFFFFFFFFFFFFFULL;                                  // 0xc28a3ee  mov rbx,0xFFFFFFFFFFFFFFF

    // ===== 0xc28a3f8..0xc28a410: Next node in first chain =====
loc_c28a3f8:  // 0xc28a3f8..0xc28a410
    rsi = reinterpret_cast<std::uint64_t*>(rbp)[3];              // 0xc28a3f8  mov rsi,[rbp+0x18]
    rdi = reinterpret_cast<std::uint64_t*>(rbp)[4];              // 0xc28a3fc  mov rdi,[rbp+0x20]
    if (rsi != rdi) goto loc_c28a41d;                            // 0xc28a400  cmp rsi,rdi ; 0xc28a408  jne short 0xC28A41D
    r14 = rsp_48;                                                // 0xc28a403  mov r14,[rsp+0x48]
    goto loc_c28a010;                                            // 0xc28a40a  jmp 0xC28A010
    // 0xc28a40f  nop

loc_c28a410:  // 0xc28a410..0xc28a41d
    rsi = rsi + 0x10;                                            // 0xc28a410  add rsi,0x10
    if (rsi == rdi) goto loc_c289ffd_exit;                       // 0xc28a414  cmp rsi,rdi ; 0xc28a417  je 0xC289FFD

    // ===== 0xc28a41d..0xc28a43b: Free remaining nodes of pass-1 node =====
loc_c28a41d:  // 0xc28a41d..0xc28a43b
    rcx = reinterpret_cast<std::uint64_t*>(rsi)[1];              // 0xc28a41d  mov rcx,[rsi+8]
    if (rcx == 0) goto loc_c28a410;                              // 0xc28a421  test rcx,rcx ; 0xc28a424  je short 0xC28A410
    *reinterpret_cast<std::uint32_t*>(rcx + 0xC) -= 1;           // 0xc28a426  lock dec dword ptr [rcx+0xC]
    if (*reinterpret_cast<std::uint32_t*>(rcx + 0xC) != 0) goto loc_c28a410;  // 0xc28a42a  jne short 0xC28A410
    rax_ptr = reinterpret_cast<std::uint64_t*>(rcx)[0];          // 0xc28a42c  mov rax,[rcx]
    rax_ptr = reinterpret_cast<std::uint64_t*>(rax_ptr)[1];      // 0xc28a42f  mov rax,[rax+8]
    // 0xc28a433  call qword ptr [0xF99FFA0] -- free thunk via data slot
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));  // 0xc28a433  call qword ptr [0xF99FFA0] (target = RAX = vtable[1])
    goto loc_c28a410;                                            // 0xc28a439  jmp short 0xC28A410

    // ===== 0xc28a43b..0xc28a44a: Allocation failure fallback =====
loc_c28a43b:  // 0xc28a43b..0xc28a445
    rax = rsp_40;                                                // 0xc28a43b  mov rcx,[rsp+0x40]
    native::sub_9bc830(rax);                                     // 0xc28a440  call 0x9BC830
    goto loc_c28a114;                                            // 0xc28a445  jmp 0xC28A114

    // ===== 0xc28a44a..0xc28a48d: Second pass - entry =====
loc_c28a44a:  // 0xc28a44a..0xc28a48d
    r14 = r12 + OFF_14C8;                                        // 0xc28a44a  lea r14,[r12+0x14C8]
    rbp = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_14C8);    // 0xc28a452  mov rbp,[r12+0x14C8]
    if (rbp == r14) goto loc_c28a8ba;                            // 0xc28a45a  cmp rbp,r14 ; 0xc28a45d  je 0xC28A8BA
    xmm6 = _mm_setzero_si128();                                  // 0xc28a463  xorps xmm6,xmm6
    rsp_48 = r14;                                                // 0xc28a466  mov [rsp+0x48],r14
    goto loc_c28a48d;                                            // 0xc28a46b  jmp short 0xC28A48D

loc_c28a46d:  // 0xc28a46d..0xc28a48d
    rax = reinterpret_cast<std::uint64_t*>(rbp)[3];              // 0xc28a46d  mov rax,[rbp+0x18]
    reinterpret_cast<std::uint64_t*>(rbp)[4] = rax;              // 0xc28a471  mov [rbp+0x20],rax
    // 0xc28a475  nop [rax+rax]
loc_c28a480:  // 0xc28a480..0xc28a48d
    rbp = *reinterpret_cast<std::uintptr_t*>(rbp);               // 0xc28a480  mov rbp,[rbp]
    if (rbp == r14) goto loc_c28a8ba;                            // 0xc28a484  cmp rbp,r14 ; 0xc28a487  je 0xC28A8BA
loc_c28a48d:  // 0xc28a48d..0xc28a4a0
    if (*reinterpret_cast<std::uint8_t*>(rbp + 0x30) != 1) goto loc_c28a480;  // 0xc28a48d  cmp byte ptr [rbp+0x30],1 ; 0xc28a491  jne short 0xC28A480
    r13 = reinterpret_cast<std::uint64_t*>(rbp)[3];              // 0xc28a493  mov r13,[rbp+0x18]
    rdi = reinterpret_cast<std::uint64_t*>(rbp)[4];              // 0xc28a497  mov rdi,[rbp+0x20]
    if (r13 == rdi) goto loc_c28a480;                            // 0xc28a49b  cmp r13,rdi ; 0xc28a49e  je short 0xC28A480
    r15 = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_1310);    // 0xc28a4a0  mov r15,[r12+0x1310]

    // ===== 0xc28a4a8..0xc28a598: Second pass - size / room decision =====
    count_bytes = rdi - r13;                                     // 0xc28a4a8  sub rdi,r13
    r14 = count_bytes;                                           // 0xc28a4ab  mov r14,rdi
    r14 = r14 >> 4;                                              // 0xc28a4ae  sar r14,4
    rax = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_1318);    // 0xc28a4b2  mov rax,[r12+0x1318]
    rcx = rax;                                                   // 0xc28a4ba  mov rcx,rax
    rcx = rcx - r15;                                             // 0xc28a4bd  sub rcx,r15
    if (count_bytes <= rcx) goto loc_c28a598;                    // 0xc28a4c0  cmp rdi,rcx ; 0xc28a4c3  jbe 0xC28A598
    rsi = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_1308);    // 0xc28a4c9  mov rsi,[r12+0x1308]
    r12 = r15;                                                   // 0xc28a4d1  mov r12,r15
    r12 = r12 - rsi;                                             // 0xc28a4d4  sub r12,rsi
    r8 = r12;                                                    // 0xc28a4d7  mov r8,r12
    r8 = r8 >> 4;                                                // 0xc28a4da  sar r8,4
    rcx = rbx;                                                   // 0xc28a4de  mov rcx,rbx
    rcx = rcx - r8;                                              // 0xc28a4e1  sub rcx,r8
    if (r14 > rcx) goto loc_c28a90c;                             // 0xc28a4e4  cmp r14,rcx ; 0xc28a4e7  ja 0xC28A90C
    r8 = r8 + r14;                                               // 0xc28a4ed  add r8,r14
    rax = rax - rsi;                                             // 0xc28a4f0  sub rax,rsi
    rax = rax >> 4;                                              // 0xc28a4f3  sar rax,4
    rcx = rax;                                                   // 0xc28a4f7  mov rcx,rax
    rcx = rcx >> 1;                                              // 0xc28a4fa  shr rcx,1
    rdx = rbx;                                                   // 0xc28a4fd  mov rdx,rbx
    rdx = rdx - rcx;                                             // 0xc28a500  sub rdx,rcx
    rcx = rcx + rax;                                             // 0xc28a503  add rcx,rax
    rsp_30 = r8;                                                 // 0xc28a509  mov [rsp+0x28],r8
    if (rcx <= r8) rcx = r8;                                     // 0xc28a50e  cmovbe rcx,r8
    if (rax > rdx) rcx = rbx;                                    // 0xc28a512  cmp rax,rdx ; 0xc28a515  cmova rcx,rbx
    rax = rcx;                                                   // 0xc28a519  mov rax,rcx
    rax = rax >> 0x3C;                                           // 0xc28a51c  shr rax,0x3C
    if (rax != 0) goto loc_c28a8d0;                              // 0xc28a520  jne 0xC28A8D0
    rdx = rcx;                                                   // 0xc28a526  mov rdx,rcx
    rdx = rdx << 4;                                              // 0xc28a529  shl rdx,4
    if (rcx == 0) goto loc_c28a670;                              // 0xc28a52d  test rcx,rcx ; 0xc28a530  je 0xC28A670
    rsp_30 = rdx;                                                // 0xc28a530  mov [rsp+0x30],rdx
    if (rcx < 0x100) goto loc_c28a64a;                           // 0xc28a53b  cmp rcx,0x100 ; 0xc28a542  jb 0xC28A64A
    rax = 0xFFFFFFFFFFFFFFFEULL;                                 // 0xc28a548  mov rax,0xFFFFFFFFFFFFFFE
    if (rcx >= rax) goto loc_c28a8d0;                            // 0xc28a552  cmp rcx,rax ; 0xc28a555  jae 0xC28A8D0
    rdx = rdx + 0x27;                                            // 0xc28a55b  add rdx,0x27
    allocator = reinterpret_cast<void*>(native::gameData<std::uintptr_t>(kDataSlot_1233E1A8));  // 0xc28a55f  mov rcx,[0x1233E1A8]
    vtable_slot = *reinterpret_cast<std::uintptr_t*>(allocator); // 0xc28a566  mov rax,[rcx]
    vtable_slot = *reinterpret_cast<std::uintptr_t*>(vtable_slot + 8);  // 0xc28a569  mov rax,[rax+8]
    rsp_40 = rdx;                                                // 0xc28a56d  mov [rsp+0x40],rdx
    rax = vtable_slot;                                           // RAX = guarded-indirect call target (vtable[1])
    alloc_result = reinterpret_cast<void* (*)(void*, size_t)>(rax)(allocator, rdx);  // 0xc28a572  call qword ptr [0xF99FFA0]
    rbx = reinterpret_cast<std::uintptr_t>(alloc_result);        // 0xc28a578  mov rbx,rax
    if (alloc_result == nullptr) goto loc_c28a8ab;               // 0xc28a57b  test rax,rax ; 0xc28a57e  je 0xC28A8AB

    // ===== 0xc28a584..0xc28a598: Alignment fixup (pass 2) =====
loc_c28a584:  // 0xc28a584..0xc28a598
    rax = rbx;                                                   // 0xc28a584  mov rax,rbx
    rbx = rbx + 0x27;                                            // 0xc28a587  add rbx,0x27
    rbx = rbx & 0xFFFFFFFFFFFFFFE0ULL;                           // 0xc28a58b  and rbx,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<std::uintptr_t*>(rbx - 8) = rax;           // 0xc28a58f  mov [rbx-8],rax
    goto loc_c28a672;                                            // 0xc28a593  jmp 0xC28A672

    // ===== 0xc28a598..0xc28a5d3: Fast path - enough room (pass 2) =====
loc_c28a598:  // 0xc28a598..0xc28a5d3
    new_cursor = r15 + count_bytes;                              // 0xc28a598  lea rax,[r15+rdi]
    *reinterpret_cast<std::uintptr_t*>(r12 + OFF_1310) = new_cursor;  // 0xc28a59c  mov [r12+0x1310],rax
    if ((count_bytes & 0x10) == 0) goto loc_c28a5d3;             // 0xc28a5a4  test dil,0x10 ; 0xc28a5a8  je short 0xC28A5D3
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm6);     // 0xc28a5aa  movups [r15],xmm6
    if (reinterpret_cast<std::uint64_t*>(r13)[1] == 0) goto loc_c28a5c8;  // 0xc28a5ae  cmp qword ptr [r13+8],0 ; 0xc28a5b3  je short 0xC28A5C8
    rax = reinterpret_cast<std::uint64_t*>(r13)[0];              // 0xc28a5b5  mov rax,[r13]
    *reinterpret_cast<std::uint64_t*>(r15) = rax;                // 0xc28a5b9  mov [r15],rax
    rax = reinterpret_cast<std::uint64_t*>(r13)[1];              // 0xc28a5bc  mov rax,[r13+8]
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = rax;            // 0xc28a5c0  mov [r15+8],rax
    *reinterpret_cast<std::uint32_t*>(rax + 0xC) += 1;           // 0xc28a5c4  lock inc dword ptr [rax+0xC]
loc_c28a5c8:  // 0xc28a5c8..0xc28a5d3
    r15 = r15 + 0x10;                                            // 0xc28a5c8  add r15,0x10
    r13 = r13 + 0x10;                                            // 0xc28a5cc  add r13,0x10
    r14 = r14 - 1;                                               // 0xc28a5d0  dec r14

    // ===== 0xc28a5d3..0xc28a5f0: Remainder / loop entry (pass 2) =====
loc_c28a5d3:  // 0xc28a5d3..0xc28a5f0
    if (count_bytes == 0x10) goto loc_c28a868;                   // 0xc28a5d3  cmp rdi,0x10 ; 0xc28a5d7  je 0xC28A868
    rax = 0;                                                     // 0xc28a5dd  xor eax,eax
    goto loc_c28a5fe;                                            // 0xc28a5df  jmp short 0xC28A5FE
    // 0xc28a5e1  nop [rax+rax]

    // ===== 0xc28a5f0..0xc28a64a: Element copy loop (pass 2) =====
loc_c28a5f0:  // 0xc28a5f0..0xc28a64a
    rax = rax + 0x20;                                            // 0xc28a5f0  add rax,0x20
    r14 = r14 - 2;                                               // 0xc28a5f4  add r14,0xFFFFFFFFFFFFFFFE
    if (r14 == 0) goto loc_c28a868;                              // 0xc28a5f8  je 0xC28A868
loc_c28a5fe:  // 0xc28a5fe..0xc28a622
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 + rax), xmm6);  // 0xc28a5fe  movups [r15+rax],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(r13 + rax);
        if (src[1] != 0) {                                       // 0xc28a603  cmp qword ptr [r13+rax+8],0 ; 0xc28a609  je short 0xC28A622
            std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(r15 + rax);
            dst[0] = src[0];                                     // 0xc28a60b  mov rcx,[r13+rax] ; 0xc28a610  mov [r15+rax],rcx
            dst[1] = src[1];                                     // 0xc28a614  mov rcx,[r13+rax+8] ; 0xc28a619  mov [r15+rax+8],rcx
            *reinterpret_cast<std::uint32_t*>(src[1] + 0xC) += 1;  // 0xc28a61e  lock inc dword ptr [rcx+0xC]
        }
    }
loc_c28a622:  // 0xc28a622..0xc28a64a
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 + rax + 0x10), xmm6);  // 0xc28a622  movups [r15+rax+0x10],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(r13 + rax + 0x10);
        if (src[1] == 0) goto loc_c28a5f0;                       // 0xc28a628  cmp qword ptr [r13+rax+0x18],0 ; 0xc28a62e  je short 0xC28A5F0
        std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(r15 + rax + 0x10);
        dst[0] = src[0];                                         // 0xc28a630  mov rcx,[r13+rax+0x10] ; 0xc28a635  mov [r15+rax+0x10],rcx
        dst[1] = src[1];                                         // 0xc28a63a  mov rcx,[r13+rax+0x18] ; 0xc28a63f  mov [r15+rax+0x18],rcx
        *reinterpret_cast<std::uint32_t*>(src[1] + 0xC) += 1;    // 0xc28a644  lock inc dword ptr [rcx+0xC]
    }
    goto loc_c28a5f0;                                            // 0xc28a648  jmp short 0xC28A5F0

    // ===== 0xc28a64a..0xc28a672: Small allocation path (pass 2) =====
loc_c28a64a:  // 0xc28a64a..0xc28a672
    allocator = reinterpret_cast<void*>(native::gameData<std::uintptr_t>(kDataSlot_1233E1A8));  // 0xc28a64a  mov rcx,[0x1233E1A8]
    vtable_slot = *reinterpret_cast<std::uintptr_t*>(allocator); // 0xc28a651  mov rax,[rcx]
    vtable_slot = *reinterpret_cast<std::uintptr_t*>(vtable_slot + 8);  // 0xc28a654  mov rax,[rax+8]
    rax = vtable_slot;                                           // RAX = guarded-indirect call target (vtable[1])
    alloc_result = reinterpret_cast<void* (*)(void*, size_t)>(rax)(allocator, rsp_30);  // 0xc28a658  call qword ptr [0xF99FFA0]
    rbx = reinterpret_cast<std::uintptr_t>(alloc_result);        // 0xc28a65e  mov rbx,rax
    if (alloc_result != nullptr) goto loc_c28a672;               // 0xc28a661  test rax,rax ; 0xc28a664  jne short 0xC28A672
    rax = rsp_30;                                                // 0xc28a666  mov rcx,[rsp+0x30]
    native::sub_9bc830(rax);                                     // 0xc28a66b  call 0x9BC830 ; 0xc28a670  xor ebx,ebx

loc_c28a670:  // 0xc28a670..0xc28a672
    rbx = 0;                                                     // 0xc28a670  xor ebx,ebx

    // ===== 0xc28a672..0xc28a6a7: Post-allocation, copy first element (pass 2) =====
loc_c28a672:  // 0xc28a672..0xc28a6a7
    r15 = r15 + rbx;                                             // 0xc28a672  add r12,rbx  (r12 reused as scratch; r15 is cursor)
    if ((count_bytes & 0x10) == 0) goto loc_c28a6a7;             // 0xc28a675  test dil,0x10 ; 0xc28a679  je short 0xC28A6A7
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15), xmm6);     // 0xc28a67b  movups [r12],xmm6  (r12 reused; r15 is cursor)
    if (reinterpret_cast<std::uint64_t*>(r13)[1] == 0) goto loc_c28a69c;  // 0xc28a680  cmp qword ptr [r13+8],0 ; 0xc28a685  je short 0xC28A69C
    rax = reinterpret_cast<std::uint64_t*>(r13)[0];              // 0xc28a687  mov rax,[r13]
    *reinterpret_cast<std::uint64_t*>(r15) = rax;                // 0xc28a68b  mov [r12],rax
    rax = reinterpret_cast<std::uint64_t*>(r13)[1];              // 0xc28a68f  mov rax,[r13+8]
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = rax;            // 0xc28a693  mov [r12+8],rax
    *reinterpret_cast<std::uint32_t*>(rax + 0xC) += 1;           // 0xc28a698  lock inc dword ptr [rax+0xC]
loc_c28a69c:  // 0xc28a69c..0xc28a6a7
    r15 = r15 + 0x10;                                            // 0xc28a69c  add r12,0x10
    r13 = r13 + 0x10;                                            // 0xc28a6a0  add r13,0x10
    r14 = r14 - 1;                                               // 0xc28a6a4  dec r14

    // ===== 0xc28a6a7..0xc28a700: Tail copy check (pass 2) =====
loc_c28a6a7:  // 0xc28a6a7..0xc28a700
    if (count_bytes != 0x10) goto loc_c28a700;                   // 0xc28a6a7  cmp rdi,0x10 ; 0xc28a6ab  jne short 0xC28A700

    // ===== 0xc28a6ad..0xc28a766: Tail copy when source != dest (pass 2) =====
loc_c28a6ad:  // 0xc28a6ad..0xc28a766
    if (count_bytes != 0x10) goto loc_c28a766;                   // 0xc28a6ad  cmp rdi,0x10 ; 0xc28a6b1  jne 0xC28A766
    if (rsi == r15) {                                            // 0xc28a6b7  cmp rsi,r15
        r12 = rsp_38;                                            // 0xc28a6ba  mov r12,[rsp+0x38]
        rdi = rsp_30;                                            // 0xc28a6bf  mov rdi,[rsp+0x28]
        goto loc_c28a7ab;                                        // 0xc28a6c4  je 0xC28A7AB
    }
    rax = 0;                                                     // 0xc28a6ca  xor eax,eax ; 0xc28a6cc  nop [rax]
    goto loc_c28a780;                                            // fall into loop via 0xc28a773 je

loc_c28a6d0:  // 0xc28a6d0..0xc28a700
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + rax), xmm6);  // 0xc28a6d0  movups [rbx+rax],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(rsi + rax);
        std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(rbx + rax);
        dst[0] = src[0];                                         // 0xc28a6d4  mov rcx,[rsi+rax] ; 0xc28a6d8  mov [rbx+rax],rcx
        dst[1] = src[1];                                         // 0xc28a6dc  mov rcx,[rsi+rax+8] ; 0xc28a6e1  mov [rbx+rax+8],rcx
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + rax), xmm6);  // 0xc28a6e6  movups [rsi+rax],xmm6
    rax = rax + 0x10;                                            // 0xc28a6ea  lea rcx,[rsi+rax] ; 0xc28a6ee  add rcx,0x10 ; 0xc28a6f2  add rax,0x10
    if (reinterpret_cast<std::uint64_t*>(rsi + rax) != reinterpret_cast<std::uint64_t*>(r15))  // 0xc28a6f6  cmp rcx,r15 ; 0xc28a6f9  jne short 0xC28A6D0
        goto loc_c28a6d0;
    goto loc_c28a7ab;                                            // 0xc28a6fb  jmp 0xC28A7AB

loc_c28a700:  // 0xc28a700..0xc28a71a
    rax = 0;                                                     // 0xc28a700  xor eax,eax
    goto loc_c28a71a;                                            // 0xc28a702  jmp short 0xC28A71A
    // 0xc28a704  nop [rax+rax]

loc_c28a710:  // 0xc28a710..0xc28a71a
    rax = rax + 0x20;                                            // 0xc28a710  add rax,0x20
    r14 = r14 - 2;                                               // 0xc28a714  add r14,0xFFFFFFFFFFFFFFFE
    if (r14 == 0) goto loc_c28a6ad;                              // 0xc28a718  je short 0xC28A6AD
loc_c28a71a:  // 0xc28a71a..0xc28a73e
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 + rax), xmm6);  // 0xc28a71a  movups [r12+rax],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(r13 + rax);
        if (src[1] != 0) {                                       // 0xc28a71f  cmp qword ptr [r13+rax+8],0 ; 0xc28a725  je short 0xC28A73E
            std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(r15 + rax);
            dst[0] = src[0];                                     // 0xc28a727  mov rcx,[r13+rax] ; 0xc28a72c  mov [r12+rax],rcx
            dst[1] = src[1];                                     // 0xc28a730  mov rcx,[r13+rax+8] ; 0xc28a735  mov [r12+rax+8],rcx
            *reinterpret_cast<std::uint32_t*>(src[1] + 0xC) += 1;  // 0xc28a73a  lock inc dword ptr [rcx+0xC]
        }
    }
loc_c28a73e:  // 0xc28a73e..0xc28a766
    _mm_storeu_si128(reinterpret_cast<__m128i*>(r15 + rax + 0x10), xmm6);  // 0xc28a73e  movups [r12+rax+0x10],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(r13 + rax + 0x10);
        if (src[1] == 0) goto loc_c28a710;                       // 0xc28a744  cmp qword ptr [r13+rax+0x18],0 ; 0xc28a74a  je short 0xC28A710
        std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(r15 + rax + 0x10);
        dst[0] = src[0];                                         // 0xc28a74c  mov rcx,[r13+rax+0x10] ; 0xc28a751  mov [r12+rax+0x10],rcx
        dst[1] = src[1];                                         // 0xc28a756  mov rcx,[r13+rax+0x18] ; 0xc28a75b  mov [r12+rax+0x18],rcx
        *reinterpret_cast<std::uint32_t*>(src[1] + 0xC) += 1;    // 0xc28a760  lock inc dword ptr [rcx+0xC]
    }
    goto loc_c28a710;                                            // 0xc28a764  jmp short 0xC28A710

loc_c28a766:  // 0xc28a766..0xc28a7ab
    if (rsi == r15) {                                            // 0xc28a766  cmp rsi,r15
        r12 = rsp_38;                                            // 0xc28a769  mov r12,[rsp+0x38]
        rdi = rsp_30;                                            // 0xc28a76e  mov rdi,[rsp+0x28]
        goto loc_c28a7ab;                                        // 0xc28a773  je short 0xC28A7AB
    }
    rax = 0;                                                     // 0xc28a775  xor eax,eax ; 0xc28a777  nop [rax+rax]
loc_c28a780:  // 0xc28a780..0xc28a7ab
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rbx + rax), xmm6);  // 0xc28a780  movups [rbx+rax],xmm6
    {
        std::uint64_t* src = reinterpret_cast<std::uint64_t*>(rsi + rax);
        std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(rbx + rax);
        dst[0] = src[0];                                         // 0xc28a784  mov rcx,[rsi+rax] ; 0xc28a788  mov [rbx+rax],rcx
        dst[1] = src[1];                                         // 0xc28a78c  mov rcx,[rsi+rax+8] ; 0xc28a791  mov [rbx+rax+8],rcx
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rsi + rax), xmm6);  // 0xc28a796  movups [rsi+rax],xmm6
    rax = rax + 0x10;                                            // 0xc28a79a  lea rcx,[rsi+rax] ; 0xc28a79e  add rcx,0x10 ; 0xc28a7a2  add rax,0x10
    if (reinterpret_cast<std::uint64_t*>(rsi + rax) != reinterpret_cast<std::uint64_t*>(r15))  // 0xc28a7a6  cmp rcx,r15 ; 0xc28a7a9  jne short 0xC28A780
        goto loc_c28a780;

    // ===== 0xc28a7ab..0xc28a7ff: Free old list nodes (pass 2) =====
loc_c28a7ab:  // 0xc28a7ab..0xc28a7d9
    r14 = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_1308);    // 0xc28a7ab  mov r14,[r12+0x1308]
    if (r14 == 0) goto loc_c28a837;                              // 0xc28a7b3  test r14,r14 ; 0xc28a7b6  je short 0xC28A837
    rsi = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_1310);    // 0xc28a7b8  mov rsi,[r12+0x1310]
    if (r14 != rsi) goto loc_c28a7d9;                            // 0xc28a7c0  cmp r14,rsi ; 0xc28a7c3  jne short 0xC28A7D9
    goto loc_c28a7ff;                                            // 0xc28a7c5  jmp short 0xC28A7FF
    // 0xc28a7c7  nop [rax+rax]

loc_c28a7d0:  // 0xc28a7d0..0xc28a7d9
    r14 = r14 + 0x10;                                            // 0xc28a7d0  add r14,0x10
    if (r14 == rsi) goto loc_c28a7f7;                            // 0xc28a7d4  cmp r14,rsi ; 0xc28a7d7  je short 0xC28A7F7
loc_c28a7d9:  // 0xc28a7d9..0xc28a7f7
    rcx = reinterpret_cast<std::uint64_t*>(r14)[1];              // 0xc28a7d9  mov rcx,[r14+8]
    if (rcx == 0) goto loc_c28a7d0;                              // 0xc28a7dd  test rcx,rcx ; 0xc28a7e0  je short 0xC28A7D0
    *reinterpret_cast<std::uint32_t*>(rcx + 0xC) -= 1;           // 0xc28a7e2  lock dec dword ptr [rcx+0xC]
    if (*reinterpret_cast<std::uint32_t*>(rcx + 0xC) != 0) goto loc_c28a7d0;  // 0xc28a7e6  jne short 0xC28A7D0
    rax_ptr = reinterpret_cast<std::uint64_t*>(rcx)[0];          // 0xc28a7e8  mov rax,[rcx]
    rax_ptr = reinterpret_cast<std::uint64_t*>(rax_ptr)[1];      // 0xc28a7eb  mov rax,[rax+8]
    // 0xc28a7ef  call qword ptr [0xF99FFA0] -- free thunk via data slot
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));  // 0xc28a7ef  call qword ptr [0xF99FFA0] (target = RAX = vtable[1])
    goto loc_c28a7d0;                                            // 0xc28a7f5  jmp short 0xC28A7D0

loc_c28a7f7:  // 0xc28a7f7..0xc28a7ff
    r14 = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_1308);    // 0xc28a7f7  mov r14,[r12+0x1308]

loc_c28a7ff:  // 0xc28a7ff..0xc28a837
    rdx = *reinterpret_cast<std::uintptr_t*>(r12 + OFF_1318);    // 0xc28a7ff  mov rdx,[r12+0x1318]
    rdx = rdx - r14;                                             // 0xc28a807  sub rdx,r14
    if (rdx < 0x1000) goto loc_c28a82f;                          // 0xc28a80a  cmp rdx,0x1000 ; 0xc28a811  jb short 0xC28A82F
    rax_ptr = r14 - 8;                                           // 0xc28a813  mov rax,[r14-8]
    r14 = r14 - 8;                                               // 0xc28a817  add r14,0xFFFFFFFFFFFFFFF8
    r14 = r14 - rax_ptr;                                         // 0xc28a81b  sub r14,rax
    if (r14 >= 0x20) goto loc_c28a8d5;                           // 0xc28a81e  cmp r14,0x20 ; 0xc28a822  jae 0xC28A8D5
    rdx = rdx + 0x27;                                            // 0xc28a828  add rdx,0x27
    r14 = rax_ptr;                                               // 0xc28a82c  mov r14,rax

loc_c28a82f:  // 0xc28a82f..0xc28a837
    rcx = r14;                                                   // 0xc28a82f  mov rcx,r14
    native::sub_e935700(reinterpret_cast<void*>(rcx), rcx);      // 0xc28a832  call 0xE935700

    // ===== 0xc28a837..0xc28a868: Update cursors and sentinel (pass 2) =====
loc_c28a837:  // 0xc28a837..0xc28a868
    *reinterpret_cast<std::uintptr_t*>(r12 + OFF_1308) = rbx;    // 0xc28a837  mov [r12+0x1308],rbx
    rdi = rdi << 4;                                              // 0xc28a83f  shl rdi,4
    rdi = rdi + rbx;                                             // 0xc28a843  add rdi,rbx
    *reinterpret_cast<std::uintptr_t*>(r12 + OFF_1310) = rdi;    // 0xc28a846  mov [r12+0x1310],rdi
    rax = rsp_30;                                                // 0xc28a84e  mov rax,[rsp+0x30]
    rax = rax + rbx;                                             // 0xc28a853  add rax,rbx
    *reinterpret_cast<std::uintptr_t*>(r12 + OFF_1318) = rax;    // 0xc28a856  mov [r12+0x1318],rax
    rbx = 0xFFFFFFFFFFFFFFFULL;                                  // 0xc28a85e  mov rbx,0xFFFFFFFFFFFFFFF

    // ===== 0xc28a868..0xc28a8ba: Next node in second chain =====
loc_c28a868:  // 0xc28a868..0xc28a8ba
    rsi = reinterpret_cast<std::uint64_t*>(rbp)[3];              // 0xc28a868  mov rsi,[rbp+0x18]
    rdi = reinterpret_cast<std::uint64_t*>(rbp)[4];              // 0xc28a86c  mov rdi,[rbp+0x20]
    if (rsi != rdi) goto loc_c28a88d;                            // 0xc28a870  cmp rsi,rdi ; 0xc28a878  jne short 0xC28A88D
    r14 = rsp_48;                                                // 0xc28a873  mov r14,[rsp+0x48]
    goto loc_c28a480;                                            // 0xc28a87a  jmp 0xC28A480
    // 0xc28a87f  nop

loc_c28a880:  // 0xc28a880..0xc28a8ba
    rsi = rsi + 0x10;                                            // 0xc28a880  add rsi,0x10
    if (rsi == rdi) goto loc_c28a46d;                            // 0xc28a884  cmp rsi,rdi ; 0xc28a887  je 0xC28A46D

loc_c28a88d:  // 0xc28a88d..0xc28a8ba
    rcx = reinterpret_cast<std::uint64_t*>(rsi)[1];              // 0xc28a88d  mov rcx,[rsi+8]
    if (rcx == 0) goto loc_c28a880;                              // 0xc28a891  test rcx,rcx ; 0xc28a894  je short 0xC28A880
    *reinterpret_cast<std::uint32_t*>(rcx + 0xC) -= 1;           // 0xc28a896  lock dec dword ptr [rcx+0xC]
    if (*reinterpret_cast<std::uint32_t*>(rcx + 0xC) != 0) goto loc_c28a880;  // 0xc28a89a  jne short 0xC28A880
    rax_ptr = reinterpret_cast<std::uint64_t*>(rcx)[0];          // 0xc28a89c  mov rax,[rcx]
    rax_ptr = reinterpret_cast<std::uint64_t*>(rax_ptr)[1];      // 0xc28a89f  mov rax,[rax+8]
    // 0xc28a8a3  call qword ptr [0xF99FFA0] -- free thunk via data slot
    reinterpret_cast<void (*)(void*)>(rax)(reinterpret_cast<void*>(rcx));  // 0xc28a8a3  call qword ptr [0xF99FFA0] (target = RAX = vtable[1])
    goto loc_c28a880;                                            // 0xc28a8a9  jmp short 0xC28A880

    // ===== 0xc28a8ab..0xc28a8ba: Second-pass allocation failure fallback =====
loc_c28a8ab:  // 0xc28a8ab..0xc28a8ba
    rax = rsp_40;                                                // 0xc28a8ab  mov rcx,[rsp+0x40]
    native::sub_9bc830(rax);                                     // 0xc28a8b0  call 0x9BC830
    goto loc_c28a584;                                            // 0xc28a8b5  jmp 0xC28A584

    // ===== 0xc28a8ba: Epilogue =====
loc_c28a8ba:  // 0xc28a8ba..0xc28a912
    state.rbp  = rbp;
    state.r14  = r14;
    state.r12  = r12;
    state.rbx  = rbx;
    state.rsi  = rsi;
    state.rdi  = rdi;
    state.r15  = r15;
    state.xmm6 = xmm6;
    state.rsp_38 = rsp_38;
    state.rsp_48 = rsp_48;
    state.rsp_30 = rsp_30;
    state.rsp_40 = rsp_40;
    return;

    // ===== Noreturn handler 0xc28a8d0..0xc28a912 =====
loc_c28a8d0:  // 0xc28a8d0..0xc28a8d5
    native::sub_75740();                                         // 0xc28a8d0  call 0x75740
    // fall through to loc_c28a8d5

loc_c28a8d5:  // 0xc28a8d5..0xc28a912
    {
        std::uintptr_t rsp_local = 0;
        *reinterpret_cast<std::uintptr_t*>(rsp_local + 0x20) = 0;  // 0xc28a8d5  mov qword ptr [rsp+0x20],0
    }
    rcx = 0;                                                     // 0xc28a8de  xor ecx,ecx
    rdx = 0;                                                     // 0xc28a8e0  xor edx,edx
    r8 = 0;                                                      // 0xc28a8e2  xor r8d,r8d
    r9 = 0;                                                      // 0xc28a8e5  xor r9d,r9d
    reinterpret_cast<void (*)(void*, void*, void*, void*, void*)>(rax)(nullptr, nullptr, nullptr, nullptr, nullptr);  // 0xc28a8e8  call qword ptr [0xF9A8C78] (target = RAX)
    native::sub_75b60(0, 0, 0, 0, 0);                            // 0xc28a8ee  call 0x75B60
    native::sub_75b60(0, 0, 0, 0, 0);                            // 0xc28a8f3  call 0x75B60
    native::sub_75b60(0, 0, 0, 0, 0);                            // 0xc28a8f8  call 0x75B60
    native::sub_75b60(0, 0, 0, 0, 0);                            // 0xc28a8fd  call 0x75B60
loc_c28a902:                                                     // 0xc28a902
    native::sub_75b60(0, 0, 0, 0, 0);                            // 0xc28a902  call 0x75B60
loc_c28a907:                                                     // 0xc28a907
    native::sub_75b60(0, 0, 0, 0, 0);                            // 0xc28a907  call 0x75B60
loc_c28a90c:                                                     // 0xc28a90c
    native::sub_75b60(0, 0, 0, 0, 0);                            // 0xc28a90c  call 0x75B60
    __debugbreak();                                              // 0xc28a911  int3 / ret

    // ===== Unreachable exit: jump to chunk-1 tail (0xc28a417 je 0xC289FFD) =====
loc_c289ffd_exit:
    return;
}

} // namespace native

LIFT_FN(per_frame_loader_tracked_list_merge_chunk2, "sub_c288990", 0xC288990,
        ::native::per_frame_loader_tracked_list_merge_chunk2, nullptr);
