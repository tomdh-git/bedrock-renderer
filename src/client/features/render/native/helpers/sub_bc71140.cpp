// LIFT 0xbc71140 size 0x235 1.26.62.01 sub_bc71140
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc71140.h"
#include "client/features/render/native/helpers/sub_ebce650.h"

// Trampoline declarations for all game functions called directly.
extern "C" void sub_ebdbf10(void* lock);                          // 0xebdbf10: lock, result unused
extern "C" std::uintptr_t sub_ebdbf20(void* a0);                  // 0xebdbf20: unlock, returns rax
extern "C" std::uint32_t sub_ebce610(void* desc, std::uint32_t maxlen); // 0xebce610: bounded string length

namespace native::helpers {

LIFT_FN(sub_bc71140, "sub_bc71140", 0xbc71140, sub_bc71140, nullptr);

static_assert(sizeof(void*) == 8, "sub_bc71140: x64 ABI, pointer-sized register arguments");
static_assert(offsetof(Elem, resource) == 0x0 && offsetof(Elem, count) == 0x8, "sub_bc71140: Elem layout");

// Virtual table slot 1 of the renderer interface (GlobalObj::vtable[1]).
// Recovered by reading *global (vtable pointer) then vtable[1] (the slot function pointer),
// and calling that value directly via reinterpret_cast<Fn>(rax)(args), not the trampoline.
// x64 Microsoft ABI: rcx = interface, rdx = old resource, r8 = size (sign-extended), r9 + 2 stack slots.
// Returns the new resource pointer in rax.
using VtblFn = void* (*)(void* iface, void* oldResource, std::uintptr_t size, std::uintptr_t a4, std::uintptr_t a5, std::uintptr_t a6);

static VtblFn slot1Fn(void* global) {
    void* vtable = *reinterpret_cast<void**>(global);                                   // 0xbc711a1 / 0xbc7121b mov rax,[rcx]
    return reinterpret_cast<VtblFn>(*reinterpret_cast<void**>(reinterpret_cast<char*>(vtable) + 8)); // 0xbc711a4 / 0xbc7121e mov rax,[rax+8]
}

std::uintptr_t sub_bc71140(void* self, std::uint32_t index, void* a2) {
    // 0xbc71140..0xbc71191: basic block 0 - prologue, lock, element address
    char* lockAddr = reinterpret_cast<char*>(self) + 0x1C0;
    sub_ebdbf10(lockAddr);                                                                // 0xbc71170 call 0xEBDBF10
    Elem* e = reinterpret_cast<Elem*>(reinterpret_cast<char*>(self) + 0x1E7DAD8 + static_cast<std::uintptr_t>(index) * 0x28);

    // 0xbc71187..0xbc711dd: if e->count != 0, release old resource and reset the element.
    // When e->count == 0 the CFG jumps straight to 0xbc711dd (the reset block is skipped).
    if (e->count != 0) {                                                                  // 0xbc71187 cmp [r13+8],0 ; 0xbc7118f je
        void* global = native::gameData<void*>(0x12ADF800);                              // 0xbc71191 mov rcx,[0x12ADF800]
        if (global != nullptr) {                                                          // 0xbc71198 test rcx,rcx ; 0xbc7119b je
            // 0xbc7119d..0xbc711ca: basic block 2 - release old resource via vtable slot 1
            slot1Fn(global)(global, e->resource, 0, 0, 0, 0);                            // 0xbc711c6 call r10 (via slot1 fn ptr)
        }
        // 0xbc711ca..0xbc711dd: basic block 3 - reset element to default resource
        e->resource = reinterpret_cast<void*>(native::imageBase() + 0xF847A07);          // 0xbc711ca lea rax,[0xF847A07] ; 0xbc711d1 mov [r13],rax
        e->count = 0;                                                                    // 0xbc711d5 mov dword [r13+8],0
    }

    // 0xbc711dd..0xbc711e7: basic block 4 - desc length cap check
    native::SrcDesc* desc = reinterpret_cast<native::SrcDesc*>(a2);
    if (desc->maxlen != 0) {                                                             // 0xbc711dd cmp [rsi+8],0 ; 0xbc711e1 je
        // 0xbc711e7..0xbc71204: basic block 5 - measure the source string
        std::uint32_t len = sub_ebce610(desc, 0x7FFFFFFF);                               // 0xbc711ef call 0xEBCE610
        void* global = native::gameData<void*>(0x12ADF800);                              // 0xbc711f8 mov rcx,[0x12ADF800]
        std::uint32_t r15d = len + 1u;                                                   // 0xbc71214 lea r15d,[r14+1]
        void* r12;
        if (global == nullptr) {                                                         // 0xbc711ff test rcx,rcx ; 0xbc71202 je
            // 0xbc71246..0xbc7124d: basic block 9 - no renderer interface
            r12 = nullptr;                                                               // 0xbc7124a xor r12d,r12d
        } else {
            // 0xbc71214..0xbc7124d: basic block 8 - allocate new resource via vtable slot 1
            // e->count is 0 here (either initially or after the block-3 reset), so old resource is null.
            r12 = slot1Fn(global)(global, nullptr,
                                 static_cast<std::uintptr_t>(static_cast<std::int64_t>(static_cast<std::int32_t>(r15d))),
                                 0, 0, 0);                                               // 0xbc7123d call r10 (via slot1 fn ptr)
        }
        // 0xbc7124d..0xbc7126a: basic block 10 - commit length, copy string, store resource
        e->count = len;                                                                  // 0xbc7124d mov [r13+8],r14d
        sub_ebce650(reinterpret_cast<char*>(r12), static_cast<int>(r15d), desc, 0x7FFFFFFF); // 0xbc71260 call 0xEBCE650
        e->resource = r12;                                                               // 0xbc71266 mov [r13],r12
    }

    // 0xbc7126a..0xbc71375: basic block 11 - write buffer header + payload
    std::uint32_t hdr = (index << 16) | 2u;                                              // 0xbc7126a shl ebx,0x10 ; 0xbc7126d or ebx,2
    BufferObj* bo = reinterpret_cast<BufferObj*>(reinterpret_cast<Ctx*>(self)->bufferObject); // 0xbc71273 mov r14,[rdi+0x1CFD0C8]
    char* buf = reinterpret_cast<char*>(&bo->buffer);                                    // 0xbc7129d lea rdi,[r14+0xDC5820]
    std::uint8_t b18 = 0x18;                                                             // 0xbc7127a mov byte [rbp-2],0x18
    std::uint32_t c0 = bo->cursor;                                                       // 0xbc7127e mov eax,[r14+0xDC5818]
    sub_ebce390(buf + c0, &b18, 1);                                                      // 0xbc71297 call 0xEBCE390
    std::uint32_t c1 = (c0 & 0xFFFFFFFEu) + 2u;                                          // 0xbc712a4..0xbc712b1
    bo->cursor = c1;                                                                     // 0xbc712b1 mov [r14+0xDC5818],ecx
    sub_ebce390(buf + c1, &hdr, 4);                                                      // 0xbc712c5 call 0xEBCE390
    std::uint32_t c2 = c1 + 4u;                                                          // 0xbc712d2 lea eax,[rcx+4]
    bo->cursor = c2;                                                                     // 0xbc712d5 mov [r14+0xDC5818],eax
    std::uint16_t lenPlus1 = static_cast<std::uint16_t>(static_cast<std::uint32_t>(desc->maxlen) + 1u); // 0xbc712dc..0xbc712e1
    std::uint32_t c3 = (c1 + 5u) & 0xFFFFFFFEu;                                          // 0xbc712e5..0xbc712eb
    bo->cursor = c3;                                                                     // 0xbc712eb mov [r14+0xDC5818],ecx
    sub_ebce390(buf + c3, &lenPlus1, 2);                                                 // 0xbc712ff call 0xEBCE390
    std::uint32_t c4 = c3 + 2u;                                                          // 0xbc7130c add ecx,2
    bo->cursor = c4;                                                                     // 0xbc7130f mov [r14+0xDC5818],ecx
    std::uint32_t copyLen = static_cast<std::uint32_t>(lenPlus1) - 1u;                   // 0xbc71316..0xbc7131a
    sub_ebce390(buf + c4, desc->ptr, copyLen);                                           // 0xbc71325 call 0xEBCE390
    std::uint32_t c5 = c4 + copyLen;                                                     // 0xbc7132b..0xbc71332
    bo->cursor = c5;                                                                     // 0xbc71332 mov [r14+0xDC5818],ebx
    std::uint8_t zero = 0;                                                               // 0xbc71339 mov byte [rbp-1],0
    sub_ebce390(buf + c5, &zero, 1);                                                     // 0xbc7134d call 0xEBCE390
    bo->cursor = c5 + 1u;                                                                // 0xbc71353 inc dword [r14+0xDC5818]
    return sub_ebdbf20(lockAddr);                                                        // 0xbc7135e call 0xEBDBF20 ; 0xbc71374 ret
}

} // namespace native::helpers