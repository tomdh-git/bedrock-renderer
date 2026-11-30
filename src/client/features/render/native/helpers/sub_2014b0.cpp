// LIFT 0x2014b0 size 0x1db 1.26.62.01 sub_2014b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_2014b0.h"


namespace native::helpers {

LIFT_FN(sub_2014b0, "sub_2014b0", 0x2014b0, sub_2014b0, nullptr);

// Layout assertion (mirrors sub_2014b0.h): self->data/length/capacity at +0x0/+0x10/+0x18.
static_assert(offsetof(sub_2014b0_self, data) == 0x0, "sub_2014b0 self+0x0");
static_assert(offsetof(sub_2014b0_self, length) == 0x10, "sub_2014b0 self+0x10");
static_assert(offsetof(sub_2014b0_self, capacity) == 0x18, "sub_2014b0 self+0x18");
static_assert(offsetof(sub_2014b0_rsp, f20) == 0x20, "sub_2014b0 rsp+0x20");
static_assert(offsetof(sub_2014b0_rsp, f90) == 0x90, "sub_2014b0 rsp+0x90");

// Verbatim call instructions from the disassembly of [0x2014b0, 0x20168b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x20151a  call qword ptr [0xF99FFA0]
0x20155a  call 0xEEC6EC0
0x20156a  call 0xEEC6ED0
0x2015a2  call 0xE935700
0x2015b2  call 0xEEC6EC0
0x2015c2  call 0xEEC6ED0
0x201620  call 0x75740
0x201636  call qword ptr [0xF99FFA0]
0x20164f  call 0x9BC830
0x20165f  call 0x9BC830
0x20166c  call 0x75720
0x201684  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_2014b0(void* self_arg, std::uintptr_t n, std::uint8_t* source) {
    // Register file mirroring the machine registers on entry (rcx=self, rdx=n, r9=source).
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0, r8 = 0, r9 = 0;
    std::uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0, rbp = 0;
    std::uint8_t ebp = 0;

    rcx = reinterpret_cast<std::uintptr_t>(self_arg);
    rdx = n;
    r9 = reinterpret_cast<std::uintptr_t>(source);

    // rsp-relative scratch model: the prologue reserves 0x28 bytes, so entry rsp is
    // approximated as the address of a local plus 0x28. +0x20 and +0x90 are then the
    // same rsp-relative slots the original reads/writes.
    sub_2014b0_rsp* rsp = nullptr;
    {
        std::uint8_t _stack_sentinel = 0;
        rsp = reinterpret_cast<sub_2014b0_rsp*>(
            reinterpret_cast<std::uintptr_t>(&_stack_sentinel) + 0x28);
    }

    auto self = reinterpret_cast<sub_2014b0_self*>(rcx);

    // -------------------------------------------------------------------------
    // 0x2014b0..0x2014dd: basic block 0
    // 0x2014b0  push r15
    // 0x2014b2  push r14
    // 0x2014b4  push r13
    // 0x2014b6  push r12
    // 0x2014b8  push rsi
    // 0x2014b9  push rdi
    // 0x2014ba  push rbp
    // 0x2014bb  push rbx
    // 0x2014bc  sub rsp,0x28
    // 0x2014c0  mov rbx,[rcx+0x1x10]                            ; R self->length
    // 0x2014c4  mov r12,0x7FFFFFFFFFFFFFFF
    // 0x2014ce  mov rax,rbx
    // 0x2014d1  xor rax,r12
    // 0x2014d4  cmp rax,rdx
    // 0x2014d7  jb 0x20166C                                     ; -> loc_20166c
    // -> if (length ^ 0x7FFFFFFFFFFFFFFF) <u n goto L_0x20166c
    L_0x2014b0:;
    rbx = self->length;
    r12 = 0x7FFFFFFFFFFFFFFFui64;
    rax = rbx;
    rax ^= r12;
    if (rax < rdx) goto L_0x20166c;
    // -> if (length ^ 0x7FFFFFFFFFFFFFFF) >=u n goto L_0x2014dd (fallthrough)

    // 0x2014dd..0x2014ef: basic block 1
    // 0x2014dd  mov rdi,r9
    // 0x2014e0  mov r14,rdx
    // 0x2014e3  mov rsi,rcx
    // 0x2014e6  add r14,rbx
    // 0x2014e9  mov r13,[rcx+0x18]                            ; R self->capacity
    // 0x2014ed  js short 0x201504                             ; -> loc_201504
    // -> if (n + length) <0 goto L_0x201504
    // -> if (n + length) >=0 goto L_0x2014ef (fallthrough)
    L_0x2014dd:;
    rdi = r9;
    r14 = rdx;
    rsi = rcx;
    r14 += rbx;
    r13 = self->capacity;
    if (static_cast<std::int64_t>(r14) < 0) goto L_0x201504;
    // fallthrough -> L_0x2014ef

    // 0x2014ef..0x201504: basic block 2
    // 0x2014ef  mov rax,r13
    // 0x2014f2  shr rax,1
    // 0x2014f5  mov rcx,rax
    // 0x2014f8  xor rcx,r12
    // 0x2014fb  cmp r13,rcx
    // 0x2014fe  jbe 0x2015E2                                    ; -> loc_2015e2
    // -> if capacity <=u ((capacity>>1) ^ maxint) goto L_0x2015e2
    // -> if capacity >u ((capacity>>1) ^ maxint) goto L_0x201504 (fallthrough)
    L_0x2014ef:;
    rax = r13;
    rax >>= 1;
    rcx = rax;
    rcx ^= r12;
    if (r13 <= rcx) goto L_0x2015E2;
    // fallthrough -> L_0x201504

    // 0x201504..0x201529: basic block 3
    // 0x201504  lea r15,[r12+0x28]
    // 0x201509  mov rcx,[0x1233E1A8]                            ; R gameData(0x1233E1A8) allocator handle
    // 0x201510  mov rax,[rcx]                                   ; R *handle = vtable
    // 0x201513  mov rax,[rax+8]                                 ; R vtable[1] = allocator fn -> RAX
    // 0x201517  mov rdx,r15                                     ; size arg
    // 0x20151a  call qword ptr [0xF99FFA0]                      ; call RAX (guarded indirect)
    // 0x201520  test rax,rax
    // 0x201523  je 0x201649                                     ; -> loc_201649
    // -> if ret == 0 goto L_0x201649
    // -> if ret != 0 goto L_0x201529
    L_0x201504:;
    r15 = r12 + 0x28ui64;
    rcx = ::native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = r15;
    {
        using malloc_fn = std::uintptr_t(__cdecl*)(std::uintptr_t);
        rax = reinterpret_cast<malloc_fn>(rax)(rdx);
    }
    if (rax == 0) goto L_0x201649;
    // fallthrough -> L_0x201529

    // 0x201529..0x201538: basic block 4
    // 0x201529  mov r15,rax
    // 0x20152c  add r15,0x27
    // 0x201530  and r15,0xFFFFFFFFFFFFFFE0
    // 0x201534  mov [r15-8],rax                                 ; W [r15-8] = original ptr
    // -> fallthrough goto L_0x201538
    L_0x201529:;
    r15 = rax;
    r15 += 0x27ui64;
    r15 &= 0xFFFFFFFFFFFFFFE0ui64;
    *reinterpret_cast<std::uintptr_t*>(r15 - 8) = rax;
    // fallthrough -> L_0x201538

    // 0x201538..0x20154e: basic block 5
    // 0x201538  movzx ebp,byte ptr [rsp+0x90]                   ; R rsp->f90
    // 0x201540  mov [rsi+0x10],r14                              ; W self->length
    // 0x201544  mov [rsi+0x18],r12                              ; W self->capacity
    // 0x201548  cmp r13,0x10
    // 0x20154c  jb short 0x2015A9                               ; -> loc_2015a9
    // -> if capacity <u 0x10 goto L_0x2015a9
    // -> if capacity >=u 0x10 goto L_0x20154e
    L_0x201538:;
    ebp = rsp->f90;
    self->length = r14;
    self->capacity = r12;
    if (r13 < 0x10ui64) goto L_0x2015a9;
    // fallthrough -> L_0x20154e

    // 0x20154e..0x201580: basic block 6
    // 0x20154e  mov r14,[rsi]                                   ; R self->data
    // 0x201551  mov rcx,r15
    // 0x201554  mov rdx,r14
    // 0x201557  mov r8,rbx
    // 0x20155a  call 0xEEC6EC0                                  ; memcpy(newbuf, olddata, length)
    // 0x20155f  add rbx,r15
    // 0x201562  mov rcx,rbx
    // 0x201565  mov edx,ebp
    // 0x201567  mov r8,rdi
    // 0x20156a  call 0xEEC6ED0                                  ; sub_eec6ed0(end, flag, source)
    // 0x20156f  mov byte ptr [rdi+rbx],0                        ; W null terminator
    // 0x201573  lea rdx,[r13+1]
    // 0x201577  cmp rdx,0x1000
    // 0x20157e  jb short 0x20159F                               ; -> loc_20159f
    // -> if capacity + 1 <u 0x1000 goto L_0x20159f
    // -> if capacity + 1 >=u 0x1000 goto L_0x201580
    L_0x20154e:;
    r14 = reinterpret_cast<std::uintptr_t>(self->data);
    native::helpers::sub_eec6ec0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(r14), rbx);
    rbx += r15;
    rcx = rbx;
    rdx = ebp;
    r8 = rdi;
    sub_eec6ed0(reinterpret_cast<void*>(rcx), ebp, reinterpret_cast<const void*>(r8));
    *reinterpret_cast<std::uint8_t*>(rdi + rbx) = 0;
    rdx = r13 + 1;
    if (rdx < 0x1000ui64) goto L_0x20159f;
    // fallthrough -> L_0x201580

    // 0x201580..0x201595: basic block 7
    // 0x201580  mov rax,[r14-8]                                 ; R *(olddata - 8)
    // 0x201584  add r14,0xFFFFFFFFFFFFFFF8
    // 0x201588  sub r14,rax
    // 0x20158b  cmp r14,0x20
    // 0x20158f  jae 0x201671                                    ; -> loc_201671
    // -> if (olddata - 8 - *(olddata - 8)) >=u 0x20 goto L_0x201671
    // -> if (olddata - 8 - *(olddata - 8)) <u 0x20 goto L_0x201595
    L_0x201580:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14 - 8);
    r14 += 0xFFFFFFFFFFFFFFF8ui64;
    r14 -= rax;
    if (r14 >= 0x20ui64) goto L_0x201671;
    // fallthrough -> L_0x201595

    // 0x201595..0x20159f: basic block 8
    // 0x201595  add r13,0x28
    // 0x201599  mov rdx,r13
    // 0x20159c  mov r14,rax
    // -> fallthrough goto L_0x20159f
    L_0x201595:;
    r13 += 0x28ui64;
    rdx = r13;
    r14 = rax;
    // fallthrough -> L_0x20159f

    // 0x20159f..0x2015a9: basic block 9
    // 0x20159f  mov rcx,r14
    // 0x2015a2  call 0xE935700                                  ; sub_e935700(r14)
    // 0x2015a7  jmp short 0x2015CB                              ; -> loc_2015cb
    L_0x20159f:;
    rcx = r14;
    native::sub_e935700(reinterpret_cast<void*>(rcx));
    goto L_0x2015CB;

    // 0x2015a9..0x2015cb: basic block 10
    // 0x2015a9  mov rcx,r15
    // 0x2015ac  mov rdx,rsi
    // 0x2015af  mov r8,rbx
    // 0x2015b2  call 0xEEC6EC0                                  ; memcpy(newbuf, self, length)  (SSO inline copy)
    // 0x2015b7  add rbx,r15
    // 0x2015ba  mov rcx,rbx
    // 0x2015bd  mov edx,ebp
    // 0x2015bf  mov r8,rdi
    // 0x2015c2  call 0xEEC6ED0                                  ; sub_eec6ed0(end, flag, source)
    // 0x2015c7  mov byte ptr [rdi+rbx],0
    // -> fallthrough goto L_0x2015cb
    L_0x2015a9:;
    rcx = r15;
    rdx = rsi;
    r8 = rbx;
    native::helpers::sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    rbx += r15;
    rcx = rbx;
    rdx = ebp;
    r8 = rdi;
    sub_eec6ed0(reinterpret_cast<void*>(rcx), ebp, reinterpret_cast<const void*>(r8));
    *reinterpret_cast<std::uint8_t*>(rdi + rbx) = 0;
    // fallthrough -> L_0x2015CB

    // 0x2015cb..0x2015e2: basic block 11
    // 0x2015cb  mov [rsi],r15                                   ; W self->data = newbuf
    // 0x2015ce  mov rax,rsi                                     ; return self
    // 0x2015d1  add rsp,0x28
    // 0x2015d5  pop rbx
    // 0x2015d6  pop rbp
    // 0x2015d7  pop rdi
    // 0x2015d8  pop rsi
    // 0x2015d9  pop r12
    // 0x2015db  pop r13
    // 0x2015dd  pop r14
    // 0x2015df  pop r15
    // 0x2015e1  ret
    L_0x2015CB:;
    self->data = reinterpret_cast<void*>(r15);
    rax = rsi;
    return rax;

    // 0x2015e2..0x2015fe: basic block 12
    // 0x2015e2  mov rcx,r14
    // 0x2015e5  or rcx,0xF
    // 0x2015e9  add rax,r13
    // 0x2015ec  cmp rcx,rax
    // 0x2015ef  mov r12,rax
    // 0x2015f2  cmova r12,rcx
    // 0x2015f6  mov rbp,r12
    // 0x2015f9  inc rbp
    // 0x2015fc  jne short 0x20160D                              ; -> loc_20160d
    // -> if (capacity+1) != 0 goto L_0x20160d
    // -> if (capacity+1) == 0 goto L_0x2015fe
    L_0x2015E2:;
    rcx = r14;
    rcx |= 0xFui64;
    rax = rax + r13;   // rax still holds ((capacity>>1)^maxint) from block 2 on this path
    // cmova r12,rcx: if rcx >ra u rax then r12 = rcx else r12 = rax  (r12 = maxu(rax, rcx))
    r12 = rax;
    if (rcx > rax) r12 = rcx;
    rbp = r12;
    rbp += 1;
    if (rbp != 0) goto L_0x20160D;
    goto L_0x2015FE;

    // 0x2015fe..0x20160d: basic block 13
    // 0x2015fe  xor r15d,r15d
    // 0x201601  mov r12,0xFFFFFFFFFFFFFFFF
    // 0x201608  jmp 0x201538                                    ; -> loc_201538
    L_0x2015FE:;
    r15 = 0;
    r12 = 0xFFFFFFFFFFFFFFFFui64;
    goto L_0x201538;

    // 0x20160d..0x201616: basic block 14
    // 0x20160d  cmp rbp,0x1000
    // 0x201614  jb short 0x201625                               ; -> loc_201625
    // -> if capacity <u 0x1000 goto L_0x201625
    // -> if capacity >=u 0x1000 goto L_0x201616 (fallthrough)
    L_0x20160D:;
    if (rbp < 0x1000ui64) goto L_0x201625;
    // fallthrough -> L_0x201616

    // 0x201616..0x201620: basic block 15
    // 0x201616  cmp rbp,0xFFFFFFFFFFFFFFD9
    // 0x20161a  jb 0x201504                                     ; -> loc_201504
    // -> if capacity <u -0x27 goto L_0x201504
    // -> if capacity >=u -0x27 goto L_0x201620
    L_0x201616:;
    if (rbp < 0xFFFFFFFFFFFFFFD9ui64) goto L_0x201504;
    // fallthrough -> L_0x201620

    // 0x201620..0x201625: basic block 16
    // 0x201620  call 0x75740                                    ; sub_75740()
    // -> fallthrough goto L_0x201625
    L_0x201620:;
    sub_75740();
    // fallthrough -> L_0x201625

    // 0x201625..0x201641: basic block 17
    // 0x201625  mov rcx,[0x1233E1A8]                            ; R gameData(0x1233E1A8) allocator handle
    // 0x20162c  mov rax,[rcx]                                   ; R *handle = vtable
    // 0x20162f  mov rax,[rax+8]                                 ; R vtable[1] -> RAX
    // 0x201633  mov rdx,rbp                                     ; size arg
    // 0x201636  call qword ptr [0xF99FFA0]                      ; call RAX (guarded indirect)
    // 0x20163c  test rax,rax
    // 0x20163f  je short 0x20165C                               ; -> loc_20165c
    // -> if ret == 0 goto L_0x20165c
    // -> if ret != 0 goto L_0x201641
    L_0x201625:;
    rcx = ::native::gameData<std::uintptr_t>(0x1233E1A8);
    rax = *reinterpret_cast<std::uintptr_t*>(rcx);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rdx = rbp;
    {
        using malloc_fn = std::uintptr_t(__cdecl*)(std::uintptr_t);
        rax = reinterpret_cast<malloc_fn>(rax)(rdx);
    }
    if (rax == 0) goto L_0x20165C;
    // fallthrough -> L_0x201641

    // 0x201641..0x201649: basic block 18
    // 0x201641  mov r15,rax
    // 0x201644  jmp 0x201538                                    ; -> loc_201538
    L_0x201641:;
    r15 = rax;
    goto L_0x201538;

    // 0x201649..0x20165c: basic block 19
    // 0x201649  mov rcx,r15
    // 0x20164c  mov r15,rax
    // 0x20164f  call 0x9BC830                                   ; sub_9bc830(r15)  (free)
    // 0x201654  mov rax,r15
    // 0x201657  jmp 0x201529                                    ; -> loc_201529
    L_0x201649:;
    rcx = r15;
    r15 = rax;
    sub_9bc830(reinterpret_cast<void*>(rcx));
    rax = r15;
    goto L_0x201529;

    // 0x20165c..0x20166c: basic block 20
    // 0x20165c  mov rcx,rbp
    // 0x20165f  call 0x9BC830                                   ; sub_9bc830(rbp)  (free)
    // 0x201664  xor r15d,r15d
    // 0x201667  jmp 0x201538                                    ; -> loc_201538
    L_0x20165C:;
    rcx = rbp;
    sub_9bc830(reinterpret_cast<void*>(rcx));
    r15 = 0;
    goto L_0x201538;

    // 0x20166c..0x201671: basic block 21
    // 0x20166c  call 0x75720                                    ; sub_75720()
    // -> fallthrough goto L_0x201671
    L_0x20166c:;
    sub_75720();
    // fallthrough -> L_0x201671

    // 0x201671..0x20168b: basic block 22
    // 0x201671  mov qword ptr [rsp+0x20],0                      ; W rsp->f20
    // 0x20167a  xor ecx,ecx
    // 0x20167c  xor edx,edx
    // 0x20167e  xor r8d,r8d
    // 0x201681  xor r9d,r9d
    // 0x201684  call qword ptr [0xF9A8C78]                      ; import-slot fail fn (all args 0)
    // 0x20168a  int3                                            ; noreturn
    L_0x201671:;
    rsp->f20 = 0;
    {
        using fail_fn = void(__cdecl*)(std::uintptr_t, std::uintptr_t, std::uintptr_t,
                                       std::uintptr_t, std::uintptr_t);
        ::native::gameData<fail_fn>(0xF9A8C78)(0, 0, 0, 0, 0);
    }
    __debugbreak();
    __assume(false);

    // Unreachable; all real paths either return self (block 11) or terminate (block 22).
    return rax;
}

} // namespace native::helpers
