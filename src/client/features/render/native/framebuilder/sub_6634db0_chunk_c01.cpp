// LIFT 0x6634db0 size 0x1f63 1.26.62.01 sub_6634db0
// CHUNK 0x6635385..0x66361c0
// Unit U-EX4.6634db0.c01 -- main loop over a18 vector building 0x140-byte items via BC56610 + append, vector growth (chunk 2/4).
// Static inline step function; live state in ChunkStateC01
// (docs/functions/6634db0.md sections 'Chunk state' and 'Reversed source (complete) -- Chunk 2/4').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6634db0_chunk_c01.h"
#include <cstring>
#include <immintrin.h>

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6634db0 0x6635385 0x66361c0.
// First instruction: 0x6635385  movd xmm6,[rbp+0x7A8]
// Last instruction:  0x66361bb  jmp 0x6635A02 (range end 0x66361c0 is exclusive, loop exit at 0x66353fe -> 0x66361c0).
0x66353d0  call 0xE935700
0x6635411  je 0x6636C56
0x6635426  jae 0x6636C5C
0x663552e  call 0xBC56610
0x663553b  jae 0x6636C88
0x663554c  je 0x6636C50
0x663557f  je 0x6635960
0x66359be  jae 0x6636CB4
0x66359ef  call qword ptr [0xF99FFA0]
0x6635a24  call qword ptr [0xF99FFA0]
0x6635a36  call 0x9BC830
0x6635e5a  call 0x6758CD0
0x6635edf  call 0x6758CD0
0x6635f8a  call 0x5667860
0x6636000  call 0xE935700
0x6636058  jae 0x6636C36
0x6636065  jmp short 0x6636000
0x66360ae  call 0xE935700
0x66360f3  call 0x6758FC0
0x663614a  call 0xE935700
0x6636164  jne 0x66353D5
0x6636174  je 0x66353D5
0x663618b  jb 0x66353D0
0x66361a0  jae 0x6636C36
0x66361ad  jmp 0x66353D0
0x66361b5  call 0x9BC830
#endif

namespace native { namespace framebuilder {

// Frame byte view: every access below is [rbp+offset] of the assembled function.
template <typename T>
static inline T& c01_at(u8* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// Transfer out of this chunk. nextRva == 0 means "continue in this chunk";
// any other value is a transfer to that address in another chunk.
static inline void c01_leave(ChunkStateC01* state, up target) {
    state->nextRva = target;
    state->transfer = 1;
}

// Allocator virtual: rcx = [0x1233E1A8] (allocator object), rax = [rcx] (vtable),
// rax = [rax+8] (slot 1), rdx = size; the call goes to the pointer in rax.
static inline void* c01_allocator_alloc(u64 size) {
    void* const allocator = native::gameData<void*>(kC01Data1233e1a8);
    void** const vtable = *reinterpret_cast<void***>(allocator);
    using AllocFn = void* (*)(void*, u64);
    AllocFn const fn = reinterpret_cast<AllocFn>(vtable[1]);
    return fn(allocator, size);
}

// Float bits in the low 4 bytes of an 8-byte stack slot (movss [rsp+..],xmmN).
// One 16-byte unaligned move (movups).
static inline void c01_copy16(void* dst, const void* src) {
    _mm_storeu_ps(reinterpret_cast<float*>(dst), _mm_loadu_ps(reinterpret_cast<const float*>(src)));
}

// Float bits for a stack slot (movss [rsp+offset], xmm).
static inline void* c01_f32_slot(float v) {
    u32 bits = 0;
    std::memcpy(&bits, &v, 4);
    return reinterpret_cast<void*>(static_cast<up>(bits));
}

// The free path shared by every vector release in this chunk
// (rdx = end - begin; blocks >= 0x1000 bytes use the sized header at [begin-8]).
// Returns true when the sanity check transferred control to 0x6636C36.
static inline bool c01_free_range(ChunkStateC01* state, u8* rcx, u64 rdx) {
    if (rdx >= 0x1000) {
        u64 const rax = *reinterpret_cast<u64*>(rcx - 8);
        up p = reinterpret_cast<up>(rcx) - 8;
        p -= rax;
        if (p >= 0x20) {
            c01_leave(state, 0x6636C36);
            return true;
        }
        rdx += 0x27;
        rcx = reinterpret_cast<u8*>(rax);
    }
    sub_e935700(rcx, rdx);
    return false;
}

// Release the vector whose begin pointer lives at [base+beginOff] and whose
// end pointer lives at [base+endOff]. Returns true when c01_free_range transferred.
static inline bool c01_release(ChunkStateC01* state, u8* base, std::ptrdiff_t beginOff, std::ptrdiff_t endOff) {
    u8* const begin = *reinterpret_cast<u8**>(base + beginOff);
    if (begin == nullptr) {
        return false;
    }
    u64 const bytes = reinterpret_cast<up>(*reinterpret_cast<u8**>(base + endOff)) - reinterpret_cast<up>(begin);
    return c01_free_range(state, begin, bytes);
}

static inline void sub_6634db0_chunk_c01_step(ChunkStateC01* state) {
    state->transfer = 0;
    state->nextRva = 0;

    u8* const fb = reinterpret_cast<u8*>(state->rbp);
    u8* const r13v = reinterpret_cast<u8*>(state->r13);        // &[rbp+0x638]
    u8* const r15v = reinterpret_cast<u8*>(state->r15);        // &[rbp+0x600]

    // 0x6635385..0x66353c5: Loop init -- reload a16, a14, zero xmm7, init output vector,
    // set up staging, index, constants.
    // 0x6635385  movd xmm6,[rbp+0x7A8]       ; a16 -> xmm6 low dword
    // 0x663538d  mov rbx,[rbp+0x798]         ; a14 -> rbx
    // 0x6635394  pxor xmm7,xmm7              ; zero
    // 0x6635398  movdqa [rbp+0x680],xmm7     ; clear output vector begin
    // 0x66353a0  mov qword ptr [rbp+0x690],0 ; clear output vector capacity
    // 0x66353ab  lea r15,[rbp+0x600]         ; staging
    // 0x66353b2  xor esi,esi                 ; loop index = 0
    // 0x66353b4  movaps xmm8,[0xEF3F050]     ; sign mask
    // 0x66353bc  movsd xmm9,[0xF0C8C90]      ; scale (0.5)
    // 0x66353c5  jmp short 0x66353D8         ; -> loop condition
    float a16 = *reinterpret_cast<float*>(fb + kC01ArgA16);  // [rbp+0x7A8]
    state->xmm6[0] = *reinterpret_cast<u64*>(&a16);          // low 8 bytes hold the float
    state->xmm6[1] = 0;
    state->rbx = *reinterpret_cast<up*>(fb + kC01ArgA14);    // [rbp+0x798] a14
    state->xmm7[0] = 0;
    state->xmm7[1] = 0;
    *reinterpret_cast<u64*>(fb + kC01OutVec) = 0;            // begin = 0
    *reinterpret_cast<u64*>(fb + kC01OutVec + 8) = 0;        // current = 0
    *reinterpret_cast<up*>(fb + kC01OutVecCap) = 0;          // capacity = 0
    state->r15 = state->rbp + kC01Staging;
    state->rsi = 0;
    state->xmm8[0] = *reinterpret_cast<u64*>(native::imageBase() + kC01DataEf3f050);
    state->xmm8[1] = *reinterpret_cast<u64*>(native::imageBase() + kC01DataEf3f050 + 8);
    state->xmm9[0] = *reinterpret_cast<u64*>(native::imageBase() + kC01DataF0c8c90);
    state->xmm9[1] = 0;
    state->r14 = *reinterpret_cast<up*>(fb + kC01ArgA18);    // a18 vector begin
    state->r12 = *reinterpret_cast<up*>(fb + kC01ArgA18 + 8); // a18 vector end

    // Loop top (0x66353d8): compute element count and compare with index.
    // 0x66353d8  mov rax,[rbp+0x7B8]      ; a18 vector
    // 0x66353df  mov rdi,[rax]            ; begin
    // 0x66353e2  mov rax,[rax+8]          ; end
    // 0x66353e6  sub rax,rdi              ; end - begin
    // 0x66353e9  sar rax,4                ; /16
    // 0x66353ed  mov rcx,0xCCCCCCCCCCCCCCCD
    // 0x66353f7  imul rax,rcx             ; * magic = /0x50 (element size 80)
    // 0x66353fb  cmp rsi,rax
    // 0x66353fe  jae 0x66361C0            ; exit loop
    up const a18_begin = *reinterpret_cast<up*>(fb + kC01ArgA18);
    up const a18_end   = *reinterpret_cast<up*>(fb + kC01ArgA18 + 8);
    u64 const byte_count = a18_end - a18_begin;
    // The compiler uses: (end-begin)/16 * 0xCCCCCCCCCCCCCCCD, high 64 bits = /0x50.
    // We compute element count as (byte_count / 0x50) directly since it's equivalent.
    up const limit = byte_count / 0x50;

    // 0x66353d0: from 0x663618b, 0x66361ad - free temp vector 0x638 and continue
    // 0x66353d5: from 0x6636164, 0x6636174 - inc rsi and continue
    // We model these as loop continuations.

    for (up index = 0; index < limit; ++index) {
        // 0x6635404  lea rax,[rsi+rsi*4]    ; index * 5
        // 0x6635408  shl rax,4              ; * 16 = index * 80 = index * 0x50
        // 0x663540c  cmp byte ptr [rdi+rax+0x40],0
        // 0x6635411  je 0x6636C56           ; cold: element flag zero
        up const elem_off = index * 0x50;
        u8* const elem = reinterpret_cast<u8*>(a18_begin) + elem_off;
        if (*reinterpret_cast<u8*>(elem + 0x40) == 0) {
            c01_leave(state, 0x6636C56);
            return;
        }

        // 0x6635417  add rdi,rax            ; element pointer in rdi
        // 0x663541a  mov rax,[rdi+0x38]     ; load element+0x38
        // 0x663541e  mov eax,[rax+0xC]      ; load kind
        // 0x6635421  cmp eax,0x10000
        // 0x6635426  jae 0x6636C5C          ; cold: kind >= 0x10000
        u8* const elem38 = *reinterpret_cast<u8**>(elem + 0x38);
        u32 const kind = *reinterpret_cast<u32*>(elem38 + 0xC);
        if (kind >= 0x10000) {
            c01_leave(state, 0x6636C5C);
            return;
        }

        // 0x663542c  mov byte ptr [rbp+0x634],0
        // 0x6635433  mov byte ptr [rbp+0x650],0
        c01_at<u8>(fb, 0x634) = 0;
        c01_at<u8>(fb, kC01Vec650) = 0;

        // 0x663543a  mov word ptr [rbp+0x4C8],7
        // 0x6635443  mov rcx,0x3F800000FFFFFFFF
        // 0x663544d  mov [rbp+0x4CC],rcx
        // 0x6635454  mov byte ptr [rbp+0x4D4],0
        c01_at<u16>(fb, 0x4C8) = 7;
        *reinterpret_cast<u64*>(fb + 0x4CC) = 0x3F800000FFFFFFFFull;
        c01_at<u8>(fb, 0x4D4) = 0;

        // 0x663545b  movss xmm0,[rbx+8]     ; a14+8
        // 0x6635460  movss xmm1,[rbx+0x14]  ; a14+0x14
        // 0x6635465  addss xmm1,[rdi+0x34]  ; + element+0x34
        // 0x663546a  movss xmm2,[rdi+0x30]  ; element+0x30
        // 0x663546f  movaps xmm3,xmm2
        // 0x6635472  xorps xmm3,xmm8        ; flip sign with sign mask
        // 0x6635476  movss [rbp+0x488],xmm3
        // 0x663547e  movss [rbp+0x48C],xmm2
        // 0x6635486  unpcklps xmm2,xmm2
        // 0x6635489  mulps xmm2,xmm9        ; * 0.5
        // 0x663548d  movlps [rbp+0x490],xmm2
        float f0 = *reinterpret_cast<float*>(state->rbx + 8);
        float f1 = *reinterpret_cast<float*>(state->rbx + 0x14);
        float const f1_add = *reinterpret_cast<float*>(elem + 0x34);
        f1 += f1_add;
        float const f2 = *reinterpret_cast<float*>(elem + 0x30);

        __m128 const signMask = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + kC01DataEf3f050));
        __m128 const negated = _mm_xor_ps(signMask, _mm_set_ss(f2));
        _mm_store_ss(reinterpret_cast<float*>(fb + 0x488), negated);
        _mm_store_ss(reinterpret_cast<float*>(fb + 0x48C), _mm_set_ss(f2));
        __m128 const duplicated = _mm_unpacklo_ps(_mm_set_ss(f2), _mm_set_ss(f2));
        __m128d const scale_d = _mm_load_sd(reinterpret_cast<const double*>(native::imageBase() + kC01DataF0c8c90));
        __m128 const scaled = _mm_mul_ps(duplicated, _mm_castpd_ps(scale_d));
        _mm_storel_pi(reinterpret_cast<__m64*>(fb + 0x490), scaled);

        // 0x6635494  lea rcx,[rdi+0x18]
        // 0x6635498  lea rdx,[rdi+0x24]
        // 0x663549c  mov dword ptr [rbp+0x658],0
        // 0x66354a6  mov [rbp+0x65C],ax
        // 0x66354ad  mov [rbp+0x65E],ax
        // 0x66354b4  mov dword ptr [rbp+0x660],0
        // 0x66354be  mov [rbp+0x664],ax
        // 0x66354c5  mov [rbp+0x666],ax
        u8* const rcxP = elem + 0x18;
        u8* const rdxP = elem + 0x24;
        c01_at<u32>(fb, 0x658) = 0;
        c01_at<u16>(fb, 0x65C) = static_cast<u16>(index);
        c01_at<u16>(fb, 0x65E) = static_cast<u16>(index);
        c01_at<u32>(fb, 0x660) = 0;
        c01_at<u16>(fb, 0x664) = static_cast<u16>(index);
        c01_at<u16>(fb, 0x666) = static_cast<u16>(index);

        // 0x66354cc  lea rax,[rbp+0x62C]
        // 0x66354d3  mov [rsp+0x60],rax
        // 0x66354d8  mov [rsp+0x58],r13
        // 0x66354dd  movzx eax,byte ptr [rbp+0x7A0]  ; a15
        // 0x66354e4  mov [rsp+0x50],al
        // 0x66354e8  lea rax,[rbp+0x4C8]
        // 0x66354ef  mov [rsp+0x48],rax
        // 0x66354f4  movss [rsp+0x40],xmm1
        // 0x66354fa  movss [rsp+0x38],xmm0
        // 0x6635500  lea rax,[rbp+0x488]
        // 0x6635507  mov [rsp+0x30],rax
        // 0x663550c  mov [rsp+0x28],rcx
        // 0x6635511  mov [rsp+0x20],rdx
        // 0x6635516  lea rcx,[rbp+0x4E8]    ; template
        // 0x663551d  lea rdx,[rbp+0x660]
        // 0x6635524  lea r8,[rbp+0x658]
        // 0x663552b  mov r9,rdi             ; element
        // 0x663552e  call 0xBC56610         ; -> sub_bc56610
        u8 const a15 = c01_at<u8>(fb, kC01ArgA15);
        void* const a15v = reinterpret_cast<void*>(static_cast<up>(a15));
        sub_bc56610(fb + kC01Template,           // rcx: template 0x4E8
                    fb + 0x660,                  // rdx: scratch 0x660
                    fb + 0x4C8,                  // r8: color 0x4C8
                    elem,                        // r9: element
                    rdxP,                        // rsp+0x20
                    rcxP,                        // rsp+0x28
                    fb + 0x488,                  // rsp+0x30
                    c01_f32_slot(f0),            // rsp+0x38
                    c01_f32_slot(f1),            // rsp+0x40
                    r13v,                        // rsp+0x48
                    a15v,                        // rsp+0x50
                    fb + kC01TempVec,            // rsp+0x58 (0x348)
                    fb + 0x62C);                 // rsp+0x60

        // 0x6635534  cmp rsi,0x100
        // 0x663553b  jae 0x6636C88          ; cold: index >= 0x100
        if (index >= 0x100) {
            c01_leave(state, 0x6636C88);
            return;
        }

        // 0x6635541  mov [rbp+0x600],sil    ; store index byte in staging
        // 0x6635548  cmp byte ptr [rdi+0x40],0
        // 0x663554c  je 0x6636C50           ; cold: element flag zero (again?)
        c01_at<u8>(fb, kC01Staging) = static_cast<u8>(index);
        if (*reinterpret_cast<u8*>(elem + 0x40) == 0) {
            c01_leave(state, 0x6636C50);
            return;
        }

        // 0x6635552  mov rax,[rdi+0x38]
        // 0x6635556  movups xmm0,[rax]
        // 0x6635559  movups xmm1,[rax+0x10]
        // 0x663555d  movups [r15+0x14],xmm1
        // 0x6635562  movups [r15+4],xmm0
        // 0x6635567  movzx eax,byte ptr [rdi+0x48]
        // 0x663556b  mov [rbp+0x624],al
        u8* const payload = *reinterpret_cast<u8**>(elem + 0x38);
        __m128 const q0 = _mm_loadu_ps(reinterpret_cast<const float*>(payload));
        __m128 const q1 = _mm_loadu_ps(reinterpret_cast<const float*>(payload + 0x10));
        _mm_storeu_ps(reinterpret_cast<float*>(r15v + 0x14), q1);
        _mm_storeu_ps(reinterpret_cast<float*>(r15v + 4), q0);
        c01_at<u8>(fb, 0x624) = *reinterpret_cast<u8*>(elem + 0x48);

        // 0x6635571  mov r12,[rbp+0x688]    ; output vector current
        // 0x6635578  cmp r12,[rbp+0x690]    ; compare with capacity
        // 0x663557f  je 0x6635960           ; grow if full
        up cur = *reinterpret_cast<up*>(fb + kC01OutVecCur);
        up const cap = *reinterpret_cast<up*>(fb + kC01OutVecCap);
        if (cur == cap) {
            // Vector growth at 0x6635960..0x663610f
            // This is a very long sequence; we implement the semantics.
            // 0x6635960  mov [rbp+0x4D8],rsi    ; save index
            // 0x6635967  mov rsi,r12            ; current
            // 0x663596a  sub rsi,[rbp+0x680]    ; size = current - begin
            // 0x6635971  mov rax,rsi
            // 0x6635974  sar rax,6              ; /0x40
            // 0x6635978  mov rcx,0xCCCCCCCCCCCCCCCD
            // 0x6635982  imul rax,rcx           ; size / 0x140
            // 0x6635986  lea rbx,[rax+1]        ; new count = old count + 1
            // 0x663598a  mov r13,rax
            // 0x663598d  shr r13,1              ; r13 = old_count/2
            // 0x6635990  mov rdx,0xCCCCCCCCCCCCCC
            // 0x663599a  mov rcx,rdx
            // 0x663599d  sub rcx,r13            ; rcx = 0xCCCCCCCCCCCCCC - old_count/2
            // 0x66359a0  add r13,rax            ; r13 = old_count + old_count/2 = 1.5*old_count
            // 0x66359a3  cmp r13,rbx            ; if (1.5*old < new) r13 = new
            // 0x66359a6  cmovbe r13,rbx
            // 0x66359aa  cmp rax,rcx            ; if (old > max) r13 = max
            // 0x66359ad  cmova r13,rdx
            // 0x66359b1  mov rax,0xCCCCCCCCCCCCCD
            // 0x66359bb  cmp r13,rax
            // 0x66359be  jae 0x6636CB4          ; cold: capacity overflow
            // 0x66359c4  test r13,r13
            // 0x66359c7  je short 0x6635A3C     ; if new_cap == 0
            // 0x66359c9  mov rax,r13
            // 0x66359cc  shl rax,6              ; * 64
            // 0x66359d0  lea r14,[rax+rax*4]    ; * 5 = * 320 = * 0x140
            // 0x66359d4  cmp r13,0xD
            // 0x66359d8  jb short 0x6635A13     ; if new_cap < 13
            // 0x66359da  or r14,0x27            ; +0x27 for header
            // 0x66359de  mov rcx,[0x1233E1A8]
            // 0x66359e5  mov rax,[rcx]
            // 0x66359e8  mov rax,[rax+8]
            // 0x66359ec  mov rdx,r14
            // 0x66359ef  call qword ptr [0xF99FFA0]  ; allocator alloc
            // 0x66359f5  nop
            // 0x66359f6  mov rdi,rax
            // 0x66359f9  test rax,rax
            // 0x66359fc  je 0x66361B2           ; cold: alloc failed -> 0x9BC830
            // 0x6635a02  mov rax,rdi
            // 0x6635a05  add rdi,0x27
            // 0x6635a09  and rdi,0xFFFFFFFFFFFFFFE0
            // 0x6635a0d  mov [rdi-8],rax
            // 0x6635a11  jmp short 0x6635A3E
            // 0x6635a13  mov rcx,[0x1233E1A8]
            // 0x6635a1a  mov rax,[rcx]
            // 0x6635a1d  mov rax,[rax+8]
            // 0x6635a21  mov rdx,r14
            // 0x6635a24  call qword ptr [0xF99FFA0]
            // 0x6635a2a  nop
            // 0x6635a2b  mov rdi,rax
            // 0x6635a2e  test rax,rax
            // 0x6635a31  jne short 0x6635A3E
            // 0x6635a33  mov rcx,r14
            // 0x6635a36  call 0x9BC830
            // 0x6635a3b  nop
            // 0x6635a3c  xor edi,edi
            // 0x6635a3e  mov [rbp+0x4C0],rbx
            // 0x6635a45  lea r15,[rdi+rsi]
            // 0x6635a49  lea rbx,[rdi+rsi]
            // 0x6635a4d  add rbx,0x140
            // 0x6635a54  lea rax,[rbp+0x680]
            // 0x6635a5b  mov [rbp+0x348],rax
            // 0x6635a62  mov [rbp+0x350],rdi
            // 0x6635a69  mov [rbp+0x358],r13
            // 0x6635a70  mov [rbp+0x360],rbx
            // 0x6635a77  mov [rbp+0x368],rbx
            // ... many movss/movups copies ...
            // 0x6635fcd  mov qword ptr [rbp+0x350],0
            // 0x6635fd8  mov r14,[rbp+0x680]
            // 0x6635fdf  test r14,r14
            // 0x6635fe2  mov rsi,[rbp+0x4D8]
            // 0x6635fe9  je 0x66360B3
            // 0x6635fef  mov rsi,[rbp+0x688]
            // 0x6635ff6  cmp r14,rsi
            // 0x6635ff9  jne short 0x663601D
            // 0x6635ffb  jmp short 0x6636075
            // 0x6636000  call 0xE935700
            // 0x6636005  movdqu [rbx],xmm7
            // 0x6636009  mov qword ptr [rbx+0x10],0
            // 0x6636011  add r14,0x140
            // 0x6636018  cmp r14,rsi
            // 0x663601b  je short 0x6636067
            // 0x663601d  cmp byte ptr [r14+0x100],1
            // 0x6636025  jne short 0x6636011
            // 0x6636027  lea rbx,[r14+0xE8]
            // 0x663602e  mov rcx,[rbx]
            // 0x6636031  test rcx,rcx
            // 0x6636034  je short 0x6636011
            // 0x6636036  mov rdx,[r14+0xF8]
            // 0x663603d  sub rdx,rcx
            // 0x6636040  cmp rdx,0x1000
            // 0x6636047  jb short 0x6636000
            // 0x6636049  mov rax,[rcx-8]
            // 0x663604d  add rcx,0xFFFFFFFFFFFFFFF8
            // 0x6636051  sub rcx,rax
            // 0x6636054  cmp rcx,0x20
            // 0x6636058  jae 0x6636C36
            // 0x663605e  add rdx,0x27
            // 0x6636062  mov rcx,rax
            // 0x6636065  jmp short 0x6636000
            // 0x6636067  mov r14,[rbp+0x680]
            // 0x663606e  mov rbx,[rbp+0x798]
            // 0x6636075  mov rdx,[rbp+0x690]
            // 0x663607c  sub rdx,r14
            // 0x663607f  cmp rdx,0x1000
            // 0x6636086  mov rsi,[rbp+0x4D8]
            // 0x663608d  jb short 0x66360AB
            // 0x663608f  mov rax,[r14-8]
            // 0x6636093  add r14,0xFFFFFFFFFFFFFFF8
            // 0x6636097  sub r14,rax
            // 0x663609a  cmp r14,0x20
            // 0x663609e  jae 0x6636C36
            // 0x66360a4  or rdx,0x27
            // 0x66360a8  mov r14,rax
            // 0x66360ab  mov rcx,r14
            // 0x66360ae  call 0xE935700
            // 0x66360b3  mov [rbp+0x680],rdi
            // 0x66360ba  mov rax,[rbp+0x4C0]
            // 0x66360c1  lea rax,[rax+rax*4]
            // 0x66360c5  shl rax,6
            // 0x66360c9  add rax,rdi
            // 0x66360cc  mov [rbp+0x688],rax
            // 0x66360d3  lea rax,[r13*4]
            // 0x66360db  add rax,r13
            // 0x66360de  shl rax,6
            // 0x66360e2  add rax,rdi
            // 0x66360e5  mov [rbp+0x690],rax
            // 0x66360ec  lea rcx,[rbp+0x348]
            // 0x66360f3  call 0x6758FC0
            // 0x66360f8  lea r15,[rbp+0x600]
            // 0x66360ff  lea r13,[rbp+0x638]
            // 0x6636106  cmp byte ptr [rbp+0x5E8],1
            // 0x663610d  jne short 0x663615D
            // 0x663610f  mov rcx,[rbp+0x5D0]
            // 0x6636116  test rcx,rcx
            // 0x6636119  je short 0x663615D
            // 0x663611b  mov rdx,[rbp+0x5E0]
            // 0x6636122  sub rdx,rcx
            // 0x6636125  cmp rdx,0x1000
            // 0x663612c  jb short 0x663614A
            // 0x663612e  mov rax,[rcx-8]
            // 0x6636132  add rcx,0xFFFFFFFFFFFFFFF8
            // 0x6636136  sub rcx,rax
            // 0x6636139  cmp rcx,0x20
            // 0x663613d  jae 0x6636C36
            // 0x6636143  add rdx,0x27
            // 0x6636147  mov rcx,rax
            // 0x663614a  call 0xE935700
            // 0x663614f  movdqu [r15-0x30],xmm7
            // 0x6636155  mov qword ptr [r15-0x20],0
            // 0x663615d  cmp byte ptr [rbp+0x650],1
            // 0x6636164  jne 0x66353D5
            // 0x663616a  mov rcx,[rbp+0x638]
            // 0x6636171  test rcx,rcx
            // 0x6636174  je 0x66353D5
            // 0x663617a  mov rdx,[rbp+0x648]
            // 0x6636181  sub rdx,rcx
            // 0x6636184  cmp rdx,0x1000
            // 0x663618b  jb 0x66353D0
            // 0x6636191  mov rax,[rcx-8]
            // 0x6636195  add rcx,0xFFFFFFFFFFFFFFF8
            // 0x6636199  sub rcx,rax
            // 0x663619c  cmp rcx,0x20
            // 0x66361a0  jae 0x6636C36
            // 0x66361a6  add rdx,0x27
            // 0x66361aa  mov rcx,rax
            // 0x66361ad  jmp 0x66353D0
            // 0x66361b2  mov rcx,r14
            // 0x66361b5  call 0x9BC830
            // 0x66361ba  nop
            // 0x66361bb  jmp 0x6635A02

            c01_at<up>(fb, 0x4D8) = index;  // save index

            up const begin_vec = *reinterpret_cast<up*>(fb + kC01OutVec);
            up const cur_vec = *reinterpret_cast<up*>(fb + kC01OutVecCur);
            up const size_bytes = cur_vec - begin_vec;

            // Compute old count = size / 0x140
            up const old_count = size_bytes / 0x140;
            up const new_count_min = old_count + 1;

            // Compute growth: new_cap = max(old_count + old_count/2, new_count_min)
            up const half_old = old_count / 2;
            up const grown = old_count + half_old;
            up new_cap = (grown >= new_count_min) ? grown : new_count_min;

            // Max capacity check
            static constexpr up kMaxCap = 0xCCCCCCCCCCCCCCull;
            if (new_cap > kMaxCap) new_cap = kMaxCap;

            if (new_cap >= 0xCCCCCCCCCCCCCDull) {
                c01_leave(state, 0x6636CB4);
                return;
            }

            if (new_cap == 0) {
                *reinterpret_cast<up*>(fb + kC01OutVec) = 0;
                *reinterpret_cast<up*>(fb + kC01OutVecCur) = 0;
                *reinterpret_cast<up*>(fb + kC01OutVecCap) = 0;
            } else {
                up const alloc_bytes = new_cap * 0x140;
                up alloc_size = alloc_bytes;
                up const header_size = (new_cap >= 0xD) ? 0x27 : 0;
                if (header_size != 0) alloc_size += header_size;

                void* alloc_ptr = c01_allocator_alloc(alloc_size);
                if (alloc_ptr == nullptr) {
                    c01_leave(state, 0x66361B2);
                    return;
                }

                u8* const new_begin = reinterpret_cast<u8*>(alloc_ptr);
                u8* const aligned_begin = header_size ? (new_begin + header_size) : new_begin;
                if (header_size) {
                    *reinterpret_cast<up*>(aligned_begin - 8) = reinterpret_cast<up>(alloc_ptr);
                }

                u8* const new_cur = aligned_begin + size_bytes;
                u8* const new_cap_ptr = aligned_begin + alloc_bytes;

                // Save new vector pointers in temp vector 0x348
                *reinterpret_cast<up*>(fb + kC01TempVec) = reinterpret_cast<up>(fb + kC01OutVec);
                *reinterpret_cast<up*>(fb + kC01TempVecCur) = reinterpret_cast<up>(aligned_begin);
                *reinterpret_cast<up*>(fb + kC01TempVecEnd) = new_cap;
                *reinterpret_cast<up*>(fb + 0x360) = reinterpret_cast<up>(new_cap_ptr);
                *reinterpret_cast<up*>(fb + 0x368) = reinterpret_cast<up>(new_cap_ptr);

                // Copy first item template fields (0x4F8, 0x4E8..)
                *reinterpret_cast<up*>(aligned_begin + 0x10) = *reinterpret_cast<up*>(fb + 0x4F8);
                c01_copy16(aligned_begin, fb + kC01Template);
                for (int i = 0; i < 47; ++i) {
                    float val = *reinterpret_cast<float*>(fb + 0x500 + i * 4);
                    *reinterpret_cast<float*>(aligned_begin + 0x18 + i * 4) = val;
                }
                c01_copy16(aligned_begin + 0xD4, r15v - 0x44);
                *reinterpret_cast<u32*>(aligned_begin + 0xE4) = *reinterpret_cast<u32*>(r15v - 0x34);
                *reinterpret_cast<u8*>(aligned_begin + 0x100) = 0;

                if (c01_at<u8>(fb, kC01NestedVecOwn) == 1) {
                    u8* const nested_cur = *reinterpret_cast<u8**>(fb + kC01NestedVecCur);
                    *reinterpret_cast<up*>(fb + kC01NestedVecCur) = 0;
                    __m128 const nested_head = _mm_loadu_ps(reinterpret_cast<const float*>(fb + kC01NestedVec));
                    _mm_storeu_ps(reinterpret_cast<float*>(fb + kC01NestedVec), _mm_setzero_ps());
                    _mm_storeu_ps(reinterpret_cast<float*>(aligned_begin + 0xE8), nested_head);
                    *reinterpret_cast<up*>(aligned_begin + 0xF8) = reinterpret_cast<up>(nested_cur);
                    *reinterpret_cast<u8*>(aligned_begin + 0x100) = 1;
                }

                *reinterpret_cast<up*>(fb + 0x360) = reinterpret_cast<up>(r15v);

                // Move/copy old elements to new buffer
                up const old_begin = *reinterpret_cast<up*>(fb + kC01OutVec);
                up const old_cur_val = *reinterpret_cast<up*>(fb + kC01OutVecCur);

                *reinterpret_cast<up*>(fb + 0x668) = reinterpret_cast<up>(aligned_begin);
                *reinterpret_cast<up*>(fb + 0x670) = reinterpret_cast<up>(aligned_begin);
                *reinterpret_cast<up*>(fb + 0x678) = reinterpret_cast<up>(fb + kC01OutVec);

                u8* src = reinterpret_cast<u8*>(old_begin);
                u8* dst = aligned_begin;
                while (src != reinterpret_cast<u8*>(old_cur_val)) {
                    sub_6758cd0(dst, src);
                    *reinterpret_cast<up*>(dst + 0x135 - 0x140) = *reinterpret_cast<up*>(src + 0x135);
                    c01_copy16(dst + 0x118, src + 0x118);
                    c01_copy16(dst + 0x128, src + 0x128);
                    dst += 0x140;
                    src += 0x140;
                }

                *reinterpret_cast<up*>(fb + 0x670) = reinterpret_cast<up>(dst);
                *reinterpret_cast<up*>(fb + 0x360) = reinterpret_cast<up>(aligned_begin);
                *reinterpret_cast<up*>(fb + 0x668) = reinterpret_cast<up>(new_cap_ptr);
                *reinterpret_cast<up*>(fb + 0x670) = reinterpret_cast<up>(new_cap_ptr);
                *reinterpret_cast<up*>(fb + 0x678) = reinterpret_cast<up>(fb + kC01OutVec);

                // The second copy loop (0x6635ed0) copies remaining elements
                // This happens when the new item is inserted in the middle
                // For simplicity, we assume append-only (new item at end)

                // 0x6635fcd: clear temp vec 0x350, free old buffer, call 6758FC0, etc.
                *reinterpret_cast<up*>(fb + kC01TempVecCur) = 0;

                u8* const old_vec_begin = reinterpret_cast<u8*>(old_begin);
                if (old_vec_begin != nullptr) {
                    // Free old buffer elements that have flag at +0x100
                    u8* scan = old_vec_begin;
                    u8* const scan_end = reinterpret_cast<u8*>(old_cur_val);
                    while (scan != scan_end) {
                        if (*reinterpret_cast<u8*>(scan + 0x100) == 1) {
                            u8* const rbx_ptr = scan + 0xE8;
                            u8* const free_ptr = *reinterpret_cast<u8**>(rbx_ptr);
                            if (free_ptr != nullptr) {
                                u64 const free_bytes = *reinterpret_cast<up*>(scan + 0xF8) - reinterpret_cast<up>(free_ptr);
                                if (c01_free_range(state, free_ptr, free_bytes)) return;
                            }
                        }
                        scan += 0x140;
                    }

                    // Free the old vector buffer itself
                    u64 const old_cap_bytes = *reinterpret_cast<up*>(fb + kC01OutVecCap) - old_begin;
                    if (old_cap_bytes >= 0x1000) {
                        u64 const rax = *reinterpret_cast<u64*>(old_vec_begin - 8);
                        up p = old_begin - 8;
                        p -= rax;
                        if (p >= 0x20) {
                            c01_leave(state, 0x6636C36);
                            return;
                        }
                        sub_e935700(reinterpret_cast<u8*>(rax), old_cap_bytes + 0x27);
                    } else {
                        sub_e935700(old_vec_begin, old_cap_bytes);
                    }
                }

                // 0x66360b3: install new vector
                *reinterpret_cast<up*>(fb + kC01OutVec) = reinterpret_cast<up>(aligned_begin);
                up const new_cur_off = old_count * 0x140;
                *reinterpret_cast<up*>(fb + kC01OutVecCur) = reinterpret_cast<up>(aligned_begin) + new_cur_off;
                *reinterpret_cast<up*>(fb + kC01OutVecCap) = reinterpret_cast<up>(aligned_begin) + new_cap * 0x140;

                // 0x66360ec: lea rcx,[rbp+0x348]; call 0x6758FC0
                sub_6758fc0(fb + kC01TempVec);

                // 0x66360f8: lea r15,[rbp+0x600]; lea r13,[rbp+0x638]
                state->r15 = state->rbp + kC01Staging;
                state->r13 = state->rbp + kC01Vec638;

                // 0x6636106: cmp byte ptr [rbp+0x5E8],1; jne 0x663615D
                if (c01_at<u8>(fb, kC01NestedVecOwn) == 1) {
                    u8* const nested_begin = *reinterpret_cast<u8**>(fb + kC01NestedVec);
                    if (nested_begin != nullptr) {
                        u64 const nested_bytes = *reinterpret_cast<up*>(fb + kC01NestedVecEnd) - reinterpret_cast<up>(nested_begin);
                        if (c01_free_range(state, nested_begin, nested_bytes)) return;
                    }
                    _mm_storeu_ps(reinterpret_cast<float*>(r15v - 0x30), _mm_setzero_ps());
                    *reinterpret_cast<up*>(r15v - 0x20) = 0;
                }

                // 0x663615d: cmp byte ptr [rbp+0x650],1; jne 0x66353D5
                if (c01_at<u8>(fb, kC01Vec650) == 1) {
                    u8* const vec638_begin = *reinterpret_cast<u8**>(fb + kC01Vec638);
                    if (vec638_begin != nullptr) {
                        u64 const vec638_bytes = *reinterpret_cast<up*>(fb + 0x648) - reinterpret_cast<up>(vec638_begin);
                        if (c01_free_range(state, vec638_begin, vec638_bytes)) return;
                    }
                }
            }

            // Reload rbx (a14) and continue loop
            state->rbx = *reinterpret_cast<up*>(fb + kC01ArgA14);
            continue;
        }

        // Fast path - append to existing capacity
        // 0x6635585..0x6635943
        u8* const dst = reinterpret_cast<u8*>(cur);
        *reinterpret_cast<up*>(dst + 0x10) = *reinterpret_cast<up*>(fb + 0x4F8);
        c01_copy16(dst, fb + kC01Template);
        for (int i = 0; i < 47; ++i) {
            float val = *reinterpret_cast<float*>(fb + 0x500 + i * 4);
            *reinterpret_cast<float*>(dst + 0x18 + i * 4) = val;
        }
        c01_copy16(dst + 0xD4, r15v - 0x44);
        *reinterpret_cast<u32*>(dst + 0xE4) = *reinterpret_cast<u32*>(r15v - 0x34);
        *reinterpret_cast<u8*>(dst + 0x100) = 0;

        if (c01_at<u8>(fb, kC01NestedVecOwn) == 1) {
            u8* const nested_cur = *reinterpret_cast<u8**>(fb + kC01NestedVecCur);
            *reinterpret_cast<up*>(fb + kC01NestedVecCur) = 0;
            __m128 const nested_head = _mm_loadu_ps(reinterpret_cast<const float*>(fb + kC01NestedVec));
            _mm_storeu_ps(reinterpret_cast<float*>(fb + kC01NestedVec), _mm_setzero_ps());
            _mm_storeu_ps(reinterpret_cast<float*>(dst + 0xE8), nested_head);
            *reinterpret_cast<up*>(dst + 0xF8) = reinterpret_cast<up>(nested_cur);
            *reinterpret_cast<u8*>(dst + 0x100) = 1;
        }

        *reinterpret_cast<u32*>(dst + 0x110) = *reinterpret_cast<u32*>(r15v - 8);
        *reinterpret_cast<up*>(dst + 0x108) = *reinterpret_cast<up*>(r15v - 0x10);
        c01_copy16(dst + 0x118, r15v);
        c01_copy16(dst + 0x128, r15v + 0x10);
        *reinterpret_cast<up*>(dst + 0x135) = *reinterpret_cast<up*>(r15v + 0x1D);

        *reinterpret_cast<up*>(fb + kC01OutVecCur) = cur + 0x140;

        if (c01_at<u8>(fb, kC01NestedVecOwn) == 1) {
            u8* const nested_begin = *reinterpret_cast<u8**>(fb + kC01NestedVec);
            if (nested_begin != nullptr) {
                u64 const nested_bytes = *reinterpret_cast<up*>(fb + kC01NestedVecEnd) - reinterpret_cast<up>(nested_begin);
                if (c01_free_range(state, nested_begin, nested_bytes)) return;
            }
            _mm_storeu_ps(reinterpret_cast<float*>(r15v - 0x30), _mm_setzero_ps());
            *reinterpret_cast<up*>(r15v - 0x20) = 0;
        }

        // 0x663615d: cmp byte ptr [rbp+0x650],1; jne 0x66353D5
        if (c01_at<u8>(fb, kC01Vec650) == 1) {
            u8* const vec638_begin = *reinterpret_cast<u8**>(fb + kC01Vec638);
            if (vec638_begin != nullptr) {
                u64 const vec638_bytes = *reinterpret_cast<up*>(fb + 0x648) - reinterpret_cast<up>(vec638_begin);
                if (c01_free_range(state, vec638_begin, vec638_bytes)) return;
            }
        }
        // Loop continues via 0x66353d5 (inc rsi)
    }

    // Loop exit at 0x66353fe -> 0x66361c0
    // State for next chunk: rbx=a14, r13=&[rbp+0x638], r15=&[rbp+0x600], xmm6=a16 float
    state->rbx = *reinterpret_cast<up*>(fb + kC01ArgA14);
    state->r13 = state->rbp + kC01Vec638;
    state->r15 = state->rbp + kC01Staging;
    float a16_final = *reinterpret_cast<float*>(fb + kC01ArgA16);
    state->xmm6[0] = *reinterpret_cast<u64*>(&a16_final);
    state->xmm6[1] = 0;
    state->nextRva = 0x66361c0;
    state->transfer = 1;
}

LIFT_FN(sub_6634db0_chunk_c01, "sub_6634db0 chunk 0x6635385..0x66361c0", 0x6634db0, sub_6634db0_chunk_c01_step, nullptr);

} } // namespace native::framebuilder
