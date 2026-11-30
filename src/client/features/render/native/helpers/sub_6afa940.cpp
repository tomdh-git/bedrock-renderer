// LIFT 0x6afa940 size 0x151 1.26.62.01 sub_6afa940
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6afa940.h"


namespace native::helpers {

LIFT_FN(sub_6afa940, "sub_6afa940", 0x6afa940, sub_6afa940, nullptr);

// Verbatim call instructions from the disassembly of [0x6afa940, 0x6afaa91) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6afa9a6  call qword ptr [0xF99FFA0]
0x6afa9d7  call qword ptr [0xF99FFA0]
0x6afa9e8  call 0x9BC830
0x6afa9fc  call 0xEEC6DE0
0x6afaa34  call 0xE935700
0x6afaa65  call 0x9BC830
0x6afaa72  call 0x75740
0x6afaa8a  call qword ptr [0xF9A8C78]
#endif

// Callee declarations (native symbols / boundary functions).
// sub_eea6040 is reached through the data slot [0xF99FFA0]; at each call site RAX
// holds vtable[1] of the global heap object, so the call is emitted as a direct
// call to that vtable slot (sub_eea6040 is `jmp rax`, so this is identical).
extern "C" [[noreturn]] void sub_75740();                                    // 0x75740, boundary=stl (bad_array_new_length)
extern "C" [[noreturn]] void sub_9bc830(std::uint64_t size);                 // 0x9BC830, boundary=alloc (alloc failure)
extern "C" void* sub_eec6de0(void* dst, const void* src, std::uint64_t size); // 0xEEC6DE0, lift-set (memmove)
extern "C" std::uintptr_t sub_e935700(void* ptr, std::uint64_t size);        // 0xE935700, lift-set

std::uintptr_t sub_6afa940(void* self, const std::uint64_t* countPtr) {
    auto* a0 = static_cast<sub_6afa940_rcx*>(self);

    std::uintptr_t rax = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t r15 = 0;
    std::uintptr_t rdi = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;

    // 0x6afa940..0x6afa960: basic block 0
    // 0x6afa940  push r15
    // 0x6afa942  push r14
    // 0x6afa944  push r12
    // 0x6afa946  push rsi
    // 0x6afa947  push rdi
    // 0x6afa948  push rbx
    // 0x6afa949  sub rsp,0x28
    // 0x6afa94d  mov rsi,rcx
    // 0x6afa950  mov rax,[rdx]                                 ; R a1+0x0  (count)
    // 0x6afa953  mov rcx,rax
    // 0x6afa956  shr rcx,0x3B
    // 0x6afa95a  jne 0x6AFAA72                                 ; -> if (count >> 59) != 0 goto L_0x6afaa72
    // -> if (count >> 59) == 0 goto L_0x6afa960
    L_0x6afa940:;
    rax = static_cast<std::uintptr_t>(*countPtr);                 // 0x6afa950  mov rax,[rdx]
    if ((rax >> 0x3B) != 0) {                                     // 0x6afa956  shr rcx,0x3B ; 0x6afa95a  jne
        goto L_0x6afaa72;
    }
    goto L_0x6afa960;

    // 0x6afa960..0x6afa96f: basic block 1
    // 0x6afa960  mov rdi,rdx
    // 0x6afa963  mov r12,[rsi]                                 ; R a0+0x0  (begin)
    // 0x6afa966  mov r15,[rsi+8]                               ; R a0+0x8  (end)
    // 0x6afa96a  test rax,rax
    // 0x6afa96d  je short 0x6AFA9ED                            ; -> if count == 0 goto L_0x6afa9ed
    // -> if count != 0 goto L_0x6afa96f
    L_0x6afa960:;
    rdi = reinterpret_cast<std::uintptr_t>(countPtr);             // 0x6afa960  mov rdi,rdx
    r12 = reinterpret_cast<std::uintptr_t>(a0->f0);               // 0x6afa963  mov r12,[rsi]
    r15 = a0->f8;                                                 // 0x6afa966  mov r15,[rsi+8]
    if (rax == 0) {                                               // 0x6afa96a  test rax,rax ; 0x6afa96d  je
        goto L_0x6afa9ed;
    }
    goto L_0x6afa96f;

    // 0x6afa96f..0x6afa97e: basic block 2
    // 0x6afa96f  mov r14,rax
    // 0x6afa972  shl r14,5
    // 0x6afa976  cmp rax,0x80
    // 0x6afa97c  jb short 0x6AFA9C6                              ; -> if count <u 0x80 goto L_0x6afa9c6
    // -> if count >=u 0x80 goto L_0x6afa97e
    L_0x6afa96f:;
    r14 = rax;                                                    // 0x6afa96f  mov r14,rax
    r14 = r14 << 5;                                               // 0x6afa972  shl r14,5
    if (rax < 0x80) {                                             // 0x6afa976  cmp rax,0x80 ; 0x6afa97c  jb
        goto L_0x6afa9c6;
    }
    goto L_0x6afa97e;

    // 0x6afa97e..0x6afa991: basic block 3
    // 0x6afa97e  mov rcx,0x7FFFFFFFFFFFFFF
    // 0x6afa988  cmp rax,rcx
    // 0x6afa98b  je 0x6AFAA72                                    ; -> if count == 0x7FFFFFFFFFFFFFFF goto L_0x6afaa72
    // -> if count != ... goto L_0x6afa991
    L_0x6afa97e:;
    if (rax == 0x7FFFFFFFFFFFFFFF) {                              // 0x6afa988  cmp rax,rcx ; 0x6afa98b  je
        goto L_0x6afaa72;
    }
    goto L_0x6afa991;

    // 0x6afa991..0x6afa9b5: basic block 4
    // 0x6afa991  add r14,0x27
    // 0x6afa995  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8] global heap object
    // 0x6afa99c  mov rax,[rcx]                                 ; R rax+0x0  (vtable)
    // 0x6afa99f  mov rax,[rax+8]                               ; R rax+0x8  (vtable slot 1 = allocator)
    // 0x6afa9a3  mov rdx,r14
    // 0x6afa9a6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040, RAX=vtable[1]
    // 0x6afa9ac  test rax,rax
    // 0x6afa9af  je 0x6AFAA5F                                   ; -> if alloc result == 0 goto L_0x6afaa5f
    // -> if alloc result != 0 goto L_0x6afa9b5
    L_0x6afa991:;
    r14 = r14 + 0x27;                                             // 0x6afa991  add r14,0x27
    {
        void* heapObject = native::gameData<void*>(0x1233E1A8);   // 0x6afa995  mov rcx,[0x1233E1A8]
        void** vtable = reinterpret_cast<void**>(heapObject);     // 0x6afa99c  mov rax,[rcx]
        void* allocSlot = vtable[1];                              // 0x6afa99f  mov rax,[rax+8]
        rdx = r14;                                                // 0x6afa9a3  mov rdx,r14
        rax = reinterpret_cast<std::uintptr_t(*)(void*, std::uint64_t)>(allocSlot)(heapObject, rdx); // 0x6afa9a6  call qword ptr [0xF99FFA0]
    }
    if (rax == 0) {                                               // 0x6afa9ac  test rax,rax ; 0x6afa9af  je
        goto L_0x6afaa5f;
    }
    goto L_0x6afa9b5;

    // 0x6afa9b5..0x6afa9c6: basic block 5
    // 0x6afa9b5  mov rbx,rax
    // 0x6afa9b8  add rbx,0x27
    // 0x6afa9bc  and rbx,0xFFFFFFFFFFFFFFE0
    // 0x6afa9c0  mov [rbx-8],rax
    // 0x6afa9c4  jmp short 0x6AFA9EF                             ; -> goto L_0x6afa9ef
    L_0x6afa9b5:;
    rbx = rax;                                                    // 0x6afa9b5  mov rbx,rax
    rbx = rbx + 0x27;                                             // 0x6afa9b8  add rbx,0x27
    rbx = rbx & 0xFFFFFFFFFFFFFFF0ULL;                            // 0x6afa9bc  and rbx,0xFFFFFFFFFFFFFFE0
    *(std::uintptr_t*)(rbx - 8) = rax;                            // 0x6afa9c0  mov [rbx-8],rax
    goto L_0x6afa9ef;

    // 0x6afa9c6..0x6afa9e5: basic block 6
    // 0x6afa9c6  mov rcx,[0x1233E1A8]
    // 0x6afa9cd  mov rax,[rcx]
    // 0x6afa9d0  mov rax,[rax+8]
    // 0x6afa9d4  mov rdx,r14
    // 0x6afa9d7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040, RAX=vtable[1]
    // 0x6afa9dd  mov rbx,rax
    // 0x6afa9e0  test rax,rax
    // 0x6afa9e3  jne short 0x6AFA9EF                             ; -> if alloc result != 0 goto L_0x6afa9ef
    // -> if alloc result == 0 goto L_0x6afa9e5
    L_0x6afa9c6:;
    {
        void* heapObject = native::gameData<void*>(0x1233E1A8);   // 0x6afa9c6  mov rcx,[0x1233E1A8]
        void** vtable = reinterpret_cast<void**>(heapObject);     // 0x6afa9cd  mov rax,[rcx]
        void* allocSlot = vtable[1];                              // 0x6afa9d0  mov rax,[rax+8]
        rdx = r14;                                                // 0x6afa9d4  mov rdx,r14
        rax = reinterpret_cast<std::uintptr_t(*)(void*, std::uint64_t)>(allocSlot)(heapObject, rdx); // 0x6afa9d7  call qword ptr [0xF99FFA0]
    }
    rbx = rax;                                                    // 0x6afa9dd  mov rbx,rax
    if (rax != 0) {                                               // 0x6afa9e0  test rax,rax ; 0x6afa9e3  jne
        goto L_0x6afa9ef;
    }
    goto L_0x6afa9e5;

    // 0x6afa9e5..0x6afa9ed: basic block 7
    // 0x6afa9e5  mov rcx,r14
    // 0x6afa9e8  call 0x9BC830                                 ; -> sub_9bc830 (noreturn)
    L_0x6afa9e5:;
    sub_9bc830(static_cast<std::uint64_t>(r14));                  // 0x6afa9e8  call 0x9BC830 (noreturn, no fallthrough)

    // 0x6afa9ed..0x6afa9ef: basic block 8
    // 0x6afa9ed  xor ebx,ebx                                   ; rbx = 0
    L_0x6afa9ed:;
    rbx = 0;                                                      // 0x6afa9ed  xor ebx,ebx
    goto L_0x6afa9ef;

    // 0x6afa9ef..0x6afaa0c: basic block 9
    // 0x6afa9ef  mov rdx,[rsi]                                 ; R a0+0x0  (begin)
    // 0x6afa9f2  mov r8,[rsi+8]                                ; R a0+0x8  (end)
    // 0x6afa9f6  sub r8,rdx                                    ; r8 = end - begin (old size)
    // 0x6afa9f9  mov rcx,rbx
    // 0x6afa9fc  call 0xEEC6DE0                                ; sub_eec6de0(dst=rbx, src=begin, size=oldSize)
    // 0x6afaa01  mov rdi,[rdi]                                 ; R rdi+0x0  (rdi = countPtr -> count)
    // 0x6afaa04  mov rcx,[rsi]                                 ; R a0+0x0  (begin)
    // 0x6afaa07  test rcx,rcx
    // 0x6afaa0a  je short 0x6AFAA39                            ; -> if begin == 0 goto L_0x6afaa39
    // -> if begin != 0 goto L_0x6afaa0c
    L_0x6afa9ef:;
    rdx = reinterpret_cast<std::uintptr_t>(a0->f0);              // 0x6afa9ef  mov rdx,[rsi]
    r8 = static_cast<std::uintptr_t>(a0->f8);               // 0x6afa9f2  mov r8,[rsi+8]
    r8 = r8 - rdx;                                               // 0x6afa9f6  sub r8,rdx
    rcx = rbx;                                                   // 0x6afa9f9  mov rcx,rbx
    rax = reinterpret_cast<std::uintptr_t>(                      // 0x6afa9fc  call 0xEEC6DE0
        sub_eec6de0(reinterpret_cast<void*>(rbx),
                    reinterpret_cast<const void*>(rdx),
                    static_cast<std::uint64_t>(r8)));
    rdi = static_cast<std::uintptr_t>(*countPtr);           // 0x6afaa01  mov rdi,[rdi]
    rcx = reinterpret_cast<std::uintptr_t>(a0->f0);              // 0x6afaa04  mov rcx,[rsi]
    if (rcx == 0) {                                              // 0x6afaa07  test rcx,rcx ; 0x6afaa0a  je
        goto L_0x6afaa39;
    }
    goto L_0x6afaa0c;

    // 0x6afaa0c..0x6afaa1c: basic block 10
    // 0x6afaa0c  mov rdx,[rsi+0x10]                             ; R a0+0x10  (capacity)
    // 0x6afaa10  sub rdx,rcx                                    ; rdx = capacity - begin
    // 0x6afaa13  cmp rdx,0x1000
    // 0x6afaa1a  jb short 0x6AFAA34                             ; -> if (capacity - begin) <u 0x1000 goto L_0x6afaa34
    // -> if (capacity - begin) >=u 0x1000 goto L_0x6afaa1c
    L_0x6afaa0c:;
    rdx = a0->f10;                                               // 0x6afaa0c  mov rdx,[rsi+0x10]
    rdx = rdx - rcx;                                             // 0x6afaa10  sub rdx,rcx
    if (rdx < 0x1000) {                                          // 0x6afaa13  cmp rdx,0x1000 ; 0x6afaa1a  jb
        goto L_0x6afaa34;
    }
    goto L_0x6afaa1c;

    // 0x6afaa1c..0x6afaa2d: basic block 11
    // 0x6afaa1c  mov rax,[rcx-8]                                ; R *(begin-8)  (original alloc pointer)
    // 0x6afaa20  add rcx,0xFFFFFFFFFFFFFFF8                     ; rcx = begin - 8
    // 0x6afaa24  sub rcx,rax                                    ; rcx = delta
    // 0x6afaa27  cmp rcx,0x20
    // 0x6afaa2b  jae short 0x6AFAA77                            ; -> if delta >=u 0x20 goto L_0x6afaa77
    // -> if delta <u 0x20 goto L_0x6afaa2d
    L_0x6afaa1c:;
    rax = *(std::uintptr_t*)(rcx - 8);                           // 0x6afaa1c  mov rax,[rcx-8]
    rcx = rcx - 8;                                               // 0x6afaa20  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - rax;                                             // 0x6afaa24  sub rcx,rax
    if (rcx >= 0x20) {                                           // 0x6afaa27  cmp rcx,0x20 ; 0x6afaa2b  jae
        goto L_0x6afaa77;
    }
    goto L_0x6afaa2d;

    // 0x6afaa2d..0x6afaa34: basic block 12
    // 0x6afaa2d  add rdx,0x27                                   ; rdx = (capacity - begin) + 0x27
    // 0x6afaa31  mov rcx,rax                                    ; rcx = original alloc pointer
    // -> fallthrough goto L_0x6afaa34
    L_0x6afaa2d:;
    rdx = rdx + 0x27;                                            // 0x6afaa2d  add rdx,0x27
    rcx = rax;                                                   // 0x6afaa31  mov rcx,rax
    goto L_0x6afaa34;

    // 0x6afaa34..0x6afaa39: basic block 13
    // 0x6afaa34  call 0xE935700                                 ; sub_e935700(rcx, rdx)
    // -> fallthrough goto L_0x6afaa39
    L_0x6afaa34:;
    rax = sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx)); // 0x6afaa34  call 0xE935700
    goto L_0x6afaa39;

    // 0x6afaa39..0x6afaa5f: basic block 14
    // 0x6afaa39  mov [rsi],rbx                                  ; W a0+0x0  (begin = rbx)
    // 0x6afaa3c  sub r15,r12                                    ; r15 = end - begin (old size)
    // 0x6afaa3f  add r15,rbx                                    ; r15 = oldSize + newBuf
    // 0x6afaa42  mov [rsi+8],r15                                ; W a0+0x8  (end)
    // 0x6afaa46  shl rdi,5                                      ; rdi = count * 32
    // 0x6afaa4a  add rdi,rbx                                    ; rdi = count*32 + newBuf
    // 0x6afaa4d  mov [rsi+0x10],rdi                             ; W a0+0x10  (cap)
    // 0x6afaa51  add rsp,0x28
    // 0x6afaa55  pop rbx
    // 0x6afaa56  pop rdi
    // 0x6afaa57  pop rsi
    // 0x6afaa58  pop r12
    // 0x6afaa5a  pop r14
    // 0x6afaa5c  pop r15
    // 0x6afaa5e  ret                                            ; -> return rax
    L_0x6afaa39:;
    a0->f0 = reinterpret_cast<void*>(rbx);                       // 0x6afaa39  mov [rsi],rbx
    r15 = r15 - r12;                                             // 0x6afaa3c  sub r15,r12
    r15 = r15 + rbx;                                             // 0x6afaa3f  add r15,rbx
    a0->f8 = static_cast<std::uint64_t>(r15);                    // 0x6afaa42  mov [rsi+8],r15
    rdi = rdi << 5;                                              // 0x6afaa46  shl rdi,5
    rdi = rdi + rbx;                                             // 0x6afaa4a  add rdi,rbx
    a0->f10 = static_cast<std::uint64_t>(rdi);                   // 0x6afaa4d  mov [rsi+0x10],rdi
    return static_cast<std::uintptr_t>(rax);                     // 0x6afaa5e  ret  (rax = result)

    // 0x6afaa5f..0x6afaa72: basic block 15
    // 0x6afaa5f  mov rcx,r14
    // 0x6afaa62  mov rbx,rax
    // 0x6afaa65  call 0x9BC830                                 ; -> sub_9bc830 (noreturn)
    // 0x6afaa6a  mov rax,rbx
    // 0x6afaa6d  jmp 0x6AFA9B5                                  ; dead (sub_9bc830 noreturn)
    L_0x6afaa5f:;
    sub_9bc830(static_cast<std::uint64_t>(r14));                 // 0x6afaa65  call 0x9BC830 (noreturn)
    __assume(false);

    // 0x6afaa72..0x6afaa77: basic block 16
    // 0x6afaa72  call 0x75740                                   ; -> sub_75740 (noreturn)
    // -> fallthrough goto L_0x6afaa77 (dead)
    L_0x6afaa72:;
    sub_75740();                                                 // 0x6afaa72  call 0x75740 (noreturn)
    __assume(false);

    // 0x6afaa77..0x6afaa91: basic block 17
    // 0x6afaa77  mov qword ptr [rsp+0x20],0
    // 0x6afaa80  xor ecx,ecx
    // 0x6afaa82  xor edx,edx
    // 0x6afaa84  xor r8d,r8d
    // 0x6afaa87  xor r9d,r9d
    // 0x6afaa8a  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78] error/report fn
    // 0x6afaa90  int3
    L_0x6afaa77:;
    {
        std::uint64_t stackSlot = 0;                             // 0x6afaa77  mov qword ptr [rsp+0x20],0
        (void)stackSlot;
        using error_fn_t = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
        auto* errFn = reinterpret_cast<error_fn_t>(               // 0x6afaa8a  call qword ptr [0xF9A8C78]
            native::gameData<void*>(0xF9A8C78));
        errFn(0, 0, 0, 0);
        __debugbreak();                                          // 0x6afaa90  int3
    }
    __assume(false);
}

// Layout assertions for liftcheck - verify struct offsets match assembly accesses
static_assert(offsetof(sub_6afa940_rcx, f0) == 0x0, "sub_0x6afa940 rcx+0x0 field");
static_assert(offsetof(sub_6afa940_rcx, f8) == 0x8, "sub_0x6afa940 rcx+0x8 field");
static_assert(offsetof(sub_6afa940_rcx, f10) == 0x10, "sub_0x6afa940 rcx+0x10 field");
static_assert(sizeof(sub_6afa940_rcx) >= 0x18, "sub_0x6afa940 rcx sizeof lower bound");

static_assert(offsetof(sub_6afa940_rdx, f0) == 0x0, "sub_0x6afa940 rdx+0x0 field");
static_assert(sizeof(sub_6afa940_rdx) >= 0x8, "sub_0x6afa940 rdx sizeof lower bound");

static_assert(offsetof(sub_6afa940_rax, f0) == 0x0, "sub_0x6afa940 rax+0x0 field");
static_assert(offsetof(sub_6afa940_rax, f8) == 0x8, "sub_0x6afa940 rax+0x8 field");
static_assert(sizeof(sub_6afa940_rax) >= 0x10, "sub_0x6afa940 rax sizeof lower bound");

static_assert(offsetof(sub_6afa940_rsp, f20) == 0x20, "sub_0x6afa940 rsp+0x20 field");
static_assert(sizeof(sub_6afa940_rsp) >= 0x28, "sub_0x6afa940 rsp sizeof lower bound");

} // namespace native::helpers
