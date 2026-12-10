// LIFT 0x66182d0 size 0x4ef 1.26.62.01 sub_66182d0
#include "client/features/render/native/framebuilder/sub_66182d0.h"

#include "client/features/render/native/Lift.h"


namespace native {

static_assert(kOff_this_f0x100 == 0x100, "sub_66182d0: this+0x100 pointer offset");

// Shared-ptr release mirroring the original code shape exactly:
//   lock dec [obj+8]; jne skip; [obj] destroy vfptr[0]; lock dec [obj+0xC]; jne skip; dealloc vfptr[8]
// The second decrement belongs INSIDE the first if (the jne after the first lock dec skips it too).
// Both virtual calls go through the [0xF99FFA0] thunk which does `jmp rax`.
static void releaseSharedPtr(void* obj) {
    if (obj != nullptr &&
        _InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(obj) + 8)) == 0) {
        void** const vtable = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(*)(void*)>(vtable[0])(obj);   // destroy = vfptr[0]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(obj) + 0xC)) == 0) {
            void** const vtable2 = *reinterpret_cast<void***>(obj);
            reinterpret_cast<void(*)(void*)>(vtable2[1])(obj);   // dealloc = vfptr[8] == element 1
        }
    }
}

// Virtual call through the object's vtable (slot read at call time; never sub_eea6040,
// never [0xF99FFA0] by name): target = pointer loaded into RAX via
//   mov rax,[obj]; mov rax,[rax+N]
static void vtableCall(void* obj, std::size_t slot) {
    void** const vtable = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void(*)(void*)>(vtable[slot / 8])(obj);
}

void sub_66182d0(void* a0) {
    void* const thisObj = a0;                     // 0x66182f3  mov rsi,rcx
    std::uint8_t* const thisBase = reinterpret_cast<std::uint8_t*>(thisObj);
    void* const rdi = thisBase + 0x100;           // 0x66182f6  lea rdi,[rcx+0x100]

    // 0x66182d0..0x6618300: prologue (pushes, sub rsp,0x88, rbp=rsp+0x80, xmm6 save,
    // [rbp-0x18]=-2), then rsi=this, rdi=this+0x100, call sub_c25f960(rdi).
    sub_c25f960(rdi);                             // 0x6618300  call 0xC25F960

    // 0x6618305..0x661830f: flag this+0x18 == 1 gate; on fall-through set it to 0.
    if (*reinterpret_cast<std::uint8_t*>(thisBase + 0x18) != 1) {   // 0x6618305  cmp byte ptr [rsi+0x18],1 ; 0x6618309  jne 0x66187AB
        goto L_0x66187ab;
    }
    *reinterpret_cast<std::uint8_t*>(thisBase + 0x18) = 0;          // 0x661830f  mov byte ptr [rsi+0x18],0

    // 0x6618313..0x6618387: sub_c288880(this+0x28+0x18), sub_c288990(this+0x28+0x18),
    // then 7x sub_c28d3e0 at rbx+0x4C8/0x710/0x958/0xE60/0xBE8/0x10C0/0x1308.
    {
        void* rax = *reinterpret_cast<void**>(thisBase + 0x28);     // 0x6618313  mov rax,[rsi+0x28]
        void* rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 0x18); // 0x6618317  mov rcx,[rax+0x18]
        sub_c288880(rbx);                                            // 0x661831b  call 0xC288880
        rax = *reinterpret_cast<void**>(thisBase + 0x28);           // 0x6618320  mov rax,[rsi+0x28]
        rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 0x18); // 0x6618324  mov rcx,[rax+0x18]
        sub_c288990(rbx);                                            // 0x6618328  call 0xC288990
        rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(thisBase + 0x28)) + 0x18); // 0x6618331  mov rbx,[rax+0x18]
        sub_c28d3e0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x4C8));   // 0x661833c  call 0xC28D3E0
        sub_c28d3e0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x710));   // 0x6618348  call 0xC28D3E0
        sub_c28d3e0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x958));   // 0x6618354  call 0xC28D3E0
        sub_c28d3e0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xE60));   // 0x6618360  call 0xC28D3E0
        sub_c28d3e0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0xBE8));   // 0x661836c  call 0xC28D3E0
        sub_c28d3e0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x10C0));  // 0x6618378  call 0xC28D3E0
        sub_c28d3e0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + 0x1308));  // 0x6618387  call 0xC28D3E0
    }

    // 0x661838c..0x66183d7: shared release at this+0x280, gated by this+0x278 != 0.
    {
        if (*reinterpret_cast<std::uint64_t*>(thisBase + 0x278) != 0) {   // 0x661838c  cmp qword ptr [rsi+0x278],0 ; 0x6618394  je short 0x66183D7
            void* rbx = *reinterpret_cast<void**>(thisBase + 0x280);      // 0x6618399  mov rbx,[rsi+0x280]
            *reinterpret_cast<__m128i*>(thisBase + 0x278) = _mm_setzero_si128(); // 0x66183a0  movups [rsi+0x278],xmm0 (16 bytes: zeroes 0x278 flag AND 0x280 ptr)
            if (rbx != nullptr) releaseSharedPtr(rbx);                  // 0x66183ac..0x66183d1 lock dec+destroy+weak+dealloc
        }
    }

    // 0x66183d7..0x661844d: r14 loop over this+0x288 (0xD0..0x560 step 0x10); zero each
    // slot [r14+r15-8], releaseSharedPtr [r14+r15], then [r14]=0.
    {
        void* r14 = *reinterpret_cast<void**>(thisBase + 0x288);        // 0x66183d7  mov r14,[rsi+0x288]
        if (r14 != nullptr) {                                           // 0x66183de  test r14,r14 ; 0x66183e1  je 0x661848E
            std::uint8_t* r14b = reinterpret_cast<std::uint8_t*>(r14);
            if (r14b[0] == 1) {                                         // 0x66183e7  cmp byte ptr [r14],1 ; 0x66183eb  jne short 0x661844D
                std::uintptr_t r15 = 0xD0;                              // 0x66183ed  mov r15d,0xD0
                for (;;) {                                              // 0x66183f6  jmp short 0x661840D
                    void* rbx = *reinterpret_cast<void**>(r14b + r15);  // 0x661840d  mov rbx,[r14+r15]
                    *reinterpret_cast<__m128i*>(r14b + r15 - 8) = _mm_setzero_si128(); // 0x6618411  movups [r14+r15-8],xmm6
                    if (rbx != nullptr) releaseSharedPtr(rbx);          // 0x661841c..0x6618441 destroy+dealloc
                    r15 += 0x10;                                        // 0x6618400  add r15,0x10
                    if (r15 == 0x570) break;                            // 0x6618404  cmp r15,0x570 ; 0x661840b  je short 0x6618449
                }
                r14b[0] = 0;                                            // 0x6618449  mov byte ptr [r14],0
            }
        }
    }

    // 0x661844d..0x661848e: shared release at this+0x290; zero this+0x288 first.
    {
        void* rbx = *reinterpret_cast<void**>(thisBase + 0x290);        // 0x6618450  mov rbx,[rsi+0x290]
        *reinterpret_cast<__m128i*>(thisBase + 0x288) = _mm_setzero_si128(); // 0x6618457  movups [rsi+0x288],xmm0 (16 bytes: zeroes 0x288 AND 0x290 ptrs)
        if (rbx != nullptr) releaseSharedPtr(rbx);                      // 0x6618463..0x6618488 lock dec+destroy+weak+dealloc
    }

    // 0x661848e..0x66184d9: shared release at this+0x2A0, gated by this+0x298 != 0.
    {
        if (*reinterpret_cast<std::uint64_t*>(thisBase + 0x298) != 0) {   // 0x661848e  cmp qword ptr [rsi+0x298],0 ; 0x6618496  je short 0x66184D9
            void* rbx = *reinterpret_cast<void**>(thisBase + 0x2A0);      // 0x661849b  mov rbx,[rsi+0x2A0]
            *reinterpret_cast<__m128i*>(thisBase + 0x298) = _mm_setzero_si128(); // 0x66184a2  movups [rsi+0x298],xmm0 (16 bytes: zeroes 0x298 flag AND 0x2A0 ptr)
            if (rbx != nullptr) releaseSharedPtr(rbx);                  // 0x66184ae..0x66184d3 lock dec+destroy+weak+dealloc
        }
    }

    // 0x66184d9..0x6618524: shared release at this+0x720, gated by this+0x718 != 0.
    {
        if (*reinterpret_cast<std::uint64_t*>(thisBase + 0x718) != 0) {   // 0x66184d9  cmp qword ptr [rsi+0x718],0 ; 0x66184e1  je short 0x6618524
            void* rbx = *reinterpret_cast<void**>(thisBase + 0x720);      // 0x66184e6  mov rbx,[rsi+0x720]
            *reinterpret_cast<__m128i*>(thisBase + 0x718) = _mm_setzero_si128(); // 0x66184ed  movups [rsi+0x718],xmm0 (16 bytes: zeroes 0x718 flag AND 0x720 ptr, incl. 0x721)
            if (rbx != nullptr) releaseSharedPtr(rbx);                  // 0x66184f9..0x661851e lock dec+destroy+weak+dealloc
        }
    }

    // 0x6618524..0x66185db: ring-buffer drain (this+0x6C0 base, 0x6C8 mask, 0x6D0 index,
    // 0x6D8 count). For each slot: call sub_6618810([ring+8]), then releaseSharedPtr
    // [ring+0x10] if nonnull; decrement index with wrap, decrement count, exit at 0.
    {
        if (*reinterpret_cast<std::uint64_t*>(thisBase + 0x6D8) != 0) {   // 0x6618524  cmp qword ptr [rsi+0x6D8],0 ; 0x661852c  je 0x66185DB
            void* rax = *reinterpret_cast<void**>(thisBase + 0x6D0);      // 0x6618532  mov rax,[rsi+0x6D0]
            for (;;) {                                                   // 0x661853c  jmp short 0x6618561
                void* rcx = *reinterpret_cast<void**>(thisBase + 0x6C0);  // 0x6618561  mov rcx,[rsi+0x6C0]
                std::uintptr_t rdx = (*reinterpret_cast<std::uint64_t*>(thisBase + 0x6C8) - 1) & (std::uintptr_t)rax; // 0x6618568..0x6618572
                rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx) + rdx * 8); // 0x6618575  mov rax,[rcx+rdx*8]
                sub_6618810(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 8)); // 0x6618579..0x661857d  call 0x6618810
                std::uintptr_t idx = (*reinterpret_cast<std::uint64_t*>(thisBase + 0x6C8) - 1) & *reinterpret_cast<std::uint64_t*>(thisBase + 0x6D0); // 0x6618582..0x661858c
                rcx = *reinterpret_cast<void**>(thisBase + 0x6C0);        // 0x6618593  mov rcx,[rsi+0x6C0]
                rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx) + idx * 8); // 0x661859a  mov rax,[rcx+rax*8]
                void* rbx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rax) + 0x10); // 0x661859e  mov rbx,[rax+0x10]
                if (rbx != nullptr) releaseSharedPtr(rbx);                // 0x66185a7..0x66185d0 lock dec+destroy+weak+dealloc
                rax = *reinterpret_cast<void**>(thisBase + 0x6D0);        // 0x6618540  mov rax,[rsi+0x6D0]
                rax = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rax) + 1); // 0x6618547  inc rax
                *reinterpret_cast<std::uint64_t*>(thisBase + 0x6D8) -= 1; // 0x661854a  dec qword ptr [rsi+0x6D8]
                if (*reinterpret_cast<std::uint64_t*>(thisBase + 0x6D8) == 0) { // 0x661854a dec ; 0x6618554 cmove ; 0x661855f je
                    *reinterpret_cast<std::uint64_t*>(thisBase + 0x6D0) = 0; // 0x6618551 mov rcx,rax ; 0x6618554 cmove rcx,r14(0) ; 0x6618558 mov [rsi+0x6D0],rcx
                    break;                                                  // 0x661855f  je short 0x66185DB
                }
                *reinterpret_cast<std::uint64_t*>(thisBase + 0x6D0) = reinterpret_cast<std::uintptr_t>(rax); // 0x6618558  mov [rsi+0x6D0],rcx
            }
        }
    }

    // 0x66185db..0x661863e: this+0x6A0 = 0; this+0x268 and this+0x270: null, sub_c2aa180,
    // sub_e935700(ptr, 0x68).
    *reinterpret_cast<std::uint64_t*>(thisBase + 0x6A0) = 0;            // 0x66185db  mov qword ptr [rsi+0x6A0],0
    {
        void* rbx = *reinterpret_cast<void**>(thisBase + 0x268);        // 0x66185e6  mov rbx,[rsi+0x268]
        *reinterpret_cast<void**>(thisBase + 0x268) = nullptr;          // 0x66185ed  mov qword ptr [rsi+0x268],0
        if (rbx != nullptr) { sub_c2aa180(rbx); sub_e935700(rbx, 0x68); }  // 0x6618600  call 0xC2AA180 ; 0x661860d  call 0xE935700
        rbx = *reinterpret_cast<void**>(thisBase + 0x270);              // 0x6618612  mov rbx,[rsi+0x270]
        *reinterpret_cast<void**>(thisBase + 0x270) = nullptr;          // 0x6618619  mov qword ptr [rsi+0x270],0
        if (rbx != nullptr) { sub_c2aa180(rbx); sub_e935700(rbx, 0x68); }  // 0x661862c  call 0xC2AA180 ; 0x6618639  call 0xE935700
    }

    // 0x661863e..0x66186d2: child this+0x6E0 processing.
    {
        void* rbx = *reinterpret_cast<void**>(thisBase + 0x6E0);        // 0x661863e  mov rbx,[rsi+0x6E0]
        *reinterpret_cast<void**>(thisBase + 0x6E0) = nullptr;          // 0x6618645  mov qword ptr [rsi+0x6E0],0
        if (rbx != nullptr) {                                           // 0x6618650  test rbx,rbx ; 0x6618653  je short 0x66186D2
            void* rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x2B0); // 0x6618655  mov rcx,[rbx+0x2B0]
            // 0x6618661  lea rax,[rbx+0x278] ; 0x6618668  cmp rcx,rax ; 0x661866b  setne dl   (dl dead: not branched on)
            if (rcx != nullptr) {                                       // 0x661865c  test rcx,rcx ; 0x661865f  je short 0x6618686
                vtableCall(rcx, 0x20);                                  // 0x661866e mov rax,[rcx] ; 0x6618671 mov rax,[rax+0x20] ; 0x6618675 call qword ptr [0xF99FFA0] (vfptr[4])
            }
            *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 0x2B0) = nullptr; // 0x661867b  mov qword ptr [rbx+0x2B0],0
            sub_53dc590(reinterpret_cast<std::uint8_t*>(rbx) + 0x10);   // 0x661868a  call 0x53DC590
            void* r14 = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8); // 0x661868f  mov r14,[rbx+8]
            if (r14 != nullptr) releaseSharedPtr(r14);                  // 0x6618698..0x66186bf lock dec+destroy+weak+dealloc
            sub_e935700(rbx, 0x2B8);                                    // 0x66186cd  call 0xE935700
        }
    }

    // 0x66186d2..0x66186f8: this+0x20: sub_6698610 + sub_e935700(ptr, 0x498).
    {
        void* rbx = *reinterpret_cast<void**>(thisBase + 0x20);         // 0x66186d2  mov rbx,[rsi+0x20]
        *reinterpret_cast<void**>(thisBase + 0x20) = nullptr;           // 0x66186d6  mov qword ptr [rsi+0x20],0
        if (rbx != nullptr) { sub_6698610(rbx); sub_e935700(rbx, 0x498); }   // 0x66186e6  call 0x6698610 ; 0x66186f3  call 0xE935700
    }

    // 0x66186f8..0x6618739: shared release at this+0x360; zero this+0x358 (16 bytes).
    {
        void* rbx = *reinterpret_cast<void**>(thisBase + 0x360);        // 0x66186fb  mov rbx,[rsi+0x360]
        *reinterpret_cast<std::uint64_t*>(thisBase + 0x358) = 0;        // 0x6618702  movups [rsi+0x358],xmm0
        *reinterpret_cast<std::uint64_t*>(thisBase + 0x360) = 0;
        if (rbx != nullptr) releaseSharedPtr(rbx);                      // 0x661870e..0x6618733 lock dec+destroy+weak+dealloc
    }

    // 0x6618739..0x661875f: this+0x28: sub_c26ab80 + sub_e935700(ptr, 0x80).
    {
        void* rbx = *reinterpret_cast<void**>(thisBase + 0x28);         // 0x6618739  mov rbx,[rsi+0x28]
        *reinterpret_cast<void**>(thisBase + 0x28) = nullptr;           // 0x661873d  mov qword ptr [rsi+0x28],0
        if (rbx != nullptr) { sub_c26ab80(rbx); sub_e935700(rbx, 0x80); }   // 0x661874d  call 0xC26AB80 ; 0x661875a  call 0xE935700
    }

    // 0x661875f..0x66187ab: this+0x104 == 1 gate; sub_c25c5c0(rdi, &slot58); optional
    // vfptr[4] on localPtr; then this+0x104 = 0.
    if (*reinterpret_cast<std::uint8_t*>(thisBase + 0x104) == 1) {   // 0x661875f  cmp byte ptr [rsi+0x104],1 ; 0x6618766  jne short 0x66187AB
        uintptr_t slot58 = reinterpret_cast<uintptr_t>(native::imageBase()) + 0xF478640; // 0x6618768  lea rax,[0xF478640]
        void* localPtr = &slot58;                                                // 0x661876f mov [rbp-0x58],rax ; 0x6618773 lea rdx,[rbp-0x58] ; 0x6618777 mov [rbp-0x20],rdx
        sub_c25c5c0(rdi, localPtr);                                              // 0x661877e  call 0xC25C5C0
        localPtr = reinterpret_cast<void*>(*reinterpret_cast<void**>(&localPtr));  // 0x6618784  mov rcx,[rbp-0x20] (unchanged = &slot58)
        // 0x661878d  lea rax,[rbp-0x58] ; 0x6618791  cmp rcx,rax ; 0x6618794  setne dl   (dl dead: not branched on)
        if (localPtr != nullptr) {                                               // 0x6618788  test rcx,rcx ; 0x661878b  je short 0x66187A4
            vtableCall(localPtr, 0x20);                                          // 0x6618797 mov rax,[rcx] ; 0x661879a mov rax,[rax+0x20] ; 0x661879e call qword ptr [0xF99FFA0] (vfptr[4])
        }
        *reinterpret_cast<std::uint8_t*>(thisBase + 0x104) = 0;                  // 0x66187a4  mov byte ptr [rsi+0x104],0
    }

L_0x66187ab:;                                                                    // 0x66187ab  movaps xmm6,[rbp-0x10] .. 0x66187be  ret
    return;                                                                      // 0x66187be  ret
}

LIFT_FN(sub_66182d0, "sub_66182d0", 0x66182d0, ::native::sub_66182d0, nullptr);

#if 0
// Verbatim instruction quotes of every `call` in [0x66182d0, 0x66187bf)
// machine-checked by tools/sigs/verify_oc.py against the exe.
// All non-call instructions are covered by the range 0x66182d0..0x66187bf.
0x6618300  call 0xC25F960
0x661831b  call 0xC288880
0x6618328  call 0xC288990
0x661833c  call 0xC28D3E0
0x6618348  call 0xC28D3E0
0x6618354  call 0xC28D3E0
0x6618360  call 0xC28D3E0
0x661836c  call 0xC28D3E0
0x6618378  call 0xC28D3E0
0x6618387  call 0xC28D3E0
0x661857d  call 0x6618810
0x6618600  call 0xC2AA180
0x661860d  call 0xE935700
0x661862c  call 0xC2AA180
0x6618639  call 0xE935700
0x661868a  call 0x53DC590
0x66186cd  call 0xE935700
0x66186e6  call 0x6698610
0x66186f3  call 0xE935700
0x661874d  call 0xC26AB80
0x661875a  call 0xE935700
0x661877e  call 0xC25C5C0
0x66183bb  call qword ptr [0xF99FFA0]
0x66183d1  call qword ptr [0xF99FFA0]
0x661842b  call qword ptr [0xF99FFA0]
0x6618441  call qword ptr [0xF99FFA0]
0x6618472  call qword ptr [0xF99FFA0]
0x6618488  call qword ptr [0xF99FFA0]
0x66184bd  call qword ptr [0xF99FFA0]
0x66184d3  call qword ptr [0xF99FFA0]
0x6618508  call qword ptr [0xF99FFA0]
0x661851e  call qword ptr [0xF99FFA0]
0x66185b6  call qword ptr [0xF99FFA0]
0x66185d0  call qword ptr [0xF99FFA0]
0x6618675  call qword ptr [0xF99FFA0]
0x66186a8  call qword ptr [0xF99FFA0]
0x66186bf  call qword ptr [0xF99FFA0]
0x661871d  call qword ptr [0xF99FFA0]
0x6618733  call qword ptr [0xF99FFA0]
0x661879e  call qword ptr [0xF99FFA0]
#endif

} // namespace native
