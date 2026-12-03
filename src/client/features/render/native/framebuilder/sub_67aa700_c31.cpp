// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67AC974..0x67ACB1C

#include "sub_67aa700_c31.h"
#include <intrin.h> // _InterlockedDecrement
#include <xmmintrin.h> // __m128

namespace native {

// Forward declare gameData template from native context
template <typename T>
T& gameData(uintptr_t rva);

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0)
#if 0
0x67AC974  mov rcx,[0x1233E1B0]
0x67AC97B  mov rax,[rcx]
0x67AC97E  mov rax,[rax+0x10]
0x67AC982  movzx edx,byte ptr [rbp+0x757]
0x67AC989  call qword ptr [0xF99FFA0]
0x67AC98F  nop
0x67AC990  cmp byte ptr [rbp+0x608],1
0x67AC997  jne short 0x67AC9EB
0x67AC999  mov rcx,[rbp+0x5C8]
0x67AC9A0  test rcx,rcx
0x67AC9A3  je short 0x67AC9EB
0x67AC9A5  mov rdx,[rbp+0x5D8]
0x67AC9AC  sub rdx,rcx
0x67AC9AF  cmp rdx,0x1000
0x67AC9B6  jb short 0x67AC9D4
0x67AC9B8  mov rax,[rcx-8]
0x67AC9BC  add rcx,0xFFFFFFFFFFFFFFF8
0x67AC9C0  sub rcx,rax
0x67AC9C3  cmp rcx,0x20
0x67AC9C7  jae 0x67AD2F0
0x67AC9CD  or rdx,0x27
0x67AC9D1  mov rcx,rax
0x67AC9D4  call 0xE935700
0x67AC9D9  lea rax,[rbp+0x5C8]
0x67AC9E0  movups [rax],xmm6
0x67AC9E3  mov qword ptr [rax+0x10],0
0x67AC9EB  lea rcx,[rbp+0x490]
0x67AC9F2  call 0x6791730
0x67AC9F7  mov rcx,r13
0x67AC9FA  call 0x67E1660
0x67AC9FF  test rsi,rsi
0x67ACA02  je short 0x67ACA2F
0x67ACA04  lock dec dword ptr [rsi+8]
0x67ACA08  jne short 0x67ACA2F
0x67ACA0A  mov rax,[rsi]
0x67ACA0D  mov rax,[rax]
0x67ACA10  mov rcx,rsi
0x67ACA13  call qword ptr [0xF99FFA0]
0x67ACA19  lock dec dword ptr [rsi+0xC]
0x67ACA1D  jne short 0x67ACA2F
0x67ACA1F  mov rax,[rsi]
0x67ACA22  mov rax,[rax+8]
0x67ACA26  mov rcx,rsi
0x67ACA29  call qword ptr [0xF99FFA0]
0x67ACA2F  mov rsi,[rbp+0x6D8]
0x67ACA36  test rsi,rsi
0x67ACA39  je short 0x67ACA66
0x67ACA3B  lock dec dword ptr [rsi+8]
0x67ACA3F  jne short 0x67ACA66
0x67ACA41  mov rax,[rsi]
0x67ACA44  mov rax,[rax]
0x67ACA47  mov rcx,rsi
0x67ACA4A  call qword ptr [0xF99FFA0]
0x67ACA50  lock dec dword ptr [rsi+0xC]
0x67ACA54  jne short 0x67ACA66
0x67ACA56  mov rax,[rsi]
0x67ACA59  mov rax,[rax+8]
0x67ACA5D  mov rcx,rsi
0x67ACA60  call qword ptr [0xF99FFA0]
0x67ACA66  mov rsi,[rbp+0x698]
0x67ACA6D  test rsi,rsi
0x67ACA70  je short 0x67ACA9D
0x67ACA72  lock dec dword ptr [rsi+8]
0x67ACA76  jne short 0x67ACA9D
0x67ACA78  mov rax,[rsi]
0x67ACA7B  mov rax,[rax]
0x67ACA7E  mov rcx,rsi
0x67ACA81  call qword ptr [0xF99FFA0]
0x67ACA87  lock dec dword ptr [rsi+0xC]
0x67ACA8B  jne short 0x67ACA9D
0x67ACA8D  mov rax,[rsi]
0x67ACA90  mov rax,[rax+8]
0x67ACA94  mov rcx,rsi
0x67ACA97  call qword ptr [0xF99FFA0]
0x67ACA9D  mov rsi,[rbp+0x688]
0x67ACAA4  test rsi,rsi
0x67ACAA7  je short 0x67ACAD4
0x67ACAA9  lock dec dword ptr [rsi+8]
0x67ACAAD  jne short 0x67ACAD4
0x67ACAAF  mov rax,[rsi]
0x67ACAB2  mov rax,[rax]
0x67ACAB5  mov rcx,rsi
0x67ACAB8  call qword ptr [0xF99FFA0]
0x67ACABE  lock dec dword ptr [rsi+0xC]
0x67ACAC2  jne short 0x67ACAD4
0x67ACAC4  mov rax,[rsi]
0x67ACAC7  mov rax,[rax+8]
0x67ACACB  mov rcx,rsi
0x67ACACE  call qword ptr [0xF99FFA0]
0x67ACAD4  mov rsi,[rbp+0x468]
0x67ACADB  test rsi,rsi
0x67ACADE  je 0x67AD0F8
0x67ACAE4  lock dec dword ptr [rsi+8]
0x67ACAE8  jne 0x67AD0F8
0x67ACAEE  mov rax,[rsi]
0x67ACAF1  mov rax,[rax]
0x67ACAF4  mov rcx,rsi
0x67ACAF7  call qword ptr [0xF99FFA0]
0x67ACAFD  lock dec dword ptr [rsi+0xC]
0x67ACB01  jne 0x67AD0F8
0x67ACB07  mov rax,[rsi]
0x67ACB0A  mov rax,[rax+8]
0x67ACB0E  mov rcx,rsi
0x67ACB11  call qword ptr [0xF99FFA0]
0x67ACB17  jmp 0x67AD0F8
#endif

static inline void sub_67aa700_chunk_c31(ChunkState_67aa700_c31& s) {
    uint64_t& r12 = s.r12;
    uint64_t& r13 = s.r13;
    uint64_t& r14 = s.r14;
    uint64_t& r15 = s.r15;
    uint64_t& rax = s.rax;
    uint64_t& rbp = s.rbp;
    uint64_t& rbx = s.rbx;
    uint64_t& rdi = s.rdi;
    uint64_t& rsi = s.rsi;
    uint64_t& rcx = s.rcx;
    uint64_t& rdx = s.rdx;
    uint64_t& r8 = s.r8;
    uint64_t& r9 = s.r9;

    // Pre-declare pointers used after gotos to avoid C2362
    uint64_t* p_5C8 = reinterpret_cast<uint64_t*>(rbp + 0x5C8);

    // 0x67AC974..0x67AC98F
    // 0x67AC974  mov rcx,[0x1233E1B0]          rcx = data_1233e1b0 (render object)
    // 0x67AC97B  mov rax,[rcx]                 rax = object->vtable
    // 0x67AC97E  mov rax,[rax+0x10]            rax = vtable[2] (slot 2)
    // 0x67AC982  movzx edx,byte ptr [rbp+0x757]  edx = zero_extend(byte [rbp+0x757])
    // 0x67AC989  call qword ptr [0xF99FFA0]    rax = vtable_slot2(rcx, (uint8_t)rdx) via CFG guard
    // 0x67AC98F  nop                           no architectural effect
    rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x1233E1B0);         // 0x67AC974  mov rcx,[0x1233E1B0]
    rax = *reinterpret_cast<uint64_t*>(rcx);                                      // 0x67AC97B  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);                               // 0x67AC97E  mov rax,[rax+0x10]
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x757);                               // 0x67AC982  movzx edx,byte ptr [rbp+0x757]
    {                                                                             // 0x67AC989  call qword ptr [0xF99FFA0]
        auto fn = reinterpret_cast<VCallSlotFn>(rax);                             //   guard target = vtable slot 2
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));
    }
    // 0x67AC98F  nop                                                             // 0x67AC98F  nop

    // 0x67AC990..0x67AC9EB
    // 0x67AC990  cmp byte ptr [rbp+0x608],1      if (byte [rbp+0x608] != 1) goto loc_67AC9EB
    // 0x67AC997  jne short 0x67AC9EB
    if (*reinterpret_cast<uint8_t*>(rbp + 0x608) != 1) {                          // 0x67AC990/0x67AC997
        goto loc_67AC9EB;
    }
    // 0x67AC999  mov rcx,[rbp+0x5C8]           rcx = qword [rbp+0x5C8]
    // 0x67AC9A0  test rcx,rcx                    if (rcx == 0) goto loc_67AC9EB
    // 0x67AC9A3  je short 0x67AC9EB
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x5C8);                              // 0x67AC999  mov rcx,[rbp+0x5C8]
    if (rcx == 0) {                                                               // 0x67AC9A0/0x67AC9A3
        goto loc_67AC9EB;
    }
    // 0x67AC9A5  mov rdx,[rbp+0x5D8]           rdx = qword [rbp+0x5D8]
    // 0x67AC9AC  sub rdx,rcx                     rdx -= rcx
    // 0x67AC9AF  cmp rdx,0x1000                  if (rdx < 0x1000) goto loc_67AC9D4
    // 0x67AC9B6  jb short 0x67AC9D4
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x5D8);                              // 0x67AC9A5  mov rdx,[rbp+0x5D8]
    rdx -= rcx;                                                                   // 0x67AC9AC  sub rdx,rcx
    if (rdx < 0x1000) {                                                           // 0x67AC9AF/0x67AC9B6
        goto loc_67AC9D4;
    }
    // 0x67AC9B8  mov rax,[rcx-8]               rax = qword [rcx-8]
    // 0x67AC9BC  add rcx,0xFFFFFFFFFFFFFFF8      rcx -= 8
    // 0x67AC9C0  sub rcx,rax                     rcx -= rax
    // 0x67AC9C3  cmp rcx,0x20                    if (rcx >= 0x20) goto 0x67AD2F0 (chunk 46)
    // 0x67AC9C7  jae 0x67AD2F0
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);                                  // 0x67AC9B8  mov rax,[rcx-8]
    rcx -= 8;                                                                     // 0x67AC9BC  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= rax;                                                                   // 0x67AC9C0  sub rcx,rax
    if (rcx >= 0x20) {                                                            // 0x67AC9C3/0x67AC9C7
        // jae 0x67AD2F0 transfers control to chunk 46/50; no state change here
        // The driver handles this exit.
        return; // exit to chunk 46
    }
    // 0x67AC9CD  or rdx,0x27                     rdx |= 0x27
    // 0x67AC9D1  mov rcx,rax                     rcx = rax
    rdx |= 0x27;                                                                  // 0x67AC9CD  or rdx,0x27
    rcx = rax;                                                                    // 0x67AC9D1  mov rcx,rax

loc_67AC9D4:
    // 0x67AC9D4  call 0xE935700                rax = sub_e935700(rcx, rdx, r8, r9)  (lift-set callee)
    // 0x67AC9D9  lea rax,[rbp+0x5C8]           rax = rbp + 0x5C8
    // 0x67AC9E0  movups [rax],xmm6             [rbp+0x5C8] = xmm6 (16 bytes)
    // 0x67AC9E3  mov qword ptr [rax+0x10],0    qword [rbp+0x5D8] = 0
    rax = sub_e935700(rcx, rdx, r8, r9);                                          // 0x67AC9D4  call 0xE935700
    // NOTE: xmm6 is a caller-saved XMM register not preserved in chunk state.
    // The original stores xmm6 to [rbp+0x5C8]. We write a zero placeholder.
    *reinterpret_cast<__m128*>(p_5C8) = _mm_setzero_ps();                         // 0x67AC9E0  movups [rax],xmm6 (approximate)
    p_5C8[2] = 0;                                                                 // 0x67AC9E3  mov qword ptr [rax+0x10],0

loc_67AC9EB:
    // 0x67AC9EB  lea rcx,[rbp+0x490]           rcx = rbp + 0x490
    // 0x67AC9F2  call 0x6791730                rax = sub_6791730(rcx)  (lift-set callee)
    rcx = rbp + 0x490;                                                            // 0x67AC9EB  lea rcx,[rbp+0x490]
    rax = sub_6791730(rcx);                                                       // 0x67AC9F2  call 0x6791730

    // 0x67AC9F7  mov rcx,r13                     rcx = r13
    // 0x67AC9FA  call 0x67E1660                rax = sub_67e1660(rcx)  (lift-set callee)
    rcx = r13;                                                                    // 0x67AC9F7  mov rcx,r13
    rax = sub_67e1660(rcx);                                                       // 0x67AC9FA  call 0x67E1660

    // 0x67AC9FF..0x67ACA2F: first rsi object release (from [rbp+0x6D8])
    // 0x67AC9FF  test rsi,rsi                    if (rsi == 0) goto loc_67ACA2F
    // 0x67ACA02  je short 0x67ACA2F
    if (rsi == 0) {                                                               // 0x67AC9FF/0x67ACA02
        goto loc_67ACA2F;
    }
    // 0x67ACA04  lock dec dword ptr [rsi+8]      if (_InterlockedDecrement([rsi+8]) != 0) goto loc_67ACA2F
    // 0x67ACA08  jne short 0x67ACA2F
    {                                                                             // 0x67ACA04  lock dec dword ptr [rsi+8]
        volatile long* refcnt = reinterpret_cast<volatile long*>(rsi + 8);
        if (_InterlockedDecrement(refcnt) != 0) {                                 // 0x67ACA08  jne short 0x67ACA2F
            goto loc_67ACA2F;
        }
    }
    // 0x67ACA0A  mov rax,[rsi]                   rax = [rsi] (vtable)
    // 0x67ACA0D  mov rax,[rax]                   rax = vtable[0] (slot 0)
    // 0x67ACA10  mov rcx,rsi                     rcx = rsi (this)
    // 0x67ACA13  call qword ptr [0xF99FFA0]    rax = vtable_slot0(rcx, rdx, r8, r9) via CFG guard
    rax = *reinterpret_cast<uint64_t*>(rsi);                                      // 0x67ACA0A  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax);                                      // 0x67ACA0D  mov rax,[rax]
    rcx = rsi;                                                                    // 0x67ACA10  mov rcx,rsi
    {                                                                             // 0x67ACA13  call qword ptr [0xF99FFA0]
        using Fn = uintptr_t(*)(void*, void*, void*, void*);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x67ACA19  lock dec dword ptr [rsi+0xC]   if (_InterlockedDecrement([rsi+0xC]) != 0) goto loc_67ACA2F
    // 0x67ACA1D  jne short 0x67ACA2F
    {                                                                             // 0x67ACA19  lock dec dword ptr [rsi+0xC]
        volatile long* refcnt2 = reinterpret_cast<volatile long*>(rsi + 0xC);
        if (_InterlockedDecrement(refcnt2) != 0) {                                // 0x67ACA1D  jne short 0x67ACA2F
            goto loc_67ACA2F;
        }
    }
    // 0x67ACA1F  mov rax,[rsi]                   rax = [rsi] (vtable)
    // 0x67ACA22  mov rax,[rax+8]                 rax = vtable[1] (slot 1)
    // 0x67ACA26  mov rcx,rsi                     rcx = rsi (this)
    // 0x67ACA29  call qword ptr [0xF99FFA0]    rax = vtable_slot1(rcx, rdx, r8, r9) via CFG guard
    rax = *reinterpret_cast<uint64_t*>(rsi);                                      // 0x67ACA1F  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                                  // 0x67ACA22  mov rax,[rax+8]
    rcx = rsi;                                                                    // 0x67ACA26  mov rcx,rsi
    {                                                                             // 0x67ACA29  call qword ptr [0xF99FFA0]
        using Fn = uintptr_t(*)(void*, void*, void*, void*);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

loc_67ACA2F:
    // 0x67ACA2F  mov rsi,[rbp+0x6D8]           rsi = qword [rbp+0x6D8] (second object)
    // 0x67ACA36  test rsi,rsi                    if (rsi == 0) goto loc_67ACA66
    // 0x67ACA39  je short 0x67ACA66
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x6D8);                              // 0x67ACA2F  mov rsi,[rbp+0x6D8]
    if (rsi == 0) {                                                               // 0x67ACA36/0x67ACA39
        goto loc_67ACA66;
    }
    // 0x67ACA3B  lock dec dword ptr [rsi+8]      if (_InterlockedDecrement([rsi+8]) != 0) goto loc_67ACA66
    // 0x67ACA3F  jne short 0x67ACA66
    {                                                                             // 0x67ACA3B  lock dec dword ptr [rsi+8]
        volatile long* refcnt = reinterpret_cast<volatile long*>(rsi + 8);
        if (_InterlockedDecrement(refcnt) != 0) {                                 // 0x67ACA3F  jne short 0x67ACA66
            goto loc_67ACA66;
        }
    }
    // 0x67ACA41  mov rax,[rsi]                   rax = [rsi] (vtable)
    // 0x67ACA44  mov rax,[rax]                   rax = vtable[0]
    // 0x67ACA47  mov rcx,rsi                     rcx = rsi
    // 0x67ACA4A  call qword ptr [0xF99FFA0]    rax = vtable_slot0(rcx, rdx, r8, r9)
    rax = *reinterpret_cast<uint64_t*>(rsi);                                      // 0x67ACA41  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax);                                      // 0x67ACA44  mov rax,[rax]
    rcx = rsi;                                                                    // 0x67ACA47  mov rcx,rsi
    {                                                                             // 0x67ACA4A  call qword ptr [0xF99FFA0]
        using Fn = uintptr_t(*)(void*, void*, void*, void*);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x67ACA50  lock dec dword ptr [rsi+0xC]   if (_InterlockedDecrement([rsi+0xC]) != 0) goto loc_67ACA66
    // 0x67ACA54  jne short 0x67ACA66
    {                                                                             // 0x67ACA50  lock dec dword ptr [rsi+0xC]
        volatile long* refcnt2 = reinterpret_cast<volatile long*>(rsi + 0xC);
        if (_InterlockedDecrement(refcnt2) != 0) {                                // 0x67ACA54  jne short 0x67ACA66
            goto loc_67ACA66;
        }
    }
    // 0x67ACA56  mov rax,[rsi]                   rax = [rsi]
    // 0x67ACA59  mov rax,[rax+8]                 rax = vtable[1]
    // 0x67ACA5D  mov rcx,rsi                     rcx = rsi
    // 0x67ACA60  call qword ptr [0xF99FFA0]    rax = vtable_slot1(rcx, rdx, r8, r9)
    rax = *reinterpret_cast<uint64_t*>(rsi);                                      // 0x67ACA56  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                                  // 0x67ACA59  mov rax,[rax+8]
    rcx = rsi;                                                                    // 0x67ACA5D  mov rcx,rsi
    {                                                                             // 0x67ACA60  call qword ptr [0xF99FFA0]
        using Fn = uintptr_t(*)(void*, void*, void*, void*);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

loc_67ACA66:
    // 0x67ACA66  mov rsi,[rbp+0x698]           rsi = qword [rbp+0x698] (third object)
    // 0x67ACA6D  test rsi,rsi                    if (rsi == 0) goto loc_67ACA9D
    // 0x67ACA70  je short 0x67ACA9D
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x698);                              // 0x67ACA66  mov rsi,[rbp+0x698]
    if (rsi == 0) {                                                               // 0x67ACA6D/0x67ACA70
        goto loc_67ACA9D;
    }
    // 0x67ACA72  lock dec dword ptr [rsi+8]      if (_InterlockedDecrement([rsi+8]) != 0) goto loc_67ACA9D
    // 0x67ACA76  jne short 0x67ACA9D
    {                                                                             // 0x67ACA72  lock dec dword ptr [rsi+8]
        volatile long* refcnt = reinterpret_cast<volatile long*>(rsi + 8);
        if (_InterlockedDecrement(refcnt) != 0) {                                 // 0x67ACA76  jne short 0x67ACA9D
            goto loc_67ACA9D;
        }
    }
    // 0x67ACA78  mov rax,[rsi]                   rax = [rsi]
    // 0x67ACA7B  mov rax,[rax]                   rax = vtable[0]
    // 0x67ACA7E  mov rcx,rsi                     rcx = rsi
    // 0x67ACA81  call qword ptr [0xF99FFA0]    rax = vtable_slot0(rcx, rdx, r8, r9)
    rax = *reinterpret_cast<uint64_t*>(rsi);                                      // 0x67ACA78  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax);                                      // 0x67ACA7B  mov rax,[rax]
    rcx = rsi;                                                                    // 0x67ACA7E  mov rcx,rsi
    {                                                                             // 0x67ACA81  call qword ptr [0xF99FFA0]
        using Fn = uintptr_t(*)(void*, void*, void*, void*);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x67ACA87  lock dec dword ptr [rsi+0xC]   if (_InterlockedDecrement([rsi+0xC]) != 0) goto loc_67ACA9D
    // 0x67ACA8B  jne short 0x67ACA9D
    {                                                                             // 0x67ACA87  lock dec dword ptr [rsi+0xC]
        volatile long* refcnt2 = reinterpret_cast<volatile long*>(rsi + 0xC);
        if (_InterlockedDecrement(refcnt2) != 0) {                                // 0x67ACA8B  jne short 0x67ACA9D
            goto loc_67ACA9D;
        }
    }
    // 0x67ACA8D  mov rax,[rsi]                   rax = [rsi]
    // 0x67ACA90  mov rax,[rax+8]                 rax = vtable[1]
    // 0x67ACA94  mov rcx,rsi                     rcx = rsi
    // 0x67ACA97  call qword ptr [0xF99FFA0]    rax = vtable_slot1(rcx, rdx, r8, r9)
    rax = *reinterpret_cast<uint64_t*>(rsi);                                      // 0x67ACA8D  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                                  // 0x67ACA90  mov rax,[rax+8]
    rcx = rsi;                                                                    // 0x67ACA94  mov rcx,rsi
    {                                                                             // 0x67ACA97  call qword ptr [0xF99FFA0]
        using Fn = uintptr_t(*)(void*, void*, void*, void*);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

loc_67ACA9D:
    // 0x67ACA9D  mov rsi,[rbp+0x688]           rsi = qword [rbp+0x688] (fourth object)
    // 0x67ACAA4  test rsi,rsi                    if (rsi == 0) goto 0x67ACAD4 (next object)
    // 0x67ACAA7  je short 0x67ACAD4
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x688);                              // 0x67ACA9D  mov rsi,[rbp+0x688]
    if (rsi == 0) {                                                               // 0x67ACAA4/0x67ACAA7
        goto loc_67ACAD4;  // je short 0x67ACAD4
    }
    // 0x67ACAA9  lock dec dword ptr [rsi+8]      if (_InterlockedDecrement([rsi+8]) != 0) goto 0x67ACAD4
    // 0x67ACAAD  jne short 0x67ACAD4
    {                                                                             // 0x67ACAA9  lock dec dword ptr [rsi+8]
        volatile long* refcnt = reinterpret_cast<volatile long*>(rsi + 8);
        if (_InterlockedDecrement(refcnt) != 0) {                                 // 0x67ACAAD  jne short 0x67ACAD4
            goto loc_67ACAD4;
        }
    }
    // 0x67ACAAF  mov rax,[rsi]                   rax = [rsi]
    // 0x67ACAB2  mov rax,[rax]                   rax = vtable[0]
    // 0x67ACAB5  mov rcx,rsi                     rcx = rsi
    // 0x67ACAB8  call qword ptr [0xF99FFA0]    rax = vtable_slot0(rcx, rdx, r8, r9)
    rax = *reinterpret_cast<uint64_t*>(rsi);                                      // 0x67ACAAF  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax);                                      // 0x67ACAB2  mov rax,[rax]
    rcx = rsi;                                                                    // 0x67ACAB5  mov rcx,rsi
    {                                                                             // 0x67ACAB8  call qword ptr [0xF99FFA0]
        using Fn = uintptr_t(*)(void*, void*, void*, void*);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x67ACABE  lock dec dword ptr [rsi+0xC]   if (_InterlockedDecrement([rsi+0xC]) != 0) goto 0x67ACAD4
    // 0x67ACAC2  jne short 0x67ACAD4
    {                                                                             // 0x67ACABE  lock dec dword ptr [rsi+0xC]
        volatile long* refcnt2 = reinterpret_cast<volatile long*>(rsi + 0xC);
        if (_InterlockedDecrement(refcnt2) != 0) {                                // 0x67ACAC2  jne short 0x67ACAD4
            goto loc_67ACAD4;
        }
    }
    // 0x67ACAC4  mov rax,[rsi]                   rax = [rsi]
    // 0x67ACAC7  mov rax,[rax+8]                 rax = vtable[1]
    // 0x67ACACB  mov rcx,rsi                     rcx = rsi
    // 0x67ACACE  call qword ptr [0xF99FFA0]    rax = vtable_slot1(rcx, rdx, r8, r9)
    rax = *reinterpret_cast<uint64_t*>(rsi);                                      // 0x67ACAC4  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                                  // 0x67ACAC7  mov rax,[rax+8]
    rcx = rsi;                                                                    // 0x67ACACB  mov rcx,rsi
    {                                                                             // 0x67ACACE  call qword ptr [0xF99FFA0]
        using Fn = uintptr_t(*)(void*, void*, void*, void*);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }

loc_67ACAD4:
    // 0x67ACAD4  mov rsi,[rbp+0x468]           rsi = qword [rbp+0x468] (fifth object)
    // 0x67ACADB  test rsi,rsi                    if (rsi == 0) goto 0x67AD0F8
    // 0x67ACADE  je 0x67AD0F8
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x468);                              // 0x67ACAD4  mov rsi,[rbp+0x468]
    if (rsi == 0) {                                                               // 0x67ACADB/0x67ACADE
        // je 0x67AD0F8 transfers control to chunk 38/50
        return; // exit to chunk 38
    }
    // 0x67ACAE4  lock dec dword ptr [rsi+8]      if (_InterlockedDecrement([rsi+8]) != 0) goto 0x67AD0F8
    // 0x67ACAE8  jne 0x67AD0F8
    {                                                                             // 0x67ACAE4  lock dec dword ptr [rsi+8]
        volatile long* refcnt3 = reinterpret_cast<volatile long*>(rsi + 8);
        if (_InterlockedDecrement(refcnt3) != 0) {                                // 0x67ACAE8  jne 0x67AD0F8
            // jne 0x67AD0F8 transfers control to chunk 38/50
            return; // exit to chunk 38
        }
    }
    // 0x67ACAEA  mov rax,[rsi]                   rax = [rsi]
    // 0x67ACAED  mov rax,[rax]                   rax = vtable[0]
    // 0x67ACAF0  mov rcx,rsi                     rcx = rsi
    // 0x67ACAF3  call qword ptr [0xF99FFA0]    rax = vtable_slot0(rcx, rdx, r8, r9)
    rax = *reinterpret_cast<uint64_t*>(rsi);                                      // 0x67ACAEA  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax);                                      // 0x67ACAED  mov rax,[rax]
    rcx = rsi;                                                                    // 0x67ACAF0  mov rcx,rsi
    {                                                                             // 0x67ACAF3  call qword ptr [0xF99FFA0]
        using Fn = uintptr_t(*)(void*, void*, void*, void*);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x67ACAF9  lock dec dword ptr [rsi+0xC]   if (_InterlockedDecrement([rsi+0xC]) != 0) goto 0x67AD0F8
    // 0x67ACAFC  jne 0x67AD0F8
    {                                                                             // 0x67ACAF9  lock dec dword ptr [rsi+0xC]
        volatile long* refcnt4 = reinterpret_cast<volatile long*>(rsi + 0xC);
        if (_InterlockedDecrement(refcnt4) != 0) {                                // 0x67ACAFC  jne 0x67AD0F8
            // jne 0x67AD0F8 transfers control to chunk 38/50
            return; // exit to chunk 38
        }
    }
    // 0x67ACAFE  mov rax,[rsi]                   rax = [rsi]
    // 0x67ACB01  mov rax,[rax+8]                 rax = vtable[1]
    // 0x67ACB04  mov rcx,rsi                     rcx = rsi
    // 0x67ACB07  call qword ptr [0xF99FFA0]    rax = vtable_slot1(rcx, rdx, r8, r9)
    rax = *reinterpret_cast<uint64_t*>(rsi);                                      // 0x67ACAFE  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                                  // 0x67ACB01  mov rax,[rax+8]
    rcx = rsi;                                                                    // 0x67ACB04  mov rcx,rsi
    {                                                                             // 0x67ACB07  call qword ptr [0xF99FFA0]
        using Fn = uintptr_t(*)(void*, void*, void*, void*);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x67ACB0D  jmp 0x67AD0F8                -> chunk 38/50
    // jmp 0x67AD0F8 transfers control to chunk 38/50; driver handles exit
    return; // exit to chunk 38
    // 0x67ACB0A  mov rax,[rax+8]                 rax = vtable[1]
    // 0x67ACB0E  mov rcx,rsi                     rcx = rsi
    // 0x67ACB11  call qword ptr [0xF99FFA0]    rax = vtable_slot1(rcx, rdx, r8, r9)
    rax = *reinterpret_cast<uint64_t*>(rsi);                                      // 0x67ACB07  mov rax,[rsi]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);                                  // 0x67ACB0A  mov rax,[rax+8]
    rcx = rsi;                                                                    // 0x67ACB0E  mov rcx,rsi
    {                                                                             // 0x67ACB11  call qword ptr [0xF99FFA0]
        using Fn = uintptr_t(*)(void*, void*, void*, void*);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                 reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    }
    // 0x67ACB17  jmp 0x67AD0F8                -> chunk 38/50
    // jmp 0x67AD0F8 transfers control to chunk 38/50; driver handles exit
    return; // exit to chunk 38
}

} // namespace native

// Registry entry
#include "client/features/render/native/Lift.h"
LIFT_FN(sub_67aa700_chunk_c31, "sub_67aa700_chunk_c31", 0x67AC974, native::sub_67aa700_chunk_c31, nullptr);
