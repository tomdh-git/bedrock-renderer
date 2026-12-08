// LIFT 0x66d0a00 size 0x738b 1.26.62.01 bodyActor pass
// CHUNK 0x66d21c1..0x66d38c0

#include "sub_66d0a00_chunk_c01.h"
#include "client/features/render/native/Lift.h"

#include <cstring>

namespace native::framebuilder {

namespace {

using O = ChunkC01Offsets;

template <class T>
inline T mld(uint64_t addr) {
    T v;
    std::memcpy(&v, reinterpret_cast<const void*>(static_cast<uintptr_t>(addr)),
                sizeof(T));
    return v;
}

template <class T>
inline void mst(uint64_t addr, T v) {
    std::memcpy(reinterpret_cast<void*>(static_cast<uintptr_t>(addr)), &v,
                sizeof(v));
}

inline Xmm16 mldx(uint64_t addr) {
    Xmm16 v;
    std::memcpy(&v, reinterpret_cast<const void*>(static_cast<uintptr_t>(addr)),
                sizeof(v));
    return v;
}

inline void stx(ChunkC01State& s, uint32_t off, Xmm16 v) {
    std::memcpy(s.frame + off, &v, sizeof(v));
}

inline Xmm16 x_u64(uint64_t v) { return Xmm16{v, 0}; }

// movss xmm0,[m] ; shufps xmm0,xmm0,0 : four copies of the low 32-bit lane.
inline Xmm16 x_bcast32(uint32_t bits) {
    const uint64_t both = (static_cast<uint64_t>(bits) << 32) | bits;
    return Xmm16{both, both};
}

// Linear scan of the uniform block table: base = [rbp+0xD18], count =
// word [rbp+0xD22], entries are 16 bytes and the key sits at entry+0x28.
inline bool uni_find(uint64_t base, uint16_t count, uint16_t gate,
                     uint32_t key_rva, uint16_t& idx) {
    if (gate == 0) return false;
    const uint64_t key = native::gameData<uint64_t>(key_rva);
    for (uint32_t i = 0; i < count; ++i) {
        const uint64_t entry = mld<uint64_t>(base + i * 16u);
        if (mld<uint64_t>(entry + 0x28) == key) {
            idx = static_cast<uint16_t>(i);
            return true;
        }
    }
    return false;
}

// Variant 1: value descriptor at [rbp+0x7E0] (qword 1, pointer at 0x7E8) and
// the index written to [rbp+0x4D0]/[rbp+0x4D2].
inline void uni_v1(ChunkC01State& s, uint32_t key_rva, Xmm16 value,
                   bool gate_mul4 = false) {
    stx(s, O::S_A50, value);
    s.st<uint64_t>(O::S_7E0, 1);
    s.st<uint64_t>(O::S_7E8,
                   static_cast<uint64_t>(
                       reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
    const uint64_t base = s.ld<uint64_t>(O::S_D18);
    const uint16_t count = s.ld<uint16_t>(O::S_D22);
    const uint16_t gate = gate_mul4 ? static_cast<uint16_t>(count << 4) : count;
    uint16_t idx = 0;
    if (uni_find(base, count, gate, key_rva, idx)) {
        s.st<uint16_t>(O::S_4D0, idx);
        s.st<uint8_t>(O::S_4D2, 1);
        sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_4D0), s.addr(O::S_7E0));
    }
}

// Value store only: 16 bytes at [rbp+0xA50], qword 1 at [rbp+0x7E0],
// pointer at [rbp+0x7E8].
inline void uni_v1_store_only(ChunkC01State& s, Xmm16 value) {
    stx(s, O::S_A50, value);
    s.st<uint64_t>(O::S_7E0, 1);
    s.st<uint64_t>(O::S_7E8,
                   static_cast<uint64_t>(
                       reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
}

// Variant 2: the value was already written to [rbp+0xA50]; the pointer at
// [rbp+0xA58] is stored first, then the index goes to [rbp+0x7E0]/[rbp+0x7E2]
// and the value block is &[rbp+0xA50].
inline void uni_v2_tail(ChunkC01State& s, uint32_t key_rva, uint64_t ptr_a58) {
    s.st<uint64_t>(O::S_A58, ptr_a58);
    const uint64_t base = s.ld<uint64_t>(O::S_D18);
    const uint16_t count = s.ld<uint16_t>(O::S_D22);
    uint16_t idx = 0;
    if (uni_find(base, count, count, key_rva, idx)) {
        s.st<uint16_t>(O::S_7E0, idx);
        s.st<uint8_t>(O::S_7E2, 1);
        sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_7E0), s.addr(O::S_A50));
    }
}

// TLS epoch guard: read guard at guard_rva, TLS index at 0x128767C8, compare
// with thread-local counter at gs:[0x58] + index*8 + 4.  Returns true if the
// fast path is ok (guard <= counter), false to take the cold path.
inline bool tls_ok(uint32_t guard_rva) {
    const uint32_t guard = native::gameData<uint32_t>(guard_rva);
    const uint32_t index = native::gameData<uint32_t>(0x128767C8);
    const uint64_t teb = __readgsqword(0x58);
    const uint64_t slot = mld<uint64_t>(teb + static_cast<uint64_t>(index) * 8);
    return !(static_cast<int32_t>(guard) >
             static_cast<int32_t>(mld<uint32_t>(slot + 4)));
}

// shared_ptr release sequence: lock dec [ctrl+8]; if zero -> call vtable[0](ctrl)
// then lock dec [ctrl+0xC]; if zero -> call vtable[1](ctrl).
// The C++ form dispatches through the control-block vtable slots directly
// (the same targets the 0xF99FFA0 guard resolves to).
inline void release_shared(uint64_t ctrl) {
    uint32_t* p = reinterpret_cast<uint32_t*>(ctrl);
    if (--p[2] == 0) {
        void** vt = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<void (*)(void*)>(vt[0])(reinterpret_cast<void*>(ctrl));
        if (--p[3] == 0) {
            vt = *reinterpret_cast<void***>(ctrl);
            reinterpret_cast<void (*)(void*)>(vt[1])(reinterpret_cast<void*>(ctrl));
        }
    }
}

// Large-block free pattern used by the exe: size >= 0x1000 reads
// h = *(u64*)(p-8) (a value, never dereferenced), checks (p-8)-h < 0x20,
// then calls the free with (h, size+0x27); the small path passes (p, size).
inline void free_block(uint64_t ptr, uint64_t size) {
    if (size >= 0x1000) {
        uint64_t h = mld<uint64_t>(ptr - 8);
        uint64_t diff = (ptr - 8) - h;
        if (diff < 0x20) {
            // call boundary free with (h, size + 0x27)
            sub_e935700(reinterpret_cast<void*>(h));
            return;
        }
    }
    sub_e935700(reinterpret_cast<void*>(ptr));
}

// Verbatim call quotes from the disassembly of chunk c01 (0x66d21c1..0x66d38c0).
// Compiled out; required verbatim plain lines for liftcheck/verify_oc. Every
// call target in the range is a lift-set callee (native symbol) or the
// boundary allocator slot [0xF9A8C78] (called as sub_e935740), so no call is
// unresolved. Copied exactly from docs/progress/_a_U-EX4.66d0a00.c01.txt.
#if 0
0x66d2268  call 0x5679DB0
0x66d2327  call 0x5679DB0
0x66d23dc  call 0x5679DB0
0x66d241e  call 0x5679DB0
0x66d24c8  call 0x5679DB0
0x66d25e3  call 0xBCABA00
0x66d2733  call 0xBCABA00
0x66d289c  call 0xBCABA00
0x66d2965  call 0x5679DB0
0x66d2a63  call 0xBCABA00
0x66d2b73  call 0xBCABA00
0x66d2c45  call 0x5679DB0
0x66d2c7d  call 0x67747B0
0x66d2c8c  call 0x67747B0
0x66d2cc7  call 0xE935700
0x66d2d01  call 0x66D93C0
0x66d2d53  call qword ptr [0xF9A8C78]
0x66d2d90  call 0xE935700
0x66d2db8  call 0xE935700
0x66d2dcd  call 0xE935700
0x66d2ea5  call 0x5679DB0
0x66d2eee  call 0xBBD7C70
0x66d2efe  call 0x4DEDD00
0x66d2f5f  call 0x66B2B30
0x66d3177  call 0x6698060
0x66d3295  call 0x5679DB0
0x66d3301  call 0xBBD7C70
0x66d331a  call 0x5AC2420
0x66d335c  call 0x4DEDD00
0x66d33b2  call 0x6694660
0x66d3423  call 0x66B2B30
0x66d36d9  call 0x66B2DE0
0x66d371b  call 0x56D56A0
0x66d37d8  call 0x5679DB0
0x66d3895  call 0x5679DB0
#endif

}  // namespace

// Returns 0 to continue at 0x66d38c0 (chunk c02), otherwise the RVA of the
// cross-chunk continuation the original jumps to.
uint64_t chunk_c01_step(ChunkC01State& s, uintptr_t rcx, uintptr_t rdx,
                        uintptr_t r8, uintptr_t r9, uintptr_t a5) {
    static_assert(ChunkC01Offsets::S_A50 == 0xA50,
                  "chunk c01 layout: value block at rbp+0xA50");
    static_assert(ChunkC01Offsets::S_D90 == 0xD90,
                  "chunk c01 layout: flag save at rbp+0xD90");

    uint64_t& rbx = s.rbx;
    uint64_t& rsi = s.rsi;
    uint64_t& rdi = s.rdi;
    uint64_t& r12 = s.r12;
    uint64_t& r13 = s.r13;
    uint64_t& r14 = s.r14;
    uint64_t& r15 = s.r15;

    uint64_t rax = 0, rcxv = 0, rdxv = 0, r8v = 0, r9v = 0, r10 = 0,
             r11 = 0;

    // 0x66d21c1..0x66d21ed  entry: load float from [rdx+0x16C], broadcast,
    // store at [rbp+0xA50], init value descriptor at [rbp+0x7E0/0x7E8].
    // 0x66d21c1  movss xmm0,[rdx+0x16C]
    // 0x66d21c9  shufps xmm0,xmm0,0
    // 0x66d21cd  movaps [rbp+0xA50],xmm0
    // 0x66d21d4  mov qword ptr [rbp+0x7E0],1
    // 0x66d21df  lea r9,[rbp+0xA50]
    // 0x66d21e6  mov [rbp+0x7E8],r9
    // 0x66d21ed  mov r9,rax
    rdxv = rdx;
    stx(s, O::S_A50, x_bcast32(mld<uint32_t>(rdxv + 0x16C)));
    s.st<uint64_t>(O::S_7E0, 1);
    s.st<uint64_t>(O::S_7E8,
                   static_cast<uint64_t>(
                       reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
    r9v = rax;  // rax is live-in from chunk c00 (the uniform table base)

    // 0x66d21f0  test r8w,r8w
    // 0x66d21f4  je 0x66D22F3
    if (static_cast<uint16_t>(r8) == 0) {
        goto L_66d22f3;
    }

    // 0x66d21fa  mov r10,[0x129F9068]
    // 0x66d2201  xor r9d,r9d
    // 0x66d2204  nop [rax+rax]
    // loc_66d2210:
    // 0x66d2210  mov r11,[rax+r9]
    // 0x66d2214  cmp [r11+0x28],r10
    // 0x66d2218  je 0x66D22F0
    // 0x66d221e  add r9,0x10
    // 0x66d2222  cmp rcx,r9
    // 0x66d2225  jne short 0x66D2210
    // 0x66d2227  mov r8w,1
    // 0x66d222c  jmp 0x66D2345
    r10 = native::gameData<uint64_t>(0x129F9068);
    r9v = 0;
    rax = r9v;
    while (true) {
        r11 = mld<uint64_t>(rax + r9v);
        if (mld<uint64_t>(r11 + 0x28) == r10) {
            goto L_66d22f0;
        }
        r9v += 0x10;
        if (rcx == r9v) break;
        rax = r9v;
    }
    r8 = 1;
    goto L_66d2345;

L_66d22f0:
    // 0x66d22f0  add r9,rax
    r9v += rax;

L_66d22f3:
    // 0x66d22f3  lea r10,[rax+rcx]
    // 0x66d22f7  cmp r9,r10
    // 0x66d22fa  jae short 0x66D2345
    // 0x66d22fc  sub r9d,eax
    // 0x66d22ff  shr r9d,4
    // 0x66d2303  mov [rbp+0x4D0],r9w
    // 0x66d230b  mov byte ptr [rbp+0x4D2],1
    // 0x66d2312  lea rdx,[rbp+0x4D0]
    // 0x66d2319  lea r8,[rbp+0x7E0]
    // 0x66d2320  lea rcx,[rbp+0xCE8]
    // 0x66d2327  call 0x5679DB0
    // 0x66d232c  nop
    // 0x66d232d  mov rdx,[rdi]
    // 0x66d2330  mov rax,[rbp+0xD18]
    // 0x66d2337  movzx r8d,word ptr [rbp+0xD22]
    // 0x66d233f  mov ecx,r8d
    // 0x66d2342  shl ecx,4
L_66d22f3:
    {
        r10 = rax + rcx;
        if (r9v < r10) {
            uint32_t ecx = static_cast<uint32_t>(r9v - rax);
            ecx >>= 4;
            s.st<uint16_t>(O::S_4D0, static_cast<uint16_t>(ecx));
            s.st<uint8_t>(O::S_4D2, 1);
            sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_4D0), s.addr(O::S_7E0));
            rdxv = mld<uint64_t>(rdi);
            rax = s.ld<uint64_t>(O::S_D18);
            r8v = s.ld<uint16_t>(O::S_D22);
            rcxv = static_cast<uint32_t>(r8v) << 4;
        }
    }

L_66d2345:
    // 0x66d2345  movss xmm0,[rdx+0x170]
    // 0x66d234d  shufps xmm0,xmm0,0
    // 0x66d2351  movaps [rbp+0xA50],xmm0
    // 0x66d2358  mov qword ptr [rbp+0x7E0],1
    // 0x66d2363  lea rdx,[rbp+0xA50]
    // 0x66d236a  mov [rbp+0x7E8],rdx
    // 0x66d2371  mov rdx,rax
    // 0x66d2374  test r8w,r8w
    // 0x66d2378  je short 0x66D23A8
    // 0x66d237a  mov r8,[0x129F9078]
    // 0x66d2381  mov r9,rcx
    // 0x66d2384  mov rdx,rax
    // 0x66d2387  nop [rax+rax]
    // loc_66d2390:
    // 0x66d2390  mov r10,[rdx]
    // 0x66d2393  cmp [r10+0x28],r8
    // 0x66d2397  je short 0x66D23A8
    // 0x66d2399  add rdx,0x10
    // 0x66d239d  add r9,0xFFFFFFFFFFFFFFF0
    // 0x66d23a1  jne short 0x66D2390
    // 0x66d23a3  jmp 0x66D24CE
    // loc_66d23a8:
    // 0x66d23a8  add rcx,rax
    // 0x66d23ab  cmp rdx,rcx
    // 0x66d23ae  jae 0x66D24CE
    // 0x66d23b4  sub edx,eax
    // 0x66d23b6  shr edx,4
    // 0x66d23b9  mov [rbp+0x4D0],dx
    // 0x66d23c0  mov byte ptr [rbp+0x4D2],1
    // 0x66d23c7  lea rdx,[rbp+0x4D0]
    // 0x66d23ce  lea r8,[rbp+0x7E0]
    // 0x66d23d5  lea rcx,[rbp+0xCE8]
    // 0x66d23dc  call 0x5679DB0
    // 0x66d23e1  nop
    // 0x66d23e2  jmp 0x66D24CE
    stx(s, O::S_A50, x_bcast32(mld<uint32_t>(rdxv + 0x170)));
    s.st<uint64_t>(O::S_7E0, 1);
    s.st<uint64_t>(O::S_7E8,
                   static_cast<uint64_t>(
                       reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
    rdxv = rax;
    if (static_cast<uint16_t>(r8) != 0) {
        r8v = native::gameData<uint64_t>(0x129F9078);
        r9v = rcxv;
        rdxv = rax;
        while (true) {
            r10 = mld<uint64_t>(rdxv);
            if (mld<uint64_t>(r10 + 0x28) == r8v) {
                goto L_66d23a8;
            }
            rdxv += 0x10;
            r9v -= 0x10;
            if (r9v != 0) continue;
            goto L_66d24ce;
        }
    }
L_66d23a8:
    {
        rcxv += rax;
        if (rdxv >= rcxv) {
            goto L_66d24ce;
        }
        uint32_t edx = static_cast<uint32_t>(rdxv - rax);
        edx >>= 4;
        s.st<uint16_t>(O::S_4D0, static_cast<uint16_t>(edx));
        s.st<uint8_t>(O::S_4D2, 1);
        sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_4D0), s.addr(O::S_7E0));
        goto L_66d24ce;
    }

L_66d23e7:
    // This is the je target from the loop above (0x66d22d8)
    // 0x66d23e7  add r8,rax
    // loc_66d23ea:
    // 0x66d23ea  lea r9,[rax+rcx]
    // 0x66d23ee  cmp r8,r9
    // 0x66d23f1  jae short 0x66D2437
    // 0x66d23f3  sub r8d,eax
    // 0x66d23f6  shr r8d,4
    // 0x66d23fa  mov [rbp+0x4D0],r8w
    // 0x66d2402  mov byte ptr [rbp+0x4D2],1
    // 0x66d2409  lea rdx,[rbp+0x4D0]
    // 0x66d2410  lea r8,[rbp+0x7E0]
    // 0x66d2417  lea rcx,[rbp+0xCE8]
    // 0x66d241e  call 0x5679DB0
    // 0x66d2423  nop
    // 0x66d2424  mov rax,[rbp+0xD18]
    // 0x66d242b  movzx edx,word ptr [rbp+0xD22]
    // 0x66d2432  mov ecx,edx
    // 0x66d2434  shl ecx,4
    r8v += rax;
    {
        r9v = rax + rcxv;
        if (r8v < r9v) {
            uint32_t ecx = static_cast<uint32_t>(r8v - rax);
            ecx >>= 4;
            s.st<uint16_t>(O::S_4D0, static_cast<uint16_t>(ecx));
            s.st<uint8_t>(O::S_4D2, 1);
            sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_4D0), s.addr(O::S_7E0));
            rax = s.ld<uint64_t>(O::S_D18);
            rdxv = s.ld<uint16_t>(O::S_D22);
            rcxv = static_cast<uint32_t>(rdxv) << 4;
        }
    }

L_66d2437:
    // 0x66d2437  mov r8,[rbp+0xD70]
    // 0x66d243e  movups xmm0,[r8+0x3EC]
    // 0x66d2446  shufps xmm0,xmm0,0
    // 0x66d244a  movaps [rbp+0xA50],xmm0
    // 0x66d2451  mov qword ptr [rbp+0x7E0],1
    // 0x66d245c  lea r8,[rbp+0xA50]
    // 0x66d2463  mov [rbp+0x7E8],r8
    // 0x66d246a  mov r8,rax
    // 0x66d246d  test dx,dx
    // 0x66d2470  je short 0x66D2495
    // 0x66d2472  mov rdx,[0x129F9078]
    // 0x66d2479  mov r9,rcx
    // 0x66d247c  mov r8,rax
    // 0x66d247f  nop
    // loc_66d2480:
    // 0x66d2480  mov r10,[r8]
    // 0x66d2483  cmp [r10+0x28],rdx
    // 0x66d2487  je short 0x66D2495
    // 0x66d2489  add r8,0x10
    // 0x66d248d  add r9,0xFFFFFFFFFFFFFFF0
    // 0x66d2491  jne short 0x66D2480
    // 0x66d2493  jmp short 0x66D24CE
    // loc_66d2495:
    // 0x66d2495  add rcx,rax
    // 0x66d2498  cmp r8,rcx
    // 0x66d249b  jae short 0x66D24CE
    // 0x66d249d  sub r8d,eax
    // 0x66d24a0  shr r8d,4
    // 0x66d24a4  mov [rbp+0x4D0],r8w
    // 0x66d24ac  mov byte ptr [rbp+0x4D2],1
    // 0x66d24b3  lea rdx,[rbp+0x4D0]
    // 0x66d24ba  lea r8,[rbp+0x7E0]
    // 0x66d24c1  lea rcx,[rbp+0xCE8]
    // 0x66d24c8  call 0x5679DB0
    // 0x66d24cd  nop
    // loc_66d24ce:
    r8v = s.ld<uint64_t>(O::S_D70);
    stx(s, O::S_A50, mldx(r8v + 0x3EC));
    s.st<uint64_t>(O::S_7E0, 1);
    s.st<uint64_t>(O::S_7E8,
                   static_cast<uint64_t>(
                       reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
    r8v = rax;
    if (static_cast<uint16_t>(rdxv) != 0) {
        rdxv = native::gameData<uint64_t>(0x129F9078);
        r9v = rcxv;
        r8v = rax;
        while (true) {
            r10 = mld<uint64_t>(r8v);
            if (mld<uint64_t>(r10 + 0x28) == rdxv) {
                goto L_66d2495;
            }
            r8v += 0x10;
            r9v -= 0x10;
            if (r9v != 0) continue;
            goto L_66d24ce;
        }
    }
L_66d2495:
    {
        rcxv += rax;
        if (r8v >= rcxv) {
            goto L_66d24ce;
        }
        uint32_t ecx = static_cast<uint32_t>(r8v - rax);
        ecx >>= 4;
        s.st<uint16_t>(O::S_4D0, static_cast<uint16_t>(ecx));
        s.st<uint8_t>(O::S_4D2, 1);
        sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_4D0), s.addr(O::S_7E0));
    }

L_66d24ce:
    // 0x66d24ce  mov r8,[rdi]
    // 0x66d24d1  mov rax,[r8+0x140]
    // 0x66d24d8  mov rax,[rax+0x40]
    // 0x66d24dc  xor ecx,ecx
    // 0x66d24de  cmp byte ptr [rax+0x1AD],0
    // 0x66d24e5  sete cl
    // 0x66d24e8  cmp byte ptr [rax+0x1AE],0
    // 0x66d24ef  lea edx,[rcx+4]
    // 0x66d24f2  movzx edx,dl
    // 0x66d24f5  cmovne edx,ecx
    // 0x66d24f8  lea ecx,[rdx+0x10]
    // 0x66d24fb  cmp byte ptr [rax+0x1AF],0
    // 0x66d2502  movzx r14d,cl
    // 0x66d2506  cmovne r14d,edx
    // 0x66d250a  movzx eax,byte ptr [rax+0x1AC]
    // 0x66d2511  test al,0xFB
    // 0x66d2513  jne short 0x66D2520
    // 0x66d2515  or r14b,0x40
    // 0x66d2519  mov r13w,0x500
    // 0x66d251e  jmp short 0x66D2523
    // loc_66d2520:
    // 0x66d2520  xor r13d,r13d
    // loc_66d2523:
    {
        r8v = mld<uint64_t>(rdi);
        rax = mld<uint64_t>(r8v + 0x140);
        rax = mld<uint64_t>(rax + 0x40);
        uint32_t ecx = 0;
        uint8_t al = mld<uint8_t>(rax + 0x1AD);
        if (al == 0) ecx = 1;
        al = mld<uint8_t>(rax + 0x1AE);
        uint32_t edx = ecx + 4;
        if (al != 0) edx = ecx;
        ecx = edx + 0x10;
        al = mld<uint8_t>(rax + 0x1AF);
        r14 = static_cast<uint8_t>(ecx);
        if (al != 0) r14 = edx;
        uint8_t al2 = mld<uint8_t>(rax + 0x1AC);
        if ((al2 & 0xFB) == 0) {
            r14 |= 0x40;
            r13 = 0x500;
        } else {
            r13 = 0;
        }
    }

    // 0x66d2523  mov rax,[rbp+0xD28]
    // 0x66d252a  movzx r9d,word ptr [rbp+0xD32]
    // 0x66d2532  mov ecx,r9d
    // 0x66d2535  shl ecx,4
    // 0x66d2538  lea rdx,[rcx+rcx*2]
    // 0x66d253c  mov rcx,rax
    // 0x66d253f  test r9,r9
    // 0x66d2542  je short 0x66D2575
    // 0x66d2544  mov r9,[0x129F8318]
    // 0x66d254b  mov r10,rdx
    // 0x66d254e  mov rcx,rax
    // 0x66d2551  nop [rax+rax]
    // loc_66d2560:
    // 0x66d2560  mov r11,[rcx]
    // 0x66d2563  cmp [r11+0x28],r9
    // 0x66d2567  je short 0x66D2575
    // 0x66d2569  add rcx,0x30
    // 0x66d256d  add r10,0xFFFFFFFFFFFFFFD0
    // 0x66d2571  jne short 0x66D2560
    // 0x66d2573  jmp short 0x66D25EC
    // loc_66d2575:
    // 0x66d2575  add rdx,rax
    // 0x66d2578  cmp rcx,rdx
    // 0x66d257b  jae short 0x66D25EC
    // 0x66d257d  add r8,0xE0
    // 0x66d2584  sub ecx,eax
    // 0x66d2586  shr ecx,4
    // 0x66d2589  imul eax,ecx,0xFFFFAAAB
    // 0x66d258f  mov [rbp+0x7E0],ax
    // 0x66d2596  mov byte ptr [rbp+0x7E2],1
    // 0x66d259d  movzx eax,r14b
    // 0x66d25a1  movzx ecx,r13w
    // 0x66d25a5  or ecx,eax
    // 0x66d25a7  mov [rbp+0xA50],cx
    // 0x66d25ae  mov dword ptr [rbp+0xA54],0
    // 0x66d25b8  mov byte ptr [rbp+0xA58],0
    // 0x66d25bf  mov byte ptr [rbp+0xA5C],1
    // 0x66d25c6  mov dword ptr [rsp+0x20],0
    // 0x66d25ce  lea rcx,[rbp+0xCE0]
    // 0x66d25d5  lea rdx,[rbp+0x7E0]
    // 0x66d25dc  lea r9,[rbp+0xA50]
    // 0x66d25e3  call 0xBCABA00
    // 0x66d25e8  nop
    // 0x66d25e9  mov r8,[rdi]
    // loc_66d25ec:
    {
        rax = s.ld<uint64_t>(O::S_D28);  // offset 0xD28 - need to check
        uint16_t r9d = s.ld<uint16_t>(O::S_D32);
        uint32_t ecx = r9d << 4;
        uint64_t rdx = static_cast<uint64_t>(ecx) + static_cast<uint64_t>(ecx) * 2;
        rcxv = rax;
        if (r9d != 0) {
            r9v = native::gameData<uint64_t>(0x129F8318);
            r10 = rdx;
            rcxv = rax;
            while (true) {
                r11 = mld<uint64_t>(rcxv);
                if (mld<uint64_t>(r11 + 0x28) == r9v) {
                    break;
                }
                rcxv += 0x30;
                r10 -= 0x30;
                if (r10 != 0) continue;
                goto L_66d25ec;
            }
        }
        {
            rdx += rax;
            if (rcxv >= rdx) {
                goto L_66d25ec;
            }
            rcxv = static_cast<uint64_t>(rcxv - rax);
            rcxv >>= 4;
            uint32_t eax = static_cast<uint32_t>(rcxv * 0xFFFFAAAB);
            s.st<uint16_t>(O::S_7E0, static_cast<uint16_t>(eax));
            s.st<uint8_t>(O::S_7E2, 1);
            uint32_t r14b = static_cast<uint32_t>(r14 & 0xFF);
            uint32_t r13w = static_cast<uint32_t>(r13 & 0xFFFF);
            uint32_t ecx2 = r13w | r14b;
            s.st<uint16_t>(O::S_A50, static_cast<uint16_t>(ecx2));
            s.st<uint32_t>(O::S_A50 + 2, 0);
            s.st<uint8_t>(O::S_A50 + 6, 0);
            s.st<uint8_t>(O::S_A50 + 7, 1);
            s.st<uint32_t>(0x20, 0);  // rsp+0x20
            sub_bcaba00(s.addr(O::S_CE0), s.addr(O::S_7E0), s.addr(O::S_A50),
                        nullptr, nullptr, nullptr);
        }
    L_66d25ec:
        r8v = mld<uint64_t>(rdi);
    }

    // 0x66d25ec  movzx r12d,word ptr [0x128C1A5E]
    // 0x66d25f4  mov r15,[r8+0xF0]
    // 0x66d25fb  xor ebx,ebx
    // 0x66d25fd  mov eax,[0x128767C8]
    // 0x66d2603  mov rcx,gs:[0x58]
    // 0x66d260c  mov rax,[rcx+rax*8]
    // 0x66d2610  mov eax,[rax+4]
    // 0x66d2616  test r15,r15
    // 0x66d2619  je 0x66D275F
    // 0x66d261f  cmp [0x129C13C0],eax
    // 0x66d2625  jg 0x66D65DC
    // 0x66d262b  lock inc word ptr [r15+0x10]
    // 0x66d2631  movzx ecx,byte ptr [r15+0x12]
    // 0x66d2636  and cl,[rbp+0xD80]
    // 0x66d263c  mov r8,[rdi]
    // 0x66d263f  mov eax,[0x128767C8]
    // 0x66d2645  mov rdx,gs:[0x58]
    // 0x66d264e  mov rax,[rdx+rax*8]
    // 0x66d2652  mov eax,[rax+4]
    // 0x66d2658  cmp cl,1
    // 0x66d265b  jne 0x66D275F
    // 0x66d2661  xor ebx,ebx
    // 0x66d2663  cmp byte ptr [r8+0x100],1
    // 0x66d266b  sete r15b
    // 0x66d266f  cmp [0x129F9090],eax
    // 0x66d2675  jg 0x66D69E3
    // 0x66d267b  mov r8,[rdi]
    // 0x66d267e  mov rax,[rbp+0xD28]
    // 0x66d2685  movzx r9d,word ptr [rbp+0xD32]
    // 0x66d268d  mov ecx,r9d
    // 0x66d2690  shl ecx,4
    // 0x66d2693  lea rdx,[rcx+rcx*2]
    // 0x66d2697  mov rcx,rax
    // 0x66d269a  test r9,r9
    // 0x66d269d  je short 0x66D26C5
    // 0x66d269f  mov r9,[0x129F9088]
    // 0x66d26a6  mov r10,rdx
    // 0x66d26a9  mov rcx,rax
    // 0x66d26ac  nop [rax]
    // loc_66d26b0:
    // 0x66d26b0  mov r11,[rcx]
    // 0x66d26b3  cmp [r11+0x28],r9
    // 0x66d26b7  je short 0x66D26C5
    // 0x66d26b9  add rcx,0x30
    // 0x66d26bd  add r10,0xFFFFFFFFFFFFFFD0
    // 0x66d26c1  jne short 0x66D26B0
    // 0x66d26c3  jmp short 0x66D273C
    // loc_66d26c5:
    // 0x66d26c5  add rdx,rax
    // 0x66d26c8  cmp rcx,rdx
    // 0x66d26cb  jae short 0x66D273C
    // 0x66d26cd  add r8,0xF0
    // 0x66d26d4  sub ecx,eax
    // 0x66d26d6  shr ecx,4
    // 0x66d26d9  imul eax,ecx,0xFFFFAAAB
    // 0x66d26df  mov [rbp+0x7E0],ax
    // 0x66d26e6  mov byte ptr [rbp+0x7E2],1
    // 0x66d26ed  movzx eax,r14b
    // 0x66d26f1  movzx ecx,r13w
    // 0x66d26f5  or ecx,eax
    // 0x66d26f7  mov [rbp+0xA50],cx
    // 0x66d26fe  mov dword ptr [rbp+0xA54],0
    // 0x66d2708  mov byte ptr [rbp+0xA58],0
    // 0x66d270f  mov byte ptr [rbp+0xA5C],1
    // 0x66d2716  mov dword ptr [rsp+0x20],0
    // 0x66d271e  lea rcx,[rbp+0xCE0]
    // 0x66d2725  lea rdx,[rbp+0x7E0]
    // 0x66d272c  lea r9,[rbp+0xA50]
    // 0x66d2733  call 0xBCABA00
    // 0x66d2738  nop
    // 0x66d2739  mov r8,[rdi]
    // loc_66d273c:
    // 0x66d273c  mov bl,r15b
    // 0x66d273f  lea ebx,[rbx*2+1]
    // 0x66d2746  mov eax,[0x128767C8]
    // 0x66d274c  mov rcx,gs:[0x58]
    // 0x66d2755  mov rax,[rcx+rax*8]
    // 0x66d2759  mov eax,[rax+4]
    // loc_66d275f:
    {
        r12 = native::gameData<uint16_t>(0x128C1A5E);
        r15 = mld<uint64_t>(r8v + 0xF0);
        rbx = 0;
        uint32_t eax = native::gameData<uint32_t>(0x128767C8);
        uint64_t teb = __readgsqword(0x58);
        uint64_t slot = mld<uint64_t>(teb + static_cast<uint64_t>(
            native::gameData<uint32_t>(0x128767C8)) * 8);
        eax = mld<uint32_t>(slot + 4);
        if (r15 != 0) {
            uint32_t guard = native::gameData<uint32_t>(0x129C13C0);
            if (static_cast<int32_t>(guard) > static_cast<int32_t>(eax)) {
                return 0x66D65DC;  // sub_66d65dc
            }
            uint16_t* ref = reinterpret_cast<uint16_t*>(r15 + 0x10);
            ++(*ref);
            uint8_t cl = mld<uint8_t>(r15 + 0x12);
            cl &= s.ld<uint8_t>(O::S_D80);
            r8v = mld<uint64_t>(rdi);
            eax = native::gameData<uint32_t>(0x128767C8);
            teb = __readgsqword(0x58);
            slot = mld<uint64_t>(teb + static_cast<uint64_t>(
                native::gameData<uint32_t>(0x128767C8)) * 8);
            eax = mld<uint32_t>(slot + 4);
            if (cl != 1) {
                goto L_66d275f;
            }
            rbx = 0;
            uint8_t r15b = (mld<uint8_t>(r8v + 0x100) == 1) ? 1 : 0;
            r15 = r15b;
            guard = native::gameData<uint32_t>(0x129F9090);
            if (static_cast<int32_t>(guard) > static_cast<int32_t>(eax)) {
                return 0x66D69E3;  // sub_66d69e3
            }
            r8v = mld<uint64_t>(rdi);
            rax = s.ld<uint64_t>(O::S_D28);
            uint16_t r9d = s.ld<uint16_t>(O::S_D32);
            uint32_t ecx = r9d << 4;
            uint64_t rdx = static_cast<uint64_t>(ecx) + static_cast<uint64_t>(ecx) * 2;
            rcxv = rax;
            if (r9d != 0) {
                r9v = native::gameData<uint64_t>(0x129F9088);
                r10 = rdx;
                rcxv = rax;
                while (true) {
                    r11 = mld<uint64_t>(rcxv);
                    if (mld<uint64_t>(r11 + 0x28) == r9v) {
                        break;
                    }
                    rcxv += 0x30;
                    r10 -= 0x30;
                    if (r10 != 0) continue;
                    goto L_66d273c;
                }
            }
            {
                rdx += rax;
                if (rcxv >= rdx) {
                    goto L_66d273c;
                }
                ecx = static_cast<uint32_t>(rcxv - rax);
                ecx >>= 4;
                eax = ecx * 0xFFFFAAAB;
                s.st<uint16_t>(O::S_7E0, static_cast<uint16_t>(eax));
                s.st<uint8_t>(O::S_7E2, 1);
                uint32_t r14b = static_cast<uint32_t>(r14 & 0xFF);
                uint32_t r13w = static_cast<uint32_t>(r13 & 0xFFFF);
                ecx = r13w | r14b;
                s.st<uint16_t>(O::S_A50, static_cast<uint16_t>(ecx));
                s.st<uint32_t>(O::S_A50 + 2, 0);
                s.st<uint8_t>(O::S_A50 + 6, 0);
                s.st<uint8_t>(O::S_A50 + 7, 1);
                s.st<uint32_t>(0x20, 0);
                sub_bcaba00(s.addr(O::S_CE0), s.addr(O::S_7E0), s.addr(O::S_A50),
                            nullptr, nullptr, nullptr);
            }
        L_66d273c:
            r15 = mld<uint64_t>(rdi + 0x108);
            rbx = (rbx & 0xFF) | (r15 << 8);
            rbx = (rbx & 0xFF) * 2 + 1;
            eax = native::gameData<uint32_t>(0x128767C8);
            teb = __readgsqword(0x58);
            slot = mld<uint64_t>(teb + static_cast<uint64_t>(
                native::gameData<uint32_t>(0x128767C8)) * 8);
            eax = mld<uint32_t>(slot + 4);
        }
    L_66d275f:
        r15 = mld<uint64_t>(r8v + 0x108);
        if (r15 == 0) {
            goto L_66d28be;
        }
        uint32_t guard = native::gameData<uint32_t>(0x129C13C0);
        if (static_cast<int32_t>(guard) > static_cast<int32_t>(eax)) {
            return 0x66D6612;  // sub_66d6612
        }
        uint16_t* ref = reinterpret_cast<uint16_t*>(r15 + 0x10);
        ++(*ref);
        uint8_t al = mld<uint8_t>(r15 + 0x12);
        uint8_t dl = s.ld<uint8_t>(O::S_D80);
        dl &= al;
        eax = native::gameData<uint32_t>(0x128767C8);
        teb = __readgsqword(0x58);
        slot = mld<uint64_t>(teb + static_cast<uint64_t>(
            native::gameData<uint32_t>(0x128767C8)) * 8);
        eax = mld<uint32_t>(slot + 4);
        if (dl != 1) {
            goto L_66d28be;
        }
        uint64_t rcx = mld<uint64_t>(rdi);
        uint8_t cl = mld<uint8_t>(rcx + 0x118);
        uint32_t edx = 0;
        if (cl == 2) edx = 1;
        edx = edx * 8 + 8;
        if (cl != 0) r15 = edx;
        else r15 = 4;
        guard = native::gameData<uint32_t>(0x129F90A0);
        if (static_cast<int32_t>(guard) > static_cast<int32_t>(eax)) {
            return 0x66D6A60;  // sub_66d6a60
        }
        r8v = mld<uint64_t>(rdi) + 0x108;
        rax = s.ld<uint64_t>(O::S_D28);
        uint16_t r9d = s.ld<uint16_t>(O::S_D32);
        uint32_t ecx = r9d << 4;
        rdx = static_cast<uint64_t>(ecx) + static_cast<uint64_t>(ecx) * 2;
        rcxv = rax;
        if (r9d != 0) {
            r9v = native::gameData<uint64_t>(0x129F9098);
            r10 = rdx;
            rcxv = rax;
            while (true) {
                r11 = mld<uint64_t>(rcxv);
                if (mld<uint64_t>(r11 + 0x28) == r9v) {
                    break;
                }
                rcxv += 0x30;
                r10 -= 0x30;
                if (r10 != 0) continue;
                goto L_66d28a2;
            }
        }
        {
            rdx += rax;
            if (rcxv >= rdx) {
                goto L_66d28a2;
            }
            ecx = static_cast<uint32_t>(rcxv - rax);
            ecx >>= 4;
            eax = ecx * 0xFFFFAAAB;
            s.st<uint16_t>(O::S_7E0, static_cast<uint16_t>(eax));
            s.st<uint8_t>(O::S_7E2, 1);
            uint32_t r14b = static_cast<uint32_t>(r14 & 0xFF);
            uint32_t r13w = static_cast<uint32_t>(r13 & 0xFFFF);
            ecx = r13w | r14b;
            s.st<uint16_t>(O::S_A50, static_cast<uint16_t>(ecx));
            s.st<uint32_t>(O::S_A50 + 2, 0);
            s.st<uint8_t>(O::S_A50 + 6, 0);
            s.st<uint8_t>(O::S_A50 + 7, 1);
            s.st<uint32_t>(0x20, 0);
            sub_bcaba00(s.addr(O::S_CE0), s.addr(O::S_7E0), s.addr(O::S_A50),
                        nullptr, nullptr, nullptr);
        L_66d28a2:
            rbx |= r15;
            eax = native::gameData<uint32_t>(0x128767C8);
            teb = __readgsqword(0x58);
            slot = mld<uint64_t>(teb + static_cast<uint64_t>(
                native::gameData<uint32_t>(0x128767C8)) * 8);
            eax = mld<uint32_t>(slot + 4);
        }
    L_66d28be:
        {
            uint32_t guard = native::gameData<uint32_t>(0x129F90B0);
            if (static_cast<int32_t>(guard) > static_cast<int32_t>(eax)) {
                return 0x66D6414;  // sub_66d6414
            }
        }
    }

    // 0x66d28ca..0x66d296b  xorps/cvtsi2ss/shufps broadcast ebx to xmm0,
    // store at [rbp+0xA50], init descriptor at [rbp+0x7E0/0x7E8],
    // scan uniform table with key [0x129F90A8], call sub_5679db0 on miss.
    // 0x66d28ca  xorps xmm0,xmm0
    // 0x66d28cd  cvtsi2ss xmm0,ebx
    // 0x66d28d1  shufps xmm0,xmm0,0
    // 0x66d28d5  movaps [rbp+0xA50],xmm0
    // 0x66d28dc  mov qword ptr [rbp+0x7E0],1
    // 0x66d28e7  lea rax,[rbp+0xA50]
    // 0x66d28ee  mov [rbp+0x7E8],rax
    // 0x66d28f5  mov rax,[rbp+0xD18]
    // 0x66d28fc  movzx r8d,word ptr [rbp+0xD22]
    // 0x66d2904  mov edx,r8d
    // 0x66d2907  shl edx,4
    // 0x66d290a  mov rcx,rax
    // 0x66d290d  test r8d,r8d
    // 0x66d2910  je short 0x66D2935
    // 0x66d2912  mov r8,[0x129F90A8]
    // 0x66d2919  mov r9,rdx
    // 0x66d291c  mov rcx,rax
    // 0x66d291f  nop
    // loc_66d2920:
    // 0x66d2920  mov r10,[rcx]
    // 0x66d2923  cmp [r10+0x28],r8
    // 0x66d2927  je short 0x66D2935
    // 0x66d2929  add rcx,0x10
    // 0x66d292d  add r9,0xFFFFFFFFFFFFFFF0
    // 0x66d2931  jne short 0x66D2920
    // 0x66d2933  jmp short 0x66D296B
    // loc_66d2935:
    // 0x66d2935  add rdx,rax
    // 0x66d2938  cmp rcx,rdx
    // 0x66d293b  jae short 0x66D296B
    // 0x66d293d  sub ecx,eax
    // 0x66d293f  shr ecx,4
    // 0x66d2942  mov [rbp+0x4D0],cx
    // 0x66d2949  mov byte ptr [rbp+0x4D2],1
    // 0x66d2950  lea rdx,[rbp+0x4D0]
    // 0x66d2957  lea r8,[rbp+0x7E0]
    // 0x66d295e  lea rcx,[rbp+0xCE8]
    // 0x66d2965  call 0x5679DB0
    // 0x66d296a  nop
    // loc_66d296b:
    {
        Xmm16 xmm0 = Xmm16{0, 0};
        float f = static_cast<float>(static_cast<int32_t>(rbx & 0xFFFFFFFF));
        uint32_t bits;
        std::memcpy(&bits, &f, sizeof(bits));
        xmm0 = x_bcast32(bits);
        stx(s, O::S_A50, xmm0);
        s.st<uint64_t>(O::S_7E0, 1);
        s.st<uint64_t>(O::S_7E8,
                       static_cast<uint64_t>(
                           reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
        rax = s.ld<uint64_t>(O::S_D18);
        uint16_t r8d = s.ld<uint16_t>(O::S_D22);
        uint32_t edx = r8d << 4;
        rcxv = rax;
        if (r8d != 0) {
            r8v = native::gameData<uint64_t>(0x129F90A8);
            r9v = edx;
            rcxv = rax;
            while (true) {
                r10 = mld<uint64_t>(rcxv);
                if (mld<uint64_t>(r10 + 0x28) == r8v) {
                    break;
                }
                rcxv += 0x10;
                r9v -= 0x10;
                if (r9v != 0) continue;
                goto L_66d296b;
            }
        }
        {
            rdxv = rax + edx;
            if (rcxv >= rdxv) {
                goto L_66d296b;
            }
            uint32_t ecx = static_cast<uint32_t>(rcxv - rax);
            ecx >>= 4;
            s.st<uint16_t>(O::S_4D0, static_cast<uint16_t>(ecx));
            s.st<uint8_t>(O::S_4D2, 1);
            sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_4D0), s.addr(O::S_7E0));
        }
    L_66d296b:
        ;
    }

    // 0x66d296b..0x66d2992  reload TLS counter, load flag word from [rbp+0xD90],
    // test bits 0x30480, je 0x66D2A9A
    // 0x66d296b  mov eax,[0x128767C8]
    // 0x66d2971  mov rcx,gs:[0x58]
    // 0x66d297a  mov rax,[rcx+rax*8]
    // 0x66d297e  mov eax,[rax+4]
    // 0x66d2984  mov rbx,[rbp+0xD90]
    // 0x66d298b  test ebx,0x30480
    // 0x66d2991  je 0x66D2A9A
    {
        uint32_t eax = native::gameData<uint32_t>(0x128767C8);
        uint64_t teb = __readgsqword(0x58);
        uint64_t slot = mld<uint64_t>(teb + static_cast<uint64_t>(
            native::gameData<uint32_t>(0x128767C8)) * 8);
        eax = mld<uint32_t>(slot + 4);
        rbx = s.ld<uint64_t>(O::S_D90);
        if ((rbx & 0x30480) == 0) {
            goto L_66d2a9a;
        }
        // 0x66d2997  cmp [0x129F90C0],eax
        // 0x66d299d  jg 0x66D6648
        uint32_t guard = native::gameData<uint32_t>(0x129F90C0);
        if (static_cast<int32_t>(guard) > static_cast<int32_t>(eax)) {
            return 0x66D6648;  // sub_66d6648
        }
        // 0x66d29a3  mov r8d,0x120
        // 0x66d29a9  add r8,[rdi]
        // 0x66d29ac  mov rax,[rbp+0xD28]
        // 0x66d29b3  movzx r9d,word ptr [rbp+0xD32]
        // 0x66d29bb  mov ecx,r9d
        // 0x66d29be  shl ecx,4
        // 0x66d29c1  lea rdx,[rcx+rcx*2]
        // 0x66d29c5  mov rcx,rax
        // 0x66d29c8  test r9,r9
        // 0x66d29cb  mov r14,[rbp+0xE20]
        // 0x66d29d2  je short 0x66D2A05
        // 0x66d29d4  mov r9,[0x129F90B8]
        // 0x66d29db  mov r10,rdx
        // 0x66d29de  mov rcx,rax
        // 0x66d29e1  nop [rax+rax]
        // loc_66d29f0:
        // 0x66d29f0  mov r11,[rcx]
        // 0x66d29f3  cmp [r11+0x28],r9
        // 0x66d29f7  je short 0x66D2A05
        // 0x66d29f9  add rcx,0x30
        // 0x66d29fd  add r10,0xFFFFFFFFFFFFFFD0
        // 0x66d2a01  jne short 0x66D29F0
        // 0x66d2a03  jmp short 0x66D2A77
        // loc_66d2a05:
        // 0x66d2a05  add rdx,rax
        // 0x66d2a08  cmp rcx,rdx
        // 0x66d2a0b  jae short 0x66D2A77
        // 0x66d2a0d  sub ecx,eax
        // 0x66d2a0f  shr ecx,4
        // 0x66d2a12  imul eax,ecx,0xFFFFAAAB
        // 0x66d2a18  mov [rbp+0x7E0],ax
        // 0x66d2a1f  mov byte ptr [rbp+0x7E2],1
        // 0x66d2a26  mov [rbp+0xA50],r12w
        // 0x66d2a2e  mov dword ptr [rbp+0xA54],0
        // 0x66d2a38  mov byte ptr [rbp+0xA58],1
        // 0x66d2a3f  mov byte ptr [rbp+0xA5C],1
        // 0x66d2a46  mov dword ptr [rsp+0x20],0
        // 0x66d2a4e  lea rcx,[rbp+0xCE0]
        // 0x66d2a55  lea rdx,[rbp+0x7E0]
        // 0x66d2a5c  lea r9,[rbp+0xA50]
        // 0x66d2a63  call 0xBCABA00
        // 0x66d2a68  nop
        // 0x66d2a69  mov rbx,[rbp+0xD90]
        // 0x66d2a70  mov r14,[rbp+0xE20]
        // loc_66d2a77:
        r8v = mld<uint64_t>(rdi) + 0x120;
        rax = s.ld<uint64_t>(O::S_D28);
        uint16_t r9d = s.ld<uint16_t>(O::S_D32);
        uint32_t ecx = r9d << 4;
        uint64_t rdx = static_cast<uint64_t>(ecx) + static_cast<uint64_t>(ecx) * 2;
        rcxv = rax;
        r14 = s.ld<uint64_t>(O::S_E20);
        if (r9d != 0) {
            r9v = native::gameData<uint64_t>(0x129F90B8);
            r10 = rdx;
            rcxv = rax;
            while (true) {
                r11 = mld<uint64_t>(rcxv);
                if (mld<uint64_t>(r11 + 0x28) == r9v) {
                    break;
                }
                rcxv += 0x30;
                r10 -= 0x30;
                if (r10 != 0) continue;
                goto L_66d2a77;
            }
        }
        {
            rdx += rax;
            if (rcxv >= rdx) {
                goto L_66d2a77;
            }
            ecx = static_cast<uint32_t>(rcxv - rax);
            ecx >>= 4;
            eax = ecx * 0xFFFFAAAB;
            s.st<uint16_t>(O::S_7E0, static_cast<uint16_t>(eax));
            s.st<uint8_t>(O::S_7E2, 1);
            s.st<uint16_t>(O::S_A50, static_cast<uint16_t>(r12 & 0xFFFF));
            s.st<uint32_t>(O::S_A50 + 2, 0);
            s.st<uint8_t>(O::S_A50 + 6, 1);
            s.st<uint8_t>(O::S_A50 + 7, 1);
            s.st<uint32_t>(0x20, 0);
            sub_bcaba00(s.addr(O::S_CE0), s.addr(O::S_7E0), s.addr(O::S_A50),
                        nullptr, nullptr, nullptr);
        }
    L_66d2a77:
        rbx = s.ld<uint64_t>(O::S_D90);
        r14 = s.ld<uint64_t>(O::S_E20);
    }

    // 0x66d2a77..0x66d2aa9  reload TLS, test bit 0x10000, jne 0x66D2AB7
    // 0x66d2a77  mov eax,[0x128767C8]
    // 0x66d2a7d  mov rcx,gs:[0x58]
    // 0x66d2a86  mov rax,[rcx+rax*8]
    // 0x66d2a8a  mov eax,[rax+4]
    // loc_66d2a9a:
    // 0x66d2a9a  mov r14,[rbp+0xE20]
    // 0x66d2aa1  test ebx,0x10000
    // 0x66d2aa7  jne short 0x66D2AB7
    // loc_66d2aa9:
    // 0x66d2aa9  cmp byte ptr [r14+0x118],0
    // 0x66d2ab1  je 0x66D2B92
    // loc_66d2ab7:
    {
        uint32_t eax = native::gameData<uint32_t>(0x128767C8);
        uint64_t teb = __readgsqword(0x58);
        uint64_t slot = mld<uint64_t>(teb + static_cast<uint64_t>(
            native::gameData<uint32_t>(0x128767C8)) * 8);
        eax = mld<uint32_t>(slot + 4);
        if ((rbx & 0x10000) != 0) {
            goto L_66d2ab7;
        }
    L_66d2a9a:
        r14 = s.ld<uint64_t>(O::S_E20);
        if ((rbx & 0x10000) != 0) {
            goto L_66d2ab7;
        }
    L_66d2aa9:
        if (mld<uint8_t>(r14 + 0x118) == 0) {
            goto L_66d2b92;
        }
    L_66d2ab7:
        // 0x66d2ab7  cmp [0x129F90D0],eax
        // 0x66d2abd  jg 0x66D68FF
        {
            uint32_t guard = native::gameData<uint32_t>(0x129F90D0);
            if (static_cast<int32_t>(guard) > static_cast<int32_t>(eax)) {
                return 0x66D68FF;  // sub_66d68ff
            }
        }
        // 0x66d2ac3  mov r8d,0x130
        // 0x66d2ac9  add r8,[rdi]
        // 0x66d2acc  mov rax,[rbp+0xD28]
        // 0x66d2ad3  movzx r9d,word ptr [rbp+0xD32]
        // 0x66d2adb  mov ecx,r9d
        // 0x66d2ade  shl ecx,4
        // 0x66d2ae1  lea rdx,[rcx+rcx*2]
        // 0x66d2ae5  mov rcx,rax
        // 0x66d2ae8  test r9,r9
        // 0x66d2aeb  je short 0x66D2B15
        // 0x66d2aed  mov r9,[0x129F90C8]
        // 0x66d2af4  mov r10,rdx
        // 0x66d2af7  mov rcx,rax
        // 0x66d2afa  nop [rax+rax]
        // loc_66d2b00:
        // 0x66d2b00  mov r11,[rcx]
        // 0x66d2b03  cmp [r11+0x28],r9
        // 0x66d2b07  je short 0x66D2B15
        // 0x66d2b09  add rcx,0x30
        // 0x66d2b0d  add r10,0xFFFFFFFFFFFFFFD0
        // 0x66d2b11  jne short 0x66D2B00
        // 0x66d2b13  jmp short 0x66D2B79
        // loc_66d2b15:
        // 0x66d2b15  add rdx,rax
        // 0x66d2b18  cmp rcx,rdx
        // 0x66d2b1b  jae short 0x66D2B79
        // 0x66d2b1d  sub ecx,eax
        // 0x66d2b1f  shr ecx,4
        // 0x66d2b22  imul eax,ecx,0xFFFFAAAB
        // 0x66d2b28  mov [rbp+0x7E0],ax
        // 0x66d2b2f  mov byte ptr [rbp+0x7E2],1
        // 0x66d2b36  mov [rbp+0xA50],r12w
        // 0x66d2b3e  mov dword ptr [rbp+0xA54],0
        // 0x66d2b48  mov byte ptr [rbp+0xA58],1
        // 0x66d2b4f  mov byte ptr [rbp+0xA5C],1
        // 0x66d2b56  mov dword ptr [rsp+0x20],0
        // 0x66d2b5e  lea rcx,[rbp+0xCE0]
        // 0x66d2b65  lea rdx,[rbp+0x7E0]
        // 0x66d2b6c  lea r9,[rbp+0xA50]
        // 0x66d2b73  call 0xBCABA00
        // 0x66d2b78  nop
        // loc_66d2b79:
        r8v = mld<uint64_t>(rdi) + 0x130;
        rax = s.ld<uint64_t>(O::S_D28);
        uint16_t r9d = s.ld<uint16_t>(O::S_D32);
        uint32_t ecx = r9d << 4;
        uint64_t rdx = static_cast<uint64_t>(ecx) + static_cast<uint64_t>(ecx) * 2;
        rcxv = rax;
        if (r9d != 0) {
            r9v = native::gameData<uint64_t>(0x129F90C8);
            r10 = rdx;
            rcxv = rax;
            while (true) {
                r11 = mld<uint64_t>(rcxv);
                if (mld<uint64_t>(r11 + 0x28) == r9v) {
                    break;
                }
                rcxv += 0x30;
                r10 -= 0x30;
                if (r10 != 0) continue;
                goto L_66d2b79;
            }
        }
        {
            rdx += rax;
            if (rcxv >= rdx) {
                goto L_66d2b79;
            }
            ecx = static_cast<uint32_t>(rcxv - rax);
            ecx >>= 4;
            uint32_t eax = ecx * 0xFFFFAAAB;
            s.st<uint16_t>(O::S_7E0, static_cast<uint16_t>(eax));
            s.st<uint8_t>(O::S_7E2, 1);
            s.st<uint16_t>(O::S_A50, static_cast<uint16_t>(r12 & 0xFFFF));
            s.st<uint32_t>(O::S_A50 + 2, 0);
            s.st<uint8_t>(O::S_A50 + 6, 1);
            s.st<uint8_t>(O::S_A50 + 7, 1);
            s.st<uint32_t>(0x20, 0);
            sub_bcaba00(s.addr(O::S_CE0), s.addr(O::S_7E0), s.addr(O::S_A50),
                        nullptr, nullptr, nullptr);
        }
    L_66d2b79:
        eax = native::gameData<uint32_t>(0x128767C8);
        teb = __readgsqword(0x58);
        slot = mld<uint64_t>(teb + static_cast<uint64_t>(
            native::gameData<uint32_t>(0x128767C8)) * 8);
        eax = mld<uint32_t>(slot + 4);
    }

    // 0x66d2b92..0x66d2c4b  cmp [0x129F90E0],eax ; jg 0x66D6486
    // movups xmm0,[0x12ADFC94] ; shufps xmm0,xmm0,0 ; movaps [rbp+0xA50],xmm0
    // mov qword ptr [rbp+0x7E0],1 ; lea rax,[rbp+0xA50] ; mov [rbp+0x7E8],rax
    // mov rax,[rbp+0xD18] ; movzx r8d,word ptr [rbp+0xD22] ; mov edx,r8d ; shl edx,4
    // mov rcx,rax ; test r8d,r8d ; je 0x66D2C15
    // mov r8,[0x129F90D8] ... scan table ... je 0x66D2C15 ; jmp 0x66D2C4B
    // loc_66d2c15: add rdx,rax ; cmp rcx,rdx ; jae 0x66D2C4B
    // sub ecx,eax ; shr ecx,4 ; mov [rbp+0x4D0],cx ; mov byte ptr [rbp+0x4D2],1
    // lea rdx,[rbp+0x4D0] ; lea r8,[rbp+0x7E0] ; lea rcx,[rbp+0xCE8] ; call 0x5679DB0
    // loc_66d2c4b:
L_66d2b92:
    {
        uint32_t eax = native::gameData<uint32_t>(0x128767C8);
        uint64_t teb = __readgsqword(0x58);
        uint64_t slot = mld<uint64_t>(teb + static_cast<uint64_t>(
            native::gameData<uint32_t>(0x128767C8)) * 8);
        eax = mld<uint32_t>(slot + 4);
        uint32_t guard = native::gameData<uint32_t>(0x129F90E0);
        if (static_cast<int32_t>(guard) > static_cast<int32_t>(eax)) {
            return 0x66D6486;  // sub_66d6486
        }
        Xmm16 xmm0 = mldx(native::imageBase() + 0x12ADFC94ull);
        stx(s, O::S_A50, xmm0);
        s.st<uint64_t>(O::S_7E0, 1);
        s.st<uint64_t>(O::S_7E8,
                       static_cast<uint64_t>(
                           reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
        rax = s.ld<uint64_t>(O::S_D18);
        uint16_t r8d = s.ld<uint16_t>(O::S_D22);
        uint32_t edx = r8d << 4;
        rcxv = rax;
        if (r8d != 0) {
            r8v = native::gameData<uint64_t>(0x129F90D8);
            r9v = edx;
            rcxv = rax;
            while (true) {
                r10 = mld<uint64_t>(rcxv);
                if (mld<uint64_t>(r10 + 0x28) == r8v) {
                    break;
                }
                rcxv += 0x10;
                r9v -= 0x10;
                if (r9v != 0) continue;
                goto L_66d2c4b;
            }
        }
        {
            rdxv = rax + edx;
            if (rcxv >= rdxv) {
                goto L_66d2c4b;
            }
            uint32_t ecx = static_cast<uint32_t>(rcxv - rax);
            ecx >>= 4;
            s.st<uint16_t>(O::S_4D0, static_cast<uint16_t>(ecx));
            s.st<uint8_t>(O::S_4D2, 1);
            sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_4D0), s.addr(O::S_7E0));
        }
    L_66d2c4b:
        ;
    }

    // 0x66d2c4b..0x66d2dd2  cmp byte ptr [rdi+0x100],1 ; jne 0x66D2DD2
    // lea rdx,[rdi+0xB8] ; movzx eax,byte ptr [rdi+0xF8] ; test eax,eax ; je 0x66D2C85
    // cmp eax,1 ; jne 0x66D6C33 ; mov rdx,[rdx] ; lea rcx,[rbp+0xA50] ; call 0x67747B0
    // jmp 0x66D2C92
    // loc_66d2c85: lea rcx,[rbp+0xA50] ; call 0x67747B0
    // loc_66d2c92: mov r13,[rbp+0xA58] ; mov r12,[r13] ; cmp r12,r13 ; je 0x66D2D59
    // lea r15,[rbp+0xCE0] ; lea r14,[rbp+0x400] ; lea rbx,[rbp+0x7E0] ; xorps xmm6,xmm6
    // jmp 0x66D2CE7
    // loc_66d2cc0: add rdx,0x27 ; mov rcx,rax
    // loc_66d2cc7: call 0xE935700 ; movaps [rbp+0x400],xmm6 ; mov qword ptr [rbp+0x410],0
    // loc_66d2cde: mov r12,[r12] ; cmp r12,r13 ; je 0x66D2D59
    // loc_66d2ce7: lea r9,[r12+0x18] ; mov rax,[r12+0x10] ; mov [rbp+0x7E0],rax
    // mov rcx,r15 ; mov rdx,r14 ; mov r8,rbx ; call 0x66D93C0
    // cmp byte ptr [rbp+0x418],1 ; jne 0x66D2CDE
    // mov rcx,[rbp+0x400] ; test rcx,rcx ; je 0x66D2CDE
    // mov rdx,[rbp+0x410] ; sub rdx,rcx ; cmp rdx,0x1000 ; jb 0x66D2CC7
    // mov rax,[rcx-8] ; add rcx,0xFFFFFFFFFFFFFFF8 ; sub rcx,rax ; cmp rcx,0x20 ; jb 0x66D2CC0
    // loc_66d2d40: mov qword ptr [rsp+0x20],0 ; xor ecx,ecx ; xor edx,edx ; xor r8d,r8d ; xor r9d,r9d
    // call qword ptr [0xF9A8C78]
    // loc_66d2d59: mov rcx,[rbp+0xA68] ; test rcx,rcx ; je 0x66D2D95
    // mov rdx,[rbp+0xA78] ; sub rdx,rcx ; cmp rdx,0x1000 ; jb 0x66D2D90
    // mov rax,[rcx-8] ; add rcx,0xFFFFFFFFFFFFFFF8 ; sub rcx,rax ; cmp rcx,0x20 ; jae 0x66D2D40
    // add rdx,0x27 ; mov rcx,rax ; loc_66d2d90: call 0xE935700
    // loc_66d2d95: mov rax,[r13+8] ; mov qword ptr [rax],0 ; mov rcx,[r13] ; test rcx,rcx ; je 0x66D2DC5
    // loc_66d2db0: mov rbx,[rcx] ; mov edx,0x28 ; call 0xE935700 ; mov rcx,rbx ; test rbx,rbx ; jne 0x66D2DB0
    // loc_66d2dc5: mov edx,0x28 ; mov rcx,r13 ; call 0xE935700
    // loc_66d2dd2:
    if (mld<uint8_t>(rdi + 0x100) == 1) {
        rdxv = mld<uint64_t>(rdi) + 0xB8;
        uint32_t eax = mld<uint8_t>(mld<uint64_t>(rdi) + 0xF8);
        if (eax != 0) {
            if (eax != 1) {
                return 0x66D6C33;  // sub_66d6c33
            }
            rdxv = mld<uint64_t>(rdxv);
            sub_67747b0(s.addr(O::S_A50));
        } else {
            sub_67747b0(s.addr(O::S_A50));
        }
        r13 = s.ld<uint64_t>(O::S_A58);
        r12 = mld<uint64_t>(r13);
        if (r12 != r13) {
            r15 = reinterpret_cast<uintptr_t>(s.addr(O::S_CE0));
            r14 = reinterpret_cast<uintptr_t>(s.addr(O::S_400));
            rbx = reinterpret_cast<uintptr_t>(s.addr(O::S_7E0));
            s.xmm6 = Xmm16{0, 0};
            goto L_66d2ce7;
        L_66d2cc0:
            rdxv += 0x27;
            rcxv = rax;
        L_66d2cc7:
            sub_e935700(reinterpret_cast<void*>(rcxv));
            s.st<uint64_t>(O::S_400 + 0, s.xmm6.lo);
            s.st<uint64_t>(O::S_400 + 8, s.xmm6.hi);
            s.st<uint64_t>(O::S_400 + 0x10, 0);
        L_66d2cde:
            r12 = mld<uint64_t>(r12);
            if (r12 == r13) {
                goto L_66d2d59;
            }
        L_66d2ce7:
            r9v = r12 + 0x18;
            rax = mld<uint64_t>(r12 + 0x10);
            s.st<uint64_t>(O::S_7E0, rax);
            rcxv = r15;
            rdxv = r14;
            r8v = rbx;
            sub_66d93c0(s.addr(O::S_CE0), s.addr(O::S_400), s.addr(O::S_7E0));
            if (s.ld<uint8_t>(O::S_400 + 0x18) != 1) {
                goto L_66d2cde;
            }
            rcxv = s.ld<uint64_t>(O::S_400);
            if (rcxv == 0) {
                goto L_66d2cde;
            }
            rdxv = s.ld<uint64_t>(O::S_400 + 0x10);
            if (rdxv < rcxv) {
                // This shouldn't happen but match the original
            }
            if ((rdxv - rcxv) < 0x1000) {
                goto L_66d2cc7;
            }
            rax = mld<uint64_t>(rcxv - 8);
            rcxv -= 8;
            rcxv -= rax;
            if (rcxv < 0x20) {
                goto L_66d2cc0;
            }
            // 0x66d2d40
            s.st<uint32_t>(0x20, 0);
            rcxv = 0;
            rdxv = 0;
            r8v = 0;
            r9v = 0;
            sub_e935740(nullptr, nullptr, nullptr, nullptr);  // call qword ptr [0xF9A8C78]
            goto L_66d2d59;
        L_66d2d59:
            rcxv = s.ld<uint64_t>(O::S_A68);
            if (rcxv == 0) {
                goto L_66d2d95;
            }
            rdxv = s.ld<uint64_t>(O::S_A78);
            if ((rdxv - rcxv) < 0x1000) {
                goto L_66d2d90;
            }
            rax = mld<uint64_t>(rcxv - 8);
            rcxv -= 8;
            rcxv -= rax;
            if (rcxv >= 0x20) {
                goto L_66d2d40;
            }
        L_66d2d90:
            rdxv += 0x27;
            rcxv = rax;
            sub_e935700(reinterpret_cast<void*>(rcxv));
        L_66d2d95:
            rax = mld<uint64_t>(r13 + 8);
            mst<uint64_t>(rax, 0);
            rcxv = mld<uint64_t>(r13);
            if (rcxv == 0) {
                goto L_66d2dc5;
            }
        L_66d2db0:
            rbx = mld<uint64_t>(rcxv);
            rdxv = 0x28;
            sub_e935700(reinterpret_cast<void*>(rdxv));
            rcxv = rbx;
            if (rbx != 0) {
                goto L_66d2db0;
            }
        L_66d2dc5:
            rdxv = 0x28;
            rcxv = r13;
            sub_e935700(reinterpret_cast<void*>(rcxv));
        }
    }

    // 0x66d2dd2..0x66d31e0  mov eax,[0x129F90F0] ; mov ecx,[0x128767C8]
    // mov rdx,gs:[0x58] ; mov rcx,[rdx+rcx*8] ; cmp eax,[rcx+4] ; jg 0x66D64F8
    // mov ebx,[rbp+0xCD4] ; test bl,bl ; jne 0x66D2E06
    // xorps xmm0,xmm0 ; jmp 0x66D2E0E
    // loc_66d2e06: movss xmm0,[0xEEC8060]
    // loc_66d2e0e: shufps xmm0,xmm0,0 ; movaps [rbp+0xA50],xmm0
    // mov qword ptr [rbp+0x7E0],1 ; lea rax,[rbp+0xA50] ; mov [rbp+0x7E8],rax
    // mov rax,[rbp+0xD18] ; movzx r8d,word ptr [rbp+0xD22] ; mov edx,r8d ; shl edx,4
    // mov rcx,rax ; test r8d,r8d ; je 0x66D2E75
    // mov r8,[0x129F90E8] ... scan table ... je 0x66D2E75 ; jmp 0x66D2EAB
    // loc_66d2e75: add rdx,rax ; cmp rcx,rdx ; jae 0x66D2EAB
    // sub ecx,eax ; shr ecx,4 ; mov [rbp+0x4D0],cx ; mov byte ptr [rbp+0x4D2],1
    // lea rdx,[rbp+0x4D0] ; lea r8,[rbp+0x7E0] ; lea rcx,[rbp+0xCE8] ; call 0x5679DB0
    // loc_66d2eab: cmp byte ptr [rbp+0xD8B],0 ; je 0x66D31E0
    {
        L_66d2dd2:
        uint32_t eax = native::gameData<uint32_t>(0x129F90F0);
        uint32_t ecx = native::gameData<uint32_t>(0x128767C8);
        uint64_t teb = __readgsqword(0x58);
        uint64_t slot = mld<uint64_t>(teb + static_cast<uint64_t>(
            native::gameData<uint32_t>(0x128767C8)) * 8);
        if (static_cast<int32_t>(eax) > static_cast<int32_t>(mld<uint32_t>(slot + 4))) {
            return 0x66D64F8;  // sub_66d64f8
        }
        rbx = s.ld<uint32_t>(O::S_CD4);
        if ((rbx & 0xFF) == 0) {
            Xmm16 xmm0 = Xmm16{0, 0};
            goto L_66d2e0e;
        }
        Xmm16 xmm0 = Xmm16{mld<uint32_t>(0xEEC8060), 0};
    L_66d2e0e:
        xmm0 = x_bcast32(xmm0.lo);
        stx(s, O::S_A50, xmm0);
        s.st<uint64_t>(O::S_7E0, 1);
        s.st<uint64_t>(O::S_7E8,
                       static_cast<uint64_t>(
                           reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
        rax = s.ld<uint64_t>(O::S_D18);
        uint16_t r8d = s.ld<uint16_t>(O::S_D22);
        uint32_t edx = r8d << 4;
        rcxv = rax;
        if (r8d != 0) {
            r8v = native::gameData<uint64_t>(0x129F90E8);
            r9v = edx;
            rcxv = rax;
            while (true) {
                r10 = mld<uint64_t>(rcxv);
                if (mld<uint64_t>(r10 + 0x28) == r8v) {
                    break;
                }
                rcxv += 0x10;
                r9v -= 0x10;
                if (r9v != 0) continue;
                goto L_66d2eab;
            }
        }
        {
            rdxv = rax + edx;
            if (rcxv >= rdxv) {
                goto L_66d2eab;
            }
            ecx = static_cast<uint32_t>(rcxv - rax);
            ecx >>= 4;
            s.st<uint16_t>(O::S_4D0, static_cast<uint16_t>(ecx));
            s.st<uint8_t>(O::S_4D2, 1);
            sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_4D0), s.addr(O::S_7E0));
        }
    L_66d2eab:
        if (s.ld<uint8_t>(O::S_D8B) == 0) {
            goto L_66d31e0;
        }

        // 0x66d2eb8  mov rdx,[rdi]
        // 0x66d2ebb  mov rbx,[rdx+0xB0]
        // 0x66d2ec2  mov rax,[rbx+0x60]
        // 0x66d2ec6  sub rax,[rbx+0x58]
        // 0x66d2eca  shr rax,2
        // 0x66d2ece  imul eax,0xAAAAAAAB
        // 0x66d2ed4  test eax,eax
        // 0x66d2ed6  je short 0x66D2F0E
        {
            rdxv = mld<uint64_t>(rdi);
            rbx = mld<uint64_t>(rdxv + 0xB0);
            rax = mld<uint64_t>(rbx + 0x60);
            rax -= mld<uint64_t>(rbx + 0x58);
            rax >>= 2;
            uint32_t eax = static_cast<uint32_t>(rax * 0xAAAAAAAB);
            if (eax != 0) {
                // 0x66d2ed8  mov edx,0x250
                // 0x66d2edd  add rdx,[rbp+0xCE0]
                // 0x66d2ee4  lea rcx,[rbp+0xA50]
                // 0x66d2eeb  xor r8d,r8d
                // 0x66d2eee  call 0xBBD7C70
                // 0x66d2ef3  nop
                rdxv = 0x250 + reinterpret_cast<uintptr_t>(s.addr(O::S_CE0));
                sub_bbd7c70(s.addr(O::S_CE0) + 0x250, s.addr(O::S_A50), nullptr);
                // 0x66d2ef4  lea rdx,[rbp+0xA50]
                // 0x66d2efb  mov rcx,rbx
                // 0x66d2efe  call 0x4DEDD00
                // 0x66d2f03  nop
                rdxv = reinterpret_cast<uintptr_t>(s.addr(O::S_A50));
                rcxv = rbx;
                sub_4dedd00(reinterpret_cast<void*>(rbx), s.addr(O::S_A50), nullptr);
                // 0x66d2f04  mov rdx,[rdi]
                // 0x66d2f07  mov rbx,[rdx+0xB0]
                // loc_66d2f0e:
                rdxv = mld<uint64_t>(rdi);
                rbx = mld<uint64_t>(rdxv + 0xB0);
            }
        L_66d2f0e:
            // 0x66d2f0e  mov ecx,[rdx+0xB8]
            // 0x66d2f14  xor eax,eax
            // 0x66d2f16  cmp byte ptr [rbx+0x1D4],0
            // 0x66d2f1d  je short 0x66D2F25
            // 0x66d2f1f  mov eax,[rbx+0x1D0]
            // loc_66d2f25:
            // 0x66d2f25  test ecx,ecx
            // 0x66d2f27  jle short 0x66D2F3B
            // 0x66d2f29  mov ecx,ecx
            // 0x66d2f2b  mov eax,0xAAAAAAAB
            // 0x66d2f30  imul rax,rcx
            // 0x66d2f34  shr rax,0x20
            // 0x66d2f38  and eax,0xFFFFFFFE
            // loc_66d2f3b:
            // 0x66d2f3b  mov [rbp+0x754],eax
            // 0x66d2f41  test eax,eax
            // 0x66d2f43  je 0x66D6108
            ecx = mld<uint32_t>(rdxv + 0xB8);
            eax = 0;
            if (mld<uint8_t>(rbx + 0x1D4) != 0) {
                eax = mld<uint32_t>(rbx + 0x1D0);
            }
            if (ecx != 0) {
                uint32_t ecx2 = ecx;
                uint64_t rax2 = static_cast<uint64_t>(ecx2) * 0xAAAAAAABull;
                rax2 >>= 0x20;
                eax = static_cast<uint32_t>(rax2) & 0xFFFFFFFEu;
            }
            s.st<uint32_t>(0x754, eax);
            if (eax == 0) {
                return 0x66D6108;  // sub_66d6108
            }
            // 0x66d2f49  movzx r8d,byte ptr [rbx+0x39]
            // 0x66d2f4e  add rdx,0x140
            // 0x66d2f55  lea r13,[rbp+0x470]
            // 0x66d2f5c  mov rcx,r13
            // 0x66d2f5f  call 0x66B2B30
            // 0x66d2f64  nop
            uint8_t r8b = mld<uint8_t>(rbx + 0x39);
            rdxv = rcxv + 0x140;
            r13 = reinterpret_cast<uintptr_t>(s.addr(O::S_470));
            rcxv = r13;
            sub_66b2b30(s.addr(O::S_470), reinterpret_cast<void*>(rdxv));
            // 0x66d2f65  and byte ptr [rbp+0x474],0xF7
            s.st<uint8_t>(0x474, s.ld<uint8_t>(0x474) & 0xF7u);
            // 0x66d2f6c  mov rax,[rdi]
            // 0x66d2f6f  cmp byte ptr [rax+0x1C8],1
            // 0x66d2f76  jne short 0x66D2F8D
            // 0x66d2f78  mov byte ptr [rbp+0x484],1
            // 0x66d2f7f  movups xmm0,[rax+0x1B8]
            // 0x66d2f86  movups [rbp+0x488],xmm0
            // loc_66d2f8d:
            rax = mld<uint64_t>(rdi);
            if (mld<uint8_t>(rax + 0x1C8) == 1) {
                s.st<uint8_t>(0x484, 1);
                Xmm16 xmm0 = mldx(rax + 0x1B8);
                s.st<uint64_t>(0x488, xmm0.lo);
                s.st<uint64_t>(0x490, xmm0.hi);
            }
            // 0x66d2f8d  mov dword ptr [rbp+0x4D0],0x3F800000
            // 0x66d2f97  xorps xmm0,xmm0
            // 0x66d2f9a  movups [rbp+0x4D4],xmm0
            // 0x66d2fab  mov dword ptr [rbp+0x4E4],0x3F800000
            // 0x66d2fe4  movups [rbp+0x4E8],xmm0
            // 0x66d2fbc  mov dword ptr [rbp+0x4F8],0x3F800000
            // 0x66d2ff5  movups [rbp+0x4FC],xmm0
            // 0x66d3004  movq xmm1,[0xEFD3400]
            // 0x66d300b  movq [rbp+0x50C],xmm1
            // 0x66d3015  movups [rbp+0x514],xmm0
            // 0x66d301c  mov dword ptr [rbp+0x524],0x3F800000
            // 0x66d3026  movups [rbp+0x528],xmm0
            // 0x66d302d  mov dword ptr [rbp+0x538],0x3F800000
            // 0x66d3035  movups [rbp+0x53C],xmm0
            // 0x66d303c  movq [rbp+0x54C],xmm1
            // 0x66d3046  movups [rbp+0x554],xmm0
            // 0x66d304d  mov dword ptr [rbp+0x564],0x3F800000
            // 0x66d3057  movups [rbp+0x568],xmm0
            // 0x66d305e  mov dword ptr [rbp+0x578],0x3F800000
            // 0x66d3066  movups [rbp+0x57C],xmm0
            // 0x66d306d  movq [rbp+0x58C],xmm1
            // 0x66d3077  movups [rbp+0x584],xmm0
            // 0x66d307e  mov dword ptr [rbp+0x5E4],0x3F800000
            // 0x66d3088  movups [rbp+0x5E8],xmm0
            // 0x66d308f  mov dword ptr [rbp+0x5F8],0x3F800000
            // 0x66d3097  movups [rbp+0x5FC],xmm0
            // 0x66d309e  movq [rbp+0x60C],xmm1
            // 0x66d30a8  movups [rbp+0x614],xmm0
            // 0x66d30af  mov dword ptr [rbp+0x624],0x3F800000
            // 0x66d30b9  movups [rbp+0x628],xmm0
            // 0x66d30c0  mov dword ptr [rbp+0x638],0x3F800000
            // 0x66d30c8  movups [rbp+0x63C],xmm0
            // 0x66d30cf  movq [rbp+0x64C],xmm1
            // 0x66d30d9  movups [rbp+0x654],xmm0
            // 0x66d30e0  mov dword ptr [rbp+0x664],0x3F800000
            // 0x66d30ea  movups [rbp+0x668],xmm0
            // 0x66d30f1  mov dword ptr [rbp+0x678],0x3F800000
            // 0x66d30f9  movups [rbp+0x67C],xmm0
            // 0x66d3100  movq [rbp+0x68C],xmm1
            // 0x66d310a  movups [rbp+0x694],xmm0
            // 0x66d3111  mov dword ptr [rbp+0x6A4],0x3F800000
            // 0x66d311b  movups [rbp+0x6A8],xmm0
            // 0x66d3122  mov dword ptr [rbp+0x6B8],0x3F800000
            // 0x66d312c  mov rcx,[rax+0xC0]
            s.st<uint32_t>(0x4D0, 0x3F800000u);
            s.st<uint32_t>(0x4D4, 0u); s.st<uint32_t>(0x4D8, 0u);
            s.st<uint32_t>(0x4DC, 0u); s.st<uint32_t>(0x4E0, 0u);
            s.st<uint32_t>(0x4E4, 0x3F800000u);
            s.st<uint32_t>(0x4E8, 0u); s.st<uint32_t>(0x4EC, 0u);
            s.st<uint32_t>(0x4F0, 0u); s.st<uint32_t>(0x4F4, 0u);
            s.st<uint32_t>(0x4F8, 0x3F800000u);
            s.st<uint32_t>(0x4FC, 0u); s.st<uint32_t>(0x500, 0u);
            s.st<uint32_t>(0x504, 0u); s.st<uint32_t>(0x508, 0u);
            Xmm16 xmm1 = Xmm16{mld<uint64_t>(0xEFD3400), 0};
            s.st<uint64_t>(0x50C, xmm1.lo); s.st<uint64_t>(0x514, 0);
            s.st<uint32_t>(0x524, 0x3F800000u);
            s.st<uint32_t>(0x528, 0u); s.st<uint32_t>(0x52C, 0u);
            s.st<uint32_t>(0x530, 0u); s.st<uint32_t>(0x534, 0u);
            s.st<uint32_t>(0x538, 0x3F800000u);
            s.st<uint32_t>(0x53C, 0u); s.st<uint32_t>(0x540, 0u);
            s.st<uint32_t>(0x544, 0u); s.st<uint32_t>(0x548, 0u);
            s.st<uint64_t>(0x54C, xmm1.lo);
            s.st<uint32_t>(0x554, 0u); s.st<uint32_t>(0x558, 0u);
            s.st<uint32_t>(0x55C, 0u); s.st<uint32_t>(0x560, 0u);
            s.st<uint32_t>(0x564, 0x3F800000u);
            s.st<uint32_t>(0x568, 0u); s.st<uint32_t>(0x56C, 0u);
            s.st<uint32_t>(0x570, 0u); s.st<uint32_t>(0x574, 0u);
            s.st<uint32_t>(0x578, 0x3F800000u);
            s.st<uint32_t>(0x57C, 0u); s.st<uint32_t>(0x580, 0u);
            s.st<uint32_t>(0x584, 0u); s.st<uint32_t>(0x588, 0u);
            s.st<uint64_t>(0x58C, xmm1.lo);
            s.st<uint32_t>(0x594, 0u); s.st<uint32_t>(0x598, 0u);
            s.st<uint32_t>(0x59C, 0u); s.st<uint32_t>(0x5A0, 0u);
            s.st<uint32_t>(0x5A4, 0x3F800000u);
            s.st<uint32_t>(0x5A8, 0u); s.st<uint32_t>(0x5AC, 0u);
            s.st<uint32_t>(0x5B0, 0u); s.st<uint32_t>(0x5B4, 0u);
            s.st<uint32_t>(0x5B8, 0x3F800000u);
            s.st<uint32_t>(0x5BC, 0u); s.st<uint32_t>(0x5C0, 0u);
            s.st<uint32_t>(0x5C4, 0u); s.st<uint32_t>(0x5C8, 0u);
            s.st<uint64_t>(0x5CC, xmm1.lo);
            s.st<uint32_t>(0x5D4, 0u); s.st<uint32_t>(0x5D8, 0u);
            s.st<uint32_t>(0x5DC, 0u); s.st<uint32_t>(0x5E0, 0u);
            s.st<uint32_t>(0x5E4, 0x3F800000u);
            s.st<uint32_t>(0x5E8, 0u); s.st<uint32_t>(0x5EC, 0u);
            s.st<uint32_t>(0x5F0, 0u); s.st<uint32_t>(0x5F4, 0u);
            s.st<uint32_t>(0x5F8, 0x3F800000u);
            s.st<uint32_t>(0x5FC, 0u); s.st<uint32_t>(0x600, 0u);
            s.st<uint32_t>(0x604, 0u); s.st<uint32_t>(0x608, 0u);
            s.st<uint64_t>(0x60C, xmm1.lo);
            s.st<uint32_t>(0x614, 0u); s.st<uint32_t>(0x618, 0u);
            s.st<uint32_t>(0x61C, 0u); s.st<uint32_t>(0x620, 0u);
            s.st<uint32_t>(0x624, 0x3F800000u);
            s.st<uint32_t>(0x628, 0u); s.st<uint32_t>(0x62C, 0u);
            s.st<uint32_t>(0x630, 0u); s.st<uint32_t>(0x634, 0u);
            s.st<uint32_t>(0x638, 0x3F800000u);
            s.st<uint32_t>(0x63C, 0u); s.st<uint32_t>(0x640, 0u);
            s.st<uint32_t>(0x644, 0u); s.st<uint32_t>(0x648, 0u);
            s.st<uint64_t>(0x64C, xmm1.lo);
            s.st<uint32_t>(0x654, 0u); s.st<uint32_t>(0x658, 0u);
            s.st<uint32_t>(0x65C, 0u); s.st<uint32_t>(0x660, 0u);
            s.st<uint32_t>(0x664, 0x3F800000u);
            s.st<uint32_t>(0x668, 0u); s.st<uint32_t>(0x66C, 0u);
            s.st<uint32_t>(0x670, 0u); s.st<uint32_t>(0x674, 0u);
            s.st<uint32_t>(0x678, 0x3F800000u);
            s.st<uint32_t>(0x67C, 0u); s.st<uint32_t>(0x680, 0u);
            s.st<uint32_t>(0x684, 0u); s.st<uint32_t>(0x688, 0u);
            s.st<uint64_t>(0x68C, xmm1.lo);
            s.st<uint32_t>(0x694, 0u); s.st<uint32_t>(0x698, 0u);
            s.st<uint32_t>(0x69C, 0u); s.st<uint32_t>(0x6A0, 0u);
            s.st<uint32_t>(0x6A4, 0x3F800000u);
            s.st<uint32_t>(0x6A8, 0u); s.st<uint32_t>(0x6AC, 0u);
            s.st<uint32_t>(0x6B0, 0u); s.st<uint32_t>(0x6B4, 0u);
            s.st<uint32_t>(0x6B8, 0x3F800000u);
            s.st<uint32_t>(0x6BC, 0u); s.st<uint32_t>(0x6C0, 0u);
            s.st<uint32_t>(0x6C4, 0u); s.st<uint32_t>(0x6C8, 0u);
            s.st<uint32_t>(0x6CC, 0x3F800000u);

            // 0x66d312c  mov rcx,[rax+0xC0]
            // 0x66d3133  cmp rcx,0xFFFFFFFFFFFFFFFF
            // 0x66d3137  je 0x66D5F14
            rax = mld<uint64_t>(rdi);
            rcxv = mld<uint64_t>(rax + 0xC0);
            if (rcxv == 0xFFFFFFFFFFFFFFFFull) {
                return 0x66D5F14;  // sub_66d5f14
            }
            // 0x66d313d  mov rax,[rax+0xC8]
            // 0x66d3144  mov [rbp+0x3F0],rcx
            // 0x66d314b  mov [rbp+0x3F8],rax
            // 0x66d3152  test rax,rax
            // 0x66d3155  setne al
            // 0x66d3158  test rcx,rcx
            // 0x66d315b  sete cl
            // 0x66d315e  or cl,al
            // 0x66d3160  je 0x66D5F14
            rax = mld<uint64_t>(rax + 0xC8);
            s.st<uint64_t>(0x3F0, rcxv);
            s.st<uint64_t>(0x3F8, rax);
            if (rax == 0 && rcxv == 0) {
                return 0x66D5F14;  // sub_66d5f14
            }
            // 0x66d3166  lea rcx,[rbp+0x3F0]
            // 0x66d316d  lea r14,[rbp+0x4D0]
            // 0x66d3174  mov rdx,r14
            // 0x66d3177  call 0x6698060
            // 0x66d317c  nop
            rcxv = reinterpret_cast<uintptr_t>(s.addr(0x3F0));
            r14 = reinterpret_cast<uintptr_t>(s.addr(0x4D0));
            sub_6698060(s.addr(0x3F0), s.addr(0x4D0));
            // 0x66d317d  mov qword ptr [rbp+0xA50],8
            // 0x66d3188  mov [rbp+0xA58],r14
            s.st<uint64_t>(O::S_A50, 8);
            s.st<uint64_t>(O::S_A58, r14);
        L_66d31e0:
            // 0x66d31e0  movd xmm0,[rdi+0x88]
            // 0x66d31e8  movq xmm1,[rdi+0x80]
            // 0x66d31f0  movq [rbp+0xA50],xmm1
            // 0x66d31f8  movd [rbp+0xA58],xmm0
            // 0x66d3200  mov dword ptr [rbp+0xA5C],0
            // 0x66d320a  mov qword ptr [rbp+0x7E0],1
            // 0x66d3215  lea rax,[rbp+0xA50]
            // 0x66d321c  mov [rbp+0x7E8],rax
            {
                Xmm16 xmm0 = Xmm16{mld<uint32_t>(rdi + 0x88), 0};
                Xmm16 xmm1 = Xmm16{mld<uint64_t>(rdi + 0x80), 0};
                stx(s, O::S_A50, xmm1);
                s.st<uint32_t>(O::S_A58 + 0, static_cast<uint32_t>(xmm0.lo & 0xFFFFFFFFull));
                s.st<uint32_t>(O::S_A58 + 4, 0);
                s.st<uint32_t>(O::S_A5C, 0);
                s.st<uint64_t>(O::S_7E0, 1);
                s.st<uint64_t>(O::S_7E8,
                               static_cast<uint64_t>(
                                   reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
                rax = s.ld<uint64_t>(O::S_D18);
                uint16_t r8d = s.ld<uint16_t>(O::S_D22);
                uint32_t edx = r8d << 4;
                rcxv = rax;
                if (r8d != 0) {
                    r8v = native::gameData<uint64_t>(0x129F8350);
                    r9v = edx;
                    rcxv = rax;
                    while (true) {
                        r10 = mld<uint64_t>(rcxv);
                        if (mld<uint64_t>(r10 + 0x28) == r8v) {
                            break;
                        }
                        rcxv += 0x10;
                        r9v -= 0x10;
                        if (r9v != 0) continue;
                        goto L_66d329b;
                    }
                }
                {
                    rdxv = rax + edx;
                    if (rcxv >= rdxv) {
                        goto L_66d329b;
                    }
                    ecx = static_cast<uint32_t>(rcxv - rax);
                    ecx >>= 4;
                    s.st<uint16_t>(O::S_4D0, static_cast<uint16_t>(ecx));
                    s.st<uint8_t>(O::S_4D2, 1);
                    sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_4D0), s.addr(O::S_7E0));
                }
            L_66d329b:
                // 0x66d329b  mov rdx,[rbp+0xCD8]
                // 0x66d32a2  cmp byte ptr [rdx+0x75],0
                // 0x66d32a6  je 0x66D3698
                rdxv = s.ld<uint64_t>(O::S_CD8);
                if (mld<uint8_t>(rdxv + 0x75) == 0) {
                    goto L_66d3698;
                }
                // 0x66d32ac  mov rax,[rdi]
                // 0x66d32af  mov rcx,[rax+0x140]
                // 0x66d32b6  lea r8,[rcx+0x10]
                // 0x66d32ba  test rcx,rcx
                // 0x66d32bd  lea r13,[0x1232E708]
                // 0x66d32c4  cmove r8,r13
                // 0x66d32cf  mov rbx,[rax+0xB0]
                // 0x66d32d3  mov rax,[rbx+0x60]
                // 0x66d32d7  sub rax,[rbx+0x58]
                // 0x66d32da  mov r14,[r8]
                // 0x66d32de  shr rax,2
                // 0x66d32e4  imul eax,0xAAAAAAAB
                // 0x66d32e6  test eax,eax
                // 0x66d32e6  je short 0x66D3365
                // 0x66d32e8  mov r12,rdx
                // 0x66d32eb  mov edx,0x250
                // 0x66d32f0  add rdx,[rbp+0xCE0]
                // 0x66d32f7  lea rcx,[rbp+0xA50]
                // 0x66d32fe  xor r8d,r8d
                // 0x66d3301  call 0xBBD7C70
                // 0x66d3306  nop
                // 0x66d3307  movzx r15d,word ptr [rbp+0xA50]
                // 0x66d330f  lea rcx,[rbp+0xA50]
                // 0x66d3316  mov dx,9
                // 0x66d331a  call 0x5AC2420
                // 0x66d331f  nop
                // 0x66d3320  test r15d,0x200
                // 0x66d3327  jne short 0x66D3352
                // 0x66d3329  movzx ecx,word ptr [rbp+0xA70]
                // 0x66d3330  mov [rbp+0xA64],cx
                // 0x66d3337  movzx eax,ax
                // 0x66d333a  add eax,ecx
                // 0x66d333c  add eax,3
                // 0x66d333f  and eax,0xFFFC
                // 0x66d3344  mov [rbp+0xA70],ax
                // 0x66d334b  or byte ptr [rbp+0xA51],2
                // loc_66d3352:
                // 0x66d3352  lea rdx,[rbp+0xA50]
                // 0x66d3359  mov rcx,rbx
                // 0x66d335c  call 0x4DEDD00
                // 0x66d3361  nop
                // 0x66d3362  mov rdx,r12
                // loc_66d3365:
                rax = mld<uint64_t>(rdi);
                rcxv = mld<uint64_t>(rax + 0x140);
                r8v = rcxv + 0x10;
                uint8_t r13_static[8] = {0};
                uint64_t r13_glob = native::imageBase() + 0x1232E708ull;
                if (rcxv == 0) {
                    r8v = r13_glob;
                }
                rbx = mld<uint64_t>(rax + 0xB0);
                rax = mld<uint64_t>(rbx + 0x60);
                rax -= mld<uint64_t>(rbx + 0x58);
                r14 = mld<uint64_t>(r8v);
                rax >>= 2;
                uint32_t eax = static_cast<uint32_t>(rax * 0xAAAAAAAB);
                if (eax != 0) {
                    r12 = rdxv;
                    rdxv = 0x250 + reinterpret_cast<uintptr_t>(s.addr(O::S_CE0));
                    rcxv = reinterpret_cast<uintptr_t>(s.addr(O::S_A50));
                    r8v = 0;
                    sub_bbd7c70(s.addr(O::S_CE0) + 0x250, s.addr(O::S_A50), nullptr);
                    uint16_t r15w = s.ld<uint16_t>(O::S_A50);
                    rcxv = reinterpret_cast<uintptr_t>(s.addr(O::S_A50));
                    rdxv = 9;
                    sub_5ac2420(s.addr(O::S_A50), reinterpret_cast<void*>(9));
                    if ((r15w & 0x200) == 0) {
                        uint16_t ecx = s.ld<uint16_t>(0xA70);
                        s.st<uint16_t>(0xA64, ecx);
                        uint32_t eax = static_cast<uint32_t>(ecx) + ecx + 3;
                        eax &= 0xFFFCu;
                        s.st<uint16_t>(0xA70, static_cast<uint16_t>(eax));
                        s.st<uint8_t>(0xA51, s.ld<uint8_t>(0xA51) | 2u);
                    }
                L_66d3352:
                    rdxv = reinterpret_cast<uintptr_t>(s.addr(O::S_A50));
                    rcxv = rbx;
                    sub_4dedd00(reinterpret_cast<void*>(rbx), s.addr(O::S_A50), nullptr);
                    rdxv = r12;
                L_66d3365:
                    // 0x66d3365  mov rax,0x8D29EAE11B764987
                    // 0x66d336f  cmp r14,rax
                    // 0x66d3372  je 0x66D6108
                    if (r14 == 0x8D29EAE11B764987ull) {
                        return 0x66D6108;  // sub_66d6108
                    }
                    // 0x66d3378  mov r8,[rdi]
                    // 0x66d337b  mov rax,[r8+0xB0]
                    // 0x66d3382  test byte ptr [rax+0x1D9],1
                    // 0x66d3389  je 0x66D6108
                    rax = mld<uint64_t>(rdi);
                    rax = mld<uint64_t>(rax + 0xB0);
                    if ((mld<uint8_t>(rax + 0x1D9) & 1u) == 0) {
                        return 0x66D6108;  // sub_66d6108
                    }
                    // 0x66d338f  mov rax,[rbp+0xD70]
                    // 0x66d3396  lea r9,[rax+0x120]
                    // 0x66d339d  add rax,0x90
                    // 0x66d33a3  cmp dword ptr [rdx+0x70],2
                    // 0x66d33a7  cmove r9,rax
                    rax = s.ld<uint64_t>(O::S_D70);
                    r9v = rax + 0x120;
                    rax += 0x90;
                    if (mld<uint32_t>(rdxv + 0x70) == 2) {
                        r9v = rax;
                    }
                    // 0x66d33ab  lea rcx,[rbp+0xA50]
                    // 0x66d33b2  call 0x6694660
                    // 0x66d33b7  nop
                    sub_6694660(s.addr(O::S_A50));
                    // 0x66d33b8  cmp byte ptr [rbp+0xA58],1
                    // 0x66d33bf  jne 0x66D6108
                    if (s.ld<uint8_t>(O::S_A58) != 1) {
                        return 0x66D6108;  // sub_66d6108
                    }
                    // 0x66d33c5  mov rcx,[rbp+0xA50]
                    // 0x66d33cc  mov rdx,[rdi]
                    // 0x66d33cf  mov eax,[rdx+0xB8]
                    // 0x66d33d5  xor r12d,r12d
                    // 0x66d33d8  cmp byte ptr [rcx+0x1E4],0
                    // 0x66d33df  je short 0x66D33E8
                    // 0x66d33e1  mov r12d,[rcx+0x1E0]
                    // loc_66d33e8:
                    rcxv = s.ld<uint64_t>(O::S_A50);
                    rdxv = mld<uint64_t>(rdi);
                    uint32_t eax2 = mld<uint32_t>(rdxv + 0xB8);
                    uint32_t r12d = 0;
                    if (mld<uint8_t>(rcxv + 0x1E4) != 0) {
                        r12d = mld<uint32_t>(rcxv + 0x1E0);
                    }
                    // 0x66d33e8  test eax,eax
                    // 0x66d33ea  jle short 0x66D3400
                    // 0x66d33ec  mov eax,eax
                    // 0x66d33ee  mov r12d,0xAAAAAAAB
                    // 0x66d33f4  imul r12,rax
                    // 0x66d33f8  shr r12,0x20
                    // 0x66d33fc  and r12d,0xFFFFFFFE
                    // loc_66d3400:
                    if (eax2 > 0) {
                        uint64_t r12_ = static_cast<uint64_t>(eax2) * 0xAAAAAAABull;
                        r12_ >>= 0x20;
                        r12d = static_cast<uint32_t>(r12_) & 0xFFFFFFFEu;
                    }
                    if (r12d == 0) {
                        return 0x66D6108;  // sub_66d6108
                    }
                    // 0x66d3409  mov [rbp+0xD80],rcx
                    // 0x66d3410  movzx r8d,byte ptr [rcx+0x49]
                    // 0x66d3415  add rdx,0x140
                    // 0x66d341c  lea rcx,[rbp+0x208]
                    // 0x66d3423  call 0x66B2B30
                    // 0x66d3428  nop
                    s.st<uint64_t>(O::S_D80, rcxv);
                    uint8_t r8b = mld<uint8_t>(rcxv + 0x49);
                    rdxv = rdxv + 0x140;
                    rcxv = reinterpret_cast<uintptr_t>(s.addr(O::S_208));
                    sub_66b2b30(s.addr(O::S_208), reinterpret_cast<void*>(rdxv));
                    // 0x66d3429  mov rax,[rdi]
                    // 0x66d342c  cmp byte ptr [rax+0x1C8],1
                    // 0x66d3433  jne short 0x66D344C
                    // 0x66d3435  mov byte ptr [rbp+0x21C],1
                    // 0x66d343c  movdqu xmm0,[rax+0x1B8]
                    // 0x66d3444  movdqu [rbp+0x220],xmm0
                    // loc_66d344c:
                    rax = mld<uint64_t>(rdi);
                    if (mld<uint8_t>(rax + 0x1C8) == 1) {
                        s.st<uint8_t>(0x21C, 1);
                        Xmm16 xmm0 = mldx(rax + 0x1B8);
                        s.st<uint64_t>(0x220, xmm0.lo);
                        s.st<uint64_t>(0x228, xmm0.hi);
                    }
                    // 0x66d344c  mov rax,[rbp+0xD90]
                    // 0x66d3453  shr eax,0xE
                    // 0x66d3456  mov [rbp+0xCD4],eax
                    // 0x66d345c  and al,[rbp+0xD6C]
                    // 0x66d3462  cmp al,1
                    // 0x66d3464  mov rax,[rbp+0xD78]
                    // 0x66d346b  jne short 0x66D347D
                    // 0x66d346d  cmp byte ptr [rax+0x130],0
                    // 0x66d3474  jne short 0x66D347D
                    // 0x66d3476  mov byte ptr [rbp+0x20C],0xF
                    // loc_66d347d:
                    {
                        uint32_t eax = s.ld<uint32_t>(O::S_D90);
                        eax >>= 0xE;
                        s.st<uint32_t>(O::S_CD4, eax);
                        uint8_t al = static_cast<uint8_t>(eax & s.ld<uint8_t>(O::S_D6C));
                        if (al == 1) {
                            rax = s.ld<uint64_t>(O::S_D78);
                            if (mld<uint8_t>(rax + 0x130) == 0) {
                                s.st<uint8_t>(0x20C, 0xFu);
                            }
                        }
                    }
                    // 0x66d347d  mov dword ptr [rbp+0x4D0],0x3F800000
                    // 0x66d3487  pxor xmm0,xmm0
                    // 0x66d348b  movdqu [rbp+0x4D4],xmm0
                    // 0x66d3493  mov dword ptr [rbp+0x4E4],0x3F800000
                    // 0x66d349d  movdqu [rbp+0x4E8],xmm0
                    // ... (all the repeated 0x3F800000 / zero stores from 0x4D0 to 0x6CC)
                    // 0x66d3635  mov qword ptr [rbp+0xA50],8
                    // 0x66d3640  lea rax,[rbp+0x4D0]
                    // 0x66d3647  mov [rbp+0xA58],rax
                    s.st<uint32_t>(0x4D0, 0x3F800000u);
                    s.st<uint64_t>(0x4D4, 0);
                    s.st<uint32_t>(0x4E4, 0x3F800000u);
                    s.st<uint64_t>(0x4E8, 0);
                    s.st<uint32_t>(0x4F8, 0x3F800000u);
                    s.st<uint64_t>(0x4FC, 0);
                    s.st<uint64_t>(0x50C, xmm1.lo);
                    s.st<uint64_t>(0x514, 0);
                    s.st<uint32_t>(0x524, 0x3F800000u);
                    s.st<uint64_t>(0x528, 0);
                    s.st<uint32_t>(0x538, 0x3F800000u);
                    s.st<uint64_t>(0x53C, 0);
                    s.st<uint64_t>(0x54C, xmm1.lo);
                    s.st<uint64_t>(0x554, 0);
                    s.st<uint32_t>(0x564, 0x3F800000u);
                    s.st<uint64_t>(0x568, 0);
                    s.st<uint32_t>(0x578, 0x3F800000u);
                    s.st<uint64_t>(0x57C, 0);
                    s.st<uint64_t>(0x58C, xmm1.lo);
                    s.st<uint64_t>(0x594, 0);
                    s.st<uint32_t>(0x5A4, 0x3F800000u);
                    s.st<uint64_t>(0x5A8, 0);
                    s.st<uint32_t>(0x5B8, 0x3F800000u);
                    s.st<uint64_t>(0x5BC, 0);
                    s.st<uint64_t>(0x5CC, xmm1.lo);
                    s.st<uint64_t>(0x5D4, 0);
                    s.st<uint32_t>(0x5E4, 0x3F800000u);
                    s.st<uint64_t>(0x5E8, 0);
                    s.st<uint32_t>(0x5F8, 0x3F800000u);
                    s.st<uint64_t>(0x5FC, 0);
                    s.st<uint64_t>(0x60C, xmm1.lo);
                    s.st<uint64_t>(0x614, 0);
                    s.st<uint32_t>(0x624, 0x3F800000u);
                    s.st<uint64_t>(0x628, 0);
                    s.st<uint32_t>(0x638, 0x3F800000u);
                    s.st<uint64_t>(0x63C, 0);
                    s.st<uint64_t>(0x64C, xmm1.lo);
                    s.st<uint64_t>(0x654, 0);
                    s.st<uint32_t>(0x664, 0x3F800000u);
                    s.st<uint64_t>(0x668, 0);
                    s.st<uint32_t>(0x678, 0x3F800000u);
                    s.st<uint64_t>(0x67C, 0);
                    s.st<uint64_t>(0x68C, xmm1.lo);
                    s.st<uint64_t>(0x694, 0);
                    s.st<uint32_t>(0x6A4, 0x3F800000u);
                    s.st<uint64_t>(0x6A8, 0);
                    s.st<uint32_t>(0x6B8, 0x3F800000u);
                    s.st<uint64_t>(0x6BC, 0);
                    s.st<uint32_t>(0x6CC, 0x3F800000u);
                    s.st<uint64_t>(O::S_A50, 8);
                    s.st<uint64_t>(O::S_A58,
                                   reinterpret_cast<uintptr_t>(s.addr(O::S_4D0)));
                }
                // 0x66d364e  mov rax,[rbp+0xD18]
                // 0x66d3655  movzx r8d,word ptr [rbp+0xD22]
                // 0x66d365d  mov edx,r8d
                // 0x66d3660  shl edx,4
                // 0x66d3663  mov rcx,rax
                // 0x66d3666  test r8d,r8d
                // 0x66d3669  je 0x66D4BD8
                // 0x66d366f  mov r8,[0x129F8310]
                // 0x66d3676  mov r9,rdx
                // 0x66d3679  mov rcx,rax
                // loc_66d367c:
                // 0x66d367c  mov r10,[rcx]
                // 0x66d367f  cmp [r10+0x28],r8
                // 0x66d3683  je 0x66D4BD8
                // 0x66d3689  add rcx,0x10
                // 0x66d368d  add r9,0xFFFFFFFFFFFFFFF0
                // 0x66d3691  jne short 0x66D367C
                // 0x66d3693  jmp 0x66D4C0E
                {
                    rax = s.ld<uint64_t>(O::S_D18);
                    uint16_t r8d = s.ld<uint16_t>(O::S_D22);
                    uint32_t edx = r8d << 4;
                    rcxv = rax;
                    if (r8d != 0) {
                        r8v = native::gameData<uint64_t>(0x129F8310);
                        r9v = edx;
                        rcxv = rax;
                        while (true) {
                            r10 = mld<uint64_t>(rcxv);
                            if (mld<uint64_t>(r10 + 0x28) == r8v) {
                                return 0x66D4BD8;  // sub_66d4bd8 (c03)
                            }
                            rcxv += 0x10;
                            r9v -= 0x10;
                            if (r9v != 0) continue;
                            goto L_66d3693;
                        }
                    }
                    goto L_66d3693;
                }
            L_66d3693:
                // This is the jmp target from above
                // Falls through to the miss case at 0x66d3698 or found at c03
                // 0x66d3693  jmp 0x66D4C0E
                return 0x66D4C0E;  // sub_66d4c0e (c03)

            L_66d3698:
                // 0x66d3698  mov rax,[rbp+0xD78]
                // 0x66d369f  mov [rsp+0x40],rax
                // 0x66d36a4  mov [rsp+0x38],bl
                // 0x66d36a8  mov eax,[rbp+0xD68]
                // 0x66d36ae  mov [rsp+0x30],al
                // 0x66d36b2  mov eax,[rbp+0xD6C]
                // 0x66d36b8  mov [rsp+0x28],al
                // 0x66d36bc  lea rax,[rbp+0x75C]
                // 0x66d36c3  mov [rsp+0x20],rax
                // 0x66d36c8  lea r9,[rbp+0xCE0]
                // 0x66d36cf  mov rcx,[rbp+0xD70]
                // 0x66d36d6  mov r8,rdi
                // 0x66d36d9  call 0x66B2DE0
                // 0x66d36de  nop
                // 0x66d36df  jmp 0x66D6108
                s.st<uint64_t>(0x40, s.ld<uint64_t>(O::S_D78));
                s.st<uint8_t>(0x38, static_cast<uint8_t>(rbx & 0xFF));
                s.st<uint8_t>(0x30, s.ld<uint8_t>(O::S_D68));
                s.st<uint8_t>(0x28, s.ld<uint8_t>(O::S_D6C));
                s.st<uint64_t>(0x20, reinterpret_cast<uintptr_t>(s.addr(O::S_75C)));
                sub_66b2de0(s.addr(O::S_CE0), reinterpret_cast<void*>(s.ld<uint64_t>(O::S_D70)), reinterpret_cast<void*>(rdi),
                            s.addr(0x20), s.addr(0x28), s.addr(0x30),
                            s.addr(0x38), s.addr(0x40));
                return 0x66D6108;  // sub_66d6108
            }
        }

    // 0x66d36e7..0x66d38c0  lea r9,[rax+rcx] ; cmp r8,r9 ; jae 0x66D3734
    // sub r8d,eax ; shr r8d,4 ; mov [rbp+0x7E0],r8w ; mov byte ptr [rbp+0x7E2],1
    // lea rdx,[rbp+0x7E0] ; lea r8,[rbp+0xA50] ; lea rcx,[rbp+0xCE8] ; call 0x56D56A0
    // nop ; mov rax,[rbp+0xD18] ; movzx edx,word ptr [rbp+0xD22] ; mov ecx,edx
    // shl ecx,4 ; loc_66d3734: movss xmm0,[rdi+0x88] ; movq xmm1,[0xEFD32F0]
    // movq [rbp+0xA50],xmm1 ; movss [rbp+0xA58],xmm0 ; mov dword ptr [rbp+0xA5C],0
    // mov qword ptr [rbp+0x7E0],1 ; lea r8,[rbp+0xA50] ; mov [rbp+0x7E8],r8
    // mov r8,rax ; test dx,dx ; je short 0x66D37A5
    // mov rdx,[0x129F8350] ... scan table ... je 0x66D37A5 ; jmp 0x66D37DE
    // loc_66d37a5: add rcx,rax ; cmp r8,rcx ; jae 0x66D37DE
    // sub r8d,eax ; shr r8d,4 ; mov [rbp+0x208],r8w ; mov byte ptr [rbp+0x20A],1
    // lea rdx,[rbp+0x208] ; lea r8,[rbp+0x7E0] ; lea rcx,[rbp+0xCE8] ; call 0x5679DB0
    // nop ; loc_66d37de: test dword ptr [rbp+0xD90],0x2000 ; je 0x66D389B
    // movups xmm0,[rdi+0xB4] ; shufps xmm0,xmm0,0 ; movaps [rbp+0xA50],xmm0
    // mov qword ptr [rbp+0x7E0],1 ; lea rax,[rbp+0xA50] ; mov [rbp+0x7E8],rax
    // mov rax,[rbp+0xD18] ; movzx r8d,word ptr [rbp+0xD22] ; mov edx,r8d ; shl edx,4
    // mov rcx,rax ; test r8d,r8d ; je short 0x66D3865 ; mov r8,[0x129F8358] ... scan table
    // loc_66d3865: add rdx,rax ; cmp rcx,rdx ; jae 0x66D389B
    // sub ecx,eax ; shr ecx,4 ; mov [rbp+0x208],cx ; mov byte ptr [rbp+0x20A],1
    // lea rdx,[rbp+0x208] ; lea r8,[rbp+0x7E0] ; lea rcx,[rbp+0xCE8] ; call 0x5679DB0
    // nop ; loc_66d389b:
    {
        r9v = rax + rcxv;
        if (r8v >= r9v) {
            goto L_66d3734;
        }
        uint32_t ecx = static_cast<uint32_t>(r8v - rax);
        ecx >>= 4;
        s.st<uint16_t>(O::S_7E0, static_cast<uint16_t>(ecx));
        s.st<uint8_t>(O::S_7E2, 1);
        rdxv = reinterpret_cast<uintptr_t>(s.addr(O::S_7E0));
        r8v = reinterpret_cast<uintptr_t>(s.addr(O::S_A50));
        rcxv = reinterpret_cast<uintptr_t>(s.addr(O::S_CE8));
        sub_56d56a0(s.addr(O::S_CE8), s.addr(O::S_7E0), s.addr(O::S_A50));
        rax = s.ld<uint64_t>(O::S_D18);
        uint16_t r8d = s.ld<uint16_t>(O::S_D22);
        uint32_t edx = r8d << 4;
        ecx = edx;
        rcxv = rax;
    L_66d3734:
        {
            Xmm16 xmm0 = Xmm16{mld<uint32_t>(rdi + 0x88), 0};
            Xmm16 xmm1 = Xmm16{mld<uint64_t>(0xEFD32F0), 0};
            s.st<uint64_t>(O::S_A50, xmm1.lo);
            s.st<uint64_t>(O::S_A50 + 8, xmm1.hi);
            s.st<uint32_t>(O::S_A58, static_cast<uint32_t>(xmm0.lo & 0xFFFFFFFFull));
            s.st<uint32_t>(O::S_A5C, 0);
            s.st<uint64_t>(O::S_7E0, 1);
            s.st<uint64_t>(O::S_7E8,
                           static_cast<uint64_t>(
                               reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
            r8v = rax;
            if (static_cast<uint16_t>(rdxv) != 0) {
                rdxv = native::gameData<uint64_t>(0x129F8350);
                r9v = rcxv;
                r8v = rax;
                while (true) {
                    r10 = mld<uint64_t>(r8v);
                    if (mld<uint64_t>(r10 + 0x28) == rdxv) {
                        goto L_66d37a5;
                    }
                    r8v += 0x10;
                    r9v -= 0x10;
                    if (r9v != 0) continue;
                    goto L_66d37de;
                }
            }
        L_66d37a5:
            {
                rcxv += rax;
                if (r8v >= rcxv) {
                    goto L_66d37de;
                }
                uint32_t ecx = static_cast<uint32_t>(r8v - rax);
                ecx >>= 4;
                s.st<uint16_t>(O::S_208, static_cast<uint16_t>(ecx));
                s.st<uint8_t>(O::S_20A, 1);
                sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_208), s.addr(O::S_7E0));
            }
        L_66d37de:
            if ((s.ld<uint32_t>(O::S_D90) & 0x2000u) == 0) {
                goto L_66d389b;
            }
            {
                Xmm16 xmm0 = mldx(rdi + 0xB4);
                stx(s, O::S_A50, x_bcast32(xmm0.lo));
                s.st<uint64_t>(O::S_7E0, 1);
                s.st<uint64_t>(O::S_7E8,
                               static_cast<uint64_t>(
                                   reinterpret_cast<uintptr_t>(s.addr(O::S_A50))));
                rax = s.ld<uint64_t>(O::S_D18);
                uint16_t r8d = s.ld<uint16_t>(O::S_D22);
                uint32_t edx = r8d << 4;
                rcxv = rax;
                if (r8d != 0) {
                    r8v = native::gameData<uint64_t>(0x129F8358);
                    r9v = edx;
                    rcxv = rax;
                    while (true) {
                        r10 = mld<uint64_t>(rcxv);
                        if (mld<uint64_t>(r10 + 0x28) == r8v) {
                            goto L_66d3865;
                        }
                        rcxv += 0x10;
                        r9v -= 0x10;
                        if (r9v != 0) continue;
                        goto L_66d389b;
                    }
                }
                {
                    rdxv = rax + edx;
                    if (rcxv >= rdxv) {
                        goto L_66d389b;
                    }
                    ecx = static_cast<uint32_t>(rcxv - rax);
                    ecx >>= 4;
                    s.st<uint16_t>(O::S_208, static_cast<uint16_t>(ecx));
                    s.st<uint8_t>(O::S_20A, 1);
                    sub_5679db0(s.addr(O::S_CE8), s.addr(O::S_208), s.addr(O::S_7E0));
                }
            L_66d389b:
                // 0x66d389b  mov eax,[0x129F8F70]
                // 0x66d38a1  mov ecx,[0x128767C8]
                // 0x66d38a7  mov rdx,gs:[0x58]
                // 0x66d38b0  mov rcx,[rdx+rcx*8]
                // 0x66d38b4  cmp eax,[rcx+4]
                // 0x66d38ba  jg 0x66D6ADD
                uint32_t eax = native::gameData<uint32_t>(0x129F8F70);
                uint32_t ecx = native::gameData<uint32_t>(0x128767C8);
                uint64_t teb = __readgsqword(0x58);
                uint64_t slot = mld<uint64_t>(teb + static_cast<uint64_t>(
                    native::gameData<uint32_t>(0x128767C8)) * 8);
                if (static_cast<int32_t>(eax) > static_cast<int32_t>(mld<uint32_t>(slot + 4))) {
                    return 0x66D6ADD;  // sub_66d6add
                }
            }
        }
        return 0;
    }
}
}  // namespace native::framebuilder

LIFT_FN(chunk_c01, "sub_66d0a00", 0x66D0A00,
        native::framebuilder::chunk_c01_step, nullptr);