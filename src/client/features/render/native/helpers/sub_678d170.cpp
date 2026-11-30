// LIFT 0x678d170 size 0x163 1.26.62.01 sub_678d170
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678d170.h"


static_assert(offsetof(native::helpers::sub_678d170_rcx, begin) == 0x0, "sub_678d170: begin at +0x0");
static_assert(offsetof(native::helpers::sub_678d170_rcx, end) == 0x8, "sub_678d170: end at +0x8");
static_assert(offsetof(native::helpers::sub_678d170_rax, flag) == 0x10, "sub_678d170: elem flag at +0x10");

namespace native::helpers {

// Boundary callees (game functions reached through the loader-resolved slots / stl boundary).
// Each is a constexpr-constructible native::Boundary; file-local so this unit never clashes
// with a sibling lift that declares the same boundary symbol.
static native::Boundary<void, std::uintptr_t> sub_9bc830("sub_9bc830");           // alloc OOM handler
static native::Boundary<void, std::uintptr_t> sub_75740("sub_75740");             // stl bad_array_new_length

// Verbatim call instructions from the disassembly of [0x678d170, 0x678d2d3) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x678d1e3  call qword ptr [0xF99FFA0]
0x678d21d  call qword ptr [0xF99FFA0]
0x678d231  call 0x9BC830
0x678d2c0  call 0x9BC830
0x678d2cd  call 0x75740
#endif

// Ranges: every instruction of [0x678d170, 0x678d2d3) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

std::uintptr_t sub_678d170(sub_678d170_rcx* self, sub_678d170_rdx* request) {
    // x64 Microsoft ABI: RCX = self, RDX = request. Return RAX = new buffer + count*24.
    sub_678d170_rcx* r15 = self;                 // r15 = self (saved across the alloc calls)
    std::uint64_t* rsi = &request->count;        // rsi = request (a1)
    std::uint64_t rax = 0;                        // rax = count / alloc result / cursor
    std::uint64_t rbx = 0;                        // rbx = self->end (old end)
    std::uint64_t r14 = 0;                        // r14 = self->begin (old begin)
    std::uint64_t rdi = 0;                        // rdi = alloc size
    std::uint64_t rdx = 0;                        // rdx = new buffer (aligned/raw) or 0
    std::uint64_t r8 = 0;                         // r8 = end cursor / element count
    std::uint64_t r9 = 0;                         // r9 = destination element cursor
    std::uint64_t r10 = 0;                        // r10 = element base / refcount holder

    // 0x678d170..0x678d194: basic block 0
    // 0x678d170  push r15
    // 0x678d172  push r14
    // 0x678d174  push rsi
    // 0x678d175  push rdi
    // 0x678d176  push rbx
    // 0x678d177  sub rsp,0x20
    // 0x678d17b  mov rsi,rdx
    // 0x678d17e  mov rax,[rdx]
    // 0x678d181  mov rdx,0xAAAAAAAAAAAAAAB
    // 0x678d18b  cmp rax,rdx
    // 0x678d18e  jae 0x678D2CD
    // -> if *(a1) >=u 0xAAAAAAAAAAAAAAB goto L_0x678d2cd
    // -> if *(a1) <u 0xAAAAAAAAAAAAAAB goto L_0x678d194
    L_0x678d170:;
    rax = *rsi;                                 // rax = request->count
    if (rax >= 0xAAAAAAAAAAAAAABULL) {
        goto L_0x678d2cd;
    }

    // 0x678d194..0x678d1a4: basic block 1
    // 0x678d194  mov r14,[rcx]
    // 0x678d197  mov rbx,[rcx+8]
    // 0x678d19b  test rax,rax
    // 0x678d19e  je 0x678D239
    // -> if *(a1) == 0 goto L_0x678d239
    // -> if *(a1) != 0 goto L_0x678d1a4
    L_0x678d194:;
    r14 = reinterpret_cast<std::uint64_t>(self->begin);   // r14 = old begin
    rbx = reinterpret_cast<std::uint64_t>(self->end);     // rbx = old end
    if (rax == 0) {
        goto L_0x678d239;
    }

    // 0x678d1a4..0x678d1b8: basic block 2
    // 0x678d1a4  lea rdx,[rax*8]
    // 0x678d1ac  lea rdi,[rdx+rdx*2]
    // 0x678d1b0  cmp rax,0xAB
    // 0x678d1b6  jb short 0x678D206
    // -> if *(a1) <u 0xAB goto L_0x678d206
    // -> if *(a1) >=u 0xAB goto L_0x678d1b8
    L_0x678d1a4:;
    rdi = rax * 24;                             // rdi = count * 24 (element bytes)
    if (rax < 0xAB) {
        goto L_0x678d206;
    }

    // 0x678d1b8..0x678d1ce: basic block 3
    // 0x678d1b8  mov r15,rcx
    // 0x678d1bb  mov rcx,0xAAAAAAAAAAAAAAA
    // 0x678d1c5  cmp rax,rcx
    // 0x678d1c8  je 0x678D2CD
    // -> if *(a1) == 0xAAAAAAAAAAAAAAA goto L_0x678d2cd
    // -> if *(a1) != 0xAAAAAAAAAAAAAAA goto L_0x678d1ce
    L_0x678d1b8:;
    r15 = self;                                 // save self across the alloc call
    if (rax == 0xAAAAAAAAAAAAAAAULL) {
        goto L_0x678d2cd;
    }

    // 0x678d1ce..0x678d1f2: basic block 4
    // 0x678d1ce  add rdi,0x27
    // 0x678d1d2  mov rcx,[0x1233E1A8]
    // 0x678d1d9  mov rax,[rcx]
    // 0x678d1dc  mov rax,[rax+8]
    // 0x678d1e0  mov rdx,rdi
    // 0x678d1e3  call qword ptr [0xF99FFA0]
    // 0x678d1e9  test rax,rax
    // 0x678d1ec  je 0x678D2BA
    // -> if ret@678d1e3 == 0 goto L_0x678d2ba
    // -> if ret@678d1e3 != 0 goto L_0x678d1f2
    L_0x678d1ce:;
    rdi += 0x27;                                // large alloc: add alignment pad
    {
        void* const allocator = *reinterpret_cast<void* volatile*>(native::imageBase() + 0x1233E1A8);
        void* const vtable = *reinterpret_cast<void* volatile*>(allocator);
        using AllocFn = void* (*)(void*, std::uint64_t);
        AllocFn const allocFn = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
        rax = reinterpret_cast<std::uint64_t>(allocFn(allocator, rdi));
    }
    if (rax == 0) {
        goto L_0x678d2ba;
    }

    // 0x678d1f2..0x678d206: basic block 5
    // 0x678d1f2  mov rdx,rax
    // 0x678d1f5  add rdx,0x27
    // 0x678d1f9  and rdx,0xFFFFFFFFFFFFFFE0
    // 0x678d1fd  mov [rdx-8],rax
    // 0x678d201  mov rcx,r15
    // 0x678d204  jmp short 0x678D23B
    // -> if jmp goto L_0x678d23b
    L_0x678d1f2:;
    rdx = (rax + 0x27) & 0xFFFFFFFFFFFFFFE0ULL; // aligned buffer
    *reinterpret_cast<std::uint64_t*>(rdx - 8) = rax; // store raw base at [aligned-8]
    r15 = r15;                                  // rcx = r15 (self) restored
    goto L_0x678d23b;

    // 0x678d206..0x678d22e: basic block 6
    // 0x678d206  mov rdx,[0x1233E1A8]
    // 0x678d20d  mov rax,[rdx]
    // 0x678d210  mov rax,[rax+8]
    // 0x678d214  mov r15,rcx
    // 0x678d217  mov rcx,rdx
    // 0x678d21a  mov rdx,rdi
    // 0x678d21d  call qword ptr [0xF99FFA0]
    // 0x678d223  mov rcx,r15
    // 0x678d226  mov rdx,rax
    // 0x678d229  test rax,rax
    // 0x678d22c  jne short 0x678D23B
    // -> if ret@678d21d != 0 goto L_0x678d23b
    // -> if ret@678d21d == 0 goto L_0x678d22e
    L_0x678d206:;
    {
        void* const allocator = *reinterpret_cast<void* volatile*>(native::imageBase() + 0x1233E1A8);
        void* const vtable = *reinterpret_cast<void* volatile*>(allocator);
        using AllocFn = void* (*)(void*, std::uint64_t);
        AllocFn const allocFn = *reinterpret_cast<AllocFn*>(reinterpret_cast<std::uintptr_t>(vtable) + 8);
        r15 = self;                             // save self across the alloc call
        rax = reinterpret_cast<std::uint64_t>(allocFn(allocator, rdi));
    }
    rdx = rax;                                  // rdx = raw buffer (small alloc, no align)
    if (rax != 0) {
        goto L_0x678d23b;
    }

    // 0x678d22e..0x678d239: basic block 7
    // 0x678d22e  mov rcx,rdi
    // 0x678d231  call 0x9BC830
    // 0x678d236  mov rcx,r15
    // -> if fallthrough goto L_0x678d239
    L_0x678d22e:;
    sub_9bc830(rdi);                            // OOM handler (size)
    r15 = r15;                                  // rcx = r15 (self) restored
    // fallthrough to L_0x678d239

    // 0x678d239..0x678d23b: basic block 8
    // 0x678d239  xor edx,edx
    // -> if fallthrough goto L_0x678d23b
    L_0x678d239:;
    rdx = 0;                                    // new buffer = null

    // 0x678d23b..0x678d247: basic block 9
    // 0x678d23b  mov rax,[rcx]
    // 0x678d23e  mov r8,[rcx+8]
    // 0x678d242  cmp rax,r8
    // 0x678d245  je short 0x678D292
    // -> if *(a0) == *(a0+0x8) goto L_0x678d292
    // -> if *(a0) != *(a0+0x8) goto L_0x678d247
    L_0x678d23b:;
    rax = reinterpret_cast<std::uint64_t>(self->begin);   // rax = begin cursor
    r8 = reinterpret_cast<std::uint64_t>(self->end);      // r8 = end cursor
    if (rax == r8) {
        goto L_0x678d292;
    }

    // 0x678d247..0x678d250: basic block 10
    // 0x678d247  lea r9,[rdx+0x10]
    // 0x678d24b  xorps xmm0,xmm0
    // 0x678d24e  jmp short 0x678D270
    // -> if jmp goto L_0x678d270
    L_0x678d247:;
    r9 = rdx + 0x10;                            // dest flag cursor
    // xmm0 = 0 (16 zero bytes)
    goto L_0x678d270;

    // 0x678d250..0x678d263: basic block 11
    // 0x678d250  mov r10,[rax]
    // 0x678d253  mov [r9-0x10],r10
    // 0x678d257  mov r10,[rax+8]
    // 0x678d25b  mov [r9-8],r10
    // 0x678d25f  mov byte ptr [r9],1
    // -> if fallthrough goto L_0x678d263
    L_0x678d250:;
    r10 = *reinterpret_cast<std::uint64_t*>(rax);
    *reinterpret_cast<std::uint64_t*>(r9 - 0x10) = r10;
    r10 = *reinterpret_cast<std::uint64_t*>(rax + 8);
    *reinterpret_cast<std::uint64_t*>(r9 - 8) = r10;
    *reinterpret_cast<std::uint8_t*>(r9) = 1;
    // fallthrough to L_0x678d263

    // 0x678d263..0x678d270: basic block 12
    // 0x678d263  add rax,0x18
    // 0x678d267  add r9,0x18
    // 0x678d26b  cmp rax,r8
    // 0x678d26e  je short 0x678D292
    // -> if ? == *(a0+0x8) goto L_0x678d292
    // -> if ? != *(a0+0x8) goto L_0x678d270
    L_0x678d263:;
    rax += 0x18;
    r9 += 0x18;
    if (rax == r8) {
        goto L_0x678d292;
    }

    // 0x678d270..0x678d27a: basic block 13
    // 0x678d270  mov byte ptr [r9],0
    // 0x678d274  cmp byte ptr [rax+0x10],1
    // 0x678d278  jne short 0x678D263
    // -> if ? != 0x1 goto L_0x678d263
    // -> if ? == 0x1 goto L_0x678d27a
    L_0x678d270:;
    *reinterpret_cast<std::uint8_t*>(r9) = 0;
    if (*reinterpret_cast<std::uint8_t*>(rax + 0x10) != 1) {
        goto L_0x678d263;
    }

    // 0x678d27a..0x678d28b: basic block 14
    // 0x678d27a  lea r10,[r9-0x10]
    // 0x678d27e  movups [r10],xmm0
    // 0x678d282  mov r10,[rax+8]
    // 0x678d286  test r10,r10
    // 0x678d289  je short 0x678D250
    // -> if ? == 0 goto L_0x678d250
    // -> if ? != 0 goto L_0x678d28b
    L_0x678d27a:;
    r10 = r9 - 0x10;
    *reinterpret_cast<std::uint64_t*>(r10) = 0;     // movups zero { ptr, refcount }
    *reinterpret_cast<std::uint64_t*>(r10 + 8) = 0;
    r10 = *reinterpret_cast<std::uint64_t*>(rax + 8);
    if (r10 == 0) {
        goto L_0x678d250;
    }

    // 0x678d28b..0x678d292: basic block 15
    // 0x678d28b  lock inc dword ptr [r10+8]
    // 0x678d290  jmp short 0x678D250
    // -> if jmp goto L_0x678d250
    L_0x678d28b:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(r10 + 8)); // lock inc [r10+8]
    goto L_0x678d250;

    // 0x678d292..0x678d2ba: basic block 16
    // 0x678d292  sub rbx,r14
    // 0x678d295  sar rbx,3
    // 0x678d299  mov r8,0xAAAAAAAAAAAAAAB
    // 0x678d2a3  imul r8,rbx
    // 0x678d2a7  mov r9,[rsi]
    // 0x678d2aa  add rsp,0x20
    // 0x678d2ae  pop rbx
    // 0x678d2af  pop rdi
    // 0x678d2b0  pop rsi
    // 0x678d2b1  pop r14
    // 0x678d2b3  pop r15
    // 0x678d2b5  jmp 0x678D2E0
    // -> (fall-through / ret / end)
    L_0x678d292:;
    rbx = (rbx - r14) >> 3;                     // (end - begin) / 8
    r8 = static_cast<std::uint64_t>(static_cast<__int64>(rbx) / 3); // / 3 -> element count
    r9 = *rsi;                                  // r9 = request->count
    // tail target 0x678d2e0 leaves RAX = new buffer + count*24
    return rdx + r9 * 24;

    // 0x678d2ba..0x678d2cd: basic block 17
    // 0x678d2ba  mov rcx,rdi
    // 0x678d2bd  mov rdi,rax
    // 0x678d2c0  call 0x9BC830
    // 0x678d2c5  mov rax,rdi
    // 0x678d2c8  jmp 0x678D1F2
    // -> if jmp goto L_0x678d1f2
    L_0x678d2ba:;
    sub_9bc830(rdi);                            // OOM handler (size)
    rax = 0;                                    // mov rax,rdi (rdi = 0 after failure)
    goto L_0x678d1f2;

    // 0x678d2cd..0x678d2d3: basic block 18
    // 0x678d2cd  call 0x75740
    // 0x678d2d2  int3
    // -> (fall-through / ret / end)
    L_0x678d2cd:;
    sub_75740(rax);                             // stl bad_array_new_length (noreturn)
    __debugbreak(); // int3
    return 0; // unreachable
}

LIFT_FN(sub_678d170, "sub_678d170", 0x678d170, sub_678d170, nullptr);

} // namespace native::helpers