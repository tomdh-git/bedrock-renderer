// LIFT 0x67c0970 size 0x106 1.26.62.01 sub_67c0970

#include "sub_67c0970.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Registry entry
LIFT_FN(sub_67c0970, "sub_67c0970", 0x67C0970, native::sub_67c0970, nullptr);

// Verbatim call quotes for liftcheck verification (two spaces after address)
#if 0
0x67c0a27  call 0x67C0C50
0x67c0a34  call 0xE935700
0x67c0a45  call 0x67C0C50
0x67c0a52  call 0xE935700
#endif

bool sub_67c0970(void* a0, void** a1) {
    // ================= Locals (all declared up front, before any label) =================
    Queue_67c0970* const q = reinterpret_cast<Queue_67c0970*>(a0);
    std::uint64_t rax = 0;
    std::uint64_t rbx = 0;
    std::uint64_t rcx = 0;
    std::uint64_t rdx = 0;
    std::uint64_t rsi = 0;
    std::uint64_t rdi = 0;
    std::uint64_t r8 = 0;
    std::uint64_t r9 = 0;
    std::uint64_t r10 = 0;
    std::uint8_t al = 0;

    // ================= Prologue 0x67c0970..0x67c0977 =================
    // 0x67c0970  push rsi
    // 0x67c0971  push rdi
    // 0x67c0972  push rbx
    // 0x67c0973  sub rsp,0x20

    // ================= First non-empty check 0x67c0977..0x67c0996 =================
    // 0x67c0977  mov rax,0x8000000000000000
    rax = 0x8000000000000000ULL;                                            // 0x67c0977..0x67c0981
    // 0x67c0981  mov r9,[rcx+0x20]
    r9 = q->field0x20;                                                      // 0x67c0981..0x67c0985
    // 0x67c0985  mov r8,[rcx+0x38]
    r8 = q->field0x38;                                                      // 0x67c0985..0x67c0989
    // 0x67c0989  mov r10,[rcx+0x30]
    r10 = q->field0x30;                                                     // 0x67c0989..0x67c098d
    // 0x67c098d  add r9,r8
    r9 = r9 + r8;                                                           // 0x67c098d..0x67c0990
    // 0x67c0990  sub r10,r9
    r10 = r10 - r9;                                                         // 0x67c0990..0x67c0993
    // 0x67c0993  cmp r10,rax
    // 0x67c0996  jbe 0x67C0A6C
    if (r10 <= rax) goto loc_67c0a6c;                                       // 0x67c0993..0x67c099c

    // ================= Claim slot (xadd tail) 0x67c099c..0x67c09ba =================
    // 0x67c099c  mov edi,1
    rdi = 1;                                                                // 0x67c099c..0x67c09a1
    // 0x67c09a1  mov r9d,1
    r9 = 1;                                                                 // 0x67c09a1..0x67c09a7
    // 0x67c09a7  lock xadd [rcx+0x30],r9
    r9 = _InterlockedExchangeAdd64(reinterpret_cast<volatile std::int64_t*>(&q->field0x30), 1);  // 0x67c09a7..0x67c09ad
    // 0x67c09ad  mov r10,[rcx+0x20]
    r10 = q->field0x20;                                                     // 0x67c09ad..0x67c09b1
    // 0x67c09b1  add r8,r10
    r8 = r8 + r10;                                                          // 0x67c09b1..0x67c09b4
    // 0x67c09b4  sub r9,r8
    r9 = r9 - r8;                                                           // 0x67c09b4..0x67c09b7
    // 0x67c09b7  cmp r9,rax
    // 0x67c09ba  jbe 0x67C0A67
    if (r9 <= rax) goto loc_67c0a67;                                        // 0x67c09b7..0x67c09c0

    // ================= Claim head (xadd head) + bucket index 0x67c09c0..0x67c0a03 =================
    // 0x67c09c0  lock xadd [rcx+0x28],rdi
    rdi = _InterlockedExchangeAdd64(reinterpret_cast<volatile std::int64_t*>(&q->field0x28), 1);  // 0x67c09c0..0x67c09c6
    // 0x67c09c6  mov rax,[rcx+0x58]
    rax = reinterpret_cast<std::uint64_t>(q->field0x58);                    // 0x67c09c6..0x67c09ca
    // 0x67c09ca  mov rcx,[rax+8]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 8);                       // 0x67c09ca..0x67c09ce
    // 0x67c09ce  mov r8,[rax]
    r8 = *reinterpret_cast<std::uint64_t*>(rax);                            // 0x67c09ce..0x67c09d1
    // 0x67c09d1  mov rax,[rax+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x10);                    // 0x67c09d1..0x67c09d5
    // 0x67c09d5  mov r9,rcx
    r9 = rcx;                                                               // 0x67c09d5..0x67c09d8
    // 0x67c09d8  shl r9,4
    r9 = r9 << 4;                                                           // 0x67c09d8..0x67c09dc
    // 0x67c09dc  mov r10,rdi
    r10 = rdi;                                                              // 0x67c09dc..0x67c09df
    // 0x67c09df  and r10,0xFFFFFFFFFFFFFFE0
    r10 = r10 & 0xFFFFFFFFFFFFFFE0ULL;                                      // 0x67c09df..0x67c09e3
    // 0x67c09e3  sub r10,[rax+r9]
    r10 = r10 - *reinterpret_cast<std::uint64_t*>(rax + r9);                // 0x67c09e3..0x67c09e7
    // 0x67c09e7  lea r9,[r10+0x1F]
    r9 = r10 + 0x1F;                                                        // 0x67c09e7..0x67c09eb
    // 0x67c09eb  test r10,r10
    // 0x67c09ee  cmovns r9,r10
    if ((std::int64_t)r10 >= 0) r9 = r10;                                   // 0x67c09eb..0x67c09f2
    // 0x67c09f2  sar r9,5
    r9 = (std::int64_t)r9 >> 5;                                             // 0x67c09f2..0x67c09f6
    // 0x67c09f6  add r9,rcx
    r9 = r9 + rcx;                                                          // 0x67c09f6..0x67c09f9
    // 0x67c09f9  dec r8
    r8 = r8 - 1;                                                            // 0x67c09f9..0x67c09fc
    // 0x67c09fc  and r8,r9
    r8 = r8 & r9;                                                           // 0x67c09fc..0x67c09ff
    // 0x67c09ff  shl r8,4
    r8 = r8 << 4;                                                           // 0x67c09ff..0x67c0a03
    // 0x67c0a03  mov rbx,[rax+r8+8]
    rbx = *reinterpret_cast<std::uint64_t*>(rax + r8 + 8);                  // 0x67c0a03..0x67c0a08

    // ================= Pop value from subarray 0x67c0a08..0x67c0a1c =================
    // 0x67c0a08  and edi,0x1F
    rdi = rdi & 0x1F;                                                       // 0x67c0a08..0x67c0a0b
    // 0x67c0a0b  mov eax,edi
    // 0x67c0a0d  mov rcx,[rbx+rax*8]
    rcx = *reinterpret_cast<std::uint64_t*>(rbx + (std::uint64_t)(std::uint32_t)rdi * 8);  // 0x67c0a0b..0x67c0a11
    // 0x67c0a11  mov qword ptr [rbx+rax*8],0
    *reinterpret_cast<std::uint64_t*>(rbx + (std::uint64_t)(std::uint32_t)rdi * 8) = 0;  // 0x67c0a11..0x67c0a19
    // 0x67c0a19  mov rsi,[rdx]
    rsi = *reinterpret_cast<std::uint64_t*>(a1);                            // 0x67c0a19..0x67c0a1c
    // 0x67c0a1c  mov [rdx],rcx
    *reinterpret_cast<std::uint64_t*>(a1) = rcx;                            // 0x67c0a1c..0x67c0a1f

    // ================= Release old output value (if any) 0x67c0a1f..0x67c0a39 =================
    // 0x67c0a1f  test rsi,rsi
    // 0x67c0a22  je short 0x67C0A39
    if (rsi == 0) goto loc_67c0a39;                                         // 0x67c0a1f..0x67c0a24
    // 0x67c0a24  mov rcx,rsi
    rcx = rsi;                                                              // 0x67c0a24..0x67c0a27
    // 0x67c0a27  call 0x67C0C50
    sub_67c0c50(reinterpret_cast<void*>(rcx));                              // 0x67c0a27..0x67c0a2c
    // 0x67c0a2c  mov edx,0xAA8
    rdx = 0xAA8;                                                            // 0x67c0a2c..0x67c0a31
    // 0x67c0a31  mov rcx,rsi
    rcx = rsi;                                                              // 0x67c0a31..0x67c0a34
    // 0x67c0a34  call 0xE935700
    sub_e935700(rcx, rdx);                                                  // 0x67c0a34..0x67c0a39

loc_67c0a39:
    // 0x67c0a39  mov rsi,[rbx+rdi*8]
    rsi = *reinterpret_cast<std::uint64_t*>(rbx + (std::uint64_t)(std::uint32_t)rdi * 8);  // 0x67c0a39..0x67c0a3d
    // 0x67c0a3d  test rsi,rsi
    // 0x67c0a40  je short 0x67C0A57
    if (rsi == 0) goto loc_67c0a57;                                         // 0x67c0a3d..0x67c0a42
    // 0x67c0a42  mov rcx,rsi
    rcx = rsi;                                                              // 0x67c0a42..0x67c0a45
    // 0x67c0a45  call 0x67C0C50
    sub_67c0c50(reinterpret_cast<void*>(rcx));                              // 0x67c0a45..0x67c0a4a
    // 0x67c0a4a  mov edx,0xAA8
    rdx = 0xAA8;                                                            // 0x67c0a4a..0x67c0a4f
    // 0x67c0a4f  mov rcx,rsi
    rcx = rsi;                                                              // 0x67c0a4f..0x67c0a52
    // 0x67c0a52  call 0xE935700
    sub_e935700(rcx, rdx);                                                  // 0x67c0a52..0x67c0a57

loc_67c0a57:
    // 0x67c0a57  xor rdi,0x1F
    rdi = rdi ^ 0x1F;                                                       // 0x67c0a57..0x67c0a5b
    // 0x67c0a5b  mov byte ptr [rbx+rdi+0x110],1
    *reinterpret_cast<std::uint8_t*>(rbx + rdi + 0x110) = 1;                // 0x67c0a5b..0x67c0a63
    // 0x67c0a63  mov al,1
    al = 1;                                                                 // 0x67c0a63..0x67c0a65
    // 0x67c0a65  jmp short 0x67C0A6E
    goto loc_67c0a6e;                                                       // 0x67c0a65..0x67c0a67

loc_67c0a67:
    // 0x67c0a67  lock inc qword ptr [rcx+0x38]
    _InterlockedIncrement64(reinterpret_cast<volatile std::int64_t*>(&q->field0x38));  // 0x67c0a67..0x67c0a6c

loc_67c0a6c:
    // 0x67c0a6c  xor eax,eax
    al = 0;                                                                 // 0x67c0a6c..0x67c0a6e

loc_67c0a6e:
    // ================= Epilogue 0x67c0a6e..0x67c0a76 =================
    // 0x67c0a6e  add rsp,0x20
    // 0x67c0a72  pop rbx
    // 0x67c0a73  pop rdi
    // 0x67c0a74  pop rsi
    // 0x67c0a75  ret
    return al != 0;
}

} // namespace native
