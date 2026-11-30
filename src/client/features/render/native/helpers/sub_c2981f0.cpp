// LIFT 0xc2981f0 size 0x130 1.26.62.01 sub_c2981f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2981f0.h"


namespace native::helpers {

LIFT_FN(sub_c2981f0, "sub_c2981f0", 0xc2981f0, sub_c2981f0, nullptr);

// Layout assertions for every offset this function reads or writes.
static_assert(offsetof(sub_c2981f0_rcx, keys_begin) == 0x30, "sub_0xc2981f0 rcx+0x30 field");
static_assert(offsetof(sub_c2981f0_rcx, keys_end) == 0x38, "sub_0xc2981f0 rcx+0x38 field");
static_assert(offsetof(sub_c2981f0_rcx, values_begin) == 0x48, "sub_0xc2981f0 rcx+0x48 field");
static_assert(offsetof(sub_c2981f0_rcx, values_end) == 0x50, "sub_0xc2981f0 rcx+0x50 field");
static_assert(offsetof(sub_c2981f0_rdx, value) == 0x0, "sub_0xc2981f0 rdx+0x0 field");
static_assert(offsetof(sub_c2981f0_rdx, found) == 0x4, "sub_0xc2981f0 rdx+0x4 field");
static_assert(offsetof(sub_c2981f0_r8, value) == 0x0, "sub_0xc2981f0 r8+0x0 field");
static_assert(offsetof(sub_c2981f0_rsi, value) == 0x0, "sub_0xc2981f0 rsi+0x0 field");

// Verbatim call instructions from the disassembly of [0xc2981f0, 0xc298320) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// This range contains no call instruction.
#if 0
#endif

// Sorted-key lookup. Binary-searches the 8-byte key array at self+0x30..self+0x38
// (an equal_range shape: lower bound in r10, upper bound in rsi), then on a hit
// copies the 32-bit value at values_begin + 4*index into out->value and reports
// success in out->found. On a miss only out->found is written (with 0).

sub_c2981f0_rdx* sub_c2981f0(sub_c2981f0_rcx* self, sub_c2981f0_rdx* out, const sub_c2981f0_r8* key_ptr) {
    std::uint64_t* keys_begin = nullptr;   // r9
    std::uint64_t* keys_end = nullptr;     // rdx
    std::uint64_t* lo = nullptr;           // r10
    std::uint64_t* probe = nullptr;        // rsi
    std::int64_t span = 0;                 // r11
    std::int64_t len = 0;                  // rdi
    std::uint64_t key = 0;                 // r8 during the search
    std::uint64_t elem = 0;                // rbx
    std::int64_t mid_offset = 0;           // rbx
    std::uint8_t* value_ptr = nullptr;     // r8 during the result phase
    std::uint8_t found_byte = 0;           // cl
    std::int64_t value_offset = 0;
    std::int64_t half = 0;
    std::int64_t next_len = 0;
    std::uint64_t* next_ptr = nullptr;
    std::uint64_t* saved_ptr = nullptr;
    bool taken = false;

    // 0xc2981f0..0xc298217: basic block 0
    // 0xc2981f0  push r15
    // 0xc2981f2  push r14
    // 0xc2981f4  push r12
    // 0xc2981f6  push rsi
    // 0xc2981f7  push rdi
    // 0xc2981f8  push rbx
    // 0xc2981f9  mov rax,rdx
    // 0xc2981fc  mov r9,[rcx+0x30]
    // 0xc298200  mov rdx,[rcx+0x38]
    // 0xc298204  mov r11,rdx
    // 0xc298207  sub r11,r9
    // 0xc29820a  sar r11,3
    // 0xc29820e  test r11,r11
    // 0xc298211  jle 0xC298308
    keys_begin = self->keys_begin;         // 0xc2981fc
    keys_end = self->keys_end;             // 0xc298200
    span = (static_cast<std::int64_t>(reinterpret_cast<std::intptr_t>(keys_end) -
                                      reinterpret_cast<std::intptr_t>(keys_begin))) >> 3;
    if (span <= 0) goto L_0xc298308;       // 0xc298211

    // 0xc298217..0xc298222: basic block 1
    // 0xc298217  mov r8,[r8]
    // 0xc29821a  mov r10,r9
    // 0xc29821d  mov rdi,r11
    // 0xc298220  jmp short 0xC298249
    key = key_ptr->value;                  // 0xc298217
    lo = keys_begin;                       // 0xc29821a
    len = span;                            // 0xc29821d
    goto L_0xc298249;                      // 0xc298220

    // 0xc298222..0xc298230: basic block 2
    // 0xc298222  nop [rax+rax]
L_0xc298222:
    goto L_0xc298230;                      // padding; falls through to 0xc298230

    // 0xc298230..0xc29823d: basic block 3
    // 0xc298230  add rsi,8
    // 0xc298234  not rdi
    // 0xc298237  add rdi,r11
    // 0xc29823a  mov r10,rsi
L_0xc298230:
    probe += 1;                            // 0xc298230
    len = span - len - 1;                  // 0xc298234 not rdi; 0xc298237 add rdi,r11
    lo = probe;                            // 0xc29823a

    // 0xc29823d..0xc298249: basic block 4
    // 0xc29823d  mov r11,rdi
    // 0xc298240  test rdi,rdi
    // 0xc298243  jle 0xC298308
L_0xc29823d:
    span = len;                            // 0xc29823d
    if (len <= 0) goto L_0xc298308;        // 0xc298243

    // 0xc298249..0xc298259: basic block 5
    // 0xc298249  shr rdi,1
    // 0xc29824c  lea rsi,[r10+rdi*8]
    // 0xc298250  mov rbx,[r10+rdi*8]
    // 0xc298254  cmp rbx,r8
    // 0xc298257  jb short 0xC298230
L_0xc298249:
    len >>= 1;                             // 0xc298249
    probe = lo + len;                      // 0xc29824c
    elem = *probe;                         // 0xc298250
    if (elem < key) goto L_0xc298230;      // 0xc298257 jb

    // 0xc298259..0xc29825b: basic block 6
    // 0xc298259  ja short 0xC29823D
    if (elem > key) goto L_0xc29823d;      // 0xc298259 ja

    // 0xc29825b..0xc298268: basic block 7
    // 0xc29825b  lea rbx,[rdi*8]
    // 0xc298263  test rdi,rdi
    // 0xc298266  je short 0xC29829B
    mid_offset = len * 8;                  // 0xc29825b
    if (len == 0) goto L_0xc29829b;        // 0xc298266 je

    // 0xc298268..0xc298270: basic block 8
    // 0xc298268  nop [rax+rax]
L_0xc298268:
    goto L_0xc298270;                      // padding; falls through to 0xc298270

    // 0xc298270..0xc29829b: basic block 9
    // 0xc298270  mov r14,r10
    // 0xc298273  mov r15,rdi
    // 0xc298276  shr r15,1
    // 0xc298279  mov r12,r15
    // 0xc29827c  not r12
    // 0xc29827f  add r12,rdi
    // 0xc298282  cmp [r10+r15*8],r8
    // 0xc298286  lea r10,[r10+r15*8+8]
    // 0xc29828b  cmovae r10,r14
    // 0xc29828f  cmovae r12,r15
    // 0xc298293  mov rdi,r12
    // 0xc298296  test r12,r12
    // 0xc298299  jg short 0xC298270
L_0xc298270:
    saved_ptr = lo;                        // 0xc298270
    half = len >> 1;                       // 0xc298273 mov r15,rdi; 0xc298276 shr r15,1
    next_len = len - half - 1;             // 0xc29827c not r12; 0xc29827f add r12,rdi
    taken = lo[half] >= key;               // 0xc298282 cmp
    next_ptr = lo + half + 1;              // 0xc298286 lea
    if (taken) {                           // 0xc29828b cmovae
        next_ptr = saved_ptr;
        next_len = half;                   // 0xc29828f cmovae
    }
    lo = next_ptr;
    len = next_len;                        // 0xc298293
    if (next_len > 0) goto L_0xc298270;    // 0xc298299 jg

    // 0xc29829b..0xc2982b3: basic block 10
    // 0xc29829b  shl r11,3
    // 0xc29829f  sub r11,rbx
    // 0xc2982a2  add rsi,8
    // 0xc2982a6  add r11,0xFFFFFFFFFFFFFFF8
    // 0xc2982aa  sar r11,3
    // 0xc2982ae  test r11,r11
    // 0xc2982b1  jle short 0xC2982EB
L_0xc29829b:
    span = span << 3;                      // 0xc29829b
    span -= mid_offset;                    // 0xc29829f
    probe += 1;                            // 0xc2982a2
    span -= 8;                             // 0xc2982a6
    span >>= 3;                            // 0xc2982aa sar
    if (span <= 0) goto L_0xc2982eb;       // 0xc2982b1 jle

    // 0xc2982b3..0xc2982c0: basic block 11
    // 0xc2982b3  nop [rax+rax]
L_0xc2982b3:
    goto L_0xc2982c0;                      // padding; falls through to 0xc2982c0

    // 0xc2982c0..0xc2982eb: basic block 12
    // 0xc2982c0  mov rdi,rsi
    // 0xc2982c3  mov rbx,r11
    // 0xc2982c6  shr rbx,1
    // 0xc2982c9  mov r14,rbx
    // 0xc2982cc  not r14
    // 0xc2982cf  add r14,r11
    // 0xc2982d2  cmp r8,[rsi+rbx*8]
    // 0xc2982d6  lea rsi,[rsi+rbx*8+8]
    // 0xc2982db  cmovb rsi,rdi
    // 0xc2982df  cmovb r14,rbx
    // 0xc2982e3  mov r11,r14
    // 0xc2982e6  test r14,r14
    // 0xc2982e9  jg short 0xC2982C0
L_0xc2982c0:
    saved_ptr = probe;                     // 0xc2982c0
    half = span >> 1;                      // 0xc2982c3 mov rbx,r11; 0xc2982c6 shr rbx,1
    next_len = span - half - 1;            // 0xc2982cc not r14; 0xc2982cf add r14,r11
    taken = key < probe[half];             // 0xc2982d2 cmp
    next_ptr = probe + half + 1;           // 0xc2982d6 lea
    if (taken) {                           // 0xc2982db cmovb
        next_ptr = saved_ptr;
        next_len = half;                   // 0xc2982df cmovb
    }
    probe = next_ptr;
    span = next_len;                       // 0xc2982e3
    if (next_len > 0) goto L_0xc2982c0;    // 0xc2982e9 jg

    // 0xc2982eb..0xc2982f0: basic block 13
    // 0xc2982eb  cmp r10,rsi
    // 0xc2982ee  je short 0xC298308
L_0xc2982eb:
    if (lo == probe) goto L_0xc298308;     // 0xc2982ee je

    // 0xc2982f0..0xc298302: basic block 14
    // 0xc2982f0  mov r8,r10
    // 0xc2982f3  sub r8,r9
    // 0xc2982f6  sar r8,1
    // 0xc2982f9  add r8,[rcx+0x48]
    // 0xc2982fd  cmp r10,rdx
    // 0xc298300  jne short 0xC298317
    value_offset = (static_cast<std::int64_t>(reinterpret_cast<std::intptr_t>(lo) -
                                              reinterpret_cast<std::intptr_t>(keys_begin))) >> 1;
    value_ptr = self->values_begin + value_offset;   // 0xc2982f9
    if (lo != keys_end) goto L_0xc298317;            // 0xc298300 jne

    // 0xc298302..0xc298308: basic block 15
    // 0xc298302  cmp r8,[rcx+0x50]
    // 0xc298306  jne short 0xC298317
    if (value_ptr != self->values_end) goto L_0xc298317;   // 0xc298306 jne

    // 0xc298308..0xc29830a: basic block 16
    // 0xc298308  xor ecx,ecx
L_0xc298308:
    found_byte = 0;                        // 0xc298308

    // 0xc29830a..0xc298317: basic block 17
    // 0xc29830a  mov [rax+4],cl
    // 0xc29830d  pop rbx
    // 0xc29830e  pop rdi
    // 0xc29830f  pop rsi
    // 0xc298310  pop r12
    // 0xc298312  pop r14
    // 0xc298314  pop r15
    // 0xc298316  ret
L_0xc29830a:
    out->found = found_byte;               // 0xc29830a
    return out;                            // 0xc298316 ret, rax = out

    // 0xc298317..0xc298320: basic block 18
    // 0xc298317  mov ecx,[r8]
    // 0xc29831a  mov [rax],ecx
    // 0xc29831c  mov cl,1
    // 0xc29831e  jmp short 0xC29830A
L_0xc298317:
    out->value = reinterpret_cast<const sub_c2981f0_rsi*>(value_ptr)->value;   // 0xc298317/0xc29831a
    found_byte = 1;                        // 0xc29831c
    goto L_0xc29830a;                      // 0xc29831e
}

} // namespace native::helpers
