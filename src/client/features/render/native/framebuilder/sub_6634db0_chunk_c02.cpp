// LIFT 0x6634db0 size 0x1f63 1.26.62.01 sub_6634db0
// CHUNK 0x66361c0..0x6636c16
// Unit U-EX4.6634db0.c02 -- post-loop final items and output object construction (chunk 3/4).
// Static inline step function; live state in ChunkStateC02
// (docs/functions/6634db0.md sections 'Chunk state' and 'Reversed source (complete) -- Chunk 3/4').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6634db0_chunk_c02.h"
#include <cstring>
#include <immintrin.h>

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6634db0 0x66361c0 0x6636c16.
// First instruction: 0x66361c0  mov ax,1
// Last instruction:  0x6636c15  ret (range end 0x6636c16 is exclusive).
0x66361c0  mov ax,1
0x66362f1  call 0xBC56610
0x66363a7  call 0xE935700
0x6636523  call 0xBC56610
0x66365c2  call 0xE935700
0x66365da  call qword ptr [0xF99FFA0]
0x6636624  call 0x5667860
0x663663f  call 0x5667860
0x6636671  call 0x5667860
0x66366a6  call qword ptr [0xF99FFA0]
0x6636a61  call 0xE935700
0x6636aaa  call 0xE935700
0x6636af3  call 0xE935700
0x6636aff  call 0x56B7980
0x6636b51  call 0xE935700
0x6636b9a  call 0xE935700
0x6636bdf  call 0xE935700
0x6636c15  ret
#endif

namespace native { namespace framebuilder {

// Frame byte view: every access below is [rbp+offset] of the assembled function.
template <typename T>
static inline T& c02_at(u8* base, std::ptrdiff_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// Transfer out of this chunk. nextRva == 0 means the assembled function returns
// (the epilogue at 0x6636be4..0x6636c15 is the function return).
static inline void c02_leave(ChunkStateC02* state, up target) {
    state->nextRva = target;
    state->transfer = 1;
}

// Allocator virtual: rcx = [0x1233E1A8] (allocator object), rax = [rcx] (vtable),
// rax = [rax+8] (slot 1), rdx = size; the call goes to the pointer in rax.
static inline void* c02_allocator_alloc(u64 size) {
    void* const allocator = native::gameData<void*>(kC02Data1233e1a8);
    void** const vtable = *reinterpret_cast<void***>(allocator);
    using AllocFn = void* (*)(void*, u64);
    AllocFn const fn = reinterpret_cast<AllocFn>(vtable[1]);
    return fn(allocator, size);
}

// Float bits in the low 4 bytes of an 8-byte stack slot (movss [rsp+..],xmmN).
// One 16-byte unaligned move (movups).
static inline void c02_copy16(void* dst, const void* src) {
    _mm_storeu_ps(reinterpret_cast<float*>(dst), _mm_loadu_ps(reinterpret_cast<const float*>(src)));
}

static inline void* c02_f32_slot(float v) {
    u32 bits = 0;
    std::memcpy(&bits, &v, 4);
    return reinterpret_cast<void*>(static_cast<up>(bits));
}

// The free path shared by every vector release in this chunk
// (rdx = end - begin; blocks >= 0x1000 bytes use the sized header at [begin-8]).
// Returns true when the sanity check transferred control to 0x6636C36.
static inline bool c02_free_range(ChunkStateC02* state, u8* rcx, u64 rdx) {    if (rdx >= 0x1000) {
        u64 const rax = *reinterpret_cast<u64*>(rcx - 8);
        up p = reinterpret_cast<up>(rcx) - 8;
        p -= rax;
        if (p >= 0x20) {
            c02_leave(state, 0x6636C36);
            return true;
        }
        rdx += 0x27;
        rcx = reinterpret_cast<u8*>(rax);
    }
    sub_e935700(rcx, rdx);
    return false;
}

// Release the vector whose begin pointer lives at [base+beginOff] and whose
// end pointer lives at [base+endOff]. Returns true when c02_free_range transferred.
static inline bool c02_release(ChunkStateC02* state, u8* base, std::ptrdiff_t beginOff, std::ptrdiff_t endOff) {
    u8* const begin = *reinterpret_cast<u8**>(base + beginOff);
    if (begin == nullptr) {
        return false;
    }
    u64 const bytes = reinterpret_cast<up>(*reinterpret_cast<u8**>(base + endOff)) - reinterpret_cast<up>(begin);
    return c02_free_range(state, begin, bytes);
}

static inline void sub_6634db0_chunk_c02_step(ChunkStateC02* state) {
    state->transfer = 0;
    state->nextRva = 0;

    u8* const fb = reinterpret_cast<u8*>(state->rbp);
    u8* const rbx14 = reinterpret_cast<u8*>(state->rbx); // a14
    u8* r13v = reinterpret_cast<u8*>(state->r13);        // &[rbp+0x638]
    u8* r15v = reinterpret_cast<u8*>(state->r15);        // &[rbp+0x600]
    u16 ax = 1;
    u8 bl = 0;
    u64 xmm9q = 0;
    u64 xmm7q = 0;
    u64 xmm8q = 0;
    u8* r14 = *reinterpret_cast<u8**>(fb + kC02ArgA20); // 0x66361c4  mov r14,[rbp+0x7C8]
    float f0 = 0.0f;
    float f1 = 0.0f;

    // 0x66361c0..0x66361de: a20 presence + element-count bound.
    if (*reinterpret_cast<u8*>(r14 + 0x40) != 0) {           // 0x66361cb  cmp byte ptr [r14+0x40],0 ; 0x66361d0  je
        u32 const n = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(r14 + 0x38) + 0xC); // 0x66361d2  mov rax,[r14+0x38] ; 0x66361d6  mov eax,[rax+0xC]
        if (n >= 0x10000) {                                  // 0x66361d9  cmp eax,0x10000 ; 0x66361de  jae
            c02_leave(state, 0x6636CE6);
            return;
        }
    }

    // 0x66361e4..0x6636254: reset the per-element temp vector 0x638 and the
    // colour/rotation scratch at 0x498/0x4A0, then compute the two floats.
    {
        c02_at<u8>(fb, 0x670) = 0;                     // 0x66361e4  mov byte ptr [rbp+0x670],0
        c02_at<u8>(fb, kC02TempVecOwn) = 0;            // 0x66361eb  mov byte ptr [rbp+0x360],0
        c02_at<u16>(fb, kC02Vec638) = 7;               // 0x66361f2  mov word ptr [rbp+0x638],7
        *reinterpret_cast<u64*>(fb + 0x63C) = 0x3F800000FFFFFFFFull; // 0x66361fb  mov rcx,0x3F800000FFFFFFFF ; 0x6636205  mov [rbp+0x63C],rcx
        c02_at<u8>(fb, 0x644) = 0;                     // 0x663620c  mov byte ptr [rbp+0x644],0

        f0 = *reinterpret_cast<float*>(rbx14 + 8);       // 0x6636213  movss xmm0,[rbx+8]
        f1 = *reinterpret_cast<float*>(rbx14 + 0x14);    // 0x6636218  movss xmm1,[rbx+0x14]
        float const f2 = *reinterpret_cast<float*>(r14 + 0x34);      // 0x663621d  addss xmm1,[r14+0x34]
        f1 = f1 + f2;
        float const f3 = *reinterpret_cast<float*>(r14 + 0x30);      // 0x6636223  movss xmm2,[r14+0x30]

        __m128 const signMask = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + kC02DataEf3f050)); // 0x6636229  movaps xmm3,[0xEF3F050]
        __m128 const negated = _mm_xor_ps(signMask, _mm_set_ss(f3)); // 0x6636230  xorps xmm3,xmm2
        _mm_store_ss(reinterpret_cast<float*>(fb + 0x498), negated); // 0x6636233  movss [rbp+0x498],xmm3
        _mm_store_ss(reinterpret_cast<float*>(fb + 0x49C), _mm_set_ss(f3)); // 0x663623b  movss [rbp+0x49C],xmm2
        __m128 const duplicated = _mm_unpacklo_ps(_mm_set_ss(f3), _mm_set_ss(f3)); // 0x6636243  unpcklps xmm2,xmm2
        __m128 const scale = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + kC02DataF0c8c90)); // 0x6636246  mulps xmm2,[0xF0C8C90]
        __m128 const scaled = _mm_mul_ps(duplicated, scale);
        _mm_storel_pi(reinterpret_cast<__m64*>(fb + 0x4A0), scaled); // 0x663624d  movlps [rbp+0x4A0],xmm2
    }
    u8* rcxP = r14 + 0x18;   // 0x6636254  lea rcx,[r14+0x18]
    u8* rdxP = r14 + 0x24;   // 0x6636258  lea rdx,[r14+0x24]

    // 0x663625c..0x66362f6: first final item -- BC56610 into the template 0x4E8
    // with scratch 0x62C and colour 0x4C8; a20 is r9.
    {
        c02_at<u32>(fb, 0x4C8) = 0;                    // 0x663625c  mov dword ptr [rbp+0x4C8],0
        c02_at<u16>(fb, 0x4CC) = ax;                   // 0x6636266  mov [rbp+0x4CC],ax
        c02_at<u16>(fb, 0x4CE) = ax;                   // 0x663626d  mov [rbp+0x4CE],ax
        c02_at<u32>(fb, 0x62C) = 0;                    // 0x6636274  mov dword ptr [rbp+0x62C],0
        c02_at<u16>(fb, 0x630) = ax;                   // 0x663627e  mov [rbp+0x630],ax
        c02_at<u16>(fb, 0x632) = ax;                   // 0x6636285  mov [rbp+0x632],ax

        u8* const rsiP = fb + 0x668;                   // 0x663628c  lea rsi,[rbp+0x668]
        void* const a15v = reinterpret_cast<void*>(static_cast<up>(c02_at<u8>(fb, kC02ArgA15))); // 0x66362a4  movzx eax,byte ptr [rbp+0x7A0]
        sub_bc56610(fb + kC02Template,                 // 0x66362d6  lea rcx,[rbp+0x4E8]
                    fb + 0x62C,                        // 0x66362dd  lea rdx,[rbp+0x62C]
                    fb + 0x4C8,                        // 0x66362e4  lea rdi,[rbp+0x4C8] ; 0x66362eb  mov r8,rdi
                    r14,                               // 0x66362ee  mov r9,r14
                    rdxP,                              // 0x66362d1  mov [rsp+0x20],rdx
                    rcxP,                              // 0x66362cc  mov [rsp+0x28],rcx
                    fb + 0x498,                        // 0x66362c0  lea rax,[rbp+0x498] ; 0x66362c7  mov [rsp+0x30],rax
                    c02_f32_slot(f0),                  // 0x66362ba  movss [rsp+0x38],xmm0
                    c02_f32_slot(f1),                  // 0x66362b4  movss [rsp+0x40],xmm1
                    r13v,                              // 0x66362af  mov [rsp+0x48],r13
                    a15v,                              // 0x66362ab  mov [rsp+0x50],al
                    fb + kC02TempVec,                  // 0x6636298  lea rax,[rbp+0x348] ; 0x663629f  mov [rsp+0x58],rax
                    rsiP);                             // 0x6636293  mov [rsp+0x60],rsi
    }

    // 0x66362f7..0x663635d: staging item 0x600 -- a20 payload when present,
    // otherwise tag 3 / 0x800 template; then a20+0x48 byte.
    c02_at<u8>(fb, kC02Staging) = 0;                   // 0x66362f7  mov byte ptr [rbp+0x600],0
    if (*reinterpret_cast<u8*>(r14 + 0x40) == 1) {     // 0x66362fe  cmp byte ptr [r14+0x40],1 ; 0x6636303  jne
        u8* const payload = *reinterpret_cast<u8**>(r14 + 0x38); // 0x6636305  mov rax,[r14+0x38]
        __m128 const q0 = _mm_loadu_ps(reinterpret_cast<const float*>(payload));     // 0x6636309  movups xmm0,[rax]
        __m128 const q1 = _mm_loadu_ps(reinterpret_cast<const float*>(payload + 0x10)); // 0x663630c  movups xmm1,[rax+0x10]
        _mm_storeu_ps(reinterpret_cast<float*>(r15v + 0x14), q1); // 0x6636310  movups [r15+0x14],xmm1
        _mm_storeu_ps(reinterpret_cast<float*>(r15v + 4), q0);    // 0x6636315  movups [r15+4],xmm0
    } else {
        c02_at<u8>(fb, 0x604) = 3;                     // 0x663631c  mov byte ptr [rbp+0x604],3
        *reinterpret_cast<u64*>(fb + 0x608) = *reinterpret_cast<u64*>(native::imageBase() + kC02DataF24a610); // 0x6636323  movsd xmm0,[0xF24A610] ; 0x663632b  movsd [rbp+0x608],xmm0
        c02_at<u32>(fb, 0x610) = 0x800;                // 0x6636333  mov dword ptr [rbp+0x610],0x800
        *reinterpret_cast<u64*>(fb + 0x614) = *reinterpret_cast<u64*>(native::imageBase() + kC02DataF24a620); // 0x663633d  movsd xmm0,[0xF24A620] ; 0x6636345  movsd [rbp+0x614],xmm0
        *reinterpret_cast<u64*>(fb + 0x61C) = 1;       // 0x663634d  mov qword ptr [rbp+0x61C],1
    }
    c02_at<u8>(fb, 0x624) = *reinterpret_cast<u8*>(r14 + 0x48); // 0x6636358  movzx eax,byte ptr [r14+0x48] ; 0x663635d  mov [rbp+0x624],al

    // 0x6636363..0x66363a7: release the temp vector 0x348 when owned.
    if (c02_at<u8>(fb, kC02TempVecOwn) == 1) {         // 0x6636363  cmp byte ptr [rbp+0x360],1 ; 0x663636a  jne
        u8* const begin = *reinterpret_cast<u8**>(fb + kC02TempVec); // 0x663636c  mov rcx,[rbp+0x348]
        if (begin != nullptr) {                        // 0x6636373  test rcx,rcx ; 0x6636376  je
            u64 const bytes = reinterpret_cast<up>(*reinterpret_cast<u8**>(fb + 0x358)) - reinterpret_cast<up>(begin); // 0x6636378  mov rdx,[rbp+0x358] ; 0x663637f  sub rdx,rcx
            if (c02_free_range(state, begin, bytes)) { // 0x6636382  cmp rdx,0x1000 ... 0x66363a7  call 0xE935700
                return;
            }
        }
    }

    // 0x66363ac..0x6636403: a19 descriptor -- kind byte, sub-kind word + byte,
    // an 8-byte value and two 8-byte payload words; defaults are kind 3 and the
    // three data constants.
    u8* const a19 = *reinterpret_cast<u8**>(fb + kC02ArgA19);  // 0x66363ac  mov rax,[rbp+0x7C0]
    if (*reinterpret_cast<u8*>(a19 + 0x40) == 1) {             // 0x66363b3  cmp byte ptr [rax+0x40],1 ; 0x66363b7  jne
        u8* const p = *reinterpret_cast<u8**>(a19 + 0x38);     // 0x66363b9  mov rax,[rax+0x38]
        bl = *p;                                               // 0x66363bd  movzx ebx,byte ptr [rax]
        c02_at<u8>(fb, 0x662) = p[3];                          // 0x66363c0  movzx ecx,byte ptr [rax+3] ; 0x66363c4  mov [rbp+0x662],cl
        c02_at<u16>(fb, 0x660) = *reinterpret_cast<u16*>(p + 1); // 0x66363ca  movzx ecx,word ptr [rax+1] ; 0x66363ce  mov [rbp+0x660],cx
        xmm9q = *reinterpret_cast<u64*>(p + 4);                // 0x66363d5  movsd xmm9,[rax+4]
        xmm7q = *reinterpret_cast<u64*>(p + 0x10);             // 0x66363db  movq xmm7,[rax+0x10]
        xmm8q = *reinterpret_cast<u64*>(p + 0x18);             // 0x66363e0  movq xmm8,[rax+0x18]
    } else {
        xmm8q = *reinterpret_cast<u32*>(native::imageBase() + kC02DataEfd33b4); // 0x66363e8  movd xmm8,[0xEFD33B4]
        xmm7q = *reinterpret_cast<u64*>(native::imageBase() + kC02DataF24a620); // 0x66363f1  movq xmm7,[0xF24A620]
        xmm9q = *reinterpret_cast<u64*>(native::imageBase() + kC02DataF24a610); // 0x66363f9  movaps xmm9,[0xF24A610]
        bl = 3;                                                // 0x6636401  mov bl,3
    }

    // 0x6636403..0x6636415: a14 element-count bound (r14d = the count).
    u8* const a14 = *reinterpret_cast<u8**>(fb + kC02ArgA14);  // 0x6636403  mov rax,[rbp+0x798]
    u32 const a14count = *reinterpret_cast<u32*>(a14 + 0x40);  // 0x663640a  mov r14d,[rax+0x40]
    if (a14count >= 0x10000) {                                 // 0x663640e  cmp r14d,0x10000 ; 0x6636415  jae
        c02_leave(state, 0x6636CBA);
        return;
    }

    // 0x663641b..0x66364c4: reset the a19 temp vector 0x638 and the second
    // colour scratch 0x4A8, then the BC56610 stack arguments.
    float g0 = 0.0f;
    float g1 = 0.0f;
    {
        c02_at<u8>(fb, 0x4D0) = 0;                     // 0x663641b  mov byte ptr [rbp+0x4D0],0
        c02_at<u8>(fb, kC02Vec650) = 0;                // 0x6636422  mov byte ptr [rbp+0x650],0
        c02_at<u16>(fb, 0x668) = 7;                    // 0x6636429  mov word ptr [rbp+0x668],7
        *reinterpret_cast<u64*>(fb + 0x66C) = 0x3F800000FFFFFFFFull; // 0x6636432  mov rcx,0x3F800000FFFFFFFF ; 0x663643c  mov [rbp+0x66C],rcx
        c02_at<u8>(fb, 0x674) = 0;                     // 0x6636443  mov byte ptr [rbp+0x674],0

        g0 = *reinterpret_cast<float*>(a14 + 8);               // 0x663644a  movss xmm0,[rax+8]
        g1 = *reinterpret_cast<float*>(a14 + 0x1C);            // 0x663644f  movss xmm1,[rax+0x1C]
        u8* const a19b = *reinterpret_cast<u8**>(fb + kC02ArgA19); // 0x6636454  mov rdx,[rbp+0x7C0]
        g1 = g1 + *reinterpret_cast<float*>(a19b + 0x34);      // 0x663645b  addss xmm1,[rdx+0x34]
        float const g3 = *reinterpret_cast<float*>(a19b + 0x30); // 0x6636460  movss xmm2,[rdx+0x30]

        __m128 const signMask = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + kC02DataEf3f050)); // 0x6636465  movaps xmm3,[0xEF3F050]
        __m128 const negated = _mm_xor_ps(signMask, _mm_set_ss(g3)); // 0x663646c  xorps xmm3,xmm2
        _mm_store_ss(reinterpret_cast<float*>(fb + 0x4A8), negated); // 0x663646f  movss [rbp+0x4A8],xmm3
        _mm_store_ss(reinterpret_cast<float*>(fb + 0x4AC), _mm_set_ss(g3)); // 0x6636477  movss [rbp+0x4AC],xmm2
        __m128 const duplicated = _mm_unpacklo_ps(_mm_set_ss(g3), _mm_set_ss(g3)); // 0x663647f  unpcklps xmm2,xmm2
        __m128 const scale = _mm_loadu_ps(reinterpret_cast<const float*>(native::imageBase() + kC02DataF0c8c90)); // 0x6636482  mulps xmm2,[0xF0C8C90]
        _mm_storel_pi(reinterpret_cast<__m64*>(fb + 0x4B0), _mm_mul_ps(duplicated, scale)); // 0x6636489  movlps [rbp+0x4B0],xmm2

        u8* const src18 = a19b + 0x18;                 // 0x6636490  lea rax,[rdx+0x18]
        u8* const src24 = a19b + 0x24;                  // 0x6636494  lea rcx,[rdx+0x24]
        c02_at<u32>(fb, 0x62C) = 0;                    // 0x6636498  mov dword ptr [rbp+0x62C],0
        c02_at<u16>(fb, 0x630) = static_cast<u16>(a14count); // 0x66364a2  mov [rbp+0x630],r14w
        c02_at<u16>(fb, 0x632) = static_cast<u16>(a14count); // 0x66364aa  mov [rbp+0x632],r14w
        c02_at<u32>(fb, 0x658) = 0;                    // 0x66364b2  mov dword ptr [rbp+0x658],0
        c02_at<u16>(fb, 0x65C) = static_cast<u16>(a14count); // 0x66364bc  mov [rbp+0x65C],r14w
        c02_at<u16>(fb, 0x65E) = static_cast<u16>(a14count); // 0x66364c4  mov [rbp+0x65E],r14w

        // 0x66364cc..0x6636528: second final item -- BC56610 into the a19 temp
        // vector 0x348 with scratch 0x658 and colour 0x62C; a19 is r9.
        void* const a15v = reinterpret_cast<void*>(static_cast<up>(c02_at<u8>(fb, kC02ArgA15))); // 0x66364d9  movzx edx,byte ptr [rbp+0x7A0]
        sub_bc56610(fb + kC02TempVec,                  // 0x663650b  lea rcx,[rbp+0x348]
                    fb + 0x658,                        // 0x6636512  lea rdx,[rbp+0x658]
                    fb + 0x62C,                        // 0x6636519  lea r8,[rbp+0x62C]
                    a19b,                              // 0x6636520  mov r9,rdi
                    src24,                             // 0x6636506  mov [rsp+0x20],rcx
                    src18,                             // 0x6636501  mov [rsp+0x28],rax
                    fb + 0x4A8,                        // 0x66364f5  lea rdx,[rbp+0x4A8] ; 0x66364fc  mov [rsp+0x30],rdx
                    c02_f32_slot(g0),                  // 0x66364ef  movss [rsp+0x38],xmm0
                    c02_f32_slot(g1),                  // 0x66364e9  movss [rsp+0x40],xmm1
                    fb + 0x668,                        // 0x66364e4  mov [rsp+0x48],rsi
                    a15v,                              // 0x66364e0  mov [rsp+0x50],dl
                    r13v,                              // 0x66364d4  mov [rsp+0x58],r13
                    fb + 0x4C8);                       // 0x66364cc  mov [rsp+0x60],rdi
    }

    // 0x6636529..0x663657e: assemble the a19 descriptor copy at 0x460; the
    // output object pointer (a1) is loaded into rsi before the 0x650 test.
    c02_at<u8>(fb, kC02Desc460) = 0;                   // 0x6636529  mov byte ptr [rbp+0x460],0
    c02_at<u8>(fb, 0x464) = bl;                        // 0x6636530  mov [rbp+0x464],bl
    c02_at<u16>(fb, 0x465) = c02_at<u16>(fb, 0x660);   // 0x6636536  movzx eax,word ptr [rbp+0x660] ; 0x663653d  mov [rbp+0x465],ax
    c02_at<u8>(fb, 0x467) = c02_at<u8>(fb, 0x662);     // 0x6636544  movzx eax,byte ptr [rbp+0x662] ; 0x663654b  mov [rbp+0x467],al
    *reinterpret_cast<u64*>(fb + 0x468) = xmm9q;       // 0x6636551  movlps [rbp+0x468],xmm9
    c02_at<u32>(fb, 0x470) = a14count;                 // 0x6636559  mov [rbp+0x470],r14d
    *reinterpret_cast<u64*>(fb + 0x474) = xmm7q;       // 0x6636560  punpcklqdq xmm7,xmm8 ; 0x6636565  movdqu [rbp+0x474],xmm7
    *reinterpret_cast<u64*>(fb + 0x47C) = xmm8q;
    c02_at<u8>(fb, 0x484) = *reinterpret_cast<u8*>(a19 + 0x48); // 0x663656d  movzx eax,byte ptr [rdi+0x48] ; 0x6636571  mov [rbp+0x484],al
    u8* const out = *reinterpret_cast<u8**>(fb + kC02ArgA1); // 0x663657e  mov rsi,[rbp+0x4B8]

    // 0x6636577..0x66365c7: release the 0x638 vector built by the second item
    // when it is owned.
    if (c02_at<u8>(fb, kC02Vec650) == 1) {             // 0x6636577  cmp byte ptr [rbp+0x650],1 ; 0x6636585  jne
        u8* const begin = *reinterpret_cast<u8**>(fb + kC02Vec638); // 0x6636587  mov rcx,[rbp+0x638]
        if (begin != nullptr) {                        // 0x663658e  test rcx,rcx ; 0x6636591  je
            u64 const bytes = reinterpret_cast<up>(*reinterpret_cast<u8**>(fb + 0x648)) - reinterpret_cast<up>(begin); // 0x6636593  mov rdx,[rbp+0x648] ; 0x663659a  sub rdx,rcx
            if (c02_free_range(state, begin, bytes)) { // 0x66365a4..0x66365c2  call 0xE935700
                return;
            }
        }
    }

    // 0x66365c7..0x66365e7: allocate the 2-byte item node through the allocator
    // virtual (size 2); on null the alloc-failure path in chunk 4 is entered.
    u8* node = reinterpret_cast<u8*>(c02_allocator_alloc(2)); // 0x66365c7..0x66365d5  mov rcx,[0x1233E1A8] ... mov edx,2 ; 0x66365da  call qword ptr [0xF99FFA0]
    if (node == nullptr) {                             // 0x66365e4  test rax,rax ; 0x66365e7  je
        c02_leave(state, 0x6636C16);
        return;
    }

loc_66365ed:
    // 0x66365ed..0x6636613: store a2 in the node, publish it as the 0x638
    // vector (begin/current/end all rdi+2) and write a2 into out[0].
    {
        u16 const a2 = c02_at<u8>(fb, kC02ArgA2);      // 0x66365ed  movzx eax,byte ptr [rbp+0x4E0]
        *reinterpret_cast<u8**>(fb + kC02Vec638) = node; // 0x66365f4  mov [rbp+0x638],rdi
        u8* const end = node + 2;                      // 0x66365fb  mov rcx,rdi ; 0x66365fe  add rcx,2
        *reinterpret_cast<u8**>(fb + 0x648) = end;     // 0x6636602  mov [rbp+0x648],rcx
        *reinterpret_cast<u16*>(node) = a2;            // 0x6636609  mov [rdi],ax
        *reinterpret_cast<u8**>(fb + 0x640) = end;     // 0x663660c  mov [rbp+0x640],rcx
        out[0] = static_cast<u8>(a2);                  // 0x6636613  mov [rsi],al
    }

    // 0x6636615..0x6636677: the three sub-object copies into the output object
    // (records -0x10 and 0x108, then the optional item #2 record at 0x220).
    *reinterpret_cast<u8**>(fb + 0x4D8) = out + 8;     // 0x663661d  mov [rbp+0x4D8],rcx
    sub_5667860(out + 8, fb + kC02LocalOut1);           // 0x6636615  lea rcx,[rsi+8] ; 0x6636619  lea rdx,[rbp-0x10] ; 0x6636624  call 0x5667860
    *reinterpret_cast<u8**>(fb + 0x4C0) = out + 0x120; // 0x6636638  mov [rbp+0x4C0],rcx
    sub_5667860(out + 0x120, fb + kC02LocalOut2);       // 0x663662a  lea rcx,[rsi+0x120] ; 0x6636631  lea rdx,[rbp+0x108] ; 0x663663f  call 0x5667860
    *reinterpret_cast<u8**>(fb + kC02ArgA2) = out + 0x238; // 0x6636645  lea rax,[rsi+0x238] ; 0x663664c  mov [rbp+0x4E0],rax
    out[0x350] = 0;                                     // 0x6636653  mov byte ptr [rsi+0x350],0
    if (c02_at<u8>(fb, kC02Flag338) == 1) {             // 0x663665a  cmp byte ptr [rbp+0x338],1 ; 0x6636661  jne
        sub_5667860(out + 0x238, fb + kC02Item2);       // 0x6636663  lea rdx,[rbp+0x220] ; 0x663666a  lea rcx,[rsi+0x238] ; 0x6636671  call 0x5667860
        out[0x350] = 1;                                 // 0x6636677  mov byte ptr [rsi+0x350],1
    }

    // 0x663667e..0x66366b3: clear the output byte vector at 0x358 and allocate
    // its 2-byte node through the allocator virtual.
    _mm_storeu_ps(reinterpret_cast<float*>(out + 0x358), _mm_setzero_ps()); // 0x663667e  xorps xmm0,xmm0 ; 0x6636681  movups [rsi+0x358],xmm0
    *reinterpret_cast<u64*>(out + 0x368) = 0;           // 0x6636688  mov qword ptr [rsi+0x368],0
    u8* const node2 = reinterpret_cast<u8*>(c02_allocator_alloc(2)); // 0x6636693..0x66366a1 ; 0x66366a6  call qword ptr [0xF99FFA0]
    if (node2 == nullptr) {                             // 0x66366b0  test rax,rax ; 0x66366b3  je
        c02_leave(state, 0x6636C26);
        return;
    }

loc_66366b9:
    // 0x66366b9..0x66366f3: publish the second byte vector, copy the first
    // node's word, then a16 (xmm6 low dword) and *a17.
    {
        u8* const desc = fb + kC02Desc460;             // 0x66366b9  lea rax,[rbp+0x460]
        *reinterpret_cast<u8**>(out + 0x358) = node2;  // 0x66366c0  mov [rsi+0x358],rbx
        u8* const end = node2 + 2;                     // 0x66366c7  mov rcx,rbx ; 0x66366ca  add rcx,2
        *reinterpret_cast<u8**>(out + 0x368) = end;    // 0x66366ce  mov [rsi+0x368],rcx
        *reinterpret_cast<u16*>(node2) = *reinterpret_cast<u16*>(node); // 0x66366d5  movzx edx,word ptr [rdi] ; 0x66366d8  mov [rbx],dx
        *reinterpret_cast<u8**>(out + 0x360) = end;    // 0x66366db  mov [rsi+0x360],rcx
        *reinterpret_cast<u32*>(out + 0x370) = static_cast<u32>(state->xmm6[0]); // 0x66366e2  movd [rsi+0x370],xmm6
        u8* const a17 = *reinterpret_cast<u8**>(fb + kC02ArgA17); // 0x66366ea  mov rcx,[rbp+0x7B0]
        *reinterpret_cast<u32*>(out + 0x374) = *reinterpret_cast<u32*>(a17); // 0x66366f1  mov ecx,[rcx] ; 0x66366f3  mov [rsi+0x374],ecx

        // 0x66366f9..0x6636723: move the output item vector 0x680 into the
        // object at 0x378/0x388 and clear the frame copy.
        u8* const vecCur = *reinterpret_cast<u8**>(fb + kC02OutVecCur); // 0x66366f9  mov rcx,[rbp+0x690]
        *reinterpret_cast<u64*>(fb + kC02OutVecCur) = 0; // 0x6636700  mov qword ptr [rbp+0x690],0
        __m128 const head = _mm_loadu_ps(reinterpret_cast<const float*>(fb + kC02OutVec)); // 0x663670b  movaps xmm1,[rbp+0x680]
        _mm_storeu_ps(reinterpret_cast<float*>(fb + kC02OutVec), _mm_setzero_ps()); // 0x6636715  movaps [rbp+0x680],xmm0
        _mm_storeu_ps(reinterpret_cast<float*>(out + 0x378), head); // 0x663671c  movups [rsi+0x378],xmm1
        *reinterpret_cast<u8**>(out + 0x388) = vecCur; // 0x6636723  mov [rsi+0x388],rcx

        // 0x663672a..0x66367d9: copy the temp vector region 0x348..0x40F into
        // the output object at 0x390..0x457.
        c02_copy16(out + 0x390, fb + 0x348);           // 0x663672a  movups xmm1,[rbp+0x348] ; 0x6636731  movups [rsi+0x390],xmm1
        *reinterpret_cast<u64*>(out + 0x3A0) = *reinterpret_cast<u64*>(fb + 0x358); // 0x6636738  mov rcx,[rbp+0x358] ; 0x663673f  mov [rsi+0x3A0],rcx
        c02_copy16(out + 0x3A8, fb + 0x360);           // 0x6636746  movups xmm1,[rbp+0x360] ; 0x663674d  movups [rsi+0x3A8],xmm1
        c02_copy16(out + 0x3B8, fb + 0x370);           // 0x6636754 ; 0x663675b
        c02_copy16(out + 0x3C8, fb + 0x380);           // 0x6636762 ; 0x6636769
        c02_copy16(out + 0x3D8, fb + 0x390);           // 0x6636770 ; 0x6636777
        c02_copy16(out + 0x3E8, fb + 0x3A0);           // 0x663677e ; 0x6636785
        c02_copy16(out + 0x3F8, fb + 0x3B0);           // 0x663678c ; 0x6636793
        c02_copy16(out + 0x408, fb + 0x3C0);           // 0x663679a ; 0x66367a1
        c02_copy16(out + 0x418, fb + 0x3D0);           // 0x66367a8 ; 0x66367af
        c02_copy16(out + 0x428, fb + 0x3E0);           // 0x66367b6 ; 0x66367bd
        c02_copy16(out + 0x438, fb + 0x3F0);           // 0x66367c4 ; 0x66367cb
        c02_copy16(out + 0x448, fb + 0x400);           // 0x66367d2 ; 0x66367d9

        // 0x66367e0..0x663681a: tail fields of the temp region.
        *reinterpret_cast<u64*>(out + 0x458) = *reinterpret_cast<u64*>(fb + 0x410); // 0x66367e0  movsd xmm1,[rbp+0x410] ; 0x66367e8  movsd [rsi+0x458],xmm1
        *reinterpret_cast<u32*>(out + 0x460) = *reinterpret_cast<u32*>(fb + 0x418); // 0x66367f0  movss xmm1,[rbp+0x418] ; 0x66367f8  movss [rsi+0x460],xmm1
        c02_copy16(out + 0x464, fb + 0x41C);           // 0x6636800  movups xmm1,[rbp+0x41C] ; 0x6636807  movups [rsi+0x464],xmm1
        *reinterpret_cast<u32*>(out + 0x474) = *reinterpret_cast<u32*>(fb + 0x42C); // 0x663680e  mov ecx,[rbp+0x42C] ; 0x6636814  mov [rsi+0x474],ecx
        out[0x490] = 0;                                // 0x663681a  mov byte ptr [rsi+0x490],0

        // 0x6636821..0x6636858: move the nested vector 0x430 when owned.
        if (c02_at<u8>(fb, 0x448) == 1) {              // 0x6636821  cmp byte ptr [rbp+0x448],1 ; 0x6636828  jne
            u8* const nestedCur = *reinterpret_cast<u8**>(fb + 0x440); // 0x663682a  mov rcx,[rbp+0x440]
            *reinterpret_cast<u64*>(fb + 0x440) = 0;   // 0x6636831  mov qword ptr [rbp+0x440],0
            __m128 const nestedHead = _mm_loadu_ps(reinterpret_cast<const float*>(fb + 0x430)); // 0x663683c  movups xmm1,[rbp+0x430]
            _mm_storeu_ps(reinterpret_cast<float*>(fb + 0x430), _mm_setzero_ps()); // 0x6636843  movups [rbp+0x430],xmm0
            _mm_storeu_ps(reinterpret_cast<float*>(out + 0x478), nestedHead); // 0x663684a  movups [rsi+0x478],xmm1
            *reinterpret_cast<u8**>(out + 0x488) = nestedCur; // 0x6636851  mov [rsi+0x488],rcx
            out[0x490] = 1;                            // 0x6636858  mov byte ptr [rsi+0x490],1
        }

        // 0x663685f..0x6636892: two tail dwords/qwords from 0x450/0x458 and the
        // 0x28-byte descriptor at 0x460 (three 8-byte pieces).
        *reinterpret_cast<u32*>(out + 0x4A0) = *reinterpret_cast<u32*>(fb + 0x458); // 0x663685f  mov ecx,[rbp+0x458] ; 0x6636865  mov [rsi+0x4A0],ecx
        *reinterpret_cast<u64*>(out + 0x498) = *reinterpret_cast<u64*>(fb + 0x450); // 0x663686b  mov rcx,[rbp+0x450] ; 0x6636872  mov [rsi+0x498],rcx
        *reinterpret_cast<u64*>(out + 0x4C5) = *reinterpret_cast<u64*>(desc + 0x1D); // 0x6636879  mov rcx,[rax+0x1D] ; 0x663687d  mov [rsi+0x4C5],rcx
        __m128 const desc0 = _mm_loadu_ps(reinterpret_cast<const float*>(desc));      // 0x6636884  movups xmm0,[rax]
        __m128 const desc1 = _mm_loadu_ps(reinterpret_cast<const float*>(desc + 0x10)); // 0x6636887  movups xmm1,[rax+0x10]
        _mm_storeu_ps(reinterpret_cast<float*>(out + 0x4B8), desc1); // 0x663688b  movups [rsi+0x4B8],xmm1
        _mm_storeu_ps(reinterpret_cast<float*>(out + 0x4A8), desc0); // 0x6636892  movups [rsi+0x4A8],xmm0
    }

    // 0x6636899..0x6636983: copy the item template 0x4E8..0x5CF to the output
    // object at 0x4D0 (16/8/16..16 then the 8/4/16/4 tail).
    c02_copy16(out + 0x4D0, fb + kC02Template);        // 0x6636899  movups xmm0,[rbp+0x4E8] ; 0x66368a0  movups [rsi+0x4D0],xmm0
    *reinterpret_cast<u64*>(out + 0x4E0) = *reinterpret_cast<u64*>(fb + 0x4F8); // 0x66368a7  mov rax,[rbp+0x4F8] ; 0x66368ae  mov [rsi+0x4E0],rax
    c02_copy16(out + 0x4E8, fb + 0x500);               // 0x66368b5 ; 0x66368bc
    c02_copy16(out + 0x4F8, fb + 0x510);               // 0x66368c3 ; 0x66368ca
    c02_copy16(out + 0x508, fb + 0x520);               // 0x66368d1 ; 0x66368d8
    c02_copy16(out + 0x518, fb + 0x530);               // 0x66368df ; 0x66368e6
    c02_copy16(out + 0x528, fb + 0x540);               // 0x66368ed ; 0x66368f4
    c02_copy16(out + 0x538, fb + 0x550);               // 0x66368fb ; 0x6636902
    c02_copy16(out + 0x548, fb + 0x560);               // 0x6636909 ; 0x6636910
    c02_copy16(out + 0x558, fb + 0x570);               // 0x6636917 ; 0x663691e
    c02_copy16(out + 0x568, fb + 0x580);               // 0x6636925 ; 0x663692c
    c02_copy16(out + 0x578, fb + 0x590);               // 0x6636933 ; 0x663693a
    c02_copy16(out + 0x588, fb + 0x5A0);               // 0x6636941 ; 0x6636948
    *reinterpret_cast<u64*>(out + 0x598) = *reinterpret_cast<u64*>(fb + 0x5B0); // 0x663694f  movsd xmm0,[rbp+0x5B0] ; 0x6636957  movsd [rsi+0x598],xmm0
    *reinterpret_cast<u32*>(out + 0x5A0) = *reinterpret_cast<u32*>(fb + 0x5B8); // 0x663695f  movss xmm0,[rbp+0x5B8] ; 0x6636967  movss [rsi+0x5A0],xmm0
    c02_copy16(out + 0x5A4, fb + 0x5BC);               // 0x663696f  movups xmm0,[rbp+0x5BC] ; 0x6636976  movups [rsi+0x5A4],xmm0
    *reinterpret_cast<u32*>(out + 0x5B4) = *reinterpret_cast<u32*>(fb + 0x5CC); // 0x663697d  mov eax,[rbp+0x5CC] ; 0x6636983  mov [rsi+0x5B4],eax

    // 0x6636989..0x66369ca: move the template's nested vector 0x5D0 when owned.
    out[0x5D0] = 0;                                    // 0x6636989  mov byte ptr [rsi+0x5D0],0
    if (c02_at<u8>(fb, kC02NestedVecOwn) == 1) {       // 0x6636990  cmp byte ptr [rbp+0x5E8],1 ; 0x6636997  jne
        u8* const nestedCur = *reinterpret_cast<u8**>(fb + 0x5E0); // 0x6636999  mov rax,[rbp+0x5E0]
        *reinterpret_cast<u64*>(fb + 0x5E0) = 0;       // 0x66369a0  mov qword ptr [rbp+0x5E0],0
        __m128 const nestedHead = _mm_loadu_ps(reinterpret_cast<const float*>(fb + kC02NestedVec)); // 0x66369ab  movups xmm0,[rbp+0x5D0]
        _mm_storeu_ps(reinterpret_cast<float*>(fb + kC02NestedVec), _mm_setzero_ps()); // 0x66369b5  movups [rbp+0x5D0],xmm1
        _mm_storeu_ps(reinterpret_cast<float*>(out + 0x5B8), nestedHead); // 0x66369bc  movups [rsi+0x5B8],xmm0
        *reinterpret_cast<u8**>(out + 0x5C8) = nestedCur; // 0x66369c3  mov [rsi+0x5C8],rax
        out[0x5D0] = 1;                                // 0x66369ca  mov byte ptr [rsi+0x5D0],1
    }

    // 0x66369d1..0x6636a20: template tails, then the 0x38-byte staging item and
    // the a11 byte / a12 dword arguments.
    *reinterpret_cast<u32*>(out + 0x5E0) = *reinterpret_cast<u32*>(fb + kC02Tail5F8); // 0x66369d1  mov eax,[rbp+0x5F8] ; 0x66369d7  mov [rsi+0x5E0],eax
    *reinterpret_cast<u64*>(out + 0x5D8) = *reinterpret_cast<u64*>(fb + kC02Tail5F0); // 0x66369dd  mov rax,[rbp+0x5F0] ; 0x66369e4  mov [rsi+0x5D8],rax
    {
        u8* const staging = r15v;                      // r15 = &[rbp+0x600]
        c02_copy16(out + 0x5E8, staging);              // 0x66369eb  movups xmm0,[r15] ; 0x66369f4  movups [rsi+0x5E8],xmm0
        c02_copy16(out + 0x5F8, staging + 0x10);       // 0x66369ef  movups xmm1,[r15+0x10] ; 0x66369fb  movups [rsi+0x5F8],xmm1
        *reinterpret_cast<u64*>(out + 0x605) = *reinterpret_cast<u64*>(staging + 0x1D); // 0x6636a02  mov rax,[r15+0x1D] ; 0x6636a06  mov [rsi+0x605],rax
    }
    out[0x610] = c02_at<u8>(fb, kC02ArgA11);           // 0x6636a0d  movzx eax,byte ptr [rbp+0x780] ; 0x6636a14  mov [rsi+0x610],al
    *reinterpret_cast<u32*>(out + 0x614) = c02_at<u32>(fb, kC02ArgA12); // 0x6636a1a  mov eax,[rbp+0x788] ; 0x6636a20  mov [rsi+0x614],eax

    // 0x6636a26..0x6636a61: release the first item node vector 0x638 (no owner
    // test here; the flag was consumed at 0x6636577).
    if (c02_release(state, fb, kC02Vec638, 0x648)) {   // 0x6636a26  mov rcx,[rbp+0x638] ... 0x6636a61  call 0xE935700
        return;
    }

    // 0x6636a66..0x6636aaa: release the nested vector 0x430.
    if (c02_at<u8>(fb, 0x448) == 1) {                  // 0x6636a66  cmp byte ptr [rbp+0x448],1 ; 0x6636a6d  jne
        if (c02_release(state, fb, 0x430, 0x440)) {    // 0x6636a6f  mov rcx,[rbp+0x430] ... 0x6636aaa  call 0xE935700
            return;
        }
    }

    // 0x6636aaf..0x6636af3: release the template's nested vector 0x5D0.
    if (c02_at<u8>(fb, kC02NestedVecOwn) == 1) {       // 0x6636aaf  cmp byte ptr [rbp+0x5E8],1 ; 0x6636ab6  jne
        if (c02_release(state, fb, kC02NestedVec, 0x5E0)) { // 0x6636ab8  mov rcx,[rbp+0x5D0] ... 0x6636af3  call 0xE935700
            return;
        }
    }

    // 0x6636af8..0x6636aff: destroy the moved-from output item vector 0x680.
    sub_56b7980(fb + kC02OutVec);                      // 0x6636af8  lea rcx,[rbp+0x680] ; 0x6636aff  call 0x56B7980

    // 0x6636b04..0x6636b51: release the vector 0x308 (owner flag 0x338 and the
    // low bit of 0x320).
    if (c02_at<u8>(fb, kC02Flag338) == 1) {            // 0x6636b04  cmp byte ptr [rbp+0x338],1 ; 0x6636b0b  jne
        if ((c02_at<u8>(fb, kC02Flag320) & 1) != 0) {  // 0x6636b0d  test byte ptr [rbp+0x320],1 ; 0x6636b14  je
            if (c02_release(state, fb, kC02Vec308, 0x318)) { // 0x6636b16  mov rcx,[rbp+0x308] ... 0x6636b51  call 0xE935700
                return;
            }
        }
    }

    // 0x6636b56..0x6636b9a: release the vector 0x1F0 (owner flag 0x208).
    if (c02_at<u8>(fb, 0x208) == 1) {                  // 0x6636b56  cmp byte ptr [rbp+0x208],1 ; 0x6636b5d  jne
        if (c02_release(state, fb, 0x1F0, 0x200)) {    // 0x6636b5f  mov rcx,[rbp+0x1F0] ... 0x6636b9a  call 0xE935700
            return;
        }
    }

    // 0x6636b9f..0x6636bdf: release the vector 0xD8 (owner flag 0xF0).
    if (c02_at<u8>(fb, 0xF0) == 1) {                   // 0x6636b9f  cmp byte ptr [rbp+0xF0],1 ; 0x6636ba6  jne
        if (c02_release(state, fb, 0xD8, 0xE8)) {      // 0x6636ba8  mov rcx,[rbp+0xD8] ... 0x6636bdf  call 0xE935700
            return;
        }
    }

    // 0x6636be4..0x6636c15: epilogue. The four movaps reloads restore the
    // caller's xmm6..xmm9 from 0x6A0/0x6B0/0x6C0/0x6D0; xmm6 is handed back in
    // the state, the other three are callee-saved restores of the assembled
    // function. add rsp,0x768, the seven pops and ret follow in the caller;
    // nextRva == 0 reports that the assembled function returns here.
    _mm_storeu_ps(reinterpret_cast<float*>(state->xmm6),
                  _mm_loadu_ps(reinterpret_cast<const float*>(fb + kC02SavedXmm6))); // 0x6636be4  movaps xmm6,[rbp+0x6A0]
    c02_leave(state, 0);                               // 0x6636c02  add rsp,0x768 ... 0x6636c15  ret
}

LIFT_FN(sub_6634db0_chunk_c02, "sub_6634db0 chunk 0x66361c0..0x6636c16", 0x6634db0, sub_6634db0_chunk_c02_step, nullptr);

} } // namespace native::framebuilder
