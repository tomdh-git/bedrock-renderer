// LIFT 0xe80ee80 size 0xd9 1.26.62.01 sub_e80ee80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e80ee80.h"

#include <cstdint>
#include <cstddef>

namespace native::helpers {

LIFT_FN(sub_e80ee80, "sub_e80ee80", 0xe80ee80, sub_e80ee80, nullptr);

// Layout check echoed in the .cpp as the liftcheck requires the word static_assert
// in either the .cpp or the dossier; the header holds the full offsetof set.
static_assert(offsetof(sub_e80ee80_rcx, f18) == 0x18, "sub_0xe80ee80 rcx+0x18 field");

// Verbatim call instructions from the disassembly of [0xe80ee80, 0xe80ef59) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xe80ee98  call qword ptr [0xF99FFA0]
0xe80eead  call 0xE80ECB0
0xe80eec5  call 0xE80ECB0
0xe80eef9  call qword ptr [0xF99FFA0]
0xe80ef1a  call qword ptr [0xF99FFA0]
0xe80ef43  call 0xE81A0C0
#endif

namespace {
inline void sub_e80ecb0_boundary(void* manager, std::uint32_t timeout) {
    native::Boundary<void, void*, std::uint32_t>{"sub_e80ecb0"}(manager, timeout);
}
inline void sub_e81a0c0_boundary(void* rcx) {
    native::Boundary<void, void*>{"sub_e81a0c0"}(rcx);
}
} // namespace

void sub_e80ee80(void* self, std::uint32_t flags) {
    auto* const s = static_cast<sub_e80ee80_rcx*>(self);

    // 0xe80ee80..0xe80eece:
    //   mov rax,[rcx]; mov rax,[rax+0x1E8] -> vtable[0x1E8]
    //   xor edx,edx; call qword ptr [0xF99FFA0] -> vtable[0x1E8](self, 0)
    {
        void* const vt = *reinterpret_cast<void***>(self);
        void* const target = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(vt) + 0x1E8);
        reinterpret_cast<void(*)(void*, std::uintptr_t)>(target)(self, 0);
    }

    // lea rdi,[rsi+0xCC9268] -> manager = self + 0xCC9268 (sub-object pointer, byte offset)
    void* const manager = reinterpret_cast<void*>(
        reinterpret_cast<std::uint8_t*>(self) + 0xCC9268);

    // mov rcx,rdi; mov edx,0xFFFFFFFF; call 0xE80ECB0 -> sub_e80ecb0(manager, 0xFFFFFFFF)
    sub_e80ecb0_boundary(manager, 0xFFFFFFFFu);

    // mov qword ptr [rsi+0x19F58],0 -> s->f19f58 = 0
    s->f19f58 = 0;

    // mov rcx,rdi; mov edx,0xFFFFFFFF; call 0xE80ECB0 -> sub_e80ecb0(manager, 0xFFFFFFFF)
    sub_e80ecb0_boundary(manager, 0xFFFFFFFFu);

    // 0xe80eece..0xe80ef0a:
    //   test bl,bl; je -> if (flags & 0xFF) == 0 goto 0xE80EF0A
    //   mov edi,[rsi+0x19FAC]; test rdi,rdi; je -> count = s->f19fac; if count == 0 goto 0xE80EF0A
    if ((flags & 0xFFu) != 0) {
        std::uint32_t count = s->f19fac;
        if (count != 0) {
            // 0xe80eed9..0xe80ef0a: loop over pending-object array
            //   idx = 0
            //   body: obj = s->f18[idx]; if obj != null: vtable[2](obj); s->f18[idx] = 0
            //   idx++; if idx != count goto body
            for (std::uint32_t idx = 0; idx != count; ++idx) {
                // The pending-object array lives at self+0x18 (f18 is the first
                // element, a void* field - not a pointer to an array). The
                // original reads [rsi+rbx*8+0x18], i.e. self+0x18+idx*8.
                void* const objSlot = reinterpret_cast<std::uint8_t*>(self) + 0x18 + idx * 8;
                void* obj = *reinterpret_cast<void**>(objSlot);
                if (obj != nullptr) {
                    void* const objVt = *reinterpret_cast<void***>(obj);
                    void* const objTarget = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(objVt) + 0x10);
                    reinterpret_cast<void(*)(void*)>(objTarget)(obj);
                    *reinterpret_cast<void**>(objSlot) = nullptr;
                }
            }
        }
    }

    // 0xe80ef0a..0xe80ef28:
    //   mov rcx,[rsi+0x48]; test rcx,rcx; je -> deferred = s->f48; if deferred != null:
    //     mov rax,[rcx]; mov rax,[rax+0x10]; call qword ptr [0xF99FFA0] -> vtable[2](deferred)
    //   mov qword ptr [rsi+0x48],0 -> s->f48 = 0
    void* deferred = s->f48;
    if (deferred != nullptr) {
        void* const defVt = *reinterpret_cast<void***>(deferred);
        void* const defTarget = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(defVt) + 0x10);
        reinterpret_cast<void(*)(void*)>(defTarget)(deferred);
        s->f48 = nullptr;
    }

    // 0xe80ef28..0xe80ef59:
    //   mov rdi,[rsi+0x19F60]; mov rsi,[rsi+0x19F68] -> cur = s->f19f60; end = s->f19f68
    //   cmp rdi,rsi; je -> if cur == end goto ret
    //   loop: mov rcx,[rdi]; call 0xE81A0C0 -> sub_e81a0c0(*cur); rdi += 8; cmp rdi,rsi; jne loop
    void* cur = s->f19f60;
    void* const end = s->f19f68;
    while (cur != end) {
        void* target = *reinterpret_cast<void**>(cur);
        sub_e81a0c0_boundary(target);
        cur = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(cur) + 8);
    }
}

} // namespace native::helpers
