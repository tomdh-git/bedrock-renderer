// LIFT 0xe820910 size 0x80c 1.26.62.01 sub_e820910
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e820910.h"
#include "client/features/render/native/helpers/sub_e80f680.h"
#include "client/features/render/native/helpers/sub_e83abb0.h"
#include "client/features/render/native/d3d12/sub_e82d960.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

// Layout checks: offsetof static_asserts for every field read or written live in sub_e820910.h.

namespace native::helpers {

LIFT_FN(sub_e820910, "sub_e820910", 0xe820910, sub_e820910, nullptr);

// External callees (extern "C" linkage at namespace scope)
extern "C" void sub_45eb70(void* rcx, void** out_ptr);
extern "C" void sub_e951550(std::uintptr_t cookie);

// Verbatim call instructions from the disassembly of [0xe820910, 0xe82111c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe82099a  call 0xE80F680
0xe8209c2  call 0x45EB70
0xe8209df  call qword ptr [0xF99FFA0]
0xe820a16  call qword ptr [0xF99FFA0]
0xe820a7d  call 0xE82D960
0xe820a9c  call 0xE83ABB0
0xe820abd  call 0xBC5F110
0xe820bdc  call 0xE83ABB0
0xe820c07  call 0xBC5F110
0xe820c2f  call 0x45EB70
0xe820c4f  call qword ptr [0xF99FFA0]
0xe820c69  call 0x45EB70
0xe820ca4  call qword ptr [0xF99FFA0]
0xe820d0d  call 0xE82D960
0xe820d30  call 0xE83ABB0
0xe820d51  call 0xBC5F110
0xe820e66  call 0xE83ABB0
0xe820e87  call 0xBC5F110
0xe820f8b  call 0xE82D960
0xe8210a7  call 0xE82D960
0xe8210d1  call qword ptr [0xF99FFA0]
0xe821116  call 0xE951550
#endif

// Ranges: every instruction of [0xe820910, 0xe82111c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e820910(void* self, void* a1, uint32_t a2, uint32_t a3) {
    // 0xe820910..0xe82094d: basic block 0
    // 0xe820910  push r15
    // 0xe820912  push r14
    // 0xe820914  push r13
    // 0xe820916  push r12
    // 0xe820918  push rsi
    // 0xe820919  push rdi
    // 0xe82091a  push rbp
    // 0xe82091b  push rbx
    // 0xe82091c  sub rsp,0x88
    // 0xe820923  mov ebp,r9d
    // 0xe820926  mov r13d,r8d
    // 0xe820929  mov r14,rdx
    // 0xe82092c  mov rdi,rcx
    // 0xe82092f  mov rax,[0x1230A0C0]
    // 0xe820936  xor rax,rsp
    // 0xe820939  mov [rsp+0x80],rax
    // 0xe820941  movzx eax,word ptr [rcx+0x20]
    // 0xe820945  cmp rax,0xFFFF
    // 0xe82094b  je short 0xE820966
    // -> if *u16(a0+0x20) == 0xFFFF goto L_0xe820966
    // -> if *u16(a0+0x20) != 0xFFFF goto L_0xe82094d
    // [open] translate statements for this block
    L_0xe820910:;
    auto* ctx = static_cast<sub_e820910_rcx*>(self);
    auto* a1_struct = static_cast<sub_e820910_rdx*>(a1);
    uint32_t idx = a2;
    uint32_t param3 = a3;
    uint64_t stack_cookie = native::gameData<uint64_t>(0x1230A0C0) ^ reinterpret_cast<uint64_t>(&stack_cookie);
    // Stack cookie stored at [rsp+0x80] - handled by prologue/epilogue
    uint16_t ctx_f20 = ctx->f20;
    uint64_t r8_offset = 0;
    sub_e820910_r8* r8_ptr = nullptr;
    uint64_t edx = 0;
    sub_e820910_r15* r15_ptr = nullptr;
    uint64_t rsi = 0;
    sub_e820910_rbx* rbx = nullptr;
    uint8_t* r12_ptr = nullptr;
    uint32_t ebp_val = 0;
    uint64_t r9_val = 0;
    uint64_t r8_val = 0;
    uint32_t ebp_val2 = 0;
    uint64_t offset = 0;
    uint8_t flag = 0;
    void* rcx_ptr = nullptr;
    uint16_t saved_r13w = 0;
    uint8_t saved_bpl = 0;
    uint32_t r13_count = 0;
    uint64_t r12_val = 0;
    uint64_t offset2 = 0;
    uint32_t r13_count2 = 0;
    uint64_t r15_counter = 0;
    if (ctx_f20 == 0xFFFF) {
        goto L_0xe820966;
    }

    // 0xe82094d..0xe820953: basic block 1
    // 0xe82094d  cmp ax,r13w
    // 0xe820951  je short 0xE820971
    // -> if u16(*u16(a0+0x20)) == u16(u32(u32(a2))) goto L_0xe820971
    // -> if u16(*u16(a0+0x20)) != u16(u32(u32(a2))) goto L_0xe820953
    // [open] translate statements for this block
    L_0xe82094d:;
    if (ctx_f20 == static_cast<uint16_t>(idx)) {
        goto L_0xe820971;
    }

    // 0xe820953..0xe820966: basic block 2
    // 0xe820953  imul rax,0x68
    // 0xe820957  cmp qword ptr [r14+rax+0xC976B0],0
    // 0xe820960  je 0xE820CBA
    // -> if *((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976B0) == 0x0 goto L_0xe820cba
    // -> if *((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976B0) != 0x0 goto L_0xe820966
    // [open] translate statements for this block
    L_0xe820953:;
    {
        offset = static_cast<uint64_t>(ctx_f20) * 0x68;
        uint64_t* ptr = reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(a1_struct) + offset + 0xC976B0);
        if (*ptr == 0) {
            goto L_0xe820cba;
        }
    }

    // 0xe820966..0xe820971: basic block 3
    // 0xe820966  cmp r13w,0xFFFF
    // 0xe82096b  je 0xE820C18
    // -> if ? == -0x1 goto L_0xe820c18
    // -> if ? != -0x1 goto L_0xe820971
    // [open] translate statements for this block
    L_0xe820966:;
    if (static_cast<uint16_t>(idx) == 0xFFFF) {
        goto L_0xe820c18;
    }

    // 0xe820971..0xe82098f: basic block 4
    // 0xe820971  movzx esi,r13w
    // 0xe820975  imul rax,rsi,0x68
    // 0xe820979  lea rbx,[r14+rax]
    // 0xe82097d  add rbx,0xC97698
    // 0xe820984  cmp byte ptr [r14+rax+0xC976CA],0
    // 0xe82098d  je short 0xE8209AC
    // -> if ? == 0x0 goto L_0xe8209ac
    // -> if ? != 0x0 goto L_0xe82098f
    // [open] translate statements for this block
    L_0xe820971:;
    rsi = static_cast<uint16_t>(idx);
    offset = rsi * 0x68;
    rbx = reinterpret_cast<sub_e820910_rbx*>(reinterpret_cast<uint8_t*>(a1_struct) + offset + 0xC97698);
    flag = *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(a1_struct) + offset + 0xC976CA);
    if (flag == 0) {
        goto L_0xe8209ac;
    }

    // 0xe82098f..0xe8209ac: basic block 5
    // 0xe82098f  lea rdx,[rsp+0x38]
    // 0xe820994  mov rcx,r14
    // 0xe820997  mov r8d,r13d
    // 0xe82099a  call 0xE80F680
    // 0xe82099f  mov rax,[rsp+0x38]
    // 0xe8209a4  mov [rdi],rax
    // 0xe8209a7  mov rax,rdi
    // 0xe8209aa  jmp short 0xE8209AE
    // -> if jmp goto L_0xe8209ae
    // [open] translate statements for this block
    L_0xe82098f:;
    {
        void* out_ptr = nullptr;
        native::helpers::sub_e80f680(a1_struct, &out_ptr, static_cast<uint32_t>(idx));
        ctx->f0 = out_ptr;
    }
    ctx->f10 = reinterpret_cast<uint64_t>(ctx);
    goto L_0xe8209ae;

    // 0xe8209ac..0xe8209ae: basic block 6
    // 0xe8209ac  xor eax,eax
    // -> if fallthrough goto L_0xe8209ae
    // [open] translate statements for this block
    L_0xe8209ac:;
    ctx->f10 = 0;

    // 0xe8209ae..0xe8209b9: basic block 7
    // 0xe8209ae  mov [rdi+0x10],rax
    // 0xe8209b2  cmp word ptr [rbx+0x10],0xFFFF
    // 0xe8209b7  je short 0xE8209F7
    // -> if ? == -0x1 goto L_0xe8209f7
    // -> if ? != -0x1 goto L_0xe8209b9
    // [open] translate statements for this block
    L_0xe8209ae:;
    // f10 already set above (either from sub_e80f680 result or 0)
    if (rbx->f10 == 0xFFFF) {
        goto L_0xe8209f7;
    }

    // 0xe8209b9..0xe8209f7: basic block 8
    // 0xe8209b9  mov rcx,[r14+0x10]
    // 0xe8209bd  lea rdx,[rsp+0x38]
    // 0xe8209c2  call 0x45EB70
    // 0xe8209c7  mov r15,[rsp+0x38]
    // 0xe8209cc  mov rcx,[r14+0x400]
    // 0xe8209d3  mov rax,[rcx]
    // 0xe8209d6  mov rax,[rax+0x78]
    // 0xe8209da  mov edx,3
    // 0xe8209df  call qword ptr [0xF99FFA0]
    // 0xe8209e5  inc esi
    // 0xe8209e7  imul esi,eax
    // 0xe8209ea  add rsi,r15
    // 0xe8209ed  lea rax,[rdi+8]
    // 0xe8209f1  mov [rdi+8],rsi
    // 0xe8209f5  jmp short 0xE8209F9
    // -> if jmp goto L_0xe8209f9
    // [open] translate statements for this block
    L_0xe8209b9:;
    {
        void* rcx_val = a1_struct->f10;
        void* out_ptr = nullptr;
        sub_45eb70(rcx_val, &out_ptr);
        sub_e820910_r15* r15 = static_cast<sub_e820910_r15*>(out_ptr);

        void* rcx2 = a1_struct->f400;
        void* vtable = *static_cast<void**>(rcx2);
        using FnType = uint64_t(*)(void*, uint32_t);
        FnType fn = reinterpret_cast<FnType>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x78));
        uint64_t result = fn(rcx2, 3);

        rsi = rsi + 1;
        rsi = rsi * result;
        rsi = rsi + reinterpret_cast<uint64_t>(r15);
        ctx->f8 = static_cast<uint8_t>(rsi);
    }
    goto L_0xe8209f9;

    // 0xe8209f7..0xe8209f9: basic block 9
    // 0xe8209f7  xor eax,eax
    // -> if fallthrough goto L_0xe8209f9
    // [open] translate statements for this block
    L_0xe8209f7:;
    rsi = 0;

    // 0xe8209f9..0xe820a06: basic block 10
    // 0xe8209f9  mov [rdi+0x18],rax
    // 0xe8209fd  mov rcx,[rbx+0x18]
    // 0xe820a01  test rcx,rcx
    // 0xe820a04  je short 0xE820A2A
    // -> if ? == 0 goto L_0xe820a2a
    // -> if ? != 0 goto L_0xe820a06
    // [open] translate statements for this block
    L_0xe8209f9:;
    ctx->f18 = rsi;
    rcx_ptr = rbx->f18;
    if (rcx_ptr == nullptr) {
        goto L_0xe820a2a;
    }

    // 0xe820a06..0xe820a2a: basic block 11
    // 0xe820a06  mov byte ptr [rbx+0x64],1
    // 0xe820a0a  mov rax,[rcx]
    // 0xe820a0d  mov rax,[rax+0x60]
    // 0xe820a11  lea rdx,[rsp+0x38]
    // 0xe820a16  call qword ptr [0xF99FFA0]
    // 0xe820a1c  mov rax,[rsp+0x54]
    // 0xe820a21  mov [rdi+0x24],rax
    // 0xe820a25  jmp 0xE8210AC
    // -> if jmp goto L_0xe8210ac
    // [open] translate statements for this block
    L_0xe820a06:;
    {
    rbx->f64 = 1;
    void* vtable2 = *static_cast<void**>(rcx_ptr);
    using FnType2 = uint64_t(*)(void*, void**);
    FnType2 fn2 = reinterpret_cast<FnType2>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable2) + 0x60));
    void* out_ptr2 = nullptr;
    fn2(rcx_ptr, &out_ptr2);
    // The result is at [rsp+0x54] which is the second qword of out_ptr2
    uint64_t* result_ptr = reinterpret_cast<uint64_t*>(out_ptr2);
    ctx->f24 = result_ptr[1]; // [rsp+0x54] is 0x1c bytes after [rsp+0x38], so index 1
    goto L_0xe8210ac;
    }

    // 0xe820a2a..0xe820a43: basic block 12
    // 0xe820a2a  mov [rsp+0x34],r13w
    // 0xe820a30  mov [rsp+0x37],bpl
    // 0xe820a35  movzx r13d,byte ptr [rbx+0x32]
    // 0xe820a3a  test r13,r13
    // 0xe820a3d  je 0xE820BA8
    // -> if ? == 0 goto L_0xe820ba8
    // -> if ? != 0 goto L_0xe820a43
    // [open] translate statements for this block
    L_0xe820a2a:;
    // Stack slots [rsp+0x34] and [rsp+0x37] are used for saving registers
    // We'll use local variables instead
    saved_r13w = static_cast<uint16_t>(idx);
    saved_bpl = static_cast<uint8_t>(param3);
    r13_count = rbx->f32;
    if (r13_count == 0) {
        goto L_0xe820ba8;
    }

    // 0xe820a43..0xe820a55: basic block 13
    // 0xe820a43  lea r15,[r14+0xBDE178]
    // 0xe820a4a  lea r12,[rdi+0x14458]
    // 0xe820a51  xor esi,esi
    // 0xe820a53  jmp short 0xE820A8E
    // -> if jmp goto L_0xe820a8e
    // [open] translate statements for this block
    L_0xe820a43:;
    r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(a1_struct) + 0xBDE178);
    r12_ptr = reinterpret_cast<uint8_t*>(ctx) + 0x14458;
    rsi = 0;
    goto L_0xe820a8e;

    // 0xe820a55..0xe820a60: basic block 14
    // 0xe820a55  nop [rax+rax]
    // -> if fallthrough goto L_0xe820a60
    // [open] translate statements for this block
    L_0xe820a55:;
    // nop, fallthrough

    // 0xe820a60..0xe820a63: basic block 15
    // 0xe820a60  add rcx,r8
    // -> if fallthrough goto L_0xe820a63
    // [open] translate statements for this block
    L_0xe820a60:;
    // rcx = rcx + r8 (r8 is set in block 17 before jumping here)
    r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(r15_ptr) + r8_offset);

    // 0xe820a63..0xe820a6b: basic block 16
    // 0xe820a63  mov rax,[rcx+0x2C]
    // 0xe820a67  mov [rdi+0x24],rax
    // -> if fallthrough goto L_0xe820a6b
    // [open] translate statements for this block
    L_0xe820a63:;
    ctx->f24 = r15_ptr->f2c;
    goto L_0xe820a6b;

    // 0xe820a6b..0xe820a8e: basic block 17
    // 0xe820a6b  movzx r8d,word ptr [rbx+rsi*2]
    // 0xe820a70  mov rdx,[rdi+0x30]
    // 0xe820a74  mov rcx,r12
    // 0xe820a77  mov r9d,4
    // 0xe820a7d  call 0xE82D960
    // 0xe820a82  inc rsi
    // 0xe820a85  cmp rsi,r13
    // 0xe820a88  je 0xE820BA8
    // -> if ? == ? goto L_0xe820ba8
    // -> if ? != ? goto L_0xe820a8e
    // [open] translate statements for this block
    L_0xe820a6b:;
    {
        // rbx has an array of uint16_t starting at offset 0
        uint16_t* array = reinterpret_cast<uint16_t*>(rbx);
        uint32_t r8d = array[rsi];
        void* rdx_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx) + 0x30);
        native::d3d12::sub_e82d960(r12_ptr, rdx_val, r8d, 4);
    }
    rsi++;
    if (rsi == r13_count) {
        goto L_0xe820ba8;
    }
    goto L_0xe820a8e;

    // 0xe820a8e..0xe820a93: basic block 18
    // 0xe820a8e  test rsi,rsi
    // 0xe820a91  jne short 0xE820A6B
    // -> if ? != 0 goto L_0xe820a6b
    // -> if ? == 0 goto L_0xe820a93
    // [open] translate statements for this block
    L_0xe820a8e:;
    if (rsi != 0) {
        goto L_0xe820a6b;
    }

    // 0xe820a93..0xe820aaa: basic block 19
    // 0xe820a93  movzx ebp,word ptr [rbx]
    // 0xe820a96  mov rcx,r15
    // 0xe820a99  mov rdx,rbp
    // 0xe820a9c  call 0xE83ABB0
    // 0xe820aa1  cmp rbp,0x1000
    // 0xe820aa8  jb short 0xE820ACB
    // -> if ? <u 0x1000 goto L_0xe820acb
    // -> if ? >=u 0x1000 goto L_0xe820aaa
    // [open] translate statements for this block
    L_0xe820a93:;
    ebp_val = rbx->f0;
    native::helpers::sub_e83abb0(r15_ptr, ebp_val);
    if (ebp_val < 0x1000) {
        goto L_0xe820acb;
    }

    // 0xe820aaa..0xe820ab4: basic block 20
    // 0xe820aaa  cmp byte ptr [r14+0xC96190],0
    // 0xe820ab2  je short 0xE820ACB
    // -> if *u8(a1+0xC96190) == 0x0 goto L_0xe820acb
    // -> if *u8(a1+0xC96190) != 0x0 goto L_0xe820ab4
    // [open] translate statements for this block
    L_0xe820aaa:;
    if (a1_struct->fc96190 == 0) {
        goto L_0xe820acb;
    }

    // 0xe820ab4..0xe820acb: basic block 21
    // 0xe820ab4  xor ecx,ecx
    // 0xe820ab6  lea rdx,[0xF7F68E3]
    // 0xe820abd  call 0xBC5F110
    // 0xe820ac2  imul r9,rbp,0xB8
    // 0xe820ac9  jmp short 0xE820ADE
    // -> if jmp goto L_0xe820ade
    // [open] translate statements for this block
    L_0xe820ab4:;
    {
        const char* msg = reinterpret_cast<const char*>(native::imageBase() + 0xf7f68e3);
        native::bgfx::sub_bc5f110(0, msg, 0, 0);
    }
    r9_val = static_cast<uint64_t>(ebp_val) * 0xB8;
    goto L_0xe820ade;

    // 0xe820acb..0xe820ade: basic block 22
    // 0xe820acb  imul r9,rbp,0xB8
    // 0xe820ad2  cmp ebp,0xFFF
    // 0xe820ad8  jbe 0xE820B9D
    // -> if ? <=u 0xFFF goto L_0xe820b9d
    // -> if ? >u 0xFFF goto L_0xe820ade
    // [open] translate statements for this block
    L_0xe820acb:;
    r9_val = static_cast<uint64_t>(ebp_val) * 0xB8;
    if (ebp_val <= 0xFFF) {
        goto L_0xe820b9d;
    }

    // 0xe820ade..0xe820afc: basic block 23
    // 0xe820ade  lea rcx,[r9-0xB8000]
    // 0xe820ae5  mov rax,[r14+0xC96178]
    // 0xe820aec  mov r8,[rax]
    // 0xe820aef  cmp rcx,0xB8000
    // 0xe820af6  jb 0xE820A60
    // -> if ? <u 0xB8000 goto L_0xe820a60
    // -> if ? >=u 0xB8000 goto L_0xe820afc
    // [open] translate statements for this block
    L_0xe820ade:;
    {
        int64_t rcx_val = static_cast<int64_t>(r9_val) - 0xB8000;
        sub_e820910_r9* r9_struct = reinterpret_cast<sub_e820910_r9*>(a1_struct->fc96178);
        sub_e820910_r8* r8_ptr = reinterpret_cast<sub_e820910_r8*>(r9_struct->f0);
        if (static_cast<uint64_t>(rcx_val) < 0xB8000) {
            r8_offset = static_cast<uint64_t>(rcx_val);
            goto L_0xe820a60;
        }
        // Continue to L_0xe820afc
        r9_val += 0xFFFFFFFFFFE90000ULL;
        uint64_t rax = r9_val;
        rax >>= 0xF;
        const uint64_t magic = 0xB21642C8590B217ULL;
        uint64_t edx;
        (void)_umul128(rax, magic, &edx);
        uint32_t eax = static_cast<uint32_t>(edx);
        eax = ~eax;
        if ((eax & 7) == 0) {
            goto L_0xe820b43;
        }
        edx++;
        edx &= 7;
        goto L_0xe820b30;
    }

    // 0xe820afc..0xe820b1f: basic block 24
    // This block is merged into L_0xe820ade above
    L_0xe820afc:;
    // Fall through to L_0xe820b1f

    // 0xe820b1f..0xe820b30: basic block 25
    // 0xe820b1f  inc edx
    // 0xe820b21  and edx,7
    // 0xe820b24  nop [rax+rax]
    // -> if fallthrough goto L_0xe820b30
    // [open] translate statements for this block
    L_0xe820b1f:;
    // edx already incremented and masked in L_0xe820ade
    goto L_0xe820b30;

    // 0xe820b30..0xe820b43: basic block 26
    // 0xe820b30  add rcx,0xFFFFFFFFFFF48000
    // 0xe820b37  mov r8,[r8+0xB8000]
    // 0xe820b3e  dec rdx
    // 0xe820b41  jne short 0xE820B30
    // -> if (Dec ?, ?) != 0 goto L_0xe820b30
    // -> if (Dec ?, ?) == 0 goto L_0xe820b43
    // [open] translate statements for this block
    L_0xe820b30:;
    {
        int64_t rcx_val = r8_offset - 0xB8000; // 0xFFFFFFFFFFF48000 = -0xB8000
        for (uint64_t i = edx; i > 0; i--) {
            rcx_val -= 0xB8000;
            r8_ptr = reinterpret_cast<sub_e820910_r8*>(r8_ptr->fb8000);
        }
        r8_offset = static_cast<uint64_t>(rcx_val);
    }
    goto L_0xe820b43;

    // 0xe820b43..0xe820b50: basic block 27
    // 0xe820b43  cmp r9d,0x508000
    // 0xe820b4a  jb 0xE820A60
    // -> if ? <u 0x508000 goto L_0xe820a60
    // -> if ? >=u 0x508000 goto L_0xe820b50
    // [open] translate statements for this block
    L_0xe820b43:;
    if (static_cast<uint32_t>(r9_val) < 0x508000) {
        r8_offset = r8_offset; // rcx already updated in L_0xe820b30 loop
        goto L_0xe820a60;
    }
    // Fall through to L_0xe820b50

    // 0xe820b50..0xe820b98: basic block 28
    // 0xe820b50  mov rax,[r8+0xB8000]
    // 0xe820b57  mov rax,[rax+0xB8000]
    // 0xe820b5e  mov rax,[rax+0xB8000]
    // 0xe820b65  mov rax,[rax+0xB8000]
    // 0xe820b6c  mov rax,[rax+0xB8000]
    // 0xe820b73  mov rax,[rax+0xB8000]
    // 0xe820b7a  mov rax,[rax+0xB8000]
    // 0xe820b81  add rcx,0xFFFFFFFFFFA40000
    // 0xe820b88  mov r8,[rax+0xB8000]
    // 0xe820b8f  cmp rcx,0xB7FFF
    // 0xe820b96  ja short 0xE820B50
    // -> if ? >u 0xB7FFF goto L_0xe820b50
    // -> if ? <=u 0xB7FFF goto L_0xe820b98
    // [open] translate statements for this block
    L_0xe820b50:;
    {
        int64_t rcx_val = r8_offset;
        sub_e820910_r8* current_r8 = r8_ptr;
        while (true) {
            // Follow 7 levels of fb8000 pointers
            for (int i = 0; i < 7; i++) {
                current_r8 = reinterpret_cast<sub_e820910_r8*>(current_r8->fb8000);
            }
            rcx_val -= 0x5C0000; // 0xFFFFFFFFFFA40000 = -0x5C0000
            current_r8 = reinterpret_cast<sub_e820910_r8*>(current_r8->fb8000);
            if (static_cast<uint64_t>(rcx_val) > 0xB7FFF) {
                r8_ptr = current_r8;
                r8_offset = static_cast<uint64_t>(rcx_val);
                continue;
            }
            break;
        }
        r8_ptr = current_r8;
        r8_offset = static_cast<uint64_t>(rcx_val);
    }
    goto L_0xe820b98;

    // 0xe820b98..0xe820b9d: basic block 29
    // 0xe820b98  jmp 0xE820A60
    // -> if jmp goto L_0xe820a60
    // [open] translate statements for this block
    L_0xe820b98:;
    goto L_0xe820a60;

    // 0xe820b9d..0xe820ba8: basic block 30
    // 0xe820b9d  add r9,r15
    // 0xe820ba0  mov rcx,r9
    // 0xe820ba3  jmp 0xE820A63
    // -> if jmp goto L_0xe820a63
    // [open] translate statements for this block
    L_0xe820b9d:;
    {
        r9_val += reinterpret_cast<uint64_t>(r15_ptr);
        r8_offset = r9_val;
        goto L_0xe820a63;
    }

    // 0xe820ba8..0xe820bc5: basic block 31
    // 0xe820ba8  movzx r12d,word ptr [rbx+0x10]
    // 0xe820bad  cmp r12,0xFFFF
    // 0xe820bb4  movzx ebp,byte ptr [rsp+0x37]
    // 0xe820bb9  movzx r13d,word ptr [rsp+0x34]
    // 0xe820bbf  je 0xE8210AC
    // -> if ? == 0xFFFF goto L_0xe8210ac
    // -> if ? != 0xFFFF goto L_0xe820bc5
    // [open] translate statements for this block
    L_0xe820ba8:;
    r12_val = rbx->f10;
    param3 = saved_bpl;
    idx = saved_r13w;
    if (r12_val == 0xFFFF) {
        goto L_0xe8210ac;
    }

    // 0xe820bc5..0xe820bcf: basic block 32
    // 0xe820bc5  cmp byte ptr [rbx+0x32],0
    // 0xe820bc9  jne 0xE821093
    // -> if ? != 0x0 goto L_0xe821093
    // -> if ? == 0x0 goto L_0xe820bcf
    // [open] translate statements for this block
    L_0xe820bc5:;
    if (rbx->f32 != 0) {
        goto L_0xe821093;
    }

    // 0xe820bcf..0xe820bf0: basic block 33
    // 0xe820bcf  lea r15,[r14+0xBDE178]
    // 0xe820bd6  mov rcx,r15
    // 0xe820bd9  mov rdx,r12
    // 0xe820bdc  call 0xE83ABB0
    // 0xe820be1  movzx eax,r12w
    // 0xe820be5  cmp eax,0x1000
    // 0xe820bea  jb 0xE820FA7
    // -> if ? <u 0x1000 goto L_0xe820fa7
    // -> if ? >=u 0x1000 goto L_0xe820bf0
    // [open] translate statements for this block
    L_0xe820bcf:;
    {
        r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(a1_struct) + 0xBDE178);
        native::helpers::sub_e83abb0(r15_ptr, r12_val);
    }
    if (r12_val < 0x1000) {
        goto L_0xe820fa7;
    }

    // 0xe820bf0..0xe820bfe: basic block 34
    // 0xe820bf0  cmp byte ptr [r14+0xC96190],0
    // 0xe820bf8  je 0xE820FA7
    // -> if *u8(a1+0xC96190) == 0x0 goto L_0xe820fa7
    // -> if *u8(a1+0xC96190) != 0x0 goto L_0xe820bfe
    // [open] translate statements for this block
    L_0xe820bf0:;
    if (a1_struct->fc96190 == 0) {
        goto L_0xe820fa7;
    }

    // 0xe820bfe..0xe820c18: basic block 35
    // 0xe820bfe  lea rdx,[0xF7F68E3]
    // 0xe820c05  xor ecx,ecx
    // 0xe820c07  call 0xBC5F110
    // 0xe820c0c  imul r8,r12,0xB8
    // 0xe820c13  jmp 0xE820FB9
    // -> if jmp goto L_0xe820fb9
    // [open] translate statements for this block
    L_0xe820bfe:;
    {
        const char* msg = reinterpret_cast<const char*>(native::imageBase() + 0xf7f68e3);
        native::bgfx::sub_bc5f110(0, msg, 0, 0);
    }
    r8_val = static_cast<uint64_t>(r12_val) * 0xB8;
    goto L_0xe820fb9;

    // 0xe820c18..0xe820c26: basic block 36
    // 0xe820c18  cmp qword ptr [r14+0x2D8],0
    // 0xe820c20  je 0xE820CAA
    // -> if *(a1+0x2D8) == 0x0 goto L_0xe820caa
    // -> if *(a1+0x2D8) != 0x0 goto L_0xe820c26
    // [open] translate statements for this block
    L_0xe820c18:;
    if (a1_struct->f2d8 == 0) {
        goto L_0xe820caa;
    }

    // 0xe820c26..0xe820caa: basic block 37
    // 0xe820c26  mov rcx,[r14+8]
    // 0xe820c2a  lea rdx,[rsp+0x38]
    // 0xe820c2f  call 0x45EB70
    // 0xe820c34  mov rax,[rsp+0x38]
    // 0xe820c39  mov [rdi],rax
    // 0xe820c3c  mov rcx,[r14+0x400]
    // 0xe820c43  mov rax,[rcx]
    // 0xe820c46  mov rax,[rax+0x78]
    // 0xe820c4a  mov edx,2
    // 0xe820c4f  call qword ptr [0xF99FFA0]
    // 0xe820c55  imul eax,[r14+0xC9C6D0]
    // 0xe820c5d  add [rdi],rax
    // 0xe820c60  mov rcx,[r14+0x10]
    // 0xe820c64  lea rdx,[rsp+0x38]
    // 0xe820c69  call 0x45EB70
    // 0xe820c6e  mov rax,[rsp+0x38]
    // 0xe820c73  lea rdx,[rdi+8]
    // 0xe820c77  mov [rdi+8],rax
    // 0xe820c7b  mov [rdi+0x10],rdi
    // 0xe820c7f  mov [rdi+0x18],rdx
    // 0xe820c83  mov rcx,[rdi+0x30]
    // 0xe820c87  mov rax,[rcx]
    // 0xe820c8a  mov rax,[rax+0x170]
    // 0xe820c91  mov [rsp+0x20],rdx
    // 0xe820c96  mov edx,1
    // 0xe820c9b  mov r8,rdi
    // 0xe820c9e  mov r9d,1
    // 0xe820ca4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe820caa
    // [open] translate statements for this block
    L_0xe820c26:;
    {
        void* rcx_val = a1_struct->f8;
        void* out_ptr = nullptr;
        sub_45eb70(rcx_val, &out_ptr);
        ctx->f0 = out_ptr;

        void* rcx2 = a1_struct->f400;
        void* vtable = *static_cast<void**>(rcx2);
        using FnType = uint64_t(*)(void*, uint32_t);
        FnType fn = reinterpret_cast<FnType>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x78));
        uint64_t result = fn(rcx2, 2);

        ctx->f0 = reinterpret_cast<void*>(reinterpret_cast<uint64_t>(ctx->f0) + result);

        void* rcx3 = a1_struct->f10;
        void* out_ptr2 = nullptr;
        sub_45eb70(rcx3, &out_ptr2);
        ctx->f8 = static_cast<uint8_t>(reinterpret_cast<uint64_t>(out_ptr2));
        ctx->f10 = reinterpret_cast<uint64_t>(ctx);
        ctx->f18 = reinterpret_cast<uint64_t>(&ctx->f8);

        void* rcx4 = ctx->f30;
        void* vtable2 = *static_cast<void**>(rcx4);
        using FnType2 = uint64_t(*)(void*, void*, void*, uint32_t, uint32_t);
        FnType2 fn2 = reinterpret_cast<FnType2>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable2) + 0x170));
        fn2(rcx4, &ctx->f8, ctx, 1, 1);
    }
    goto L_0xe820caa;

    // 0xe820caa..0xe820cba: basic block 38
    // 0xe820caa  mov rax,[r14+0x19FA0]
    // 0xe820cb1  mov [rdi+0x24],rax
    // 0xe820cb5  jmp 0xE8210D7
    // -> if jmp goto L_0xe8210d7
    // [open] translate statements for this block
    L_0xe820caa:;
    ctx->f24 = a1_struct->f19fa0;
    goto L_0xe8210d7;

    // 0xe820cba..0xe820cdb: basic block 39
    // 0xe820cba  mov [rsp+0x34],r13w
    // 0xe820cc0  mov esi,ebp
    // 0xe820cc2  lea rbx,[r14+rax]
    // 0xe820cc6  add rbx,0xC97698
    // 0xe820ccd  movzx r13d,byte ptr [rbx+0x32]
    // 0xe820cd2  test r13,r13
    // 0xe820cd5  je 0xE820E3F
    // -> if *u8((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976CA) == 0 goto L_0xe820e3f
    // -> if *u8((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976CA) != 0 goto L_0xe820cdb
    // [open] translate statements for this block
    L_0xe820cba:;
    saved_r13w = static_cast<uint16_t>(idx);
    rsi = param3;
    offset2 = static_cast<uint64_t>(ctx_f20) * 0x68;
    rbx = reinterpret_cast<sub_e820910_rbx*>(reinterpret_cast<uint8_t*>(a1_struct) + offset2 + 0xC97698);
    r13_count2 = rbx->f32;
    if (r13_count2 == 0) {
        goto L_0xe820e3f;
    }

    // 0xe820cdb..0xe820ce7: basic block 40
    // 0xe820cdb  lea r12,[rdi+0x14458]
    // 0xe820ce2  xor r15d,r15d
    // 0xe820ce5  jmp short 0xE820D1E
    // -> if jmp goto L_0xe820d1e
    // [open] translate statements for this block
    L_0xe820cdb:;
    r12_ptr = reinterpret_cast<uint8_t*>(ctx) + 0x14458;
    r15_counter = 0;
    goto L_0xe820d1e;

    // 0xe820ce7..0xe820cf0: basic block 41
    // 0xe820ce7  nop [rax+rax]
    // -> if fallthrough goto L_0xe820cf0
    // [open] translate statements for this block
    L_0xe820ce7:;
    // nop, fallthrough

    // 0xe820cf0..0xe820cf3: basic block 42
    // 0xe820cf0  add rcx,r8
    // -> if fallthrough goto L_0xe820cf3
    // [open] translate statements for this block
    L_0xe820cf0:;
    r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(r15_ptr) + r8_val);
    goto L_0xe820cf3;

    // 0xe820cf3..0xe820cfb: basic block 43
    // 0xe820cf3  mov rax,[rcx+0x2C]
    // 0xe820cf7  mov [rdi+0x24],rax
    // -> if fallthrough goto L_0xe820cfb
    // [open] translate statements for this block
    L_0xe820cf3:;
    ctx->f24 = r15_ptr->f2c;
    goto L_0xe820cfb;

    // 0xe820cfb..0xe820d1e: basic block 44
    // 0xe820cfb  movzx r8d,word ptr [rbx+r15*2]
    // 0xe820d00  mov rdx,[rdi+0x30]
    // 0xe820d04  mov rcx,r12
    // 0xe820d07  mov r9d,0x80
    // 0xe820d0d  call 0xE82D960
    // 0xe820d12  inc r15
    // 0xe820d15  cmp r15,r13
    // 0xe820d18  je 0xE820E3F
    // -> if ? == *u8((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976CA) goto L_0xe820e3f
    // -> if ? != *u8((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976CA) goto L_0xe820d1e
    // [open] translate statements for this block
    L_0xe820cfb:;
    {
        uint16_t* array = reinterpret_cast<uint16_t*>(rbx);
        uint32_t r8d = array[r15_counter];
        void* rdx_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx) + 0x30);
        native::d3d12::sub_e82d960(r12_ptr, rdx_val, r8d, 0x80);
    }
    r15_counter++;
    if (r15_counter == r13_count2) {
        goto L_0xe820e3f;
    }
    goto L_0xe820d1e;

    // 0xe820d1e..0xe820d23: basic block 45
    // 0xe820d1e  test r15,r15
    // 0xe820d21  jne short 0xE820CFB
    // -> if ? != 0 goto L_0xe820cfb
    // -> if ? == 0 goto L_0xe820d23
    // [open] translate statements for this block
    L_0xe820d1e:;
    if (r15_counter != 0) {
        goto L_0xe820cfb;
    }

    // 0xe820d23..0xe820d3e: basic block 46
    // 0xe820d23  movzx ebp,word ptr [rbx]
    // 0xe820d26  lea rcx,[r14+0xBDE178]
    // 0xe820d2d  mov rdx,rbp
    // 0xe820d30  call 0xE83ABB0
    // 0xe820d35  cmp rbp,0x1000
    // 0xe820d3c  jb short 0xE820D5F
    // -> if *u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC97698) <u 0x1000 goto L_0xe820d5f
    // -> if *u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC97698) >=u 0x1000 goto L_0xe820d3e
    // [open] translate statements for this block
    L_0xe820d23:;
    ebp_val2 = rbx->f0;
    r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(a1_struct) + 0xBDE178);
    native::helpers::sub_e83abb0(r15_ptr, ebp_val2);
    if (ebp_val2 < 0x1000) {
        goto L_0xe820d5f;
    }

    // 0xe820d3e..0xe820d48: basic block 47
    // 0xe820d3e  cmp byte ptr [r14+0xC96190],0
    // 0xe820d46  je short 0xE820D5F
    // -> if *u8(a1+0xC96190) == 0x0 goto L_0xe820d5f
    // -> if *u8(a1+0xC96190) != 0x0 goto L_0xe820d48
    // [open] translate statements for this block
    L_0xe820d3e:;
    if (a1_struct->fc96190 == 0) {
        goto L_0xe820d5f;
    }

    // 0xe820d48..0xe820d5f: basic block 48
    // 0xe820d48  xor ecx,ecx
    // 0xe820d4a  lea rdx,[0xF7F68E3]
    // 0xe820d51  call 0xBC5F110
    // 0xe820d56  imul r9,rbp,0xB8
    // 0xe820d5d  jmp short 0xE820D72
    // -> if jmp goto L_0xe820d72
    // [open] translate statements for this block
    L_0xe820d48:;
    {
        const char* msg = reinterpret_cast<const char*>(native::imageBase() + 0xf7f68e3);
        native::bgfx::sub_bc5f110(0, msg, 0, 0);
    }
    r9_val = static_cast<uint64_t>(ebp_val2) * 0xB8;
    goto L_0xe820d72;

    // 0xe820d5f..0xe820d72: basic block 49
    // 0xe820d5f  imul r9,rbp,0xB8
    // 0xe820d66  cmp ebp,0xFFF
    // 0xe820d6c  jbe 0xE820E2D
    // -> if *u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC97698) <=u 0xFFF goto L_0xe820e2d
    // -> if *u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC97698) >u 0xFFF goto L_0xe820d72
    // [open] translate statements for this block
    L_0xe820d5f:;
    r9_val = static_cast<uint64_t>(ebp_val2) * 0xB8;
    if (ebp_val2 <= 0xFFF) {
        goto L_0xe820e2d;
    }

    // 0xe820d72..0xe820d90: basic block 50
    // 0xe820d72  lea rcx,[r9-0xB8000]
    // 0xe820d79  mov rax,[r14+0xC96178]
    // 0xe820d80  mov r8,[rax]
    // 0xe820d83  cmp rcx,0xB8000
    // 0xe820d8a  jb 0xE820CF0
    // -> if (*u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC97698) * 0xB8)-0xB8000 <u 0xB8000 goto L_0xe820cf0
    // -> if (*u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC97698) * 0xB8)-0xB8000 >=u 0xB8000 goto L_0xe820d90
    // [open] translate statements for this block
    L_0xe820d72:;
    {
        int64_t rcx_val = static_cast<int64_t>(r9_val) - 0xB8000;
        sub_e820910_r9* r9_struct = reinterpret_cast<sub_e820910_r9*>(a1_struct->fc96178);
        r8_ptr = reinterpret_cast<sub_e820910_r8*>(r9_struct->f0);
        if (static_cast<uint64_t>(rcx_val) < 0xB8000) {
            r8_offset = static_cast<uint64_t>(rcx_val);
            goto L_0xe820cf0;
        }
        r9_val += 0xFFFFFFFFFFE90000ULL;
        uint64_t rax = r9_val;
        rax >>= 0xF;
        const uint64_t magic = 0xB21642C8590B217ULL;
        uint64_t edx;
        (void)_umul128(rax, magic, &edx);
        uint32_t eax = static_cast<uint32_t>(edx);
        eax = ~eax;
        if ((eax & 7) == 0) {
            goto L_0xe820dd3;
        }
        edx++;
        edx &= 7;
        goto L_0xe820dc0;
    }

    // 0xe820d90..0xe820db3: basic block 51
    // This block is merged into L_0xe820d72 above
    L_0xe820d90:;
    goto L_0xe820db3;

    // 0xe820db3..0xe820dc0: basic block 52
    // 0xe820db3  inc edx
    // 0xe820db5  and edx,7
    // 0xe820db8  nop [rax+rax]
    // -> if fallthrough goto L_0xe820dc0
    // [open] translate statements for this block
    L_0xe820db3:;
    goto L_0xe820dc0;

    // 0xe820dc0..0xe820dd3: basic block 53
    // 0xe820dc0  add rcx,0xFFFFFFFFFFF48000
    // 0xe820dc7  mov r8,[r8+0xB8000]
    // 0xe820dce  dec rdx
    // 0xe820dd1  jne short 0xE820DC0
    // -> if (Dec ?, ?) != 0 goto L_0xe820dc0
    // -> if (Dec ?, ?) == 0 goto L_0xe820dd3
    // [open] translate statements for this block
    L_0xe820dc0:;
    {
        int64_t rcx_val = r8_offset - 0xB8000;
        for (uint64_t i = edx; i > 0; i--) {
            rcx_val -= 0xB8000;
            r8_ptr = reinterpret_cast<sub_e820910_r8*>(r8_ptr->fb8000);
        }
        r8_offset = static_cast<uint64_t>(rcx_val);
    }
    goto L_0xe820dd3;

    // 0xe820dd3..0xe820de0: basic block 54
    // 0xe820dd3  cmp r9d,0x508000
    // 0xe820dda  jb 0xE820CF0
    // -> if ? <u 0x508000 goto L_0xe820cf0
    // -> if ? >=u 0x508000 goto L_0xe820de0
    // [open] translate statements for this block
    L_0xe820dd3:;
    if (static_cast<uint32_t>(r9_val) < 0x508000) {
        goto L_0xe820cf0;
    }

    // 0xe820de0..0xe820e28: basic block 55
    // 0xe820de0  mov rax,[r8+0xB8000]
    // 0xe820de7  mov rax,[rax+0xB8000]
    // 0xe820dee  mov rax,[rax+0xB8000]
    // 0xe820df5  mov rax,[rax+0xB8000]
    // 0xe820dfc  mov rax,[rax+0xB8000]
    // 0xe820e03  mov rax,[rax+0xB8000]
    // 0xe820e0a  mov rax,[rax+0xB8000]
    // 0xe820e11  add rcx,0xFFFFFFFFFFA40000
    // 0xe820e18  mov r8,[rax+0xB8000]
    // 0xe820e1f  cmp rcx,0xB7FFF
    // 0xe820e26  ja short 0xE820DE0
    // -> if ? >u 0xB7FFF goto L_0xe820de0
    // -> if ? <=u 0xB7FFF goto L_0xe820e28
    // [open] translate statements for this block
    L_0xe820de0:;
    {
        int64_t rcx_val = r8_offset;
        sub_e820910_r8* current_r8 = r8_ptr;
        while (true) {
            // Follow 7 levels of fb8000 pointers
            for (int i = 0; i < 7; i++) {
                current_r8 = reinterpret_cast<sub_e820910_r8*>(current_r8->fb8000);
            }
            rcx_val -= 0x5C0000;
            current_r8 = reinterpret_cast<sub_e820910_r8*>(current_r8->fb8000);
            if (static_cast<uint64_t>(rcx_val) > 0xB7FFF) {
                r8_ptr = current_r8;
                r8_offset = static_cast<uint64_t>(rcx_val);
                continue;
            }
            break;
        }
        r8_ptr = current_r8;
        r8_offset = static_cast<uint64_t>(rcx_val);
    }
    goto L_0xe820e28;

    // 0xe820e28..0xe820e2d: basic block 56
    // 0xe820e28  jmp 0xE820CF0
    // -> if jmp goto L_0xe820cf0
    // [open] translate statements for this block
    L_0xe820e28:;
    goto L_0xe820cf0;

    // 0xe820e2d..0xe820e3f: basic block 57
    // 0xe820e2d  lea rax,[r14+0xBDE178]
    // 0xe820e34  add r9,rax
    // 0xe820e37  mov rcx,r9
    // 0xe820e3a  jmp 0xE820CF3
    // -> if jmp goto L_0xe820cf3
    // [open] translate statements for this block
    L_0xe820e2d:;
    {
        r9_val += reinterpret_cast<uint64_t>(reinterpret_cast<uint8_t*>(a1_struct) + 0xBDE178);
        r8_offset = r9_val;
        goto L_0xe820cf3;
    }

    // 0xe820e3f..0xe820e59: basic block 58
    // 0xe820e3f  movzx r12d,word ptr [rbx+0x10]
    // 0xe820e44  cmp r12,0xFFFF
    // 0xe820e4b  mov ebp,esi
    // 0xe820e4d  movzx r13d,word ptr [rsp+0x34]
    // 0xe820e53  je 0xE820966
    // -> if *u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976A8) == 0xFFFF goto L_0xe820966
    // -> if *u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976A8) != 0xFFFF goto L_0xe820e59
    // [open] translate statements for this block
    L_0xe820e3f:;
    r12_val = rbx->f10;
    param3 = rsi;
    idx = saved_r13w;
    if (r12_val == 0xFFFF) {
        goto L_0xe820966;
    }

    // 0xe820e59..0xe820e74: basic block 59
    // 0xe820e59  lea r15,[r14+0xBDE178]
    // 0xe820e60  mov rcx,r15
    // 0xe820e63  mov rdx,r12
    // 0xe820e66  call 0xE83ABB0
    // 0xe820e6b  cmp r12d,0x1000
    // 0xe820e72  jb short 0xE820E95
    // -> if *u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976A8) <u 0x1000 goto L_0xe820e95
    // -> if *u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976A8) >=u 0x1000 goto L_0xe820e74
    // [open] translate statements for this block
    L_0xe820e59:;
    r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(a1_struct) + 0xBDE178);
    native::helpers::sub_e83abb0(r15_ptr, r12_val);
    if (r12_val < 0x1000) {
        goto L_0xe820e95;
    }

    // 0xe820e74..0xe820e7e: basic block 60
    // 0xe820e74  cmp byte ptr [r14+0xC96190],0
    // 0xe820e7c  je short 0xE820E95
    // -> if *u8(a1+0xC96190) == 0x0 goto L_0xe820e95
    // -> if *u8(a1+0xC96190) != 0x0 goto L_0xe820e7e
    // [open] translate statements for this block
    L_0xe820e74:;
    if (a1_struct->fc96190 == 0) {
        goto L_0xe820e95;
    }

    // 0xe820e7e..0xe820e95: basic block 61
    // 0xe820e7e  lea rdx,[0xF7F68E3]
    // 0xe820e85  xor ecx,ecx
    // 0xe820e87  call 0xBC5F110
    // 0xe820e8c  imul r8,r12,0xB8
    // 0xe820e93  jmp short 0xE820EAB
    // -> if jmp goto L_0xe820eab
    // [open] translate statements for this block
    L_0xe820e7e:;
    {
        const char* msg = reinterpret_cast<const char*>(native::imageBase() + 0xf7f68e3);
        native::bgfx::sub_bc5f110(0, msg, 0, 0);
    }
    r8_val = static_cast<uint64_t>(r12_val) * 0xB8;
    goto L_0xe820eab;

    // 0xe820e95..0xe820eab: basic block 62
    // 0xe820e95  movzx eax,r12w
    // 0xe820e99  imul r8,r12,0xB8
    // 0xe820ea0  cmp eax,0xFFF
    // 0xe820ea5  jbe 0xE82106D
    // -> if u32(u32(u16(*u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976A8)))) <=u 0xFFF goto L_0xe82106d
    // -> if u32(u32(u16(*u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976A8)))) >u 0xFFF goto L_0xe820eab
    // [open] translate statements for this block
    L_0xe820e95:;
    r8_val = static_cast<uint64_t>(r12_val) * 0xB8;
    if (r12_val <= 0xFFF) {
        goto L_0xe82106d;
    }

    // 0xe820eab..0xe820ec9: basic block 63
    // 0xe820eab  lea r15,[r8-0xB8000]
    // 0xe820eb2  mov rax,[r14+0xC96178]
    // 0xe820eb9  mov rcx,[rax]
    // 0xe820ebc  cmp r15,0xB8000
    // 0xe820ec3  jb 0xE820F68
    // -> if (*u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976A8) * 0xB8)-0xB8000 <u 0xB8000 goto L_0xe820f68
    // -> if (*u16((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976A8) * 0xB8)-0xB8000 >=u 0xB8000 goto L_0xe820ec9
    // [open] translate statements for this block
    L_0xe820eab:;
    {
        int64_t r15_val = static_cast<int64_t>(r8_val) - 0xB8000;
        sub_e820910_r9* r9_struct = reinterpret_cast<sub_e820910_r9*>(a1_struct->fc96178);
        r8_ptr = reinterpret_cast<sub_e820910_r8*>(r9_struct->f0);
        if (static_cast<uint64_t>(r15_val) < 0xB8000) {
            r8_offset = static_cast<uint64_t>(r15_val);
            r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(r8_ptr) + r8_offset);
            goto L_0xe820f68;
        }
        r8_val += 0xFFFFFFFFFFE90000ULL;
        uint64_t rax = r8_val;
        rax >>= 0xF;
        const uint64_t magic = 0xB21642C8590B217ULL;
        uint64_t edx;
        (void)_umul128(rax, magic, &edx);
        uint32_t eax = static_cast<uint32_t>(edx);
        eax = ~eax;
        if ((eax & 7) == 0) {
            goto L_0xe820f13;
        }
        edx++;
        edx &= 7;
        goto L_0xe820f00;
    }

    // 0xe820ec9..0xe820eec: basic block 64
    // This block is merged into L_0xe820eab above
    L_0xe820ec9:;
    goto L_0xe820eec;

    // 0xe820eec..0xe820f00: basic block 65
    // 0xe820eec  inc edx
    // 0xe820eee  and edx,7
    // 0xe820ef1  nop [rax+rax]
    // -> if fallthrough goto L_0xe820f00
    // [open] translate statements for this block
    L_0xe820eec:;
    goto L_0xe820f00;

    // 0xe820f00..0xe820f13: basic block 66
    // 0xe820f00  add r15,0xFFFFFFFFFFF48000
    // 0xe820f07  mov rcx,[rcx+0xB8000]
    // 0xe820f0e  dec rdx
    // 0xe820f11  jne short 0xE820F00
    // -> if (Dec ?, ?) != 0 goto L_0xe820f00
    // -> if (Dec ?, ?) == 0 goto L_0xe820f13
    // [open] translate statements for this block
    L_0xe820f00:;
    {
        int64_t r15_val = r8_offset - 0xB8000;
        for (uint64_t i = edx; i > 0; i--) {
            r15_val -= 0xB8000;
            r8_ptr = reinterpret_cast<sub_e820910_r8*>(r8_ptr->fb8000);
        }
        r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(r8_ptr) + r15_val);
    }
    goto L_0xe820f13;

    // 0xe820f13..0xe820f1c: basic block 67
    // 0xe820f13  cmp r8d,0x508000
    // 0xe820f1a  jb short 0xE820F68
    // -> if ? <u 0x508000 goto L_0xe820f68
    // -> if ? >=u 0x508000 goto L_0xe820f1c
    // [open] translate statements for this block
    L_0xe820f13:;
    if (static_cast<uint32_t>(r8_val) < 0x508000) {
        goto L_0xe820f68;
    }
    // Fall through to L_0xe820f1c

    // 0xe820f1c..0xe820f20: basic block 68
    // 0xe820f1c  nop [rax]
    // -> if fallthrough goto L_0xe820f20
    // [open] translate statements for this block
    L_0xe820f1c:;
    // nop, fallthrough

    // 0xe820f20..0xe820f68: basic block 69
    // 0xe820f20  mov rax,[rcx+0xB8000]
    // 0xe820f27  mov rax,[rax+0xB8000]
    // 0xe820f2e  mov rax,[rax+0xB8000]
    // 0xe820f35  mov rax,[rax+0xB8000]
    // 0xe820f3c  mov rax,[rax+0xB8000]
    // 0xe820f43  mov rax,[rax+0xB8000]
    // 0xe820f4a  mov rax,[rax+0xB8000]
    // 0xe820f51  add r15,0xFFFFFFFFFFA40000
    // 0xe820f58  mov rcx,[rax+0xB8000]
    // 0xe820f5f  cmp r15,0xB7FFF
    // 0xe820f66  ja short 0xE820F20
    // -> if ? >u 0xB7FFF goto L_0xe820f20
    // -> if ? <=u 0xB7FFF goto L_0xe820f68
    // [open] translate statements for this block
    L_0xe820f20:;
    {
        int64_t r15_val = r8_offset;
        sub_e820910_r8* current_r8 = r8_ptr;
        while (true) {
            // Follow 7 levels of fb8000 pointers
            for (int i = 0; i < 7; i++) {
                current_r8 = reinterpret_cast<sub_e820910_r8*>(current_r8->fb8000);
            }
            r15_val -= 0x5C0000;
            current_r8 = reinterpret_cast<sub_e820910_r8*>(current_r8->fb8000);
            if (static_cast<uint64_t>(r15_val) > 0xB7FFF) {
                r8_ptr = current_r8;
                r8_offset = static_cast<uint64_t>(r15_val);
                continue;
            }
            break;
        }
        r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(current_r8) + r15_val);
        r8_ptr = current_r8;
        r8_offset = static_cast<uint64_t>(r15_val);
    }
    goto L_0xe820f68;

    // 0xe820f68..0xe820f75: basic block 70
    // 0xe820f68  add r15,rcx
    // 0xe820f6b  test byte ptr [r15+0x99],0x80
    // 0xe820f73  jne short 0xE820F90
    // -> if (? & 0x80) != 0 goto L_0xe820f90
    // -> if (? & 0x80) == 0 goto L_0xe820f75
    // [open] translate statements for this block
    L_0xe820f68:;
    {
        r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(r15_ptr) + r8_offset);
        if ((r15_ptr->f99 & 0x80) != 0) {
            goto L_0xe820f90;
        }
    }
    goto L_0xe820f75;

    // 0xe820f75..0xe820f90: basic block 71
    // 0xe820f75  movzx r8d,word ptr [rbx+0x10]
    // 0xe820f7a  lea rcx,[rdi+0x14458]
    // 0xe820f81  mov rdx,[rdi+0x30]
    // 0xe820f85  mov r9d,0x20
    // 0xe820f8b  call 0xE82D960
    // -> if fallthrough goto L_0xe820f90
    // [open] translate statements for this block
    L_0xe820f75:;
    {
        uint32_t r8d = rbx->f10;
        uint8_t* rcx_ptr = reinterpret_cast<uint8_t*>(ctx) + 0x14458;
        void* rdx_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx) + 0x30);
        native::d3d12::sub_e82d960(rcx_ptr, rdx_val, r8d, 0x20);
    }
    goto L_0xe820f90;

    // 0xe820f90..0xe820f9a: basic block 72
    // 0xe820f90  cmp byte ptr [rbx+0x32],0
    // 0xe820f94  jne 0xE820966
    // -> if *u8((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976CA) != 0x0 goto L_0xe820966
    // -> if *u8((a1 + ((*u16(a0+0x20) * 0x68) * 0x1))+0xC976CA) == 0x0 goto L_0xe820f9a
    // [open] translate statements for this block
    L_0xe820f90:;
    if (rbx->f32 != 0) {
        goto L_0xe820966;
    }

    // 0xe820f9a..0xe820fa7: basic block 73
    // 0xe820f9a  mov rax,[r15+0x2C]
    // 0xe820f9e  mov [rdi+0x24],rax
    // 0xe820fa2  jmp 0xE820966
    // -> if jmp goto L_0xe820966
    // [open] translate statements for this block
    L_0xe820f9a:;
    ctx->f24 = r15_ptr->f2c;
    goto L_0xe820966;

    // 0xe820fa7..0xe820fb9: basic block 74
    // 0xe820fa7  imul r8,r12,0xB8
    // 0xe820fae  cmp eax,0xFFF
    // 0xe820fb3  jbe 0xE821083
    // -> if ? <=u 0xFFF goto L_0xe821083
    // -> if ? >u 0xFFF goto L_0xe820fb9
    // [open] translate statements for this block
    L_0xe820fa7:;
    r8_val = static_cast<uint64_t>(r12_val) * 0xB8;
    if (r12_val <= 0xFFF) {
        goto L_0xe821083;
    }

    // 0xe820fb9..0xe820fd7: basic block 75
    // 0xe820fb9  lea r15,[r8-0xB8000]
    // 0xe820fc0  mov rax,[r14+0xC96178]
    // 0xe820fc7  mov rcx,[rax]
    // 0xe820fca  cmp r15,0xB8000
    // 0xe820fd1  jb 0xE821068
    // -> if ? <u 0xB8000 goto L_0xe821068
    // -> if ? >=u 0xB8000 goto L_0xe820fd7
    // [open] translate statements for this block
    L_0xe820fb9:;
    {
        int64_t r15_val = static_cast<int64_t>(r8_val) - 0xB8000;
        sub_e820910_r9* r9_struct = reinterpret_cast<sub_e820910_r9*>(a1_struct->fc96178);
        r8_ptr = reinterpret_cast<sub_e820910_r8*>(r9_struct->f0);
        if (static_cast<uint64_t>(r15_val) < 0xB8000) {
            r8_offset = static_cast<uint64_t>(r15_val);
            r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(r8_ptr) + r8_offset);
            goto L_0xe821068;
        }
        r8_val += 0xFFFFFFFFFFE90000ULL;
        uint64_t rax = r8_val;
        rax >>= 0xF;
        const uint64_t magic = 0xB21642C8590B217ULL;
        uint64_t edx;
        (void)_umul128(rax, magic, &edx);
        uint32_t eax = static_cast<uint32_t>(edx);
        eax = ~eax;
        if ((eax & 7) == 0) {
            goto L_0xe821013;
        }
        edx++;
        edx &= 7;
        goto L_0xe821000;
    }

    // 0xe820fd7..0xe820ffa: basic block 76
    // This block is merged into L_0xe820fb9 above
    L_0xe820fd7:;
    goto L_0xe820ffa;

    // 0xe820ffa..0xe821000: basic block 77
    // 0xe820ffa  inc edx
    // 0xe820ffc  and edx,7
    // 0xe820fff  nop
    // -> if fallthrough goto L_0xe821000
    // [open] translate statements for this block
    L_0xe820ffa:;
    goto L_0xe821000;

    // 0xe821000..0xe821013: basic block 78
    // 0xe821000  add r15,0xFFFFFFFFFFF48000
    // 0xe821007  mov rcx,[rcx+0xB8000]
    // 0xe82100e  dec rdx
    // 0xe821011  jne short 0xE821000
    // -> if (Dec ?, ?) != 0 goto L_0xe821000
    // -> if (Dec ?, ?) == 0 goto L_0xe821013
    // [open] translate statements for this block
    L_0xe821000:;
    {
        int64_t r15_val = r8_offset - 0xB8000;
        for (uint64_t i = edx; i > 0; i--) {
            r15_val -= 0xB8000;
            r8_ptr = reinterpret_cast<sub_e820910_r8*>(r8_ptr->fb8000);
        }
        r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(r8_ptr) + r15_val);
    }
    goto L_0xe821013;

    // 0xe821013..0xe82101c: basic block 79
    // 0xe821013  cmp r8d,0x508000
    // 0xe82101a  jb short 0xE821068
    // -> if ? <u 0x508000 goto L_0xe821068
    // -> if ? >=u 0x508000 goto L_0xe82101c
    // [open] translate statements for this block
    L_0xe821013:;
    if (static_cast<uint32_t>(r8_val) < 0x508000) {
        goto L_0xe821068;
    }
    // Fall through to L_0xe82101c

    // 0xe82101c..0xe821020: basic block 80
    // 0xe82101c  nop [rax]
    // -> if fallthrough goto L_0xe821020
    // [open] translate statements for this block
    L_0xe82101c:;
    // nop, fallthrough

    // 0xe821020..0xe821068: basic block 81
    // 0xe821020  mov rax,[rcx+0xB8000]
    // 0xe821027  mov rax,[rax+0xB8000]
    // 0xe82102e  mov rax,[rax+0xB8000]
    // 0xe821035  mov rax,[rax+0xB8000]
    // 0xe82103c  mov rax,[rax+0xB8000]
    // 0xe821043  mov rax,[rax+0xB8000]
    // 0xe82104a  mov rax,[rax+0xB8000]
    // 0xe821051  add r15,0xFFFFFFFFFFA40000
    // 0xe821058  mov rcx,[rax+0xB8000]
    // 0xe82105f  cmp r15,0xB7FFF
    // 0xe821066  ja short 0xE821020
    // -> if ? >u 0xB7FFF goto L_0xe821020
    // -> if ? <=u 0xB7FFF goto L_0xe821068
    // [open] translate statements for this block
    L_0xe821020:;
    {
        int64_t r15_val = r8_offset;
        sub_e820910_r8* current_r8 = r8_ptr;
        while (true) {
            // Follow 7 levels of fb8000 pointers
            for (int i = 0; i < 7; i++) {
                current_r8 = reinterpret_cast<sub_e820910_r8*>(current_r8->fb8000);
            }
            r15_val -= 0x5C0000;
            current_r8 = reinterpret_cast<sub_e820910_r8*>(current_r8->fb8000);
            if (static_cast<uint64_t>(r15_val) > 0xB7FFF) {
                r8_ptr = current_r8;
                r8_offset = static_cast<uint64_t>(r15_val);
                continue;
            }
            break;
        }
        r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(current_r8) + r15_val);
        r8_ptr = current_r8;
        r8_offset = static_cast<uint64_t>(r15_val);
    }
    goto L_0xe821068;

    // 0xe821068..0xe82106d: basic block 82
    // 0xe821068  add r15,rcx
    // 0xe82106b  jmp short 0xE821086
    // -> if jmp goto L_0xe821086
    // [open] translate statements for this block
    L_0xe821068:;
    {
        r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(r15_ptr) + r8_offset);
    }
    goto L_0xe821086;

    // 0xe82106d..0xe82107e: basic block 83
    // 0xe82106d  add r15,r8
    // 0xe821070  test byte ptr [r15+0x99],0x80
    // 0xe821078  je 0xE820F75
    // -> if (? & 0x80) == 0 goto L_0xe820f75
    // -> if (? & 0x80) != 0 goto L_0xe82107e
    // [open] translate statements for this block
    L_0xe82106d:;
    {
        r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(r15_ptr) + r8_val);
        if ((r15_ptr->f99 & 0x80) == 0) {
            goto L_0xe820f75;
        }
    }
    goto L_0xe82107e;

    // 0xe82107e..0xe821083: basic block 84
    // 0xe82107e  jmp 0xE820F90
    // -> if jmp goto L_0xe820f90
    // [open] translate statements for this block
    L_0xe82107e:;
    goto L_0xe820f90;

    // 0xe821083..0xe821086: basic block 85
    // 0xe821083  add r15,r8
    // -> if fallthrough goto L_0xe821086
    // [open] translate statements for this block
    L_0xe821083:;
    {
        r15_ptr = reinterpret_cast<sub_e820910_r15*>(reinterpret_cast<uint8_t*>(r15_ptr) + r8_val);
    }
    goto L_0xe821086;

    // 0xe821086..0xe821093: basic block 86
    // 0xe821086  mov rax,[r15+0x2C]
    // 0xe82108a  mov [rdi+0x24],rax
    // 0xe82108e  movzx r12d,word ptr [rbx+0x10]
    // -> if fallthrough goto L_0xe821093
    // [open] translate statements for this block
    L_0xe821086:;
    ctx->f24 = r15_ptr->f2c;
    r12_val = rbx->f10;
    goto L_0xe821093;

    // 0xe821093..0xe8210ac: basic block 87
    // 0xe821093  lea rcx,[rdi+0x14458]
    // 0xe82109a  mov rdx,[rdi+0x30]
    // 0xe82109e  mov r8d,r12d
    // 0xe8210a1  mov r9d,0x10
    // 0xe8210a7  call 0xE82D960
    // -> if fallthrough goto L_0xe8210ac
    // [open] translate statements for this block
    L_0xe821093:;
    {
        uint8_t* rcx_ptr = reinterpret_cast<uint8_t*>(ctx) + 0x14458;
        void* rdx_val = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx) + 0x30);
        native::d3d12::sub_e82d960(rcx_ptr, rdx_val, r12_val, 0x10);
    }
    goto L_0xe8210ac;

    // 0xe8210ac..0xe8210d7: basic block 88
    // 0xe8210ac  mov rcx,[rdi+0x30]
    // 0xe8210b0  mov r8,[rdi+0x10]
    // 0xe8210b4  mov r9,[rdi+0x18]
    // 0xe8210b8  movzx edx,byte ptr [rbx+0x32]
    // 0xe8210bc  mov rax,[rcx]
    // 0xe8210bf  mov rax,[rax+0x170]
    // 0xe8210c6  mov [rsp+0x20],r9
    // 0xe8210cb  mov r9d,1
    // 0xe8210d1  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe8210d7
    // [open] translate statements for this block
    L_0xe8210ac:;
    {
        void* rcx_ptr = ctx->f30;
        void* r8_val2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ctx->f10));
        void* r9_val2 = reinterpret_cast<void*>(static_cast<uintptr_t>(ctx->f18));
        uint32_t edx = rbx->f32;
        void* vtable = *static_cast<void**>(rcx_ptr);
        using FnType = uint64_t(*)(void*, void*, void*, uint32_t, uint32_t);
        FnType fn = reinterpret_cast<FnType>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x170));
        fn(rcx_ptr, r8_val2, r9_val2, edx, 1);
    }
    goto L_0xe8210d7;

    // 0xe8210d7..0xe8210f7: basic block 89
    // 0xe8210d7  mov [rdi+0x20],r13w
    // 0xe8210dc  mov [rdi+0x2C],bpl
    // 0xe8210e0  mov rax,[rsp+0x80]
    // 0xe8210e8  xor rax,rsp
    // 0xe8210eb  mov rcx,[0x1230A0C0]
    // 0xe8210f2  cmp rcx,rax
    // 0xe8210f5  jne short 0xE82110B
    // -> if *(&data_1230a0c0) != ? goto L_0xe82110b
    // -> if *(&data_1230a0c0) == ? goto L_0xe8210f7
    // [open] translate statements for this block
    L_0xe8210d7:;
    ctx->f20 = static_cast<uint16_t>(idx);
    ctx->f2c = param3;
    // Stack cookie check - if it fails, call security handler
    uint64_t cookie = native::gameData<uint64_t>(0x1230A0C0);
    uint64_t check_val = cookie ^ reinterpret_cast<uint64_t>(&cookie);
    if (check_val != cookie) {
        goto L_0xe82110b;
    }

    // 0xe8210f7..0xe82110b: basic block 90
    // 0xe8210f7  add rsp,0x88
    // 0xe8210fe  pop rbx
    // 0xe8210ff  pop rbp
    // 0xe821100  pop rdi
    // 0xe821101  pop rsi
    // 0xe821102  pop r12
    // 0xe821104  pop r13
    // 0xe821106  pop r14
    // 0xe821108  pop r15
    // 0xe82110a  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe8210f7:;
    return reinterpret_cast<uintptr_t>(ctx);

    // 0xe82110b..0xe82111c: basic block 91
    // 0xe82110b  mov rcx,[rsp+0x80]
    // 0xe821113  xor rcx,rsp
    // 0xe821116  call 0xE951550
    // 0xe82111b  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe82110b:;
    {
        uint64_t rcx_val = cookie ^ reinterpret_cast<uint64_t>(&cookie);
        sub_e951550(rcx_val);
        return 0; // unreachable: sub_e951550 (stack-cookie failure) never returns (original ends in int3)
    }

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
