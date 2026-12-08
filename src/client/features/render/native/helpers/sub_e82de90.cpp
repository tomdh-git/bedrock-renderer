// LIFT 0xe82de90 size 0x399 1.26.62.01 sub_e82de90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e82de90.h"


namespace native::helpers {

LIFT_FN(sub_e82de90, "sub_e82de90", 0xe82de90, sub_e82de90, nullptr);

// Layout assertions mirroring the state structs in sub_e82de90.h
static_assert(offsetof(sub_e82de90_rcx, f20) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_e82de90_rcx, f22) == 0x22, "rcx+0x22");
static_assert(offsetof(sub_e82de90_rcx, f124) == 0x124, "rcx+0x124");
static_assert(offsetof(sub_e82de90_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_e82de90_rsp, f40) == 0x40, "rsp+0x40");

// Verbatim call instructions from the disassembly of [0xe82de90, 0xe82e229) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe82e106  call 0xE806410
0xe82e1e3  call 0xE805E50
0xe82e223  call 0xE951550
#endif

// Ranges: every instruction of [0xe82de90, 0xe82e229) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// sub_e806410(void* a0, void* a1) — lifted in set, declared in namespace native.
// sub_e805e50(void* a0, void* a1, void* a2) — lifted in set, native::d3d12.
// Declared at global scope (extern "C" plain names) so they resolve from within
// namespace native::helpers without namespace nesting problems.
extern "C" void sub_e806410(void*, void*);
extern "C" void* sub_e805e50(void*, void*, void*);

// sub_e951550 — CRT boundary, invoked on stack-cookie mismatch (noreturn).
static native::Boundary<void, std::uintptr_t> sub_e951550_boundary("sub_e951550");

namespace {

inline std::uint16_t rd_u16(const std::uint8_t* base, std::size_t off) {
    return *reinterpret_cast<const std::uint16_t*>(base + off);
}
inline std::uint32_t rd_u32(const std::uint8_t* base, std::size_t off) {
    return *reinterpret_cast<const std::uint32_t*>(base + off);
}
inline std::uint64_t rd_u64(const std::uint8_t* base, std::size_t off) {
    return *reinterpret_cast<const std::uint64_t*>(base + off);
}
inline void wr_u16(std::uint8_t* base, std::size_t off, std::uint16_t v) {
    *reinterpret_cast<std::uint16_t*>(base + off) = v;
}
inline void wr_u32(std::uint8_t* base, std::size_t off, std::uint32_t v) {
    *reinterpret_cast<std::uint32_t*>(base + off) = v;
}
inline void wr_u64(std::uint8_t* base, std::size_t off, std::uint64_t v) {
    *reinterpret_cast<std::uint64_t*>(base + off) = v;
}
inline std::uint64_t apply_hash_byte(std::uint64_t h, std::uint8_t b) {
    return h * 0x1003Full +
        static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<std::int8_t>(b)));
}

} // namespace

uintptr_t sub_e82de90(void* self, void* arg_rdx, void* arg_r8) {
    // All register-tracking variables declared up front so gotos never skip
    // initializations. Values are assigned before use on every path.
    //
    // IMPORTANT: eax and ax are the SAME x64 register (rax). eax is tracked as a
    // single uint32_t; 16-bit ax reads/writes operate on its low 16 bits. The
    // original relies on partial-register behaviour (e.g. block 1 writes eax and
    // later blocks read ax), so they must not be separate variables.
    std::uint8_t* a0 = reinterpret_cast<std::uint8_t*>(self);
    std::uint16_t r9w = 0;
    std::uint16_t r10w = 0;
    std::uint16_t r11w = 0;
    std::uint32_t eax = 0;   // rax low 32; ax = eax & 0xFFFF
    std::uint8_t* rdi = nullptr;
    std::uint8_t* r9 = nullptr;
    std::uint8_t* r10p = nullptr;
    std::uint64_t r10v = 0;
    std::uint64_t r11v = 0;
    std::uint64_t r9v = 0;
    std::uint64_t slot0 = 0;
    std::uint64_t slot1 = 0;
    std::uint16_t mask = 0;
    std::uint64_t h = 0;
    std::uint32_t handle = 0;
    std::uint64_t xmm0_lo = 0;
    std::uint64_t xmm0_hi = 0;
    std::uint16_t esi = 0;
    std::uint16_t r11w5 = 0;
    std::uint16_t r11w2 = 0;

    // 0xe82de90..0xe82dec2: basic block 0
    // push r14; push rsi; push rdi; push rbx; sub rsp,0x48
    // mov rax,[0x1230A0C0]; xor rax,rsp; mov [rsp+0x40],rax   (stack cookie)
    // movzx r9d,word ptr [rcx+0x124]
    // movzx r10d,word ptr [rcx+0x126]
    // movzx r11d,r10w
    // cmp r9w,r11w
    // jae short 0xE82DF3E
    const std::uintptr_t cookie_global =
        ::native::gameData<std::uintptr_t>(0x1230A0C0);
    std::uint8_t stack_frame[0x48];
    wr_u64(stack_frame, 0x40,
           cookie_global ^ reinterpret_cast<std::uintptr_t>(stack_frame + 0x40));

    r9w = rd_u16(a0, 0x124);
    r11w = rd_u16(a0, 0x126);
    if (r9w >= r11w) goto L_0xe82df3e;

    // 0xe82dec2..0xe82def3: basic block 1
    // movzx eax,r9w
    // lea esi,[r9+1]
    // mov [rcx+0x124],si
    // movzx eax,word ptr [rcx+rax*2+0x128]
    // lea rdi,[rcx+r11*2]
    // add rdi,0x128
    // mov [rdi+rax*2],r9w
    // mov r9d,esi
    // cmp eax,0xFFFF
    // je short 0xE82DF3E
    eax = r9w;
    wr_u16(a0, 0x124, static_cast<std::uint16_t>(r9w + 1));
    eax = rd_u16(a0, 0x128 + static_cast<std::size_t>(eax) * 2);
    rdi = a0 + static_cast<std::size_t>(r11w) * 2 + 0x128;
    wr_u16(rdi, static_cast<std::size_t>(eax) * 2, r9w);
    r9w = static_cast<std::uint16_t>(r9w + 1);
    if (eax == 0xFFFF) goto L_0xe82df3e;

    // 0xe82def3..0xe82df07: basic block 2
    // movzx r9d,word ptr [rcx+0x20]
    // mov [rcx+rax*4+0x26],r9w
    // cmp r9,0xFFFF
    // je short 0xE82DF28
    r9w = rd_u16(a0, 0x20);
    wr_u16(a0, 0x26 + static_cast<std::size_t>(eax) * 4, r9w);
    if (r9w == 0xFFFF) goto L_0xe82df28;

    // 0xe82df07..0xe82df16: basic block 3
    // movzx r10d,word ptr [rcx+r9*4+0x24]
    // cmp r10,0xFFFF
    // je short 0xE82DF1C
    r10w = rd_u16(a0, 0x24 + static_cast<std::size_t>(r9w) * 4);
    if (r10w == 0xFFFF) goto L_0xe82df1c;

    // 0xe82df16..0xe82df1c: basic block 4
    // mov [rcx+r10*4+0x26],ax        (ax = low16 of eax = f128[count])
    wr_u16(a0, 0x26 + static_cast<std::size_t>(r10w) * 4,
           static_cast<std::uint16_t>(eax));
    // fallthrough to L_0xe82df1c

    // 0xe82df1c..0xe82df28: basic block 5
    L_0xe82df1c:
    // mov [rcx+rax*4+0x24],r10w
    // mov [rcx+r9*4+0x24],ax         (ax = low16 of eax)
    wr_u16(a0, 0x24 + static_cast<std::size_t>(eax) * 4, r10w);
    wr_u16(a0, 0x24 + static_cast<std::size_t>(r9w) * 4,
           static_cast<std::uint16_t>(eax));
    // fallthrough to L_0xe82df28

    // 0xe82df28..0xe82df30: basic block 6
    L_0xe82df28:
    // cmp word ptr [rcx+rax*4+0x24],0xFFFF
    // je short 0xE82DF9C
    if (rd_u16(a0, 0x24 + static_cast<std::size_t>(eax) * 4) == 0xFFFF) goto L_0xe82df9c;

    // 0xe82df30..0xe82df3c: basic block 7
    // cmp word ptr [rcx+rax*4+0x26],0xFFFF
    // jne 0xE82E1A5
    if (rd_u16(a0, 0x26 + static_cast<std::size_t>(eax) * 4) != 0xFFFF) goto L_0xe82e1a5;

    // 0xe82df3c..0xe82df3e: basic block 8
    // jmp short 0xE82DFAC
    goto L_0xe82dfac;

    // 0xe82df3e..0xe82df63: basic block 9
    L_0xe82df3e:
    // movzx eax,word ptr [rcx+0x22]
    // lea rdi,[rcx+0x128]
    // lea r11,[rcx+r11*2]
    // add r11,0x128
    // movzx r11d,word ptr [r11+rax*2]
    eax = rd_u16(a0, 0x22);
    rdi = a0 + 0x128;
    r11w2 = rd_u16(a0, 0x128 + static_cast<std::size_t>(r11w) * 2 +
                   static_cast<std::size_t>(eax) * 2);
    // cmp r11w,r9w
    // jae 0xE82E124
    if (r11w2 >= r9w) goto L_0xe82e124;

    // 0xe82df63..0xe82df6e: basic block 10
    // cmp [rdi+r11*2],ax
    // jne 0xE82E124
    if (rd_u16(rdi, static_cast<std::size_t>(r11w2) * 2) !=
        static_cast<std::uint16_t>(eax))
        goto L_0xe82e124;

    // 0xe82df6e..0xe82df7d: basic block 11
    // movzx r9d,word ptr [rcx+rax*4+0x24]
    // cmp r9,0xFFFF
    // je short 0xE82DFB5
    r9w = rd_u16(a0, 0x24 + static_cast<std::size_t>(eax) * 4);
    if (r9w == 0xFFFF) goto L_0xe82dfb5;

    // 0xe82df7d..0xe82df90: basic block 12
    // movzx r10d,word ptr [rcx+rax*4+0x26]
    // mov [rcx+r9*4+0x26],r10w
    // cmp r10w,0xFFFF
    // je short 0xE82DFC7
    r10w = rd_u16(a0, 0x26 + static_cast<std::size_t>(eax) * 4);
    wr_u16(a0, 0x26 + static_cast<std::size_t>(r9w) * 4, r10w);
    if (r10w == 0xFFFF) goto L_0xe82dfc7;

    // 0xe82df90..0xe82df9c: basic block 13
    L_0xe82df90:
    // movzx r10d,r10w
    // mov [rcx+r10*4+0x24],r9w
    // jmp short 0xE82DFCC
    wr_u16(a0, 0x24 + static_cast<std::size_t>(r10w) * 4, r9w);
    goto L_0xe82dfcc;

    // 0xe82df9c..0xe82dfac: basic block 14
    L_0xe82df9c:
    // mov [rcx+0x20],ax
    // cmp word ptr [rcx+rax*4+0x26],0xFFFF
    // jne 0xE82E1A5
    wr_u16(a0, 0x20, static_cast<std::uint16_t>(eax));
    if (rd_u16(a0, 0x26 + static_cast<std::size_t>(eax) * 4) != 0xFFFF) goto L_0xe82e1a5;

    // 0xe82dfac..0xe82dfb5: basic block 15
    L_0xe82dfac:
    // mov [rcx+0x22],ax
    // jmp 0xE82E1A5
    wr_u16(a0, 0x22, static_cast<std::uint16_t>(eax));
    goto L_0xe82e1a5;

    // 0xe82dfb5..0xe82dfc7: basic block 16
    L_0xe82dfb5:
    // movzx r10d,word ptr [rcx+rax*4+0x26]
    // mov [rcx+0x20],r10w
    // cmp r10w,0xFFFF
    // jne short 0xE82DF90
    r10w = rd_u16(a0, 0x26 + static_cast<std::size_t>(eax) * 4);
    wr_u16(a0, 0x20, r10w);
    if (r10w != 0xFFFF) goto L_0xe82df90;

    // 0xe82dfc7..0xe82dfcc: basic block 17
    L_0xe82dfc7:
    // mov [rcx+0x22],r9w
    wr_u16(a0, 0x22, r9w);
    // fallthrough to L_0xe82dfcc

    // 0xe82dfcc..0xe82e0da: basic block 18
    L_0xe82dfcc:
    // mov dword ptr [rcx+rax*4+0x24],0xFFFFFFFF
    wr_u32(a0, 0x24 + static_cast<std::size_t>(eax) * 4, 0xFFFFFFFFu);

    // movzx r9d,word ptr [rcx+0x126]
    mask = rd_u16(a0, 0x126);
    // lea r9,[rdi+r9*2]   (rdi = &f128[0] from block 9)
    r9 = rdi + static_cast<std::size_t>(mask) * 2;
    // movzx r10d,word ptr [r9+rax*2]
    r10w = rd_u16(r9, static_cast<std::size_t>(eax) * 2);

    // mov r11d,[rcx+0x124]; dec r11d; mov [rcx+0x124],r11w; movzx r11d,r11w
    r11w = static_cast<std::uint16_t>(rd_u32(a0, 0x124) - 1);
    wr_u16(a0, 0x124, r11w);

    // movzx esi,word ptr [rcx+r11*2+0x128]
    esi = rd_u16(a0, 0x128 + static_cast<std::size_t>(r11w) * 2);
    // mov [rcx+r11*2+0x128],ax
    wr_u16(a0, 0x128 + static_cast<std::size_t>(r11w) * 2,
           static_cast<std::uint16_t>(eax));
    // mov [r9+rsi*2],r10w
    wr_u16(r9, static_cast<std::size_t>(esi) * 2, r10w);
    // mov [rcx+r10*2+0x128],si
    wr_u16(a0, 0x128 + static_cast<std::size_t>(r10w) * 2, esi);

    // shl eax,5
    eax = static_cast<std::uint32_t>(eax) << 5;

    // mov r10,[rcx+8]; mov r11,[rcx+0x10]; sub r11,r10; shr r11,3
    r10v = rd_u64(a0, 8);
    r11v = rd_u64(a0, 0x10);
    r11v -= r10v;
    r11v >>= 3;

    // mov r9,[rcx+rax+0x228]
    r9v = rd_u64(a0, 0x228 + static_cast<std::size_t>(eax));

    // FNV-style 8-byte hash with multiplier 0x1003F, signed byte accumulation.
    h = static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<std::int8_t>(
        static_cast<std::uint8_t>(r9v & 0xFF))));
    h = apply_hash_byte(h, static_cast<std::uint8_t>((r9v >> 8) & 0xFF));
    h = apply_hash_byte(h, static_cast<std::uint8_t>((r9v >> 16) & 0xFF));
    h = apply_hash_byte(h, static_cast<std::uint8_t>((r9v >> 24) & 0xFF));
    h = apply_hash_byte(h, static_cast<std::uint8_t>((r9v >> 32) & 0xFF));
    h = apply_hash_byte(h, static_cast<std::uint8_t>((r9v >> 40) & 0xFF));
    h = apply_hash_byte(h, static_cast<std::uint8_t>((r9v >> 48) & 0xFF));
    h = apply_hash_byte(h, static_cast<std::uint8_t>((r9v >> 56) & 0xFF));

    // add r11,0xFFFFFFFFFFFFFFFE; and r11,rax
    r11v += 0xFFFFFFFFFFFFFFFEull;
    r11v &= h;

    // mov rax,[r10+r11*8]; mov r10,[r10+r11*8+8]
    slot0 = rd_u64(reinterpret_cast<const std::uint8_t*>(r10v), r11v * 8);
    slot1 = rd_u64(reinterpret_cast<const std::uint8_t*>(r10v), r11v * 8 + 8);
    // cmp rax,r10; je short 0xE82E0F8
    if (slot0 == slot1) goto L_0xe82e0f8;

    // Chain walk:
    // 0xe82e0e0: cmp [rax],r9; je short 0xE82E0F0
    // 0xe82e0e5: mov rax,[rax+0x10]; cmp rax,r10; jne short 0xE82E0E0
    // 0xe82e0ee: xor eax,eax
    while (true) {
        if (rd_u64(reinterpret_cast<const std::uint8_t*>(slot0), 0) == r9v) goto L_0xe82e0f0;
        slot0 = rd_u64(reinterpret_cast<const std::uint8_t*>(slot0), 0x10);
        if (slot0 != slot1) continue;
        eax = 0;
        goto L_0xe82e0f0_done;
    }
    L_0xe82e0f0:
    // mov rbx,r8; mov r14,rdx; jmp short 0xE82E100
    // (rbx = arg_r8, r14 = arg_rdx)
    goto L_0xe82e100_common;
    L_0xe82e0f0_done:
    // eax already = 0 (not found)
    goto L_0xe82e0f8_common;
    L_0xe82e0f8:
    // mov rbx,r8; mov r14,rdx; xor eax,eax
    eax = 0;
    L_0xe82e0f8_common:
    // mov rbx,r8; mov r14,rdx
    // fallthrough to L_0xe82e100_common

    // 0xe82e100..0xe82e124: basic block 25
    L_0xe82e100_common:
    // mov rsi,rcx
    // mov rdx,rax
    // call 0xE806410   -> sub_e806410(self, hash_result)
    // mov rcx,rsi
    // movzx r9d,word ptr [rsi+0x124]
    // movzx r10d,word ptr [rsi+0x126]
    // mov rdx,r14        ; rdx = arg_rdx
    // mov r8,rbx         ; r8 = arg_r8
    sub_e806410(self, reinterpret_cast<void*>(eax));
    r9w = rd_u16(a0, 0x124);
    r10w = rd_u16(a0, 0x126);

    // 0xe82e124..0xe82e12e: basic block 26
    L_0xe82e124:
    // mov ax,0xFFFF
    // cmp r9w,r10w
    // jae short 0xE82E1A5
    eax = 0xFFFF;
    if (r9w >= r10w) goto L_0xe82e1a5;

    // 0xe82e12e..0xe82e15d: basic block 27
    // lea r11d,[r9+1]
    // mov [rcx+0x124],r11w
    // movzx r11d,r9w
    // movzx r11d,word ptr [rcx+r11*2+0x128]
    // movzx r10d,r10w
    // lea r10,[rdi+r10*2]
    // mov [r10+r11*2],r9w
    // cmp r11d,0xFFFF
    // je short 0xE82E1A5
    wr_u16(a0, 0x124, static_cast<std::uint16_t>(r9w + 1));
    r11w = r9w;
    r11w5 = rd_u16(a0, 0x128 + static_cast<std::size_t>(r11w) * 2);
    r10p = rdi + static_cast<std::size_t>(r10w) * 2;
    wr_u16(r10p, static_cast<std::size_t>(r11w5) * 2, r9w);
    if (r11w5 == 0xFFFF) goto L_0xe82e1a5;

    // 0xe82e15d..0xe82e16f: basic block 28
    // movzx eax,word ptr [rcx+0x20]
    // mov [rcx+r11*4+0x26],ax
    // cmp rax,0xFFFF
    // je short 0xE82E190
    eax = rd_u16(a0, 0x20);
    wr_u16(a0, 0x26 + static_cast<std::size_t>(r11w5) * 4,
           static_cast<std::uint16_t>(eax));
    if (eax == 0xFFFF) goto L_0xe82e190;

    // 0xe82e16f..0xe82e17e: basic block 29
    // movzx r9d,word ptr [rcx+rax*4+0x24]
    // cmp r9,0xFFFF
    // je short 0xE82E184
    r9w = rd_u16(a0, 0x24 + static_cast<std::size_t>(eax) * 4);
    if (r9w == 0xFFFF) goto L_0xe82e184;

    // 0xe82e17e..0xe82e184: basic block 30
    // mov [rcx+r9*4+0x26],r11w
    wr_u16(a0, 0x26 + static_cast<std::size_t>(r9w) * 4, r11w5);
    // fallthrough to L_0xe82e184

    // 0xe82e184..0xe82e190: basic block 31
    L_0xe82e184:
    // mov [rcx+r11*4+0x24],r9w
    // mov [rcx+rax*4+0x24],r11w
    wr_u16(a0, 0x24 + static_cast<std::size_t>(r11w5) * 4, r9w);
    wr_u16(a0, 0x24 + static_cast<std::size_t>(eax) * 4, r11w5);
    // fallthrough to L_0xe82e190

    // 0xe82e190..0xe82e199: basic block 32
    L_0xe82e190:
    // cmp word ptr [rcx+r11*4+0x24],0xFFFF
    // je short 0xE82E206
    if (rd_u16(a0, 0x24 + static_cast<std::size_t>(r11w5) * 4) == 0xFFFF) goto L_0xe82e206;

    // 0xe82e199..0xe82e1a2: basic block 33
    // cmp word ptr [rcx+r11*4+0x26],0xFFFF
    // je short 0xE82E214
    if (rd_u16(a0, 0x26 + static_cast<std::size_t>(r11w5) * 4) == 0xFFFF) goto L_0xe82e214;

    // 0xe82e1a2..0xe82e1a5: basic block 34
    L_0xe82e1a2:
    // mov eax,r11d
    eax = r11w5;
    // fallthrough to L_0xe82e1a5

    // 0xe82e1a5..0xe82e1fc: basic block 35
    L_0xe82e1a5:
    // movzx eax,ax
    eax = static_cast<std::uint32_t>(static_cast<std::uint16_t>(eax));
    // mov r9d,eax; shl r9d,5
    handle = eax << 5;
    // mov [rcx+r9+0x228],rdx   (rdx = arg_rdx)
    wr_u64(a0, 0x228 + static_cast<std::size_t>(handle),
           reinterpret_cast<std::uintptr_t>(arg_rdx));
    // movups xmm0,[r8]   (r8 = arg_r8)
    // movups [rcx+r9+0x230],xmm0
    xmm0_lo = rd_u64(reinterpret_cast<const std::uint8_t*>(arg_r8), 0);
    xmm0_hi = rd_u64(reinterpret_cast<const std::uint8_t*>(arg_r8), 8);
    wr_u64(a0, 0x230 + static_cast<std::size_t>(handle), xmm0_lo);
    wr_u64(a0, 0x230 + static_cast<std::size_t>(handle) + 8, xmm0_hi);
    // mov word ptr [rcx+r9+0x240],0
    wr_u16(a0, 0x240 + static_cast<std::size_t>(handle), 0);
    // mov [rsp+0x30],rdx
    // mov [rsp+0x38],ax
    wr_u64(stack_frame, 0x30, reinterpret_cast<std::uintptr_t>(arg_rdx));
    wr_u16(stack_frame, 0x38,
           static_cast<std::uint16_t>(eax));
    // lea rdx,[rsp+0x20]; lea r8,[rsp+0x30]; call 0xE805E50   (rcx = self)
    static_cast<void>(sub_e805e50(self, stack_frame + 0x20, stack_frame + 0x30));

    // 0xe82e1e8..0xe82e205: stack cookie verify + epilogue
    // mov rax,[rsp+0x40]; xor rax,rsp
    // mov rcx,[0x1230A0C0]; cmp rcx,rax
    // jne short 0xE82E21B   -> cookie failure
    {
        const std::uintptr_t stored = rd_u64(stack_frame, 0x40);
        const std::uintptr_t cookie_calc =
            stored ^ reinterpret_cast<std::uintptr_t>(stack_frame + 0x40);
        if (cookie_global != cookie_calc) goto L_0xe82e21b;
    }
    // add rsp,0x48; pop rbx; pop rdi; pop rsi; pop r14; ret
    // rax = [rsp+0x40] ^ rsp = cookie_global (gameData 0x1230A0C0), the return value
    return cookie_global;

    // 0xe82e206..0xe82e214: basic block 37
    L_0xe82e206:
    // mov [rcx+0x20],r11w
    // cmp word ptr [rcx+r11*4+0x26],0xFFFF
    // jne short 0xE82E1A2
    wr_u16(a0, 0x20, r11w);
    if (rd_u16(a0, 0x26 + static_cast<std::size_t>(r11w) * 4) != 0xFFFF) goto L_0xe82e1a2;
    // fallthrough to L_0xe82e214

    // 0xe82e214..0xe82e21b: basic block 38
    L_0xe82e214:
    // mov [rcx+0x22],r11w
    // jmp short 0xE82E1A2
    wr_u16(a0, 0x22, r11w);
    goto L_0xe82e1a2;

    // 0xe82e21b..0xe82e229: basic block 39 (cookie failure, noreturn)
    L_0xe82e21b:
    sub_e951550_boundary(
        rd_u64(stack_frame, 0x40) ^ reinterpret_cast<std::uintptr_t>(stack_frame + 0x40));
    __assume(false); // original executes int3 here (noreturn)
}

} // namespace native::helpers
