// LIFT 0x6760e60 size 0x1ad 1.26.62.01 sub_6760e60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760e60.h"
#include "client/features/render/native/helpers/sub_e935700.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"


namespace native::helpers {

LIFT_FN(sub_6760e60, "sub_6760e60", 0x6760e60, sub_6760e60, nullptr);

// Verbatim call instructions from the disassembly of [0x6760e60, 0x676100d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6760ee8  call qword ptr [0xF99FFA0]
0x6760f1f  call qword ptr [0xF99FFA0]
0x6760f4c  call 0xEEC6DE0
0x6760f63  call 0x9BC830
0x6760f7d  call 0xEEC6DE0
0x6760fb2  call 0xE935700
0x6760fdc  call 0x9BC830
0x6760fe9  call 0x75B60
0x6760fee  call 0x75740
0x6761006  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6760e60, 0x676100d) is covered by a block range comment
// and/or a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

namespace {

// Heap object pointer stored at the global [0x1233E1A8] (RVA).
inline void* heapObject() {
    return native::gameData<void*>(0x1233E1A8);
}

// Allocator = heap vtable slot 1, invoked as allocFunc(heap, size). This performs the same
// reads ([0x1233E1A8], [heap], [heap+8]) and the same call as the [0xF99FFA0] thunk sequence.
// The guarded indirect call is NOT routed through sub_eea6040; rax (the vtable slot) is called.
inline void* heapAlloc(uint64_t size) {
    void* heap = heapObject();                                                // mov rcx,[0x1233E1A8]
    const sub_6760e60_rax* h = reinterpret_cast<const sub_6760e60_rax*>(heap);
    void* vtable = h->allocSlot;   // mov rax,[rcx]; mov rax,[rax+8]  (field = slot 1)
    // h->allocSlot already holds [heap+8] because the struct models the vtable at heap.
    // Re-read the vtable pointer explicitly to mirror the two dereferences faithfully:
    void* vt = *reinterpret_cast<void**>(heap);                               // mov rax,[rcx]
    void* allocFunc = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 8); // mov rax,[rax+8]
    using alloc_fn = void*(*)(void*, uint64_t);
    return reinterpret_cast<alloc_fn>(allocFunc)(heap, size);                  // call [0xF99FFA0] -> jmp rax
}

// Boundary wrappers for the non-lifted callees (stl / alloc / crt helpers).
inline void call_sub_9bc830(uint64_t size) {
    native::Boundary<void, uint64_t>("sub_9bc830")(size);
}
inline void call_sub_75740() {
    native::Boundary<void>("sub_75740")();
}
inline void call_sub_75b60() {
    native::Boundary<void>("sub_75b60")();
}

} // namespace

static_assert(sizeof(sub_6760e60_rcx) >= 0x18, "layout assertion for sub_6760e60");
static_assert(offsetof(sub_6760e60_rcx, begin) == 0x0, "layout assertion for sub_6760e60");

void sub_6760e60(void* self, void* a1) {
    sub_6760e60_rcx* a0 = reinterpret_cast<sub_6760e60_rcx*>(self);

    uint64_t r15 = 0;               // old_begin
    uint64_t r12 = 0;               // size (then size+1, then new end)
    uint64_t rbx = reinterpret_cast<uint64_t>(a1);   // source pointer, later a length
    uint64_t rdi = 0;               // new capacity in bytes
    uint64_t r14 = 0;               // allocated buffer pointer / size
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8 = 0;

    // 0x6760e60..0x6760e8a: basic block 0
    // 0x6760e60  push r15
    // 0x6760e62  push r14
    // 0x6760e64  push r12
    // 0x6760e66  push rsi
    // 0x6760e67  push rdi
    // 0x6760e68  push rbx
    // 0x6760e69  sub rsp,0x28
    // 0x6760e6d  mov r15,[rcx]
    // 0x6760e70  mov r12,[rcx+8]
    // 0x6760e74  sub r12,r15
    // 0x6760e77  mov rax,0x7FFFFFFFFFFFFFFF
    // 0x6760e81  cmp r12,rax
    // 0x6760e84  je 0x6760FE9
    r15 = reinterpret_cast<uint64_t>(a0->begin);
    r12 = reinterpret_cast<uint64_t>(a0->end) - r15;
    rax = 0x7FFFFFFFFFFFFFFFULL;
    if (r12 == rax) goto L_0x6760fe9;
    L_0x6760e60:;

    // 0x6760e8a..0x6760ec0: basic block 1
    // 0x6760e8a  mov rbx,rdx
    // 0x6760e8d  mov rsi,rcx
    // 0x6760e90  inc r12
    // 0x6760e93  mov rcx,[rcx+0x10]
    // 0x6760e97  sub rcx,r15
    // 0x6760e9a  mov rdi,rcx
    // 0x6760e9d  shr rdi,1
    // 0x6760ea0  mov rdx,rdi
    // 0x6760ea3  xor rdx,rax
    // 0x6760ea6  add rdi,rcx
    // 0x6760ea9  cmp rdi,r12
    // 0x6760eac  cmovbe rdi,r12
    // 0x6760eb0  cmp rcx,rdx
    // 0x6760eb3  cmova rdi,rax
    // 0x6760eb7  test rdi,rdi
    // 0x6760eba  je 0x6760F68
    r12 = r12 + 1;
    rcx = reinterpret_cast<uint64_t>(a0->cap) - r15;
    rdi = rcx >> 1;
    rdx = rdi ^ 0x7FFFFFFFFFFFFFFFULL;
    rdi = rdi + rcx;
    if (rdi <= r12) rdi = r12;
    if (rcx > rdx) rdi = 0x7FFFFFFFFFFFFFFFULL;
    if (rdi == 0) goto L_0x6760f68;
    L_0x6760e8a:;

    // 0x6760ec0..0x6760ec9: basic block 2
    // 0x6760ec0  cmp rdi,0x1000
    // 0x6760ec7  jb short 0x6760F0E
    if (rdi < 0x1000ULL) goto L_0x6760f0e;
    L_0x6760ec0:;

    // 0x6760ec9..0x6760ed3: basic block 3
    // 0x6760ec9  cmp rdi,0xFFFFFFFFFFFFFFD9
    // 0x6760ecd  jae 0x6760FEE
    if (rdi >= 0xFFFFFFFFFFFFFFD9ULL) goto L_0x6760fee;
    L_0x6760ec9:;

    // 0x6760ed3..0x6760ef7: basic block 4
    // 0x6760ed3  lea r14,[rdi+0x27]
    // 0x6760ed7  mov rcx,[0x1233E1A8]
    // 0x6760ede  mov rax,[rcx]
    // 0x6760ee1  mov rax,[rax+8]
    // 0x6760ee5  mov rdx,r14
    // 0x6760ee8  call qword ptr [0xF99FFA0]
    // 0x6760eee  test rax,rax
    // 0x6760ef1  je 0x6760FD6
    r14 = rdi + 0x27;
    rax = reinterpret_cast<uint64_t>(heapAlloc(r14));
    if (rax == 0) goto L_0x6760fd6;
    L_0x6760ed3:;

    // 0x6760ef7..0x6760f0c: basic block 5
    // 0x6760ef7  mov r14,rax
    // 0x6760efa  add r14,0x27
    // 0x6760efe  and r14,0xFFFFFFFFFFFFFFE0
    // 0x6760f02  mov [r14-8],rax
    // 0x6760f06  cmp rbx,[rsi+8]
    // 0x6760f0a  jne short 0x6760F33
    r14 = rax;
    r14 = (r14 + 0x27) & ~0x1FULL;
    *reinterpret_cast<uint64_t*>(r14 - 8) = rax;
    if (rbx != reinterpret_cast<uint64_t>(a0->end)) goto L_0x6760f33;
    L_0x6760ef7:;

    // 0x6760f0c..0x6760f0e: basic block 6
    // 0x6760f0c  jmp short 0x6760F71
    L_0x6760f0c:;
    goto L_0x6760f71;

    // 0x6760f0e..0x6760f2d: basic block 7
    // 0x6760f0e  mov rcx,[0x1233E1A8]
    // 0x6760f15  mov rax,[rcx]
    // 0x6760f18  mov rax,[rax+8]
    // 0x6760f1c  mov rdx,rdi
    // 0x6760f1f  call qword ptr [0xF99FFA0]
    // 0x6760f25  mov r14,rax
    // 0x6760f28  test rax,rax
    // 0x6760f2b  je short 0x6760F60
    rax = reinterpret_cast<uint64_t>(heapAlloc(rdi));
    r14 = rax;
    if (rax == 0) goto L_0x6760f60;
    L_0x6760f0e:;

    // 0x6760f2d..0x6760f33: basic block 8
    // 0x6760f2d  cmp rbx,[rsi+8]
    // 0x6760f31  je short 0x6760F71
    if (rbx == reinterpret_cast<uint64_t>(a0->end)) goto L_0x6760f71;
    L_0x6760f2d:;

    // 0x6760f33..0x6760f60: basic block 9
    // 0x6760f33  mov rax,rbx
    // 0x6760f36  sub rax,r15
    // 0x6760f39  lea r15,[r14+rax]
    // 0x6760f3d  inc r15
    // 0x6760f40  mov rdx,[rsi]
    // 0x6760f43  mov r8,rbx
    // 0x6760f46  sub r8,rdx
    // 0x6760f49  mov rcx,r14
    // 0x6760f4c  call 0xEEC6DE0
    // 0x6760f51  mov r8,[rsi+8]
    // 0x6760f55  sub r8,rbx
    // 0x6760f58  mov rcx,r15
    // 0x6760f5b  mov rdx,rbx
    // 0x6760f5e  jmp short 0x6760F7D
    rax = rbx - r15;
    r15 = r14 + rax + 1;
    rdx = reinterpret_cast<uint64_t>(a0->begin);
    r8 = rbx - rdx;
    rcx = r14;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    r8 = reinterpret_cast<uint64_t>(a0->end) - rbx;
    rcx = r15;
    rdx = rbx;
    goto L_0x6760f7d;
    L_0x6760f33:;

    // 0x6760f60..0x6760f68: basic block 10
    // 0x6760f60  mov rcx,rdi
    // 0x6760f63  call 0x9BC830
    L_0x6760f60:;
    call_sub_9bc830(rdi);

    // 0x6760f68..0x6760f71: basic block 11
    // 0x6760f68  xor r14d,r14d
    // 0x6760f6b  cmp rbx,[rsi+8]
    // 0x6760f6f  jne short 0x6760F33
    L_0x6760f68:;
    r14 = 0;
    if (rbx != reinterpret_cast<uint64_t>(a0->end)) goto L_0x6760f33;

    // 0x6760f71..0x6760f7d: basic block 12
    // 0x6760f71  mov rdx,[rsi]
    // 0x6760f74  sub rbx,rdx
    // 0x6760f77  mov rcx,r14
    // 0x6760f7a  mov r8,rbx
    L_0x6760f71:;
    rdx = reinterpret_cast<uint64_t>(a0->begin);
    rbx = rbx - rdx;
    rcx = r14;
    r8 = rbx;

    // 0x6760f7d..0x6760f8a: basic block 13
    // 0x6760f7d  call 0xEEC6DE0
    // 0x6760f82  mov rcx,[rsi]
    // 0x6760f85  test rcx,rcx
    // 0x6760f88  je short 0x6760FB7
    L_0x6760f7d:;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), r8);
    rcx = reinterpret_cast<uint64_t>(a0->begin);
    if (rcx == 0) goto L_0x6760fb7;

    // 0x6760f8a..0x6760f9a: basic block 14
    // 0x6760f8a  mov rdx,[rsi+0x10]
    // 0x6760f8e  sub rdx,rcx
    // 0x6760f91  cmp rdx,0x1000
    // 0x6760f98  jb short 0x6760FB2
    rdx = reinterpret_cast<uint64_t>(a0->cap) - rcx;
    if (rdx < 0x1000ULL) goto L_0x6760fb2;

    // 0x6760f9a..0x6760fab: basic block 15
    // 0x6760f9a  mov rax,[rcx-8]
    // 0x6760f9e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6760fa2  sub rcx,rax
    // 0x6760fa5  cmp rcx,0x20
    // 0x6760fa9  jae short 0x6760FF3
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - rax;
    if (rcx >= 0x20ULL) goto L_0x6760ff3;

    // 0x6760fab..0x6760fb2: basic block 16
    // 0x6760fab  add rdx,0x27
    // 0x6760faf  mov rcx,rax
    rdx = rdx + 0x27;
    rcx = rax;

    // 0x6760fb2..0x6760fb7: basic block 17
    // 0x6760fb2  call 0xE935700
    L_0x6760fb2:;
    native::sub_e935700(reinterpret_cast<void*>(rcx));

    // 0x6760fb7..0x6760fd6: basic block 18
    // 0x6760fb7  mov [rsi],r14
    // 0x6760fba  add r12,r14
    // 0x6760fbd  mov [rsi+8],r12
    // 0x6760fc1  add rdi,r14
    // 0x6760fc4  mov [rsi+0x10],rdi
    // 0x6760fc8  add rsp,0x28
    // 0x6760fcc  pop rbx
    // 0x6760fcd  pop rdi
    // 0x6760fce  pop rsi
    // 0x6760fcf  pop r12
    // 0x6760fd1  pop r14
    // 0x6760fd3  pop r15
    // 0x6760fd5  ret
    L_0x6760fb7:;
    a0->begin = reinterpret_cast<void*>(r14);
    r12 = r12 + r14;
    a0->end = reinterpret_cast<void*>(r12);
    rdi = rdi + r14;
    a0->cap = reinterpret_cast<void*>(rdi);
    return;

    // 0x6760fd6..0x6760fe9: basic block 19
    // 0x6760fd6  mov rcx,r14
    // 0x6760fd9  mov r14,rax
    // 0x6760fdc  call 0x9BC830
    // 0x6760fe1  mov rax,r14
    // 0x6760fe4  jmp 0x6760EF7
    L_0x6760fd6:;
    rcx = r14;
    r14 = rax;
    call_sub_9bc830(rcx);
    rax = r14;
    goto L_0x6760ef7;

    // 0x6760fe9..0x6760fee: basic block 20
    // 0x6760fe9  call 0x75B60
    L_0x6760fe9:;
    call_sub_75b60();

    // 0x6760fee..0x6760ff3: basic block 21
    // 0x6760fee  call 0x75740
    L_0x6760fee:;
    call_sub_75740();

    // 0x6760ff3..0x676100d: basic block 22
    // 0x6760ff3  mov qword ptr [rsp+0x20],0
    // 0x6760ffc  xor ecx,ecx
    // 0x6760ffe  xor edx,edx
    // 0x6761000  xor r8d,r8d
    // 0x6761003  xor r9d,r9d
    // 0x6761006  call qword ptr [0xF9A8C78]
    // 0x676100c  int3
    L_0x6760ff3:;
    using trap_fn = void(*)(uint64_t, uint64_t, uint64_t, uint64_t, uint64_t);
    native::gameData<trap_fn>(0xF9A8C78)(0, 0, 0, 0, 0);
    __debugbreak();
}

} // namespace native::helpers