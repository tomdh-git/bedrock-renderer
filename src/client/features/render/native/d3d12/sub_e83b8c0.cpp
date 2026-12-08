// LIFT 0xe83b8c0 size 0x121 1.26.62.01 sub_e83b8c0
#include "sub_e83b8c0.h"
#include "client/features/render/native/Lift.h"

namespace native {

static_assert(kObjOff0x58 == 0x58, "e83b8c0: obj +0x58");
static_assert(kObjOff0x70 == 0x70, "e83b8c0: obj +0x70");
static_assert(kOutOff0x30 == 0x30, "e83b8c0: out +0x30");

#if 0
// Verbatim instruction quotes from the exe (0xe83b8c0..0xe83b9e0), checked by verify_oc.
0xe83b8c0  mov rax,[rcx+0x50]
0xe83b8c4  mov r9,[rcx+0x58]
0xe83b8c8  sub rax,r9
0xe83b8cb  add rax,[rcx+0x48]
0xe83b8cf  add rax,[rcx+0x68]
0xe83b8d3  mov r9,[rcx+0x70]
0xe83b8d7  sub rax,r9
0xe83b8da  add rax,[rcx+0x60]
0xe83b8de  cmp r8,rax
0xe83b8e1  ja short 0xE83B913
0xe83b8e3  lock inc word ptr [rcx+0x80]
0xe83b8eb  mov rax,[rcx+0x50]
0xe83b8ef  mov r9,[rcx+0x58]
0xe83b8f3  sub rax,r9
0xe83b8f6  add rax,[rcx+0x48]
0xe83b8fa  cmp r8,rax
0xe83b8fd  jbe short 0xE83B920
0xe83b8ff  mov rax,[rcx+0x68]
0xe83b903  mov r9,[rcx+0x70]
0xe83b907  sub rax,r9
0xe83b90a  add rax,[rcx+0x60]
0xe83b90e  cmp r8,rax
0xe83b911  jbe short 0xE83B950
0xe83b913  xor eax,eax
0xe83b915  jmp 0xE83B9DA
0xe83b91a  nop [rax+rax]
0xe83b920  mov r9,[rcx+0x58]
0xe83b924  lea r10,[r9+0xFF]
0xe83b92b  and r10,0xFFFFFFFFFFFFFF00
0xe83b932  lea r11,[r10+r8]
0xe83b936  mov rax,[rcx+0x50]
0xe83b93a  add rax,[rcx+0x48]
0xe83b93e  cmp r11,rax
0xe83b941  ja short 0xE83B8FF
0xe83b943  mov rax,r9
0xe83b946  lock cmpxchg [rcx+0x58],r11
0xe83b94c  jne short 0xE83B920
0xe83b94e  jmp short 0xE83B97E
0xe83b950  mov r9,[rcx+0x70]
0xe83b954  lea r10,[r9+0xFF]
0xe83b95b  and r10,0xFFFFFFFFFFFFFF00
0xe83b962  lea r11,[r10+r8]
0xe83b966  mov rax,[rcx+0x68]
0xe83b96a  add rax,[rcx+0x60]
0xe83b96e  cmp r11,rax
0xe83b971  ja short 0xE83B913
0xe83b973  mov rax,r9
0xe83b976  lock cmpxchg [rcx+0x70],r11
0xe83b97c  jne short 0xE83B950
0xe83b97e  mov rax,r10
0xe83b981  sub rax,r9
0xe83b984  lea r9,[rax+r8]
0xe83b988  lock add [rcx+0x78],r9
0xe83b98d  lock add [rcx+0x40],r9
0xe83b992  mov r11,[rcx+8]
0xe83b996  mov r9,[rcx+0x88]
0xe83b99d  mov [rcx+0x90],r9
0xe83b9a4  mov byte ptr [rcx+0x98],1
0xe83b9ab  test r11,r11
0xe83b9ae  je short 0xE83B9BB
0xe83b9b0  lock inc dword ptr [r11+8]
0xe83b9b5  mov r11,[rcx+8]
0xe83b9b9  jmp short 0xE83B9BE
0xe83b9bb  xor r11d,r11d
0xe83b9be  mov rcx,[rcx]
0xe83b9c1  mov [rdx],rcx
0xe83b9c4  mov [rdx+8],r11
0xe83b9c8  mov [rdx+0x10],r10
0xe83b9cc  mov [rdx+0x18],r8
0xe83b9d0  mov [rdx+0x20],rax
0xe83b9d4  mov [rdx+0x28],r9
0xe83b9d8  mov al,1
0xe83b9da  mov [rdx+0x30],al
0xe83b9dd  mov rax,rdx
0xe83b9e0  ret
#endif

// 0xe83b8c0..0xe83b8e1
void* sub_e83b8c0(void* rcx, void* rdx, unsigned long long r8) {
    unsigned long long rax = *(unsigned long long*)((char*)rcx + kObjOff0x50);
    unsigned long long r9 = *(unsigned long long*)((char*)rcx + kObjOff0x58);
    rax -= r9;
    rax += *(unsigned long long*)((char*)rcx + kObjOff0x48);
    rax += *(unsigned long long*)((char*)rcx + kObjOff0x68);
    r9 = *(unsigned long long*)((char*)rcx + kObjOff0x70);
    rax -= r9;
    rax += *(unsigned long long*)((char*)rcx + kObjOff0x60);
    if (r8 > rax) { // 0xe83b8de  cmp r8,rax ; 0xe83b8e1  ja short 0xE83B913 -> fail
        // 0xe83b913  xor eax,eax ; 0xe83b915  jmp 0xE83B9DA
        unsigned char al = 0;
        *(unsigned char*)((char*)rdx + kOutOff0x30) = al;
        return rdx;
    }
    // 0xe83b8e3  lock inc word ptr [rcx+0x80]
    _InterlockedExchangeAdd16((short volatile*)((char*)rcx + kObjOff0x80), (short)1);
    // 0xe83b8eb..0xe83b8fd
    rax = *(unsigned long long*)((char*)rcx + kObjOff0x50);
    r9 = *(unsigned long long*)((char*)rcx + kObjOff0x58);
    rax -= r9;
    rax += *(unsigned long long*)((char*)rcx + kObjOff0x48);
    unsigned long long r10 = 0; // outer scope: holds the aligned value from the successful CAS iteration (used at tail)
    bool didA = false;
    if (r8 <= rax) { // 0xe83b8fa  cmp r8,rax ; 0xe83b8fd  jbe short 0xE83B920 -> path A
        // 0xe83b920 loop A (round [rcx+0x58])
        unsigned long long r11 = 0;
        for (;;) {
            // 0xe83b920..0xe83b941
            r9 = *(unsigned long long*)((char*)rcx + kObjOff0x58);
            r10 = (r9 + 0xFFULL) & ~0xFFULL;   // 0xe83b924 lea ; 0xe83b92b and
            r11 = r10 + r8;                                        // 0xe83b932 lea r11,[r10+r8]
            rax = *(unsigned long long*)((char*)rcx + kObjOff0x50);
            rax += *(unsigned long long*)((char*)rcx + kObjOff0x48); // 0xe83b936..0xe83b93a
            if (r11 > rax) { // 0xe83b93e  cmp r11,rax ; 0xe83b941  ja short 0xE83B8FF -> path B
                break; // fall through to path B with didA == false
            }
            // 0xe83b943  mov rax,r9 ; 0xe83b946  lock cmpxchg [rcx+0x58],r11
            unsigned long long expected = r9;
            unsigned long long prev = _InterlockedCompareExchange64(
                (long long volatile*)((char*)rcx + kObjOff0x58),
                (long long)r11, (long long)expected);
            if (prev == expected) { // 0xe83b94c  jne short 0xE83B920 (retry) ; else fall through
                didA = true;
                break; // 0xe83b94e  jmp short 0xE83B97E -> tail
            }
        }
    }
    if (!didA) {
        // path B: 0xe83b8ff..0xe83b911 (reached on overflow of path A or on the first else)
        rax = *(unsigned long long*)((char*)rcx + kObjOff0x68);
        r9 = *(unsigned long long*)((char*)rcx + kObjOff0x70);
        rax -= r9;
        rax += *(unsigned long long*)((char*)rcx + kObjOff0x60);
        if (r8 <= rax) { // 0xe83b90e  cmp r8,rax ; 0xe83b911  jbe short 0xE83B950 -> path B loop
            // 0xe83b950 loop B (round [rcx+0x70])
            unsigned long long r11 = 0;
            for (;;) {
                // 0xe83b950..0xe83b971
                r9 = *(unsigned long long*)((char*)rcx + kObjOff0x70);
                r10 = (r9 + 0xFFULL) & ~0xFFULL; // 0xe83b954 lea ; 0xe83b95b and
                r11 = r10 + r8;                                     // 0xe83b962 lea r11,[r10+r8]
                rax = *(unsigned long long*)((char*)rcx + kObjOff0x68);
                rax += *(unsigned long long*)((char*)rcx + kObjOff0x60); // 0xe83b966..0xe83b96a
                if (r11 > rax) { // 0xe83b96e  cmp r11,rax ; 0xe83b971  ja short 0xE83B913 -> fail
                    unsigned char al = 0;
                    *(unsigned char*)((char*)rdx + kOutOff0x30) = al;
                    return rdx;
                }
                // 0xe83b973  mov rax,r9 ; 0xe83b976  lock cmpxchg [rcx+0x70],r11
                unsigned long long expected = r9;
                unsigned long long prev = _InterlockedCompareExchange64(
                    (long long volatile*)((char*)rcx + kObjOff0x70),
                    (long long)r11, (long long)expected);
                if (prev == expected) { // 0xe83b97c  jne short 0xE83B950 (retry) ; else fall through
                    break; // -> tail
                }
            }
        } else {
            // fall through 0xe83b913 -> fail
            unsigned char al = 0;
            *(unsigned char*)((char*)rdx + kOutOff0x30) = al;
            return rdx;
        }
    }
    // 0xe83b97e tail: r10/r9 hold the successful CAS iteration's aligned/old values
    // 0xe83b97e  mov rax,r10 ; 0xe83b981  sub rax,r9  -> padding
    unsigned long long padding = r10 - r9;
    // 0xe83b984  lea r9,[rax+r8] -> newsize (r9 is reloaded below from [rcx+0x88], so save it)
    unsigned long long newsize = padding + r8;
    // 0xe83b988  lock add [rcx+0x78],r9 ; 0xe83b98d  lock add [rcx+0x40],r9
    _InterlockedExchangeAdd64((long long volatile*)((char*)rcx + kObjOff0x78), (long long)newsize);
    _InterlockedExchangeAdd64((long long volatile*)((char*)rcx + kObjOff0x40), (long long)newsize);
    // 0xe83b992  mov r11,[rcx+8]
    void* r11p = *(void**)((char*)rcx + kObjOff0x08);
    // 0xe83b996  mov r9,[rcx+0x88]
    unsigned long long r9v = *(unsigned long long*)((char*)rcx + kObjOff0x88);
    // 0xe83b99d  mov [rcx+0x90],r9
    *(unsigned long long*)((char*)rcx + kObjOff0x90) = r9v;
    // 0xe83b9a4  mov byte ptr [rcx+0x98],1
    *(unsigned char*)((char*)rcx + kObjOff0x98) = (unsigned char)1;
    // 0xe83b9ab  test r11,r11 ; 0xe83b9ae  je short 0xE83B9BB ; 0xe83b9b0  lock inc dword ptr [r11+8]
    if (r11p) {
        _InterlockedExchangeAdd((long volatile*)((char*)r11p + 0x8), 1L);
        // 0xe83b9b5  mov r11,[rcx+8]  (reload)
        r11p = *(void**)((char*)rcx + kObjOff0x08);
    } else {
        // 0xe83b9bb  xor r11d,r11d
        r11p = nullptr;
    }
    // 0xe83b9be  mov rcx,[rcx]
    void* rcx0 = *(void**)rcx;
    // 0xe83b9c1  mov [rdx],rcx
    *(void**)rdx = rcx0;
    // 0xe83b9c4  mov [rdx+8],r11
    *(void**)((char*)rdx + kOutOff0x08) = r11p;
    // 0xe83b9c8  mov [rdx+0x10],r10
    *(unsigned long long*)((char*)rdx + kOutOff0x10) = r10;
    // 0xe83b9cc  mov [rdx+0x18],r8
    *(unsigned long long*)((char*)rdx + kOutOff0x18) = r8;
    // 0xe83b9d0  mov [rdx+0x20],rax  (rax == padding)
    *(unsigned long long*)((char*)rdx + kOutOff0x20) = padding;
    // 0xe83b9d4  mov [rdx+0x28],r9  (r9 reloaded == r9v)
    *(unsigned long long*)((char*)rdx + kOutOff0x28) = r9v;
    // 0xe83b9d8  mov al,1
    unsigned char al = 1;
    // 0xe83b9da  mov [rdx+0x30],al
    *(unsigned char*)((char*)rdx + kOutOff0x30) = al;
    // 0xe83b9dd  mov rax,rdx ; 0xe83b9e0  ret
    return rdx;
}

LIFT_FN(sub_e83b8c0, "sub_e83b8c0", 0xE83B8C0, sub_e83b8c0, nullptr);

} // namespace native
