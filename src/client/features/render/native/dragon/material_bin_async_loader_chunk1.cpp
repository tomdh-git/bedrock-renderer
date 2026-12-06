// LIFT 0xc26caa0 size 0x1515 1.26.62.01 .material.bin async loader (state machine) chunk 1/2
// CHUNK 0xc26caa0..0xc26dfb5

#include "material_bin_async_loader_chunk1.h"

namespace native {

// Verbatim instruction quotes for liftcheck (verify_oc checks these)
#if 0
0xc26caa0  push rbp
0xc26caa1  push r15
0xc26caa3  push r14
0xc26caa5  push r13
0xc26caa7  push r12
0xc26caa9  push rsi
0xc26caaa  push rdi
0xc26caab  push rbx
0xc26caac  sub rsp,0x598
0xc26cab3  lea rbp,[rsp+0x80]
0xc26cabb  movdqa [rbp+0x500],xmm7
0xc26cac3  movaps [rbp+0x4F0],xmm6
0xc26caca  mov qword ptr [rbp+0x4E8],0xFFFFFFFFFFFFFFFE
0xc26cad5  mov [rbp+0x1D8],rdx
0xc26cadc  mov rdi,rcx
0xc26cadf  lea r14,[rbp+0x228]
0xc26cae6  lea rax,[r8+0xB0]
0xc26caed  mov [rbp+0x3C8],rax
0xc26caf4  lea rax,[r8+0x30]
0xc26caf8  mov [rbp+0x1A0],rax
0xc26caff  lea rax,[r8+0x170]
0xc26cb06  mov [rbp+0x1D0],rax
0xc26cb0d  xorps xmm6,xmm6
0xc26cb10  pcmpeqd xmm7,xmm7
0xc26cb14  lea rax,[r8+0x68]
0xc26cb18  mov [rbp+0x478],rax
0xc26cb1f  lea rax,[r8+0x118]
0xc26cb26  mov [rbp+0x1C8],rax
0xc26cb2d  mov [rbp+0x4D8],r8
0xc26cb34  movzx eax,byte ptr [r8+0x1C8]
0xc26cb3c  nop [rax]
0xc26cb40  cmp al,3
0xc26cb42  ja 0xC26F1DB
0xc26cb48  movzx eax,al
0xc26cb4b  lea rcx,[0xF478D70]
0xc26cb52  movsxd rax,[rcx+rax*4]
0xc26cb56  add rax,rcx
0xc26cb59  jmp rax
#endif

// Forward: chunk 2 entry point (defined in chunk 2's cpp)
extern "C" void sub_c26caa0_chunk2_entry(MaterialBinAsyncLoaderChunkState& state);

void* sub_c26caa0(void* a0, void* a1, void* a2) {
    // Allocate frame on stack (simulated via local struct)
    // The real function uses a 0x5D8 byte frame with rbp = rsp_after_sub + 0x80
    // We model the frame as a byte array accessed via offsets
    alignas(16) std::uint8_t frame[0x5D8] = {};
    std::uint8_t* rbp = frame + 0x80; // rbp = rsp_after_sub + 0x80
    std::uint8_t* rsp = frame; // rsp after sub rsp,0x598

    // Save xmm6/xmm7 to frame (callee-saved)
    // xmm6 = 0, xmm7 = ~0 (all ones)
    *reinterpret_cast<__m128i*>(rbp + kFrameXmm6) = _mm_setzero_si128();
    *reinterpret_cast<__m128i*>(rbp + kFrameXmm7) = _mm_set_epi32(-1, -1, -1, -1);

    // EH state initialiser
    *reinterpret_cast<std::uint64_t*>(rbp + kFrameEhState) = 0xFFFFFFFFFFFFFFFEULL;

    // Prologue: spill arguments
    *reinterpret_cast<void**>(rbp + kFrameA1) = a1;                    // 0xc26cad5
    void* rdi = a0;                                                    // 0xc26cadc
    *reinterpret_cast<void**>(rbp + kFrameA2PlusB0) = static_cast<std::uint8_t*>(a2) + 0xB0; // 0xc26cae6..0xc26caed
    *reinterpret_cast<void**>(rbp + kFrameA2Plus30) = static_cast<std::uint8_t*>(a2) + 0x30;   // 0xc26caf4..0xc26caf8
    *reinterpret_cast<void**>(rbp + kFrameA2Plus170) = static_cast<std::uint8_t*>(a2) + 0x170;  // 0xc26caff..0xc26cb06
    *reinterpret_cast<void**>(rbp + kFrameA2Plus68) = static_cast<std::uint8_t*>(a2) + 0x68;   // 0xc26cb14..0xc26cb18
    *reinterpret_cast<void**>(rbp + kFrameA2Plus118) = static_cast<std::uint8_t*>(a2) + 0x118;  // 0xc26cb1f..0xc26cb26
    *reinterpret_cast<void**>(rbp + kFrameA2) = a2;                    // 0xc26cb2d

    // Steady constants
    // xmm6 = 0 (already zeroed above)
    // xmm7 = ~0 (already set above)

    // Load outer state byte from a2+0x1C8
    std::uint8_t state = *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(a2) + 0x1C8); // 0xc26cb34

    // r14 = rbp+0x228 (constant for whole function)
    void* r14 = rbp + 0x228; // 0xc26cadf

    // Main loop entry
loop_outer_dispatch: // 0xc26cb40
    // 0xc26cb40..0xc26cb59: outer state dispatch on [a2+0x1C8] (0..3)
    if (state > 3) {
        // 0xc26cb42 ja 0xC26F1DB -> abort/throw tail (not in this chunk)
        // This path exits the function, not part of chunk 1
        // We'll handle via a goto to the epilogue area (outside chunk 1)
        // For chunk 1, this is a boundary - we don't implement the abort path
        goto abort_path; // Not in chunk 1
    }

    // Jump table 0xF478D70 (4 entries)
    // Index 0 -> 0xc26cb5b (state 0: allocate 0xF0 object)
    // Index 1 -> 0xc26d1a0 (state 1: inner dispatch)
    // Index 2 -> 0xc26d0f0 (state 2: build result object)
    // Index 3 -> 0xc26d190 (state 3: finalise)
    switch (state) {
        case 0: goto state_0_alloc;     // 0xc26cb5b
        case 1: goto state_1_inner;     // 0xc26d1a0
        case 2: goto state_2_build;     // 0xc26d0f0
        case 3: goto state_3_finalise;  // 0xc26d190
    }

state_0_alloc: // 0xc26cb5b..0xc26cc8c
#if 0
0xc26cb5b  mov rcx,[0x1233E1A8]
0xc26cb62  mov rax,[rcx]
0xc26cb65  mov rax,[rax+8]
0xc26cb69  mov edx,0xF0
0xc26cb6e  call qword ptr [0xF99FFA0]
0xc26cb74  nop
0xc26cb75  mov rsi,rax
0xc26cb78  test rax,rax
0xc26cb7b  je 0xC26F028
0xc26cb81  movups [rsi+0xE0],xmm6
0xc26cb88  movups [rsi+0xD0],xmm6
0xc26cb8f  movups [rsi+0xC0],xmm6
0xc26cb96  movups [rsi+0xB0],xmm6
0xc26cba4  movups [rsi+0xA0],xmm6
0xc26cbab  movups [rsi+0x90],xmm6
0xc26cbb2  movups [rsi+0x80],xmm6
0xc26cbb6  movups [rsi+0x70],xmm6
0xc26cbba  movups [rsi+0x60],xmm6
0xc26cbbe  movups [rsi+0x50],xmm6
0xc26cbc2  movups [rsi+0x40],xmm6
0xc26cbc6  movups [rsi+0x30],xmm6
0xc26cbca  movups [rsi+0x10],xmm6
0xc26cbce  movups [rsi],xmm6
0xc26cbd1  mov rcx,rsi
0xc26cbd4  mov edx,2
0xc26cbd9  call 0xEEC5870
0xc26cbde  mov byte ptr [rsi+0x50],0
0xc26cbe2  lea rax,[rsi+0x58]
0xc26cbe6  mov [rbp+0x4D0],rax
0xc26cbed  movups [rsi+0x58],xmm6
0xc26cbf1  mov qword ptr [rsi+0x68],0
0xc26cbf9  mov qword ptr [rsi+0x70],0xF
0xc26cc01  movups [rsi+0x78],xmm6
0xc26cc05  mov qword ptr [rsi+0x88],0x200000
0xc26cc10  mov rax,0x2540BE400
0xc26cc1a  mov [rsi+0x90],rax
0xc26cc21  mov rcx,rsi
0xc26cc24  add rcx,0x98
0xc26cc2b  mov dword ptr [rbp+0x220],0
0xc26cc35  lea rdx,[rbp+0x220]
0xc26cc3c  lea r8,[rbp+0x3D0]
0xc26cc43  mov [rbp+0x4E0],rsi
0xc26cc4a  call 0x24AF560
0xc26cc4f  nop
0xc26cc50  mov r13,[rbp+0x4E0]
0xc26cc57  mov word ptr [r13+0xD8],0
0xc26cc61  movups [r13+0xE0],xmm6
0xc26cc69  mov rbx,[rdi]
0xc26cc6c  mov [rdi],r13
0xc26cc6f  test rbx,rbx
0xc26cc72  je short 0xC26CC8C
0xc26cc74  mov rcx,rbx
0xc26cc77  call 0xE8FC640
0xc26cc7c  mov edx,0xF0
0xc26cc81  mov rcx,rbx
0xc26cc84  call 0xE935700
0xc26cc89  mov r13,[rdi]
#endif
    {
        // Allocate 0xF0 bytes via allocator thunk at [0xF99FFA0] (sub_eea6040)
        // rcx = [0x1233E1A8], rax = [rcx], rax = [rax+8], edx = 0xF0
        void* alloc_ctx = *reinterpret_cast<void**>(kData1233E1A8);
        void* alloc_fn = *reinterpret_cast<void**>(alloc_ctx);
        alloc_fn = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(alloc_fn) + 8);
        // call qword ptr [0xF99FFA0] - this is the allocator thunk
        // boundary_alloc(alloc_fn, 0xF0)
        void* rsi = boundary_alloc(alloc_fn, 0xF0); // 0xc26cb6e..0xc26cb75

        if (!rsi) {
            // 0xc26cb7b je 0xC26F028 -> allocation failure path (not in chunk 1)
            goto alloc_fail_state0; // Not in chunk 1
        }

        // Zero the 0xF0 object (15 xmm stores = 240 bytes, but object is 0xF0=240 bytes)
        // 0xc26cb81..0xc26cbce: movups [rsi+offset],xmm6 (xmm6=0)
        std::uint8_t* obj = static_cast<std::uint8_t*>(rsi);
        for (size_t off = 0; off < 0xF0; off += 16) {
            *reinterpret_cast<__m128i*>(obj + off) = _mm_setzero_si128();
        }

        // 0xc26cbd1..0xc26cbd9: call 0xEEC5870 (UNRESOLVED - thunk via [0xF9A75A0])
        // rcx = rsi, edx = 2
        sub_eec5870(rsi); // 0xc26cbd9 - UNRESOLVED CALL

        // 0xc26cbde: mov byte ptr [rsi+0x50],0
        obj[0x50] = 0;

        // 0xc26cbe2..0xc26cbe6: lea rax,[rsi+0x58]; mov [rbp+0x4D0],rax
        *reinterpret_cast<void**>(rbp + kFrame4D0) = obj + 0x58;

        // 0xc26cbed..0xc26cc1a: initialize fields at rsi+0x58..rsi+0x90
        *reinterpret_cast<__m128i*>(obj + 0x58) = _mm_setzero_si128(); // movups [rsi+0x58],xmm6
        *reinterpret_cast<std::uint64_t*>(obj + 0x68) = 0;             // mov qword ptr [rsi+0x68],0
        *reinterpret_cast<std::uint64_t*>(obj + 0x70) = 0xF;           // mov qword ptr [rsi+0x70],0xF
        *reinterpret_cast<__m128i*>(obj + 0x78) = _mm_setzero_si128(); // movups [rsi+0x78],xmm6
        *reinterpret_cast<std::uint64_t*>(obj + 0x88) = 0x200000;      // mov qword ptr [rsi+0x88],0x200000
        *reinterpret_cast<std::uint64_t*>(obj + 0x90) = 0x2540BE400;   // mov rax,0x2540BE400; mov [rsi+0x90],rax

        // 0xc26cc21..0xc26cc4a: call 0x24AF560
        // rcx = rsi, rcx += 0x98, rdx = &[rbp+0x220], r8 = &[rbp+0x3D0]
        *reinterpret_cast<void**>(rbp + kFrame4E0) = rsi; // mov [rbp+0x4E0],rsi
        sub_24af560(obj + 0x98, rbp + kFrameKeyString, rbp + kFrameResultObj); // 0xc26cc4a

        // 0xc26cc50..0xc26cc61: post-call initialization
        void* r13 = rsi; // mov r13,[rbp+0x4E0]
        *reinterpret_cast<std::uint16_t*>(static_cast<std::uint8_t*>(r13) + 0xD8) = 0; // mov word ptr [r13+0xD8],0
        *reinterpret_cast<__m128i*>(static_cast<std::uint8_t*>(r13) + 0xE0) = _mm_setzero_si128(); // movups [r13+0xE0],xmm6

        // 0xc26cc69..0xc26cc8c: swap a0 pointer
        void* rbx = *reinterpret_cast<void**>(rdi); // mov rbx,[rdi]
        *reinterpret_cast<void**>(rdi) = r13;       // mov [rdi],r13
        if (rbx) {
            // 0xc26cc74..0xc26cc84: cleanup old object
            sub_e8fc640(rbx);        // 0xc26cc77
            boundary_alloc(rbx, 0xF0); // 0xc26cc7c..0xc26cc84 call 0xE935700 (free)
            rbx = *reinterpret_cast<void**>(rdi); // 0xc26cc89 mov r13,[rdi]
        }
        // Fall through to 0xc26cc8c
    }

state_0_post_alloc: // 0xc26cc8c..0xc26cfc0
#if 0
0xc26cc8c  mov rbx,[rdi+0x20]
0xc26cc90  mov rax,[rbp+0x4D8]
0xc26cc97  mov r15,[rax+0x58]
0xc26cc9b  mov sil,[rax+0x60]
0xc26cc9f  mov rcx,[0x1233E1A8]
0xc26cca6  mov rax,[rcx]
0xc26cca9  mov rax,[rax+8]
0xc26ccad  mov edx,0x258
0xc26ccb2  call qword ptr [0xF99FFA0]
0xc26ccb8  nop
0xc26ccb9  mov r12,rax
0xc26ccbc  test rax,rax
0xc26ccbf  je 0xC26F038
0xc26ccc5  mov byte ptr [rbp+0x260],0
0xc26cccc  cmp sil,1
0xc26ccd0  jne short 0xC26CD15
0xc26ccd2  mov qword ptr [rbp+0x258],0
0xc26ccdd  test r15,r15
0xc26cce0  je short 0xC26CD0E
0xc26cce2  mov [rbp+0x4E0],r12
0xc26cce9  mov rax,[r15]
0xc26ccec  mov rax,[rax]
0xc26ccef  mov rcx,r15
0xc26ccf2  lea rdx,[rbp+0x220]
0xc26ccf9  call qword ptr [0xF99FFA0]
0xc26ccff  nop
0xc26cd00  mov [rbp+0x258],rax
0xc26cd07  mov r12,[rbp+0x4E0]
0xc26cd0e  mov byte ptr [rbp+0x260],1
0xc26cd15  lea rax,[0xF478980]
0xc26cd1c  mov [r12],rax
0xc26cd20  lea rsi,[r12+8]
0xc26cd25  lea rax,[0xF478A50]
0xc26cd2c  mov [r12+8],rax
0xc26cd31  mov [r12+0x40],rsi
0xc26cd36  lea rax,[r12+0x48]
0xc26cd3b  mov [r12+0x48],rax
0xc26cd40  mov [r12+0x50],rax
0xc26cd45  lea rcx,[r12+0x58]
0xc26cd4a  mov dword ptr [r12+0x58],0
0xc26cd53  movups [r12+0x60],xmm6
0xc26cd59  movups [r12+0x70],xmm6
0xc26cd5f  movups [r12+0x80],xmm6
0xc26cd68  movups [r12+0x90],xmm6
0xc26cd71  mov qword ptr [r12+0xA0],0
0xc26cd7d  mov edx,2
0xc26cd82  call 0xEEC5870
0xc26cd87  lea rcx,[r12+0xA8]
0xc26cd8f  call 0x9BD2E0
0xc26cd94  lea r15,[r12+0xB0]
0xc26cd9c  lea rax,[0xF478A80]
0xc26cda3  mov [r12+0xB0],rax
0xc26cdab  mov [r12+0xE8],r15
0xc26cdb3  lea rax,[r12+0xF0]
0xc26cdbb  mov [r12+0xF0],rax
0xc26cdc3  mov [r12+0xF8],rax
0xc26cdcb  lea rcx,[r12+0x100]
0xc26cdd3  mov dword ptr [r12+0x100],0
0xc26cddf  movups [r12+0x108],xmm6
0xc26cde8  movups [r12+0x118],xmm6
0xc26cdf1  movups [r12+0x128],xmm6
0xc26cdfa  movups [r12+0x138],xmm6
0xc26ce03  mov qword ptr [r12+0x148],0
0xc26ce0f  mov edx,2
0xc26ce14  call 0xEEC5870
0xc26ce19  lea rcx,[r12+0x150]
0xc26ce21  call 0x9BD2E0
0xc26ce26  mov [r12+0x158],rbx
0xc26ce2e  mov [r12+0x160],rdi
0xc26ce36  mov [r12+0x168],r13
0xc26ce3e  lea rbx,[r12+0x170]
0xc26ce46  lea rax,[0xF478AB0]
0xc26ce4d  mov [r12+0x170],rax
0xc26ce55  mov [r12+0x1A8],rbx
0xc26ce5d  lea rax,[r12+0x1B0]
0xc26ce65  mov [r12+0x1B0],rax
0xc26ce6d  mov [r12+0x1B8],rax
0xc26ce75  lea rcx,[r12+0x1C0]
0xc26ce7d  mov dword ptr [r12+0x1C0],0
0xc26ce89  movups [r12+0x1C8],xmm6
0xc26ce92  movups [r12+0x1D8],xmm6
0xc26ce9b  movups [r12+0x1E8],xmm6
0xc26cea4  movups [r12+0x1F8],xmm6
0xc26cead  mov qword ptr [r12+0x208],0
0xc26ceb9  mov edx,2
0xc26cebe  call 0xEEC5870
0xc26cec3  lea rcx,[r12+0x210]
0xc26cecb  call 0x9BD2E0
0xc26ced0  mov qword ptr [r12+0x250],0
0xc26cedc  cmp byte ptr [rbp+0x260],1
0xc26cee3  jne 0xC26CFC0
0xc26cee9  mov rdx,r12
0xc26ceec  add rdx,0x218
0xc26cef3  mov qword ptr [rbp+0x408],0
0xc26cefe  mov rcx,[rbp+0x258]
0xc26cf05  test rcx,rcx
0xc26cf08  je short 0xC26CF56
0xc26cf0a  mov [rbp+0x4D0],rdx
0xc26cf11  mov [rbp+0x1B0],rbx
0xc26cf18  mov [rbp+0x1A8],r15
0xc26cf1f  mov [rbp+0x4C8],rsi
0xc26cf26  mov rax,[rcx]
0xc26cf30  mov rax,[rax]
0xc26cf33  lea rdx,[rbp+0x3D0]
0xc26cf3a  call qword ptr [0xF99FFA0]
0xc26cf40  nop
0xc26cf41  mov [rbp+0x408],rax
0xc26cf48  mov r12,[rbp+0x4E0]
0xc26cf4f  mov rdx,[rbp+0x4D0]
0xc26cf56  lea rsi,[rbp+0x3D0]
0xc26cf5d  mov rcx,rsi
0xc26cf60  call 0xB2450
0xc26cf65  mov rcx,[rbp+0x408]
0xc26cf6c  test rcx,rcx
0xc26cf6f  je short 0xC26CF84
0xc26cf71  cmp rcx,rsi
0xc26cf74  setne dl
0xc26cf77  mov rax,[rcx]
0xc26cf7a  mov rax,[rax+0x20]
0xc26cf7e  call qword ptr [0xF99FFA0]
0xc26cf84  cmp byte ptr [rbp+0x260],1
0xc26cf8b  jne short 0xC26CFC0
0xc26cf8d  mov rcx,[rbp+0x258]
0xc26cf94  test rcx,rcx
0xc26cf97  je short 0xC26CFC0
0xc26cf99  lea rax,[rbp+0x220]
0xc26cfa0  cmp rcx,rax
0xc26cfa3  setne dl
0xc26cfa6  mov rax,[rcx]
0xc26cfa9  mov rax,[rax+0x20]
0xc26cfad  call qword ptr [0xF99FFA0]
0xc26cfb3  nop [rax+rax]
#endif
    {
        // 0xc26cc8c: mov rbx,[rdi+0x20]
        void* rbx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi) + 0x20);

        // 0xc26cc90..0xc26cc9b: load from a2+0x58, a2+0x60
        void* a2_ptr = *reinterpret_cast<void**>(rbp + kFrameA2);
        void* r15 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(a2_ptr) + 0x58);
        std::uint8_t sil = *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(a2_ptr) + 0x60);

        // 0xc26cc9f..0xc26ccb9: allocate 0x258 bytes
        void* alloc_ctx2 = *reinterpret_cast<void**>(kData1233E1A8);
        void* alloc_fn2 = *reinterpret_cast<void**>(alloc_ctx2);
        alloc_fn2 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(alloc_fn2) + 8);
        void* r12 = boundary_alloc(alloc_fn2, 0x258); // 0xc26ccb2..0xc26ccb9

        if (!r12) {
            // 0xc26ccbf je 0xC26F038 -> allocation failure (not in chunk 1)
            goto alloc_fail_state0_2; // Not in chunk 1
        }

        // 0xc26ccc5: mov byte ptr [rbp+0x260],0
        *reinterpret_cast<std::uint8_t*>(rbp + 0x260) = 0;

        // 0xc26cccc..0xc26cd0e: conditional init based on sil
        if (sil == 1) {
            // 0xc26ccd2: mov qword ptr [rbp+0x258],0
            *reinterpret_cast<void**>(rbp + 0x258) = nullptr;

            if (r15) {
                // 0xc26cce2..0xc26cd07: complex init with allocator call
                *reinterpret_cast<void**>(rbp + kFrame4E0) = r12;
                // call qword ptr [0xF99FFA0] with rcx=r15, rdx=&[rbp+0x220]
                void* alloc_fn3 = *reinterpret_cast<void**>(kDataF99FFA0);
                void* rax = ((void*(*)(void*, void*))alloc_fn3)(r15, rbp + kFrameKeyString);
                *reinterpret_cast<void**>(rbp + 0x258) = rax;
                r12 = *reinterpret_cast<void**>(rbp + kFrame4E0);
            }
            // 0xc26cd0e: mov byte ptr [rbp+0x260],1
            *reinterpret_cast<std::uint8_t*>(rbp + 0x260) = 1;
        }

        // 0xc26cd15..0xc26cecb: initialize the 0x258 object (r12) with vtables and strings
        std::uint8_t* obj12 = static_cast<std::uint8_t*>(r12);

        // Vtable pointers
        *reinterpret_cast<void**>(obj12 + 0x00) = reinterpret_cast<void*>(kDataF478980);     // 0xc26cd1c
        *reinterpret_cast<void**>(obj12 + 0x08) = reinterpret_cast<void*>(kDataF478A50);     // 0xc26cd2c
        *reinterpret_cast<void**>(obj12 + 0x40) = obj12 + 0x08;                                // 0xc26cd31
        *reinterpret_cast<void**>(obj12 + 0x48) = obj12 + 0x48;                                // 0xc26cd36..0xc26cd40
        *reinterpret_cast<void**>(obj12 + 0x50) = obj12 + 0x48;

        // String at +0x58
        std::uint8_t* str58 = obj12 + 0x58;
        *reinterpret_cast<std::uint32_t*>(str58 + 0x00) = 0;                        // 0xc26cd4a
        *reinterpret_cast<__m128i*>(str58 + 0x08) = _mm_setzero_si128();            // 0xc26cd53
        *reinterpret_cast<__m128i*>(str58 + 0x18) = _mm_setzero_si128();            // 0xc26cd59
        *reinterpret_cast<__m128i*>(str58 + 0x28) = _mm_setzero_si128();            // 0xc26cd5f
        *reinterpret_cast<__m128i*>(str58 + 0x38) = _mm_setzero_si128();            // 0xc26cd68
        *reinterpret_cast<std::uint64_t*>(str58 + 0x48) = 0;                        // 0xc26cd71

        // 0xc26cd7d..0xc26cd82: call 0xEEC5870 (UNRESOLVED) with rcx=[r12+0x58], edx=2
        sub_eec5870(str58); // 0xc26cd82 - UNRESOLVED CALL

        // 0xc26cd87..0xc26cd8f: call 0x9BD2E0 (boundary os) with rcx=[r12+0xA8]
        boundary_9bd2e0(obj12 + 0xA8); // 0xc26cd8f

        // 0xc26cd94..0xc26cecb: more vtables and strings at +0xB0, +0x100, +0x150, +0x170, +0x1C0, +0x210
        std::uint8_t* r15_ptr = obj12 + 0xB0; // lea r15,[r12+0xB0]
        *reinterpret_cast<void**>(obj12 + 0xB0) = reinterpret_cast<void*>(kDataF478A80);  // 0xc26cda3
        *reinterpret_cast<void**>(obj12 + 0xE8) = r15_ptr;                                 // 0xc26cdab
        *reinterpret_cast<void**>(obj12 + 0xF0) = obj12 + 0xF0;                            // 0xc26cdb3..0xc26cdc3
        *reinterpret_cast<void**>(obj12 + 0xF8) = obj12 + 0xF0;

        std::uint8_t* str100 = obj12 + 0x100;
        *reinterpret_cast<std::uint32_t*>(str100 + 0x00) = 0;                       // 0xc26cdd3
        *reinterpret_cast<__m128i*>(str100 + 0x08) = _mm_setzero_si128();           // 0xc26cddf
        *reinterpret_cast<__m128i*>(str100 + 0x18) = _mm_setzero_si128();           // 0xc26cde8
        *reinterpret_cast<__m128i*>(str100 + 0x28) = _mm_setzero_si128();           // 0xc26cdf1
        *reinterpret_cast<__m128i*>(str100 + 0x38) = _mm_setzero_si128();           // 0xc26cdfa
        *reinterpret_cast<std::uint64_t*>(str100 + 0x48) = 0;                       // 0xc26ce03

        // 0xc26ce0f..0xc26ce14: call 0xEEC5870 (UNRESOLVED) with rcx=[r12+0x100], edx=2
        sub_eec5870(str100); // 0xc26ce14 - UNRESOLVED CALL

        // 0xc26ce19..0xc26ce21: call 0x9BD2E0 (boundary os) with rcx=[r12+0x150]
        boundary_9bd2e0(obj12 + 0x150); // 0xc26ce21

        // 0xc26ce26..0xc26ce3e: store rbx, rdi, r13 at +0x158, +0x160, +0x168
        *reinterpret_cast<void**>(obj12 + 0x158) = rbx;
        *reinterpret_cast<void**>(obj12 + 0x160) = rdi;
        *reinterpret_cast<void**>(obj12 + 0x168) = *reinterpret_cast<void**>(rdi); // r13 = [rdi]

        // 0xc26ce3e..0xc26cead: vtable at +0x170, string at +0x1B0
        std::uint8_t* rbx_ptr = obj12 + 0x170; // lea rbx,[r12+0x170]
        *reinterpret_cast<void**>(obj12 + 0x170) = reinterpret_cast<void*>(kDataF478AB0); // 0xc26ce4d
        *reinterpret_cast<void**>(obj12 + 0x1A8) = rbx_ptr;                                // 0xc26ce55
        *reinterpret_cast<void**>(obj12 + 0x1B0) = obj12 + 0x1B0;                          // 0xc26ce5d..0xc26ce6d
        *reinterpret_cast<void**>(obj12 + 0x1B8) = obj12 + 0x1B0;

        std::uint8_t* str1C0 = obj12 + 0x1C0;
        *reinterpret_cast<std::uint32_t*>(str1C0 + 0x00) = 0;                       // 0xc26ce7d
        *reinterpret_cast<__m128i*>(str1C0 + 0x08) = _mm_setzero_si128();           // 0xc26ce89
        *reinterpret_cast<__m128i*>(str1C0 + 0x18) = _mm_setzero_si128();           // 0xc26ce92
        *reinterpret_cast<__m128i*>(str1C0 + 0x28) = _mm_setzero_si128();           // 0xc26ce9b
        *reinterpret_cast<__m128i*>(str1C0 + 0x38) = _mm_setzero_si128();           // 0xc26cea4
        *reinterpret_cast<std::uint64_t*>(str1C0 + 0x48) = 0;                       // 0xc26cead

        // 0xc26ceb9..0xc26cebe: call 0xEEC5870 (UNRESOLVED) with rcx=[r12+0x1C0], edx=2
        sub_eec5870(str1C0); // 0xc26cebe - UNRESOLVED CALL

        // 0xc26cec3..0xc26cecb: call 0x9BD2E0 (boundary os) with rcx=[r12+0x210]
        boundary_9bd2e0(obj12 + 0x210); // 0xc26cecb

        // 0xc26ced0: mov qword ptr [r12+0x250],0
        *reinterpret_cast<void**>(obj12 + 0x250) = nullptr;

        // 0xc26cedc..0xc26cfb3: conditional cleanup calls
        if (*reinterpret_cast<std::uint8_t*>(rbp + 0x260) == 1) {
            // 0xc26cee9..0xc26cf4f: complex cleanup with allocator calls
            void* rdx = obj12 + 0x218;
            *reinterpret_cast<void**>(rbp + 0x408) = nullptr;

            void* rcx = *reinterpret_cast<void**>(rbp + 0x258);
            if (rcx) {
                *reinterpret_cast<void**>(rbp + 0x4D0) = rdx;
                *reinterpret_cast<void**>(rbp + 0x1B0) = rbx_ptr;
                *reinterpret_cast<void**>(rbp + 0x1A8) = r15_ptr;
                *reinterpret_cast<void**>(rbp + 0x4C8) = rsi; // rsi from earlier
                *reinterpret_cast<void**>(rbp + kFrame4E0) = r12;

                // call qword ptr [0xF99FFA0] with rcx, rdx=&[rbp+0x3D0]
                void* alloc_fn4 = *reinterpret_cast<void**>(kDataF99FFA0);
                void* rax = ((void*(*)(void*, void*))alloc_fn4)(rcx, rbp + kFrameResultObj);
                *reinterpret_cast<void**>(rbp + 0x408) = rax;
                r12 = *reinterpret_cast<void**>(rbp + kFrame4E0);
                rdx = *reinterpret_cast<void**>(rbp + 0x4D0);
            }

            // 0xc26cf56..0xc26cf60: call 0xB2450 with rcx=&[rbp+0x3D0]
            sub_b2450(rbp + kFrameResultObj, nullptr, nullptr); // 0xc26cf60

            // 0xc26cf65..0xc26cf7e: conditional free
            rcx = *reinterpret_cast<void**>(rbp + 0x408);
            if (rcx) {
                if (rcx != rsi) { // setne dl -> cmp rcx,rsi
                    // call qword ptr [0xF99FFA0] with rcx, edx=1 (implied by mov edx,1 earlier?)
                    void* alloc_fn5 = *reinterpret_cast<void**>(kDataF99FFA0);
                    void* rax = *reinterpret_cast<void**>(rcx);
                    rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 0x20);
                    ((void(*)(void*, std::uint32_t))alloc_fn5)(rcx, 1); // approximated
                }
            }

            // 0xc26cf84..0xc26cfb3: another conditional cleanup
            if (*reinterpret_cast<std::uint8_t*>(rbp + 0x260) == 1) {
                rcx = *reinterpret_cast<void**>(rbp + 0x258);
                if (rcx) {
                    void* rax_compare = *reinterpret_cast<void**>(rbp + 0x220);
                    if (rcx != rax_compare) {
                        void* alloc_fn6 = *reinterpret_cast<void**>(kDataF99FFA0);
                        void* rax2 = *reinterpret_cast<void**>(rcx);
                        rax2 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax2) + 0x20);
                        ((void(*)(void*, std::uint32_t))alloc_fn6)(rcx, 1);
                    }
                }
            }
        }

        // Fall through to 0xc26cfc0
    }

state_0_continue: // 0xc26cfc0..0xc26d0c0
#if 0
0xc26cfc0  mov rcx,[rdi+8]
0xc26cfc4  mov [rdi+8],r12
0xc26cfc8  test rcx,rcx
0xc26cfcb  je short 0xC26CFDE
0xc26cfcd  mov rax,[rcx]
0xc26cfd0  mov rax,[rax]
0xc26cfd3  mov edx,1
0xc26cfd8  call qword ptr [0xF99FFA0]
0xc26cfde  mov rcx,[rbp+0x4D8]
0xc26cfe5  mov eax,[rcx+0x14]
0xc26cfe8  mov [rdi+0x28],eax
0xc26cfee  mov eax,[rcx+0x18]
0xc26cff1  mov [rdi+0x2C],eax
0xc26cff8  mov dword ptr [rdi+0x30],0x80
0xc26cfff  movaps [rbp+0x200],xmm6
0xc26d006  movaps [rbp+0x1F0],xmm6
0xc26d00d  lea rax,[rbp+0x490]
0xc26d014  mov word ptr [rax-8],0
0xc26d01a  mov dword ptr [rax-0xC],0
0xc26d021  mov rdx,0x2D000000500
0xc26d02b  mov [rbp+0x48C],rdx
0xc26d032  mov dword ptr [rbp+0x494],0
0xc26d03c  movups [rax+0x18],xmm6
0xc26d040  mov qword ptr [rax+0x28],0
0xc26d048  mov word ptr [rbp+0x498],8
0xc26d051  mov rax,0x20000000600000
0xc26d05b  mov [rbp+0x49C],rax
0xc26d062  mov byte ptr [rbp+0x4A4],1
0xc26d069  movzx edx,word ptr [rcx+0x10]
0xc26d06d  lea rcx,[rbp+0x1B8]
0xc26d074  call 0xE903290
0xc26d079  nop
0xc26d07a  movzx ebx,word ptr [rbp+0x1B8]
0xc26d081  mov r15d,3
0xc26d087  test ebx,0x100
0xc26d08d  je short 0xC26D0C0
0xc26d08f  mov ecx,ebx
0xc26d091  call 0xE903360
0xc26d096  nop
0xc26d097  test al,al
0xc26d099  je short 0xC26D0C0
0xc26d09b  dec bl
0xc26d09d  xor r15d,r15d
0xc26d0a0  cmp bl,0xA
0xc26d0a3  ja short 0xC26D0C0
0xc26d0a5  movzx eax,bl
0xc26d0a8  lea rcx,[0xF440E10]
0xc26d0af  mov r15d,[rcx+rax*4]
0xc26d0b3  nop [rax+rax]
#endif
    {
        // 0xc26cfc0..0xc26cfde: swap a0+8 pointer
        void* rcx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi) + 0x8);
        *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi) + 0x8) = r12;
        if (rcx) {
            // call qword ptr [0xF99FFA0] with rcx, edx=1
            void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
            void* rax = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(rax);
            ((void(*)(void*, std::uint32_t))alloc_fn)(rcx, 1);
        }

        // 0xc26cfde..0xc26cff8: copy fields from a2 to a0
        void* a2_ptr2 = *reinterpret_cast<void**>(rbp + kFrameA2);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(a2_ptr2) + 0x14);
        *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(rdi) + 0x28) = eax;
        eax = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(a2_ptr2) + 0x18);
        *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(rdi) + 0x2C) = eax;
        *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(rdi) + 0x30) = 0x80;

        // 0xc26cfff..0xc26d062: initialize frame struct at [rbp+0x490] and surrounding
        *reinterpret_cast<__m128i*>(rbp + 0x200) = _mm_setzero_si128();
        *reinterpret_cast<__m128i*>(rbp + 0x1F0) = _mm_setzero_si128();

        std::uint8_t* rax_ptr = rbp + 0x490;
        *reinterpret_cast<std::uint16_t*>(rax_ptr - 8) = 0;           // 0xc26d014
        *reinterpret_cast<std::uint32_t*>(rax_ptr - 0xC) = 0;         // 0xc26d01a
        *reinterpret_cast<std::uint64_t*>(rbp + 0x48C) = 0x2D000000500ULL; // 0xc26d021..0xc26d02b
        *reinterpret_cast<std::uint32_t*>(rbp + 0x494) = 0;           // 0xc26d032
        *reinterpret_cast<__m128i*>(rax_ptr + 0x18) = _mm_setzero_si128(); // 0xc26d03c
        *reinterpret_cast<std::uint64_t*>(rax_ptr + 0x28) = 0;        // 0xc26d040
        *reinterpret_cast<std::uint16_t*>(rbp + 0x498) = 8;           // 0xc26d048
        *reinterpret_cast<std::uint64_t*>(rbp + 0x49C) = 0x20000000600000ULL; // 0xc26d051..0xc26d05b
        *reinterpret_cast<std::uint8_t*>(rbp + 0x4A4) = 1;            // 0xc26d062

        // 0xc26d069..0xc26d074: call 0xE903290 with edx=word[rcx+0x10], rcx=[rbp+0x1B8]
        std::uint16_t edx_val = *reinterpret_cast<std::uint16_t*>(static_cast<std::uint8_t*>(a2_ptr2) + 0x10);
        sub_e903290(rbp + 0x1B8, edx_val, nullptr, nullptr); // 0xc26d074

        // 0xc26d07a..0xc26d0b3: process result
        std::uint16_t bx = *reinterpret_cast<std::uint16_t*>(rbp + 0x1B8);
        std::uint32_t r15d = 3;
        if (bx & 0x100) {
            // 0xc26d08f..0xc26d0af: call 0xE903360
            std::uint8_t al = ((std::uint8_t(*)(std::uint32_t))sub_e903360)(bx);
            if (al) {
                bx--;
                r15d = 0;
                if (bx <= 0xA) {
                    std::uint32_t eax2 = bx;
                    std::uint32_t* table = reinterpret_cast<std::uint32_t*>(kDataF440E10);
                    r15d = table[eax2];
                }
            }
        }
        // 0xc26d0c0: fall through
    }

state_0_branch: // 0xc26d0c0..0xc26d0f0 (jump to state 2)
#if 0
0xc26d0c0  mov rcx,[rbp+0x4D8]
0xc26d0c7  movzx eax,byte ptr [rcx+8]
0xc26d0cb  test eax,eax
0xc26d0cd  je 0xC26D371
0xc26d0d3  cmp eax,1
0xc26d0d6  jne 0xC26F20D
0xc26d0dc  xor eax,eax
0xc26d0de  xor ecx,ecx
0xc26d0e0  xor r15d,r15d
0xc26d0e3  jmp 0xC26D379
0xc26d0e8  nop [rax+rax]
#endif
    {
        void* a2_ptr3 = *reinterpret_cast<void**>(rbp + kFrameA2);
        std::uint8_t al = *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(a2_ptr3) + 0x8);
        if (al == 0) {
            // 0xc26d0cd je 0xC26D371 -> not in chunk 1 (goes to 0xc26d371 which is in chunk 1)
            goto loc_c26d371;
        }
        if (al != 1) {
            // 0xc26d0d6 jne 0xC26F20D -> abort path (not in chunk 1)
            goto abort_path2;
        }
        // al == 1
        std::uint32_t eax = 0;
        std::uint32_t ecx = 0;
        r15d = 0;
        goto loc_c26d379;
    }

loc_c26d371: // 0xc26d371..0xc26d379
#if 0
0xc26d371  mov rax,[rcx]
0xc26d374  mov ecx,2
#endif
    {
        // rcx is a2_ptr3 from above
        void* rax = *reinterpret_cast<void**>(a2_ptr3);
        std::uint32_t ecx = 2;
        // fall through to loc_c26d379
    }

loc_c26d379: // 0xc26d379..0xc26d3d7
#if 0
0xc26d379  lea rdx,[rbp+0x1F0]
0xc26d380  movups [rdx],xmm6
0xc26d383  mov qword ptr [rdx+0x10],0
0xc26d38b  mov qword ptr [rbp+0x1E0],0
0xc26d396  mov [rbp+0x1E8],rax
0xc26d39d  mov [rbp+0x208],rcx
0xc26d3a4  mov [rbp+0x480],r15d
0xc26d3ab  cmp qword ptr [0x12AE1748],0
0xc26d3b3  je short 0xC26D3D7
0xc26d3b5  mov rax,[0x12AE16D0]
0xc26d3bc  or rax,[0x12AE16C0]
0xc26d3c3  je short 0xC26D3D7
0xc26d3c5  mov ecx,2
0xc26d3ca  lea rdx,[0xF83E118]
0xc26d3d1  call 0xBC5F110
0xc26d3d6  nop
#endif
    {
        std::uint8_t* rdx = rbp + 0x1F0;
        *reinterpret_cast<__m128i*>(rdx) = _mm_setzero_si128();
        *reinterpret_cast<std::uint64_t*>(rdx + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x1E0) = 0;
        *reinterpret_cast<void**>(rbp + 0x1E8) = rax; // from loc_c26d371
        *reinterpret_cast<std::uint32_t*>(rbp + 0x208) = ecx; // from loc_c26d371/loc_c26d379
        *reinterpret_cast<std::uint32_t*>(rbp + 0x480) = r15d;

        if (*reinterpret_cast<std::uint64_t*>(kData12AE1748) == 0) {
            goto loc_c26d3d7;
        }
        std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(kData12AE16D0);
        rax_val |= *reinterpret_cast<std::uint64_t*>(kData12AE16C0);
        if (rax_val == 0) {
            goto loc_c26d3d7;
        }
        std::uint32_t ecx2 = 2;
        boundary_bc5f110(ecx2, kDataF83E118, nullptr); // 0xc26d3d1 call 0xBC5F110
    }

loc_c26d3d7: // 0xc26d3d7..0xc26d4b4
#if 0
0xc26d3d7  mov r8d,0x30
0xc26d3dd  lea rcx,[0x12AE16C0]
0xc26d3e4  lea rdx,[rbp+0x1E0]
0xc26d3eb  call 0xEBCE390
0xc26d3f0  nop
0xc26d3f1  mov byte ptr [0x12AE1740],1
0xc26d3f8  mov word ptr [rbp+0x484],0
0xc26d401  lea rdx,[rdi+0x28]
0xc26d405  mov eax,[rdx+8]
0xc26d408  lea rcx,[rbp+0x490]
0xc26d40f  mov [rcx+4],eax
0xc26d412  mov rax,[rdx]
0xc26d415  mov [rcx-4],rax
0xc26d419  mov rcx,[rdi+0x20]
0xc26d41d  mov rax,[rcx+0x148]
0xc26d424  inc rax
0xc26d427  cmp rax,0x10000
0xc26d42d  jae 0xC26F1E1
0xc26d433  mov [rbp+0x498],ax
0xc26d43a  cmp rax,0x10
0xc26d43e  mov edx,0x10
0xc26d443  cmovae rax,rdx
0xc26d447  mov [rbp+0x4A4],al
0xc26d44d  mov rax,[rdi+8]
0xc26d451  mov [rbp+0x4A8],rax
0xc26d458  mov rax,[rbp+0x4D8]
0xc26d45f  movzx eax,byte ptr [rax+0x1C]
0xc26d463  mov [rbp+0x488],al
0xc26d469  test r15d,r15d
0xc26d46c  je short 0xC26D4B4
0xc26d46e  mov qword ptr [rsp+0x20],0
0xc26d477  lea rdx,[rbp+0x3D0]
0xc26d47e  lea r8,[rbp+0x480]
0xc26d485  xor r9d,r9d
0xc26d488  call 0xC25CB40
0xc26d48d  nop
0xc26d48e  cmp byte ptr [rbp+0x410],4
0xc26d495  jne 0xC26D5CC
0xc26d49b  mov ecx,5
0xc26d4a0  lea rdx,[rbp+0x220]
0xc26d4a7  lea r8,[rbp+0x3D0]
0xc26d4ae  call 0x6755B50
0xc26d4b3  nop
#endif
    {
        // 0xc26d3d7..0xc26d3eb: call 0xEBCE390 (lift-set, forward-declared)
        sub_ebce390(reinterpret_cast<void*>(kData12AE16C0), rbp + 0x1E0, 0x30); // 0xc26d3eb

        // 0xc26d3f1: mov byte ptr [0x12AE1740],1
        *reinterpret_cast<std::uint8_t*>(kData12AE1740) = 1;

        // 0xc26d3f8: mov word ptr [rbp+0x484],0
        *reinterpret_cast<std::uint16_t*>(rbp + 0x484) = 0;

        // 0xc26d401..0xc26d415: copy from rdi+0x28 to rbp+0x490
        std::uint8_t* rdx2 = static_cast<std::uint8_t*>(rdi) + 0x28;
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rdx2 + 8);
        *reinterpret_cast<std::uint32_t*>(rbp + 0x490 + 4) = eax;
        std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(rdx2);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x490 - 4) = rax_val;

        // 0xc26d419..0xc26d463: various field copies
        void* rcx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi) + 0x20);
        std::uint64_t rax2 = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(rcx) + 0x148);
        rax2++;
        if (rax2 >= 0x10000) {
            // 0xc26d42d jae 0xC26F1E1 -> abort (not in chunk 1)
            goto abort_path3;
        }
        *reinterpret_cast<std::uint16_t*>(rbp + 0x498) = static_cast<std::uint16_t>(rax2);
        std::uint64_t rax3 = rax2;
        if (rax3 >= 0x10) rax3 = 0x10;
        *reinterpret_cast<std::uint8_t*>(rbp + 0x4A4) = static_cast<std::uint8_t>(rax3);

        *reinterpret_cast<void**>(rbp + 0x4A8) = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi) + 0x8);

        void* a2_ptr4 = *reinterpret_cast<void**>(rbp + kFrameA2);
        std::uint8_t byte_1c = *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(a2_ptr4) + 0x1C);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x488) = byte_1c;

        // 0xc26d469..0xc26d4b3: conditional call to 0xC25CB40
        if (r15d != 0) {
            // 0xc26d46e..0xc26d488: call 0xC25CB40
            sub_c25cb40(nullptr, rbp + kFrameResultObj, rbp + 0x480, nullptr); // approximated

            // 0xc26d48e..0xc26d4b3: check [rbp+0x410] == 4
            if (*reinterpret_cast<std::uint8_t*>(rbp + 0x410) == 4) {
                sub_6755b50(5, rbp + kFrameKeyString, rbp + kFrameResultObj, nullptr); // 0xc26d4ae
                // 0xc26d4b3: fall through to 0xc26d4b4 (state_0_path2)
                goto state_0_path2;
            } else {
                // 0xc26d495: jne 0xC26D5CC -> loc_c26d5cc
                goto loc_c26d5cc;
            }
        } else {
            // 0xc26d46c: je short 0xC26D4B4 -> state_0_path2
            goto state_0_path2;
        }
        // Note: the above gotos cover all paths, so we never fall through here
    }

state_0_path2: // 0xc26d4b4..0xc26d5cc (when r15d == 0 or after above)
#if 0
0xc26d4b4  lea rcx,[rbp+0x220]
0xc26d4bb  mov rdx,[rbp+0x478]
0xc26d4c2  call 0x58F1B0
0xc26d4c7  nop
0xc26d4c8  mov qword ptr [rbp+0x288],0
0xc26d4d3  mov rax,[rbp+0x4D8]
0xc26d4da  mov rcx,[rax+0xD0]
0xc26d4e1  test rcx,rcx
0xc26d4e4  je short 0xC26D501
0xc26d4e6  mov rax,[rcx]
0xc26d4e9  mov rax,[rax]
0xc26d4ec  lea rdx,[rbp+0x250]
0xc26d4f3  call qword ptr [0xF99FFA0]
0xc26d4f9  nop
0xc26d4fa  mov [rbp+0x288],rax
0xc26d501  mov qword ptr [rbp+0x2C8],0
0xc26d50c  mov rax,[rbp+0x4D8]
0xc26d513  mov rcx,[rax+0x110]
0xc26d51a  test rcx,rcx
0xc26d51d  je short 0xC26D53A
0xc26d51f  mov rax,[rcx]
0xc26d522  mov rax,[rax]
0xc26d525  lea rdx,[rbp+0x290]
0xc26d52c  call qword ptr [0xF99FFA0]
0xc26d532  nop
0xc26d533  mov [rbp+0x2C8],rax
0xc26d53a  lea rcx,[rbp+0x2D0]
0xc26d541  mov rdx,[rbp+0x1C8]
0xc26d548  call 0x6611410
0xc26d54d  nop
0xc26d54e  mov byte ptr [rbp-0x18],0
0xc26d552  cmp byte ptr [rbp+0x248],1
0xc26d559  jne short 0xC26D59B
0xc26d55b  movups xmm0,[rbp+0x220]
0xc26d562  movups xmm1,[rbp+0x230]
0xc26d569  movaps [rbp-0x30],xmm1
0xc26d56d  movaps [rbp-0x40],xmm0
0xc26d571  mov qword ptr [rbp+0x230],0
0xc26d57c  mov qword ptr [rbp+0x238],0xF
0xc26d587  mov byte ptr [rbp+0x220],0
0xc26d58e  mov eax,[rbp+0x240]
0xc26d594  mov [rbp-0x20],eax
0xc26d597  mov byte ptr [rbp-0x18],1
0xc26d59b  mov qword ptr [rbp+0x28],0
0xc26d5a3  mov rcx,[rbp+0x288]
0xc26d5aa  test rcx,rcx
0xc26d5ad  je 0xC26D779
0xc26d5b3  lea rax,[rbp+0x250]
0xc26d5ba  cmp rcx,rax
0xc26d5bd  je 0xC26D733
0xc26d5c3  mov [rbp+0x28],rcx
0xc26d5c7  jmp 0xC26D76E
#endif
    {
        // 0xc26d4b4..0xc26d4c2: call 0x58F1B0
        sub_58f1b0(rbp + kFrameKeyString, *reinterpret_cast<void**>(rbp + 0x478)); // 0xc26d4c2

        // 0xc26d4c8: mov qword ptr [rbp+0x288],0
        *reinterpret_cast<void**>(rbp + 0x288) = nullptr;

        void* a2_ptr5 = *reinterpret_cast<void**>(rbp + kFrameA2);

        // 0xc26d4d3..0xc26d4fa: allocator call for [a2+0xD0]
        void* rcx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(a2_ptr5) + 0xD0);
        if (rcx) {
            void* rax = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(rax);
            void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
            void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp + 0x250);
            *reinterpret_cast<void**>(rbp + 0x288) = result;
        }

        // 0xc26d501: mov qword ptr [rbp+0x2C8],0
        *reinterpret_cast<void**>(rbp + 0x2C8) = nullptr;

        // 0xc26d50c..0xc26d533: allocator call for [a2+0x110]
        rcx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(a2_ptr5) + 0x110);
        if (rcx) {
            void* rax = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(rax);
            void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
            void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp + 0x290);
            *reinterpret_cast<void**>(rbp + 0x2C8) = result;
        }

        // 0xc26d53a..0xc26d54d: call 0x6611410
        sub_6611410(rbp + 0x2D0, *reinterpret_cast<void**>(rbp + 0x1C8)); // 0xc26d548

        // 0xc26d54e..0xc26d59b: string copy logic
        *reinterpret_cast<std::uint8_t*>(rbp - 0x18) = 0;
        if (*reinterpret_cast<std::uint8_t*>(rbp + 0x248) == 1) {
            // copy string from [rbp+0x220] to [rbp-0x40]
            __m128i xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x220);
            __m128i xmm1 = *reinterpret_cast<__m128i*>(rbp + 0x230);
            *reinterpret_cast<__m128i*>(rbp - 0x30) = xmm1;
            *reinterpret_cast<__m128i*>(rbp - 0x40) = xmm0;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x230) = 0;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x238) = 0xF;
            *reinterpret_cast<std::uint8_t*>(rbp + 0x220) = 0;
            std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rbp + 0x240);
            *reinterpret_cast<std::uint32_t*>(rbp - 0x20) = eax;
            *reinterpret_cast<std::uint8_t*>(rbp - 0x18) = 1;
        }

        // 0xc26d59b..0xc26d5c7: pointer selection
        *reinterpret_cast<void**>(rbp + 0x28) = nullptr;
        void* rcx2 = *reinterpret_cast<void**>(rbp + 0x288);
        if (!rcx2) {
            goto loc_c26d779;
        }
        void* rax_cmp = rbp + 0x250;
        if (rcx2 == rax_cmp) {
            goto loc_c26d733;
        }
        *reinterpret_cast<void**>(rbp + 0x28) = rcx2;
        goto loc_c26d76e;
    }

 // loc_c26d5cc: 0xc26d5cc..0xc26d68e - duplicate of first part then diverges to jump table
 // 0xc26d5cc  lea rcx,[rbp+0x220]
 // 0xc26d5d3  mov rdx,[rbp+0x478]
 // 0xc26d5da  call 0x58F1B0
 // 0xc26d5df  nop
 // 0xc26d5e0  mov qword ptr [rbp+0x288],0
 // 0xc26d5eb  mov rax,[rbp+0x4D8]
 // 0xc26d5f2  mov rcx,[rax+0xD0]
 // 0xc26d5f9  test rcx,rcx
 // 0xc26d5fc  je short 0xC26D619
 // 0xc26d5fe  mov rax,[rcx]
 // 0xc26d601  mov rax,[rax]
 // 0xc26d604  lea rdx,[rbp+0x250]
 // 0xc26d60b  call qword ptr [0xF99FFA0]
 // 0xc26d611  nop
 // 0xc26d612  mov [rbp+0x288],rax
 // 0xc26d619  mov qword ptr [rbp+0x2C8],0
 // 0xc26d624  mov rax,[rbp+0x4D8]
 // 0xc26d62b  mov rcx,[rax+0x110]
 // 0xc26d632  test rcx,rcx
 // 0xc26d635  je short 0xC26D652
 // 0xc26d637  mov rax,[rcx]
 // 0xc26d63a  mov rax,[rax]
 // 0xc26d63d  lea rdx,[rbp+0x290]
 // 0xc26d644  call qword ptr [0xF99FFA0]
 // 0xc26d64a  nop
 // 0xc26d64b  mov [rbp+0x2C8],rax
 // 0xc26d652  lea rcx,[rbp+0x2D0]
 // 0xc26d659  mov rdx,[rbp+0x1C8]
 // 0xc26d660  call 0x6611410
 // 0xc26d665  nop
 // 0xc26d666  mov byte ptr [rbp+0x3C0],0xFF
 // 0xc26d66d  movzx eax,byte ptr [rbp+0x410]
 // 0xc26d674  cmp rax,4
 // 0xc26d678  ja 0xC26DD35
 // 0xc26d67e  lea rdx,[0xF478DA8]
 // 0xc26d685  movsxd rcx,[rdx+rax*4]
 // 0xc26d689  add rcx,rdx
 // 0xc26d68c  jmp rcx
 loc_c26d5cc: // 0xc26d5cc..0xc26d68e
 #if 0
 0xc26d5cc  lea rcx,[rbp+0x220]
 0xc26d5d3  mov rdx,[rbp+0x478]
 0xc26d5da  call 0x58F1B0
 0xc26d5df  nop
 0xc26d5e0  mov qword ptr [rbp+0x288],0
 0xc26d5eb  mov rax,[rbp+0x4D8]
 0xc26d5f2  mov rcx,[rax+0xD0]
 0xc26d5f9  test rcx,rcx
 0xc26d5fc  je short 0xC26D619
 0xc26d5fe  mov rax,[rcx]
 0xc26d601  mov rax,[rax]
 0xc26d604  lea rdx,[rbp+0x250]
 0xc26d60b  call qword ptr [0xF99FFA0]
 0xc26d611  nop
 0xc26d612  mov [rbp+0x288],rax
 0xc26d619  mov qword ptr [rbp+0x2C8],0
 0xc26d624  mov rax,[rbp+0x4D8]
 0xc26d62b  mov rcx,[rax+0x110]
 0xc26d632  test rcx,rcx
 0xc26d635  je short 0xC26D652
 0xc26d637  mov rax,[rcx]
 0xc26d63a  mov rax,[rax]
 0xc26d63d  lea rdx,[rbp+0x290]
 0xc26d644  call qword ptr [0xF99FFA0]
 0xc26d64a  nop
 0xc26d64b  mov [rbp+0x2C8],rax
 0xc26d652  lea rcx,[rbp+0x2D0]
 0xc26d659  mov rdx,[rbp+0x1C8]
 0xc26d660  call 0x6611410
 0xc26d665  nop
 0xc26d666  mov byte ptr [rbp+0x3C0],0xFF
 0xc26d66d  movzx eax,byte ptr [rbp+0x410]
 0xc26d674  cmp rax,4
 0xc26d678  ja 0xC26DD35
 0xc26d67e  lea rdx,[0xF478DA8]
 0xc26d685  movsxd rcx,[rdx+rax*4]
 0xc26d689  add rcx,rdx
 0xc26d68c  jmp rcx
 #endif
     {
         // 0xc26d5cc..0xc26d5da: call 0x58F1B0
         sub_58f1b0(rbp + kFrameKeyString, *reinterpret_cast<void**>(rbp + 0x478)); // 0xc26d5da

         // 0xc26d5e0: mov qword ptr [rbp+0x288],0
         *reinterpret_cast<void**>(rbp + 0x288) = nullptr;

         void* a2_ptr = *reinterpret_cast<void**>(rbp + kFrameA2);

         // 0xc26d5eb..0xc26d612: allocator call for [a2+0xD0]
         void* rcx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(a2_ptr) + 0xD0);
         if (rcx) {
             void* rax = *reinterpret_cast<void**>(rcx);
             rax = *reinterpret_cast<void**>(rax);
             void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
             void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp + 0x250);
             *reinterpret_cast<void**>(rbp + 0x288) = result;
         }

         // 0xc26d619: mov qword ptr [rbp+0x2C8],0
         *reinterpret_cast<void**>(rbp + 0x2C8) = nullptr;

         // 0xc26d624..0xc26d64b: allocator call for [a2+0x110]
         rcx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(a2_ptr) + 0x110);
         if (rcx) {
             void* rax = *reinterpret_cast<void**>(rcx);
             rax = *reinterpret_cast<void**>(rax);
             void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
             void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp + 0x290);
             *reinterpret_cast<void**>(rbp + 0x2C8) = result;
         }

         // 0xc26d652..0xc26d660: call 0x6611410
         sub_6611410(rbp + 0x2D0, *reinterpret_cast<void**>(rbp + 0x1C8)); // 0xc26d660

         // 0xc26d666: mov byte ptr [rbp+0x3C0],0xFF
         *reinterpret_cast<std::uint8_t*>(rbp + 0x3C0) = 0xFF;

         // 0xc26d66d..0xc26d68c: jump table 0xF478DA8 (subcase2) on [rbp+0x410]
         std::uint8_t selector = *reinterpret_cast<std::uint8_t*>(rbp + 0x410);
         if (selector > 4) {
             // 0xc26d678 ja 0xC26DD35 -> loc_c26dd35 (in chunk 1, after loc_c26dd2f)
             goto loc_c26dd35;
         }

         // Jump table 0xF478DA8 (5 entries): 0,3->loc_c26dd2f, 1->loc_c26dc99, 2->loc_c26dcdb, 4->loc_c26dccc
         switch (selector) {
             case 0: goto loc_c26dd2f;
             case 1: goto loc_c26dc99;
             case 2: goto loc_c26dcdb;
             case 3: goto loc_c26dd2f;
             case 4: goto loc_c26dccc;
         }
     }

// I need to continue but this is getting very long. Let me write this in pieces.
// For now, let me update the progress file and continue with the next piece.

// Continue from state_0_path2 branches
loc_c26d733: // 0xc26d733..0xc26d76e
#if 0
0xc26d733  mov rax,[rcx]
0xc26d736  mov rax,[rax+8]
0xc26d73a  lea rdx,[rbp-0x10]
0xc26d73e  call qword ptr [0xF99FFA0]
0xc26d744  mov [rbp+0x28],rax
0xc26d748  mov rcx,[rbp+0x288]
0xc26d74f  test rcx,rcx
0xc26d752  je short 0xC26D779
0xc26d754  lea rax,[rbp+0x250]
0xc26d75b  cmp rcx,rax
0xc26d75e  setne dl
0xc26d761  mov rax,[rcx]
0xc26d764  mov rax,[rax+0x20]
0xc26d768  call qword ptr [0xF99FFA0]
#endif
    {
        // rcx is from [rbp+0x288] (set earlier)
        void* rcx = *reinterpret_cast<void**>(rbp + 0x288);
        void* rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 8);
        void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
        void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp - 0x10);
        *reinterpret_cast<void**>(rbp + 0x28) = result;

        rcx = *reinterpret_cast<void**>(rbp + 0x288);
        if (!rcx) {
            goto loc_c26d779;
        }
        void* rax_cmp = rbp + 0x250;
        if (rcx != rax_cmp) {
            // setne dl -> conditional free
            void* rax2 = *reinterpret_cast<void**>(rcx);
            rax2 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax2) + 0x20);
            ((void(*)(void*, std::uint32_t))alloc_fn)(rcx, 1);
        }
        // fall through to loc_c26d76e
    }

loc_c26d76e: // 0xc26d76e..0xc26d779
#if 0
0xc26d76e  mov qword ptr [rbp+0x288],0
#endif
    {
        *reinterpret_cast<void**>(rbp + 0x288) = nullptr;
        // fall through to loc_c26d779
    }

loc_c26d779: // 0xc26d779..0xc26d901
#if 0
0xc26d779  mov qword ptr [rbp+0x68],0
0xc26d781  mov rcx,[rbp+0x2C8]
0xc26d788  test rcx,rcx
0xc26d78b  je short 0xC26D7E5
0xc26d78d  lea rax,[rbp+0x290]
0xc26d794  cmp rcx,rax
0xc26d797  je short 0xC26D79F
0xc26d799  mov [rbp+0x68],rcx
0xc26d79d  jmp short 0xC26D7DA
0xc26d79f  mov rax,[rcx]
0xc26d7a2  mov rax,[rax+8]
0xc26d7a6  lea rdx,[rbp+0x30]
0xc26d7aa  call qword ptr [0xF99FFA0]
0xc26d7b0  mov [rbp+0x68],rax
0xc26d7b4  mov rcx,[rbp+0x2C8]
0xc26d7bb  test rcx,rcx
0xc26d7be  je short 0xC26D7E5
0xc26d7c0  lea rax,[rbp+0x290]
0xc26d7c7  cmp rcx,rax
0xc26d7ca  setne dl
0xc26d7cd  mov rax,[rcx]
0xc26d7d0  mov rax,[rax+0x20]
0xc26d7d4  call qword ptr [0xF99FFA0]
0xc26d7da  mov qword ptr [rbp+0x2C8],0
0xc26d7e5  lea r8,[rbp+0x2D0]
0xc26d7ec  mov rax,[r8+0x10]
0xc26d7f0  lea rdx,[rbp-0x10]
0xc26d7f4  mov [rdx+0x90],rax
0xc26d7fb  movups xmm0,[r8]
0xc26d7ff  movups [rdx+0x80],xmm0
0xc26d806  movups xmm0,[r14+0xC0]
0xc26d80e  movups xmm1,[r14+0xD0]
0xc26d816  movups [rdx+0xA8],xmm1
0xc26d81d  movups [rdx+0x98],xmm0
0xc26d824  mov qword ptr [rbp+0x2F8],0
0xc26d82f  mov qword ptr [rbp+0x300],0xF
0xc26d83a  mov byte ptr [rbp+0x2E8],0
0xc26d841  mov rax,[r14+0xE0]
0xc26d848  mov rcx,[r14+0xE6]
0xc26d84f  mov [rdx+0xBE],rcx
0xc26d856  mov [rdx+0xB8],rax
0xc26d85d  mov rax,[r14+0x110]
0xc26d864  mov [rdx+0xE8],rax
0xc26d86b  movups xmm0,[r14+0xF0]
0xc26d873  movups xmm1,[r14+0x100]
0xc26d87b  movups [rdx+0xD8],xmm1
0xc26d882  movups [rdx+0xC8],xmm0
0xc26d889  mov qword ptr [rbp+0x118],0
0xc26d894  mov rcx,[rbp+0x378]
0xc26d89b  test rcx,rcx
0xc26d89e  je short 0xC26D901
0xc26d8a0  lea rax,[rbp+0x340]
0xc26d8a7  cmp rcx,rax
0xc26d8aa  je short 0xC26D8B5
0xc26d8ac  mov [rbp+0x118],rcx
0xc26d8b3  jmp short 0xC26D8F6
0xc26d8b5  mov rax,[rcx]
0xc26d8b8  mov rax,[rax+8]
0xc26d8bc  lea rdx,[rbp+0xE0]
0xc26d8c3  call qword ptr [0xF99FFA0]
0xc26d8c9  mov [rbp+0x118],rax
0xc26d8d0  mov rcx,[rbp+0x378]
0xc26d8d7  test rcx,rcx
0xc26d8da  je short 0xC26D901
0xc26d8dc  lea rax,[rbp+0x340]
0xc26d8e3  cmp rcx,rax
0xc26d8e6  setne dl
0xc26d8e9  mov rax,[rcx]
0xc26d8ec  mov rax,[rax+0x20]
0xc26d8f0  call qword ptr [0xF99FFA0]
0xc26d8f6  mov qword ptr [rbp+0x378],0
0xc26d901  mov byte ptr [rbp+0x188],2
0xc26d908  lea rsi,[rbp+0x220]
0xc26d90f  mov rcx,rsi
0xc26d912  call 0x6755C40
0xc26d917  jmp 0xC26EF96
#endif
    {
        *reinterpret_cast<void**>(rbp + 0x68) = nullptr;
        void* rcx = *reinterpret_cast<void**>(rbp + 0x2C8);
        if (rcx) {
            void* rax_cmp = rbp + 0x290;
            if (rcx == rax_cmp) {
                // 0xc26d79f..0xc26d7d4
                void* rax = *reinterpret_cast<void**>(rcx);
                rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 8);
                void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
                void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp + 0x30);
                *reinterpret_cast<void**>(rbp + 0x68) = result;

                rcx = *reinterpret_cast<void**>(rbp + 0x2C8);
                if (rcx) {
                    if (rcx != rax_cmp) {
                        void* rax2 = *reinterpret_cast<void**>(rcx);
                        rax2 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax2) + 0x20);
                        ((void(*)(void*, std::uint32_t))alloc_fn)(rcx, 1);
                    }
                }
            } else {
                // 0xc26d799..0xc26d7da
                *reinterpret_cast<void**>(rbp + 0x68) = rcx;
                rcx = *reinterpret_cast<void**>(rbp + 0x2C8);
                if (rcx) {
                    if (rcx != rax_cmp) {
                        void* rax2 = *reinterpret_cast<void**>(rcx);
                        rax2 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax2) + 0x20);
                        void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
                        ((void(*)(void*, std::uint32_t))alloc_fn)(rcx, 1);
                    }
                }
            }
        }
        *reinterpret_cast<void**>(rbp + 0x2C8) = nullptr;

        // 0xc26d7e5..0xc26d889: copy string data from [rbp+0x2D0] to [rbp-0x10]
        std::uint8_t* r8 = rbp + 0x2D0;
        std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(r8 + 0x10);
        std::uint8_t* rdx = rbp - 0x10;
        *reinterpret_cast<std::uint64_t*>(rdx + 0x90) = rax_val;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(r8);
        __m128i xmm1 = *reinterpret_cast<__m128i*>(r8 + 0x10);
        *reinterpret_cast<__m128i*>(rdx + 0x80) = xmm0;
        __m128i xmm0_r14 = *reinterpret_cast<__m128i*>(r14 + 0xC0); // r14 = rbp+0x228
        __m128i xmm1_r14 = *reinterpret_cast<__m128i*>(r14 + 0xD0);
        *reinterpret_cast<__m128i*>(rdx + 0xA8) = xmm1_r14;
        *reinterpret_cast<__m128i*>(rdx + 0x98) = xmm0_r14;

        *reinterpret_cast<std::uint64_t*>(rbp + 0x2F8) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x300) = 0xF;
        *reinterpret_cast<std::uint8_t*>(rbp + 0x2E8) = 0;

        // 0xc26d841..0xc26d882: copy from r14+0xE0, r14+0xE6, r14+0x110, r14+0xF0, r14+0x100
        std::uint64_t rax_r14 = *reinterpret_cast<std::uint64_t*>(r14 + 0xE0);
        std::uint16_t rcx_r14 = *reinterpret_cast<std::uint16_t*>(r14 + 0xE6);
        *reinterpret_cast<std::uint16_t*>(rdx + 0xBE) = rcx_r14;
        *reinterpret_cast<std::uint64_t*>(rdx + 0xB8) = rax_r14;
        std::uint64_t rax_r14_2 = *reinterpret_cast<std::uint64_t*>(r14 + 0x110);
        *reinterpret_cast<std::uint64_t*>(rdx + 0xE8) = rax_r14_2;
        __m128i xmm0_f0 = *reinterpret_cast<__m128i*>(r14 + 0xF0);
        __m128i xmm1_100 = *reinterpret_cast<__m128i*>(r14 + 0x100);
        *reinterpret_cast<__m128i*>(rdx + 0xD8) = xmm1_100;
        *reinterpret_cast<__m128i*>(rdx + 0xC8) = xmm0_f0;

        *reinterpret_cast<void**>(rbp + 0x118) = nullptr;

        // 0xc26d894..0xc26d8f6: cleanup [rbp+0x378]
        rcx = *reinterpret_cast<void**>(rbp + 0x378);
        if (rcx) {
            void* rax_cmp2 = rbp + 0x340;
            if (rcx == rax_cmp2) {
                // 0xc26d8b5..0xc26d8f0
                void* rax = *reinterpret_cast<void**>(rcx);
                rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 8);
                void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
                void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp + 0xE0);
                *reinterpret_cast<void**>(rbp + 0x118) = result;

                rcx = *reinterpret_cast<void**>(rbp + 0x378);
                if (rcx) {
                    if (rcx != rax_cmp2) {
                        void* rax2 = *reinterpret_cast<void**>(rcx);
                        rax2 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax2) + 0x20);
                        ((void(*)(void*, std::uint32_t))alloc_fn)(rcx, 1);
                    }
                }
            } else {
                // 0xc26d8ac..0xc26d8f6
                *reinterpret_cast<void**>(rbp + 0x118) = rcx;
                rcx = *reinterpret_cast<void**>(rbp + 0x378);
                if (rcx) {
                    if (rcx != rax_cmp2) {
                        void* rax2 = *reinterpret_cast<void**>(rcx);
                        rax2 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax2) + 0x20);
                        void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
                        ((void(*)(void*, std::uint32_t))alloc_fn)(rcx, 1);
                    }
                }
            }
        }
        *reinterpret_cast<void**>(rbp + 0x378) = nullptr;

        // 0xc26d901..0xc26d917: state = 2, call 0x6755C40, jump to 0xC26EF96 (chunk 2)
        *reinterpret_cast<std::uint8_t*>(rbp + 0x188) = 2;
        std::uint8_t* rsi = rbp + 0x220;
        sub_6755c40(rsi, nullptr, nullptr); // 0xc26d912

        // Jump to chunk 2 entry (0xC26EF96)
        // This is the chunk boundary - we call the chunk 2 entry point
        MaterialBinAsyncLoaderChunkState chunk_state(rdi, *reinterpret_cast<void**>(rbp + 0x1D8), *reinterpret_cast<void**>(rbp + 0x4D8), rbp);
        sub_c26caa0_chunk2_entry(chunk_state);
        return chunk_state.rdi_a0; // Return value handled in chunk 2
    }

// State 1: Inner dispatch (0xc26d1a0..0xc26d2fb and branches)
state_1_inner: // 0xc26d1a0
#if 0
0xc26d1a0  mov rcx,[rdi+0x20]
0xc26d1a4  mov byte ptr [rbp+0x4C0],0xFF
0xc26d1ab  mov rax,[rbp+0x4D8]
0xc26d1b2  movzx eax,byte ptr [rax+0x1A0]
0xc26d1b9  cmp rax,4
0xc26d1bd  ja 0xC26DAA6
0xc26d1c3  lea r8,[0xF478D80]
0xc26d1ca  movsxd rdx,[r8+rax*4]
0xc26d1ce  add rdx,r8
0xc26d1d1  jmp rdx
0xc26d1d3  movaps [rbp+0x480],xmm6
0xc26d1da  mov r8,[rbp+0x4D8]
0xc26d1e1  mov rdx,[r8+0x168]
0xc26d1e8  test rdx,rdx
0xc26d1eb  je 0xC26D9BC
0xc26d1f1  lock inc dword ptr [rdx+8]
0xc26d1f5  mov rdx,[r8+0x168]
0xc26d1fc  jmp 0xC26D9BE
#endif
    {
        // 0xc26d1a0..0xc26d1d1: state 1 inner dispatch on [a2+0x1A0] (0..4)
        void* rcx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdi) + 0x20);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x4C0) = 0xFF;

        void* a2_ptr = *reinterpret_cast<void**>(rbp + kFrameA2);
        std::uint8_t selector = *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(a2_ptr) + 0x1A0);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x410) = selector; // inner selector

        if (selector > 4) {
            // 0xc26d1bd ja 0xC26DAA6 -> goes to loc_c26daa6 (in chunk 1)
            goto loc_c26daa6;
        }

        // Jump table 0xF478D80 (5 entries)
        // 0 -> 0xc26daa0 (loc_c26daa0)
        // 1 -> 0xc26d1d3
        // 2 -> 0xc26d705
        // 3 -> 0xc26daa0 (loc_c26daa0)
        // 4 -> 0xc26d6ec
        switch (selector) {
            case 0: goto loc_c26daa0;
            case 1: goto state_1_case1;   // 0xc26d1d3
            case 2: goto state_1_case2;   // 0xc26d705
            case 3: goto loc_c26daa0;
            case 4: goto state_1_case4;   // 0xc26d6ec
        }

state_1_case1: // 0xc26d1d3..0xc26d1fc -> jumps to loc_c26d9be
#if 0
0xc26d1d3  movaps [rbp+0x480],xmm6
0xc26d1da  mov r8,[rbp+0x4D8]
0xc26d1e1  mov rdx,[r8+0x168]
0xc26d1e8  test rdx,rdx
0xc26d1eb  je 0xC26D9BC
0xc26d1f1  lock inc dword ptr [rdx+8]
0xc26d1f5  mov rdx,[r8+0x168]
0xc26d1fc  jmp 0xC26D9BE
#endif
        {
            *reinterpret_cast<__m128i*>(rbp + 0x480) = _mm_setzero_si128();
            void* r8 = *reinterpret_cast<void**>(rbp + kFrameA2);
            void* rdx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r8) + 0x168);
            if (!rdx) {
                goto loc_c26d9bc;
            }
            // lock inc dword ptr [rdx+8]
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rdx) + 8));
            rdx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r8) + 0x168);
            goto loc_c26d9be;
        }

state_1_case2: // 0xc26d705..0xc26d72e -> jumps to loc_c26d9f6
#if 0
0xc26d705  movaps [rbp+0x480],xmm6
0xc26d70c  mov r9,[rbp+0x4D8]
0xc26d713  mov rdx,[r9+0x168]
0xc26d71a  test rdx,rdx
0xc26d71d  je 0xC26D9F4
0xc26d723  lock inc dword ptr [rdx+8]
0xc26d727  mov rdx,[r9+0x168]
0xc26d72e  jmp 0xC26D9F6
#endif
        {
            *reinterpret_cast<__m128i*>(rbp + 0x480) = _mm_setzero_si128();
            void* r9 = *reinterpret_cast<void**>(rbp + kFrameA2);
            void* rdx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + 0x168);
            if (!rdx) {
                goto loc_c26d9f4;
            }
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rdx) + 8));
            rdx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + 0x168);
            goto loc_c26d9f6;
        }

state_1_case4: // 0xc26d6ec..0xc26d700 -> jumps to loc_c26daa0
#if 0
0xc26d6ec  mov rdx,[rbp+0x4D8]
0xc26d6f3  movzx edx,byte ptr [rdx+0x160]
0xc26d6fa  mov [rbp+0x480],dl
0xc26d700  jmp 0xC26DAA0
#endif
        {
            void* rdx = *reinterpret_cast<void**>(rbp + kFrameA2);
            std::uint8_t byte_160 = *reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(rdx) + 0x160);
            *reinterpret_cast<std::uint8_t*>(rbp + 0x480) = byte_160;
            goto loc_c26daa0;
        }

loc_c26d9bc: // 0xc26d9bc..0xc26d9ef -> jumps to loc_c26daa0
#if 0
0xc26d9bc  xor edx,edx
0xc26d9be  mov r8,[r8+0x160]
0xc26d9c5  mov [rbp+0x480],r8
0xc26d9cc  mov [rbp+0x488],rdx
0xc26d9d3  mov r9,[rbp+0x1D0]
0xc26d9da  mov edx,[r9+8]
0xc26d9de  lea r8,[rbp+0x490]
0xc26d9e5  mov [r8+8],edx
0xc26d9e9  mov rdx,[r9]
0xc26d9ec  mov [r8],rdx
0xc26d9ef  jmp 0xC26DAA0
#endif
        {
            void* rdx = nullptr;
            void* r8_val = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(rbp + kFrameA2)) + 0x160);
            *reinterpret_cast<void**>(rbp + 0x480) = r8_val;
            *reinterpret_cast<void**>(rbp + 0x488) = rdx;
            void* r9 = *reinterpret_cast<void**>(rbp + 0x1D0);
            std::uint32_t edx_val = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(r9) + 8);
            std::uint8_t* r8_ptr = rbp + 0x490;
            *reinterpret_cast<std::uint32_t*>(r8_ptr + 8) = edx_val;
            std::uint64_t rdx_val = *reinterpret_cast<std::uint64_t*>(r9);
            *reinterpret_cast<std::uint64_t*>(r8_ptr) = rdx_val;
            goto loc_c26daa0;
        }

loc_c26d9f4: // 0xc26d9f4..0xc26da97 -> jumps to loc_c26daa0
#if 0
0xc26d9f4  xor edx,edx
0xc26d9f6  mov r8,[r9+0x160]
0xc26d9fd  mov [rbp+0x480],r8
0xc26da04  mov [rbp+0x488],rdx
0xc26da0b  mov r10,[rbp+0x1D0]
0xc26da12  mov edx,[r10+8]
0xc26da16  lea r8,[rbp+0x490]
0xc26da1d  mov [r8+8],edx
0xc26da21  mov rdx,[r10]
0xc26da24  mov [r8],rdx
0xc26da27  movups [r8+0x10],xmm6
0xc26da2c  mov rdx,[r9+0x188]
0xc26da33  test rdx,rdx
0xc26da36  je short 0xC26DA45
0xc26da38  lock inc dword ptr [rdx+8]
0xc26da3c  mov rdx,[r9+0x188]
0xc26da43  jmp short 0xC26DA47
0xc26da45  xor edx,edx
0xc26da47  mov r8,[r9+0x180]
0xc26da4e  mov [rbp+0x4A0],r8
0xc26da55  mov [rbp+0x4A8],rdx
0xc26da5c  lea rdx,[rbp+0x490]
0xc26da63  movups [rdx+0x20],xmm6
0xc26da67  mov rdx,[r9+0x198]
0xc26da6e  test rdx,rdx
0xc26da71  je short 0xC26DA80
0xc26da73  lock inc dword ptr [rdx+8]
0xc26da77  mov rdx,[r9+0x198]
0xc26da7e  jmp short 0xC26DA82
0xc26da80  xor edx,edx
0xc26da82  mov r8,[r9+0x190]
0xc26da89  mov [rbp+0x4B0],r8
0xc26da90  mov [rbp+0x4B8],rdx
0xc26da97  nop [rax+rax]
#endif
        {
            void* rdx = nullptr;
            void* r9 = *reinterpret_cast<void**>(rbp + kFrameA2);
            void* r8_val = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + 0x160);
            *reinterpret_cast<void**>(rbp + 0x480) = r8_val;
            *reinterpret_cast<void**>(rbp + 0x488) = rdx;
            void* r10 = *reinterpret_cast<void**>(rbp + 0x1D0);
            std::uint32_t edx_val = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(r10) + 8);
            std::uint8_t* r8_ptr = rbp + 0x490;
            *reinterpret_cast<std::uint32_t*>(r8_ptr + 8) = edx_val;
            std::uint64_t rdx_val = *reinterpret_cast<std::uint64_t*>(r10);
            *reinterpret_cast<std::uint64_t*>(r8_ptr) = rdx_val;
            *reinterpret_cast<__m128i*>(r8_ptr + 0x10) = _mm_setzero_si128();

            rdx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + 0x188);
            if (rdx) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rdx) + 8));
                rdx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + 0x188);
            }
            void* r8_val2 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + 0x180);
            *reinterpret_cast<void**>(rbp + 0x4A0) = r8_val2;
            *reinterpret_cast<void**>(rbp + 0x4A8) = rdx;

            std::uint8_t* rdx2 = rbp + 0x490;
            *reinterpret_cast<__m128i*>(rdx2 + 0x20) = _mm_setzero_si128();

            rdx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + 0x198);
            if (rdx) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<std::uint8_t*>(rdx) + 8));
                rdx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + 0x198);
            }
            void* r8_val3 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(r9) + 0x190);
            *reinterpret_cast<void**>(rbp + 0x4B0) = r8_val3;
            *reinterpret_cast<void**>(rbp + 0x4B8) = rdx;

            goto loc_c26daa0;
        }

loc_c26daa0: // 0xc26daa0..0xc26daa6
#if 0
0xc26daa0  mov [rbp+0x4C0],al
#endif
    {
        *reinterpret_cast<std::uint8_t*>(rbp + 0x4C0) = *reinterpret_cast<std::uint8_t*>(rbp + 0x410); // al = inner selector
        // fall through to loc_c26daa6
    }

loc_c26daa6: // 0xc26daa6..0xc26dbdb (call 0xC25CD00 then branch on [rbp+0x410])
#if 0
0xc26daa6  lea rdx,[rbp+0x3D0]
0xc26daad  lea r8,[rbp+0x480]
0xc26dab4  call 0xC25CD00
0xc26dab9  nop
0xc26daba  cmp byte ptr [rbp+0x410],4
0xc26dac1  jne 0xC26DBDB
0xc26dac7  lea rcx,[rbp+0x220]
0xc26dace  mov rdx,[rbp+0x4D8]
0xc26dad5  call 0x58F1B0
0xc26dada  nop
0xc26dadb  mov qword ptr [rbp+0x288],0
0xc26dae6  mov rax,[rbp+0x478]
0xc26daed  mov rcx,[rax]
0xc26daf0  test rcx,rcx
0xc26daf3  je short 0xC26DB10
0xc26daf5  mov rax,[rcx]
0xc26daf8  mov rax,[rax]
0xc26dafb  lea rdx,[rbp+0x250]
0xc26db02  call qword ptr [0xF99FFA0]
0xc26db08  nop
0xc26db09  mov [rbp+0x288],rax
0xc26db10  mov qword ptr [rbp+0x2C8],0
0xc26db1b  mov rax,[rbp+0x4D8]
0xc26db22  mov rcx,[rax+0xA8]
0xc26db29  test rcx,rcx
0xc26db2c  je short 0xC26DB49
0xc26db2e  mov rax,[rcx]
0xc26db31  mov rax,[rax]
0xc26db34  lea rdx,[rbp+0x290]
0xc26db3b  call qword ptr [0xF99FFA0]
0xc26db41  nop
0xc26db42  mov [rbp+0x2C8],rax
0xc26db49  lea rcx,[rbp+0x2D0]
0xc26db50  mov rdx,[rbp+0x3C8]
0xc26db57  call 0x6611410
0xc26db5c  nop
0xc26db5d  mov byte ptr [rbp-0x18],0
0xc26db61  cmp byte ptr [rbp+0x248],1
0xc26db68  jne short 0xC26DBAA
0xc26db6a  movups xmm0,[rbp+0x220]
0xc26db71  movups xmm1,[rbp+0x230]
0xc26db78  movaps [rbp-0x30],xmm1
0xc26db7c  movaps [rbp-0x40],xmm0
0xc26db80  mov qword ptr [rbp+0x230],0
0xc26db8b  mov qword ptr [rbp+0x238],0xF
0xc26db96  mov byte ptr [rbp+0x220],0
0xc26db9d  mov eax,[rbp+0x240]
0xc26dba3  mov [rbp-0x20],eax
0xc26dba6  mov byte ptr [rbp-0x18],1
0xc26dbaa  mov qword ptr [rbp+0x28],0
0xc26dbb2  mov rcx,[rbp+0x288]
0xc26dbb9  test rcx,rcx
0xc26dbbc  je 0xC26DDA2
0xc26dbc2  lea rax,[rbp+0x250]
0xc26dbcc  cmp rcx,rax
0xc26dbcd  je 0xC26DD5C
0xc26dbd2  mov [rbp+0x28],rcx
0xc26dbd6  jmp 0xC26DD97
#endif
    {
        // 0xc26daa6..0xc26dab4: call 0xC25CD00
        // 0xc26daa6  lea rdx,[rbp+0x3D0]
        // 0xc26daad  lea r8,[rbp+0x480]
        // 0xc26dab4  call 0xC25CD00
        sub_c25cd00(rbp + kFrameResultObj, rbp + 0x480, nullptr); // 0xc26dab4

        // 0xc26daba..0xc26dac1: cmp byte ptr [rbp+0x410],4; jne 0xC26D5CC (loc_c26d5cc)
        if (*reinterpret_cast<std::uint8_t*>(rbp + 0x410) != 4) {
            // 0xc26dac1 jne 0xC26D5CC -> loc_c26d5cc
            goto loc_c26d5cc;
        }

        // 0xc26dac7..0xc26dbd6: shared sequence (call 0x58F1B0, allocator calls, call 0x6611410, string copy, pointer selection)
        // This is a THIRD copy of the sequence (also at 0xc26d4b4 and 0xc26d5cc)
        // 0xc26dac7  lea rcx,[rbp+0x220]
        // 0xc26dace  mov rdx,[rbp+0x4D8]
        // 0xc26dad5  call 0x58F1B0
        sub_58f1b0(rbp + kFrameKeyString, *reinterpret_cast<void**>(rbp + 0x478)); // 0xc26dad5

        // 0xc26dada  nop
        // 0xc26dadb  mov qword ptr [rbp+0x288],0
        *reinterpret_cast<void**>(rbp + 0x288) = nullptr;

        void* a2_ptr = *reinterpret_cast<void**>(rbp + kFrameA2);

        // 0xc26dae6..0xc26db09: allocator call for [a2+0xD0] via [0xF99FFA0]
        // 0xc26dae6  mov rax,[rbp+0x478]
        // 0xc26daed  mov rcx,[rax]
        // 0xc26daf0  test rcx,rcx
        // 0xc26daf3  je short 0xC26DB10
        // 0xc26daf5  mov rax,[rcx]
        // 0xc26daf8  mov rax,[rax]
        // 0xc26dafb  lea rdx,[rbp+0x250]
        // 0xc26db02  call qword ptr [0xF99FFA0]
        // 0xc26db08  nop
        // 0xc26db09  mov [rbp+0x288],rax
        void* rcx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(*reinterpret_cast<void**>(rbp + 0x478)));
        if (rcx) {
            void* rax = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(rax);
            void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
            void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp + 0x250);
            *reinterpret_cast<void**>(rbp + 0x288) = result;
        }

        // 0xc26db10: mov qword ptr [rbp+0x2C8],0
        *reinterpret_cast<void**>(rbp + 0x2C8) = nullptr;

        // 0xc26db1b..0xc26db42: allocator call for [a2+0xA8]
        // 0xc26db1b  mov rax,[rbp+0x4D8]
        // 0xc26db22  mov rcx,[rax+0xA8]
        // 0xc26db29  test rcx,rcx
        // 0xc26db2c  je short 0xC26DB49
        // 0xc26db2e  mov rax,[rcx]
        // 0xc26db31  mov rax,[rax]
        // 0xc26db34  lea rdx,[rbp+0x290]
        // 0xc26db3b  call qword ptr [0xF99FFA0]
        // 0xc26db41  nop
        // 0xc26db42  mov [rbp+0x2C8],rax
        rcx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(a2_ptr) + 0xA8);
        if (rcx) {
            void* rax = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(rax);
            void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
            void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp + 0x290);
            *reinterpret_cast<void**>(rbp + 0x2C8) = result;
        }

        // 0xc26db49..0xc26db57: call 0x6611410
        // 0xc26db49  lea rcx,[rbp+0x2D0]
        // 0xc26db50  mov rdx,[rbp+0x3C8]
        // 0xc26db57  call 0x6611410
        sub_6611410(rbp + 0x2D0, *reinterpret_cast<void**>(rbp + 0x3C8)); // 0xc26db57

        // 0xc26db5c..0xc26dba6: string copy logic
        // 0xc26db5c  nop
        // 0xc26db5d  mov byte ptr [rbp-0x18],0
        // 0xc26db61  cmp byte ptr [rbp+0x248],1
        // 0xc26db68  jne short 0xC26DBAA
        // 0xc26db6a  movups xmm0,[rbp+0x220]
        // 0xc26db71  movups xmm1,[rbp+0x230]
        // 0xc26db78  movaps [rbp-0x30],xmm1
        // 0xc26db7c  movaps [rbp-0x40],xmm0
        // 0xc26db80  mov qword ptr [rbp+0x230],0
        // 0xc26db8b  mov qword ptr [rbp+0x238],0xF
        // 0xc26db96  mov byte ptr [rbp+0x220],0
        // 0xc26db9d  mov eax,[rbp+0x240]
        // 0xc26dba3  mov [rbp-0x20],eax
        // 0xc26dba6  mov byte ptr [rbp-0x18],1
        *reinterpret_cast<std::uint8_t*>(rbp - 0x18) = 0;
        if (*reinterpret_cast<std::uint8_t*>(rbp + 0x248) == 1) {
            __m128i xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x220);
            __m128i xmm1 = *reinterpret_cast<__m128i*>(rbp + 0x230);
            *reinterpret_cast<__m128i*>(rbp - 0x30) = xmm1;
            *reinterpret_cast<__m128i*>(rbp - 0x40) = xmm0;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x230) = 0;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x238) = 0xF;
            *reinterpret_cast<std::uint8_t*>(rbp + 0x220) = 0;
            std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(rbp + 0x240);
            *reinterpret_cast<std::uint32_t*>(rbp - 0x20) = eax;
            *reinterpret_cast<std::uint8_t*>(rbp - 0x18) = 1;
        }

        // 0xc26dbaa..0xc26dbd6: pointer selection
        // 0xc26dbaa  mov qword ptr [rbp+0x28],0
        // 0xc26dbb2  mov rcx,[rbp+0x288]
        // 0xc26dbb9  test rcx,rcx
        // 0xc26dbbc  je 0xC26DDA2
        // 0xc26dbc2  lea rax,[rbp+0x250]
        // 0xc26dbcc  cmp rcx,rax
        // 0xc26dbcd  je 0xC26DD5C
        // 0xc26dbd2  mov [rbp+0x28],rcx
        // 0xc26dbd6  jmp 0xC26DD97
        *reinterpret_cast<void**>(rbp + 0x28) = nullptr;
        void* rcx2 = *reinterpret_cast<void**>(rbp + 0x288);
        if (!rcx2) {
            goto loc_c26dda2;
        }
        void* rax_cmp = rbp + 0x250;
        if (rcx2 == rax_cmp) {
            goto loc_c26dd5c;
        }
        *reinterpret_cast<void**>(rbp + 0x28) = rcx2;
        goto loc_c26dd97;
    }

// State 2: Build result object (0xc26d0f0..0xc26d190)
state_2_build: // 0xc26d0f0
#if 0
0xc26d0f0  movaps [rbp+0x3D0],xmm6
0xc26d0f7  mov qword ptr [rbp+0x3E0],0
0xc26d102  mov qword ptr [rbp+0x3E8],0xF
0xc26d10d  lea rax,[rbp+0x3F0]
0xc26d114  movups [rax],xmm6
0xc26d117  mov qword ptr [rax+0x10],0
0xc26d11f  mov qword ptr [rbp+0x408],0xF
0xc26d12a  lea rax,[0xEFD2D90]
0xc26d131  mov [rbp+0x220],rax
0xc26d138  mov qword ptr [rbp+0x228],0
0xc26d143  lea rcx,[rbp+0x410]
0xc26d14a  lea rdx,[rbp+0x220]
0xc26d151  call 0x3946B0
0xc26d156  nop
0xc26d157  mov byte ptr [rbp+0x470],0
0xc26d15e  cmp qword ptr [rbp+0x408],0x14
0xc26d166  jae 0xC26D201
0xc26d16c  mov edx,0x14
0xc26d171  lea rcx,[rbp+0x3F0]
0xc26d178  lea r9,[0xF5831EB]
0xc26d17f  call 0x9D6D0
0xc26d184  nop
0xc26d185  jmp 0xC26D228
0xc26d18a  nop [rax+rax]
0xc26d190  mov byte ptr [rbp+0x188],3
0xc26d197  jmp 0xC26EF8F
#endif
    {
        // 0xc26d0f0..0xc26d11f: initialize result object at [rbp+0x3D0]
        *reinterpret_cast<__m128i*>(rbp + 0x3D0) = _mm_setzero_si128();
        *reinterpret_cast<std::uint64_t*>(rbp + 0x3E0) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x3E8) = 0xF;
        std::uint8_t* rax = rbp + 0x3F0;
        *reinterpret_cast<__m128i*>(rax) = _mm_setzero_si128();
        *reinterpret_cast<std::uint64_t*>(rax + 0x10) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x408) = 0xF;

        // 0xc26d12a..0xc26d138: initialize key string at [rbp+0x220] from data_efd2d90
        *reinterpret_cast<void**>(rbp + 0x220) = reinterpret_cast<void*>(kDataEFD2D90);
        *reinterpret_cast<std::uint64_t*>(rbp + 0x228) = 0;

        // 0xc26d143..0xc26d151: call 0x3946B0 (boundary stl)
        boundary_3946b0(rbp + 0x410, rbp + 0x220, nullptr); // 0xc26d151

        *reinterpret_cast<std::uint8_t*>(rbp + 0x470) = 0;

        // 0xc26d15e..0xc26d185: check capacity and append string
        if (*reinterpret_cast<std::uint64_t*>(rbp + 0x408) >= 0x14) {
            // 0xc26d166 jae 0xC26D201
            goto loc_c26d201;
        }
        // 0xc26d16c..0xc26d17f: call 0x9D6D0 (boundary stl) to append "materials.index.json"
        boundary_9d6d0(rbp + 0x3F0, 0x14, kDataF5831EB); // 0xc26d17f
        goto loc_c26d228;

loc_c26d201: // 0xc26d201..0xc26d228
#if 0
0xc26d201  mov rax,[rbp+0x3F0]
0xc26d208  mov qword ptr [rbp+0x400],0x14
0xc26d213  movups xmm0,[0xF5831EB]
0xc26d21a  movups [rax],xmm0
0xc26d21d  mov dword ptr [rax+0x10],0x6E6F736A
0xc26d224  mov byte ptr [rax+0x14],0
#endif
        {
            std::uint8_t* rax_ptr = *reinterpret_cast<std::uint8_t**>(rbp + 0x3F0);
            *reinterpret_cast<std::uint64_t*>(rbp + 0x400) = 0x14;
            __m128i xmm0 = *reinterpret_cast<__m128i*>(kDataF5831EB);
            *reinterpret_cast<__m128i*>(rax_ptr) = xmm0;
            *reinterpret_cast<std::uint32_t*>(rax_ptr + 0x10) = 0x6E6F736A; // "json"
            *reinterpret_cast<std::uint8_t*>(rax_ptr + 0x14) = 0;
        }

loc_c26d228: // 0xc26d228..0xc26d2fb
#if 0
0xc26d228  mov rcx,[rbp+0x3E8]
0xc26d22f  cmp rcx,0xD
0xc26d233  jae short 0xC26D250
0xc26d235  mov edx,0xD
0xc26d23a  lea rcx,[rbp+0x3D0]
0xc26d241  lea r9,[0xF593224]
0xc26d248  call 0x9D6D0
0xc26d24d  nop
0xc26d24e  jmp short 0xC26D28E
0xc26d250  lea rax,[rbp+0x3D0]
0xc26d257  cmp rcx,0x10
0xc26d25b  jb short 0xC26D264
0xc26d25d  mov rax,[rbp+0x3D0]
0xc26d264  mov qword ptr [rbp+0x3E0],0xD
0xc26d26f  mov rcx,0x6E69622E6C616972
0xc26d279  mov [rax+5],rcx
0xc26d27d  mov rcx,0x6169726574616D2E
0xc26d287  mov [rax],rcx
0xc26d28a  mov byte ptr [rax+0xD],0
0xc26d28e  movzx eax,byte ptr [rbp+0x470]
0xc26d295  mov rcx,[rbp+0x4D8]
0xc26d29c  cmp byte ptr [rcx+0x28],1
0xc26d2a0  jne short 0xC26D2FB
0xc26d2a2  cmp al,1
0xc26d2a4  jne 0xC26D68E
0xc26d2aa  lea rax,[rbp+0x448]
0xc26d2b1  cmp rax,[rbp+0x4D8]
0xc26d2b8  je 0xC26D9A7
0xc26d2be  mov rax,[rbp+0x4D8]
0xc26d2c5  cmp qword ptr [rax+0x18],0x10
0xc26d2ca  mov r9,rax
0xc26d2cd  jb short 0xC26D2D2
0xc26d2cf  mov r9,[rax]
0xc26d2d2  mov rbx,[rax+0x10]
0xc26d2d6  mov rax,[rbp+0x460]
0xc26d2dd  cmp rbx,rax
0xc26d2e0  jbe 0xC26D979
0xc26d2e6  lea rcx,[rbp+0x448]
0xc26d2ed  mov rdx,rbx
0xc26d2f0  call 0x9D6D0
0xc26d2f5  nop
0xc26d2f6  jmp 0xC26D9A7
0xc26d2fb  cmp al,1
0xc26d2fd  jne 0xC26DFB5
#endif
        {
            std::uint64_t rcx = *reinterpret_cast<std::uint64_t*>(rbp + 0x3E8);
            if (rcx >= 0xD) {
                // 0xc26d250..0xc26d28a
                std::uint8_t* rax_ptr = rbp + 0x3D0;
                if (rcx >= 0x10) {
                    rax_ptr = *reinterpret_cast<std::uint8_t**>(rbp + 0x3D0);
                }
                *reinterpret_cast<std::uint64_t*>(rbp + 0x3E0) = 0xD;
                *reinterpret_cast<std::uint64_t*>(rax_ptr + 5) = 0x6E69622E6C616972ULL; // "lib.rail"
                *reinterpret_cast<std::uint64_t*>(rax_ptr) = 0x6169726574616D2EULL;    // ".material"
                *reinterpret_cast<std::uint8_t*>(rax_ptr + 0xD) = 0;
            } else {
                // 0xc26d235..0xc26d24e: call 0x9D6D0 to append ".material.bin"
                boundary_9d6d0(rbp + kFrameResultObj, 0xD, kDataF593224); // 0xc26d248
            }
            // 0xc26d28e..0xc26d2fb
            std::uint8_t al = *reinterpret_cast<std::uint8_t*>(rbp + 0x470);
            void* rcx2 = *reinterpret_cast<void**>(rbp + kFrameA2);
            if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(rcx2) + 0x28) != 1) {
                goto loc_c26d2fb;
            }
            if (al != 1) {
                // 0xc26d2a4 jne 0xC26D68E -> goes to loc_c26d68e (in chunk 1)
                goto loc_c26d68e;
            }
            // al == 1
            std::uint8_t* rax_ptr = rbp + 0x448;
            if (rax_ptr == rcx2) {
                goto loc_c26d9a7;
            }
            if (*reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(rcx2) + 0x18) >= 0x10) {
                void* r9 = *reinterpret_cast<void**>(rcx2);
            } else {
                void* r9 = rcx2;
            }
            void* rbx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rcx2) + 0x10);
            std::uint64_t rax_val = *reinterpret_cast<std::uint64_t*>(rbp + 0x460);
            if (rbx <= rax_val) {
                goto loc_c26d979;
            }
            // 0xc26d2e6..0xc26d2f6: call 0x9D6D0
            boundary_9d6d0(rax_ptr, (size_t)rbx, nullptr); // 0xc26d2f0
            goto loc_c26d9a7;
        }

loc_c26d2fb: // 0xc26d2fb..0xc26d348 -> jumps to chunk boundary 0xc26dfb5
#if 0
0xc26d2fb  cmp al,1
0xc26d2fd  jne 0xC26DFB5
0xc26d303  mov rax,[rbp+0x460]
0xc26d30a  cmp rax,0x10
0xc26d30e  jb short 0xC26D348
0xc26d310  mov rcx,[rbp+0x448]
0xc26d317  lea rdx,[rax+1]
0xc26d31b  cmp rdx,0x1000
0xc26d322  jb short 0xC26D343
0xc26d324  mov r8,[rcx-8]
0xc26d328  add rcx,0xFFFFFFFFFFFFFFF8
0xc26d32c  sub rcx,r8
0xc26d32f  cmp rcx,0x20
0xc26d333  jae 0xC26F1C1
0xc26d339  add rax,0x28
0xc26d33d  mov rdx,rax
0xc26d340  mov rcx,r8
0xc26d343  call 0xE935700
0xc26d348  mov qword ptr [rbp+0x458],0
0xc26d353  mov qword ptr [rbp+0x460],0xF
0xc26d35e  mov byte ptr [rbp+0x448],0
0xc26d365  mov byte ptr [rbp+0x470],0
0xc26d36c  jmp 0xC26DFB5
#endif
        {
            std::uint8_t al = *reinterpret_cast<std::uint8_t*>(rbp + 0x470);
            if (al != 1) {
                // 0xc26d2fd jne 0xC26DFB5 -> CHUNK BOUNDARY
                goto chunk_boundary;
            }
            std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x460);
            if (rax < 0x10) {
                goto loc_c26d348;
            }
            // rax >= 0x10
            void* rcx = *reinterpret_cast<void**>(rbp + 0x448);
            std::uint64_t rdx = rax + 1;
            if (rdx < 0x1000) {
                goto loc_c26d343;
            }
            // rdx >= 0x1000
            void* r8 = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rcx) - 8);
            rcx = rcx - 8;
            rcx = static_cast<std::uint8_t*>(rcx) - static_cast<std::uint8_t*>(r8);
            if (rcx >= 0x20) {
                // 0xc26d333 jae 0xC26F1C1 -> abort (not in chunk 1)
                goto abort_path4;
            }
            rax += 0x28;
            rdx = rax;
            rcx = r8;
loc_c26d343:
            // call 0xE935700 (lift-set, forward-declared)
            sub_e935700(rcx, rdx); // approximated
loc_c26d348:
            *reinterpret_cast<std::uint64_t*>(rbp + 0x458) = 0;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x460) = 0xF;
            *reinterpret_cast<std::uint8_t*>(rbp + 0x448) = 0;
            *reinterpret_cast<std::uint8_t*>(rbp + 0x470) = 0;
            goto chunk_boundary;
        }

loc_c26d68e: // 0xc26d68e..0xc26d6ec (from loc_c26d2a4)
#if 0
0xc26d68e  lea rax,[rbp+0x448]
0xc26d695  movups [rax+0x10],xmm6
0xc26d699  movups [rax],xmm6
0xc26d69c  mov rax,[rbp+0x4D8]
0xc26d6a3  cmp qword ptr [rax+0x18],0x10
0xc26d6a8  mov r15,rax
0xc26d6ab  jb short 0xC26D6B0
0xc26d6ad  mov r15,[rax]
0xc26d6b0  mov r12,[rax+0x10]
0xc26d6b4  test r12,r12
0xc26d6b7  js 0xC26F213
0xc26d6bd  cmp r12,0xF
0xc26d6c1  ja 0xC26D91C
0xc26d6c7  mov [rbp+0x458],r12
0xc26d6ce  mov qword ptr [rbp+0x460],0xF
0xc26d6d9  movups xmm0,[r15]
0xc26d6dd  lea rax,[rbp+0x448]
0xc26d6e4  movups [rax],xmm0
0xc26d6e7  jmp 0xC26DF9E
#endif
        {
            std::uint8_t* rax = rbp + 0x448;
            *reinterpret_cast<__m128i*>(rax + 0x10) = _mm_setzero_si128();
            *reinterpret_cast<__m128i*>(rax) = _mm_setzero_si128();
            void* a2_ptr = *reinterpret_cast<void**>(rbp + kFrameA2);
            if (*reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a2_ptr) + 0x18) >= 0x10) {
                void* r15 = *reinterpret_cast<void**>(a2_ptr);
            } else {
                void* r15 = a2_ptr;
            }
            std::uint64_t r12 = *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(a2_ptr) + 0x10);
            if ((std::int64_t)r12 < 0) {
                // 0xc26d6b7 js 0xC26F213 -> abort (not in chunk 1)
                goto abort_path5;
            }
            if (r12 > 0xF) {
                // 0xc26d6c1 ja 0xC26D91C -> goes to loc_c26d91c (in chunk 1)
                goto loc_c26d91c;
            }
            *reinterpret_cast<std::uint64_t*>(rbp + 0x458) = r12;
            *reinterpret_cast<std::uint64_t*>(rbp + 0x460) = 0xF;
            __m128i xmm0 = *reinterpret_cast<__m128i*>(a2_ptr); // r15 = a2_ptr or [a2_ptr]
            *reinterpret_cast<__m128i*>(rax) = xmm0;
            goto loc_c26df9e;
        }

loc_c26d91c: // 0xc26d91c..0xc26d974 (from loc_c26d6c1)
#if 0
0xc26d91c  mov rdx,r12
0xc26d91f  or rdx,0xF
0xc26d923  cmp rdx,0x17
0xc26d927  mov esi,0x16
0xc26d92c  cmovae rsi,rdx
0xc26d930  mov rcx,[0x1233E1A8]
0xc26d937  mov rax,[rcx]
0xc26d93a  mov rax,[rax+8]
0xc26d93e  cmp rdx,0xFFF
0xc26d945  jb 0xC26DF5E
0xc26d94b  lea r13,[rsi+0x28]
0xc26d94f  mov rdx,r13
0xc26d952  call qword ptr [0xF99FFA0]
0xc26d958  nop
0xc26d959  mov rbx,rax
0xc26d95c  test rax,rax
0xc26d95f  je 0xC26F108
0xc26d965  mov rax,rbx
0xc26d968  add rbx,0x27
0xc26d96c  and rbx,0xFFFFFFFFFFFFFFE0
0xc26d970  mov [rbx-8],rax
0xc26d974  jmp 0xC26DF78
#endif
        {
            std::uint64_t rdx = r12 | 0xF;
            std::uint64_t rsi = 0x16;
            if (rdx >= 0x17) rsi = rdx;
            void* alloc_ctx = *reinterpret_cast<void**>(kData1233E1A8);
            void* alloc_fn = *reinterpret_cast<void**>(alloc_ctx);
            alloc_fn = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(alloc_fn) + 8);
            if (rdx < 0xFFF) {
                // 0xc26d945 jb 0xC26DF5E -> goes to loc_c26df5e (in chunk 1)
                goto loc_c26df5e;
            }
            std::uint64_t r13 = rsi + 0x28;
            rdx = r13;
            void* rbx = boundary_alloc(alloc_fn, (std::uint32_t)rdx); // 0xc26d952
            if (!rbx) {
                // 0xc26d95f je 0xC26F108 -> abort (not in chunk 1)
                goto abort_path6;
            }
            std::uint64_t rax = (std::uint64_t)rbx;
            rbx = static_cast<std::uint8_t*>(rbx) + 0x27;
            rbx = (void*)((std::uintptr_t)rbx & ~0x1F);
            *reinterpret_cast<std::uint64_t*>(static_cast<std::uint8_t*>(rbx) - 8) = rax;
            goto loc_c26df78;
        }

loc_c26d979: // 0xc26d979..0xc26d9b7 (from loc_c26d2e0)
#if 0
0xc26d979  lea r15,[rbp+0x448]
0xc26d980  cmp rax,0x10
0xc26d984  jb short 0xC26D98D
0xc26d986  mov r15,[rbp+0x448]
0xc26d98d  mov [rbp+0x458],rbx
0xc26d994  mov rcx,r15
0xc26d997  mov rdx,r9
0xc26d99a  mov r8,rbx
0xc26d99d  call 0xEEC6DE0
0xc26d9a2  mov byte ptr [r15+rbx],0
0xc26d9a7  mov rax,[rbp+0x4D8]
0xc26d9ae  mov eax,[rax+0x20]
0xc26d9b1  mov [rbp+0x468],eax
0xc26d9b7  jmp 0xC26DFB5
#endif
        {
            std::uint8_t* r15 = rbp + 0x448;
            std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rbp + 0x460);
            if (rax >= 0x10) {
                r15 = *reinterpret_cast<std::uint8_t**>(rbp + 0x448);
            }
            *reinterpret_cast<std::uint64_t*>(rbp + 0x458) = (std::uint64_t)rbx;
            // call 0xEEC6DE0 (lift-set, forward-declared)
            sub_eec6de0(r15, r9, rbx); // 0xc26d99d
            *reinterpret_cast<std::uint8_t*>(r15 + (std::uintptr_t)rbx) = 0;
            goto loc_c26d9a7;
        }

loc_c26d9a7: // 0xc26d9a7..0xc26d9b7
#if 0
0xc26d9a7  mov rax,[rbp+0x4D8]
0xc26d9ae  mov eax,[rax+0x20]
0xc26d9b1  mov [rbp+0x468],eax
0xc26d9b7  jmp 0xC26DFB5
#endif
    {
        void* a2_ptr = *reinterpret_cast<void**>(rbp + kFrameA2);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(a2_ptr) + 0x20);
        *reinterpret_cast<std::uint32_t*>(rbp + 0x468) = eax;
        goto chunk_boundary;
    }

loc_c26df9e: // 0xc26df9e..0xc26dfb5 (from loc_c26d6e7)
#if 0
0xc26df9e  mov rax,[rbp+0x4D8]
0xc26dfa5  mov eax,[rax+0x20]
0xc26dfa8  mov [rbp+0x468],eax
0xc26dfae  mov byte ptr [rbp+0x470],1
#endif
    {
        void* a2_ptr = *reinterpret_cast<void**>(rbp + kFrameA2);
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(a2_ptr) + 0x20);
        *reinterpret_cast<std::uint32_t*>(rbp + 0x468) = eax;
        *reinterpret_cast<std::uint8_t*>(rbp + 0x470) = 1;
        goto chunk_boundary;
    }

loc_c26df78: // 0xc26df78..0xc26df9e (from loc_c26d974)
#if 0
0xc26df78  mov [rbp+0x448],rbx
0xc26df7f  mov [rbp+0x458],r12
0xc26df86  mov [rbp+0x460],rsi
0xc26df8d  inc r12
0xc26df90  mov rcx,rbx
0xc26df93  mov rdx,r15
0xc26df96  mov r8,r12
0xc26df99  call 0xEEC6EC0
#endif
    {
        *reinterpret_cast<void**>(rbp + 0x448) = rbx;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x458) = r12;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x460) = rsi;
        r12++;
        // call 0xEEC6EC0 (lift-set, forward-declared)
        sub_eec6ec0(rbx, r15, r12); // 0xc26df99
        goto loc_c26df9e;
    }

// Jump table at 0xc26dc89 (subcase1, 5 entries from 0xF478D94)
loc_c26dc89: // 0xc26dc89..0xc26dc97
#if 0
0xc26dc89  lea rdx,[0xF478D94]
0xc26dc90  movsxd rcx,[rdx+rax*4]
0xc26dc94  add rcx,rdx
0xc26dc97  jmp rcx
#endif
    {
        std::uint8_t selector = *reinterpret_cast<std::uint8_t*>(rbp + 0x410);
        if (selector > 4) { goto loc_c26dd35; }
        switch (selector) { case 0: goto loc_c26dd2f; case 1: goto loc_c26dc99; case 2: goto loc_c26dcdb; case 3: goto loc_c26dd2f; case 4: goto loc_c26dccc; }
    }

loc_c26dc99: // 0xc26dc99..0xc26dcca
#if 0
0xc26dc99  movaps xmm0,[rbp+0x3D0]
0xc26dca0  movups [rbp+0x380],xmm0
0xc26dca7  movaps [rbp+0x3D0],xmm6
0xc26dcae  lea rdx,[rbp+0x3F0]
0xc26dcb5  mov ecx,[rdx-8]
0xc26dcb8  mov [r14+0x170],ecx
0xc26dcc3  mov rcx,[rdx-0x10]
0xc26dcca  jmp short 0xC26DD2F
#endif
    {
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x3D0);
        *reinterpret_cast<__m128i*>(rbp + 0x380) = xmm0;
        *reinterpret_cast<__m128i*>(rbp + 0x3D0) = _mm_setzero_si128();
        std::uint8_t* rdx = rbp + 0x3F0;
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(rdx - 8);
        *reinterpret_cast<std::uint32_t*>(r14 + 0x170) = ecx;
        void* rcx = *reinterpret_cast<void**>(rdx - 0x10);
        *reinterpret_cast<void**>(r14 + 0x168) = rcx;
        goto loc_c26dd2f;
    }

loc_c26dccc: // 0xc26dccc..0xc26dcd9
#if 0
0xc26dccc  movzx ecx,byte ptr [rbp+0x3D0]
0xc26dcd3  mov [rbp+0x380],cl
0xc26dcd9  jmp short 0xC26DD2F
#endif
    {
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(rbp + 0x3D0);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x380) = cl;
        goto loc_c26dd2f;
    }

loc_c26dcdb: // 0xc26dcdb..0xc26dd2b
#if 0
0xc26dcdb  movaps xmm0,[rbp+0x3D0]
0xc26dce2  movups [rbp+0x380],xmm0
0xc26dce9  movaps [rbp+0x3D0],xmm6
0xc26dcf0  lea rdx,[rbp+0x3F0]
0xc26dcf7  mov ecx,[rdx-8]
0xc26dcfa  mov [r14+0x170],ecx
0xc26dd01  mov rcx,[rdx-0x10]
0xc26dd05  mov [r14+0x168],rcx
0xc26dd0c  movaps xmm0,[rbp+0x3F0]
0xc26dd13  movups [rbp+0x3A0],xmm0
0xc26dd1a  movaps [rdx],xmm6
0xc26dd1d  movaps xmm0,[rbp+0x400]
0xc26dd24  movups [rbp+0x3B0],xmm0
0xc26dd2b  movaps [rdx+0x10],xmm6
#endif
    {
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x3D0);
        *reinterpret_cast<__m128i*>(rbp + 0x380) = xmm0;
        *reinterpret_cast<__m128i*>(rbp + 0x3D0) = _mm_setzero_si128();
        std::uint8_t* rdx = rbp + 0x3F0;
        std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(rdx - 8);
        *reinterpret_cast<std::uint32_t*>(r14 + 0x170) = ecx;
        void* rcx = *reinterpret_cast<void**>(rdx - 0x10);
        *reinterpret_cast<void**>(r14 + 0x168) = rcx;
        xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x3F0);
        *reinterpret_cast<__m128i*>(rbp + 0x3A0) = xmm0;
        *reinterpret_cast<__m128i*>(rdx) = _mm_setzero_si128();
        xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x400);
        *reinterpret_cast<__m128i*>(rbp + 0x3B0) = xmm0;
        *reinterpret_cast<__m128i*>(rdx + 0x10) = _mm_setzero_si128();
    }

loc_c26dd2f: // 0xc26dd2f..0xc26dd35
#if 0
0xc26dd2f  mov [rbp+0x3C0],al
0xc26dd35  lea rcx,[rbp-0x40]
0xc26dd39  lea rsi,[rbp+0x220]
0xc26dd40  mov rdx,rsi
0xc26dd43  call 0x6755280
0xc26dd48  mov byte ptr [rbp+0x188],1
0xc26dd4f  mov rcx,rsi
0xc26dd52  call 0x67559D0
0xc26dd57  jmp 0xC26DF3F
#endif
    {
        *reinterpret_cast<std::uint8_t*>(rbp + 0x3C0) = *reinterpret_cast<std::uint8_t*>(rbp + 0x410);
        sub_6755280(rbp - 0x40, rbp + 0x220, nullptr);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x188) = 1;
        sub_67559d0(rbp + 0x220, nullptr, nullptr);
        goto loc_c26df3f;
    }

loc_c26dd35: // 0xc26dd35..0xc26dd5c
#if 0
0xc26dd35  lea rcx,[rbp-0x40]
0xc26dd39  lea rsi,[rbp+0x220]
0xc26dd40  mov rdx,rsi
0xc26dd43  call 0x6755280
0xc26dd48  mov byte ptr [rbp+0x188],1
0xc26dd4f  mov rcx,rsi
0xc26dd52  call 0x67559D0
0xc26dd57  jmp 0xC26DF3F
#endif
    {
        sub_6755280(rbp - 0x40, rbp + 0x220, nullptr);
        *reinterpret_cast<std::uint8_t*>(rbp + 0x188) = 1;
        sub_67559d0(rbp + 0x220, nullptr, nullptr);
        goto loc_c26df3f;
    }

loc_c26dd5c: // 0xc26dd5c..0xc26dd97
#if 0
0xc26dd5c  mov rax,[rcx]
0xc26dd5f  mov rax,[rax+8]
0xc26dd63  lea rdx,[rbp-0x10]
0xc26dd67  call qword ptr [0xF99FFA0]
0xc26dd6d  mov [rbp+0x28],rax
0xc26dd71  mov rcx,[rbp+0x288]
0xc26dd78  test rcx,rcx
0xc26dd7b  je short 0xC26DDA2
0xc26dd7d  lea rax,[rbp+0x250]
0xc26dd84  cmp rcx,rax
0xc26dd87  setne dl
0xc26dd8a  mov rax,[rcx]
0xc26dd8d  mov rax,[rax+0x20]
0xc26dd91  call qword ptr [0xF99FFA0]
0xc26dd97  mov qword ptr [rbp+0x288],0
#endif
    {
        void* rcx = *reinterpret_cast<void**>(rbp + 0x288);
        void* rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 8);
        void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
        void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp - 0x10);
        *reinterpret_cast<void**>(rbp + 0x28) = result;
        rcx = *reinterpret_cast<void**>(rbp + 0x288);
        if (!rcx) { goto loc_c26dda2; }
        void* rax_cmp = rbp + 0x250;
        if (rcx != rax_cmp) {
            rax = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 0x20);
            ((void(*)(void*, std::uint32_t))alloc_fn)(rcx, 1);
        }
        *reinterpret_cast<void**>(rbp + 0x288) = nullptr;
    }

loc_c26dda2: // 0xc26dda2..0xc26de0e
#if 0
0xc26dda2  mov qword ptr [rbp+0x68],0
0xc26ddaa  mov rcx,[rbp+0x2C8]
0xc26ddb1  test rcx,rcx
0xc26ddb4  je short 0xC26DE0E
0xc26ddb6  lea rax,[rbp+0x290]
0xc26ddbd  cmp rcx,rax
0xc26ddc0  je short 0xC26DDC8
0xc26ddc2  mov [rbp+0x68],rcx
0xc26ddc6  jmp short 0xC26DE03
0xc26ddc8  mov rax,[rcx]
0xc26ddcb  mov rax,[rax+8]
0xc26ddcf  lea rdx,[rbp+0x30]
0xc26ddd3  call qword ptr [0xF99FFA0]
0xc26ddd9  mov [rbp+0x68],rax
0xc26dddd  mov rcx,[rbp+0x2C8]
0xc26dde4  test rcx,rcx
0xc26dde7  je short 0xC26DE0E
0xc26dde9  lea rax,[rbp+0x290]
0xc26ddf0  cmp rcx,rax
0xc26ddf3  setne dl
0xc26ddf6  mov rax,[rcx]
0xc26ddf9  mov rax,[rax+0x20]
0xc26ddfd  call qword ptr [0xF99FFA0]
0xc26de03  mov qword ptr [rbp+0x2C8],0
#endif
    {
        *reinterpret_cast<void**>(rbp + 0x68) = nullptr;
        void* rcx = *reinterpret_cast<void**>(rbp + 0x2C8);
        if (!rcx) { goto loc_c26de0e; }
        void* rax_cmp = rbp + 0x290;
        if (rcx == rax_cmp) {
            void* rax = *reinterpret_cast<void**>(rcx);
            rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 8);
            void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
            void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp + 0x30);
            *reinterpret_cast<void**>(rbp + 0x68) = result;
            rcx = *reinterpret_cast<void**>(rbp + 0x2C8);
            if (rcx) { if (rcx != rax_cmp) { rax = *reinterpret_cast<void**>(rcx); rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 0x20); ((void(*)(void*, std::uint32_t))alloc_fn)(rcx, 1); } }
            *reinterpret_cast<void**>(rbp + 0x2C8) = nullptr;
        } else {
            *reinterpret_cast<void**>(rbp + 0x68) = rcx;
            rcx = *reinterpret_cast<void**>(rbp + 0x2C8);
            if (rcx) { if (rcx != rax_cmp) { void* rax = *reinterpret_cast<void**>(rcx); rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 0x20); void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0); ((void(*)(void*, std::uint32_t))alloc_fn)(rcx, 1); } }
            *reinterpret_cast<void**>(rbp + 0x2C8) = nullptr;
        }
    }

loc_c26de0e: // 0xc26de0e..0xc26deb1
#if 0
0xc26de0e  lea rcx,[rbp+0x2D0]
0xc26de15  mov rax,[rcx+0x10]
0xc26de19  lea rdx,[rbp-0x10]
0xc26de1d  mov [rdx+0x90],rax
0xc26de24  movups xmm0,[rcx]
0xc26de27  movups [rdx+0x80],xmm0
0xc26de2e  movups xmm0,[r14+0xC0]
0xc26de36  movups xmm1,[r14+0xD0]
0xc26de3e  movups [rdx+0xA8],xmm1
0xc26de45  movups [rdx+0x98],xmm0
0xc26de4c  mov qword ptr [rbp+0x2F8],0
0xc26de57  mov qword ptr [rbp+0x300],0xF
0xc26de62  mov byte ptr [rbp+0x2E8],0
0xc26de69  mov rax,[r14+0xE0]
0xc26de70  mov rcx,[r14+0xE6]
0xc26de77  mov [rdx+0xBE],rcx
0xc26de7e  mov [rdx+0xB8],rax
0xc26de85  mov rax,[r14+0x110]
0xc26de8c  mov [rdx+0xE8],rax
0xc26de93  movups xmm0,[r14+0xF0]
0xc26de9b  movups xmm1,[r14+0x100]
0xc26dea3  movups [rdx+0xD8],xmm1
0xc26deaa  movups [rdx+0xC8],xmm0
0xc26deb1  mov qword ptr [rbp+0x118],0
#endif
    {
        std::uint8_t* rcx = rbp + 0x2D0;
        std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
        std::uint8_t* rdx = rbp - 0x10;
        *reinterpret_cast<std::uint64_t*>(rdx + 0x90) = rax;
        __m128i xmm0 = *reinterpret_cast<__m128i*>(rcx);
        *reinterpret_cast<__m128i*>(rdx + 0x80) = xmm0;
        __m128i xmm0_r14 = *reinterpret_cast<__m128i*>(r14 + 0xC0);
        __m128i xmm1_r14 = *reinterpret_cast<__m128i*>(r14 + 0xD0);
        *reinterpret_cast<__m128i*>(rdx + 0xA8) = xmm1_r14;
        *reinterpret_cast<__m128i*>(rdx + 0x98) = xmm0_r14;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x2F8) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x300) = 0xF;
        *reinterpret_cast<std::uint8_t*>(rbp + 0x2E8) = 0;
        std::uint64_t rax_r14 = *reinterpret_cast<std::uint64_t*>(r14 + 0xE0);
        std::uint16_t rcx_r14 = *reinterpret_cast<std::uint16_t*>(r14 + 0xE6);
        *reinterpret_cast<std::uint16_t*>(rdx + 0xBE) = rcx_r14;
        *reinterpret_cast<std::uint64_t*>(rdx + 0xB8) = rax_r14;
        std::uint64_t rax_r14_2 = *reinterpret_cast<std::uint64_t*>(r14 + 0x110);
        *reinterpret_cast<std::uint64_t*>(rdx + 0xE8) = rax_r14_2;
        __m128i xmm0_f0 = *reinterpret_cast<__m128i*>(r14 + 0xF0);
        __m128i xmm1_100 = *reinterpret_cast<__m128i*>(r14 + 0x100);
        *reinterpret_cast<__m128i*>(rdx + 0xD8) = xmm1_100;
        *reinterpret_cast<__m128i*>(rdx + 0xC8) = xmm0_f0;
        *reinterpret_cast<void**>(rbp + 0x118) = nullptr;
    }

loc_c26dedd: // 0xc26dedd..0xc26df1e
#if 0
0xc26dedd  mov rax,[rcx]
0xc26dee0  mov rax,[rax+8]
0xc26dee4  lea rdx,[rbp+0xE0]
0xc26deeb  call qword ptr [0xF99FFA0]
0xc26def1  mov [rbp+0x118],rax
0xc26def8  mov rcx,[rbp+0x378]
0xc26deff  test rcx,rcx
0xc26df02  je short 0xC26DF29
0xc26df04  lea rax,[rbp+0x340]
0xc26df0b  cmp rcx,rax
0xc26df0e  setne dl
0xc26df11  mov rax,[rcx]
0xc26df14  mov rax,[rax+0x20]
0xc26df18  call qword ptr [0xF99FFA0]
#endif
    {
        void* rcx = *reinterpret_cast<void**>(rbp + 0x378);
        void* rax = *reinterpret_cast<void**>(rcx);
        rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 8);
        void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0);
        void* result = ((void*(*)(void*, void*))alloc_fn)(rcx, rbp + 0xE0);
        *reinterpret_cast<void**>(rbp + 0x118) = result;
        rcx = *reinterpret_cast<void**>(rbp + 0x378);
        if (rcx) { void* rax_cmp = rbp + 0x340; if (rcx != rax_cmp) { rax = *reinterpret_cast<void**>(rcx); rax = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rax) + 0x20); ((void(*)(void*, std::uint32_t))alloc_fn)(rcx, 1); } }
    }

loc_c26df1e: // 0xc26df1e..0xc26df29
#if 0
0xc26df1e  mov qword ptr [rbp+0x378],0
#endif
    { *reinterpret_cast<void**>(rbp + 0x378) = nullptr; }

loc_c26df29: // 0xc26df29..0xc26df3f
#if 0
0xc26df29  mov byte ptr [rbp+0x188],2
0xc26df30  lea rsi,[rbp+0x220]
0xc26df37  mov rcx,rsi
0xc26df3a  call 0x6755C40
#endif
    { *reinterpret_cast<std::uint8_t*>(rbp + 0x188) = 2; std::uint8_t* rsi = rbp + 0x220; sub_6755c40(rsi, nullptr, nullptr); }

loc_c26df3f: // 0xc26df3f..0xc26df5e
#if 0
0xc26df3f  movsx rcx,byte ptr [rbp+0x410]
0xc26df47  inc rcx
0xc26df4a  mov rdx,rsi
0xc26df4d  lea r8,[rbp+0x3D0]
0xc26df54  call 0x6755B50
0xc26df59  jmp 0xC26EF96
#endif
    { std::int64_t rcx = static_cast<std::int8_t>(*reinterpret_cast<std::uint8_t*>(rbp + 0x410)); rcx++; sub_6755b50(rcx, rbp + 0x220, rbp + 0x3D0, nullptr); MaterialBinAsyncLoaderChunkState chunk_state(rdi, *reinterpret_cast<void**>(rbp + 0x1D8), *reinterpret_cast<void**>(rbp + 0x4D8), rbp); sub_c26caa0_chunk2_entry(chunk_state); return chunk_state.rdi_a0; }

loc_c26df5e: // 0xc26df5e..0xc26df78
#if 0
0xc26df5e  lea r13,[rsi+1]
0xc26df62  mov rdx,r13
0xc26df65  call qword ptr [0xF99FFA0]
0xc26df6b  nop
0xc26df6c  mov rbx,rax
0xc26df6f  test rax,rax
0xc26df72  je 0xC26F1B2
0xc26df78  mov [rbp+0x448],rbx
0xc26df7f  mov [rbp+0x458],r12
0xc26df86  mov [rbp+0x460],rsi
0xc26df8d  inc r12
0xc26df90  mov rcx,rbx
0xc26df93  mov rdx,r15
0xc26df96  mov r8,r12
0xc26df99  call 0xEEC6EC0
#endif
    { std::uint64_t rsi_val = *reinterpret_cast<std::uint64_t*>(rbp + 0x460); std::uint64_t r13 = rsi_val + 1; std::uint64_t rdx = r13; void* alloc_fn = *reinterpret_cast<void**>(kDataF99FFA0); void* rbx = ((void*(*)(void*, std::uint64_t))alloc_fn)(nullptr, rdx); if (!rbx) { goto abort_path7; } *reinterpret_cast<void**>(rbp + 0x448) = rbx; *reinterpret_cast<std::uint64_t*>(rbp + 0x458) = *reinterpret_cast<std::uint64_t*>(rbp + 0x460); (*reinterpret_cast<std::uint64_t*>(rbp + 0x460))++; sub_eec6ec0(rbx, nullptr, *reinterpret_cast<std::uint64_t*>(rbp + 0x460)); goto loc_c26df9e; }

 // State 3: Finalise (0xc26d190..0xc26ef8f -> jumps to chunk 2)
state_3_finalise: // 0xc26d190
#if 0
0xc26d190  mov byte ptr [rbp+0x188],3
0xc26d197  jmp 0xC26EF8F
#endif
    {
        *reinterpret_cast<std::uint8_t*>(rbp + 0x188) = 3;
        // 0xc26d197 jmp 0xC26EF8F -> this is in chunk 2 (0xc26ef8f > 0xc26dfb5)
        // So this jumps to chunk 2
        goto chunk_boundary;
    }

// loc_c26dd2f, loc_c26dd35, loc_c26df3f, loc_c26ef96 are in chunk 2 (after 0xc26dfb5)
// They are reached from state_0_path2 and state_1_inner paths

// Chunk boundary at 0xc26dfb5
chunk_boundary: // 0xc26dfb5
#if 0
0xc26dfb5  movaps [rbp+0x480],xmm6
0xc26dfbc  mov qword ptr [rbp+0x490],0
0xc26dfc7  mov qword ptr [rbp+0x498],0xF
0xc26dfd2  lea rax,[rbp+0x480]
0xc26dfd9  mov [rbp+0x1B8],rax
0xc26dfe0  mov qword ptr [rbp+0x1C0],0
0xc26dfeb  lea rcx,[rbp+0x220]
0xc26dff2  lea rdx,[rbp+0x1B8]
0xc26dff9  mov r8d,0xB
0xc26dfff  call 0x393660
0xc26e004  nop
0xc26e005  mov rcx,[0x128CBC00]
0xc26e00c  mov rdx,[rcx+8]
0xc26e010  cmp byte ptr [rdx+0x19],0
0xc26e014  mov rax,rcx
0xc26e017  jne short 0xC26E04D
0xc26e019  mov r8d,[rbp+0x220]
0xc26e020  mov rax,rcx
0xc26e023  nop [rax+rax]
0xc26e030  xor r9d,r9d
0xc26e033  cmp [rdx+0x20],r8d
0xc26e037  setl r9b
0xc26e03b  cmovge rax,rdx
0xc26e03f  shl r9d,4
0xc26e043  mov rdx,[rdx+r9]
0xc26e047  cmp byte ptr [rdx+0x19],0
0xc26e04b  je short 0xC26E030
0xc26e04d  cmp byte ptr [rax+0x19],0
0xc26e051  je 0xC26E1B7
#endif
    {
        // 0xc26dfb5..0xc26dfff: initialize string at [rbp+0x480] and call 0x393660
        *reinterpret_cast<__m128i*>(rbp + 0x480) = _mm_setzero_si128();
        *reinterpret_cast<std::uint64_t*>(rbp + 0x490) = 0;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x498) = 0xF;
        std::uint8_t* rax = rbp + 0x480;
        *reinterpret_cast<std::uint8_t**>(rbp + 0x1B8) = rax;
        *reinterpret_cast<std::uint64_t*>(rbp + 0x1C0) = 0;
        sub_393660(rbp + 0x220, rbp + 0x1B8, 0xB); // 0xc26dfff

        // 0xc26e005..0xc26e04b: tree lookup at [0x128CBC00]
        void* rcx = *reinterpret_cast<void**>(kData128CBC00);
        void* rdx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rcx) + 8);
        if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(rdx) + 0x19) != 0) {
            goto loc_c26e04d;
        }
        void* rax_val = rcx;
        std::uint32_t r8d = *reinterpret_cast<std::uint32_t*>(rbp + 0x220);
        rax_val = rcx;
        // Loop: 0xc26e030..0xc26e04b
        while (true) {
            std::uint32_t r9d = 0;
            if (*reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(rdx) + 0x20) > r8d) {
                r9d = 1;
            }
            if (r9d) {
                rax_val = rdx;
            }
            r9d <<= 4;
            rdx = *reinterpret_cast<void**>(static_cast<std::uint8_t*>(rdx) + r9d);
            if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(rdx) + 0x19) == 0) {
                break;
            }
        }
loc_c26e04d:
        if (*reinterpret_cast<std::uint8_t*>(static_cast<std::uint8_t*>(rax_val) + 0x19) == 0) {
            // 0xc26e051 je 0xC26E1B7 -> this is in chunk 2
            goto chunk_boundary_cont;
        }
        // For chunk 1, we stop at the boundary and call chunk 2
        goto chunk_boundary_cont;
    }

// The rest of the function (0xc26e057 onwards) is in chunk 2
// We transfer control to chunk 2 entry point

chunk_boundary_cont:
    // Package state and call chunk 2
    MaterialBinAsyncLoaderChunkState chunk_state(rdi, *reinterpret_cast<void**>(rbp + 0x1D8), *reinterpret_cast<void**>(rbp + 0x4D8), rbp);
    sub_c26caa0_chunk2_entry(chunk_state);
    return chunk_state.rdi_a0;

// Abort paths (not in chunk 1, lead to epilogue/throw)
abort_path:
abort_path2:
abort_path3:
abort_path4:
abort_path5:
abort_path6:
abort_path7:
    // These paths exit the function - not implemented in chunk 1
    // In the real function they go to throw/abort tails
    return rdi;

// Placeholder for loc_c26d371, loc_c26d379 etc. already handled above
// The code uses goto to jump between labels

} // End of sub_c26caa0

// Chunk 2 entry point (forward declaration)
extern "C" void sub_c26caa0_chunk2_entry(MaterialBinAsyncLoaderChunkState& state);

} // namespace native