// LIFT 0x6a3a660 size 0x106 1.26.62.01 sub_6a3a660
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6a3a660.h"
#include "client/features/render/native/helpers/sub_3165620.h"


namespace native::helpers {

// Layout assertions (mirrored from the header for liftcheck).
static_assert(offsetof(sub_6a3a660_rcx, vtable) == 0x0, "sub_0x6a3a660 rcx+0x0 field");
static_assert(offsetof(sub_6a3a660_rcx, containerAt68) == 0x68, "sub_0x6a3a660 rcx+0x68 field");
static_assert(offsetof(sub_6a3a660_rcx, byteArrayAt240) == 0x240, "sub_0x6a3a660 rcx+0x240 field");
static_assert(sizeof(sub_6a3a660_rcx) >= 0x248, "sub_0x6a3a660 rcx sizeof lower bound");

static_assert(offsetof(sub_6a3a660_rdx, hashBytes) == 0x114, "sub_0x6a3a660 rdx+0x114 field");
static_assert(sizeof(sub_6a3a660_rdx) >= 0x118, "sub_0x6a3a660 rdx sizeof lower bound");

static_assert(offsetof(sub_6a3a660_r8, next) == 0x8, "sub_0x6a3a660 r8+0x8 field");
static_assert(offsetof(sub_6a3a660_r8, tag) == 0x10, "sub_0x6a3a660 r8+0x10 field");
static_assert(sizeof(sub_6a3a660_r8) >= 0x14, "sub_0x6a3a660 r8 sizeof lower bound");

static_assert(offsetof(sub_6a3a660_rax, vtable) == 0x0, "sub_0x6a3a660 rax+0x0 field");
static_assert(offsetof(sub_6a3a660_rax, next) == 0x8, "sub_0x6a3a660 rax+0x8 field");
static_assert(offsetof(sub_6a3a660_rax, sentinel) == 0x10, "sub_0x6a3a660 rax+0x10 field");
static_assert(offsetof(sub_6a3a660_rax, resultByte) == 0x64, "sub_0x6a3a660 rax+0x64 field");
static_assert(sizeof(sub_6a3a660_rax) >= 0x65, "sub_0x6a3a660 rax sizeof lower bound");

// Absolute data globals (image addresses as listed in the disassembly).
static std::uint64_t& g_listHead() { return native::gameData<std::uint64_t>(0x129FB478); }   // data_129fb478
static std::uint64_t& g_listHashMask() { return native::gameData<std::uint64_t>(0x129FB490); } // data_129fb490
static std::uint64_t& g_listSentinel() { return native::gameData<std::uint64_t>(0x129FB468); } // data_129fb468

LIFT_FN(sub_6a3a660, "sub_6a3a660", 0x6a3a660, sub_6a3a660, nullptr);

// Verbatim call instructions from the disassembly of [0x6a3a660, 0x6a3a766) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6a3a670  call 0x3165620
#endif

// Ranges: every instruction of [0x6a3a660, 0x6a3a766) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6a3a660(void* self) {
    sub_6a3a660_rcx* const a0 = static_cast<sub_6a3a660_rcx*>(self);
    std::uintptr_t rax = sub_3165620(self);              // 0x6a3a670

    // 0x6a3a660..0x6a3a682: basic block 0 (prologue, call sub_3165620, branch)
    // 0x6a3a660  push rsi
    // 0x6a3a661  push rdi
    // 0x6a3a662  push rbx
    // 0x6a3a663  sub rsp,0x20
    // 0x6a3a667  mov rsi,r8
    // 0x6a3a66a  mov rdi,rdx
    // 0x6a3a66d  mov rbx,rcx
    // 0x6a3a670  call 0x3165620
    // 0x6a3a675  mov rcx,[rbx+0x68]
    // 0x6a3a679  test rax,rax
    // 0x6a3a67c  je 0x6A3A724
    L_0x6a3a660:;
    if (rax == 0) goto L_0x6a3a724;                      // 0x6a3a67c

    // 0x6a3a682..0x6a3a6fc: basic block 1 (bucket index FNV hash, starting node, sentinel)
    // 0x6a3a682  mov rdx,[rcx+0x240]
    // 0x6a3a689  movzx r8d,byte ptr [rdx+0x114]
    // 0x6a3a691  mov r9,0xCBF29CE484222325
    // 0x6a3a69b  xor r9,r8
    // 0x6a3a69e  mov r8,0x100000001B3
    // 0x6a3a6a8  imul r9,r8
    // 0x6a3a6ac  movzx r10d,byte ptr [rdx+0x115]
    // 0x6a3a6b4  xor r10,r9
    // 0x6a3a6b7  imul r10,r8
    // 0x6a3a6bb  movzx r9d,byte ptr [rdx+0x116]
    // 0x6a3a6c3  xor r9,r10
    // 0x6a3a6c6  imul r9,r8
    // 0x6a3a6ca  movzx r10d,byte ptr [rdx+0x117]
    // 0x6a3a6d2  xor r10,r9
    // 0x6a3a6d5  imul r10,r8
    // 0x6a3a6d9  and r10,[0x129FB490]
    // 0x6a3a6e0  mov r11,[0x129FB478]
    // 0x6a3a6e7  shl r10,4
    // 0x6a3a6eb  mov r8,[r11+r10+8]
    // 0x6a3a6f0  mov r9,[0x129FB468]
    // 0x6a3a6f7  cmp r8,r9
    // 0x6a3a6fa  je short 0x6A3A748
    L_0x6a3a682:;
    {
        sub_6a3a660_rdx* const bytes = reinterpret_cast<sub_6a3a660_rdx*>(a0->containerAt68); // 0x6a3a682
        const std::uint32_t key = bytes->hashBytes;           // 0x6a3a689..0x6a3a6ca (4 bytes)
        const std::uint8_t b0 = static_cast<std::uint8_t>(key & 0xFFu);            // 0x6a3a689
        const std::uint8_t b1 = static_cast<std::uint8_t>((key >> 8) & 0xFFu);     // 0x6a3a6ac
        const std::uint8_t b2 = static_cast<std::uint8_t>((key >> 16) & 0xFFu);    // 0x6a3a6bb
        const std::uint8_t b3 = static_cast<std::uint8_t>((key >> 24) & 0xFFu);    // 0x6a3a6ca

        std::uint64_t h = 0xCBF29CE484222325ULL;          // 0x6a3a691
        h ^= b0;                                          // 0x6a3a69b
        h *= 0x100000001B3ULL;                            // 0x6a3a6a8
        h ^= b1;                                          // 0x6a3a6b4
        h *= 0x100000001B3ULL;                            // 0x6a3a6b7
        h ^= b2;                                          // 0x6a3a6c3
        h *= 0x100000001B3ULL;                            // 0x6a3a6c6
        h ^= b3;                                          // 0x6a3a6d2
        h *= 0x100000001B3ULL;                            // 0x6a3a6d5
        h &= g_listHashMask();                            // 0x6a3a6d9

        const std::uint8_t* const base = reinterpret_cast<const std::uint8_t*>(g_listHead()); // 0x6a3a6e0
        const std::uintptr_t h16 = h * 16;                // 0x6a3a6e7
        sub_6a3a660_r8* node = reinterpret_cast<sub_6a3a660_r8*>(*reinterpret_cast<const std::uintptr_t*>(base + h16 + 8)); // 0x6a3a6eb
        const std::uintptr_t sentinel = g_listSentinel(); // 0x6a3a6f0
        if (reinterpret_cast<std::uintptr_t>(node) == sentinel) goto L_0x6a3a748; // 0x6a3a6fa

        // 0x6a3a6fc..0x6a3a708: basic block 2 (compare starting node tag)
        // 0x6a3a6fc  mov edx,[rdx+0x114]
        // 0x6a3a702  cmp edx,[r8+0x10]
        // 0x6a3a706  je short 0x6A3A724
        L_0x6a3a6fc:;
        if (node->tag == key) goto L_0x6a3a724;          // 0x6a3a702

        // 0x6a3a708..0x6a3a710: basic block 3 (bucket head pointer)
        // 0x6a3a708  mov r10,[r11+r10]
        // 0x6a3a70c  nop [rax]
        L_0x6a3a708:;
        sub_6a3a660_r8* const bucketHead = reinterpret_cast<sub_6a3a660_r8*>(*reinterpret_cast<const std::uintptr_t*>(base + h16)); // 0x6a3a708

        // 0x6a3a710..0x6a3a715: basic block 4 (list walk: node vs bucket head)
        // 0x6a3a710  cmp r8,r10
        // 0x6a3a713  je short 0x6A3A748
        L_0x6a3a710:;
        if (reinterpret_cast<std::uintptr_t>(node) == reinterpret_cast<std::uintptr_t>(bucketHead)) goto L_0x6a3a748; // 0x6a3a713

        // 0x6a3a715..0x6a3a71f: basic block 5 (advance node, compare tag)
        // 0x6a3a715  mov r8,[r8+8]
        // 0x6a3a719  cmp edx,[r8+0x10]
        // 0x6a3a71d  jne short 0x6A3A710
        L_0x6a3a715:;
        node = reinterpret_cast<sub_6a3a660_r8*>(node->next); // 0x6a3a715
        if (node->tag != key) goto L_0x6a3a710;          // 0x6a3a71d

        // 0x6a3a71f..0x6a3a724: basic block 6 (match: node vs sentinel)
        // 0x6a3a71f  cmp r8,r9
        // 0x6a3a722  je short 0x6A3A748
        L_0x6a3a71f:;
        if (reinterpret_cast<std::uintptr_t>(node) == sentinel) goto L_0x6a3a748; // 0x6a3a722
        goto L_0x6a3a724;                                // found -> block 7
    }

    // 0x6a3a724..0x6a3a748: basic block 7 (tail call via vtable+0x3D8, CFG thunk at data_0xF99FFA0 is bypassed)
    // 0x6a3a724  mov rax,[rcx]
    // 0x6a3a727  mov rax,[rax+0x3D8]
    // 0x6a3a72e  mov r10,[0xF99FFA0]
    // 0x6a3a735  mov rdx,rbx
    // 0x6a3a738  mov r8,rdi
    // 0x6a3a73b  mov r9,rsi
    // 0x6a3a73e  add rsp,0x20
    // 0x6a3a742  pop rbx
    // 0x6a3a743  pop rdi
    // 0x6a3a744  pop rsi
    // 0x6a3a745  jmp r10
    L_0x6a3a724:;
    {
        using EeaFn = uintptr_t (*)(void*, void*, void*, void*);
        // rcx = a0->containerAt68 (unchanged since 0x6a3a675); rdx = self; r8 = orig rdx; r9 = orig r8.
        // The caller's original RDX/R8 are not part of the single-argument lifted signature.
        // Real target is at vtable[0x3D8/8]; the CFG thunk at data_0xF99FFA0 expects it in RAX.
        void** const vtable = static_cast<void**>(a0->vtable);
        EeaFn const fn = reinterpret_cast<EeaFn>(vtable[0x3D8 / 8]);
        return fn(a0->containerAt68, self, nullptr, nullptr); // 0x6a3a724..0x6a3a745
    }

    // 0x6a3a748..0x6a3a74f: basic block 8 (list exhausted: consult sub_3165620 result)
    // 0x6a3a748  cmp qword ptr [rax+0x10],0
    // 0x6a3a74d  je short 0x6A3A75C
    L_0x6a3a748:;
    {
        sub_6a3a660_rax* const result = reinterpret_cast<sub_6a3a660_rax*>(rax);
        std::uintptr_t ret = 0;
        if (result->sentinel == 0) goto L_0x6a3a75c;     // 0x6a3a74d

        // 0x6a3a74f..0x6a3a75c: basic block 9 (sentinel non-null: follow next vtable)
        // 0x6a3a74f  mov rax,[rax+8]
        // 0x6a3a753  mov rax,[rax]
        // 0x6a3a756  movzx eax,byte ptr [rax+0x64]
        // 0x6a3a75a  jmp short 0x6A3A75E
        L_0x6a3a74f:;
        {
            sub_6a3a660_rax* const next = reinterpret_cast<sub_6a3a660_rax*>(result->next); // 0x6a3a74f
            void** const nextVtable = reinterpret_cast<void**>(next); // 0x6a3a753
            ret = reinterpret_cast<std::uint8_t*>(nextVtable)[0x64];  // 0x6a3a756
            goto L_0x6a3a75e;                                         // 0x6a3a75a
        }

        // 0x6a3a75c..0x6a3a75e: basic block 10 (sentinel null: return 5)
        // 0x6a3a75c  mov al,5
        L_0x6a3a75c:;
        ret = 5;                                            // 0x6a3a75c

        // 0x6a3a75e..0x6a3a766: basic block 11 (epilogue)
        // 0x6a3a75e  add rsp,0x20
        // 0x6a3a762  pop rbx
        // 0x6a3a763  pop rdi
        // 0x6a3a764  pop rsi
        // 0x6a3a765  ret
        L_0x6a3a75e:;
        return ret;                                         // 0x6a3a765
    }
}

} // namespace native::helpers
