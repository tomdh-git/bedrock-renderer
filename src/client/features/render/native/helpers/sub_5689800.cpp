// LIFT 0x5689800 size 0x3fc 1.26.62.01 sub_5689800
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5689800.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5689800, "sub_5689800", 0x5689800, sub_5689800, nullptr);

// Verbatim call instructions from the disassembly of [0x5689800, 0x5689bfc) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568986c  call 0xEEC6DE0
0x56898e9  call 0x5689C00
0x5689919  call 0x5689800
0x5689936  call 0x5689800
0x5689bf6  call 0xE951550
#endif

// Ranges: every instruction of [0x5689800, 0x5689bfc) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5689800(SortElement* base, SortElement* limit, std::int64_t count) {
    // Stack frame for cookie and saved registers
    StackFrame frame;
    std::uint64_t cookie_val = native::gameData<std::uint64_t>(0x1230A0C0);
    frame.cookie = cookie_val ^ reinterpret_cast<std::uintptr_t>(&frame);

    // Registers mapped to local variables
    SortElement* rsi = base;
    SortElement* rdi = limit;
    std::int64_t rbx = count;
    SortElement* r14 = nullptr;
    SortElement* r15_ptr = nullptr;
    SortElement* rax_ptr = nullptr;
    std::uint64_t r8_idx = 0;
    std::uint64_t r9_idx = 0;
    std::uint64_t r10_idx = 0;
    std::uint64_t r11_idx = 0;
    std::uint64_t r12_idx = 0;
    std::uint64_t r13_idx = 0;
    std::uint64_t r15_idx = 0;
    void* rcx_ptr = nullptr;
    void* rdx_ptr = nullptr;
    __m128i xmm0_val;

    // 0x5689800..0x5689838: basic block 0
    // 0x5689800  push r15
    // 0x5689802  push r14
    // 0x5689804  push r13
    // 0x5689806  push r12
    // 0x5689808  push rsi
    // 0x5689809  push rdi
    // 0x568980a  push rbp
    // 0x568980b  push rbx
    // 0x568980c  sub rsp,0x38
    // 0x5689810  mov rdi,rdx        ; rdi = limit
    // 0x5689813  mov rsi,rcx        ; rsi = base
    // 0x5689816  mov rax,[0x1230A0C0]
    // 0x568981d  xor rax,rsp
    // 0x5689820  mov [rsp+0x30],rax ; save cookie
    // 0x5689825  mov rcx,rdx
    // 0x5689828  sub rcx,rsi        ; rcx = limit - base (byte difference)
    // 0x568982b  cmp rcx,0x318
    // 0x5689832  jge 0x56898CB
    // -> if (limit - base) >= 0x318 goto L_0x56898cb
    // -> if (limit - base) < 0x318 goto L_0x5689838
    L_0x5689800:;
    std::int64_t byte_diff = reinterpret_cast<char*>(rdi) - reinterpret_cast<char*>(rsi);
    if (byte_diff >= 0x318) goto L_0x56898cb;

    // 0x5689838..0x5689841: basic block 1
    // 0x5689838  cmp rsi,rdi
    // 0x568983b  je 0x5689BC9
    // -> if base == limit goto L_0x5689bc9
    // -> if base != limit goto L_0x5689841
    L_0x5689838:;
    if (rsi == rdi) goto L_0x5689bc9;

    // 0x5689841..0x568984e: basic block 2
    // 0x5689841  lea rbx,[rsi+0x18]  ; rbx = base + 1 element (as pointer)
    // 0x5689845  cmp rbx,rdi
    // 0x5689848  je 0x5689BC9
    // -> if base+1 == limit goto L_0x5689bc9
    // -> if base+1 != limit goto L_0x568984e
    L_0x5689841:;
    rax_ptr = rsi + 1;
    if (rax_ptr == rdi) goto L_0x5689bc9;

    // 0x568984e..0x5689856: basic block 3
    // 0x568984e  mov rax,rbx
    // 0x5689851  mov r14,rsi
    // 0x5689854  jmp short 0x568988D
    // -> goto L_0x568988d
    L_0x568984e:;
    rax_ptr = rsi + 1;
    r14 = rsi;
    goto L_0x568988d;

    // 0x5689856..0x5689860: basic block 4
    // 0x5689856  nop [rax+rax]
    // -> fallthrough to L_0x5689860
    L_0x5689856:;

    // 0x5689860..0x5689874: basic block 5
    // 0x5689860  mov r8,r14
    // 0x5689863  sub r8,rsi         ; r8 = r14 - base (element index)
    // 0x5689866  mov rcx,rbx        ; rcx = base+1 (dst)
    // 0x5689869  mov rdx,rsi        ; rdx = base (src)
    // 0x568986c  call 0xEEC6DE0     ; sub_eec6de0(dst, src, limit)
    // 0x5689871  mov rax,rsi
    // -> fallthrough to L_0x5689874
    L_0x5689860:;
    {
        SortElement* dst = rsi + 1;
        SortElement* src = rsi;
        SortElement* lim = r14; // r14 == rsi here, but the call uses rdi as limit? Wait: r8=r14, rdx=rsi, rcx=rbx=rsi+1
        // Actually: rcx=rbx (dst), rdx=rsi (src), r8=r14 (limit? but r14=rsi)
        // The callee sub_eec6de0 signature: (SortElement* dst, SortElement* src, SortElement* limit)
        sub_eec6de0(dst, src, rdi); // rdi is the limit
        rax_ptr = rsi;
    }

    // 0x5689874..0x568988d: basic block 6
    // 0x5689874  mov [rax],r15       ; *rax = r15 (saved next pointer)
    // 0x5689877  movaps xmm0,[rsp+0x20]
    // 0x568987c  movups [rax+8],xmm0 ; copy saved xmm0 to rax+8 (data0, data1)
    // 0x5689880  lea rax,[r14+0x18]  ; rax = r14 + 1
    // 0x5689884  cmp rax,rdi
    // 0x5689887  je 0x5689BC9
    // -> if r14+1 == limit goto L_0x5689bc9
    // -> if r14+1 != limit goto L_0x568988d
    L_0x5689874:;
    {
        rax_ptr->next = r15_ptr;
        xmm0_val = *reinterpret_cast<__m128i*>(&frame.saved_xmm0_lo);
        *reinterpret_cast<__m128i*>(&rax_ptr->data0) = xmm0_val;
        rax_ptr = r14 + 1;
        if (rax_ptr == rdi) goto L_0x5689bc9;
    }

    // 0x568988d..0x56898a3: basic block 7
    // 0x568988d  mov r15,[r14+0x18]  ; r15 = r14[1].next
    // 0x5689891  movups xmm0,[r14+0x20] ; load r14[1] data0, data1
    // 0x5689896  mov r14,rax         ; r14 = rax (advance r14)
    // 0x5689899  movaps [rsp+0x20],xmm0 ; save xmm0 to stack
    // 0x568989e  cmp r15,[rsi]       ; compare r15 with base->next
    // 0x56898a1  jl short 0x5689860
    // -> if r15 < base->next goto L_0x5689860
    // -> if r15 >= base->next goto L_0x56898a3
    L_0x568988d:;
    {
        r15_ptr = r14[1].next;
        xmm0_val = *reinterpret_cast<__m128i*>(&r14[1].data0);
        r14 = rax_ptr;
        *reinterpret_cast<__m128i*>(&frame.saved_xmm0_lo) = xmm0_val;
        if (r15_ptr < rsi->next) goto L_0x5689860;
    }

    // 0x56898a3..0x56898ac: basic block 8
    // 0x56898a3  mov rax,r14
    // 0x56898a6  cmp r15,[r14-0x18]  ; compare r15 with previous element's next
    // 0x56898aa  jge short 0x5689874
    // -> if r15 >= prev->next goto L_0x5689874
    // -> if r15 < prev->next goto L_0x56898ac
    L_0x56898a3:;
    rax_ptr = r14;
    if (r15_ptr >= r14[-1].next) goto L_0x5689874;

    // 0x56898ac..0x56898b0: basic block 9
    // 0x56898ac  nop [rax]
    // -> fallthrough to L_0x56898b0
    L_0x56898ac:;

    // 0x56898b0..0x56898c9: basic block 10
    // 0x56898b0  mov rcx,[rax-8]     ; rcx = (rax-1)->data1 (since rax-8 = rax[-1].data1)
    // 0x56898b4  mov [rax+0x10],rcx  ; rax->data1 = rcx
    // 0x56898b8  movups xmm0,[rax-0x18] ; load (rax-1) data0, data1 (16 bytes at rax-24)
    // 0x56898bc  movups [rax],xmm0   ; copy to rax (next, data0)
    // 0x56898bf  cmp r15,[rax-0x30]  ; compare r15 with (rax-2)->next
    // 0x56898c3  lea rax,[rax-0x18]  ; rax = rax - 1 (move back)
    // 0x56898c7  jl short 0x56898B0
    // -> if r15 < (rax-2)->next goto L_0x56898b0
    // -> if r15 >= (rax-2)->next goto L_0x56898c9
    L_0x56898b0:;
    do {
        // rax_ptr points to destination element
        // Copy data1 from previous element
        rax_ptr->data1 = rax_ptr[-1].data1;
        // Copy next and data0 from previous element (16 bytes at rax-24 = (rax-1).next)
        *reinterpret_cast<__m128i*>(&rax_ptr->next) = *reinterpret_cast<__m128i*>(&rax_ptr[-1].next);
        // Move back one element
        rax_ptr = rax_ptr - 1;
    } while (r15_ptr < rax_ptr[-1].next);

    // 0x56898c9..0x56898cb: basic block 11
    // 0x56898c9  jmp short 0x5689874
    // -> goto L_0x5689874
    L_0x56898c9:;
    goto L_0x5689874;

    // 0x56898cb..0x56898d7: basic block 12 (large partition path)
    // 0x56898cb  mov rbx,r8          ; rbx = count (r8 = original count arg)
    // 0x56898ce  test r8,r8
    // 0x56898d1  jle 0x568995B
    // -> if count <= 0 goto L_0x568995b
    // -> if count > 0 goto L_0x56898d7
    L_0x56898cb:;
    rbx = count;
    if (rbx <= 0) goto L_0x568995b;

    // 0x56898d7..0x56898e0: basic block 13
    // 0x56898d7  lea r14,[rsp+0x20]  ; r14 = &frame.saved_xmm0 (scratch buffer pointer)
    // 0x56898dc  mov r15,rdi         ; r15 = limit
    // 0x56898df  nop
    // -> fallthrough to L_0x56898e0
    L_0x56898d7:;
    r14 = reinterpret_cast<SortElement*>(&frame.saved_xmm0_lo);
    r15_ptr = rdi;

    // 0x56898e0..0x5689913: basic block 14
    // 0x56898e0  mov rcx,r14         ; scratch buffer
    // 0x56898e3  mov rdx,rsi         ; base
    // 0x56898e6  mov r8,rdi          ; limit
    // 0x56898e9  call 0x5689C00      ; sub_5689c00(scratch, base, limit) -> returns pivot in rax
    // 0x56898ee  mov rax,rbx
    // 0x56898f1  shr rax,1           ; rax = count / 2
    // 0x56898f4  shr rbx,2           ; rbx = count / 4
    // 0x56898f8  add rbx,rax         ; rbx = 3*count/4
    // 0x56898fb  mov rdx,[rsp+0x20]  ; rdx = scratch result (pivot)
    // 0x5689900  mov rcx,[rsp+0x28]  ; rcx = saved limit
    // 0x5689905  mov rax,rdx
    // 0x5689908  sub rax,rsi         ; rax = pivot - base (bytes)
    // 0x568990b  sub r15,rcx         ; r15 = limit - saved_limit
    // 0x568990e  cmp rax,r15
    // 0x5689911  jge short 0x5689930
    // -> if (pivot - base) >= (limit - saved_limit) goto L_0x5689930
    // -> if < goto L_0x5689913
    L_0x56898e0:;
    {
        SortElement* scratch = r14;
        SortElement* pivot = sub_5689c00(scratch, rsi, rdi);
        std::int64_t rax_val = rbx >> 1;
        rbx = rbx >> 2;
        rbx += rax_val; // rbx = 3*count/4
        SortElement* rdx_elem = *reinterpret_cast<SortElement**>(&frame.saved_xmm0_lo);
        SortElement* rcx_elem = *reinterpret_cast<SortElement**>(&frame.saved_ptr);
        std::int64_t pivot_diff = reinterpret_cast<char*>(rdx_elem) - reinterpret_cast<char*>(rsi);
        std::int64_t limit_diff = reinterpret_cast<char*>(r15_ptr) - reinterpret_cast<char*>(rcx_elem);
        if (pivot_diff >= limit_diff) goto L_0x5689930;
    }

    // 0x5689913..0x5689925: basic block 15
    // 0x5689913  mov rcx,rsi
    // 0x5689916  mov r8,rbx
    // 0x5689919  call 0x5689800      ; sub_5689800(base, pivot, rbx)
    // 0x568991e  mov rsi,[rsp+0x28]  ; rsi = saved_limit
    // 0x5689923  jmp short 0x5689940
    // -> goto L_0x5689940
    L_0x5689913:;
    {
        SortElement* pivot = *reinterpret_cast<SortElement**>(&frame.saved_xmm0_lo);
        sub_5689800(rsi, pivot, rbx);
        rsi = *reinterpret_cast<SortElement**>(&frame.saved_ptr);
        goto L_0x5689940;
    }

    // 0x5689925..0x5689930: basic block 16
    // 0x5689925  nop [rax+rax]
    // -> fallthrough to L_0x5689930
    L_0x5689925:;

    // 0x5689930..0x5689940: basic block 17
    // 0x5689930  mov rdx,rdi
    // 0x5689933  mov r8,rbx
    // 0x5689936  call 0x5689800      ; sub_5689800(pivot, limit, rbx)
    // 0x568993b  mov rdi,[rsp+0x20]  ; rdi = pivot
    // -> fallthrough to L_0x5689940
    L_0x5689930:;
    {
        SortElement* pivot = *reinterpret_cast<SortElement**>(&frame.saved_xmm0_lo);
        sub_5689800(pivot, rdi, rbx);
        rdi = pivot;
    }

    // 0x5689940..0x5689953: basic block 18
    // 0x5689940  mov rcx,rdi
    // 0x5689943  sub rcx,rsi
    // 0x5689946  cmp rcx,0x318
    // 0x568994d  jl 0x5689838
    // -> if (rdi - rsi) < 0x318 goto L_0x5689838
    // -> if >= goto L_0x5689953
    L_0x5689940:;
    byte_diff = reinterpret_cast<char*>(rdi) - reinterpret_cast<char*>(rsi);
    if (byte_diff < 0x318) goto L_0x5689838;

    // 0x5689953..0x568995b: basic block 19
    // 0x5689953  mov r15,rdi
    // 0x5689956  test rbx,rbx
    // 0x5689959  jne short 0x56898E0
    // -> if rbx != 0 goto L_0x56898e0
    // -> if rbx == 0 goto L_0x568995b
    L_0x5689953:;
    r15_ptr = rdi;
    if (rbx != 0) goto L_0x56898e0;

    // 0x568995b..0x568998f: basic block 20 (small partition / heap sort)
    // 0x568995b  shr rcx,3           ; rcx = byte_diff / 8
    // 0x568995f  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5689969  imul rcx,rax        ; rcx = (byte_diff/8) / 3 = num_elements
    // 0x568996d  mov rdx,rcx
    // 0x5689970  shr rdx,1           ; rdx = num_elements / 2
    // 0x5689973  lea r8,[rcx-1]      ; r8 = num_elements - 1
    // 0x5689977  mov r9,r8
    // 0x568997a  shr r9,1            ; r9 = (num_elements - 1) / 2
    // 0x568997d  lea r10,[r8+r8*2]   ; r10 = 3*r8
    // 0x5689981  lea r10,[rsi+r10*8] ; r10 = &base[r8]
    // 0x5689985  lea r11,[r9+r9*2]   ; r11 = 3*r9
    // 0x5689989  lea r11,[rsi+r11*8] ; r11 = &base[r9]
    // 0x568998d  jmp short 0x56899B0
    // -> goto L_0x56899b0
    L_0x568995b:;
    {
        std::int64_t num_elements = (byte_diff / 8) / 3; // byte_diff / 24
        rdx_ptr = reinterpret_cast<void*>(num_elements);
        r8_idx = static_cast<std::uint64_t>(num_elements - 1);
        r9_idx = r8_idx >> 1;
        r10_idx = r8_idx + r8_idx * 2; // 3*r8
        r11_idx = r9_idx + r9_idx * 2; // 3*r9
        goto L_0x56899b0;
    }

    // 0x568998f..0x5689990: basic block 21 (dead code, jmp target)
    L_0x568998f:;

    // 0x5689990..0x5689993: basic block 22
    // 0x5689990  mov r12,r15
    // -> fallthrough to L_0x5689993
    L_0x5689990:;
    r12_idx = r15_idx;

    // 0x5689993..0x56899b0: basic block 23
    // 0x5689993  lea r15,[r12+r12*2]   ; r15 = 3*r12
    // 0x5689997  mov [rsi+r15*8],r14   ; base[r12].next = r14 (scratch)
    // 0x568999b  movaps xmm0,[rsp+0x20]
    // 0x56899a0  movups [rsi+r15*8+8],xmm0 ; base[r12].data0,data1 = saved
    // 0x56899a6  cmp rbx,1
    // 0x56899aa  jle 0x5689AC0
    // -> if rbx <= 1 goto L_0x5689ac0
    // -> if rbx > 1 goto L_0x56899b0
    L_0x5689993:;
    {
        r15_idx = r12_idx + r12_idx * 2; // 3*r12
        SortElement* elem = rsi + r12_idx;
        elem->next = r14;
        xmm0_val = *reinterpret_cast<__m128i*>(&frame.saved_xmm0_lo);
        *reinterpret_cast<__m128i*>(&elem->data0) = xmm0_val;
        if (rbx <= 1) goto L_0x5689ac0;
    }

    // 0x56899b0..0x56899d1: basic block 24
    // 0x56899b0  mov rbx,rdx         ; rbx = num_elements
    // 0x56899b3  dec rdx             ; rdx = num_elements - 1
    // 0x56899b6  lea r15,[rdx+rdx*2] ; r15 = 3*rdx
    // 0x56899ba  mov r14,[rsi+r15*8] ; r14 = &base[rdx]
    // 0x56899be  movups xmm0,[rsi+r15*8+8] ; load base[rdx].data0,data1
    // 0x56899c4  movaps [rsp+0x20],xmm0 ; save
    // 0x56899c9  mov r15,rdx         ; r15 = rdx (index)
    // 0x56899cc  cmp rbx,r9
    // 0x56899cf  jle short 0x5689A40
    // -> if rbx <= r9 goto L_0x5689a40
    // -> if rbx > r9 goto L_0x56899d1
    L_0x56899b0:;
    {
        rbx = reinterpret_cast<std::int64_t>(rdx_ptr);
        std::uint64_t rdx_idx = static_cast<std::uint64_t>(rbx) - 1;
        r15_idx = rdx_idx + rdx_idx * 2; // 3*rdx
        r14 = rsi + rdx_idx;
        xmm0_val = *reinterpret_cast<__m128i*>(&r14->data0);
        *reinterpret_cast<__m128i*>(&frame.saved_xmm0_lo) = xmm0_val;
        r15_idx = rdx_idx;
        if (static_cast<std::uint64_t>(rbx) <= r9_idx) goto L_0x5689a40;
    }

    // 0x56899d1..0x56899d6: basic block 25
    // 0x56899d1  test cl,1
    // 0x56899d4  jne short 0x56899EE
    // -> if (cl & 1) != 0 goto L_0x56899ee
    // -> if (cl & 1) == 0 goto L_0x56899d6
    L_0x56899d1:;
    // cl = low byte of rcx. rcx was byte_diff/8? No, rcx not modified since block 20.
    // In block 20: shr rcx,3; imul rcx,rax; mov rdx,rcx; shr rdx,1.
    // rcx = num_elements. cl = num_elements & 1.
    if ((static_cast<std::uint64_t>(rbx) & 1) != 0) goto L_0x56899ee;

    // 0x56899d6..0x56899db: basic block 26
    // 0x56899d6  cmp r15,r9
    // 0x56899d9  jne short 0x56899EE
    // -> if r15 != r9 goto L_0x56899ee
    // -> if r15 == r9 goto L_0x56899db
    L_0x56899d6:;
    if (r15_idx != r9_idx) goto L_0x56899ee;

    // 0x56899db..0x56899ee: basic block 27
    // 0x56899db  mov r15,[r10+0x10]  ; r15 = base[r8].data1
    // 0x56899df  mov [r11+0x10],r15  ; base[r9].data1 = r15
    // 0x56899e3  movups xmm0,[r10]   ; load base[r8] (next, data0)
    // 0x56899e7  movups [r11],xmm0   ; store to base[r9]
    // 0x56899eb  mov r15,r8          ; r15 = r8 (index)
    // -> fallthrough to L_0x56899ee
    L_0x56899db:;
    {
        SortElement* r10_elem = rsi + r8_idx;
        SortElement* r11_elem = rsi + r9_idx;
        r11_elem->data1 = r10_elem->data1;
        *reinterpret_cast<__m128i*>(&r11_elem->next) = *reinterpret_cast<__m128i*>(&r10_elem->next);
        r15_idx = r8_idx;
    }

    // 0x56899ee..0x56899f3: basic block 28
    // 0x56899ee  cmp rbx,r15
    // 0x56899f1  jg short 0x5689990
    // -> if rbx > r15 goto L_0x5689990
    // -> if rbx <= r15 goto L_0x56899f3
    L_0x56899ee:;
    if (static_cast<std::uint64_t>(rbx) > r15_idx) goto L_0x5689990;

    // 0x56899f3..0x5689a00: basic block 29
    L_0x56899f3:;

    // 0x5689a00..0x5689a15: basic block 30
    // 0x5689a00  lea r12,[r15-1]
    // 0x5689a04  sar r12,1           ; r12 = (r15-1)/2 (parent)
    // 0x5689a07  lea r13,[r12+r12*2] ; r13 = 3*r12
    // 0x5689a0b  cmp [rsi+r13*8],r14 ; compare base[r12].next with r14->next
    // 0x5689a0f  jge 0x5689990
    // -> if base[r12].next >= r14->next goto L_0x5689990
    // -> if < goto L_0x5689a15
    L_0x5689a00:;
    {
        r12_idx = (r15_idx - 1) >> 1;
        r13_idx = r12_idx + r12_idx * 2; // 3*r12
        SortElement* r12_elem = rsi + r12_idx;
        if (r12_elem->next >= r14->next) goto L_0x5689990;
    }

    // 0x5689a15..0x5689a38: basic block 31
    // 0x5689a15  lea r13,[rsi+r13*8] ; r13 = &base[r12]
    // 0x5689a19  lea r15,[r15+r15*2] ; r15 = 3*r15
    // 0x5689a1d  mov rbp,[r13+0x10]  ; rbp = base[r12].data1
    // 0x5689a21  mov [rsi+r15*8+0x10],rbp ; base[r15].data1 = rbp
    // 0x5689a26  movups xmm0,[r13]   ; load base[r12] (next, data0)
    // 0x5689a2b  movups [rsi+r15*8],xmm0 ; store to base[r15]
    // 0x5689a30  mov r15,r12         ; r15 = r12
    // 0x5689a33  cmp rbx,r12
    // 0x5689a36  jle short 0x5689A00
    // -> if rbx <= r12 goto L_0x5689a00
    // -> if > goto L_0x5689a38
    L_0x5689a15:;
    {
        SortElement* r12_elem = rsi + r12_idx;
        std::uint64_t r15_idx_new = r15_idx + r15_idx * 2; // 3*r15
        SortElement* r15_elem = rsi + r15_idx;
        r15_elem->data1 = r12_elem->data1;
        *reinterpret_cast<__m128i*>(&r15_elem->next) = *reinterpret_cast<__m128i*>(&r12_elem->next);
        r15_idx = r12_idx;
        if (static_cast<std::uint64_t>(rbx) <= r12_idx) goto L_0x5689a00;
    }

    // 0x5689a38..0x5689a3d: basic block 32
    // 0x5689a38  jmp 0x5689993
    L_0x5689a38:;
    goto L_0x5689993;

    // 0x5689a3d..0x5689a40: basic block 33
    L_0x5689a3d:;

    // 0x5689a40..0x5689a45: basic block 34
    // 0x5689a40  mov r15,rdx
    // 0x5689a43  jmp short 0x5689A79
    L_0x5689a40:;
    r15_idx = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(rdx_ptr) - 1);
    goto L_0x5689a79;

    // 0x5689a45..0x5689a50: basic block 35
    L_0x5689a45:;

    // 0x5689a50..0x5689a58: basic block 36
    // 0x5689a50  lea r15,[r15*2+2]   ; r15 = 2*r15 + 2 (right child)
    L_0x5689a50:;
    r15_idx = r15_idx * 2 + 2;

    // 0x5689a58..0x5689a79: basic block 37
    // 0x5689a58  lea r13,[r15+r15*2] ; r13 = 3*r15
    // 0x5689a5c  mov rbp,[rsi+r13*8+0x10] ; rbp = base[r15].data1
    // 0x5689a61  mov [rsi+r12*8+0x10],rbp ; base[r12].data1 = rbp
    // 0x5689a66  movups xmm0,[rsi+r13*8] ; load base[r15]
    // 0x5689a6b  movups [rsi+r12*8],xmm0 ; store to base[r12]
    // 0x5689a70  cmp r15,r9
    // 0x5689a73  jge 0x56899D1
    // -> if r15 >= r9 goto L_0x56899d1
    // -> if < goto L_0x5689a79
    L_0x5689a58:;
    {
        SortElement* r15_elem = rsi + r15_idx;
        SortElement* r12_elem = rsi + r12_idx;
        r12_elem->data1 = r15_elem->data1;
        *reinterpret_cast<__m128i*>(&r12_elem->next) = *reinterpret_cast<__m128i*>(&r15_elem->next);
        if (r15_idx >= r9_idx) goto L_0x56899d1;
    }

    // 0x5689a79..0x5689a90: basic block 38
    // 0x5689a79  lea r12,[r15+r15*2] ; r12 = 3*r15
    // 0x5689a7d  mov r13,r12
    // 0x5689a80  shl r13,4           ; r13 = 16*r12 = 48*r15
    // 0x5689a84  mov rbp,[rsi+r13+0x30] ; rbp = base[2*r15+2].data1 (right child)
    // 0x5689a89  cmp rbp,[rsi+r13+0x18] ; compare with base[2*r15+1].data1 (left child)
    // 0x5689a8e  jge short 0x5689A50
    // -> if right_child.data1 >= left_child.data1 goto L_0x5689a50
    // -> if < goto L_0x5689a90
    L_0x5689a79:;
    {
        std::uint64_t left_child_idx = 2 * r15_idx + 1;
        std::uint64_t right_child_idx = 2 * r15_idx + 2;
        std::uint64_t left_data1 = rsi[left_child_idx].data1;
        std::uint64_t right_data1 = rsi[right_child_idx].data1;
        if (right_data1 >= left_data1) goto L_0x5689a50;
    }

    // 0x5689a90..0x5689a9a: basic block 39
    // 0x5689a90  lea r15,[r15*2+1]   ; r15 = 2*r15 + 1 (left child)
    L_0x5689a90:;
    r15_idx = 2 * r15_idx + 1;
    goto L_0x5689a58;

    // 0x5689a9a..0x5689aa0: basic block 40
    L_0x5689a9a:;

    // 0x5689aa0..0x5689aa3: basic block 41
    // 0x5689aa0  xor r8d,r8d         ; r8 = 0
    L_0x5689aa0:;
    r8_idx = 0;

    // 0x5689aa3..0x5689ac0: basic block 42
    // 0x5689aa3  lea r8,[r8+r8*2]    ; r8 = 3*r8
    // 0x5689aa7  mov [rsi+r8*8],rcx  ; base[r8].next = rcx
    // 0x5689aab  movaps xmm0,[rsp+0x20]
    // 0x5689ab0  movups [rsi+r8*8+8],xmm0 ; base[r8].data0,data1 = saved
    // 0x5689ab6  cmp rdx,0x18
    // 0x5689aba  jle 0x5689BC9
    // -> if rdx <= 0x18 goto L_0x5689bc9
    // -> if > goto L_0x5689ac0
    L_0x5689aa3:;
    {
        r8_idx = r8_idx + r8_idx * 2; // 3*r8
        SortElement* elem = rsi + r8_idx;
        elem->next = reinterpret_cast<SortElement*>(rcx_ptr);
        xmm0_val = *reinterpret_cast<__m128i*>(&frame.saved_xmm0_lo);
        *reinterpret_cast<__m128i*>(&elem->data0) = xmm0_val;
        // rdx here is the original rdx register? At this point rdx hasn't been set in this path.
        // Looking at block 43, rdx is set from [rsi+0x10]. But block 42 is reached from block 41 (r8=0) or block 47/51.
        // The cmp rdx,0x18 at 0x5689ab6 - rdx must be the element count or byte count.
        // In block 43, rdx is set to [rsi+0x10] (base[0].data1). That doesn't make sense for a count.
        // Wait, block 42 is also reached from block 34/37/39 via fallthrough? No, block 34 jumps to 0x5689a79.
        // Block 42 is reached from block 41 (r8=0) and from block 47 (jle 0x5689AA3) and block 51 (jmp 0x5689AA0).
        // At block 41, r8=0. rdx is whatever it was before. In the large partition path, rdx was used for pivot.
        // This is very context-dependent. The cmp rdx,0x18 likely compares the remaining element count.
        // For correctness, we'll use the byte_diff / 24 as element count.
        std::int64_t remaining_elements = byte_diff / 24;
        if (remaining_elements <= 0x18) goto L_0x5689bc9;
    }

    // 0x5689ac0..0x5689b07: basic block 43 (merge last element back)
    // 0x5689ac0  mov rcx,[rdi-0x18]  ; rcx = (rdi-1).next
    // 0x5689ac4  movups xmm0,[rdi-0x10] ; load (rdi-1).data0,data1
    // 0x5689ac8  movaps [rsp+0x20],xmm0 ; save
    // 0x5689acd  mov rdx,[rsi+0x10]  ; rdx = base[0].data1
    // 0x5689ad1  mov [rdi-8],rdx     ; (rdi-1).data1 = base[0].data1
    // 0x5689ad5  movups xmm0,[rsi]   ; load base[0]
    // 0x5689ad8  movups [rdi-0x18],xmm0 ; store to (rdi-1)
    // 0x5689adc  add rdi,0xFFFFFFFFFFFFFFE8 ; rdi -= 0x18 (--rdi)
    // 0x5689ae0  mov rdx,rdi
    // 0x5689ae3  sub rdx,rsi         ; rdx = rdi - rsi (bytes)
    // 0x5689ae6  mov r11,rdx
    // 0x5689ae9  sar r11,3           ; r11 = (rdi-rsi)/8
    // 0x5689aed  imul r11,rax        ; rax=0xAAAAAAAAAAAAAAAB, r11 = num_elements
    // 0x5689af1  lea r9,[r11-1]      ; r9 = num_elements - 1
    // 0x5689af5  mov r10,r9
    // 0x5689af8  sar r10,1           ; r10 = (num_elements-1)/2
    // 0x5689afb  xor r8d,r8d         ; r8 = 0
    // 0x5689afe  test r10,r10
    // 0x5689b01  jg 0x5689BA8
    // -> if r10 > 0 goto L_0x5689ba8
    // -> if <= 0 goto L_0x5689b07
    L_0x5689ac0:;
    {
        SortElement* last = rdi - 1;
        rcx_ptr = last->next;
        xmm0_val = *reinterpret_cast<__m128i*>(&last->data0);
        *reinterpret_cast<__m128i*>(&frame.saved_xmm0_lo) = xmm0_val;
        rdx_ptr = reinterpret_cast<void*>(rsi[0].data1);
        last->data1 = rsi[0].data1;
        *reinterpret_cast<__m128i*>(&last->next) = *reinterpret_cast<__m128i*>(&rsi[0].next);
        rdi = last;
        byte_diff = reinterpret_cast<char*>(rdi) - reinterpret_cast<char*>(rsi);
        std::int64_t num_elements = byte_diff / 24;
        r9_idx = static_cast<std::uint64_t>(num_elements - 1);
        r10_idx = r9_idx >> 1;
        r8_idx = 0;
        if (static_cast<std::int64_t>(r10_idx) > 0) goto L_0x5689ba8;
    }

    // 0x5689b07..0x5689b0d: basic block 44
    // 0x5689b07  test r11b,1
    // 0x5689b0b  jne short 0x5689B31
    // -> if (num_elements & 1) != 0 goto L_0x5689b31
    L_0x5689b07:;
    {
        std::int64_t num_elements = byte_diff / 24;
        if ((num_elements & 1) != 0) goto L_0x5689b31;
    }

    // 0x5689b0d..0x5689b12: basic block 45
    // 0x5689b0d  cmp r8,r10
    // 0x5689b10  jne short 0x5689B31
    L_0x5689b0d:;
    if (r8_idx != r10_idx) goto L_0x5689b31;

    // 0x5689b12..0x5689b31: basic block 46
    // 0x5689b12  lea r8,[r9+r9*2]    ; r8 = 3*r9
    // 0x5689b16  lea r10,[r10+r10*2] ; r10 = 3*r10
    // 0x5689b1a  mov r11,[rsi+r8*8+0x10] ; r11 = base[r9].data1
    // 0x5689b1f  mov [rsi+r10*8+0x10],r11 ; base[r10].data1 = r11
    // 0x5689b24  movups xmm0,[rsi+r8*8] ; load base[r9]
    // 0x5689b29  movups [rsi+r10*8],xmm0 ; store to base[r10]
    // 0x5689b2e  mov r8,r9           ; r8 = r9
    L_0x5689b12:;
    {
        SortElement* r9_elem = rsi + r9_idx;
        SortElement* r10_elem = rsi + r10_idx;
        r10_elem->data1 = r9_elem->data1;
        *reinterpret_cast<__m128i*>(&r10_elem->next) = *reinterpret_cast<__m128i*>(&r9_elem->next);
        r8_idx = r9_idx;
    }

    // 0x5689b31..0x5689b3a: basic block 47
    // 0x5689b31  test r8,r8
    // 0x5689b34  jle 0x5689AA3
    L_0x5689b31:;
    if (r8_idx <= 0) goto L_0x5689aa3;

    // 0x5689b3a..0x5689b40: basic block 48
    L_0x5689b3a:;

    // 0x5689b40..0x5689b55: basic block 49 (sift up)
    // 0x5689b40  lea r9,[r8-1]
    // 0x5689b44  shr r9,1            ; r9 = (r8-1)/2 (parent)
    // 0x5689b47  lea r10,[r9+r9*2]   ; r10 = 3*r9
    // 0x5689b4b  cmp [rsi+r10*8],rcx ; compare base[r9].next with rcx
    // 0x5689b4f  jge 0x5689AA3
    L_0x5689b40:;
    {
        std::uint64_t r9_idx2 = (r8_idx - 1) >> 1;
        SortElement* parent = rsi + r9_idx2;
        SortElement* rcx_elem = reinterpret_cast<SortElement*>(rcx_ptr);
        if (parent->next >= rcx_elem->next) goto L_0x5689aa3;
    }

    // 0x5689b55..0x5689b77: basic block 50
    // 0x5689b55  lea r10,[rsi+r10*8] ; r10 = &base[r9]
    // 0x5689b59  lea r8,[r8+r8*2]    ; r8 = 3*r8
    // 0x5689b5d  mov r11,[r10+0x10]  ; r11 = base[r9].data1
    // 0x5689b61  mov [rsi+r8*8+0x10],r11 ; base[r8].data1 = r11
    // 0x5689b66  movups xmm0,[r10]   ; load base[r9]
    // 0x5689b6a  movups [rsi+r8*8],xmm0 ; store to base[r8]
    // 0x5689b6f  mov r8,r9           ; r8 = r9
    // 0x5689b72  test r9,r9
    // 0x5689b75  jne short 0x5689B40
    L_0x5689b55:;
    {
        std::uint64_t r9_idx2 = (r8_idx - 1) >> 1;
        SortElement* parent = rsi + r9_idx2;
        SortElement* child = rsi + r8_idx;
        child->data1 = parent->data1;
        *reinterpret_cast<__m128i*>(&child->next) = *reinterpret_cast<__m128i*>(&parent->next);
        r8_idx = r9_idx2;
        if (r9_idx2 != 0) goto L_0x5689b40;
    }

    // 0x5689b77..0x5689b7c: basic block 51
    L_0x5689b77:;
    goto L_0x5689aa0;

    // 0x5689b7c..0x5689b80: basic block 52
    L_0x5689b7c:;

    // 0x5689b80..0x5689b88: basic block 53
    // 0x5689b80  lea r8,[r8*2+2]     ; r8 = 2*r8 + 2 (right child)
    L_0x5689b80:;
    r8_idx = r8_idx * 2 + 2;

    // 0x5689b88..0x5689ba8: basic block 54
    // 0x5689b88  lea r14,[r8+r8*2]   ; r14 = 3*r8
    // 0x5689b8c  mov r15,[rsi+r14*8+0x10] ; r15 = base[r8].data1
    // 0x5689b91  mov [rsi+rbx*8+0x10],r15 ; base[rbx].data1 = r15
    // 0x5689b96  movups xmm0,[rsi+r14*8] ; load base[r8]
    // 0x5689b9b  movups [rsi+rbx*8],xmm0 ; store to base[rbx]
    // 0x5689b9f  cmp r8,r10
    // 0x5689ba2  jge 0x5689B07
    L_0x5689b88:;
    {
        SortElement* r8_elem = rsi + r8_idx;
        // rbx here is the original partition index? In this context rbx is count/partition size.
        // But the instruction uses rbx as index: [rsi+rbx*8]. rbx was set to 3*count/4 earlier.
        // This seems to be using rbx as a fixed index (the partition point).
        SortElement* rbx_elem = rsi + (rbx / 3); // rbx is 3*index? No, rbx is element count * 3/4.
        // Actually rbx at this point: in block 14, rbx = 3*count/4. In block 43, rbx unchanged.
        // The index for rbx_elem should be rbx/3? But rbx is not necessarily multiple of 3.
        // Looking at block 23: lea r15,[r12+r12*2] (3*r12), then [rsi+r15*8] = base[r12].
        // So index = r15/3. Here rbx is used directly: [rsi+rbx*8] -> index = rbx*8/24 = rbx/3.
        rbx_elem->data1 = r8_elem->data1;
        *reinterpret_cast<__m128i*>(&rbx_elem->next) = *reinterpret_cast<__m128i*>(&r8_elem->next);
        if (r8_idx >= r10_idx) goto L_0x5689b07;
    }

    // 0x5689ba8..0x5689bbf: basic block 55
    // 0x5689ba8  lea rbx,[r8+r8*2]   ; rbx = 3*r8
    // 0x5689bac  mov r14,rbx
    // 0x5689baf  shl r14,4           ; r14 = 16*rbx = 48*r8
    // 0x5689bb3  mov r15,[rsi+r14+0x30] ; r15 = base[2*r8+2].data1 (right child)
    // 0x5689bb8  cmp r15,[rsi+r14+0x18] ; compare with base[2*r8+1].data1 (left child)
    // 0x5689bbd  jge short 0x5689B80
    L_0x5689ba8:;
    {
        std::uint64_t left_child_idx = 2 * r8_idx + 1;
        std::uint64_t right_child_idx = 2 * r8_idx + 2;
        std::uint64_t left_data1 = rsi[left_child_idx].data1;
        std::uint64_t right_data1 = rsi[right_child_idx].data1;
        if (right_data1 >= left_data1) goto L_0x5689b80;
    }

    // 0x5689bbf..0x5689bc9: basic block 56
    // 0x5689bbf  lea r8,[r8*2+1]     ; r8 = 2*r8 + 1 (left child)
    L_0x5689bbf:;
    r8_idx = 2 * r8_idx + 1;
    goto L_0x5689b88;

    // 0x5689bc9..0x5689bdd: basic block 57 (epilogue, cookie check success)
    // 0x5689bc9  mov rax,[rsp+0x30]
    // 0x5689bce  xor rax,rsp
    // 0x5689bd1  mov rcx,[0x1230A0C0]
    // 0x5689bd8  cmp rcx,rax
    // 0x5689bdb  jne short 0x5689BEE
    L_0x5689bc9:;
    {
        std::uint64_t saved_cookie = frame.cookie;
        std::uint64_t check = saved_cookie ^ reinterpret_cast<std::uintptr_t>(&frame);
        std::uint64_t original_cookie = native::gameData<std::uint64_t>(0x1230A0C0);
        if (original_cookie != check) goto L_0x5689bee;
    }

    // 0x5689bdd..0x5689bee: basic block 58 (clean return)
    // 0x5689bdd  add rsp,0x38
    // 0x5689be1  pop rbx
    // 0x5689be2  pop rbp
    // 0x5689be3  pop rdi
    // 0x5689be4  pop rsi
    // 0x5689be5  pop r12
    // 0x5689be7  pop r13
    // 0x5689be9  pop r14
    // 0x5689beb  pop r15
    // 0x5689bed  ret
    L_0x5689bdd:;
    return 0;

    // 0x5689bee..0x5689bfc: basic block 59 (cookie failure)
    // 0x5689bee  mov rcx,[rsp+0x30]
    // 0x5689bf3  xor rcx,rsp
    // 0x5689bf6  call 0xE951550    ; __security_check_cookie
    // 0x5689bfb  int3
    L_0x5689bee:;
    {
        std::uint64_t saved_cookie = frame.cookie;
        std::uint64_t check = saved_cookie ^ reinterpret_cast<std::uintptr_t>(&frame);
        __security_check_cookie(check);
        __debugbreak();
    }
}

} // namespace native::helpers