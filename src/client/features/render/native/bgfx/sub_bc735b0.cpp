// LIFT 0xbc735b0 size 0x1b2 1.26.62.01 sub_bc735b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc735b0.h"
#include "client/features/render/native/bgfx/sub_bc76330.h"
#include "client/features/render/native/helpers/sub_ebce5e0.h"

namespace native::bgfx {

// Layout assertions (full set in sub_bc735b0.h).
static_assert(bc735b0_state::kMsgPtr == 0x0, "sub_0xbc735b0: state msg ptr at +0x0");
static_assert(bc735b0_state::kLen == 0x8, "sub_0xbc735b0: state len at +0x8");
static_assert(bc735b0_state::kCode == 0x10, "sub_0xbc735b0: state code at +0x10");

// Verbatim log of every call instruction in [0xbc735b0, 0xbc73762) (rdis dis output,
// two spaces after the address):
#if 0
0xbc736c6  call 0xEBCE5E0
0xbc736f4  call 0xEBCE5E0
0xbc7373c  call 0xEBCE5E0
0xbc7375b  call 0xBC76330
#endif
// All call targets are lift-set / lift-class callees called as plain C++:
//   sub_ebce5e0  (helpers/sub_ebce5e0.h, class lift, docs/data/native_boundary.tsv line 504)
//   sub_bc76330  (bgfx/sub_bc76330.h, class lift, in the lift set)
// No boundary calls, no indirect calls.

void sub_bc735b0(std::int32_t cx, std::uint8_t dl, std::uint32_t r8d, std::int32_t r9d,
                 std::uint32_t stackFlags, void* stateSlot) {
    // 0xbc735b0  push rsi
    // 0xbc735b1  push rdi
    // 0xbc735b2  sub rsp,0x38
    // rsi = stateSlot  (0xbc735ba  mov rsi,[rsp+0x78])
    const char* rdi = nullptr;   // error-message pointer, set on every path that reaches err_block

    // cont_632 temporaries (declared here so later goto err_block never skips an init);
    // assigned at cont_632. Never read before cont_632 assigns them.
    std::uint16_t ecx;
    std::uint32_t r9v, r10v, edxv, r8v_raw, r8v;

    // 0xbc735b6  mov eax,edx
    // 0xbc735b8  xor al,1             ; al = (dl & 1) ^ 1
    // 0xbc735ba  mov rsi,[rsp+0x78]
    // 0xbc735bf  cmp cx,2
    // 0xbc735c3  setb r10b            ; r10b = (cx < 2) unsigned
    // 0xbc735c7  or r10b,al
    // 0xbc735ca  jne short 0xBC735D8
    {
        std::uint8_t al = static_cast<std::uint8_t>(dl ^ 1u);  // full byte, per 0xbc735b8 xor al,1 (not masked)
        std::uint8_t r10b = (static_cast<std::uint16_t>(cx) < 2u) ? 1u : 0u;
        r10b = static_cast<std::uint8_t>(r10b | al);
        if (r10b != 0) {
            goto cont_5d8;   // 0xbc735ca jne -> loc_bc735d8
        }
    }
    // 0xbc735cc  lea rdi,[0xF806679]   ; "Texture can't be depth and cube map at the same time."
    // 0xbc735d3  jmp 0xBC736BE         ; -> err_block
    rdi = reinterpret_cast<const char*>(native::imageBase() + 0xF806679);
    goto err_block;

cont_5d8:
    // 0xbc735d8  cmp cx,2
    // 0xbc735dc  jb short 0xBC735F3
    // 0xbc735de  test byte ptr [0x12ADFA52],1
    // 0xbc735e5  jne short 0xBC735F3
    // 0xbc735e7  lea rdi,[0xF7F5BA8]   ; "Texture3D is not supported! ..."
    // 0xbc735ee  jmp 0xBC736BE         ; -> err_block
    if (!(static_cast<std::uint16_t>(cx) < 2u)) {
        const std::uint8_t* g52 = reinterpret_cast<const std::uint8_t*>(native::imageBase() + 0x12ADFA52);
        if ((*g52 & 1u) == 0u) {
            rdi = reinterpret_cast<const char*>(native::imageBase() + 0xF7F5BA8);
            goto err_block;
        }
    }

cont_5f3:
    // 0xbc735f3  mov eax,[rsp+0x70]     ; eax = stackFlags
    // 0xbc735f7  test eax,0xF000
    // 0xbc735fc  je short 0xBC73616
    // 0xbc735fe  mov r10d,eax
    // 0xbc73601  and r10d,0x800000
    // 0xbc73608  je short 0xBC73616
    // 0xbc7360a  lea rdi,[0xF80273C]    ; "Can't create render target with BGFX_TEXTURE_READ_BACK flag."
    // 0xbc73611  jmp 0xBC736BE         ; -> err_block
    if ((stackFlags & 0xF000u) != 0u && (stackFlags & 0x800000u) != 0u) {
        rdi = reinterpret_cast<const char*>(native::imageBase() + 0xF80273C);
        goto err_block;
    }

cont_616:
    // 0xbc73616  cmp r8w,2
    // 0xbc7361b  jb short 0xBC73632
    // 0xbc7361d  test byte ptr [0x12ADFA51],0x80
    // 0xbc73624  jne short 0xBC73632
    // 0xbc73626  lea rdi,[0xF7F5B33]    ; "Texture array is not supported! ..."
    // 0xbc7362d  jmp 0xBC736BE         ; -> err_block
    if (!(static_cast<std::uint16_t>(r8d) < 2u)) {
        const std::uint8_t* g51 = reinterpret_cast<const std::uint8_t*>(native::imageBase() + 0x12ADFA51);
        if ((*g51 & 0x80u) == 0u) {
            rdi = reinterpret_cast<const char*>(native::imageBase() + 0xF7F5B33);
            goto err_block;
        }
    }

cont_632:
    // 0xbc73632  cmp cx,2
    // 0xbc73636  movsxd rcx,r9d
    // 0xbc73639  lea r8,[0x12ADF818]
    // 0xbc73640  movzx ecx,word ptr [r8+rcx*2+0x15AC]
    // 0xbc73649  mov r8d,0x10
    // 0xbc7364f  mov r9d,2
    // 0xbc73655  cmovae r9,r8          ; r9d = (cx >= 2) ? 0x10 : 2
    // 0xbc73659  mov r8d,0x38
    // 0xbc7365f  mov r10d,7
    // 0xbc73665  cmovae r10d,r8d       ; r10d = (cx >= 2) ? 0x38 : 7
    // 0xbc73669  test dl,dl
    // 0xbc7366b  mov edx,0x80
    // 0xbc73670  cmove rdx,r9          ; edx = (dl == 0) ? r9d : 0x80
    // 0xbc73674  mov r8d,0x1C0
    // 0xbc7367a  cmove r8d,r10d        ; bytes 45 0f 44 c2: cmove (ZF=1 from test dl,dl): r8d = (dl==0)?r10d:0x1C0
    // 0xbc7367e  and r8d,ecx
    ecx = *reinterpret_cast<const std::uint16_t*>(
        native::imageBase() + 0x12ADF818 +
        static_cast<std::int64_t>(static_cast<std::int32_t>(r9d)) * 2 + 0x15AC);
    r9v = (static_cast<std::uint16_t>(cx) >= 2u) ? 0x10u : 2u;
    r10v = (static_cast<std::uint16_t>(cx) >= 2u) ? 0x38u : 7u;
    edxv = (dl == 0u) ? r9v : 0x80u;
    // 0xbc7367a  cmove r8d,r10d       ; bytes 45 0f 44 c2: cmove (ZF=1 from test dl,dl), NOT cmovae
    // r8d = (dl == 0) ? r10d : 0x1C0
    r8v_raw = (dl == 0u) ? r10v : 0x1C0u;
    r8v = r8v_raw & ecx;

    // 0xbc73681  test eax,0xF000        ; eax == stackFlags
    // 0xbc73686  je short 0xBC7369E
    // 0xbc73688  test r8d,r8d
    // 0xbc7368b  je short 0xBC7369E
    // 0xbc7368d  test ecx,0x800
    // 0xbc73693  jne short 0xBC736A3
    // 0xbc73695  lea rdi,[0xF7EFB38]    ; "Texture format is not supported! ..."
    // 0xbc7369c  jmp short 0xBC736BE    ; -> err_block
    if ((stackFlags & 0xF000u) != 0u && r8v != 0u && (ecx & 0x800u) == 0u) {
        rdi = reinterpret_cast<const char*>(native::imageBase() + 0xF7EFB38);
        goto err_block;
    }

    // 0xbc7369e  test r8d,r8d
    // 0xbc736a1  je short 0xBC73695     ; -> err_block (same rdi as above)
    if (r8v == 0u) {
        rdi = reinterpret_cast<const char*>(native::imageBase() + 0xF7EFB38);
        goto err_block;
    }

    // 0xbc736a3  test eax,0x800         ; eax == stackFlags
    // 0xbc736a8  sete r8b               ; r8b = (stackFlags & 0x800) == 0
    // 0xbc736ac  shr ecx,0xD
    // 0xbc736af  and ecx,1
    // 0xbc736b2  or cl,r8b
    // 0xbc736b5  jne short 0xBC7370A
    // 0xbc736b7  lea rdi,[0xF80C0B2]    ; "MSAA sampling for this texture format is not supported."
    {
        const std::uint8_t r8b = ((stackFlags & 0x800u) == 0u) ? 1u : 0u;
        const std::uint8_t cl = static_cast<std::uint8_t>((ecx >> 13) & 1u);
        if ((cl | r8b) == 0u) {
            rdi = reinterpret_cast<const char*>(native::imageBase() + 0xF80C0B2);
            goto err_block;
        }
    }

    // 0xbc7370a  test eax,0x200000      ; eax == stackFlags
    // 0xbc7370f  je short 0xBC73703     ; -> ret_point
    // 0xbc73711  test [0x12ADFA50],edx  ; edx == edxv
    // 0xbc73717  jne short 0xBC73703    ; -> ret_point
    // 0xbc73719  lea rax,[0xF847A07]    ; empty string
    // 0xbc73720  mov [rsp+0x28],rax
    // 0xbc73725  mov dword ptr [rsp+0x30],0
    // 0xbc7372d  lea rdi,[0xF80C07A]    ; "sRGB sampling for this texture format is not supported."
    // 0xbc73734  mov rcx,rdi
    // 0xbc73737  mov edx,0x7FFFFFFF
    // 0xbc7373c  call 0xEBCE5E0         ; -> sub_ebce5e0
    // 0xbc73741  test eax,eax
    // 0xbc73743  je short 0xBC7374E
    // 0xbc73745  mov [rsp+0x30],eax
    // 0xbc73749  mov [rsp+0x28],rdi
    // 0xbc7374e  lea r8,[rsp+0x28]
    // 0xbc73753  mov rcx,rsi            ; rcx = stateSlot
    // 0xbc73756  mov edx,0x1006762
    // 0xbc7375b  call 0xBC76330         ; -> sub_bc76330
    // 0xbc73760  jmp short 0xBC73703    ; -> ret_point
    if ((stackFlags & 0x200000u) != 0u &&
        (*reinterpret_cast<const std::uint32_t*>(native::imageBase() + 0x12ADFA50) & edxv) == 0u) {
        struct Slot {
            const char* p;
            std::int32_t n;
        };
        Slot slot;
        slot.p = reinterpret_cast<const char*>(native::imageBase() + 0xF847A07);
        slot.n = 0;
        rdi = reinterpret_cast<const char*>(native::imageBase() + 0xF80C07A);
        std::int32_t len = sub_ebce5e0(rdi, 0x7FFFFFFF);
        if (len != 0) {
            slot.n = len;
            slot.p = rdi;
        }
        sub_bc76330(reinterpret_cast<Bc76330State*>(stateSlot), 0x1006762u,
                    reinterpret_cast<const Bc76330Arg*>(&slot));
        goto ret_point;
    }
    goto ret_point;   // 0xbc7370f/0xbc73717: when the loc_70a tests fail the original
                      // jumps to loc_703 (ret), never to err_block.

err_block:
    // 0xbc736be  mov rcx,rdi
    // 0xbc736c1  mov edx,0x7FFFFFFF
    // 0xbc736c6  call 0xEBCE5E0         ; -> sub_ebce5e0
    // 0xbc736cb  test eax,eax
    // 0xbc736cd  lea rcx,[0xF847A07]    ; empty string
    // 0xbc736d4  cmove rdi,rcx          ; if (a == 0) rdi = empty string
    // 0xbc736d8  cmp dword ptr [rsi+0x10],0
    // 0xbc736dc  jne short 0xBC73703    ; -> ret_point
    // 0xbc736de  mov dword ptr [rsi+0x10],0x1006762
    // 0xbc736e5  mov [rsi],rcx          ; slot->msgPtr = empty string
    // 0xbc736e8  mov dword ptr [rsi+8],0
    // 0xbc736ef  mov rcx,rdi
    // 0xbc736f2  mov edx,eax
    // 0xbc736f4  call 0xEBCE5E0         ; -> sub_ebce5e0
    // 0xbc736f9  test eax,eax
    // 0xbc736fb  je short 0xBC73703     ; -> ret_point
    // 0xbc736fd  mov [rsi+8],eax
    // 0xbc73700  mov [rsi],rdi          ; slot->msgPtr = rdi; slot->len = b
    {
        std::int32_t a = sub_ebce5e0(rdi, 0x7FFFFFFF);
        const char* rcx = reinterpret_cast<const char*>(native::imageBase() + 0xF847A07);
        if (a == 0) {
            rdi = rcx;
        }
        std::uint8_t* slot = reinterpret_cast<std::uint8_t*>(stateSlot);
        if (*reinterpret_cast<std::uint32_t*>(slot + bc735b0_state::kCode) == 0u) {
            *reinterpret_cast<std::uint32_t*>(slot + bc735b0_state::kCode) = 0x1006762u;
            *reinterpret_cast<char**>(slot + bc735b0_state::kMsgPtr) = const_cast<char*>(rcx);
            *reinterpret_cast<std::uint32_t*>(slot + bc735b0_state::kLen) = 0;
            std::int32_t b = sub_ebce5e0(rdi, a);
            if (b != 0) {
                *reinterpret_cast<std::uint32_t*>(slot + bc735b0_state::kLen) = b;
                *reinterpret_cast<char**>(slot + bc735b0_state::kMsgPtr) = const_cast<char*>(rdi);
            }
        }
    }

ret_point:
    // 0xbc73703  add rsp,0x38
    // 0xbc73707  pop rdi
    // 0xbc73708  pop rsi
    // 0xbc73709  ret
    return;
}

LIFT_FN(sub_bc735b0, "sub_bc735b0", 0xbc735b0, sub_bc735b0, nullptr);

} // namespace native::bgfx
