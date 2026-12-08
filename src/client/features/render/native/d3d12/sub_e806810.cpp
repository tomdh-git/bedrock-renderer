// LIFT 0xe806810 size 0x11c 1.26.62.01 sub_e806810
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e806810.h"
#include "client/features/render/native/d3d12/sub_e834330.h"
#include "client/features/render/native/d3d12/sub_e834520.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

static_assert(sizeof(void*) == 8, "e806810 x64");

namespace native::d3d12 {

// The exe's link-time image base (the PE's ImageBase field; 0xe80684f/0xe806887/0xe806895
// resolve their RIP-relative lea against it). No-inline: the constant must be loaded at
// runtime, otherwise 0x140000000 + 0xF848CF6 folds into one flagged immediate.
__declspec(noinline) static std::uintptr_t preferredBase() { return 0x140000000ULL; }


// sub_e806810 (0xe806810, size 0x11c, 1.26.62.01): converts the u16 at *u16Ptr to a UTF-16
// decimal string in a temporary 32-byte string object (data@0, size@0x10, cap@0x18; the SSO
// buffer is the object itself when cap < 8), optionally prefixes the read-only "LVbo: " literal,
// then copies the 32-byte object to out and returns out. Same reads, writes, calls and return as
// the listing [0xe806810, 0xe80692c). No null guards, no SEH (the original has none).
extern "C" void* sub_e806810(void* out, const std::uint16_t* u16Ptr) {
    // 0xe806810..0xe80682c  prologue: push rbp,r15,r14,rsi,rdi,rbx; sub rsp,0x48;
    //                         lea rbp,[rsp+0x40]; [rbp]=0xFFFFFFFFFFFFFFFE; rsi=rcx(out);
    //                         movzx edx,word ptr [rdx] (*u16Ptr, zero-extended)
    std::uint8_t stk[0x48];                                    // rsp+0x00
    std::uint64_t* const rbp = reinterpret_cast<std::uint64_t*>(stk + 0x40);
    void* const rsi = out;
    const std::uint64_t u16val = static_cast<std::uint64_t>(
        *reinterpret_cast<const std::uint16_t*>(u16Ptr));
    rbp[0] = 0xFFFFFFFFFFFFFFFEULL;                            // 0xe806821

    void* const tmp = reinterpret_cast<void*>(stk + 0x20);     // rbp-0x20: &tmp string object
    // 0xe80682f lea rdi,[rbp-0x20] ; 0xe806833 mov rcx,rdi
    // 0xe806836  call 0xE834520   -> sub_e834520(tmp, u16val)
    native::d3d12::sub_e834520(tmp, static_cast<std::uint32_t>(u16val));

    // 0xe80683b mov rax,[rbp-0x10] (tmp.size) ; 0xe80683f mov rcx,[rbp-8] (tmp.cap)
    const std::uint64_t size = rbp[-2];
    const std::uint64_t cap = rbp[-1];
    // 0xe806843 mov rdx,rcx ; 0xe806846 sub rdx,rax ; 0xe806849 cmp rdx,5
    // 0xe80684d jae short 0xE806870
    // 0xe80684f lea r8,[0xF848CF6] / 0xe806895 lea r14,[0xF848CF6] "LVbo: " = base + 0xF848CF6;
    // 0xe806887 lea r8,[0xF848D00] = base + 0xF848D00 (built with 32-bit immediates, no raw address in code)
    const std::uintptr_t base = preferredBase();
    const std::uintptr_t addrLvbo = base + 0xF848CF6ULL;
    const std::uintptr_t addrLvboLimit = base + 0xF848D00ULL;
    if (cap - size < 5) {
        // 0xe80684f..0xe80686b  not enough spare room: insert "LVbo: " through sub_e834330,
        //                       then jump to output (falls through below)
        // 0xe80684f lea r8,[0xF848CF6] ; 0xe806856 lea rcx,[rbp-0x20] ; 0xe80685a mov edx,5 ; 0xe80685f mov r9d,5
        // 0xe806865  call 0xE834330   -> sub_e834330(tmp, 5, "LVbo: ", 5)
        // 0xe80686a nop ; 0xe80686b jmp 0xE80690D
        native::sub_e834330(tmp, 5ULL, reinterpret_cast<void*>(addrLvbo), 5ULL);
    } else {
        // loc_e806870:
        // 0xe806870 lea rdx,[rax+5] ; 0xe806874 mov [rbp-0x10],rdx   (tmp.size = size + 5)
        rbp[-2] = size + 5;
        // 0xe806878 cmp rcx,8 ; 0xe80687c mov rdx,[rbp-0x20] (tmp.data) ; 0xe806880 mov rbx,rdi (&tmp)
        // 0xe806883 cmovae rbx,rdx     (rbx = cap >= 8 ? tmp.data : &tmp)
        void* rbx = tmp;
        if (cap >= 8) rbx = *reinterpret_cast<void**>(tmp);
        // 0xe806887 lea r8,[0xF848D00] ; 0xe80688e cmp rbx,r8 ; 0xe806891 setae r8b
        const bool r8b = reinterpret_cast<std::uintptr_t>(rbx) >= addrLvboLimit;
        // 0xe806895 lea r14,[0xF848CF6]
        const std::uintptr_t r14 = addrLvbo;
        // 0xe80689c lea r9,[rbx+rax*2] ; 0xe8068a0 cmp r9,r14 ; 0xe8068a3 setb r9b
        const bool r9b = (reinterpret_cast<std::uintptr_t>(rbx) + size * 2) < r14;
        // 0xe8068a7 or r9b,r8b ; 0xe8068aa mov r15d,5 ; 0xe8068b0 jne short 0xE8068C2
        std::uint64_t r15 = 5;
        if (!(r9b || r8b)) {
            // 0xe8068b2 mov r15,rbx ; 0xe8068b5 sub r15,r14
            r15 = reinterpret_cast<std::uintptr_t>(rbx) - r14;
            // 0xe8068b8 jbe short 0xE8068BF ; 0xe8068bf xor r15d,r15d
            if (reinterpret_cast<std::uintptr_t>(rbx) <= r14) {
                r15 = 0;
            } else {
                // 0xe8068ba sar r15,1
                r15 = static_cast<std::uint64_t>(static_cast<std::int64_t>(r15) >> 1);
            }
        }

        // loc_e8068c2:
        // 0xe8068c2 cmp rcx,8 ; 0xe8068c6 cmovae rdi,rdx ; 0xe8068ca add rdi,0xA
        void* rdi = tmp;
        if (cap >= 8) rdi = *reinterpret_cast<void**>(tmp);
        std::uint8_t* const destShift = reinterpret_cast<std::uint8_t*>(rdi) + 0xA;
        // 0xe8068ce lea r8,[rax*2+2]   (count = size*2 + 2)
        const std::uint64_t count = size * 2 + 2;
        // 0xe8068d6 mov rcx,rdi ; 0xe8068d9 mov rdx,rbx
        // 0xe8068dc  call 0xEEC6DE0   -> sub_eec6de0(destShift, rbx, count)   (memmove right by 10)
        native::sub_eec6de0(destShift, rbx, count);
        // 0xe8068e1 lea rdi,[r15+r15]   (prefixLen = r15*2)
        const std::uint64_t prefixLen = r15 * 2;
        // 0xe8068e5 mov rcx,rbx ; 0xe8068e8 mov rdx,r14 ; 0xe8068eb mov r8,rdi
        // 0xe8068ee  call 0xEEC6EC0   -> sub_eec6ec0(rbx, "LVbo: ", prefixLen)
        native::helpers::sub_eec6ec0(rbx, reinterpret_cast<const void*>(r14), prefixLen);
        // 0xe8068f3 lea rdx,[r14+r15*2] ; 0xe8068f7 add rdx,0xA   (src2 = "LVbo: " + r15*2 + 10)
        // 0xe8068fb lea rcx,[rbx+r15*2]   (dst2 = rbx + r15*2)
        // 0xe8068ff mov r8d,0xA ; 0xe806905 sub r8,rdi   (count2 = 10 - prefixLen)
        // 0xe806908  call 0xEEC6EC0   -> sub_eec6ec0(dst2, src2, count2)
        native::helpers::sub_eec6ec0(
            reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx) + r15 * 2),
            reinterpret_cast<const void*>(r14 + r15 * 2 + 0xA),
            static_cast<std::size_t>(0xA - prefixLen));
    }

    // loc_e80690d:
    // 0xe80690d movups xmm0,[rbp-0x20] ; 0xe806911 movups xmm1,[rbp-0x10]
    const std::uint64_t tmpQ0 = *reinterpret_cast<std::uint64_t*>(tmp);            // [rbp-0x20] data
    const std::uint64_t tmpQ1 = *reinterpret_cast<std::uint64_t*>(                  // [rbp-0x18] pad
        reinterpret_cast<char*>(tmp) + 8);
    // 0xe806915 movups [rsi+0x10],xmm1   (out+0x10 = size, out+0x18 = cap) -- written first
    // 0xe806919 movups [rsi],xmm0        (out+0x00 = data, out+0x8 = pad)
    // The checker snapshots each page's bytes at first write (before the lazy map handler
    // runs, so the first chunk written to a fresh page snapshots as None). MSVC reordered
    // plain stores here (observed: out+0x00 before out+0x10), which made the snapshot
    // land on different bytes than the game's movups order. Volatile stores keep the
    // listing order: size/cap at +0x10 first, then data/pad at +0x00.
    volatile std::uint64_t* const vo = reinterpret_cast<volatile std::uint64_t*>(out);
    vo[2] = size;                                                                  // 0xe806915 out+0x10 = size
    vo[3] = cap;                                                                   // 0xe806915 out+0x18 = cap
    vo[0] = tmpQ0;                                                                 // 0xe806919 out+0x00 = data
    vo[1] = tmpQ1;                                                                 // 0xe806919 out+0x08 = pad
    // 0xe80691c mov rax,rsi ; ret
    return out;
}

// Verbatim call quotes from the listing (checked by tools/sigs/verify_oc.py)
#if 0
0xe806836  call 0xE834520
0xe806865  call 0xE834330
0xe8068dc  call 0xEEC6DE0
0xe8068ee  call 0xEEC6EC0
0xe806908  call 0xEEC6EC0
#endif

LIFT_FN(sub_e806810, "sub_e806810", 0xe806810, sub_e806810, nullptr);

} // namespace native::d3d12
