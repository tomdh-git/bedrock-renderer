// LIFT 0xbb64cd0 size 0x1ba5 1.26.62.01 sub_bb64cd0
// CHUNK 0xbb664cb..0xbb66875
#include "client/features/render/native/helpers/sub_bb64cd0.h"

#include "client/features/render/native/Lift.h"
#include "client/features/render/rewrite/RewriteRegistry.h"
#include "sdk/SigManager.h"

#include <cstdint>
#include <cstring>

namespace native::helpers {

// Verbatim call instructions from the disassembly of [0xbb664cb, 0xbb66875) (rdis dis output):
//   0xbb664d5  call 0xE935700
//   0xbb66537  call 0xE935700
//   0xbb6657c  call 0xE935700
//   0xbb665a1  call qword ptr [0xF99FFA0]
//   0xbb665f2  call 0xE935700
//   0xbb66636  call 0x655CEA0
//   0xbb66682  call 0xE935700
//   0xbb666e4  call 0xE935700
//   0xbb66729  call 0xE935700
//   0xbb66781  call 0x9BC830
//   0xbb66790  call 0x9BC830
//   0xbb667e0  call 0xE935700
//   0xbb66822  call qword ptr [0xF99FFA0]
//   0xbb6682d  call 0x78ED0
//   0xbb66845  call qword ptr [0xF9A8C78]
//   0xbb6684c  call 0x75720
//   0xbb66852  call 0x75B60
//   0xbb6685d  call 0x9BC830
//   0xbb66863  jmp 0xBB64E4B
//   0xbb66868  call 0x75B60
//   0xbb6686e  call 0x75B60
// No lift-set callees in this chunk other than sub_e935700 (forward-declared in header).
// Boundary callees: sub_655cea0 (stl), sub_9bc830 (alloc), sub_75720 (stl), sub_75b60 (stl), sub_78ed0 (crt).
// Indirect calls via CFG thunk [0xF99FFA0] (vtable slots) and failure handler [0xF9A8C78].
// UNRESOLVED CALL = none.

// Validation failure path: set up 5 zero args and call [0xF9A8C78] (noreturn).
[[noreturn]] static void validationFailure() {
    // 0xbb66832  mov qword ptr [rsp+0x20],0
    // 0xbb6683b  xor ecx,ecx
    // 0xbb6683d  xor edx,edx
    // 0xbb6683f  xor r8d,r8d
    // 0xbb66842  xor r9d,r9d
    // 0xbb66845  call qword ptr [0xF9A8C78]
    using FailureFn = void (__cdecl*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
    auto fn = reinterpret_cast<FailureFn>(*reinterpret_cast<std::uintptr_t*>(
        RewriteRegistry::imageBase() + 0xF9A8C78));
    fn(0, 0, 0, 0, 0);
    __assume(false);
}

Sub_bb64cd0_Chunk2_Exit sub_bb64cd0_chunk2(sub_bb64cd0_chunk2_state& s) {
    // The chunk entry at 0xbb664cb has live state from chunk 1:
    //   rax = s.str1A0_cap() (capacity of first string)
    //   r8 = *reinterpret_cast<std::uintptr_t*>(s.str1A0_ptr() - 8) (heap header)
    //   rcx = s.str1A0_ptr()
    //   rdi = s.rdi (== s.rbp + 0x4B0)
    //   rsi = s.rsi (== s.rbp + 0x958)
    //   r12 = s.r12
    //   xmm6 = 0 (s.xmm6)

    // All working variables declared at function scope so that goto never jumps over
    // an initialization (MSVC rule: cannot jump into scope of a variable with initializer).
    // These hold register values across basic-block jumps, matching the assembly where
    // rax/rcx/rdx/r8 persist across basic-block boundaries.
    std::uintptr_t rax = 0, rcx = 0, rdx = 0, r8 = 0, rcx2 = 0;
    void* target = nullptr;
    void* callable_obj = nullptr;

    // ---- 0xbb664cb..0xbb6653b: str1A0 large-path tail + zeroing + str2 capacity load ----
    // 0xbb664cb  add rax,0x28
    // 0xbb664cf  mov rdx,rax
    // 0xbb664d2  mov rcx,r8
    // 0xbb664d5  call 0xE935700
    {
        std::uintptr_t capacity = s.str1A0_cap();
        std::uintptr_t ptr = s.str1A0_ptr();
        std::uintptr_t heap_header = *reinterpret_cast<std::uintptr_t*>(ptr - 8);
        rdx = capacity + 0x28;
        rcx = heap_header;
        sub_e935700(rcx, rdx);  // 0xbb664d5  call 0xE935700
    }
    // 0xbb664da  mov qword ptr [rbp+0x1B0],0
    // 0xbb664e5  mov qword ptr [rbp+0x1B8],0xF
    // 0xbb664f0  mov byte ptr [rbp+0x1A0],0
    s.str1A0_cap() = 0;
    s.str1A0_extra() = 0xF;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x1A0) = 0;

    // 0xbb664f7  mov rax,[rbp+0xB10]
    // 0xbb664fe  cmp rax,0x10
    // 0xbb66502  jb short 0xBB6653C
    rax = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xB10);
    if (rax < 0x10) goto L_0xbb6653c;

    // 0xbb66504  mov rcx,[rbp+0xAF8]
    // 0xbb6650b  lea rdx,[rax+1]
    // 0xbb6650f  cmp rdx,0x1000
    // 0xbb66516  jb short 0xBB66537
    rcx = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0xAF8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbb66537;

    // 0xbb66518  mov r8,[rcx-8]
    // 0xbb6651c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb66520  sub rcx,r8
    // 0xbb66523  cmp rcx,0x20
    // 0xbb66527  jae 0xBB66832
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx2 = rcx - r8;
    if (rcx2 >= 0x20) goto L_0xbb66832;

    // 0xbb6652d  add rax,0x28
    // 0xbb66531  mov rdx,rax
    // 0xbb66534  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0xbb66537:
    // 0xbb66537  call 0xE935700
    sub_e935700(rcx, rdx);  // rcx, rdx from above or from small path

L_0xbb6653c:
    // 0xbb6653c  mov rax,[rbp+0xA60]
    // 0xbb66543  cmp rax,0x10
    // 0xbb66547  jb short 0xBB66581
    rax = s.strA48_extra();  // [rbp+0xA60]
    if (rax < 0x10) goto L_0xbb66581;

    // 0xbb66549  mov rcx,[rbp+0xA48]
    // 0xbb66550  lea rdx,[rax+1]
    // 0xbb66554  cmp rdx,0x1000
    // 0xbb6655b  jb short 0xBB6657C
    rcx = s.strA48_ptr();
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbb6657c;

    // 0xbb6655d  mov r8,[rcx-8]
    // 0xbb66561  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb66565  sub rcx,r8
    // 0xbb66568  cmp rcx,0x20
    // 0xbb6656c  jae 0xBB66832
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx2 = rcx - r8;
    if (rcx2 >= 0x20) goto L_0xbb66832;

    // 0xbb66572  add rax,0x28
    // 0xbb66576  mov rdx,rax
    // 0xbb66579  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0xbb6657c:
    // 0xbb6657c  call 0xE935700
    sub_e935700(rcx, rdx);

L_0xbb66581:
    // 0xbb66581  mov rcx,[rbp+0x730]
    // 0xbb66588  test rcx,rcx
    // 0xbb6658b  je short 0xBB665B2
    rcx = *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x730);
    if (rcx == 0) goto L_0xbb665b2;

    // 0xbb6658d  lea rax,[rbp+0x6F8]
    // 0xbb66594  cmp rcx,rax
    // 0xbb66597  setne dl
    // 0xbb6659a  mov rax,[rcx]
    // 0xbb6659d  mov rax,[rax+0x20]
    // 0xbb665a1  call qword ptr [0xF99FFA0]
    rax = s.rbp + 0x6F8;
    {
        uint8_t dl = (rcx != rax) ? 1 : 0;
        (void)dl;
        void** vtable = *reinterpret_cast<void***>(rcx);
        reinterpret_cast<vfunc_fn>(vtable[4])(reinterpret_cast<void*>(rcx));  // 0xbb665a1  call qword ptr [0xF99FFA0]
    }

    // 0xbb665a7  mov qword ptr [rbp+0x730],0
    *reinterpret_cast<std::uintptr_t*>(s.rbp + 0x730) = 0;

L_0xbb665b2:
    // 0xbb665b2  mov rax,[rbp+0x6E8]
    // 0xbb665b9  cmp rax,0x10
    // 0xbb665bd  jb short 0xBB665F7
    rax = s.str6D0_extra();  // [rbp+0x6E8]
    if (rax < 0x10) goto L_0xbb665f7;

    // 0xbb665bf  mov rcx,[rbp+0x6D0]
    // 0xbb665c6  lea rdx,[rax+1]
    // 0xbb665ca  cmp rdx,0x1000
    // 0xbb665d1  jb short 0xBB665F2
    rcx = s.str6D0_ptr();
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbb665f2;

    // 0xbb665d3  mov r8,[rcx-8]
    // 0xbb665d7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb665db  sub rcx,r8
    // 0xbb665de  cmp rcx,0x20
    // 0xbb665e2  jae 0xBB66832
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx2 = rcx - r8;
    if (rcx2 >= 0x20) goto L_0xbb66832;

    // 0xbb665e8  add rax,0x28
    // 0xbb665ec  mov rdx,rax
    // 0xbb665ef  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0xbb665f2:
    // 0xbb665f2  call 0xE935700
    sub_e935700(rcx, rdx);

L_0xbb665f7:
    // 0xbb665f7  mov qword ptr [rbp+0x6E0],0
    // 0xbb66602  mov qword ptr [rbp+0x6E8],0xF
    // 0xbb6660d  mov byte ptr [rbp+0x6D0],0
    s.str6D0_cap() = 0;
    s.str6D0_extra() = 0xF;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x6D0) = 0;

    // 0xbb66614  cmp byte ptr [rbp+0x510],1
    // 0xbb6661b  jne short 0xBB66633
    if (s.flag510() != 1) goto L_0xbb66633;

    // 0xbb6661d  cmp qword ptr [rbp+0x4F8],0
    // 0xbb66625  je short 0xBB66633
    if (s.slot4F8() == 0) goto L_0xbb66633;

    // 0xbb66627  movups [rdi+0x48],xmm6
    // 0xbb6662b  mov qword ptr [rdi+0x58],0
    {
        *reinterpret_cast<__m128*>(s.rdi + 0x48) = s.xmm6;  // xmm6 is zero
        *reinterpret_cast<std::uintptr_t*>(s.rdi + 0x58) = 0;
    }

L_0xbb66633:
    // 0xbb66633  mov rcx,rdi
    // 0xbb66636  call 0x655CEA0
    {
        static native::Boundary<void, void*> g_sub_655cea0("sub_655cea0");  // 0xbb66636  call 0x655CEA0
        g_sub_655cea0(reinterpret_cast<void*>(s.rdi));
    }

    // 0xbb6663b  mov rax,[rbp+0x4A8]
    // 0xbb66642  cmp rax,0x10
    // 0xbb66646  mov rdi,[rbp+0xB70]
    // 0xbb6664d  jb short 0xBB66687
    rax = s.str490_extra();  // [rbp+0x4A8]
    s.rdi = s.savedRdi();  // [rbp+0xB70]
    if (rax < 0x10) goto L_0xbb66687;

    // 0xbb6664f  mov rcx,[rbp+0x490]
    // 0xbb66656  lea rdx,[rax+1]
    // 0xbb6665a  cmp rdx,0x1000
    // 0xbb66661  jb short 0xBB66682
    rcx = s.str490_ptr();
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbb66682;

    // 0xbb66663  mov r8,[rcx-8]
    // 0xbb66667  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb6666b  sub rcx,r8
    // 0xbb6666e  cmp rcx,0x20
    // 0xbb66672  jae 0xBB66832
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx2 = rcx - r8;
    if (rcx2 >= 0x20) goto L_0xbb66832;

    // 0xbb66678  add rax,0x28
    // 0xbb6667c  mov rdx,rax
    // 0xbb6667f  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0xbb66682:
    // 0xbb66682  call 0xE935700
    sub_e935700(rcx, rdx);

L_0xbb66687:
    // 0xbb66687  mov qword ptr [rbp+0x4A0],0
    // 0xbb66692  mov qword ptr [rbp+0x4A8],0xF
    // 0xbb6669d  mov byte ptr [rbp+0x490],0
    s.str490_cap() = 0;
    s.str490_extra() = 0xF;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x490) = 0;

    // 0xbb666a4  mov rax,[rbp+0xAA8]
    // 0xbb666ab  cmp rax,0x10
    // 0xbb666af  jb short 0xBB666E9
    rax = s.strA90_extra();  // [rbp+0xAA8]
    if (rax < 0x10) goto L_0xbb666e9;

    // 0xbb666b1  mov rcx,[rbp+0xA90]
    // 0xbb666b8  lea rdx,[rax+1]
    // 0xbb666bc  cmp rdx,0x1000
    // 0xbb666c3  jb short 0xBB666E4
    rcx = s.strA90_ptr();
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbb666e4;

    // 0xbb666c5  mov r8,[rcx-8]
    // 0xbb666c9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb666cd  sub rcx,r8
    // 0xbb666d0  cmp rcx,0x20
    // 0xbb666d4  jae 0xBB66832
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx2 = rcx - r8;
    if (rcx2 >= 0x20) goto L_0xbb66832;

    // 0xbb666da  add rax,0x28
    // 0xbb666de  mov rdx,rax
    // 0xbb666e1  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0xbb666e4:
    // 0xbb666e4  call 0xE935700
    sub_e935700(rcx, rdx);

L_0xbb666e9:
    // 0xbb666e9  mov rax,[rbp+0x978]
    // 0xbb666f0  cmp rax,0x10
    // 0xbb666f4  jb short 0xBB6672E
    rax = s.str960_extra();  // [rbp+0x978]
    if (rax < 0x10) goto L_0xbb6672e;

    // 0xbb666f6  mov rcx,[rbp+0x960]
    // 0xbb666fd  lea rdx,[rax+1]
    // 0xbb66701  cmp rdx,0x1000
    // 0xbb66708  jb short 0xBB66729
    rcx = s.str960_ptr();
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbb66729;

    // 0xbb6670a  mov r8,[rcx-8]
    // 0xbb6670e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb66712  sub rcx,r8
    // 0xbb66715  cmp rcx,0x20
    // 0xbb66719  jae 0xBB66832
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx2 = rcx - r8;
    if (rcx2 >= 0x20) goto L_0xbb66832;

    // 0xbb6671f  add rax,0x28
    // 0xbb66723  mov rdx,rax
    // 0xbb66726  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0xbb66729:
    // 0xbb66729  call 0xE935700
    sub_e935700(rcx, rdx);

L_0xbb6672e:
    // 0xbb6672e  mov qword ptr [rbp+0x970],0
    // 0xbb66739  mov qword ptr [rbp+0x978],0xF
    // 0xbb66744  mov byte ptr [rbp+0x960],0
    s.str960_cap() = 0;
    s.str960_extra() = 0xF;
    *reinterpret_cast<uint8_t*>(s.rbp + 0x960) = 0;

    // 0xbb6674b  cmp byte ptr [rbp+0x7A0],1
    // 0xbb66752  jne 0xBB65670
    if (s.flag7A0() != 1) {
        return Sub_bb64cd0_Chunk2_Exit::JUMP_CHUNK1_0xBB65670;
    }

    // 0xbb66758  cmp qword ptr [rbp+0x788],0
    // 0xbb66760  je 0xBB65670
    if (s.slot788() == 0) {
        return Sub_bb64cd0_Chunk2_Exit::JUMP_CHUNK1_0xBB65670;
    }

    // 0xbb66766  movups [rsi-0x1D0],xmm6
    // 0xbb6676d  mov qword ptr [rsi-0x1C0],0
    {
        *reinterpret_cast<__m128*>(s.rsi - 0x1D0) = s.xmm6;  // xmm6 is zero
        *reinterpret_cast<std::uintptr_t*>(s.rsi - 0x1C0) = 0;
    }

    // 0xbb66778  jmp 0xBB65670
    return Sub_bb64cd0_Chunk2_Exit::JUMP_CHUNK1_0xBB65670;

    // 0xbb6677d  lea rcx,[rdi+0x28]
    // 0xbb66781  call 0x9BC830
    // 0xbb66786  nop
    // 0xbb66787  jmp 0xBB65B4B
L_0xbb6677d:
    {
        static native::Boundary<void, void*> g_sub_9bc830_1("sub_9bc830");  // 0xbb66781  call 0x9BC830
        g_sub_9bc830_1(reinterpret_cast<void*>(s.rdi + 0x28));
    }
    return Sub_bb64cd0_Chunk2_Exit::JUMP_CHUNK1_0xBB65B4B;

    // 0xbb6678c  lea rcx,[rdi+1]
    // 0xbb66790  call 0x9BC830
    // 0xbb66795  nop
    // 0xbb66796  xor r15d,r15d
    // 0xbb66799  jmp 0xBB65B77
L_0xbb6678c:
    {
        static native::Boundary<void, void*> g_sub_9bc830_2("sub_9bc830");  // 0xbb66790  call 0x9BC830
        g_sub_9bc830_2(reinterpret_cast<void*>(s.rdi + 1));
    }
    // r15d = 0 (xor r15d,r15d) - caller-saved, chunk 1 will reload from save slot
    return Sub_bb64cd0_Chunk2_Exit::JUMP_CHUNK1_0xBB65B77;

    // 0xbb6679e  xchg ax,ax  (nop)
    // 0xbb667a0  mov rax,[rbp+0x9F0]
    // 0xbb667a7  cmp rax,0x10
    // 0xbb667ab  jb 0xBB65070
L_0xbb6679e:
    rax = s.str9D8_extra();  // [rbp+0x9F0]
    if (rax < 0x10) {
        return Sub_bb64cd0_Chunk2_Exit::JUMP_CHUNK1_0xBB65070;
    }

    // 0xbb667b1  mov rcx,[rbp+0x9D8]
    // 0xbb667b8  lea rdx,[rax+1]
    // 0xbb667bc  cmp rdx,0x1000
    // 0xbb667c3  jb short 0xBB667E0
    rcx = s.str9D8_ptr();
    rdx = rax + 1;
    if (rdx < 0x1000) goto L_0xbb667e0;

    // 0xbb667c5  mov r8,[rcx-8]
    // 0xbb667c9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb667cd  sub rcx,r8
    // 0xbb667d0  cmp rcx,0x20
    // 0xbb667d4  jae short 0xBB66832
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx2 = rcx - r8;
    if (rcx2 >= 0x20) goto L_0xbb66832;

    // 0xbb667d6  add rax,0x28
    // 0xbb667da  mov rdx,rax
    // 0xbb667dd  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;

L_0xbb667e0:
    // 0xbb667e0  call 0xE935700
    sub_e935700(rcx, rdx);

    // 0xbb667e5  add r12,0x290
    // 0xbb667ec  cmp r12,[rbp+0xA88]
    // 0xbb667f3  jne 0xBB65084
    // 0xbb667f9  jmp 0xBB64FAC
    s.r12 += 0x290;
    if (s.r12 != s.slotA88()) {
        return Sub_bb64cd0_Chunk2_Exit::JUMP_CHUNK1_0xBB65084;
    }
    return Sub_bb64cd0_Chunk2_Exit::JUMP_CHUNK1_0xBB64FAC;

    // 0xbb667fe  mov rcx,[rbp+0x9C8]
    // 0xbb66805  test rcx,rcx
    // 0xbb66808  je 0xBB65070
    // 0xbb6680e  mov rax,[rcx]
    // 0xbb66811  lea rdx,[rbp+0x990]
    // 0xbb66818  cmp rcx,rdx
    // 0xbb6681b  setne dl
    // 0xbb6681e  mov rax,[rax+0x20]
    // 0xbb66822  call qword ptr [0xF99FFA0]
    // 0xbb66828  jmp 0xBB65070
L_0xbb667fe:
    rcx = s.slot9C8();
    if (rcx == 0) {
        return Sub_bb64cd0_Chunk2_Exit::JUMP_CHUNK1_0xBB65070;
    }
    target = reinterpret_cast<void*>(rcx);
    callable_obj = s.callable990();
    {
        uint8_t dl = (target != callable_obj) ? 1 : 0;
        (void)dl;
        void** vtable = *reinterpret_cast<void***>(target);
        reinterpret_cast<vfunc_fn>(vtable[4])(target);  // 0xbb66822  call qword ptr [0xF99FFA0]
    }
    return Sub_bb64cd0_Chunk2_Exit::JUMP_CHUNK1_0xBB65070;

    // 0xbb6682d  call 0x78ED0
L_0xbb6682d:
    {
        static native::Boundary<void> g_sub_78ed0("sub_78ed0");  // 0xbb6682d  call 0x78ED0
        g_sub_78ed0();
    }
    // Fall through to validation failure

    // 0xbb66832  mov qword ptr [rsp+0x20],0
    // 0xbb6683b  xor ecx,ecx
    // 0xbb6683d  xor edx,edx
    // 0xbb6683f  xor r8d,r8d
    // 0xbb66842  xor r9d,r9d
    // 0xbb66845  call qword ptr [0xF9A8C78]
L_0xbb66832:
    validationFailure();
    __assume(false);

    // 0xbb6684b  nop
    // 0xbb6684c  call 0x75720
    // 0xbb66851  nop
    // 0xbb66852  call 0x75B60
    // 0xbb66857  nop
    // 0xbb66858  mov ecx,0x20
    // 0xbb6685d  call 0x9BC830
    // 0xbb66862  nop
    // 0xbb66863  jmp 0xBB64E4B
L_0xbb6684c:
    {
        static native::Boundary<void> g_sub_75720("sub_75720");  // 0xbb6684c  call 0x75720
        g_sub_75720();
    }
    {
        static native::Boundary<void> g_sub_75b60_1("sub_75b60");  // 0xbb66852  call 0x75B60
        g_sub_75b60_1();
    }
    {
        static native::Boundary<void, void*> g_sub_9bc830_3("sub_9bc830");  // 0xbb6685d  call 0x9BC830
        g_sub_9bc830_3(reinterpret_cast<void*>(0x20));
    }
    return Sub_bb64cd0_Chunk2_Exit::JUMP_CHUNK1_0xBB64E4B;

    // 0xbb66868  call 0x75B60
    // 0xbb6686d  nop
    // 0xbb6686e  call 0x75B60
    // 0xbb66873  nop
    // 0xbb66874  int3
L_0xbb66868:
    {
        static native::Boundary<void> g_sub_75b60_2("sub_75b60");  // 0xbb66868  call 0x75B60
        g_sub_75b60_2();
    }
    {
        static native::Boundary<void> g_sub_75b60_3("sub_75b60");  // 0xbb6686e  call 0x75B60
        g_sub_75b60_3();
    }
    // int3 at 0xbb66874 - unreachable padding
    return Sub_bb64cd0_Chunk2_Exit::CONTINUE_EPILOGUE; // Should not reach
}

// Footprint for the chunk (for verification)
static native::Footprint sub_bb64cd0_chunk2_footprint(sub_bb64cd0_chunk2_state& s) {
    // The chunk touches the entire frame [rbp-0x80, rbp+0xC20) plus some stack args.
    // Conservative: whole frame from entry rsp.
    return {{reinterpret_cast<void*>(s.rbp - 0x80), 0xC78}};
}

LIFT_FN(sub_bb64cd0_chunk2, "sub_bb64cd0_chunk2", 0xbb664cb, sub_bb64cd0_chunk2, sub_bb64cd0_chunk2_footprint);

} // namespace native::helpers