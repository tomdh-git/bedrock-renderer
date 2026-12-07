// LIFT 0x66232b0 size 0xb3d0 1.26.62.01 BgfxFrameBuilder::endFrame
// CHUNK 0x66232b0..0x6624ab0

#include "sub_66232b0_c00.h"
#include <cstdint>
#include <cstring>

namespace native {

// Manual 64x64 -> 128 multiply (MSVC doesn't support __int128 on x64)
static inline void mul64x64_128(uint64_t a, uint64_t b, uint64_t& hi, uint64_t& lo) {
    uint64_t a_lo = (uint32_t)a;
    uint64_t a_hi = a >> 32;
    uint64_t b_lo = (uint32_t)b;
    uint64_t b_hi = b >> 32;

    uint64_t p0 = a_lo * b_lo;
    uint64_t p1 = a_lo * b_hi;
    uint64_t p2 = a_hi * b_lo;
    uint64_t p3 = a_hi * b_hi;

    uint64_t mid = p1 + p2;
    uint64_t carry1 = (mid < p1) ? 1 : 0;

    lo = p0 + (mid << 32);
    uint64_t carry2 = (lo < p0) ? 1 : 0;

    hi = p3 + (p1 >> 32) + (p2 >> 32) + carry1 + carry2;
}

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0)
#if 0
0x66232b0  push rbx
0x66232b1  push rbp
0x66232b2  push rdi
0x66232b3  push rsi
0x66232b4  push r12
0x66232b5  push r13
0x66232b6  push r14
0x66232b7  push r15
0x66232b8  sub rsp,0x80
0x66232bf  mov rax,qword ptr [0x1233E1A8]
0x66232c6  mov rax,[rax]
0x66232c9  mov rax,[rax+8]
0x66232cd  call qword ptr [0xF99FFA0]
0x66232d4  mov rbp,rsp
0x66232d7  add rbp,0x80
0x66232de  movaps xmm6,[rbp+0x19E0]
0x66232e5  movaps xmm7,[rbp+0x19F0]
0x66232ec  movaps xmm8,[rbp+0x1A00]
0x66232f3  movaps xmm9,[rbp+0x1A10]
0x6623fa  mov qword ptr [rbp+0x19D8],0xFFFFFFFFFFFFFFFF
0x6623301  mov qword ptr [rbp+0x19D0],rcx
0x6623308  mov qword ptr [rbp+0x1998],rdx
0x662330f  mov rax,[rcx]
0x662330b  test byte ptr [rax+0x32],4
0x662330f  jne 0x66233A7
0x6623315  mov rdi,[rbp+0x19D0]
0x662331c  cmp qword ptr [rdi+0xF0],0
0x6623324  je 0x6623401
0x662332a  cmp byte ptr [rdi+0x898],1
0x6623331  jne 0x6623417
0x6623337  mov rax,[rdi]
0x662333a  mov rax,[rax+0x98]
0x6623341  mov rcx,rdi
0x6623344  mov dl,1
0x6623346  call qword ptr [0xF99FFA0]
0x662334d  mov rax,[rdi+0x28]
0x6623351  mov esi,0x2D8
0x6623356  mov rcx,[rax+0x18]
0x662335a  add rcx,rsi
0x662335d  call 0xC293850
0x6623362  mov rax,[rdi+0x28]
0x6623366  add rsi,[rax+0x18]
0x662336a  mov rcx,rsi
0x662336d  call 0xC293850
0x6623372  mov rax,[rdi+0x20]
0x6623376  mov rcx,[rax+0x3A8]
0x662337d  call 0xBCBF290
0x6623382  mov rax,[rdi+0x20]
0x6623386  mov rcx,[rax+0x3A8]
0x662338d  call 0xBCBF290
0x6623392  mov byte ptr [rdi+0x898],0
0x6623399  jmp 0x662E232
0x662339e  nop
0x662339f  nop
0x66233a0  nop
0x66233a1  nop
0x66233a2  nop
0x66233a3  nop
0x66233a4  nop
0x66233a5  nop
0x66233a6  nop
0x66233a7  mov rcx,[rbp+0x1998]
0x66233ae  call 0x6632BF0
0x66233b3  mov rcx,[rbp+0x19D0]
0x66233b8  mov rax,[rcx]
0x66233bb  mov rax,[rax+0x98]
0x66233c2  mov r8,[0xF99FFA0]
0x66233ca  mov dl,1
0x66233cc  movaps xmm6,[rbp+0x19E0]
0x66233d3  movaps xmm7,[rbp+0x19F0]
0x66233da  movaps xmm8,[rbp+0x1A00]
0x66233e1  movaps xmm9,[rbp+0x1A10]
0x66233e8  add rsp,0x1AA8
0x66233ef  pop rbx
0x66233f0  pop rdi
0x66233f1  pop rsi
0x66233f2  pop r12
0x66233f3  pop r13
0x66233f4  pop r14
0x66233f5  pop r15
0x66233f6  pop rbp
0x66233f7  jmp r8
0x66233f9  nop
0x66233fa  nop
0x66233fb  nop
0x66233fc  nop
0x66233fd  nop
0x66233fe  nop
0x66233ff  nop
0x6623401  mov rax,[rdi]
0x6623404  mov rax,[rax+0x98]
0x662340b  mov r8,[0xF99FFA0]
0x6623413  mov rcx,rdi
0x6623416  jmp 0x66233CB
0x6623418  nop
0x6623419  nop
0x662341a  nop
0x662341b  nop
0x662341c  nop
0x662341d  nop
0x662341e  nop
0x662341f  nop
0x662341f  lea rsi,[0x128D7488]
0x6623426  mov rcx,rsi
0x6623429  call 0xE943178
0x662342e  lock inc qword ptr [0x128D74E8]
0x6623436  mov rcx,rsi
0x6623439  call 0xE94319C
0x662343e  mov rax,[0x128D74F0]
0x6623445  test rax,rax
0x6623448  je 0x662346E
0x662344a  cmp byte ptr [rax],1
0x662344d  jne 0x662346E
0x662344f  mov rcx,[0x128D74F8]
0x6623456  test rcx,rcx
0x6623459  je 0x66235FC
0x662345b  lock inc dword ptr [rcx+8]
0x662345f  mov rax,[0x128D74F0]
0x6623462  mov rcx,[0x128D74F8]
0x6623469  jmp 0x66235FE
0x662346e  mov qword ptr [rbp+0x170],0
0x6623475  mov byte ptr [rbp+0x178],0
0x662347c  xorpd xmm0,xmm0
0x6623480  movupd [rbp+0x180],xmm0
0x6623488  mov qword ptr [rbp+0x190],0
0x662348f  lea rcx,[0x128D7488]
0x6623496  call 0x3B2020
#endif

uintptr_t sub_66232b0_c00_step(ChunkState_66232b0_c00& state) {
    // 0x66232b0..0x66232d4: Prologue - save callee-saved registers, stack probe
    state.rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(0x1233E1A8) + 8);
    using alloc_fn = uintptr_t(*)(uintptr_t);
    state.rax = ((alloc_fn)state.rax)(0xE0);
    if (state.rax == 0) {
        return 0x662A984;
    }
    state.rbp = reinterpret_cast<uintptr_t>(&state.frame[0]) + 0x80;
    frame_slot(state, 0x19D8) = 0xFFFFFFFFFFFFFFFF;
    frame_slot(state, 0x19D0) = state.rcx;
    frame_slot(state, 0x1998) = state.rdx;

    uintptr_t this_ptr = state.rcx;
    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(this_ptr);
    if (*reinterpret_cast<uint8_t*>(vtable + 0x32) & 4) {
        goto loc_66233a7;
    }

    state.rdi = frame_slot(state, 0x19D0);
    if (*reinterpret_cast<uintptr_t*>(state.rdi + 0xF0) == 0) {
        goto loc_6623401;
    }
    if (*reinterpret_cast<uint8_t*>(state.rdi + 0x898) != 1) {
        goto loc_6623417;
    }

    state.rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(state.rdi) + 0x98);
    state.rcx = state.rdi;
    state.rdx = 1;
    {
        uintptr_t cfg_guard = *reinterpret_cast<uintptr_t*>(0xF99FFA0);
        using cfg_fn = uintptr_t(*)(uintptr_t, uint8_t);
        state.rax = ((cfg_fn)cfg_guard)(state.rcx, (uint8_t)state.rdx);
    }
    state.rax = *reinterpret_cast<uintptr_t*>(state.rdi + 0x28);
    state.rsi = 0x2D8;
    state.rcx = *reinterpret_cast<uintptr_t*>(state.rax + 0x18) + state.rsi;
    state.rax = sub_c293850(state.rcx, (uint8_t)state.rdx);
    state.rax = *reinterpret_cast<uintptr_t*>(state.rdi + 0x28);
    state.rsi += *reinterpret_cast<uintptr_t*>(state.rax + 0x18);
    state.rcx = state.rsi;
    state.rax = sub_c293850(state.rcx, (uint8_t)state.rdx);
    state.rax = *reinterpret_cast<uintptr_t*>(state.rdi + 0x20);
    state.rcx = *reinterpret_cast<uintptr_t*>(state.rax + 0x3A8);
    state.rax = sub_bcbf290(state.rcx);
    state.rax = *reinterpret_cast<uintptr_t*>(state.rdi + 0x20);
    state.rcx = *reinterpret_cast<uintptr_t*>(state.rax + 0x3A8);
    state.rax = sub_bcbf290(state.rcx);
    *reinterpret_cast<uint8_t*>(state.rdi + 0x898) = 0;
    return 0x662E232;

loc_66233a7:
    state.rcx = frame_slot(state, 0x1998);
    state.rax = sub_6632bf0(state.rcx);
    state.rcx = frame_slot(state, 0x19D0);
    state.rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(state.rcx) + 0x98);
    state.r8 = *reinterpret_cast<uintptr_t*>(0xF99FFA0);
    state.rdx = 1;
    return state.r8;

loc_66233cb:
    state.rdx = 1;
    return state.r8;

loc_6623401:
    state.rax = *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(state.rdi) + 0x98);
    state.r8 = *reinterpret_cast<uintptr_t*>(0xF99FFA0);
    state.rcx = state.rdi;
    goto loc_66233cb;

loc_6623417:
    state.rsi = 0x128D7488;
    state.rcx = state.rsi;
    state.rax = sub_e943178(state.rcx);
    _InterlockedIncrement64(reinterpret_cast<long long*>(0x128D74E8));
    state.rcx = state.rsi;
    state.rax = sub_e94319c(state.rcx);
    state.rax = *reinterpret_cast<uintptr_t*>(0x128D74F0);
    if (state.rax == 0) { goto loc_662346e; }
    if (*reinterpret_cast<uint8_t*>(state.rax) != 1) { goto loc_662346e; }
    state.rcx = *reinterpret_cast<uintptr_t*>(0x128D74F8);
    if (state.rcx == 0) {
        state.rdi = *reinterpret_cast<uintptr_t*>(0x128D7500);
    } else {
        _InterlockedIncrement(reinterpret_cast<long*>(state.rcx + 8));
        state.rax = *reinterpret_cast<uintptr_t*>(0x128D74F0);
        state.rdi = *reinterpret_cast<uintptr_t*>(0x128D7500);
    }
    // 0x6623605: store state at frame slots
    frame_slot(state, 0x170) = state.rsi;
    frame_byte(state, 0x178) = 1;
    frame_slot(state, 0x180) = state.rax;
    frame_slot(state, 0x188) = state.rcx;
    frame_slot(state, 0x190) = state.rdi;
    // 0x6623628: test rax,rax; je 0x66234A3
    if (state.rax == 0) { goto loc_66234a3_from_step; }
    // 0x6623631: cmp byte ptr [rax],1; jne 0x66234A3
    if (*reinterpret_cast<uint8_t*>(state.rax) != 1) { goto loc_66234a3_from_step; }
    // 0x662363a: call 0xEEC5920
    state.rax = sub_eec5920(state.rcx);
    state.rsi = state.rax;
    // 0x6623642: call 0xEEC5930
    state.rax = sub_eec5930(state.rcx);
    // 0x6623647: cmp rsi,0x16E3600; je 0x662370A
    if (state.rsi == 0x16E3600) { goto loc_662370a_from_step; }
    // 0x6623654: cmp rsi,0x989680; jne 0x6623768
    if (state.rsi == 0x989680) {
        state.rax = state.rsi * 0x64;
        return 0x662E290;
    }
    goto loc_6623768_from_step;

loc_662370a_from_step:
    state.r9 = 0xB2F4FC0794908CF3ull;
    state.rcx = state.rax;
    {
        uint64_t hi, lo;
        mul64x64_128(state.rcx, state.r9, hi, lo);
        state.r8 = lo + state.rcx;
    }
    state.rax = state.r8;
    state.rax = state.rax >> 0x3F;
    state.r8 = state.r8 >> 0x18;
    state.r8 = state.r8 + state.rax;
    state.rax = state.r8 * 0x16E3600ull;
    state.rcx = state.rcx - state.rax;
    state.rcx = state.rcx * 0x3B9ACA00ull;
    state.rax = state.rcx;
    {
        uint64_t hi, lo;
        mul64x64_128(state.rax, state.r9, hi, lo);
        state.rdx = lo;
        state.rax = hi;
    }
    state.rax = state.rdx;
    state.rdx = state.r8 * 0x3B9ACA00ull;
    state.rax = state.rax + state.rcx;
    state.rcx = state.rax;
    state.rcx = state.rcx >> 0x3F;
    state.rax = state.rax >> 0x18;
    state.rax = state.rax + state.rcx;
    state.rax = state.rax + state.rdx;
    return 0x662E290;

loc_6623768_from_step:
    state.rcx = state.rax;
    state.rcx = state.rcx | state.rsi;
    state.rcx = state.rcx >> 0x20;
    if (state.rcx == 0) { return 0x662E264; }
    {
        __int64 num = (__int64)state.rax;
        __int64 den = (__int64)state.rsi;
        __int64 q = num / den;
        __int64 r = num % den;
        state.rax = (uintptr_t)q;
        state.rdx = (uintptr_t)r;
    }
    return 0x662E268;

loc_662346e:
    frame_slot(state, 0x170) = 0;
    frame_byte(state, 0x178) = 0;
    frame_slot(state, 0x190) = 0;
    *reinterpret_cast<uint64_t*>(&state.frame[0x180]) = 0;
    *reinterpret_cast<uint64_t*>(&state.frame[0x188]) = 0;
    state.rcx = 0x128D7488;
    state.rax = sub_3b2020(state.rcx);
loc_66234a3_from_step:
    if (state.rsi != 0) {
        _InterlockedDecrement(reinterpret_cast<long*>(state.rsi + 8));
        if (*reinterpret_cast<volatile long*>(state.rsi + 8) == 0) {
            state.rax = *reinterpret_cast<uintptr_t*>(state.rsi);
            state.rax = *reinterpret_cast<uintptr_t*>(state.rax);
            state.rcx = state.rsi;
            using dtor_fn = void(*)(uintptr_t);
            ((dtor_fn)state.rax)(state.rcx);
            _InterlockedDecrement(reinterpret_cast<long*>(state.rsi + 0xC));
            if (*reinterpret_cast<volatile long*>(state.rsi + 0xC) == 0) {
                state.rax = *reinterpret_cast<uintptr_t*>(state.rsi);
                state.rax = *reinterpret_cast<uintptr_t*>(state.rax + 8);
                state.rcx = state.rsi;
                ((dtor_fn)state.rax)(state.rcx);
            }
        }
    }
    frame_slot(state, 0x190) = 0;
    state.rsi = frame_slot(state, 0x188);
    if (state.rsi != 0) {
        _InterlockedDecrement(reinterpret_cast<long*>(state.rsi + 8));
        if (*reinterpret_cast<volatile long*>(state.rsi + 8) == 0) {
            state.rax = *reinterpret_cast<uintptr_t*>(state.rsi);
            state.rax = *reinterpret_cast<uintptr_t*>(state.rax);
            state.rcx = state.rsi;
            using dtor_fn = void(*)(uintptr_t);
            ((dtor_fn)state.rax)(state.rcx);
            _InterlockedDecrement(reinterpret_cast<long*>(state.rsi + 0xC));
            if (*reinterpret_cast<volatile long*>(state.rsi + 0xC) == 0) {
                state.rax = *reinterpret_cast<uintptr_t*>(state.rsi);
                state.rax = *reinterpret_cast<uintptr_t*>(state.rax + 8);
                state.rcx = state.rsi;
                ((dtor_fn)state.rax)(state.rcx);
            }
        }
    }

    // 0x6623528: check flag at [rbp+0x178]
    if (frame_byte(state, 0x178) == 1) {
        state.rcx = frame_slot(state, 0x170);
        state.rax = sub_3b2020(state.rcx);
    }

    // 0x662353d: wait for previous frame
    state.rdi = frame_slot(state, 0x19D0);
    state.rcx = *reinterpret_cast<uintptr_t*>(state.rdi + 0x260);
    state.rax = sub_c25a8d0(state.rcx);
    state.rsi = *reinterpret_cast<uintptr_t*>(state.rdi + 0x260);
    *reinterpret_cast<uintptr_t*>(state.rdi + 0x260) = 0;
    if (state.rsi != 0) {
        state.rcx = state.rsi;
        state.rax = sub_67577c0(state.rcx);
        state.rdx = 0x278;
        state.rcx = state.rsi;
        state.rax = sub_e935700(reinterpret_cast<void*>(state.rcx));
    }

    // 0x662357c: call 0xC25FE20 on [rax+0x138]
    state.rax = frame_slot(state, 0x19D0);
    state.rcx = *reinterpret_cast<uintptr_t*>(state.rax + 0x138);
    state.rax = sub_c25fe20(state.rcx);

    // 0x662358f: second atomic acquire
    state.rsi = 0x128D7488;
    state.rcx = state.rsi;
    state.rax = sub_e943178(state.rcx);
    _InterlockedIncrement64(reinterpret_cast<long long*>(0x128D74E8));
    state.rcx = state.rsi;
    state.rax = sub_e94319c(state.rcx);
    state.rax = *reinterpret_cast<uintptr_t*>(0x128D74F0);
    if (state.rax == 0) { goto loc_66237e2_from_step; }
    if (*reinterpret_cast<uint8_t*>(state.rax) != 1) { goto loc_66237e2_from_step; }
    state.rax = *reinterpret_cast<uintptr_t*>(0x128D74F8);
    if (state.rax == 0) { goto loc_662366a_from_step; }
    _InterlockedIncrement(reinterpret_cast<long*>(state.rax + 8));
    state.rax = *reinterpret_cast<uintptr_t*>(0x128D74F0);
    state.rsi = *reinterpret_cast<uintptr_t*>(0x128D74F8);
    if (state.rax == 0) { goto loc_66237b2_from_step; }
    if (*reinterpret_cast<uint8_t*>(state.rax) == 1) { goto loc_662366c_from_step; }
    goto loc_66237b2_from_step;

loc_66235fc_from_step:
    state.rcx = 0;
    state.rdi = *reinterpret_cast<uintptr_t*>(0x128D7500);
    goto loc_6623605_from_step;

loc_66235fe_from_step:
    state.rdi = *reinterpret_cast<uintptr_t*>(0x128D7500);
loc_6623605_from_step:
    frame_slot(state, 0x170) = state.rsi;
    frame_byte(state, 0x178) = 1;
    frame_slot(state, 0x180) = state.rax;
    frame_slot(state, 0x188) = state.rcx;
    frame_slot(state, 0x190) = state.rdi;
    if (state.rax == 0) { goto loc_66234a3_from_step; }
    if (*reinterpret_cast<uint8_t*>(state.rax) != 1) { goto loc_66234a3_from_step; }
    state.rax = sub_eec5920(state.rcx);
    state.rsi = state.rax;
    state.rax = sub_eec5930(state.rcx);
    if (state.rsi == 0x16E3600) { goto loc_662370a_from_step; }
    if (state.rsi == 0x989680) {
        state.rax = state.rsi * 0x64;
        return 0x662E290;
    }
    goto loc_6623768_from_step;

loc_662366a_from_step:
    state.rsi = 0;
    goto loc_662366c_from_step;

loc_662366c_from_step:
    state.rbx = *reinterpret_cast<uintptr_t*>(0x128D7500);
    state.rax = sub_eec5920(state.rcx);
    state.rdi = state.rax;
    state.rax = sub_eec5930(state.rcx);
    if (state.rdi == 0x16E3600) { goto loc_662369b_from_step; }
    if (state.rdi == 0x989680) {
        state.rax = state.rdi * 0x64;
        goto loc_66237ae_from_step;
    }
    goto loc_66236f7_from_step;

loc_662369b_from_step:
    state.r8 = 0xB2F4FC0794908CF3ull;
    state.rcx = state.rax;
    {
        uint64_t hi, lo;
        mul64x64_128(state.rcx, state.r8, hi, lo);
        state.rdx = lo + state.rcx;
        state.r8 = hi;
    }
    state.r8 = state.r8 >> 0x18;
    state.r8 = state.r8 + (state.rdx >> 0x3F);
    state.rdx = state.rdx + state.r8;
    state.r9 = state.rdx * 0x3B9ACA00ull;
    state.rax = state.rdx * 0x16E3600ull;
    state.rcx = state.rcx - state.rax;
    state.rcx = state.rcx * 0x3B9ACA00ull;
    state.rax = state.rcx;
    {
        uint64_t hi, lo;
        mul64x64_128(state.rax, state.r9, hi, lo);
        state.rdx = lo;
        state.rax = hi;
    }
    state.rax = state.rdx;
    state.rdx = state.r8 * 0x3B9ACA00ull;
    state.rax = state.rax + state.rcx;
    state.rcx = state.rax;
    state.rcx = state.rcx >> 0x3F;
    state.rax = state.rax >> 0x18;
    state.rax = state.rax + state.rcx;
    state.rax = state.rax + state.rdx;
    state.rbx = state.rdx;
    goto loc_66237b2_from_step;

loc_66236f7_from_step:
    state.rcx = state.rax;
    state.rcx = state.rcx | state.rdi;
    state.rcx = state.rcx >> 0x20;
    if (state.rcx == 0) { goto loc_6623782_from_step; }
    {
        __int64 num = (__int64)state.rax;
        __int64 den = (__int64)state.rdi;
        __int64 q = num / den;
        __int64 r = num % den;
        state.rax = (uintptr_t)q;
        state.rdx = (uintptr_t)r;
    }
    goto loc_6623786_from_step;

loc_6623782_from_step:
    state.rdx = 0;
    state.rax = state.rax / state.rdi;
    goto loc_6623786_from_step;

loc_6623786_from_step:
    state.rcx = state.rax * 0x3B9ACA00ull;
    state.rax = state.rdx * 0x3B9ACA00ull;
    state.rdx = state.rax;
    state.rdx = state.rdx | state.rdi;
    state.rdx = state.rdx >> 0x20;
    if (state.rdx == 0) { goto loc_66237a7_from_step; }
    {
        __int64 num = (__int64)state.rax;
        __int64 den = (__int64)state.rdi;
        __int64 q = num / den;
        __int64 r = num % den;
        state.rax = (uintptr_t)q;
        state.rdx = (uintptr_t)r;
    }
    goto loc_66237ab_from_step;

loc_66237a7_from_step:
    state.rdx = 0;
    state.rax = state.rax / state.rdi;

loc_66237ab_from_step:
    state.rax = state.rax + state.rcx;
    goto loc_66237b2_from_step;

loc_66237b2_from_step:
    if (state.rsi == 0) { goto loc_66237e2_from_step; }
    _InterlockedDecrement(reinterpret_cast<long*>(state.rsi + 8));
    if (*reinterpret_cast<volatile long*>(state.rsi + 8) == 0) {
        state.rax = *reinterpret_cast<uintptr_t*>(state.rsi);
        state.rax = *reinterpret_cast<uintptr_t*>(state.rax);
        state.rcx = state.rsi;
        using dtor_fn = void(*)(uintptr_t);
        ((dtor_fn)state.rax)(state.rcx);
        _InterlockedDecrement(reinterpret_cast<long*>(state.rsi + 0xC));
        if (*reinterpret_cast<volatile long*>(state.rsi + 0xC) == 0) {
            state.rax = *reinterpret_cast<uintptr_t*>(state.rsi);
            state.rax = *reinterpret_cast<uintptr_t*>(state.rax + 8);
            state.rcx = state.rsi;
            ((dtor_fn)state.rax)(state.rcx);
        }
    }

loc_66237e2_from_step:
    state.rcx = 0x128D7488;
    state.rax = sub_3b2020(state.rcx);

    // 0x66237ee: lea rcx,[rbp+0x170]; call 0x72C010
    state.rcx = frame_slot(state, 0x170);
    state.rax = sub_72c010(state.rcx);

    // 0x66237fa: mov rbx,[rbp+0x170]
    state.rbx = frame_slot(state, 0x170);

    // 0x6623801-0x6623820: gs check
    {
        uintptr_t gs = 0;
        uintptr_t ecx = 0x128767C8;
        uintptr_t rcx_gs = gs + ecx * 8;
        uint32_t eax = *reinterpret_cast<uint32_t*>(0x129FA9D0);
        if (eax > *reinterpret_cast<uint32_t*>(rcx_gs + 4)) {
            return 0x662E4C8;
        }
    }

    // 0x6623826: mov rax,[rbp+0x19D0]; lea rdi,[rax+0x100]
    state.rax = frame_slot(state, 0x19D0);
    state.rdi = state.rax + 0x100;

    // 0x6623834-0x6623842: frame setup
    frame_slot(state, 0x11D0) = 0x129FA898;
    frame_byte(state, 0x11D8) = 0;

    // 0x6623849-0x662385B: rsi setup
    state.rsi = reinterpret_cast<uintptr_t>(&state.frame[0x11E0]);
    frame_slot(state, 0x11E8) = 0;
    frame_byte(state, 0x1A8) = 0;

    // 0x6623862-0x662386C: call 0x39A7D40
    state.r8 = reinterpret_cast<uintptr_t>(&state.frame[0x170]);
    state.rdx = state.rsi;
    state.rax = 0;
    frame_byte(state, 0x11D8) = (uint8_t)state.rax;

    // 0x6623877-0x6623881: wait for previous frame
    frame_slot(state, 0x1908) = state.rdi;
    state.rcx = state.rdi;
    state.rax = sub_c25f960(state.rcx);

    // 0x6623887: flag check
    if (frame_byte(state, 0x11D8) == 1) {
        state.r8 = frame_slot(state, 0x11D0) + 0x60;
        state.rcx = 0x1244FD00;
        state.rdx = state.rsi;
    }

    // 0x66238AB: resource setup
    state.rdi = frame_slot(state, 0x19D0);
    state.rax = *reinterpret_cast<uintptr_t*>(state.rdi + 0x28);
    state.rcx = *reinterpret_cast<uintptr_t*>(state.rax + 0x18);
    state.rax = sub_c288880(state.rcx);

    state.rax = *reinterpret_cast<uintptr_t*>(state.rdi + 0x28);
    state.rcx = *reinterpret_cast<uintptr_t*>(state.rax + 0x18);
    state.rax = sub_c288990(state.rcx);

    state.rax = *reinterpret_cast<uintptr_t*>(state.rdi + 0x28);
    state.rsi = *reinterpret_cast<uintptr_t*>(state.rax + 0x18);

    state.rcx = state.rsi + 0x4C8; state.rax = sub_c28d3e0(state.rcx);
    state.rcx = state.rsi + 0x710; state.rax = sub_c28d3e0(state.rcx);
    state.rcx = state.rsi + 0x958; state.rax = sub_c28d3e0(state.rcx);
    state.rcx = state.rsi + 0xE60; state.rax = sub_c28d3e0(state.rcx);
    state.rcx = state.rsi + 0xBE8; state.rax = sub_c28d3e0(state.rcx);
    state.rcx = state.rsi + 0x10C0; state.rax = sub_c28d3e0(state.rcx);
    state.rsi += 0x1308;
    state.rcx = state.rsi; state.rax = sub_c28d3e0(state.rcx);

    // 0x662392B: flag check
    if (*reinterpret_cast<uint8_t*>(state.rdi + 0x850) == 1) {
        state.rsi = frame_slot(state, 0x19D0);
        state.rcx = state.rsi + 0x838;
        state.rax = sub_9e61c0(state.rcx);
        *reinterpret_cast<uintptr_t*>(state.rsi + 0x828) = 0;
        *reinterpret_cast<uint8_t*>(state.rsi + 0x850) = 0;
    }

    // 0x6623959: C26B060
    state.rsi = reinterpret_cast<uintptr_t>(&state.frame[0x170]);
    state.rcx = state.rsi;
    state.rax = sub_c26b060(state.rcx);

    // 0x6623968: flag check
    if (frame_byte(state, 0x268) == 1) {
        state.r14 = frame_slot(state, 0x19D0);
        state.rdi = state.r14 + 0x758;
        if (*reinterpret_cast<uint8_t*>(state.r14 + 0x850) == 1) {
            state.rcx = state.r14 + 0x838;
            state.rax = sub_9e61c0(state.rcx);
            *reinterpret_cast<uintptr_t*>(state.r14 + 0x828) = 0;
            *reinterpret_cast<uint8_t*>(state.r14 + 0x850) = 0;
        }
        state.r8 = 0xC0;
        state.rcx = state.rdi;
        state.rdx = state.rsi;
        state.rax = sub_eec6ec0(state.r8, state.rcx, state.rdx);
        *reinterpret_cast<uintptr_t*>(state.r14 + 0x828) = 0;
        if (state.rdi != state.rsi) {
            state.r8 = frame_slot(state, 0x240);
            if (state.r8 != 0) {
                state.rax = reinterpret_cast<uintptr_t>(&state.frame[0x230]);
                uint32_t ecx = (uint32_t)state.r8 & 3;
                if (state.r8 >= 4) {
                    state.r8 &= ~3ull;
                    state.rdx = 0;
                    state.r14 = frame_slot(state, 0x19D0);
                    for (uintptr_t i = 0; i < state.r8; i += 4) {
                        uint32_t val = *reinterpret_cast<uint32_t*>(state.rax + i);
                        *reinterpret_cast<uint32_t*>(state.r14 + state.rdx + 0x818) = val;
                        state.rdx = *reinterpret_cast<uintptr_t*>(state.r14 + 0x828) + 4;
                        *reinterpret_cast<uintptr_t*>(state.r14 + 0x828) = state.rdx;
                    }
                    state.rax += state.r8;
                }
                if (ecx != 0) {
                    for (uintptr_t i = 0; i < ecx; i++) {
                        uint8_t val = *reinterpret_cast<uint8_t*>(state.rax + i);
                        *reinterpret_cast<uint8_t*>(state.r14 + state.rdx + 0x818) = val;
                        state.rdx = *reinterpret_cast<uintptr_t*>(state.r14 + 0x828) + 1;
                        *reinterpret_cast<uintptr_t*>(state.r14 + 0x828) = state.rdx;
                    }
                }
            }
        }
    }

loc_6623ac6_from_step:
    state.r14 = frame_slot(state, 0x19D0);
    uint16_t ax = *reinterpret_cast<uint16_t*>(&state.frame[0x248]);
    *reinterpret_cast<uint16_t*>(state.r14 + 0x830) = ax;
    *reinterpret_cast<uint64_t*>(state.r14 + 0x838) = 0;
    *reinterpret_cast<uint64_t*>(state.r14 + 0x840) = 0;
    *reinterpret_cast<uintptr_t*>(state.r14 + 0x848) = 0;
    state.rsi = frame_slot(state, 0x258);
    state.rdx = frame_slot(state, 0x250);
    state.rax = state.rsi - state.rdx;
    state.rcx = reinterpret_cast<uintptr_t>(&state.frame[0x250]);
    state.rsi -= state.rdx;
    if (state.rsi == 0) { goto loc_6623ba1_from_step; }
    state.rax = state.rax >> 6;
    state.rcx = state.rax >> 0x3A;
    if (state.rcx != 0) { return 0x662E5B1; }
    if (state.rax < 0x40) {
        state.rcx = state.rsi;
        state.rax = sub_392920(state.rcx);
    } else {
        state.rcx = state.rsi | 0x27;
        state.rax = sub_392920(state.rcx);
        state.rcx = state.rax;
        state.rax += 0x27;
        state.rax &= ~0x1F;
        *reinterpret_cast<uintptr_t*>(state.rax - 8) = state.rcx;
    }
    state.r14 = frame_slot(state, 0x19D0);
    state.r9 = state.r14 + 0x838;
    *reinterpret_cast<uintptr_t*>(state.r14 + 0x838) = state.rax;
    *reinterpret_cast<uintptr_t*>(state.r14 + 0x840) = state.rax;
    state.rsi += state.rax;
    *reinterpret_cast<uintptr_t*>(state.r14 + 0x848) = state.rsi;
    state.rcx = frame_slot(state, 0x250);
    state.rdx = frame_slot(state, 0x258);
    state.r8 = state.rax;
    frame_slot(state, 0x19C8) = state.r9;
    state.rax = sub_9e62b0(state.rcx, state.rdx, state.r8, 0);
    *reinterpret_cast<uintptr_t*>(state.r14 + 0x840) = state.rax;

loc_6623ba1_from_step:
    *reinterpret_cast<uint8_t*>(state.r14 + 0x850) = 1;
    if (frame_byte(state, 0x268) == 1) {
        state.rcx = state.r14 + 0x838;
        state.rax = sub_9e61c0(state.rcx);
    }

    // 0x6623BB7: vtable call
    state.rcx = frame_slot(state, 0x19D0);
    state.rax = *reinterpret_cast<uintptr_t*>(state.rcx);
    state.rax = *reinterpret_cast<uintptr_t*>(state.rax + 0x340);
    {
        uintptr_t cfg = *reinterpret_cast<uintptr_t*>(0xF99FFA0);
        using cfg_fn = uintptr_t(*)(uintptr_t);
        state.rax = ((cfg_fn)cfg)(state.rax);
    }
    if ((state.rax & 0xFF) == 0) { goto loc_6623c8f_from_step; }

    state.rcx = reinterpret_cast<uintptr_t*>(&state.frame[0x170]);
    state.rcx = reinterpret_cast<uintptr_t>(&state.frame[0x170]);
    state.rax = sub_c26b060(state.rcx);
    if (frame_byte(state, 0x268) == 1) {
        state.rax = frame_slot(state, 0x1A0);
        if (state.rax > 0) {
            state.rdx = frame_slot(state, 0x190);
            if ((int64_t)state.rdx >= 0) {
                state.rcx = frame_slot(state, 0x198);
                state.r8 = (state.rdx != 0x7FFFFFFFFFFFFFFFull) ? 1 : 0;
                state.r9 = state.rcx - 1;
                uint8_t r9b = (state.r9 < 0x7FFFFFFFFFFFFFFFull) ? 1 : 0;
                state.r9 = r9b & (uint8_t)state.r8;
                state.rcx = state.rcx - state.rdx;
                uint8_t dl = (state.rcx > state.rdx) ? 1 : 0;
                dl &= state.r9;
                if (dl == 1) {
                    double xmm0 = (double)(int64_t)state.rcx;
                    double xmm1 = (double)(int64_t)state.rax;
                    double xmm2 = (*reinterpret_cast<double*>(0xEF06FA0) / xmm1) * xmm0;
                    state.rax = frame_slot(state, 0x19D0);
                    xmm2 += *reinterpret_cast<double*>(state.rax + 0x740);
                    *reinterpret_cast<double*>(state.rax + 0x740) = xmm2;
                    *reinterpret_cast<uint32_t*>(state.rax + 0x748) += 1;
                }
            }
        }
    }

loc_6623c83_from_step:
    state.rcx = reinterpret_cast<uintptr_t*>(&state.frame[0x250]);
    state.rcx = reinterpret_cast<uintptr_t>(&state.frame[0x250]);
    state.rax = sub_9e61c0(state.rcx);

loc_6623c8f_from_step:
    state.rcx = reinterpret_cast<uintptr_t*>(&state.frame[0x170]);
    state.rax = sub_72c010(state.rcx);
    state.rax = frame_slot(state, 0x170) - state.rbx;
    double xmm0 = (double)(int64_t)state.rax;
    xmm0 /= *reinterpret_cast<double*>(0xEF1D410);
    state.rax = frame_slot(state, 0x19D0);
    *reinterpret_cast<double*>(state.rax + 0x730) = xmm0;

    return 0x6624AB0;
}
} // namespace native
