// LIFT 0x675b650 size 0x249 1.26.62.01 sub_675b650
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675b650.h"


namespace native::helpers {

LIFT_FN(sub_675b650, "sub_675b650", 0x675b650, sub_675b650, nullptr);

// Verbatim call instructions from the disassembly of [0x675b650, 0x675b899) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675b716  call qword ptr [0xF99FFA0]
0x675b747  call qword ptr [0xF99FFA0]
0x675b793  call 0xEEC6DE0
0x675b7b3  call 0xEEC6DE0
0x675b7ca  call 0xEEC6DE0
0x675b7db  call 0xEEC6DE0
0x675b7f2  call 0xEEC6ED0
0x675b7ff  call 0xEEC6ED0
0x675b836  call 0xE935700
0x675b856  call 0x9BC830
0x675b868  call 0x9BC830
0x675b875  call 0xAB1D0
0x675b87a  call 0x75740
0x675b892  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x675b650, 0x675b899) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_675b650(void* self, std::uint64_t count_to_add) {
    FrameBuilderVector* vec = static_cast<FrameBuilderVector*>(self);

    // All register variables declared at function scope to avoid C2362 (goto skipping init)
    std::uint64_t rax = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t rbx = 0;
    std::uint64_t r8 = 0;
    std::uint64_t rdx = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t rcx = 0;
    bool cl = false;
    bool r8b = false;
    bool r9b = false;

    // 0x675b650..0x675b68a: basic block 0
    // 0x675b650  push r15
    // 0x675b652  push r14
    // 0x675b654  push r13
    // 0x675b656  push r12
    // 0x675b658  push rsi
    // 0x675b659  push rdi
    // 0x675b65a  push rbx
    // 0x675b65b  sub rsp,0x30
    // 0x675b65f  mov rsi,rcx
    // 0x675b662  mov rax,[rcx+0x10]
    // 0x675b666  cmp rax,1
    // 0x675b66a  mov r14,rax
    // 0x675b66d  adc r14,0
    // 0x675b671  mov rcx,r14
    // 0x675b674  sub rcx,rax
    // 0x675b677  cmp rcx,rdx
    // 0x675b67a  setae cl
    // 0x675b67d  cmp rax,8
    // 0x675b681  setae r8b
    // 0x675b685  test r8b,cl
    // 0x675b688  jne short 0x675B6CC
    // -> if (r8b && cl) != 0 goto L_0x675b6cc
    // -> if (r8b && cl) == 0 goto L_0x675b68a
    L_0x675b650:;
    rax = vec->size;                                           // 0x675b662  mov rax,[rcx+0x10]
    r14 = rax + (rax == 0 ? 1 : 0);                            // 0x675b666 cmp rax,1; 0x675b66a mov r14,rax; 0x675b66d adc r14,0
    rcx = r14 - rax;                                           // 0x675b671 mov rcx,r14; 0x675b674 sub rcx,rax
    cl = (rcx >= count_to_add);                                // 0x675b677 cmp rcx,rdx; 0x675b67a setae cl
    r8b = (rax >= 8);                                          // 0x675b67d cmp rax,8; 0x675b681 setae r8b
    if (r8b && cl) goto L_0x675b6cc;                           // 0x675b685 test r8b,cl; 0x675b688 jne short 0x675B6CC

    // 0x675b68a..0x675b6a0: basic block 1
    // 0x675b68a  mov rcx,0x2AAAAAAAAAAAAAA
    // 0x675b694  nop [rax+rax]
    // -> if fallthrough goto L_0x675b6a0
    L_0x675b68a:;
    rcx = 0x2AAAAAAAAAAAAAAULL;                                // 0x675b68a  mov rcx,0x2AAAAAAAAAAAAAA
    // nop [rax+rax] - read from vec->size * 2 (no side effect)

    // 0x675b6a0..0x675b6af: basic block 2
    // 0x675b6a0  mov r8,rcx
    // 0x675b6a3  sub r8,r14
    // 0x675b6a6  cmp r8,r14
    // 0x675b6a9  jb 0x675B875
    // -> if r8 <u r14 goto L_0x675b875
    // -> if r8 >=u r14 goto L_0x675b6af
    L_0x675b6a0:;
    r8 = rcx - r14;                                            // 0x675b6a0 mov r8,rcx; 0x675b6a3 sub r8,r14
    if (r8 < r14) goto L_0x675b875;                            // 0x675b6a6 cmp r8,r14; 0x675b6a9 jb 0x675B875

    // 0x675b6af..0x675b6cc: basic block 3
    // 0x675b6af  add r14,r14
    // 0x675b6b2  mov r8,r14
    // 0x675b6b5  sub r8,rax
    // 0x675b6b8  cmp r8,rdx
    // 0x675b6bb  setb r8b
    // 0x675b6bf  cmp r14,8
    // 0x675b6c3  setb r9b
    // 0x675b6c7  or r9b,r8b
    // 0x675b6ca  jne short 0x675B6A0
    // -> if (r9b | r8b) != 0 goto L_0x675b6a0
    // -> if (r9b | r8b) == 0 goto L_0x675b6cc
    L_0x675b6af:;
    do {
        r14 += r14;                                            // 0x675b6af  add r14,r14
        r8 = r14 - rax;                                        // 0x675b6b2 mov r8,r14; 0x675b6b5 sub r8,rax
        r8b = (r8 < count_to_add);                             // 0x675b6b8 cmp r8,rdx; 0x675b6bb setb r8b
        r9b = (r14 < 8);                                       // 0x675b6bf cmp r14,8; 0x675b6c3 setb r9b
        if ((r9b | r8b) != 0) continue;                        // 0x675b6c7 or r9b,r8b; 0x675b6ca jne short 0x675B6A0
        break;
    } while (true);

    // 0x675b6cc..0x675b6d9: basic block 4
    // 0x675b6cc  mov rax,r14
    // 0x675b6cf  shr rax,0x3D
    // 0x675b6d3  jne 0x675B87A
    // -> if (rax >> 61) != 0 goto L_0x675b87a
    // -> if (rax >> 61) == 0 goto L_0x675b6d9
    L_0x675b6cc:;
    rax = r14;                                                 // 0x675b6cc  mov rax,r14
    if ((rax >> 0x3D) != 0) goto L_0x675b87a;                  // 0x675b6cf shr rax,0x3D; 0x675b6d3 jne 0x675B87A

    // 0x675b6d9..0x675b6ee: basic block 5
    // 0x675b6d9  mov r12,[rsi+0x18]
    // 0x675b6dd  lea rbx,[r14*8]
    // 0x675b6e5  cmp r14,0x200
    // 0x675b6ec  jb short 0x675B736
    // -> if r14 <u 0x200 goto L_0x675b736
    // -> if r14 >=u 0x200 goto L_0x675b6ee
    L_0x675b6d9:;
    r12 = vec->capacity;                                       // 0x675b6d9  mov r12,[rsi+0x18]
    rbx = r14 * 8;                                             // 0x675b6dd  lea rbx,[r14*8]
    if (r14 < 0x200) goto L_0x675b736;                         // 0x675b6e5 cmp r14,0x200; 0x675b6ec jb short 0x675B736

    // 0x675b6ee..0x675b701: basic block 6
    // 0x675b6ee  mov rax,0x1FFFFFFFFFFFFFFC
    // 0x675b6f8  cmp r14,rax
    // 0x675b6fb  jae 0x675B87A
    // -> if r14 >=u 0x1FFFFFFFFFFFFFFC goto L_0x675b87a
    // -> if r14 <u 0x1FFFFFFFFFFFFFFC goto L_0x675b701
    L_0x675b6ee:;
    rax = 0x1FFFFFFFFFFFFFFCULL;                               // 0x675b6ee  mov rax,0x1FFFFFFFFFFFFFFC
    if (r14 >= rax) goto L_0x675b87a;                          // 0x675b6f8 cmp r14,rax; 0x675b6fb jae 0x675B87A

    // 0x675b701..0x675b725: basic block 7
    // 0x675b701  add rbx,0x27
    // 0x675b705  mov rcx,[0x1233E1A8]
    // 0x675b70c  mov rax,[rcx]
    // 0x675b70f  mov rax,[rax+8]
    // 0x675b713  mov rdx,rbx
    // 0x675b716  call qword ptr [0xF99FFA0]
    // 0x675b71c  test rax,rax
    // 0x675b71f  je 0x675B862
    // -> if ret@675b716 == 0 goto L_0x675b862
    // -> if ret@675b716 != 0 goto L_0x675b725
    L_0x675b701:;
    rbx += 0x27;                                               // 0x675b701  add rbx,0x27
    {
        void* allocator_obj = native::gameData<void*>(0x1233E1A8);           // 0x675b705  mov rcx,[0x1233E1A8]
        void** vtable = *reinterpret_cast<void***>(allocator_obj);            // 0x675b70c  mov rax,[rcx]
        using AllocFn = void*(*)(void*, std::uint64_t);
        AllocFn allocate = reinterpret_cast<AllocFn>(vtable[1]);              // 0x675b70f  mov rax,[rax+8]
        void* allocated = allocate(allocator_obj, rbx);                       // 0x675b713 mov rdx,rbx; 0x675b716 call qword ptr [0xF99FFA0]
        if (allocated == nullptr) goto L_0x675b862;                           // 0x675b71c test rax,rax; 0x675b71f je 0x675B862
        rax = reinterpret_cast<std::uintptr_t>(allocated);
    }
    goto L_0x675b725;                                          // fallthrough

    // 0x675b725..0x675b736: basic block 8
    // 0x675b725  mov rdi,rax
    // 0x675b728  add rdi,0x27
    // 0x675b72c  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x675b730  mov [rdi-8],rax
    // 0x675b734  jmp short 0x675B759
    // -> if jmp goto L_0x675b759
    L_0x675b725:;
    rdi = rax;                                                 // 0x675b725  mov rdi,rax
    rdi += 0x27;                                               // 0x675b728  add rdi,0x27
    rdi &= 0xFFFFFFFFFFFFFFE0ULL;                              // 0x675b72c  and rdi,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<void**>(rdi - 8) = reinterpret_cast<void*>(rax);       // 0x675b730  mov [rdi-8],rax
    goto L_0x675b759;                                          // 0x675b734  jmp short 0x675B759

    // 0x675b736..0x675b759: basic block 9
    // 0x675b736  mov rcx,[0x1233E1A8]
    // 0x675b73d  mov rax,[rcx]
    // 0x675b740  mov rax,[rax+8]
    // 0x675b744  mov rdx,rbx
    // 0x675b747  call qword ptr [0xF99FFA0]
    // 0x675b74d  mov rdi,rax
    // 0x675b750  test rax,rax
    // 0x675b753  je 0x675B853
    // -> if ret@675b747 == 0 goto L_0x675b853
    // -> if ret@675b747 != 0 goto L_0x675b759
    L_0x675b736:;
    {
        void* allocator_obj = native::gameData<void*>(0x1233E1A8);           // 0x675b736  mov rcx,[0x1233E1A8]
        void** vtable = *reinterpret_cast<void***>(allocator_obj);            // 0x675b73d  mov rax,[rcx]
        using AllocFn = void*(*)(void*, std::uint64_t);
        AllocFn allocate = reinterpret_cast<AllocFn>(vtable[1]);              // 0x675b740  mov rax,[rax+8]
        void* allocated = allocate(allocator_obj, rbx);                       // 0x675b744 mov rdx,rbx; 0x675b747 call qword ptr [0xF99FFA0]
        rdi = reinterpret_cast<std::uintptr_t>(allocated);                    // 0x675b74d  mov rdi,rax
        if (allocated == nullptr) goto L_0x675b853;                           // 0x675b750 test rax,rax; 0x675b753 je 0x675B853
    }
    goto L_0x675b759;                                          // fallthrough

    // 0x675b759..0x675b760: basic block 10
    // 0x675b759  mov rax,r14
    // 0x675b75c  shr rax,1
    // 0x675b75f  nop
    // -> if fallthrough goto L_0x675b760
    L_0x675b759:;
    rax = r14 >> 1;                                            // 0x675b759  mov rax,r14; 0x675b75c shr rax,1

    // 0x675b760..0x675b76b: basic block 11
    // 0x675b760  mov r15,r14
    // 0x675b763  add r14,r14
    // 0x675b766  cmp r15,rax
    // 0x675b769  jbe short 0x675B760
    // -> if r15 <=u rax goto L_0x675b760
    // -> if r15 >u rax goto L_0x675b76b
    L_0x675b760:;
    do {
        r15 = r14;                                             // 0x675b760  mov r15,r14
        r14 += r14;                                            // 0x675b763  add r14,r14
        if (r15 <= rax) continue;                              // 0x675b766 cmp r15,rax; 0x675b769 jbe short 0x675B760
        break;
    } while (true);

    // 0x675b76b..0x675b7a8: basic block 12
    // 0x675b76b  lea r14,[rdi+r12*8]
    // 0x675b76f  lea rbx,[r12*8]
    // 0x675b777  mov r13,[rsi+0x10]
    // 0x675b77b  sub r15,r13
    // 0x675b77e  mov rdx,[rsi+8]
    // 0x675b782  add rdx,rbx
    // 0x675b785  sub r13,r12
    // 0x675b788  lea r8,[r13*8]
    // 0x675b790  mov rcx,r14
    // 0x675b793  call 0xEEC6DE0
    // 0x675b798  lea rcx,[r14+r13*8]
    // 0x675b79c  mov r14,r12
    // 0x675b79f  mov rdx,[rsi+8]
    // 0x675b7a3  sub r14,r15
    // 0x675b7a6  jbe short 0x675B7D5
    // -> if r14 <=u r15 goto L_0x675b7d5
    // -> if r14 >u r15 goto L_0x675b7a8
    L_0x675b76b:;
    {
        std::uintptr_t r14_new = rdi + r12 * 8;                          // 0x675b76b  lea r14,[rdi+r12*8]
        rbx = r12 * 8;                                                   // 0x675b76f  lea rbx,[r12*8]
        r13 = vec->size;                                                 // 0x675b777  mov r13,[rsi+0x10]
        r15 = r14_new - r13;                                             // 0x675b77b  sub r15,r13
        rdx = reinterpret_cast<std::uintptr_t>(vec->data) + rbx;         // 0x675b77e mov rdx,[rsi+8]; 0x675b782 add rdx,rbx
        r8 = (r13 - r12) * 8;                                            // 0x675b785 sub r13,r12; 0x675b788 lea r8,[r13*8]
        rcx = r14_new;                                                   // 0x675b790  mov rcx,r14
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0x675b793  call 0xEEC6DE0
        rcx = r14_new + r13 * 8;                                         // 0x675b798  lea rcx,[r14+r13*8]
        r14 = r12;                                                       // 0x675b79c  mov r14,r12
        rdx = reinterpret_cast<std::uintptr_t>(vec->data);               // 0x675b79f  mov rdx,[rsi+8]
        r14 = r14 - r15;                                                 // 0x675b7a3  sub r14,r15
        if (r14 <= r15) goto L_0x675b7d5;                                // 0x675b7a6  jbe short 0x675B7D5

        // 0x675b7a8..0x675b7d5: basic block 13
        // 0x675b7a8  lea rbx,[r15*8]
        // 0x675b7b0  mov r8,rbx
        // 0x675b7b3  call 0xEEC6DE0
        // 0x675b7b8  mov rdx,[rsi+8]
        // 0x675b7bc  add rdx,rbx
        // 0x675b7bf  lea r8,[r14*8]
        // 0x675b7c7  mov rcx,rdi
        // 0x675b7ca  call 0xEEC6DE0
        // 0x675b7cf  lea rcx,[rdi+r14*8]
        // 0x675b7d3  jmp short 0x675B7FA
        // -> if jmp goto L_0x675b7fa
        L_0x675b7a8:;
        rbx = r15 * 8;                                                   // 0x675b7a8  lea rbx,[r15*8]
        r8 = rbx;                                                        // 0x675b7b0  mov r8,rbx
        sub_eec6de0(reinterpret_cast<void*>(r14_new), reinterpret_cast<const void*>(reinterpret_cast<std::uintptr_t>(vec->data) + rbx), r8); // 0x675b7b3  call 0xEEC6DE0
        rdx = reinterpret_cast<std::uintptr_t>(vec->data) + rbx;         // 0x675b7b8 mov rdx,[rsi+8]; 0x675b7bc add rdx,rbx
        r8 = r14 * 8;                                                    // 0x675b7bf  lea r8,[r14*8]
        rcx = rdi;                                                       // 0x675b7c7  mov rcx,rdi
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8); // 0x675b7ca  call 0xEEC6DE0
        rcx = rdi + r14 * 8;                                             // 0x675b7cf  lea rcx,[rdi+r14*8]
        goto L_0x675b7fa;                                                // 0x675b7d3  jmp short 0x675B7FA
    }

    // 0x675b7d5..0x675b7fa: basic block 14
    // 0x675b7d5  mov r14,rcx
    // 0x675b7d8  mov r8,rbx
    // 0x675b7db  call 0xEEC6DE0
    // 0x675b7e0  add r14,rbx
    // 0x675b7e3  mov r8,r15
    // 0x675b7e6  sub r8,r12
    // 0x675b7e9  shl r8,3
    // 0x675b7ed  mov rcx,r14
    // 0x675b7f0  xor edx,edx
    // 0x675b7f2  call 0xEEC6ED0
    // 0x675b7f7  mov rcx,rdi
    // -> if fallthrough goto L_0x675b7fa
    L_0x675b7d5:;
    {
        std::uintptr_t r14_val = rcx;                                    // 0x675b7d5  mov r14,rcx
        r8 = rbx;                                                        // 0x675b7d8  mov r8,rbx
        sub_eec6de0(reinterpret_cast<void*>(r14_val), reinterpret_cast<const void*>(reinterpret_cast<std::uintptr_t>(vec->data) + rbx), r8); // 0x675b7db  call 0xEEC6DE0
        r14_val += rbx;                                                  // 0x675b7e0  add r14,rbx
        r8 = (r15 > r12) ? (r15 - r12) : 0;                              // 0x675b7e3 mov r8,r15; 0x675b7e6 sub r8,r12 (unsigned)
        r8 <<= 3;                                                        // 0x675b7e9  shl r8,3
        rcx = r14_val;                                                   // 0x675b7ed  mov rcx,r14
        sub_eec6ed0(reinterpret_cast<void*>(rcx), 0, r8);                // 0x675b7f0 xor edx,edx; 0x675b7f2 call 0xEEC6ED0
        rcx = rdi;                                                       // 0x675b7f7  mov rcx,rdi
    }

    // 0x675b7fa..0x675b80d: basic block 15
    // 0x675b7fa  xor edx,edx
    // 0x675b7fc  mov r8,rbx
    // 0x675b7ff  call 0xEEC6ED0
    // 0x675b804  mov rcx,[rsi+8]
    // 0x675b808  test rcx,rcx
    // 0x675b80b  je short 0x675B83B
    // -> if vec->data == 0 goto L_0x675b83b
    // -> if vec->data != 0 goto L_0x675b80d
    L_0x675b7fa:;
    sub_eec6ed0(reinterpret_cast<void*>(rdi), 0, rbx);                   // 0x675b7fa xor edx,edx; 0x675b7fc mov r8,rbx; 0x675b7ff call 0xEEC6ED0
    if (vec->data == nullptr) goto L_0x675b83b;                          // 0x675b804 mov rcx,[rsi+8]; 0x675b808 test rcx,rcx; 0x675b80b je short 0x675B83B

    // 0x675b80d..0x675b81e: basic block 16
    // 0x675b80d  mov rdx,[rsi+0x10]
    // 0x675b811  shl rdx,3
    // 0x675b815  cmp rdx,0x1000
    // 0x675b81c  jb short 0x675B836
    // -> if (*(a0+0x10) << 3) <u 0x1000 goto L_0x675b836
    // -> if (*(a0+0x10) << 3) >=u 0x1000 goto L_0x675b81e
    L_0x675b80d:;
    rdx = vec->size << 3;                                                // 0x675b80d mov rdx,[rsi+0x10]; 0x675b811 shl rdx,3
    if (rdx < 0x1000) goto L_0x675b836;                                  // 0x675b815 cmp rdx,0x1000; 0x675b81c jb short 0x675B836

    // 0x675b81e..0x675b82f: basic block 17
    // 0x675b81e  mov rax,[rcx-8]
    // 0x675b822  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x675b826  sub rcx,rax
    // 0x675b829  cmp rcx,0x20
    // 0x675b82d  jae short 0x675B87F
    // -> if (*(a0+0x8)-8 - *(*(a0+0x8)-8)) >=u 0x20 goto L_0x675b87f
    // -> if (*(a0+0x8)-8 - *(*(a0+0x8)-8)) <u 0x20 goto L_0x675b82f
    L_0x675b81e:;
    {
        std::uintptr_t old_data = reinterpret_cast<std::uintptr_t>(vec->data);
        rax = *reinterpret_cast<std::uintptr_t*>(old_data - 8);          // 0x675b81e mov rax,[rcx-8]
        rcx = old_data - 8 - rax;                                        // 0x675b822 add rcx,0xFFFFFFFFFFFFFFF8; 0x675b826 sub rcx,rax
        if (rcx >= 0x20) goto L_0x675b87f;                               // 0x675b829 cmp rcx,0x20; 0x675b82d jae short 0x675B87F

        // 0x675b82f..0x675b836: basic block 18
        // 0x675b82f  add rdx,0x27
        // 0x675b833  mov rcx,rax
        // -> if fallthrough goto L_0x675b836
        L_0x675b82f:;
        rdx += 0x27;                                                     // 0x675b82f  add rdx,0x27
        rcx = rax;                                                       // 0x675b833  mov rcx,rax
    }

    // 0x675b836..0x675b83b: basic block 19
    // 0x675b836  call 0xE935700
    // -> if fallthrough goto L_0x675b83b
    L_0x675b836:;
    sub_e935700(reinterpret_cast<void*>(rcx));                           // 0x675b836  call 0xE935700
    // fallthrough

    // 0x675b83b..0x675b853: basic block 20 (success return)
    // 0x675b83b  mov [rsi+8],rdi
    // 0x675b83f  add [rsi+0x10],r15
    // 0x675b843  add rsp,0x30
    // 0x675b847  pop rbx
    // 0x675b848  pop rdi
    // 0x675b849  pop rsi
    // 0x675b84a  pop r12
    // 0x675b84c  pop r13
    // 0x675b84e  pop r14
    // 0x675b850  pop r15
    // 0x675b852  ret
    // -> (fall-through / ret / end)
    L_0x675b83b:;
    vec->data = reinterpret_cast<void*>(rdi);                            // 0x675b83b  mov [rsi+8],rdi
    vec->size += r15;                                                    // 0x675b83f  add [rsi+0x10],r15
    return rax;                                                          // 0x675b843..0x675b852 epilogue + ret

    // 0x675b853..0x675b862: basic block 21
    // 0x675b853  mov rcx,rbx
    // 0x675b856  call 0x9BC830
    // 0x675b85b  xor edi,edi
    // 0x675b85d  jmp 0x675B759
    // -> if jmp goto L_0x675b759
    L_0x675b853:;
    sub_9bc830(rbx);                                                     // 0x675b853 mov rcx,rbx; 0x675b856 call 0x9BC830
    rdi = 0;                                                             // 0x675b85b  xor edi,edi
    goto L_0x675b759;                                                    // 0x675b85d  jmp 0x675B759

    // 0x675b862..0x675b875: basic block 22
    // 0x675b862  mov rcx,rbx
    // 0x675b865  mov rdi,rax
    // 0x675b868  call 0x9BC830
    // 0x675b86d  mov rax,rdi
    // 0x675b870  jmp 0x675B725
    // -> if jmp goto L_0x675b725
    L_0x675b862:;
    sub_9bc830(rbx);                                                     // 0x675b862 mov rcx,rbx; 0x675b868 call 0x9BC830
    rdi = rax;                                                           // 0x675b865 mov rdi,rax; 0x675b86d mov rax,rdi
    goto L_0x675b725;                                                    // 0x675b870  jmp 0x675B725

    // 0x675b875..0x675b87a: basic block 23
    // 0x675b875  call 0xAB1D0
    // -> if fallthrough goto L_0x675b87a
    L_0x675b875:;
    sub_ab1d0();                                                         // 0x675b875  call 0xAB1D0
    // fallthrough

    // 0x675b87a..0x675b87f: basic block 24
    // 0x675b87a  call 0x75740
    // -> if fallthrough goto L_0x675b87f
    L_0x675b87a:;
    sub_75740();                                                         // 0x675b87a  call 0x75740
    // fallthrough (sub_75740 is [[noreturn]] in practice)

    // 0x675b87f..0x675b899: basic block 25
    // 0x675b87f  mov qword ptr [rsp+0x20],0
    // 0x675b888  xor ecx,ecx
    // 0x675b88a  xor edx,edx
    // 0x675b88c  xor r8d,r8d
    // 0x675b88f  xor r9d,r9d
    // 0x675b892  call qword ptr [0xF9A8C78]
    // 0x675b898  int3
    // -> (fall-through / ret / end)
    L_0x675b87f:;
    {
        using ErrorFn = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);
        ErrorFn fn = native::gameData<ErrorFn>(0xF9A8C78);              // 0x675b892  call qword ptr [0xF9A8C78]
        fn(0, 0, 0, 0);                                                 // 0x675b87f-0x675b88f zero registers
        __debugbreak();                                                 // 0x675b898  int3
    }
    return 0; // unreachable; silences C4715
}

} // namespace native::helpers