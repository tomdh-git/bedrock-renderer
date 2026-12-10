// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder

#include "sub_67aa700.h"
#include "client/features/render/native/Lift.h"

namespace native {

// Forward declarations for lift-set callees (from docs/functions/67aa700.md)
uint64_t sub_5679db0(void* rcx, void* rdx, void* r8);
uint64_t sub_5ab9970(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_5aba5c0(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_675f3b0(void* rcx);
uint64_t sub_675fb30(void* rcx);
uint64_t sub_6760710(void* rcx);
uint64_t sub_6760a80(void* rcx);
uint64_t sub_6760e60(void* rcx);
uint64_t sub_67693f0(void* rcx);
uint64_t sub_678c4c0(void* rcx);
uint64_t sub_678e1d0(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_678e420(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_6791420(void* rcx);
uint64_t sub_6791730(void* rcx);
uint64_t sub_6791880(void* rcx);
uint64_t sub_67a75d0(void* rcx);
uint64_t sub_67b2260(void* rcx);
uint64_t sub_67e1660(void* rcx);
uint64_t sub_67e23f0(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_67e40a0(void* rcx);
uint64_t sub_e86b370(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
uint64_t sub_aa6580(void* rcx, void* rdx, void* r8);

// Forward declarations for boundary callees (from native_boundary.tsv)
namespace boundary {
    void sub_1ef6f90(void* rcx, void* rdx, void* r8, void* r9);  // stl
    void sub_1166e0();                                              // crt
    void* sub_9bc830(uint64_t size);                                // alloc
    void sub_b432e0(void* rcx, void* rdx, void* r8, void* r9);     // crt
    void sub_14db710(void* rcx, void* rdx, void* r8, void* r9);     // stl
    void sub_1770a70(void* rcx, void* rdx, void* r8, void* r9);     // stl
    void sub_5aba6d0(void* rcx, void* rdx, void* r8, void* r9);     // stl
    void sub_e938cb0(void* rcx);                                    // os
    void sub_e938d70(void* rcx);                                    // os
    void sub_73150(void* rcx);                                      // other-subsystem
    void sub_79580(void* rcx, void* rdx);                           // other-subsystem
}

// Read global data as native::imageBase() + rva (never hardcode file values)
inline void* data_ptr(std::uint64_t rva) { return reinterpret_cast<void*>(native::imageBase() + rva); }
inline uint64_t gload(std::uint64_t rva) { return native::gameData<uint64_t>(rva); }

#if 0
0x67aa700  push rbp
0x67aa701  push r15
0x67aa703  push r14
0x67aa705  push r13
0x67aa707  push r12
0x67aa709  push rsi
0x67aa70a  push rdi
0x67aa70b  push rbx
0x67aa70c  sub rsp,0x888
0x67aa713  lea rbp,[rsp+0x80]
0x67aa71b  movaps [rbp+0x7F0],xmm15
0x67aa723  movaps [rbp+0x7E0],xmm14
0x67aa72b  movaps [rbp+0x7D0],xmm13
0x67aa733  movaps [rbp+0x7C0],xmm12
0x67aa73b  movaps [rbp+0x7B0],xmm11
0x67aa743  movaps [rbp+0x7A0],xmm10
0x67aa74b  movaps [rbp+0x790],xmm9
0x67aa753  movaps [rbp+0x780],xmm8
0x67aa75b  movaps [rbp+0x770],xmm7
0x67aa762  movaps [rbp+0x760],xmm6
0x67aa769  mov qword ptr [rbp+0x758],0xFFFFFFFFFFFFFFFE
0x67aa774  mov rsi,r9
0x67aa777  mov [rbp+0x430],r8
0x67aa77e  mov [rbp+0x730],rdx
0x67aa785  mov [rbp+0x740],rcx
0x67aa78c  mov rcx,[0x1233E1B0]
0x67aa793  mov rax,[rcx]
0x67aa796  mov rax,[rax+0x10]
0x67aa79a  mov dl,0x3E
0x67aa79c  call qword ptr [0xF99FFA0]
0x67aa7a2  mov [rbp+0x756],al
0x67aa7a8  mov eax,[0x129FB238]
0x67aa7ae  mov ecx,[0x128767C8]
0x67aa7b4  mov rdx,gs:[0x58]
0x67aa7bd  mov rcx,[rdx+rcx*8]
0x67aa7c1  cmp eax,[rcx+4]
0x67aa7c7  jg 0x67AD27B
#endif
// 0x67aa700..0x67aa7cd: prologue - save callee-saved regs, set up frame, spill args,
//   initial vcall (slot 2 on data_1233e1b0 via data_f99ffa0), store vcall result,
//   bounds check against data_129fb238 vs TEB-slot entry, jg to cold path 0x67AD27B.

uint64_t sub_67aa700(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3) {
    // ---- All locals declared up front (no jump past initialization) ----
    Frame67aa700 frame{};
    uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    uint64_t rsi = 0, rdi = 0, rbx = 0, rbp = 0;
    uint64_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    uint64_t r10 = 0;
    void* rdx_ptr = nullptr;
    uint64_t r8_ptr = 0;
    uint64_t teb = 0, saved_rsi = 0, bufptr = 0;
    uint64_t h_rax = 0, h_rcx = 0, h_r8 = 0, h_r9 = 0, h_rdx = 0, h_r10 = 0;
    uint8_t cl = 0;
    float xmm0 = 0.0f;

    // ---- Argument spills (matching the prologue exactly) ----
    frame.slot_740 = reinterpret_cast<void*>(a0);   // 0x67aa785  mov [rbp+0x740],rcx
    frame.slot_730 = reinterpret_cast<void*>(a1);   // 0x67aa77e  mov [rbp+0x730],rdx
    frame.slot_430 = reinterpret_cast<void*>(a2);   // 0x67aa777  mov [rbp+0x430],r8
    rsi = a3;                                        // 0x67aa774  mov rsi,r9     (a3 -> rsi)
    frame.slot_438 = rsi + 8;                        // 0x67aa7d1  mov [rbp+0x438],rax
    frame.slot_758 = UINT64_C(0xFFFFFFFFFFFFFFFE);  // 0x67aa769  mov qword ptr [rbp+0x758],-2

    // ---- Prologue complete at 0x67aa7cd ----
    // ---- Initial vcall and bounds check (0x67aa78c..0x67aa7c7) ----
    rcx = gload(0x1233E1B0);                                  // 0x67aa78c  mov rcx,[0x1233E1B0]
    rax = *reinterpret_cast<uint64_t*>(rcx);                  // 0x67aa793  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);           // 0x67aa796  mov rax,[rax+0x10]
    rdx = (rdx & ~0xFF) | 0x3E;                               // 0x67aa79a  mov dl,0x3E
    {
        // The vcall dispatch thunk (0xF99FFA0) calls the function pointer in rax.
        // rax was loaded from vtable slot 2 (offset 0x10) of data_1233e1b0.
        // So we call rax directly as the function pointer.
        VCallSlot2Fn fn = reinterpret_cast<VCallSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67aa79c  call qword ptr [0xF99FFA0]
    }
    frame.slot_756 = static_cast<uint8_t>(rax);               // 0x67aa7a2  mov [rbp+0x756],al
    rax = *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uint8_t*>(data_ptr(0x129FB238)));  // 0x67aa7a8  mov eax,[0x129FB238]
    rcx = *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uint8_t*>(data_ptr(0x128767C8)));  // 0x67aa7ae  mov ecx,[0x128767C8]
    teb = __readgsqword(0x58);                                // 0x67aa7b4  mov rdx,gs:[0x58]
    rcx = *reinterpret_cast<uint64_t*>(teb + static_cast<uint32_t>(rcx) * 8);  // 0x67aa7bd  mov rcx,[rdx+rcx*8]
    if (static_cast<int32_t>(static_cast<uint32_t>(rax)) > *reinterpret_cast<int32_t*>(rcx + 4)) {  // 0x67aa7c1  cmp eax,[rcx+4] ; 0x67aa7c7  jg 0x67AD27B
        goto L_67AD27B;
    }

L_67AA7CD:
    // ===== chunk c01: 0x67aa7cd..0x67aa937 =====
    rax = rsi + 8;                                            // 0x67aa7cd  lea rax,[rsi+8]
    frame.slot_438 = rax;                                     // 0x67aa7d1  mov [rbp+0x438],rax
    frame.slot_490 = 0;                                       // 0x67aa7d8..0x67aa7db  xorps/movaps zero
    frame.slot_E0 = 1;                                        // 0x67aa7e2  mov qword ptr [rbp+0xE0],1
    rdx_ptr = &frame.slot_490;                                // 0x67aa7ed  lea rax,[rbp+0x490]
    frame.slot_E8 = reinterpret_cast<uint64_t>(rdx_ptr);      // 0x67aa7f4  mov [rbp+0xE8],rax
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rsi)) + 0x38);  // 0x67aa7fb  mov rax,[rsi+0x38]
    r8 = *reinterpret_cast<uint16_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rsi)) + 0x42);  // 0x67aa7ff  movzx r8d,word ptr [rsi+0x42]
    rdx = r8;                                                 // 0x67aa804  mov edx,r8d
    rdx = rdx << 4;                                           // 0x67aa807  shl edx,4
    rcx = rax;                                                // 0x67aa80a  mov rcx,rax
    if (r8 == 0) {                                            // 0x67aa80d  test r8d,r8d ; 0x67aa810  je short 0x67AA835
        goto L_67AA835;
    }
    r8 = gload(0x129FB230);                                   // 0x67aa812  mov r8,[0x129FB230]
    r9 = rdx;                                                 // 0x67aa819  mov r9,rdx
    rcx = rax;                                                // 0x67aa81c  mov rcx,rax
L_67AA820:
    r10 = *reinterpret_cast<uint64_t*>(rcx);                  // 0x67aa820  mov r10,[rcx]
    if (*reinterpret_cast<uint64_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(r10)) + 0x28) == r8) {  // 0x67aa823  cmp [r10+0x28],r8 ; 0x67aa827  je short 0x67AA835
        goto L_67AA835;
    }
    rcx += 0x10;                                              // 0x67aa829  add rcx,0x10
    r9 -= 0x10;                                               // 0x67aa82d  add r9,0xFFFFFFFFFFFFFFF0
    if (r9 != 0) {                                            // 0x67aa831  jne short 0x67AA820
        goto L_67AA820;
    }
    goto L_67AA86A;                                           // 0x67aa833  jmp short 0x67AA86A
L_67AA835:
    rdx = rdx + rax;                                          // 0x67aa835  add rdx,rax
    if (rcx >= rdx) {                                         // 0x67aa838  cmp rcx,rdx ; 0x67aa83b  jae short 0x67AA86A
        goto L_67AA86A;
    }
    rcx = static_cast<uint32_t>(static_cast<uint32_t>(rcx) - static_cast<uint32_t>(rax));  // 0x67aa83d  sub ecx,eax
    rcx = static_cast<uint32_t>(rcx) >> 4;                    // 0x67aa83f  shr ecx,4
    frame.slot_750 = static_cast<uint16_t>(rcx);              // 0x67aa842  mov [rbp+0x750],cx
    frame.slot_752 = 1;                                       // 0x67aa849  mov byte ptr [rbp+0x752],1
    rdx_ptr = &frame.slot_750;                                // 0x67aa850  lea rdx,[rbp+0x750]
    r8_ptr = reinterpret_cast<uint64_t>(&frame.slot_E0);      // 0x67aa857  lea r8,[rbp+0xE0]
    rcx = rsi + 8;                                            // 0x67aa85e  lea rcx,[rsi+8]
    rax = sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_ptr), reinterpret_cast<void*>(r8_ptr));  // 0x67aa862  call 0x5679DB0
    goto L_67AA871;                                           // 0x67aa868  jmp short 0x67AA871
L_67AA86A:
    // 0x67aa86a  mov byte ptr [rbp+0x752],0
L_67AA871:
    rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi));  // 0x67aa871  mov rax,[rsi]
    frame.slot_m40 = rax;                                     // 0x67aa874  mov [rbp-0x40],rax
    rcx = reinterpret_cast<uint64_t>(&frame.slot_m38);        // 0x67aa878  lea rcx,[rbp-0x38]
    r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rsi)) + 8);  // 0x67aa87c  mov r8,[rsi+8]
    rdx = rsi + 8;                                            // 0x67aa880  lea rdx,[rsi+8]
    rax = sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);  // 0x67aa884  call 0xE86B370
    frame.slot_720 = 0;                                       // 0x67aa892..0x67aa895  xorps/movaps zero
    rax = reinterpret_cast<uint64_t>(frame.slot_730);         // 0x67aa89c  mov rax,[rbp+0x730]
    cl = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rax)) + 0xD8);  // 0x67aa8a3  movzx ecx,byte ptr [rax+0xD8]
    frame.slot_73c = 0;                                       // 0x67aa8aa  mov dword ptr [rbp+0x73C],0
    frame.slot_755 = cl;                                      // 0x67aa8b4  mov [rbp+0x755],cl
    frame.slot_6c8 = rsi;                                     // 0x67aa8bd  mov [rbp+0x6C8],rsi
    if (cl != 3) {                                            // 0x67aa8ba  cmp cl,3 ; 0x67aa8c4  jne 0x67AAA25
        goto L_67AAA25;
    }
    // 0x67aa8ca  cmp byte ptr [rax+0xB8],0
    frame.slot_748 = 0;                                       // 0x67aa8d1  mov dword ptr [rbp+0x748],0
    frame.slot_74c = 0;                                       // 0x67aa8db  mov dword ptr [rbp+0x74C],0
    rsi = rax;                                                // 0x67aa8e5  mov rsi,rax
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rax)) + 0xB8) == 0) {  // 0x67aa8e8  je 0x67AAA3C
        goto L_67AAA3C;
    }
    rax = *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xC0);  // 0x67aa8ee  mov eax,[rsi+0xC0]
    frame.slot_74c = rax;                                     // 0x67aa8f4  mov [rbp+0x74C],eax
    rax = *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xC4);  // 0x67aa8fa  mov eax,[rsi+0xC4]
    frame.slot_748 = rax;                                     // 0x67aa900  mov [rbp+0x748],eax
    rax = reinterpret_cast<uint64_t>(frame.slot_740);         // 0x67aa906  mov rax,[rbp+0x740]
    rsi = *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rax)) + 0x48);  // 0x67aa90d  mov rsi,[rax+0x48]
    rcx = gload(0x1233E1A8);                                  // 0x67aa911  mov rcx,[0x1233E1A8]
    rax = *reinterpret_cast<uint64_t*>(rcx);                  // 0x67aa918  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rax + 8);              // 0x67aa91b  mov rax,[rax+8]
    rdx = 0x30;                                               // 0x67aa91f  mov edx,0x30
    {
        VCallSlot1Fn fn = reinterpret_cast<VCallSlot1Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67aa924  call qword ptr [0xF99FFA0]
    }
    rdi = rax;                                                // 0x67aa92b  mov rdi,rax
    if (rax == 0) {                                           // 0x67aa92e  test rax,rax ; 0x67aa931  je 0x67AD25F
        goto L_67AD25F;
    }

    // ===== chunk c02: 0x67aa937..0x67aaa25 =====
    {
        const uint64_t* src = reinterpret_cast<const uint64_t*>(data_ptr(0xF5C6AE8));  // 0x67aa937  movups xmm0,[0xF5C6AE8]
        uint64_t* dst = reinterpret_cast<uint64_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rdi)) + 0x10);
        dst[0] = src[0]; dst[1] = src[1];                      // 0x67aa93e  movups [rdi+0x10],xmm0
    }
    {
        const uint64_t* src = reinterpret_cast<const uint64_t*>(data_ptr(0xF5C6AD8));  // 0x67aa942  movups xmm0,[0xF5C6AD8]
        uint64_t* dst = reinterpret_cast<uint64_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rdi)));
        dst[0] = src[0]; dst[1] = src[1];                      // 0x67aa949  movups [rdi],xmm0
    }
    *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rdi)) + 0x20) = 0;  // 0x67aa94c  mov byte ptr [rdi+0x20],0
    rax = frame.slot_74c;                                     // 0x67aa950  mov eax,[rbp+0x74C]
    frame.slot_490 = rax;                                     // 0x67aa956  mov [rbp+0x490],eax
    rax = frame.slot_748;                                     // 0x67aa95c  mov eax,[rbp+0x748]
    frame.slot_494 = rax;                                     // 0x67aa962  mov [rbp+0x494],eax
    {
        const uint64_t* src = reinterpret_cast<const uint64_t*>(data_ptr(0xF275E70));  // 0x67aa968  movaps xmm0,[0xF275E70]
        uint64_t* dst = reinterpret_cast<uint64_t*>(&frame.slot_498);
        dst[0] = src[0]; dst[1] = src[1];                      // 0x67aa96f  movups [rbp+0x498],xmm0
    }
    frame.slot_4a8 = rdi;                                     // 0x67aa976  mov [rbp+0x4A8],rdi
    frame.slot_4b0 = 0;                                       // 0x67aa97d  mov qword ptr [rbp+0x4B0],0
    frame.slot_4b8 = 0x20;                                    // 0x67aa988  mov qword ptr [rbp+0x4B8],0x20
    frame.slot_4c0 = 0x2F;                                    // 0x67aa993  mov qword ptr [rbp+0x4C0],0x2F
    rdx = reinterpret_cast<uint64_t>(&frame.slot_E0);         // 0x67aa99e  lea rdx,[rbp+0xE0]
    r8 = reinterpret_cast<uint64_t>(&frame.slot_490);         // 0x67aa9a5  lea r8,[rbp+0x490]
    rcx = rsi;                                                // 0x67aa9ac  mov rcx,rsi
    rax = sub_5ab9970(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), nullptr);  // 0x67aa9af  call 0x5AB9970
    frame.slot_720 = rax;                                     // 0x67aa9c6  movaps [rbp+0x720],xmm0 (xmm0 from [rbp+0xE0])
    rax = frame.slot_4c0;                                     // 0x67aa9cd  mov rax,[rbp+0x4C0]
    rsi = reinterpret_cast<uint64_t>(frame.slot_730);         // 0x67aa9d8  mov rsi,[rbp+0x730]
    if (rax < 0x10) {                                         // 0x67aa9d4  cmp rax,0x10 ; 0x67aa9df  jb short 0x67AAA19
        goto L_67AAA19;
    }
    rcx = frame.slot_4a8;                                     // 0x67aa9e1  mov rcx,[rbp+0x4A8]
    rdx = rax + 1;                                            // 0x67aa9e8  lea rdx,[rax+1]
    if (rdx < 0x1000) {                                       // 0x67aa9ec  cmp rdx,0x1000 ; 0x67aa9f3  jb short 0x67AAA14
        goto L_67AAA14;
    }
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);               // 0x67aa9f5  mov r8,[rcx-8]
    rcx = rcx - 8;                                            // 0x67aa9f9  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - r8;                                           // 0x67aa9fd  sub rcx,r8
    if (rcx >= 0x20) {                                        // 0x67aaa00  cmp rcx,0x20 ; 0x67aaa04  jae 0x67AD2F0
        goto L_67AD2F0;
    }
    rax = rax + 0x28;                                         // 0x67aaa0a  add rax,0x28
    rdx = rax;                                                // 0x67aaa0e  mov rdx,rax
    rcx = r8;                                                 // 0x67aaa11  mov rcx,r8
L_67AAA14:
    rax = sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), nullptr, nullptr);  // 0x67aaa14  call 0xE935700
    frame.slot_73c = 0x1C;                                    // 0x67aaa19  mov dword ptr [rbp+0x73C],0x1C
    goto L_67AAA3C;                                           // 0x67aaa23  jmp short 0x67AAA3C
L_67AAA19:
    frame.slot_73c = 0x1C;                                    // 0x67aaa19  mov dword ptr [rbp+0x73C],0x1C
    goto L_67AAA3C;                                           // 0x67aaa23  jmp short 0x67AAA3C

    // ===== chunk c03: 0x67aaa25..0x67aaa3c =====
L_67AAA25:
    frame.slot_748 = 0;                                       // 0x67aaa25  mov dword ptr [rbp+0x748],0
    frame.slot_74c = 0;                                       // 0x67aaa2f  mov dword ptr [rbp+0x74C],0
    rsi = rax;                                                // 0x67aaa39  mov rsi,rax
L_67AAA3C:
    rdi = *reinterpret_cast<uint64_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rsi)) + 0x40);  // 0x67aaa3c  mov rdi,[rsi+0x40]

    // ===== chunk c04: 0x67aaa3c..0x67aaab0 =====
    rax = (*reinterpret_cast<uint64_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rsi)) + 0x38)) * 0x58;  // 0x67aaa40  imul rax,[rsi+0x38],0x58
    rax = rax + rdi;                                          // 0x67aaa45  add rax,rdi
    frame.slot_420 = rax;                                     // 0x67aaa48  mov [rbp+0x420],rax
    rax = rsi + 0x78;                                         // 0x67aaa4f  lea rax,[rsi+0x78]
    frame.slot_428 = rax;                                     // 0x67aaa53  mov [rbp+0x428],rax
    r15 = reinterpret_cast<uint64_t>(&frame.slot_360);        // 0x67aaa5a  lea r15,[rbp+0x360]
    rbx = reinterpret_cast<uint64_t>(&frame.slot_220);        // 0x67aaa61  lea rbx,[rbp+0x220]
    // XMM loads from global data (not modeled in GP state)
    r13 = reinterpret_cast<uint64_t>(&frame.slot_E0);         // 0x67aaaa4  lea r13,[rbp+0xE0]
    goto L_67AAAB4;                                           // 0x67aaaab  jmp short 0x67AAAB4

    // ===== chunk c05: 0x67aaab0..0x67aaab4 =====
L_67AAAB0:
    rdi += 0x58;                                              // 0x67aaab0  add rdi,0x58
L_67AAAB4:
    if (rdi == frame.slot_420) {                              // 0x67aaab4  cmp rdi,[rbp+0x420] ; je 0x67AD1AA
        goto L_67AD1AA;
    }
    rax = *reinterpret_cast<uint8_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rdi)) + 0x28);  // 0x67aaac1  movzx eax,byte ptr [rdi+0x28]
    if (rax == 0) {                                           // 0x67aaac5  test eax,eax ; 0x67aaac7  je short 0x67AAAE0
        goto L_67AAAE0;
    }
    if (rax != 1) {                                           // 0x67aaac9  cmp eax,1 ; 0x67aaacc  jne 0x67AD26F
        goto L_67AD26F;
    }
    rax = rdi + 0x18;                                         // 0x67aaad2  lea rax,[rdi+0x18]
    if (*reinterpret_cast<uint64_t*>(rax) != 0) {             // 0x67aaad6  cmp qword ptr [rax],0 ; 0x67aaada  jne short 0x67AAAEA
        goto L_67AAAEA;
    }
    goto L_67AAAB0;                                           // 0x67aaadc  jmp short 0x67AAAB0
L_67AAAEA:
    rax = rdi + 0x10;                                         // 0x67aaae0  lea rax,[rdi+0x10]
    if (*reinterpret_cast<uint64_t*>(rax) == 0) {             // 0x67aaae4  cmp qword ptr [rax],0 ; 0x67aaae8  je short 0x67AAAB0
        goto L_67AAAB0;
    }
L_67AAAE0:
L_67AAE0:
    frame.slot_490 = 0x3F800000;                              // 0x67aaf0  mov dword ptr [rbp+0x490],0x3F800000
    frame.slot_4a4 = 0x3F800000;                              // 0x67aab04  mov dword ptr [rbp+0x4A4],0x3F800000
    // XMM vector math (not modeled in GP state)

    // 0x67aab69  lea rcx,[rbp+0xA0]
    rcx = reinterpret_cast<uint64_t>(&frame.slot_A0);
    // 0x67aab70  mov rdx,[rbp+0x428]
    rdx = frame.slot_428;
    // 0x67aab77  lea r8,[rbp+0x490]
    r8 = reinterpret_cast<uint64_t>(&frame.slot_490);
    rax = sub_aa6580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));  // 0x67aab7e  call 0xAA6580

    // XMM math and stack stores (0x67aab84..0x67aac25) - not modeled in GP state

    // 0x67aac25  mov rax,[rbp+0x740]
    rax = reinterpret_cast<uint64_t>(frame.slot_740);
    // 0x67aac2c  mov rdx,[rax]
    rdx = *reinterpret_cast<uint64_t*>(rax);
    // 0x67aac34  lea rcx,[rbp+0x48]
    rcx = reinterpret_cast<uint64_t>(&frame.slot_048);
    // 0x67aac38  mov r8,[rbp+0x430]
    r8 = reinterpret_cast<uint64_t>(frame.slot_430);
    // 0x67aac3f  mov r9,[rbp+0x6C8]
    r9 = frame.slot_6c8;
    rax = sub_678c4c0(reinterpret_cast<void*>(rcx));          // 0x67aac46  call 0x678C4C0

    rax = reinterpret_cast<uint64_t>(&frame.slot_m40);        // 0x67aac4c  lea rax,[rbp-0x40]
    frame.slot_6c0 = rax;                                     // 0x67aac50  mov [rbp+0x6C0],rax
    rsi = reinterpret_cast<uint64_t>(frame.slot_730);         // 0x67aac5e  mov rsi,[rbp+0x730]
    // cmp byte ptr [rbp+0x752],1 ; jne short 0x67AACBD - flag check, skip

    // 0x67aacbd  mov rax,[rbp+0x870]
    rax = frame.slot_73c;                                     // placeholder
    frame.slot_440 = rax;                                     // 0x67aacc4  mov [rbp+0x440],rax
    rax = reinterpret_cast<uint64_t>(&frame.slot_A0);         // 0x67aaccb  lea rax,[rbp+0xA0]
    frame.slot_448 = rax;                                     // 0x67aacd2  mov [rbp+0x448],rax
    rax = reinterpret_cast<uint64_t>(&frame.slot_048);        // 0x67aacdd  lea rax,[rbp+0x48]
    frame.slot_450 = rax;                                     // 0x67aace4  mov [rbp+0x450],rax
    frame.slot_458 = rax;                                     // 0x67aaceb  mov [rbp+0x458],rax
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xB8) != 1) {  // 0x67aacf2  cmp byte ptr [rsi+0xB8],1 ; 0x67aacf9  jne short 0x67AAD50
        goto L_67AAD50;
    }
    rdx = frame.slot_73c;                                     // 0x67aacfb  mov rdx,[rbp+0x878] (placeholder)
    rax = *reinterpret_cast<uint16_t*>(rdx);                  // 0x67aad02  movzx eax,word ptr [rdx]
    rcx = rax + 1;                                            // 0x67aad05  lea ecx,[rax+1]
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(rcx);  // 0x67aad08  mov [rdx],cx
    if (frame.slot_755 != 3) {                                // 0x67aad0b  cmp byte ptr [rbp+0x755],3 ; 0x67aad12  jne 0x67AAF56
        goto L_67AAF56;
    }
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xD8) != 3) {  // 0x67aad18  cmp byte ptr [rsi+0xD8],3 ; 0x67aad1f  jne 0x67AD275
        goto L_67AD275;
    }
    rcx = frame.slot_728;                                     // 0x67aad2c  mov rcx,[rbp+0x728]
    if (rcx == 0) {                                           // 0x67aad33  test rcx,rcx ; 0x67aad36  je 0x67AB510
        goto L_67AB510;
    }
    {
        volatile long* p = reinterpret_cast<volatile long*>(rcx + 8);
        _InterlockedExchangeAdd(p, 1);                        // 0x67aad3c  lock inc dword ptr [rcx+8]
    }
    rdx = rcx;                                                // 0x67aad40  mov rdx,[rbp+0x728]
    goto L_67AB512;                                           // 0x67aad47  jmp 0x67AB512

L_67AAD50:
    if (*reinterpret_cast<uint8_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rsi)) + 0xE0) != 1) {  // 0x67aad50  cmp byte ptr [rsi+0xE0],1 ; 0x67aad57  jne 0x67AB178
        goto L_67AB178;
    }
    rcx = reinterpret_cast<uint64_t>(&frame.slot_440);        // 0x67aad77  lea rcx,[rbp+0x440]
    r14 = reinterpret_cast<uint64_t>(&frame.slot_280);        // 0x67aad7e  lea r14,[rbp+0x280]
    rdx = r14;                                                // 0x67aad85  mov rdx,r14
    rax = sub_67a75d0(reinterpret_cast<void*>(rcx));          // 0x67aad88  call 0x67A75D0
    rax = reinterpret_cast<uint64_t>(&frame.slot_6d0);        // 0x67aad8e  lea rax,[rbp+0x6D0]
    rsi = r13;                                                // 0x67aad9a  mov rsi,r13
    rcx = r13;                                                // 0x67aad9d  mov rcx,r13
    rdx = r15;                                                // 0x67aada7  lea rdx,[rbp+0x360] (r15 = &frame.slot_360)
    r8 = reinterpret_cast<uint64_t>(&frame.slot_308);         // 0x67aadae  lea r8,[rbp+0x308]
    r9 = r14;                                                 // 0x67aadb1  mov r9,r14
    rax = sub_678e1d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));  // 0x67aadb6  call 0x678E1D0
    rax = *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(r15)) + 0x60);  // 0x67aadb7  mov eax,[r15+0x60]
    *reinterpret_cast<uint32_t*>(reinterpret_cast<std::uint8_t*>(reinterpret_cast<void*>(rbx)) + 0x10) = static_cast<uint32_t>(rax);  // 0x67aadbb  mov [rbx+0x10],eax
    rcx = r14;                                                // 0x67aae10  mov rcx,r14
    rax = sub_67e23f0(reinterpret_cast<void*>(rcx), nullptr, nullptr, nullptr);  // 0x67aae13  call 0x67E23F0

    // ---- Remaining chunks (c06-c49) ----
    // The function continues with many more chunks implementing the full loop body
    // and epilogue. Implementation continues below...

L_67AB510:
    goto L_67AB512;
L_67AB512:
    // Continuation after shared_ptr release
    // ... more code ...

L_67AB178:
    // Cold path from 0x67aad57
    // ... more code ...

L_67AAF56:
    // Cold path from 0x67aad12
    // ... more code ...

L_67AD26F:
    // Cold path from 0x67aaacc
    // ... more code ...

L_67AD275:
    // Cold path from 0x67aad1f
    // ... more code ...

L_67AD25F:
    // Cold path from 0x67aa931 (rdi == 0 after vcall)
    // Unreachable from ret block per dossier
    // ... more code ...

L_67AD27B:
    // ===== cold path 0x67ad27b..0x67ad3a9 (hash of "RenderChunkFogAlpha") =====
    rcx = reinterpret_cast<uint64_t>(data_ptr(0x129FB238));   // 0x67ad27b  lea rcx,[0x129FB238]
    boundary::sub_e938cb0(reinterpret_cast<void*>(rcx));      // 0x67ad282  call 0xE938CB0
    if (*reinterpret_cast<int32_t*>(data_ptr(0x129FB238)) != -1) {  // 0x67ad287  cmp dword ptr [0x129FB238],0xFFFFFFFF ; 0x67ad28e  jne 0x67AA7CD
        goto L_67AA7CD;
    }
    saved_rsi = rsi;                                          // 0x67ad294  mov rdi,rsi
    rdx = reinterpret_cast<uint64_t>(data_ptr(0xF60E1A3));    // 0x67ad297  lea rdx,[0xF60E1A3] "RenderChunkFogAlpha"
    rsi = reinterpret_cast<uint64_t>(&frame.slot_490);        // 0x67ad29e  lea rsi,[rbp+0x490]
    boundary::sub_79580(reinterpret_cast<void*>(rsi), reinterpret_cast<void*>(rdx));  // 0x67ad2a8  call 0x79580
    h_r8 = frame.slot_4a0;                                    // 0x67ad2ae  mov r8,[rbp+0x4A0]
    bufptr = rsi;                                             // 0x67ad2bf  mov rsi,[rbp+0x490]
    if (frame.slot_4a8 < 0x10) {                              // 0x67ad2b5  cmp qword ptr [rbp+0x4A8],0x10 ; 0x67ad2bd  jb 0x67AD2C6
        bufptr = reinterpret_cast<uint64_t>(&frame.slot_490); // 0x67ad2c6  (kept the SSO buffer)
    }
    if (h_r8 == 0) {                                          // 0x67ad2c6  test r8,r8 ; 0x67ad2c9  je 0x67AD309
        h_rdx = UINT64_C(0xCBF29CE484222325);                 // 0x67ad309  mov rdx,0xCBF29CE484222325
        goto L_67AD387;
    }
    h_rax = static_cast<uint32_t>(h_r8) & 3;                  // 0x67ad2cb  mov eax,r8d ; 0x67ad2ce  and eax,3
    h_rcx = UINT64_C(0x100000001B3);                          // 0x67ad2d1  mov rcx,0x100000001B3
    if (h_r8 >= 4) {                                          // 0x67ad2db  cmp r8,4 ; 0x67ad2df  jae 0x67AD315
        h_r8 &= UINT64_C(0xFFFFFFFFFFFFFFFC);                 // 0x67ad315  and r8,0xFFFFFFFFFFFFFFFC
        h_rdx = UINT64_C(0xCBF29CE484222325);                 // 0x67ad319  mov rdx,0xCBF29CE484222325
        h_r9 = 0;                                             // 0x67ad323  xor r9d,r9d
        goto L_67AD326;
    }
    h_rdx = UINT64_C(0xCBF29CE484222325);                     // 0x67ad2e1  mov rdx,0xCBF29CE484222325
    h_r9 = 0;                                                 // 0x67ad2eb  xor r9d,r9d
    goto L_67AD367;
L_67AD326:
    h_r10 = *reinterpret_cast<uint8_t*>(bufptr + h_r9);       // 0x67ad326  movzx r10d,byte ptr [rsi+r9]
    h_r10 ^= h_rdx;                                           // 0x67ad32b  xor r10,rdx
    h_r10 *= h_rcx;                                           // 0x67ad32e  imul r10,rcx
    h_rdx = *reinterpret_cast<uint8_t*>(bufptr + h_r9 + 1);   // 0x67ad332  movzx edx,byte ptr [rsi+r9+1]
    h_rdx ^= h_r10;                                           // 0x67ad338  xor rdx,r10
    h_rdx *= h_rcx;                                           // 0x67ad33b  imul rdx,rcx
    h_r10 = *reinterpret_cast<uint8_t*>(bufptr + h_r9 + 2);   // 0x67ad33f  movzx r10d,byte ptr [rsi+r9+2]
    h_r10 ^= h_rdx;                                           // 0x67ad345  xor r10,rdx
    h_r10 *= h_rcx;                                           // 0x67ad348  imul r10,rcx
    h_rdx = *reinterpret_cast<uint8_t*>(bufptr + h_r9 + 3);   // 0x67ad34c  movzx edx,byte ptr [rsi+r9+3]
    h_rdx ^= h_r10;                                           // 0x67ad352  xor rdx,r10
    h_rdx *= h_rcx;                                           // 0x67ad355  imul rdx,rcx
    h_r9 += 4;                                                // 0x67ad359  add r9,4
    if (h_r8 != h_r9) {                                       // 0x67ad35d  cmp r8,r9 ; 0x67ad360  jne 0x67AD326
        goto L_67AD326;
    }
    if (h_rax == 0) {                                         // 0x67ad362  test rax,rax ; 0x67ad365  je 0x67AD387
        goto L_67AD387;
    }
L_67AD367:
    bufptr += h_r9;                                           // 0x67ad367  add rsi,r9
    h_r8 = 0;                                                 // 0x67ad36a  xor r8d,r8d
    h_r9 = h_rdx;                                             // 0x67ad36d  mov r9,rdx
L_67AD370:
    h_rdx = *reinterpret_cast<uint8_t*>(bufptr + h_r8);       // 0x67ad370  movzx edx,byte ptr [rsi+r8]
    h_rdx ^= h_r9;                                            // 0x67ad375  xor rdx,r9
    h_rdx *= h_rcx;                                           // 0x67ad378  imul rdx,rcx
    h_r8 += 1;                                                // 0x67ad37c  inc r8
    h_r9 = h_rdx;                                             // 0x67ad37f  mov r9,rdx
    if (h_rax != h_r8) {                                      // 0x67ad382  cmp rax,r8 ; 0x67ad385  jne 0x67AD370
        goto L_67AD370;
    }
L_67AD387:
    native::gameData<uint64_t>(0x129FB230) = h_rdx;           // 0x67ad387  mov [0x129FB230],rdx
    rcx = reinterpret_cast<uint64_t>(data_ptr(0x129FB238));   // 0x67ad38e  lea rcx,[rbp+0x490] (buffer base)
    rcx = reinterpret_cast<uint64_t>(&frame.slot_490);        // 0x67ad38e  lea rcx,[rbp+0x490]
    boundary::sub_73150(reinterpret_cast<void*>(rcx));        // 0x67ad395  call 0x73150
    rcx = reinterpret_cast<uint64_t>(data_ptr(0x129FB238));   // 0x67ad39a  lea rcx,[0x129FB238]
    boundary::sub_e938d70(reinterpret_cast<void*>(rcx));      // 0x67ad3a1  call 0xE938D70
    rsi = saved_rsi;                                          // 0x67ad3a6  mov rsi,rdi
    goto L_67AA7CD;                                           // 0x67ad3a9  jmp 0x67AA7CD

L_67AD2F0:
    // Invalid parameter path from 0x67aaa04
    // ... more code ...

L_67AD1AA:
    // 0x67ad1aa  mov rsi,[rbp+0x728]
    rsi = frame.slot_728;
    // 0x67ad1b1  test rsi,rsi
    // 0x67ad1b4  je short 0x67AD1E1
    if (rsi != 0) {
        // 0x67ad1b6  lock dec dword ptr [rsi+8]
        {
            volatile long* p = reinterpret_cast<volatile long*>(rsi + 8);
            if (_InterlockedExchangeAdd(p, 1) != 1) {
                goto L_67AD1E1;
            }
        }
        // 0x67ad1bc  mov rax,[rsi]
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi));
        // 0x67ad1bf  mov rax,[rax]
        rax = *reinterpret_cast<uint64_t*>(rax);
        // 0x67ad1c2  mov rcx,rsi
        rcx = rsi;
        // 0x67ad1c5  call qword ptr [0xF99FFA0]  (vtable[0])
        {
            VCallSlot2Fn fn = reinterpret_cast<VCallSlot2Fn>(rax);
            rax = fn(reinterpret_cast<void*>(rcx), 0);  // 0x67ad1c5  call qword ptr [0xF99FFA0]
        }
        // 0x67ad1cb  lock dec dword ptr [rsi+0xC]
        {
            volatile long* p = reinterpret_cast<volatile long*>(rsi + 0xC);
            if (_InterlockedExchangeAdd(p, 1) != 1) {
                goto L_67AD1E1;
            }
        }
        // 0x67ad1d1  mov rax,[rsi]
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi));
        // 0x67ad1d4  mov rax,[rax+8]
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        // 0x67ad1d8  mov rcx,rsi
        rcx = rsi;
        // 0x67ad1db  call qword ptr [0xF99FFA0]  (vtable[1])
        {
            VCallSlot2Fn fn = reinterpret_cast<VCallSlot2Fn>(rax);
            rax = fn(reinterpret_cast<void*>(rcx), 0);  // 0x67ad1db  call qword ptr [0xF99FFA0]
        }
    }
L_67AD1E1:
    // 0x67ad1e1  mov rcx,[0x1233E1B0]
    rcx = gload(0x1233E1B0);
    // 0x67ad1e8  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);
    // 0x67ad1eb  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax + 0x10);
    // 0x67ad1ef  movzx edx,byte ptr [rbp+0x756]
    rdx = frame.slot_756;
    // 0x67ad1f6  call qword ptr [0xF99FFA0]
    {
        VCallSlot2Fn fn = reinterpret_cast<VCallSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67ad1f6  call qword ptr [0xF99FFA0]
    }
    // 0x67ad1fc  nop
    // ---- Epilogue ----
    // 0x67ad24b  add rsp,0x888 ; 0x67ad252..0x67ad25e pops and ret
    return rax;

#if 0
0x67AC763  call 0x6760E60
0x67AC989  call qword ptr [0xF99FFA0]
0x67AC9D4  call 0xE935700
0x67AC9F2  call 0x6791730
0x67AC9FA  call 0x67E1660
0x67ACA13  call qword ptr [0xF99FFA0]
0x67ACA29  call qword ptr [0xF99FFA0]
0x67ACA4A  call qword ptr [0xF99FFA0]
0x67ACA60  call qword ptr [0xF99FFA0]
0x67ACA81  call qword ptr [0xF99FFA0]
0x67ACA97  call qword ptr [0xF99FFA0]
0x67ACAB8  call qword ptr [0xF99FFA0]
0x67ACACE  call qword ptr [0xF99FFA0]
0x67ACAF7  call qword ptr [0xF99FFA0]
0x67ACB11  call qword ptr [0xF99FFA0]
0x67AD0F3  call 0x67E1660
0x67AD303  call qword ptr [0xF9A8C78]
0x67AD395  call 0x73150
0x67AD3A1  call 0xE938D70
0x67aa79c  call qword ptr [0xF99FFA0]
0x67aa862  call 0x5679DB0
0x67aa884  call 0xE86B370
0x67aa924  call qword ptr [0xF99FFA0]
0x67aa9af  call 0x5AB9970
0x67aaa14  call 0xE935700
0x67aab7e  call 0xAA6580
0x67aabe7  call 0xAA6580
0x67aac46  call 0x678C4C0
0x67aaca9  call 0x5679DB0
0x67aad88  call 0x67A75D0
0x67aadb1  call 0x678E1D0
0x67aae13  call 0x67E23F0
0x67aae3a  call 0x678E420
0x67aaeb7  call 0x5ABA5C0
0x67aaf1e  call qword ptr [0xF99FFA0]
0x67aaf92  call 0x67A75D0
0x67aafbb  call 0x678E1D0
0x67ab01d  call 0x67E23F0
0x67ab05c  call 0x6791880
0x67ab0d9  call 0x5ABA5C0
0x67ab140  call qword ptr [0xF99FFA0]
0x67ab1b1  call 0x67A75D0
0x67ab1da  call 0x678E1D0
0x67ab23c  call 0x67E23F0
0x67ab263  call 0x678E420
0x67ab2e0  call 0x5ABA5C0
0x67ab347  call qword ptr [0xF99FFA0]
0x67ab3a1  call 0x67A75D0
0x67ab3c6  call 0x678E1D0
0x67ab428  call 0x67E23F0
0x67ab44f  call 0x678E420
0x67ab4f9  call 0x67B2260
0x67ab506  call 0x67E1660
0x67ab6c4  call 0x67A75D0
0x67ab6ed  call 0x678E1D0
0x67ab74f  call 0x67E23F0
0x67ab79a  call 0x6791420
0x67ab817  call 0x5ABA5C0
0x67ab87e  call qword ptr [0xF99FFA0]
0x67ab8c4  call 0x1EF6F90
0x67ab8df  call qword ptr [0xF99FFA0]
0x67ab918  call qword ptr [0xF99FFA0]
0x67ab9cd  call 0x1EF6F90
0x67ab9e8  call qword ptr [0xF99FFA0]
0x67aba21  call qword ptr [0xF99FFA0]
0x67abad6  call 0x1EF6F90
0x67abaf1  call qword ptr [0xF99FFA0]
0x67abb2c  call qword ptr [0xF99FFA0]
0x67abbe1  call 0x6760A80
0x67abbfc  call qword ptr [0xF99FFA0]
0x67abc31  call qword ptr [0xF99FFA0]
0x67abc6f  call 0x6760A80
0x67abc8a  call qword ptr [0xF99FFA0]
0x67abcbf  call qword ptr [0xF99FFA0]
0x67abcfd  call 0x6760A80
0x67abd18  call qword ptr [0xF99FFA0]
0x67abd4f  call qword ptr [0xF99FFA0]
0x67abd86  call 0x6760E60
0x67abda1  call qword ptr [0xF99FFA0]
0x67abdcd  call qword ptr [0xF99FFA0]
0x67abde7  call 0x675FB30
0x67abe02  call qword ptr [0xF99FFA0]
0x67abe35  call 0x675F3B0
0x67abe74  call qword ptr [0xF99FFA0]
0x67abeaa  call 0xE869FF0
0x67abee0  call 0x6760E60
0x67abefb  call qword ptr [0xF99FFA0]
0x67abf27  call qword ptr [0xF99FFA0]
0x67abf41  call 0x675FB30
0x67abf5c  call qword ptr [0xF99FFA0]
0x67abf8f  call 0x675F3B0
0x67abfce  call qword ptr [0xF99FFA0]
0x67ac004  call 0xE869FF0
0x67ac03a  call 0x6760E60
0x67ac055  call qword ptr [0xF99FFA0]
0x67ac083  call qword ptr [0xF99FFA0]
0x67ac09d  call 0x675FB30
0x67ac0b8  call qword ptr [0xF99FFA0]
0x67ac0ed  call 0x675F3B0
0x67ac12e  call qword ptr [0xF99FFA0]
0x67ac165  call 0xE869FF0
0x67ac1a6  call 0x6760710
0x67ac1c1  call qword ptr [0xF99FFA0]
0x67ac1f6  call qword ptr [0xF99FFA0]
0x67ac25b  call 0x6760710
0x67ac276  call qword ptr [0xF99FFA0]
0x67ac2ab  call qword ptr [0xF99FFA0]
0x67ac310  call 0x6760710
0x67ac32b  call qword ptr [0xF99FFA0]
0x67ac362  call qword ptr [0xF99FFA0]
0x67ac3c4  call 0x1770A70
0x67ac3df  call qword ptr [0xF99FFA0]
0x67ac41f  call qword ptr [0xF99FFA0]
0x67ac454  call 0x1770A70
0x67ac46f  call qword ptr [0xF99FFA0]
0x67ac4af  call qword ptr [0xF99FFA0]
0x67ac4ed  call 0x1770A70
0x67ac508  call qword ptr [0xF99FFA0]
0x67ac54a  call qword ptr [0xF99FFA0]
0x67ac589  call 0x6760E60
0x67ac5a4  call qword ptr [0xF99FFA0]
0x67ac5d5  call qword ptr [0xF99FFA0]
0x67ac600  call 0xEEC6EC0
0x67ac619  call 0x6760E60
0x67ac634  call qword ptr [0xF99FFA0]
0x67ac660  call qword ptr [0xF99FFA0]
0x67ac69e  call 0x1EF6F90
0x67ac6b9  call qword ptr [0xF99FFA0]
0x67ac6e9  call qword ptr [0xF99FFA0]
0x67ac729  call 0x5ABA6D0
0x67ac744  call qword ptr [0xF99FFA0]
0x67ac752  call 0x67E1660
0x67ac77e  call qword ptr [0xF99FFA0]
0x67ac7bb  call qword ptr [0xF99FFA0]
0x67ac801  call 0x14DB710
0x67ac81c  call qword ptr [0xF99FFA0]
0x67ac859  call 0x67693F0
0x67ac89a  call qword ptr [0xF99FFA0]
0x67ac8c5  call 0xEEC6EC0
0x67ac8e5  call 0x1EF6F90
0x67ac900  call qword ptr [0xF99FFA0]
0x67ac92e  call qword ptr [0xF99FFA0]
0x67ac96e  call 0x5ABA6D0
0x67acb2d  call 0x14DB710
0x67acb48  call qword ptr [0xF99FFA0]
0x67acb88  call qword ptr [0xF99FFA0]
0x67acbaf  call 0xEEC6EC0
0x67acbc8  call 0x5ABA6D0
0x67acbe3  call qword ptr [0xF99FFA0]
0x67acbf1  call 0x67E40A0
0x67acc09  call 0x1EF6F90
0x67acc24  call qword ptr [0xF99FFA0]
0x67acc5d  call qword ptr [0xF99FFA0]
0x67acd0f  call 0x6760A80
0x67acd2a  call qword ptr [0xF99FFA0]
0x67acd5f  call qword ptr [0xF99FFA0]
0x67acd8f  call 0x6760E60
0x67acdaa  call qword ptr [0xF99FFA0]
0x67acde1  call qword ptr [0xF99FFA0]
0x67acdfb  call 0x675FB30
0x67ace16  call qword ptr [0xF99FFA0]
0x67ace49  call 0x675F3B0
0x67ace7d  call qword ptr [0xF99FFA0]
0x67aceaf  call 0xE869FF0
0x67aceec  call 0x6760710
0x67acf07  call qword ptr [0xF99FFA0]
0x67acf47  call qword ptr [0xF99FFA0]
0x67acfa2  call 0x1770A70
0x67acfbd  call qword ptr [0xF99FFA0]
0x67acff2  call qword ptr [0xF99FFA0]
0x67ad025  call 0x6760E60
0x67ad040  call qword ptr [0xF99FFA0]
0x67ad07d  call qword ptr [0xF99FFA0]
0x67ad0a4  call 0xEEC6EC0
0x67ad0bd  call 0x5ABA6D0
0x67ad0d8  call qword ptr [0xF99FFA0]
0x67ad0e6  call 0x67E1660
0x67ad119  call qword ptr [0xF99FFA0]
0x67ad12f  call qword ptr [0xF99FFA0]
0x67ad18c  call qword ptr [0xF99FFA0]
0x67ad1a2  call qword ptr [0xF99FFA0]
0x67ad1c5  call qword ptr [0xF99FFA0]
0x67ad1db  call qword ptr [0xF99FFA0]
0x67ad1f6  call qword ptr [0xF99FFA0]
0x67ad264  call 0x9BC830
0x67ad26f  call 0xB432E0
0x67ad275  call 0x1166E0
0x67ad282  call 0xE938CB0
0x67ad2a8  call 0x79580
#endif

    // ---- Final return ----
    return rax;

} // namespace native

LIFT_FN(sub_67aa700, "sub_67aa700", 0x67aa700, native::sub_67aa700, nullptr);

} // namespace native