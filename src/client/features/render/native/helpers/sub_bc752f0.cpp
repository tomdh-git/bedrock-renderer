// LIFT 0xbc752f0 size 0xfe 1.26.62.01 sub_bc752f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc752f0.h"
#include "client/features/render/native/helpers/sub_bc79ed0.h"


namespace native::helpers {

LIFT_FN(sub_bc752f0, "sub_bc752f0", 0xbc752f0, sub_bc752f0, nullptr);

// Layout assertions (canonical constants live in sub_bc752f0.h; repeated here so the lift
// is self-checking per docs/RENDER_NATIVE_SPEC.md item 3).
static_assert(offsetof(sub_bc752f0_rcx, fe1ea5ae8) == 0x1ea5ae8, "sub_0xbc752f0 rcx+0x1ea5ae8 field");
static_assert(offsetof(sub_bc752f0_rcx, fe1ea5ad8) == 0x1ea5ad8, "sub_0xbc752f0 rcx+0x1ea5ad8 field");
static_assert(offsetof(sub_bc752f0_rcx, cmdPost) == 0x1cfd0c8, "sub_0xbc752f0 rcx+0x1cfd0c8 field");
static_assert(sizeof(sub_bc752f0_rcx) >= 0x1cfd0d0, "sub_0xbc752f0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc752f0_ptr, fe05820) == 0xe05820, "sub_0xbc752f0 ptr+0xe05820 field");
static_assert(offsetof(sub_bc752f0_ptr, fe05828) == 0xe05828, "sub_0xbc752f0 ptr+0xe05828 field");
static_assert(offsetof(sub_bc752f0_ptr, fe508da) == 0xe508da, "sub_0xbc752f0 ptr+0xe508da field");
static_assert(offsetof(sub_bc752f0_ptr, fe509da) == 0xe509da, "sub_0xbc752f0 ptr+0xe509da field");
static_assert(sizeof(sub_bc752f0_ptr) >= 0xe509dc, "sub_0xbc752f0 ptr sizeof lower bound");

// Verbatim call instructions from the disassembly of [0xbc752f0, 0xbc753ee) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc75319  call 0xEBDBF10
0xbc75361  call 0xEBCE390
0xbc7538d  call 0xEBCE390
0xbc753b0  call 0xEBDBF20
0xbc753e6  call 0xBC79ED0
#endif

void sub_bc752f0(void* self, std::uint16_t arg) {
    using rcx_t = sub_bc752f0_rcx;
    auto* a0 = static_cast<rcx_t*>(self);       // 0xbc75307  mov rsi,rcx  (self)
    void* cmdPost = a0->cmdPost;                // 0xbc7531e / 0xbc7533b  mov rax/rdi,[rsi+0x1CFD0C8]
    auto* p = reinterpret_cast<sub_bc752f0_ptr*>(cmdPost);

    void* lockPtr = reinterpret_cast<std::uint8_t*>(self) + 0x1C0;   // 0xbc7530e  add rcx,0x1C0

    // 0xbc75319: lock
    // 0xbc75319  call 0xEBDBF10
    native::sub_ebdbf10(lockPtr);                       // 0xbc75319  call 0xEBDBF10   ; lock
    // 0xbc7531e..0xbc75334: store arg u16 at cmdPost->u16Array[index], then increment index
    // 0xbc7531e  mov rax,[rsi+0x1CFD0C8]
    // 0xbc75325  movzx ecx,word ptr [rax+0xE509DA]
    // 0xbc7532c  mov [rax+rcx*2+0xE508DA],di
    // 0xbc75334  inc word ptr [rax+0xE509DA]
    {
        std::uint16_t index = p->fe509da;                                               // 0xbc75325
        reinterpret_cast<std::uint16_t*>(&p->fe508da)[index] = arg;                     // 0xbc7532c  di == arg's low 16 bits
        p->fe509da = static_cast<std::uint16_t>(index + 1u);                            // 0xbc75334
    }

    // 0xbc7533b..0xbc7538d: append tag byte 0x24 (1 byte) then arg u16 (2 bytes) to the
    // byte-append buffer, advancing the u32 cursor with alignment each time.
    // 0xbc7533b  mov rdi,[rsi+0x1CFD0C8]
    // 0xbc75342  mov byte ptr [rbp-1],0x24
    // 0xbc75346  mov eax,[rdi+0xE05820]
    // 0xbc7534c  lea rcx,[rdi+rax]          0xbc75350  add rcx,0xE05828
    // 0xbc75357  lea rdx,[rbp-1]            0xbc7535b  mov r8d,1
    // 0xbc75361  call 0xEBCE390             ; memcpy(postData + count, &tag, 1)
    // 0xbc7536e  mov ecx,[rdi+0xE05820]     0xbc75374  and ecx,0xFFFFFFFE
    // 0xbc75377  add ecx,2                  0xbc7537a  mov [rdi+0xE05820],ecx
    // 0xbc75380  add rcx,rax                0xbc75383  lea rdx,[rbp-4]
    // 0xbc75387  mov r8d,2                  0xbc7538d  call 0xEBCE390     ; memcpy(postData + count, &arg, 2)
    std::uint8_t tag = 0x24;                                                  // 0xbc75342
    std::uint32_t count = p->fe05820;                                         // 0xbc75346
    native::sub_ebce390(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(&p->fe05828) + count),
                reinterpret_cast<const void*>(&tag), 1u);                     // 0xbc75361
    count = (count & 0xFFFFFFFEu) + 2u;                                       // 0xbc7536e..0xbc7537a
    p->fe05820 = count;
    native::sub_ebce390(reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(&p->fe05828) + count),
                reinterpret_cast<const void*>(&arg), 2u);                     // 0xbc7538d
    p->fe05820 = count + 2u;                                                  // 0xbc75393

    // 0xbc75393..0xbc753aa: v = arg*3; if per-arg flag byte at self+0x1EA5AE8+v*8 != 0, unlock+return;
    // otherwise fall into the sub_bc79ed0 loop. (0xbc753aa je -> loop when byte==0; fall-through -> unlock)
    // 0xbc7539a  movzx eax,word ptr [rbp-4]   0xbc7539e  lea rax,[rax+rax*2]
    // 0xbc753a2  cmp byte ptr [rsi+rax*8+0x1EA5AE8],0
    // 0xbc753aa  je short 0xBC753BF
    std::uint32_t v = static_cast<std::uint32_t>(arg) * 3u;                   // 0xbc7539a..0xbc7539e
    std::uint8_t* flagBase = reinterpret_cast<std::uint8_t*>(a0) + 0x1EA5AE8; // 0xbc753a2 base
    if (flagBase[v * 8] != 0) {                                               // 0xbc753a2 / 0xbc753aa (byte!=0 -> unlock+ret)
        // 0xbc753ac..0xbc753be: unlock and return (void)
        // 0xbc753ac  mov rcx,[rbp-0x10]   0xbc753b0  call 0xEBDBF20
        native::sub_ebdbf20(lockPtr);                                               // 0xbc753b0  call 0xEBDBF20   ; unlock
        return;                                                             // 0xbc753b6..0xbc753be  ret
    }

    // 0xbc753bf..0xbc753ec: loop ebx = 0..7 over the 8 u16 entries at
    // self+0x1EA5AD8 + v*8, calling sub_bc79ed0(self, entry) for each != 0xFFFF.
    // 0xbc753bf  lea rdi,[rsi+rax*8]        0xbc753c3  add rdi,0x1EA5AD8
    // 0xbc753ca  xor ebx,ebx              0xbc753cc  jmp short 0xBC753D2
    // 0xbc753d0  inc ebx                  0xbc753d2  cmp ebx,7
    // 0xbc753d5  ja short 0xBC753AC
    // 0xbc753d7  mov eax,ebx              0xbc753d9  movzx edx,word ptr [rdi+rax*2]
    // 0xbc753dd  cmp dx,0xFFFF            0xbc753e1  je short 0xBC753D0
    // 0xbc753e3  mov rcx,rsi              0xbc753e6  call 0xBC79ED0
    // 0xbc753ec  jmp short 0xBC753D0
    std::uint16_t* entry = reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uint8_t*>(a0) + 0x1EA5AD8) + v * 4; // v*8 bytes == v*4 u16s
    for (std::uint32_t ebx = 0; ebx <= 7u; ++ebx) {                 // 0xbc753ca..0xbc753d5
        std::uint16_t dx = entry[ebx];                              // 0xbc753d9
        if (dx != 0xFFFFu) {                                        // 0xbc753dd / 0xbc753e1
            sub_bc79ed0(self, static_cast<std::uint32_t>(dx));      // 0xbc753e3 / 0xbc753e6  rcx == rsi == self
        }
    }

    // 0xbc753ac..0xbc753be: unlock and return (void)  (reached when the loop exits)
    // 0xbc753ac  mov rcx,[rbp-0x10]   0xbc753b0  call 0xEBDBF20
    native::sub_ebdbf20(lockPtr);                                               // 0xbc753b0  call 0xEBDBF20   ; unlock
}

} // namespace native::helpers
