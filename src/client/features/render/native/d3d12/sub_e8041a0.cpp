// LIFT 0xe8041a0 size 0x21c 1.26.62.01 sub_e8041a0
#include "sub_e8041a0.h"
#include "client/features/render/native/Lift.h"

static_assert(sizeof(void*) == 8, "ptr");

namespace native::d3d12 {

namespace {

// Load vtable[1] from an allocator object (reproduces: mov rax,[rcx]; mov rax,[rax+8]).
AllocatorVtable1Fn loadAllocatorVtable1(void* alloc) {
    void* const vtable = *reinterpret_cast<void* volatile*>(alloc);
    return reinterpret_cast<AllocatorVtable1Fn>(reinterpret_cast<void**>(vtable)[1]);
}

// Destroy one element via allocator->vtable[1](alloc, element, 0, 0, nullptr, 0).
// Matches the guarded call: executed only when the allocator global is non-null.
void allocatorDestroy(void* alloc, void* element) {
    AllocatorVtable1Fn fn = loadAllocatorVtable1(alloc);
    fn(alloc, element, 0, 0, nullptr, 0);
}

// Allocate bytes via allocator->vtable[1](alloc, nullptr, size, 0, nullptr, 0).
void* allocatorAlloc(void* alloc, std::uint64_t size) {
    AllocatorVtable1Fn fn = loadAllocatorVtable1(alloc);
    return fn(alloc, nullptr, size, 0, nullptr, 0);
}

} // namespace

extern "C" void sub_e8041a0(void* a0) {
    const std::uintptr_t base = RewriteRegistry::imageBase();
    char* const container = static_cast<char*>(a0); // rcx = a0, saved in rsi

    // Declare all variables at function scope to avoid goto initialization issues
    void* current;
    void* next;
    void* alloc;
    void* new_buffer;
    void* old_begin;
    void* old_end;
    void* end;
    void* zero_target;

    // 0xe8041b7..0xe8041c1: rdx = [container+0x08] (begin), rcx = *rdx (first element)
    void* const begin = *reinterpret_cast<void**>(container + 0x08);
    void* const first = *reinterpret_cast<void**>(begin);
    current = nullptr;
    if (first != nullptr) { // test rcx,rcx; je 0xE804217
        current = first;    // mov rdx,rcx
    }

    // 0xe8041d0..0xe804211: destroy the element chain linked through +0x10
    if (current != nullptr) {
        for (;;) {
            // 0xe8041d8: next = [current+0x10]
            next = *reinterpret_cast<void**>(static_cast<char*>(current) + 0x10);
            // 0xe8041dc..0xe80420d: call allocator->vtable[1](alloc, current, 0,0,nullptr,0)
            alloc = *reinterpret_cast<void**>(base + kAllocatorGlobalRva);
            if (alloc != nullptr) { // test rcx,rcx; je 0xE8041D0
                allocatorDestroy(alloc, current);
            }
            if (next == nullptr) { // test rdi,rdi; je 0xE804213
                end = begin;       // 0xe804213: mov rdx,[rsi+8]
                goto loc_217;
            }
            current = next;        // mov rdx,rdi
        }
    }

loc_217:
    // 0xe804217: [container+0x10] = end (== begin on every incoming edge)
    *reinterpret_cast<void**>(container + 0x10) = begin;
    end = begin;

    // 0xe80421b..0xe804223: rax = end + 0x48; cmp rax, [container+0x18]; jbe enough-space
    void* const capacity_end = *reinterpret_cast<void**>(container + 0x18);
    char* const required_ptr = static_cast<char*>(end) + kRequiredBytes;
    if (required_ptr <= static_cast<char*>(capacity_end)) { // jbe 0xE8042D6
        zero_target = end;      // 0xe8042D6: mov rdi,rdx
        goto loc_34D;
    }

    // 0xe804229..0xe804263: not enough space: allocate new buffer
    alloc = *reinterpret_cast<void**>(base + kAllocatorGlobalRva);
    new_buffer = nullptr;
    if (alloc != nullptr) { // test rcx,rcx; je 0xE8042DB
        new_buffer = allocatorAlloc(alloc, kRequiredBytes); // call vtable[1](alloc, nullptr, 0x48, 0, nullptr, 0)
    }

    // 0xe804267..0xe8042DD: copy existing range [old_begin, old_end) to new_buffer
    old_begin = *reinterpret_cast<void**>(container + 0x08);
    old_end = *reinterpret_cast<void**>(container + 0x10);
    if (old_begin != old_end) { // cmp rdx,rax; je 0xE8042DD
        std::uintptr_t const src = reinterpret_cast<std::uintptr_t>(old_begin);
        std::uintptr_t const dst = reinterpret_cast<std::uintptr_t>(new_buffer);
        std::uintptr_t const src_end = reinterpret_cast<std::uintptr_t>(old_end);
        std::uintptr_t total_bytes = src_end - src;

        std::uintptr_t r9 = total_bytes - 8;
        if (r9 >= 0x38) { // cmp r9,0x38; jb scalar
            std::uintptr_t rcx = dst - src;
            if (rcx >= 0x20) { // cmp rcx,0x20; jb scalar
                r9 = (r9 >> 3) + 1;      // shr r9,3; inc r9
                std::uintptr_t r10 = r9 & ~0x3ull; // and r10,0xFFFFFFFFFFFFFFFC
                std::uintptr_t r11 = 0;
                rcx = dst + r10 * 8;     // lea rcx,[rdi+r10*8]  (copy-limit pointer)
                std::uintptr_t r8 = src + r10 * 8; // lea r8,[rdx+r10*8]
                for (;;) { // 0xe8042B0: vectorized 32-byte copy, 4 elements per iter
                    // 0xe8042B0..0xe8042C6: movups xmm0,[src]; movups xmm1,[src+16]; movups [dst],xmm0; movups [dst+16],xmm1
                    *reinterpret_cast<std::uint64_t*>(dst + r11 * 8 + 0) =
                        *reinterpret_cast<std::uint64_t const*>(src + r11 * 8 + 0);
                    *reinterpret_cast<std::uint64_t*>(dst + r11 * 8 + 8) =
                        *reinterpret_cast<std::uint64_t const*>(src + r11 * 8 + 8);
                    *reinterpret_cast<std::uint64_t*>(dst + r11 * 8 + 16) =
                        *reinterpret_cast<std::uint64_t const*>(src + r11 * 8 + 16);
                    *reinterpret_cast<std::uint64_t*>(dst + r11 * 8 + 24) =
                        *reinterpret_cast<std::uint64_t const*>(src + r11 * 8 + 24);
                    r11 += 4;
                    if (r11 == r10) break; // cmp r10,r11; jne
                }
                if (r9 != r10) { // jne short 0xE8042F0
                    // 0xe8042F0..0xe804301: scalar 8-byte copy until r8 == old_end
                    std::uintptr_t r8 = src + r10 * 8;
                    std::uintptr_t rcx = dst + r10 * 8;
                    for (;;) {
                        *reinterpret_cast<void**>(rcx) = *reinterpret_cast<void**>(r8);
                        r8 += 8;
                        rcx += 8;
                        if (r8 == src_end) break; // cmp r8,rax; jne
                    }
                }
            }
        }
    }

    // 0xe8042DD..0xe8042E2: allocator null case left new_buffer == nullptr
    // 0xe80430C..0xe80433D: free old buffer if present
    if (old_begin != nullptr) { // test rdx,rdx; jne 0xE80430C
        alloc = *reinterpret_cast<void**>(base + kAllocatorGlobalRva); // 0xe80430C reload alloc
        if (alloc != nullptr) { // test rcx,rcx; je 0xE804341
            allocatorDestroy(alloc, old_begin);
        }
    }

    // 0xe804341..0xe804349: install new buffer
    *reinterpret_cast<void**>(container + 0x08) = new_buffer; // mov [rsi+8],rdi
    *reinterpret_cast<void**>(container + 0x18) = static_cast<char*>(new_buffer) + kRequiredBytes; // mov [rsi+0x18],rax
    zero_target = new_buffer;     // rdi still holds new_buffer here

loc_34D:
    // 0xe80434D..0xe80435F: zero 0x48 bytes at zero_target (xmm stores + qword store)
    {
        std::uint64_t* const z = reinterpret_cast<std::uint64_t*>(zero_target);
        z[0] = 0; z[1] = 0; z[2] = 0; z[3] = 0;
        z[4] = 0; z[5] = 0; z[6] = 0; z[7] = 0;
        z[8] = 0;
    }

    // 0xe804367..0xe80436F: rdx = [container+0x08]; [container+0x10] = rdx + 0x48
    void* const end2 = *reinterpret_cast<void**>(container + 0x08);
    *reinterpret_cast<void**>(container + 0x10) = static_cast<char*>(end2) + kRequiredBytes;

    // 0xe804373: [container+0x00] = 0
    *reinterpret_cast<void**>(container + 0x00) = nullptr;

    // 0xe80437A..0xe8043B0: free the buffer now stored at [container+0x08] if present
    if (end2 != nullptr) { // test rdx,rdx; je 0xE8043B4
        alloc = *reinterpret_cast<void**>(base + kAllocatorGlobalRva); // 0xe80437F reload alloc
        if (alloc != nullptr) { // test rcx,rcx; je 0xE8043B4
            allocatorDestroy(alloc, end2);
        }
    }

    // 0xe8043B4: epilogue (ret emitted by compiler)
}

// Verbatim call instructions in [0xe8041a0, 0xe8043bc) (rdis dis, two spaces after address):
#if 0
0xe8041dc  mov rcx,[0x12ADF800]
0xe8041e8  mov rax,[rcx]
0xe8041eb  mov rax,[rax+8]
0xe8041ef  mov r10,[0xF99FFA0]
0xe80420d  call r10
0xe804229  mov rcx,[0x12ADF800]
0xe804239  mov rax,[rcx]
0xe80423c  mov rax,[rax+8]
0xe804240  mov r10,[0xF99FFA0]
0xe804263  call r10
0xe80430c  mov rcx,[0x12ADF800]
0xe804318  mov rax,[rcx]
0xe80431b  mov rax,[rax+8]
0xe80431f  mov r10,[0xF99FFA0]
0xe80433d  call r10
0xe80437f  mov rcx,[0x12ADF800]
0xe80438b  mov rax,[rcx]
0xe80438e  mov rax,[rax+8]
0xe804392  mov r10,[0xF99FFA0]
0xe8043b0  call r10
#endif

// Registry entry: NAME is the registry key / Sigs.json symbol (sig anchors are appended at the milestone gate).
LIFT_FN(sub_e8041a0, "sub_e8041a0", 0xe8041a0, native::d3d12::sub_e8041a0, nullptr);

} // namespace native::d3d12
