// LIFT 0xbbd7c70 size 0x2fc 1.26.62.01 sub_bbd7c70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbd7c70.h"
#include "client/features/render/native/helpers/sub_5ac2420.h"

#include <cstdint>
#include <cstddef>
#include <cstring>

namespace native::helpers {

LIFT_FN(sub_bbd7c70, "sub_bbd7c70", 0xbbd7c70, sub_bbd7c70, nullptr);

// Verbatim call instructions from the disassembly of [0xbbd7c70, 0xbbd7f6c) (rdis `fn` output).
#if 0
0xbbd7d4e  call 0x5AC2420
0xbbd7dbe  call 0x5AC2420
0xbbd7f66  call 0xE951550
#endif

// Stack-cookie failure reporter (CRT boundary, noreturn).
static native::Boundary<void, std::uint64_t> boundary_e951550("sub_e951550");

// Layout assertions (offsets proven from the listing).
static_assert(offsetof(sub_bbd7c70_result, mask) == 0x0, "result+0x0");
static_assert(offsetof(sub_bbd7c70_result, offsets) == 0x2, "result+0x2");
static_assert(offsetof(sub_bbd7c70_result, len) == 0x20, "result+0x20");
static_assert(offsetof(sub_bbd7c70_result, flag22) == 0x22, "result+0x22");
static_assert(offsetof(sub_bbd7c70_node, f10) == 0x10, "node+0x10");
static_assert(offsetof(sub_bbd7c70_node, f11) == 0x11, "node+0x11");
static_assert(offsetof(sub_bbd7c70_a2, f8) == 0x8, "a2+0x8");

// Build the fixed default record exactly as the prologue / error path does.
static void init_default(sub_bbd7c70_result& r) {
    std::uint8_t* p = reinterpret_cast<std::uint8_t*>(&r);
    *reinterpret_cast<std::uint16_t*>(p + 0x00) = 0;
    std::memset(p + 0x02, 0xFF, 0x1E);
    *reinterpret_cast<std::uint16_t*>(p + 0x20) = 0;
    p[0x22] = 1;
    *reinterpret_cast<std::uint16_t*>(p + 0x24) = 0;
    std::memset(p + 0x26, 0xFF, 0x10);
    std::memset(p + 0x34, 0xFF, 0x10);
    *reinterpret_cast<std::uint16_t*>(p + 0x44) = 0;
    p[0x46] = 1;
    *reinterpret_cast<std::uint16_t*>(p + 0x48) = 0;
    std::memset(p + 0x4A, 0xFF, 0x10);
    std::memset(p + 0x58, 0xFF, 0x10);
    *reinterpret_cast<std::uint16_t*>(p + 0x68) = 0;
    p[0x6A] = 1;
    p[0x6C] = 0;
}

void sub_bbd7c70(void* a1, void* a2, std::uint8_t a3) {
    sub_bbd7c70_result local;
    sub_bbd7c70_result* out = reinterpret_cast<sub_bbd7c70_result*>(a1);
    sub_bbd7c70_container* sentinel = nullptr;   // r14
    sub_bbd7c70_node* node = nullptr;            // r15
    sub_bbd7c70_node* rax = nullptr;             // search cursor
    std::uint32_t r12 = 0;                        // running aligned offset
    std::uint32_t rbp = 0;                        // filled-slot bitmask
    std::uint16_t rbx = 0;                        // per-entry size selector
    std::uint32_t rsi = 0;                        // 1 << rbx
    std::uint32_t ret = 0;                        // sub_5ac2420 result (low 16 used)

    // 0xbbd7c70..0xbbd7d0c: basic block 0
    // 0xbbd7c70  push r15
    // 0xbbd7c72  push r14
    // 0xbbd7c74  push r13
    // 0xbbd7c76  push r12
    // 0xbbd7c78  push rsi
    // 0xbbd7c79  push rdi
    // 0xbbd7c7a  push rbp
    // 0xbbd7c7b  push rbx
    // 0xbbd7c7c  sub rsp,0xA8
    // 0xbbd7c83  mov rax,[0x1230A0C0]
    // 0xbbd7c8a  xor rax,rsp
    // 0xbbd7c8d  mov [rsp+0xA0],rax
    // 0xbbd7c95  mov word ptr [rsp+0x32],0
    // 0xbbd7c9c  pcmpeqd xmm0,xmm0
    // 0xbbd7ca0  movdqu [rsp+0x34],xmm0
    // 0xbbd7ca6  movdqu [rsp+0x42],xmm0
    // 0xbbd7cac  mov word ptr [rsp+0x52],0
    // 0xbbd7cb3  mov byte ptr [rsp+0x54],1
    // 0xbbd7cb8  mov word ptr [rsp+0x56],0
    // 0xbbd7cbf  movdqu [rsp+0x58],xmm0
    // 0xbbd7cc5  movdqu [rsp+0x66],xmm0
    // 0xbbd7ccb  mov word ptr [rsp+0x76],0
    // 0xbbd7cd2  mov byte ptr [rsp+0x78],1
    // 0xbbd7cd7  mov word ptr [rsp+0x7A],0
    // 0xbbd7cde  movdqu [rsp+0x7C],xmm0
    // 0xbbd7ce4  movdqu [rsp+0x8A],xmm0
    // 0xbbd7ced  mov word ptr [rsp+0x9A],0
    // 0xbbd7cf7  mov byte ptr [rsp+0x9C],1
    // 0xbbd7cff  mov byte ptr [rsp+0x9E],0
    // 0xbbd7d07  test r8b,r8b
    // 0xbbd7d0a  je short 0xBBD7D11
    L_0xbbd7c70:;
    init_default(local);
    const std::uintptr_t cookie =
        static_cast<std::uintptr_t>(native::gameData<std::uint64_t>(0x1230A0C0)) ^
        reinterpret_cast<std::uintptr_t>(&local);
    if (a3 != 0) goto L_0xbbd7d0c;
    goto L_0xbbd7d11;

    // 0xbbd7d0c..0xbbd7d11: basic block 1
    // 0xbbd7d0c  mov byte ptr [rsp+0x54],0
    L_0xbbd7d0c:;
    local.flag22 = 0;
    goto L_0xbbd7d11;

    // 0xbbd7d11..0xbbd7d22: basic block 2
    // 0xbbd7d11  mov r14,[rdx+8]
    // 0xbbd7d15  mov r15,[r14]
    // 0xbbd7d18  cmp r15,r14
    // 0xbbd7d1b  mov [rsp+0x28],rcx
    // 0xbbd7d20  je short 0xBBD7D82
    L_0xbbd7d11:;
    sentinel = reinterpret_cast<sub_bbd7c70_container*>(
        reinterpret_cast<sub_bbd7c70_a2*>(a2)->f8);
    node = reinterpret_cast<sub_bbd7c70_node*>(sentinel->f0);
    if (node == reinterpret_cast<sub_bbd7c70_node*>(sentinel)) goto L_0xbbd7d82;
    goto L_0xbbd7d22;

    // 0xbbd7d22..0xbbd7d27: basic block 3
    // 0xbbd7d22  mov rax,r15
    // 0xbbd7d25  jmp short 0xBBD7D38
    L_0xbbd7d22:;
    rax = node;
    goto L_0xbbd7d38;

    // 0xbbd7d27..0xbbd7d30: basic block 4
    // 0xbbd7d27  nop [rax+rax]
    L_0xbbd7d27:;
    goto L_0xbbd7d30;

    // 0xbbd7d30..0xbbd7d38: basic block 5
    // 0xbbd7d30  mov rax,[rax]
    // 0xbbd7d33  cmp rax,r14
    // 0xbbd7d36  je short 0xBBD7D82
    L_0xbbd7d30:;
    rax = reinterpret_cast<sub_bbd7c70_node*>(rax->f0);
    if (rax == reinterpret_cast<sub_bbd7c70_node*>(sentinel)) goto L_0xbbd7d82;
    goto L_0xbbd7d38;

    // 0xbbd7d38..0xbbd7d3e: basic block 6
    // 0xbbd7d38  cmp byte ptr [rax+0x10],0
    // 0xbbd7d3c  jne short 0xBBD7D30
    L_0xbbd7d38:;
    if (rax->f10 != 0) goto L_0xbbd7d30;
    goto L_0xbbd7d3e;

    // 0xbbd7d3e..0xbbd7d44: basic block 7
    // 0xbbd7d3e  cmp byte ptr [rax+0x11],0
    // 0xbbd7d42  jne short 0xBBD7D30
    L_0xbbd7d3e:;
    if (rax->f11 != 0) goto L_0xbbd7d30;
    goto L_0xbbd7d44;

    // 0xbbd7d44..0xbbd7d7d: basic block 8
    // 0xbbd7d44  lea rcx,[rsp+0x32]
    // 0xbbd7d49  mov rsi,rdx
    // 0xbbd7d4c  xor edx,edx
    // 0xbbd7d4e  call 0x5AC2420
    // 0xbbd7d53  movzx r12d,ax
    // 0xbbd7d57  add r12d,3
    // 0xbbd7d5b  and r12d,0xFFFFFFFC
    // 0xbbd7d5f  mov [rsp+0x52],r12w
    // 0xbbd7d65  mov dword ptr [rsp+0x32],1
    // 0xbbd7d6d  mov r14,[rsi+8]
    // 0xbbd7d71  mov r15,[r14]
    // 0xbbd7d74  mov bp,1
    // 0xbbd7d78  cmp r15,r14
    // 0xbbd7d7b  jne short 0xBBD7D90
    L_0xbbd7d44:;
    r12 = (static_cast<std::uint32_t>(
               static_cast<std::uint16_t>(sub_5ac2420(&local, 0))) + 3u) & ~0x3u;
    local.len = static_cast<std::uint16_t>(r12);
    *reinterpret_cast<std::uint32_t*>(&local) = 1;   // mask = 1, offsets[0] = 0
    sentinel = reinterpret_cast<sub_bbd7c70_container*>(
        reinterpret_cast<sub_bbd7c70_a2*>(a2)->f8);
    node = reinterpret_cast<sub_bbd7c70_node*>(sentinel->f0);
    rbp = 1;
    if (node != reinterpret_cast<sub_bbd7c70_node*>(sentinel)) goto L_0xbbd7d90;
    goto L_0xbbd7e74;

    // 0xbbd7d7d..0xbbd7d82: basic block 9
    // 0xbbd7d7d  jmp 0xBBD7E74
    L_0xbbd7d7d:;
    goto L_0xbbd7e74;

    // 0xbbd7d82..0xbbd7d90: basic block 10
    // 0xbbd7d82  xor r12d,r12d
    // 0xbbd7d85  xor ebp,ebp
    // 0xbbd7d87  cmp r15,r14
    // 0xbbd7d8a  je 0xBBD7E74
    L_0xbbd7d82:;
    r12 = 0;
    rbp = 0;
    if (node == reinterpret_cast<sub_bbd7c70_node*>(sentinel)) goto L_0xbbd7e74;
    goto L_0xbbd7d90;

    // 0xbbd7d90..0xbbd7d9e: basic block 11
    // 0xbbd7d90  lea r13,[0xF440C48]
    // 0xbbd7d97  lea rdi,[rsp+0x32]
    // 0xbbd7d9c  jmp short 0xBBD7DD4
    L_0xbbd7d90:;
    goto L_0xbbd7dd4;

    // 0xbbd7d9e..0xbbd7db0: basic block 12
    // 0xbbd7d9e  mov bx,3
    // 0xbbd7da2  nop [rax+rax]
    L_0xbbd7d9e:;
    rbx = 3;
    goto L_0xbbd7db0;

    // 0xbbd7db0..0xbbd7dc8: basic block 13
    // 0xbbd7db0  mov esi,1
    // 0xbbd7db5  mov ecx,ebx
    // 0xbbd7db7  shl esi,cl
    // 0xbbd7db9  mov rcx,rdi
    // 0xbbd7dbc  mov edx,ebx
    // 0xbbd7dbe  call 0x5AC2420
    // 0xbbd7dc3  bt ebp,ebx
    // 0xbbd7dc6  jae short 0xBBD7E00
    L_0xbbd7db0:;
    rsi = 1u << rbx;
    ret = static_cast<std::uint32_t>(sub_5ac2420(&local, rbx));
    if ((rbp & (1u << rbx)) == 0) goto L_0xbbd7e00;
    goto L_0xbbd7dc8;

    // 0xbbd7dc8..0xbbd7dd4: basic block 14
    // 0xbbd7dc8  mov r15,[r15]
    // 0xbbd7dcb  cmp r15,r14
    // 0xbbd7dce  je 0xBBD7E74
    L_0xbbd7dc8:;
    node = reinterpret_cast<sub_bbd7c70_node*>(node->f0);
    if (node == reinterpret_cast<sub_bbd7c70_node*>(sentinel)) goto L_0xbbd7e74;
    goto L_0xbbd7dd4;

    // 0xbbd7dd4..0xbbd7de3: basic block 15
    // 0xbbd7dd4  movzx eax,byte ptr [r15+0x10]
    // 0xbbd7dd9  cmp rax,7
    // 0xbbd7ddd  ja 0xBBD7EC3
    L_0xbbd7dd4:;
    {
        std::uint32_t type = node->f10;
        if (type > 7) goto L_0xbbd7ec3;
        goto L_0xbbd7de3;
    }

    // 0xbbd7de3..0xbbd7df2: basic block 16
    // 0xbbd7de3  movzx ecx,byte ptr [r15+0x11]
    // 0xbbd7de8  movsxd rax,[r13+rax*4]
    // 0xbbd7ded  add rax,r13
    // 0xbbd7df0  jmp rax
    L_0xbbd7de3:;
    {
        std::uint8_t cl = node->f11;
        std::uint32_t type = node->f10;
        switch (type) {
            case 0: goto L_0xbbd7df2;
            case 1: goto L_0xbbd7e62;
            case 2: goto L_0xbbd7d9e;
            case 4: goto L_0xbbd7e54;
            case 5: goto L_0xbbd7e6b;
            case 7: goto L_0xbbd7e29;
            default: goto L_0xbbd7ec3;   // types 3 and 6
        }
        (void)cl;
    }

    // 0xbbd7df2..0xbbd7df6: basic block 17
    // 0xbbd7df2  test cl,cl
    // 0xbbd7df4  je short 0xBBD7DC8
    L_0xbbd7df2:;
    if (node->f11 == 0) goto L_0xbbd7dc8;
    goto L_0xbbd7df6;

    // 0xbbd7df6..0xbbd7dfa: basic block 18
    // 0xbbd7df6  xor ebx,ebx
    // 0xbbd7df8  jmp short 0xBBD7DB0
    L_0xbbd7df6:;
    rbx = 0;
    goto L_0xbbd7db0;

    // 0xbbd7dfa..0xbbd7e00: basic block 19
    // 0xbbd7dfa  nop [rax+rax]
    L_0xbbd7dfa:;
    goto L_0xbbd7e00;

    // 0xbbd7e00..0xbbd7e29: basic block 20
    // 0xbbd7e00  movzx ecx,bx
    // 0xbbd7e03  mov [rsp+rcx*2+0x34],r12w
    // 0xbbd7e09  movzx eax,ax
    // 0xbbd7e0c  add r12d,eax
    // 0xbbd7e0f  add r12d,3
    // 0xbbd7e13  and r12d,0xFFFC
    // 0xbbd7e1a  mov [rsp+0x52],r12w
    // 0xbbd7e20  or ebp,esi
    // 0xbbd7e22  mov [rsp+0x32],bp
    // 0xbbd7e27  jmp short 0xBBD7DC8
    L_0xbbd7e00:;
    local.offsets[rbx] = static_cast<std::uint16_t>(r12);
    r12 = (r12 + static_cast<std::uint16_t>(ret) + 3u) & ~0x3u;
    local.len = static_cast<std::uint16_t>(r12);
    rbp |= rsi;
    local.mask = static_cast<std::uint16_t>(rbp);
    goto L_0xbbd7dc8;

    // 0xbbd7e29..0xbbd7e39: basic block 21
    // 0xbbd7e29  mov eax,0x13F
    // 0xbbd7e2e  shr eax,cl
    // 0xbbd7e30  cmp cl,8
    // 0xbbd7e33  ja 0xBBD7EC3
    L_0xbbd7e29:;
    if (node->f11 > 8) goto L_0xbbd7ec3;
    goto L_0xbbd7e39;

    // 0xbbd7e39..0xbbd7e41: basic block 22
    // 0xbbd7e39  test al,1
    // 0xbbd7e3b  je 0xBBD7EC3
    L_0xbbd7e39:;
    if ((0x13Fu >> node->f11) & 1u) goto L_0xbbd7e41;
    goto L_0xbbd7ec3;

    // 0xbbd7e41..0xbbd7e54: basic block 23
    // 0xbbd7e41  movzx eax,cx
    // 0xbbd7e44  lea rcx,[0xF440AA0]
    // 0xbbd7e4b  movzx ebx,word ptr [rcx+rax*2]
    // 0xbbd7e4f  jmp 0xBBD7DB0
    L_0xbbd7e41:;
    rbx = native::gameData<std::uint16_t>(0xF440AA0u + static_cast<std::uint32_t>(node->f11) * 2u);
    goto L_0xbbd7db0;

    // 0xbbd7e54..0xbbd7e60: basic block 24
    // 0xbbd7e54  mov bx,1
    // 0xbbd7e58  test cl,cl
    // 0xbbd7e5a  je 0xBBD7DB0
    L_0xbbd7e54:;
    rbx = 1;
    if (node->f11 == 0) goto L_0xbbd7db0;
    goto L_0xbbd7ec3;

    // 0xbbd7e60..0xbbd7e62: basic block 25
    // 0xbbd7e60  jmp short 0xBBD7EC3
    L_0xbbd7e60:;
    goto L_0xbbd7ec3;

    // 0xbbd7e62..0xbbd7e6b: basic block 26
    // 0xbbd7e62  mov bx,2
    // 0xbbd7e66  jmp 0xBBD7DB0
    L_0xbbd7e62:;
    rbx = 2;
    goto L_0xbbd7db0;

    // 0xbbd7e6b..0xbbd7e74: basic block 27
    // 0xbbd7e6b  mov bx,8
    // 0xbbd7e6f  jmp 0xBBD7DB0
    L_0xbbd7e6b:;
    rbx = 8;
    goto L_0xbbd7db0;

    // 0xbbd7e74..0xbbd7ec3: basic block 28
    // 0xbbd7e74  movups xmm0,[rsp+0x90]
    // 0xbbd7e7c  mov rax,[rsp+0x28]
    // 0xbbd7e81  movups [rax+0x5E],xmm0
    // 0xbbd7e85  movups xmm0,[rsp+0x82]
    // 0xbbd7e8d  movups [rax+0x50],xmm0
    // 0xbbd7e91  movups xmm0,[rsp+0x72]
    // 0xbbd7e96  movups [rax+0x40],xmm0
    // 0xbbd7e9a  movdqu xmm0,[rsp+0x32]
    // 0xbbd7ea0  movdqu xmm1,[rsp+0x42]
    // 0xbbd7ea6  movups xmm2,[rsp+0x52]
    // 0xbbd7eab  movups xmm3,[rsp+0x62]
    // 0xbbd7eb0  movups [rax+0x30],xmm3
    // 0xbbd7eb4  movups [rax+0x20],xmm2
    // 0xbbd7eb8  movdqu [rax+0x10],xmm1
    // 0xbbd7ebd  movdqu [rax],xmm0
    // 0xbbd7ec1  jmp short 0xBBD7F30
    L_0xbbd7e74:;
    *out = local;
    goto L_0xbbd7f30;

    // 0xbbd7ec3..0xbbd7f30: basic block 29
    // 0xbbd7ec3  pxor xmm0,xmm0
    // 0xbbd7ec7  mov rax,[rsp+0x28]
    // 0xbbd7ecc  movdqu [rax+0x10],xmm0
    // 0xbbd7ed1  movdqu [rax],xmm0
    // 0xbbd7ed5  mov dword ptr [rax+0x20],0
    // 0xbbd7edc  pcmpeqd xmm1,xmm1
    // 0xbbd7ee0  movdqu [rax+2],xmm1
    // 0xbbd7ee5  movdqu [rax+0x10],xmm1
    // 0xbbd7eea  mov byte ptr [rax+0x22],1
    // 0xbbd7eee  movdqu [rax+0x24],xmm0
    // 0xbbd7ef3  movdqu [rax+0x34],xmm0
    // 0xbbd7ef8  mov dword ptr [rax+0x44],0
    // 0xbbd7eff  movdqu [rax+0x26],xmm1
    // 0xbbd7f04  movdqu [rax+0x34],xmm1
    // 0xbbd7f09  mov byte ptr [rax+0x46],1
    // 0xbbd7f0d  movdqu [rax+0x58],xmm0
    // 0xbbd7f12  movdqu [rax+0x48],xmm0
    // 0xbbd7f17  mov dword ptr [rax+0x68],0
    // 0xbbd7f1e  movdqu [rax+0x4A],xmm1
    // 0xbbd7f23  movdqu [rax+0x58],xmm1
    // 0xbbd7f28  mov byte ptr [rax+0x6A],1
    // 0xbbd7f2c  mov byte ptr [rax+0x6C],0
    L_0xbbd7ec3:;
    {
        sub_bbd7c70_result def;
        init_default(def);
        *out = def;
    }
    goto L_0xbbd7f30;

    // 0xbbd7f30..0xbbd7f47: basic block 30
    // 0xbbd7f30  mov rdx,[rsp+0xA0]
    // 0xbbd7f38  xor rdx,rsp
    // 0xbbd7f3b  mov rcx,[0x1230A0C0]
    // 0xbbd7f42  cmp rcx,rdx
    // 0xbbd7f45  jne short 0xBBD7F5B
    L_0xbbd7f30:;
    if ((static_cast<std::uintptr_t>(native::gameData<std::uint64_t>(0x1230A0C0)) ^
         reinterpret_cast<std::uintptr_t>(&local)) != cookie)
        goto L_0xbbd7f5b;
    goto L_0xbbd7f47;

    // 0xbbd7f47..0xbbd7f5b: basic block 31
    // 0xbbd7f47  add rsp,0xA8
    // 0xbbd7f4e  pop rbx
    // 0xbbd7f4f  pop rbp
    // 0xbbd7f50  pop rdi
    // 0xbbd7f51  pop rsi
    // 0xbbd7f52  pop r12
    // 0xbbd7f54  pop r13
    // 0xbbd7f56  pop r14
    // 0xbbd7f58  pop r15
    // 0xbbd7f5a  ret
    L_0xbbd7f47:;
    return;

    // 0xbbd7f5b..0xbbd7f6c: basic block 32
    // 0xbbd7f5b  mov rcx,[rsp+0xA0]
    // 0xbbd7f63  xor rcx,rsp
    // 0xbbd7f66  call 0xE951550
    // 0xbbd7f6b  int3
    L_0xbbd7f5b:;
    boundary_e951550(cookie);
    return;
}

} // namespace native::helpers