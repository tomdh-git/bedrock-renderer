// LIFT 0x6760a80 size 0x3d2 1.26.62.01 sub_6760a80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6760a80.h"


namespace native::helpers {

static_assert(sizeof(void*) == 8, "sub_6760a80: x64 ABI, pointer-sized address space");
static_assert(offsetof(sub_6760a80_rcx, f0) == 0x0, "sub_6760a80: begin at +0x0");
static_assert(offsetof(sub_6760a80_rcx, f8) == 0x8, "sub_6760a80: end at +0x8");
static_assert(offsetof(sub_6760a80_rcx, f10) == 0x10, "sub_6760a80: cap_end at +0x10");
static_assert(kElementSize == 0x58, "sub_6760a80: element stride 0x58");

LIFT_FN(sub_6760a80, "sub_6760a80", 0x6760a80, sub_6760a80, nullptr);

// Verbatim call instructions from the disassembly of [0x6760a80, 0x6760e52) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6760b2d  call qword ptr [0xF99FFA0]
0x6760b5e  call qword ptr [0xF99FFA0]
0x6760b6f  call 0x9BC830
0x6760df6  call 0xE935700
0x6760e26  call 0x9BC830
0x6760e33  call 0x75740
0x6760e4b  call qword ptr [0xF9A8C78]
#endif

// Per-element copy of one 0x58-byte element, in the exact read/write order of the
// listing's copy blocks (movups/movss/movzx sequence at 0x6760b7d..0x6760be8 and the
// loop bodies at 0x6760c10, 0x6760cb0, 0x6760d40).
static inline void copyElement(std::uint8_t* dst, const std::uint8_t* src) {
    std::memcpy(dst + 0x10, src + 0x10, 4);   // mov ecx,[src+0x10]; mov [dst+0x10],ecx
    std::memcpy(dst + 0x00, src + 0x00, 16);  // movups [src] -> [dst]
    dst[0x14] = src[0x14];                     // movzx byte +0x14
    std::memcpy(dst + 0x18, src + 0x18, 4);   // movss +0x18
    std::memcpy(dst + 0x1c, src + 0x1c, 4);   // movss +0x1c
    std::memcpy(dst + 0x20, src + 0x20, 4);   // movss +0x20
    std::memcpy(dst + 0x24, src + 0x24, 4);   // movss +0x24
    std::memcpy(dst + 0x28, src + 0x28, 16);  // movups +0x28
    std::memcpy(dst + 0x38, src + 0x38, 16);  // movups +0x38
    std::memcpy(dst + 0x47, src + 0x47, 16);  // movups +0x47
}

void* sub_6760a80(void* self, void* a1, void* a2) {
    // 0x6760a80..0x6760afd: prologue + capacity growth computation.
    // 0x6760a8f  mov rsi,rcx            ; rsi = self
    // 0x6760a92  mov r13,[rcx]          ; r13 = begin
    // 0x6760a95  mov r12,[rcx+8]        ; end
    // 0x6760a99..0x6760aae sub/sar/imul ; r12 = (end-begin)/0x58 ; inc -> new_size
    // 0x6760ab1  mov r9,[rcx+0x10]      ; cap_end
    // 0x6760ab5..0x6760abc sub/sar/imul ; r9 = (cap_end-begin)/0x58 = capacity
    // 0x6760ac0..0x6760ae3             ; new_cap = max(cap+cap/2, new_size), capped
    // 0x6760ae7  mov rbx,rdx            ; rbx = a1 (insert position)
    // 0x6760aea..0x6760af7 cmp/jae      ; if new_cap >= 0x2E8BA2E8BA2E8BB -> throw
    auto* vec = reinterpret_cast<sub_6760a80_rcx*>(self);
    std::uint8_t* const begin = static_cast<std::uint8_t*>(vec->f0);
    const std::uint64_t end_addr = vec->f8;
    const std::uint64_t cap_end_addr = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(vec->f10));

    const std::uint64_t new_size = (end_addr - static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(begin))) / kElementSize + 1;   // r12
    const std::uint64_t capacity = (cap_end_addr - static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(begin))) / kElementSize;    // r9

    const std::uint64_t kMax = 0x2E8BA2E8BA2E8BAULL;          // rcx
    const std::uint64_t half = capacity >> 1;                 // rax
    const std::uint64_t limit = kMax - half;                  // r10
    std::uint64_t new_cap = half + capacity;                  // rax = 1.5*cap
    if (new_cap <= new_size) new_cap = new_size;              // cmovbe
    if (capacity > limit) new_cap = kMax;                     // cmova

    if (new_cap >= 0x2E8BA2E8BA2E8BBULL) {                    // 0x6760af4 cmp/jae
        // 0x6760e33  call 0x75740
        sub_75740(new_cap);                                   // noreturn
        __assume(false);
    }

    // 0x6760afd..0x6760b07: r15 = a2 ; rdi = new_cap*0x58 ; if new_cap==0 -> r14=null.
    // 0x6760afd  mov r15,r8
    // 0x6760b00  imul rdi,rax,0x58
    // 0x6760b04  test rax,rax / je
    std::uint8_t* const src = static_cast<std::uint8_t*>(a2);   // r15
    const std::uintptr_t total_bytes = static_cast<std::uintptr_t>(new_cap) * kElementSize;   // rdi

    // Allocator interface fetch (reads [0x1233E1A8] -> vtable -> slot 1), used by both alloc paths.
    // 0x6760b1c/0x6760b4d  mov rcx,[0x1233E1A8]; mov rax,[rcx]; mov rax,[rax+8]
    void* const allocator_iface = *reinterpret_cast<void** volatile*>(native::imageBase() + 0x1233E1A8);
    void* const allocator_vtable = *reinterpret_cast<void** volatile*>(allocator_iface);
    void* const alloc_target = *reinterpret_cast<void** volatile*>(reinterpret_cast<std::uint8_t*>(allocator_vtable) + 8);
    (void)alloc_target; // RAX set-up consumed by sub_eea6040's `jmp rax`

    void* r14 = nullptr;   // new buffer

    // 0x6760b09..0x6760b12: small/large alloc branch on new_cap.
    if (new_cap == 0) {
        // 0x6760b74  xor r14d,r14d
        r14 = nullptr;
    } else if (new_cap < 0x2F) {
        // 0x6760b4d..0x6760b6a: small allocation (no alignment header).
        // 0x6760b5b  mov rdx,rdi ; 0x6760b5e call [0xF99FFA0]
        void* const raw = reinterpret_cast<AllocFn>(alloc_target)(allocator_iface, total_bytes);
        // 0x6760b64  mov r14,rax ; test ; jne -> done
        if (raw != nullptr) {
            r14 = raw;
        } else {
            // 0x6760b6c  mov rcx,rdi ; 0x6760b6f call 0x9BC830
            sub_9bc830(total_bytes);   // noreturn
            __assume(false);
        }
    } else {
        // 0x6760b0f..0x6760b12: if new_cap == kMax -> throw.
        if (new_cap == kMax) {
            // 0x6760e33  call 0x75740
            sub_75740(kMax);           // noreturn
            __assume(false);
        }
        // 0x6760b18  lea r14,[rdi+0x27]
        const std::uintptr_t alloc_size = total_bytes + 0x27;
        // 0x6760b2a  mov rdx,r14 ; 0x6760b2d call [0xF99FFA0]
        void* const raw = reinterpret_cast<AllocFn>(alloc_target)(allocator_iface, alloc_size);
        if (raw == nullptr) {
            // 0x6760e20  mov rcx,r14 ; mov r14,rax ; 0x6760e26 call 0x9BC830
            sub_9bc830(alloc_size);    // noreturn
            __assume(false);
        }
        // 0x6760b3c..0x6760b47: align up to 32, store original at [aligned-8].
        std::uintptr_t aligned = reinterpret_cast<std::uintptr_t>(raw) + 0x27;
        aligned &= 0xFFFFFFFFFFFFFFE0ULL;
        r14 = reinterpret_cast<void*>(aligned);
        *reinterpret_cast<void* volatile*>(reinterpret_cast<std::uint8_t*>(aligned) - 8) = raw;
    }

    // 0x6760b77..0x6760bf8: copy the source element a2 into the new buffer at the insert offset,
    // then branch on whether a1 is at end / begin.
    // 0x6760b77  mov rax,rbx ; sub rax,r13  ; rax = a1 - begin = insert offset
    const std::uintptr_t insert_off = reinterpret_cast<std::uintptr_t>(a1) - reinterpret_cast<std::uintptr_t>(begin);
    copyElement(static_cast<std::uint8_t*>(r14) + insert_off, src);   // 0x6760b7d..0x6760be8
    // 0x6760bee  mov rcx,[rsi] ; 0x6760bf1 mov rdx,[rsi+8]
    std::uint8_t* const cur_begin = static_cast<std::uint8_t*>(vec->f0);
    const std::uint64_t cur_end = vec->f8;

    if (static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(a1)) != cur_end) {
        // a1 != end: copy [begin, a1) to the front of the new buffer (unless begin == a1).
        if (cur_begin != static_cast<std::uint8_t*>(a1)) {
            // 0x6760c07  xor edx,edx ; loop at 0x6760c10
            std::uintptr_t o = 0;
            while (true) {
                copyElement(static_cast<std::uint8_t*>(r14) + o, cur_begin + o);
                o += kElementSize;
                if (cur_begin + o == static_cast<std::uint8_t*>(a1)) break;   // r8 = begin+o
            }
        }
        // 0x6760c98  mov rdx,[rsi+8]  (cur_end unchanged)
        // 0x6760c9c  cmp rbx,rdx ; je -> free
        if (static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(a1)) != cur_end) {
            // 0x6760ca5  add rax,r14 ; add rax,0x80 ; xor ecx,ecx
            // back copy [a1, end) to new buffer at insert_off + 0x58.
            std::uintptr_t o2 = 0;
            while (true) {
                copyElement(static_cast<std::uint8_t*>(r14) + insert_off + kElementSize + o2,
                            static_cast<std::uint8_t*>(a1) + o2);
                o2 += kElementSize;
                if (static_cast<std::uint8_t*>(a1) + o2 == reinterpret_cast<std::uint8_t*>(cur_end)) break;   // r8 = a1+o
            }
        }
    } else {
        // a1 == end: copy [begin, end) to the front of the new buffer (unless begin == end).
        // 0x6760d31  cmp rcx,rbx ; je -> free
        if (cur_begin != static_cast<std::uint8_t*>(a1)) {
            // 0x6760d3a  xor eax,eax ; loop at 0x6760d40
            std::uintptr_t o3 = 0;
            while (true) {
                copyElement(static_cast<std::uint8_t*>(r14) + o3, cur_begin + o3);
                o3 += kElementSize;
                if (cur_begin + o3 == static_cast<std::uint8_t*>(a1)) break;   // rdx = begin+o
            }
        }
    }

    // 0x6760dc6  mov rcx,[rsi]  ; free old buffer.
    std::uint8_t* const old_begin = static_cast<std::uint8_t*>(vec->f0);
    if (old_begin != nullptr) {
        // 0x6760dce  mov rdx,[rsi+0x10] ; sub rdx,rcx ; cmp rdx,0x1000
        const std::uintptr_t old_cap_delta = reinterpret_cast<std::uintptr_t>(vec->f10) - reinterpret_cast<std::uintptr_t>(old_begin);
        if (old_cap_delta >= 0x1000) {
            // 0x6760dde  mov rax,[rcx-8] ; rcx -= 8 ; sub rcx,rax ; cmp rcx,0x20
            void* const stored = *reinterpret_cast<void** volatile*>(old_begin - 8);
            const std::uintptr_t delta = reinterpret_cast<std::uintptr_t>(old_begin) - 8 - reinterpret_cast<std::uintptr_t>(stored);
            if (delta >= 0x20) {
                // 0x6760e38  mov qword ptr [rsp+0x20],0 ; xor ecx/edx/r8d/r9d ; call [0xF9A8C78]
                std::uint64_t fail_scratch = 0;   // [rsp+0x20] shadow slot
                (void)fail_scratch;
                native::gameData<FailHandlerFn>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);   // noreturn
                __assume(false);
            }
            // 0x6760def  add rdx,0x27 ; 0x6760df3 mov rcx,rax ; 0x6760df6 call 0xE935700
            native::sub_e935700(stored);
        } else {
            // 0x6760df6  call 0xE935700  (free via old_begin)
            native::sub_e935700(old_begin);
        }
    }

    // 0x6760dfb..0x6760e0c: publish the new begin/end/cap_end; RAX = new end.
    // 0x6760dfb  mov [rsi],r14
    vec->f0 = r14;
    // 0x6760dfe  imul rax,r12,0x58 ; add rax,r14 ; mov [rsi+8],rax
    void* const new_end = static_cast<void*>(static_cast<std::uint8_t*>(r14) + static_cast<std::uintptr_t>(new_size) * kElementSize);
    vec->f8 = static_cast<std::uint64_t>(reinterpret_cast<std::uintptr_t>(new_end));
    // 0x6760e09  add rdi,r14 ; 0x6760e0c mov [rsi+0x10],rdi
    vec->f10 = static_cast<void*>(static_cast<std::uint8_t*>(r14) + total_bytes);
    // 0x6760e10..0x6760e1f: epilogue; RAX = new_end.
    return new_end;
}

} // namespace native::helpers