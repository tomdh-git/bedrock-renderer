// LIFT 0xc292a20 size 0xb63 1.26.62.01 MaterialRepository::loadFile
#include "client/features/render/native/dragon/sub_c292a20.h"

#include <cstdint>
#include <cstring>

#include "client/features/render/native/Lift.h"

namespace native {

bool sub_c292a20(void* this_ptr, void* name, void* out, void* key, void* source) {
    // ---- register file ----
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8 = 0,  r9 = 0,  r10 = 0, r11 = 0, r12 = 0, r13 = 0;
    std::uint64_t r14 = 0, r15 = 0;
    std::uint32_t eax = 0, ebx = 0, ecx32 = 0, edx32 = 0, esi32 = 0, edi32 = 0;
    std::uint32_t r8d = 0, r9d = 0, r12d = 0, r15d = 0;
    std::uint8_t  r9b = 0, sil = 0, b1 = 0;

    // ---- stack frame (0x238 bytes, rbp = rsp + 0x80) ----
    std::uint8_t stack[0x238] = {};
    const std::uintptr_t rbp_addr = reinterpret_cast<std::uintptr_t>(stack) + 0x80;

    auto rd64 = [](std::uintptr_t p) -> std::uint64_t {
        return *reinterpret_cast<std::uint64_t*>(p);
    };
    auto wr64 = [](std::uintptr_t p, std::uint64_t v) {
        *reinterpret_cast<std::uint64_t*>(p) = v;
    };
    auto rd32 = [](std::uintptr_t p) -> std::uint32_t {
        return *reinterpret_cast<std::uint32_t*>(p);
    };
    auto wr32 = [](std::uintptr_t p, std::uint32_t v) {
        *reinterpret_cast<std::uint32_t*>(p) = v;
    };
    auto rd8 = [](std::uintptr_t p) -> std::uint8_t {
        return *reinterpret_cast<std::uint8_t*>(p);
    };
    auto wr8 = [](std::uintptr_t p, std::uint8_t v) {
        *reinterpret_cast<std::uint8_t*>(p) = v;
    };

    // ---- prologue 0xc292a20..0xc292ad5 ----
    // 0xc292a42  mov qword ptr [rbp+0x198],0xFFFFFFFFFFFFFFFE
    wr64(rbp_addr + kStk_cookie, 0xFFFFFFFFFFFFFFFEULL);
    // 0xc292a4d  mov [rbp+0x158],r8        (out)
    wr64(rbp_addr + kStk_out, reinterpret_cast<std::uintptr_t>(out));
    // 0xc292a54  mov [rbp+0x100],rdx       (name)
    wr64(rbp_addr + kStk_name, reinterpret_cast<std::uintptr_t>(name));
    // 0xc292a5b  mov rdx,rcx               (rdx = this)
    rdx = reinterpret_cast<std::uintptr_t>(this_ptr);
    // 0xc292a5e  xorps xmm6,xmm6   ; 0xc292a61  movaps [rbp+0xE0],xmm6  (bytes = empty SSO)
    wr64(rbp_addr + kStk_bytes + 0x00, 0ULL);
    wr64(rbp_addr + kStk_bytes + 0x08, 0ULL);
    // 0xc292a68  mov qword ptr [rbp+0xF0],0          (bytes.size = 0)
    wr64(rbp_addr + kStk_bytes + 0x10, 0ULL);
    // 0xc292a73  mov qword ptr [rbp+0xF8],0xF        (bytes.cap = 0xF)
    wr64(rbp_addr + kStk_bytes + 0x18, 0xFULL);
    // 0xc292a7e  mov rax,[0x12AEBFA8]   ; 0xc292a85  mov [rbp+0xC0],rax   (tree header = sentinel)
    rax = rd64(native::imageBase() + kRva_gShaderPlatforms);
    wr64(rbp_addr + 0xC0, rax);
    // 0xc292a8c  mov rax,[rax]          (rax = first node / header deref)
    rax = rd64(rax);
    // 0xc292a8f  add rcx,0x138          ; 0xc292a96  mov [rbp+0xC8],rcx   (platformTable = this+0x138)
    rcx = rdx + 0x138;
    wr64(rbp_addr + 0xC8, rcx);
    // 0xc292a9d  lea rcx,[rdx+0xB0]     ; 0xc292aa4  mov [rbp+0xD8],rcx   (mPathBase object)
    rcx = rdx + 0xB0;
    wr64(rbp_addr + 0xD8, rcx);
    // 0xc292aab  lea rcx,[rdx+0x90]     ; 0xc292ab2  mov [rbp+0xD0],rcx   (mExtension object)
    rcx = rdx + 0x90;
    wr64(rbp_addr + 0xD0, rcx);
    // 0xc292ab9  lea rcx,[rbp+0xE0]     ; 0xc292ac0  mov [rbp+0x108],rcx  (&bytes)
    rcx = rbp_addr + kStk_bytes;
    wr64(rbp_addr + 0x108, rcx);
    // 0xc292ac7  mov [rbp+0x188],r9     (key)
    wr64(rbp_addr + kStk_key, reinterpret_cast<std::uintptr_t>(key));
    // 0xc292ace  mov [rbp+0x190],rdx    (this)
    wr64(rbp_addr + kStk_this, rdx);
    // 0xc292ad5  (nop [rax+rax]); the 5th stack parameter (source) is held in the 'source' parameter

    // ---- main loop: walk gShaderPlatforms tree ----
    // loc_c292ae0:  (from c293108, c29311d, c29313c)
L_0xc292ae0:;
    // 0xc292ae0  cmp rax,[rbp+0xC0]    ; 0xc292ae7  je 0xC29317F
    if (rax == rd64(rbp_addr + 0xC0)) goto L_0xc29317f;
    // 0xc292aed  mov r14,rax           ; 0xc292af0  mov r8,rdx        (r8 = this)
    r14 = rax;
    r8 = rdx;
    // 0xc292af3  lea r13,[rax+0x1C]    (&node->key)
    r13 = rax + 0x1C;
    // FNV-1a hash of 4 key bytes at node+0x1C..0x1F -> rdx
    // 0xc292af7  movzx eax,byte ptr [rax+0x1C]
    eax = rd8(rax + 0x1C);
    rax = eax;
    // 0xc292afb  mov rcx,0xCBF29CE484222325
    rcx = kFnvBasis;
    // 0xc292b05  xor rax,rcx
    rax ^= rcx;
    // 0xc292b08  mov r9,0x100000001B3
    r9 = kFnvPrime;
    // 0xc292b12  imul rax,r9
    rax *= r9;
    // 0xc292b16  movzx ecx,byte ptr [r14+0x1D]
    ecx32 = rd8(r14 + 0x1D);
    rcx = ecx32;
    // 0xc292b1b  xor rcx,rax
    rcx ^= rax;
    // 0xc292b1e  imul rcx,r9
    rcx *= r9;
    // 0xc292b22  movzx eax,byte ptr [r14+0x1E]
    eax = rd8(r14 + 0x1E);
    rax = eax;
    // 0xc292b27  xor rax,rcx
    rax ^= rcx;
    // 0xc292b2a  imul rax,r9
    rax *= r9;
    // 0xc292b2e  movzx edx,byte ptr [r14+0x1F]
    edx32 = rd8(r14 + 0x1F);
    rdx = edx32;
    // 0xc292b33  xor rdx,rax
    rdx ^= rax;
    // 0xc292b36  imul rdx,r9
    rdx *= r9;
    // 0xc292b3a  and rdx,[r8+0x168]    (idx = hash & bucketMask)
    rdx &= rd64(r8 + kOff_tableMask);
    // 0xc292b41  mov rax,[r8+0x140]    (sentinel)
    rax = rd64(r8 + kOff_tableSentinel);
    // 0xc292b48  mov r9,[r8+0x150]     (bucket array)
    r9 = rd64(r8 + kOff_tableBuckets);
    // 0xc292b4f  shl rdx,4
    rdx = rdx << 4;
    // 0xc292b53  mov rcx,[r9+rdx+8]    (bucket head)
    rcx = rd64(r9 + rdx + 8);
    // 0xc292b58  cmp rcx,rax           ; 0xc292b5b  je short 0xC292B90
    if (rcx == rax) goto L_0xc292b90;
    // 0xc292b5d  mov r8d,[r13]         (key u32)
    r8d = rd32(r13);
    r8 = r8d;
    // 0xc292b61  cmp r8d,[rcx+0x10]    ; 0xc292b65  je 0xC292E76
    if (r8d == rd32(rcx + 0x10)) goto L_0xc292e76;
    // 0xc292b6b  mov rdx,[r9+rdx]      (bucket[0] chain link)
    rdx = rd64(r9 + (rdx & 0xFFFFFFFFFFFFFFF0ULL));  // rdx was shl 4 -> idx*16; +0
L_0xc292b70:;
    // 0xc292b70  cmp rcx,rdx           ; 0xc292b73  je short 0xC292B90
    if (rcx == rdx) goto L_0xc292b90;
    // 0xc292b75  mov rcx,[rcx+8]       (next node)
    rcx = rd64(rcx + 8);
    // 0xc292b79  cmp r8d,[rcx+0x10]    ; 0xc292b7d  jne short 0xC292B70
    if (r8d != rd32(rcx + 0x10)) goto L_0xc292b70;
    // 0xc292b7f  cmp rcx,rax           ; 0xc292b82  jne 0xC292E76
    if (rcx != rax) goto L_0xc292e76;
    // fall through -> L_0xc292b90 (not found)
    goto L_0xc292b90;

    // ---- platform NOT in this->mPlatforms table: build descriptor ----
L_0xc292b90:;
    // 0xc292b90  movaps [rbp+0x110],xmm6   (scratch1 = empty)
    wr64(rbp_addr + kStk_scratch1 + 0x00, 0ULL);
    wr64(rbp_addr + kStk_scratch1 + 0x08, 0ULL);
    // 0xc292b97  mov qword ptr [rbp+0x120],0   (scratch1.size = 0)
    wr64(rbp_addr + kStk_scratch1 + 0x10, 0ULL);
    // 0xc292ba2  mov qword ptr [rbp+0x128],0xF (scratch1.cap = 0xF)
    wr64(rbp_addr + kStk_scratch1 + 0x18, 0xFULL);
    // 0xc292bad  movaps [rbp+0x170],xmm6
    wr64(rbp_addr + kStk_path + 0x10, 0ULL);
    wr64(rbp_addr + kStk_path + 0x18, 0ULL);
    // 0xc292bb4  movaps [rbp+0x160],xmm6
    wr64(rbp_addr + kStk_path + 0x00, 0ULL);
    wr64(rbp_addr + kStk_path + 0x08, 0ULL);
    // 0xc292bbb  mov rax,[rbp+0x190]   (rax = this)
    rax = rd64(rbp_addr + kStk_this);
    // 0xc292bc2  cmp qword ptr [rax+0xC8],0x10   (mPathBase cap <= 0x10?)
    // 0xc292bca  mov rdi,[rbp+0xD8]    (rdi = mPathBase object)
    rdi = rd64(rbp_addr + 0xD8);
    // 0xc292bd1  jb short 0xC292BDA
    if (rd64(rax + kOff_mPathBaseCap) <= 0x10ULL) goto L_0xc292bda;
    // 0xc292bd3  mov rdi,[rax+0xB0]    (rdi = mPathBase heap data)
    rdi = rd64(rax + kOff_mPathBaseData);
L_0xc292bda:;
    // 0xc292bda  mov rsi,[rax+0xC0]    (rsi = mPathBase size)
    rsi = rd64(rax + kOff_mPathBaseSize);
    // 0xc292be1  test rsi,rsi          ; 0xc292be4  js 0xC293576
    if ((std::int64_t)rsi < 0) goto L_0xc293576;
    // 0xc292bea  cmp rsi,0xF           ; 0xc292bee  ja short 0xC292C20
    if (rsi > 0xFULL) goto L_0xc292c20;
    // small mPathBase: copy inline into scratch1
    // 0xc292bf0  mov [rbp+0x170],rsi   (scratch1.size = mPathBase size)
    wr64(rbp_addr + kStk_scratch1 + 0x10, rsi);
    // 0xc292bf7  mov qword ptr [rbp+0x178],0xF  (scratch1.cap = 0xF)
    wr64(rbp_addr + kStk_scratch1 + 0x18, 0xFULL);
    // 0xc292c02  movups xmm0,[rdi]     ; 0xc292c05  movaps [rbp+0x160],xmm0   (copy 16 bytes inline)
    wr64(rbp_addr + kStk_path + 0x00, rd64(rdi));
    wr64(rbp_addr + kStk_path + 0x08, rd64(rdi + 8));
    // 0xc292c0c  lea rax,[rbp+0x160]   ; 0xc292c13  jmp 0xC292CD8
    rax = rbp_addr + kStk_path;
    goto L_0xc292cd8;
L_0xc292c18:;  // nop [rax+rax] (unreachable fall-through target)
    goto L_0xc292cd8;

    // ---- mPathBase large (>0xF): build string via allocator ----
L_0xc292c20:;
    // 0xc292c20  mov rdx,rsi           ; 0xc292c23  or rdx,0xF
    rdx = rsi;
    rdx |= 0xF;
    // 0xc292c27  cmp rdx,0x17          ; 0xc292c2b  mov r12d,0x16
    // 0xc292c31  cmovae r12,rdx        (cap = max(0x16, size|0xF))
    r12d = 0x16;
    if (rdx >= 0x17ULL) r12d = (std::uint32_t)rdx;
    r12 = r12d;
    // 0xc292c35  mov rcx,[0x1233E1A8]  ; 0xc292c3c  mov rax,[rcx]
    // 0xc292c3f  mov rax,[rax+8]       (allocator vtable[8] = alloc fn)
    rcx = rd64(native::imageBase() + kRva_allocator);
    rax = rd64(rcx);
    rax = rd64(rax + 8);
    // 0xc292c43  cmp rdx,0xFFF         ; 0xc292c4a  jb short 0xC292C78
    if (rdx < 0xFFFULL) goto L_0xc292c78;
    // large: rdx = r12 + 0x28
    // 0xc292c4c  lea r15,[r12+0x28]    ; 0xc292c51  mov rdx,r15
    r15 = r12 + 0x28;
    rdx = r15;
    // 0xc292c54  call qword ptr [0xF99FFA0]  (alloc(r12+0x28), real target in rax = vtable[1])
    {
        auto fn = reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(
            (*reinterpret_cast<void***>(reinterpret_cast<void*>(rcx)))[1]);
        rbx = fn(rcx, rdx);   // 0xc292c54  call qword ptr [0xF99FFA0]
    }
    // 0xc292c5b  mov rbx,rax           ; 0xc292c5e  test rax,rax   ; 0xc292c61  je 0xC293150
    rbx = rax;
    if (rax == 0) goto L_0xc293150;
L_0xc292c67:;
    rax = rbx;
    rbx += 0x27;
    rbx &= 0xFFFFFFFFFFFFFFE0ULL;
    wr64(rbx - 8, rax);
    goto L_0xc292fb9;
L_0xc292c78:;
    // small: rdx = r12 + 1
    // 0xc292c78  lea r15,[r12+1]       ; 0xc292c7d  mov rdx,r15
    r15 = r12 + 1;
    rdx = r15;
    rcx = rd64(native::imageBase() + kRva_allocator);
    rax = rd64(rcx);
    rax = rd64(rax + 8);
    {
        auto fn = reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(
            (*reinterpret_cast<void***>(reinterpret_cast<void*>(rcx)))[1]);
        rbx = fn(rcx, rdx);   // 0xc292c80  call qword ptr [0xF99FFA0]
    }
    rbx = rax;
    if (rax == 0) goto L_0xc29315e;
    goto L_0xc292c93;
L_0xc292c93:;
    // 0xc292c93  mov [rbp+0x160],rbx   (path.ptr = alloc result)
    wr64(rbp_addr + kStk_path + 0x00, rbx);
    // 0xc292c9a  mov [rbp+0x170],rsi   (path.size = mPathBase size)
    wr64(rbp_addr + kStk_path + 0x10, rsi);
    // 0xc292ca1  mov [rbp+0x178],r12   (path.cap = r12)
    wr64(rbp_addr + kStk_path + 0x18, r12);
    // 0xc292ca8  inc rsi               (copy count = size+1 incl. null)
    rsi += 1;
    // 0xc292cab  mov rcx,rbx           ; 0xc292cae  mov rdx,rdi   ; 0xc292cb1  mov r8,rsi
    rcx = rbx;
    rdx = rdi;
    r8 = rsi;
    // 0xc292cb4  call 0xEEC6EC0        (memcpy(path, mPathBase, size+1))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_eec6ec0;
        rax = fn(rcx, rdx, r8);   // 0xc292cb4  call 0xEEC6EC0
    }
    (void)rax;
    // 0xc292cb9  mov rsi,[rbp+0x170]   ; 0xc292cc0  cmp [rbp+0x178],0x10
    rsi = rd64(rbp_addr + kStk_path + 0x10);
    // 0xc292cc8  lea rax,[rbp+0x160]   ; 0xc292ccf  jb short 0xC292CD8   (path SSO -> cd8)
    rax = rbp_addr + kStk_path;
    if (rd64(rbp_addr + kStk_path + 0x18) <= 0x10ULL) goto L_0xc292cd8;
    // 0xc292cd1  mov rax,[rbp+0x160]   (path.ptr)
    rax = rd64(rbp_addr + kStk_path + 0x00);
L_0xc292cd8:;
    // 0xc292cd8  mov r8d,[r14+0x20]    (r8d = node->version u32)
    r8d = rd32(r14 + 0x20);
    r8 = r8d;
    // 0xc292cdc  mov [rbp+0x98],rax
    wr64(rbp_addr + 0x98, rax);
    // 0xc292ce3  mov [rbp+0xA0],rsi
    wr64(rbp_addr + 0xA0, rsi);
    // 0xc292cea  lea rcx,[rbp-0x58]    ; 0xc292cee  lea rdx,[rbp+0x98]
    rcx = rbp_addr + kStk_descId;   // rbp-0x58
    rdx = rbp_addr + 0x98;
    // 0xc292cf5  call 0x393660         (makePlatformDesc(&descId, {path,len}, version))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint32_t) = sub_393660;
        rax = fn(rcx, rdx, r8d);  // 0xc292cf5  call 0x393660
    }
    (void)rax;
    // 0xc292cfb  mov rcx,[0x128CBC00]   (gPlatformCheckers header)
    rcx = rd64(native::imageBase() + kRva_gPlatformCheckers);
    // 0xc292d02  mov rdx,[rcx+8]
    rdx = rd64(rcx + 8);
    // 0xc292d06  cmp byte ptr [rdx+0x19],0   ; 0xc292d0a  mov rax,rcx
    // 0xc292d0d  jne short 0xC292D3D
    if (rd8(rdx + 0x19) != 0) goto L_0xc292d3d;
    rax = rcx;
    // 0xc292d0f  mov r8d,[rbp-0x58]   (r8d = descId first dword)
    r8d = rd32(rbp_addr + kStk_descId);
    r8 = r8d;
    goto L_0xc292d20;

L_0xc292d20:;
    // 0xc292d20  xor r9d,r9d
    r9d = 0;
    r9 = 0;
    // 0xc292d23  cmp [rdx+0x20],r8d
    // 0xc292d27  setl r9b             (r9b = (rdx+0x20) < r8d ? signed)
    r9b = (std::uint8_t)((std::int32_t)rd32(rdx + 0x20) < (std::int32_t)r8d ? 1 : 0);
    r9 = r9b;
    // 0xc292d2b  cmovge rax,rdx       (if !(...<...) rax = rdx)
    if (!((std::int32_t)rd32(rdx + 0x20) < (std::int32_t)r8d)) rax = rdx;
    // 0xc292d2f  shl r9d,4
    r9d = r9d << 4;
    r9 = r9d;
    // 0xc292d33  mov rdx,[rdx+r9]     (rdx = bucket[rdx + r9d*16])
    rdx = rd64(rdx + r9);
    // 0xc292d37  cmp byte ptr [rdx+0x19],0   ; 0xc292d3b  je short 0xC292D20
    if (rd8(rdx + 0x19) == 0) goto L_0xc292d20;

L_0xc292d3d:;
    // 0xc292d3d  cmp byte ptr [rax+0x19],0   ; 0xc292d41  je short 0xC292D50
    if (rd8(rax + 0x19) == 0) goto L_0xc292d50;
    // 0xc292d43  xor r15d,r15d
    r15d = 0;
    r15 = 0;
    // 0xc292d46  jmp short 0xC292D80
    goto L_0xc292d80;

L_0xc292d50:;
    // 0xc292d50  xor r15d,r15d
    r15d = 0;
    r15 = 0;
    // 0xc292d53  cmp rax,rcx           ; 0xc292d56  je short 0xC292D80
    if (rax == rcx) goto L_0xc292d80;
    // 0xc292d58  mov ecx,[rax+0x20]
    ecx32 = rd32(rax + 0x20);
    // 0xc292d5b  cmp [rbp-0x58],ecx    ; 0xc292d5e  jl short 0xC292D80   (descId < cur->version ? skip)
    if ((std::int32_t)rd32(rbp_addr + kStk_descId) < (std::int32_t)ecx32) goto L_0xc292d80;
    // 0xc292d60  mov rcx,[rax+0x28]
    rcx = rd64(rax + 0x28);
    // 0xc292d64  mov rax,[rcx]         ; 0xc292d67  mov rax,[rax+0x18]   (vtable[0x18])
    rax = rd64(rcx);
    rax = rd64(rax + 0x18);
    // 0xc292d6b  lea rdx,[rbp-0x58]    ; 0xc292d6f  lea r8,[rbp+0x110]
    rdx = rbp_addr + kStk_descId;
    r8 = rbp_addr + kStk_scratch1;
    // 0xc292d76  call qword ptr [0xF99FFA0]   (vcall [0x18](descId, scratch1), real target in rax = vtable[3])
    {
        auto fn = reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t, std::uint64_t)>(
            (*reinterpret_cast<void***>(reinterpret_cast<void*>(rcx)))[3]);
        rax = fn(rcx, rdx, r8);   // 0xc292d76  call qword ptr [0xF99FFA0]
    }
    // 0xc292d7d  mov r15d,eax
    r15d = (std::uint32_t)rax;
    r15 = r15d;

L_0xc292d80:;
    // 0xc292d80  mov rax,[rbp-0x38]    (flag byte)
    rax = rd64(rbp_addr + 0xFFFFFFA8ULL);  // rbp-0x38
    // 0xc292d84  cmp rax,0x10          ; 0xc292d88  jb short 0xC292DBF
    if (rax <= 0x10ULL) goto L_0xc292dbf;
    // 0xc292d8a  mov rcx,[rbp-0x50]
    rcx = rd64(rbp_addr + 0xFFFFFFA8ULL - 0x18);  // [rbp-0x50]
    // 0xc292d8e  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc292d92  cmp rdx,0x1000        ; 0xc292d99  jb short 0xC292DBA
    if (rdx < 0x1000ULL) goto L_0xc292dba;
    // large-block free shape
    // 0xc292d9b  mov r8,[rcx-8]
    r8 = rd64(rcx - 8);
    // 0xc292d9f  add rcx,0xFFFFFFFFFFFFFFF8   ; 0xc292da3  sub rcx,r8   ; 0xc292da6  cmp rcx,0x20
    // 0xc292daa  jae 0xC293550
    {
        std::uint64_t h = r8;
        std::uint64_t base = rcx - 8;
        if ((base - h) >= 0x20ULL) goto L_0xc293550;
    }
    // 0xc292db0  add rax,0x28          ; 0xc292db4  mov rdx,rax   ; 0xc292db7  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xc292dba;

L_0xc292dba:;
    // 0xc292dba  call 0xE935700        (free(ptr, size))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t) = sub_e935700;
        fn(rcx, rdx);   // 0xc292dba  call 0xE935700
    }

L_0xc292dbf:;
    // 0xc292dbf  mov esi,3
    esi32 = 3;
    // 0xc292dc4  test r15b,r15b        ; 0xc292dc7  je short 0xC292DE3
    if ((r15 & 0xFFULL) == 0ULL) goto L_0xc292de3;
    // 0xc292dc9  mov r8d,[r13]         (r8d = node->key)
    r8d = rd32(r13);
    r8 = r8d;
    // 0xc292dcd  xor esi,esi
    esi32 = 0;
    // 0xc292dcf  mov rcx,[rbp+0x190]   (rcx = this)
    rcx = rd64(rbp_addr + kStk_this);
    // 0xc292dd6  lea rdx,[rbp+0x110]   (rdx = &scratch1)
    rdx = rbp_addr + kStk_scratch1;
    // 0xc292ddd  call 0xC290410        (registerPlatform(this, &scratch1, node->key))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint32_t) = sub_c290410;
        fn(rcx, rdx, r8d);  // 0xc292ddd  call 0xC290410
    }

L_0xc292de3:;
    // 0xc292de3  mov rax,[rbp+0x178]   (scratch1.cap)
    rax = rd64(rbp_addr + kStk_scratch1 + 0x18);
    // 0xc292dea  cmp rax,0x10          ; 0xc292dee  jb short 0xC292E28
    if (rax <= 0x10ULL) goto L_0xc292e28;
    // 0xc292df0  mov rcx,[rbp+0x160]   (scratch1.ptr)
    rcx = rd64(rbp_addr + kStk_scratch1 + 0x00);
    // 0xc292df7  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc292dfb  cmp rdx,0x1000        ; 0xc292e02  jb short 0xC292E23
    if (rdx < 0x1000ULL) goto L_0xc292e23;
    // large-block free shape
    // 0xc292e04  mov r8,[rcx-8]
    r8 = rd64(rcx - 8);
    // 0xc292e08  add rcx,0xFFFFFFFFFFFFFFF8  ; 0xc292e0c  sub rcx,r8  ; 0xc292e0f  cmp rcx,0x20
    // 0xc292e13  jae 0xC293550
    {
        std::uint64_t h = r8;
        std::uint64_t base = rcx - 8;
        if ((base - h) >= 0x20ULL) goto L_0xc293550;
    }
    // 0xc292e19  add rax,0x28          ; 0xc292e1d  mov rdx,rax  ; 0xc292e20  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xc292e23;

L_0xc292e23:;
    // 0xc292e23  call 0xE935700        (free(scratch1.ptr, cap+1))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t) = sub_e935700;
        fn(rcx, rdx);   // 0xc292e23  call 0xE935700
    }

L_0xc292e28:;
    // 0xc292e28  mov rax,[rbp+0x128]   (scratch1.cap? actually path cap)
    rax = rd64(rbp_addr + kStk_scratch1 + 0x18);
    // 0xc292e2f  cmp rax,0x10          ; 0xc292e33  jb short 0xC292E6D
    if (rax <= 0x10ULL) goto L_0xc292e6d;
    // 0xc292e35  mov rcx,[rbp+0x110]   (scratch1.ptr)
    rcx = rd64(rbp_addr + kStk_scratch1 + 0x00);
    // 0xc292e3c  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc292e40  cmp rdx,0x1000        ; 0xc292e47  jb short 0xC292E68
    if (rdx < 0x1000ULL) goto L_0xc292e68;
    // 0xc292e49  mov r8,[rcx-8]
    r8 = rd64(rcx - 8);
    // 0xc292e4d  add rcx,0xFFFFFFFFFFFFFFF8  ; 0xc292e51  sub rcx,r8  ; 0xc292e54  cmp rcx,0x20
    // 0xc292e58  jae 0xC293550
    {
        std::uint64_t h = r8;
        std::uint64_t base = rcx - 8;
        if ((base - h) >= 0x20ULL) goto L_0xc293550;
    }
    // 0xc292e5e  add rax,0x28          ; 0xc292e62  mov rdx,rax  ; 0xc292e65  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xc292e68;

L_0xc292e68:;
    // 0xc292e68  call 0xE935700        (free)
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t) = sub_e935700;
        fn(rcx, rdx);   // 0xc292e68  call 0xE935700
    }

L_0xc292e6d:;
    // 0xc292e6d  test r15b,r15b        ; 0xc292e70  je 0xC2930D8
    if ((r15 & 0xFFULL) == 0ULL) goto L_0xc2930d8;

    // ---- loc_c292e76: platform found -> process it ----
L_0xc292e76:;
    // 0xc292e76  mov rcx,[rbp+0xC8]   (rcx = this+0x138 platform table)
    rcx = rd64(rbp_addr + 0xC8);
    // 0xc292e7d  lea rsi,[rbp-0x58]   ; 0xc292e81  mov rdx,rsi   ; 0xc292e84  mov r8,r13   (r8 = &node->key)
    rsi = rbp_addr + kStk_descId;
    rdx = rsi;
    r8 = r13;
    // 0xc292e87  call 0xC293ED0        (dir = sub_c293ed0(table, &descId, &node->key))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_c293ed0;
        rax = fn(rcx, rdx, r8);  // 0xc292e87  call 0xC293ED0
    }
    // 0xc292e8d  mov rcx,[rbp-0x58]   ; 0xc292e91  add rcx,0x18
    rcx = rd64(rbp_addr + kStk_descId) + 0x18;
    // 0xc292e95  mov rdx,rsi          ; 0xc292e98  mov r8,[rbp+0x100]   (r8 = name)
    rdx = rsi;
    r8 = rd64(rbp_addr + kStk_name);
    // 0xc292e9f  call 0xE906CD0        (prefix = sub_e906cd0(descId+0x18, &descId, name))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_e906cd0;
        rax = fn(rcx, rdx, r8);  // 0xc292e9f  call 0xE906CD0
    }
    // 0xc292ea5  cmp byte ptr [rbp-0x38],0   ; 0xc292ea9  jne short 0xC292EBC
    if (rd8(rbp_addr + 0xFFFFFFA8ULL) != 0) goto L_0xc292ebc;
    // 0xc292eab  lea rcx,[rbp-0x58]   ; 0xc292eaf  mov rdx,[rbp+0x100]   (rdx = name)
    rcx = rbp_addr + kStk_descId;
    rdx = rd64(rbp_addr + kStk_name);
    // 0xc292eb6  call 0x1CFDF0        (sub_1cfdf0(&descId, name))
    {
        void (*fn)(std::uint64_t, std::uint64_t) = sub_1cfdf0;
        fn(rcx, rdx);   // 0xc292eb6  call 0x1CFDF0
    }

L_0xc292ebc:;
    // 0xc292ebc  mov r13,[rbp-0x48]   (r13 = desc.ptr)
    r13 = rd64(rbp_addr + 0xFFFFFFA8ULL - 0x10);  // rbp-0x48 = rbp-0x58+0x10
    // 0xc292ec0  mov rcx,[rbp+0x190]  ; 0xc292ec7  mov r15,[rcx+0xA0]   (r15 = mExtension size)
    rcx = rd64(rbp_addr + kStk_this);
    r15 = rd64(rcx + kOff_mExtSize);
    // 0xc292ece  mov rax,r13          ; 0xc292ed1  mov rdx,0x7FFFFFFFFFFFFFFF
    // 0xc292edb  xor rax,rdx          ; 0xc292ede  cmp rax,r15    ; 0xc292ee1  jb 0xC293570
    rax = r13;
    rax ^= 0x7FFFFFFFFFFFFFFFULL;
    if ((std::int64_t)rax < (std::int64_t)r15) goto L_0xc293570;
    // 0xc292ee7  mov rax,[rbp-0x58]   ; 0xc292eeb  mov [rbp+0xA8],rax   (desc.ptr)
    rax = rd64(rbp_addr + kStk_descId);
    wr64(rbp_addr + 0xA8, rax);
    // 0xc292ef2  mov rax,[rbp-0x40]   ; 0xc292ef6  mov [rbp+0xB0],rax   (desc.size)
    rax = rd64(rbp_addr + 0xFFFFFFA8ULL - 0x8);  // rbp-0x40
    wr64(rbp_addr + 0xB0, rax);
    // 0xc292efd  mov rsi,[rcx+0x90]   (rsi = mExtension data ptr)
    rsi = rd64(rcx + kOff_mExtData);
    // 0xc292f04  mov rax,[rcx+0xA8]   ; 0xc292f0b  mov [rbp+0xB8],rax   (mExtension cap)
    rax = rd64(rcx + kOff_mExtCap);
    wr64(rbp_addr + 0xB8, rax);
    // 0xc292f12  movaps [rbp+0x110],xmm6   (scratch1/path = empty)
    wr64(rbp_addr + kStk_scratch1 + 0x00, 0ULL);
    wr64(rbp_addr + kStk_scratch1 + 0x08, 0ULL);
    // 0xc292f19  lea r12,[r15+r13]    (r12 = extSize + descSize = total path size)
    r12 = r15 + r13;
    // 0xc292f1d  mov edi,0xF
    edi32 = 0xF;
    // 0xc292f22  lea rbx,[rbp+0x110]  (rbx = &path object)
    rbx = rbp_addr + kStk_scratch1;
    // 0xc292f29  cmp r12,0x10         ; 0xc292f2d  jb 0xC292FC0   (total < 0x10 -> SSO path)
    if (r12 < 0x10ULL) goto L_0xc292fc0;
    // 0xc292f33  mov rdi,0x7FFFFFFFFFFFFFFF
    rdi = 0x7FFFFFFFFFFFFFFFULL;
    // 0xc292f3d  test r12,r12         ; 0xc292f40  js short 0xC292F5E
    if ((std::int64_t)r12 < 0) goto L_0xc292f5e;
    // 0xc292f42  mov rax,r12          ; 0xc292f45  or rax,0xF   ; 0xc292f49  cmp rax,0x17
    rax = r12;
    rax |= 0xF;
    // 0xc292f4d  mov edi,0x16         ; 0xc292f52  cmovae rdi,rax   (cap = max(0x16, total|0xF))
    edi32 = 0x16;
    if (rax >= 0x17ULL) edi32 = (std::uint32_t)rax;
    // 0xc292f56  cmp rax,0xFFF        ; 0xc292f5c  jb short 0xC292F94   (total|0xF < 0xFFF -> small)
    if (rax < 0xFFFULL) goto L_0xc292f94;
    goto L_0xc292f5e;

L_0xc292f5e:;
    // large path alloc: rdx = edi + 0x28
    // 0xc292f5e  lea rdx,[rdi+0x28]
    rdx = (std::uint64_t)edi32 + 0x28;
    rcx = rd64(native::imageBase() + kRva_allocator);
    rax = rd64(rcx);
    rax = rd64(rax + 8);
    {
        auto fn = reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(
            (*reinterpret_cast<void***>(reinterpret_cast<void*>(rcx)))[1]);
        rbx = fn(rcx, rdx);   // 0xc292f70  call qword ptr [0xF99FFA0]
    }
    rbx = rax;
    if (rax == 0) goto L_0xc293141;
    goto L_0xc292f83;
L_0xc292f83:;
    // 0xc292f83  mov rax,rbx            ; 0xc292f86  add rbx,0x27   ; 0xc292f8a  and rbx,0xFFFFFFFFFFFFFFE0
    rax = rbx;
    rbx += 0x27;
    rbx &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0xc292f8e  mov [rbx-8],rax      (store orig ptr at user-8)
    wr64(rbx - 8, rax);
    goto L_0xc292fb9;
L_0xc292f94:;
    // small path alloc: rdx = edi + 1
    // 0xc292f94  lea rdx,[rdi+1]
    rdx = (std::uint64_t)edi32 + 1;
    rcx = rd64(native::imageBase() + kRva_allocator);
    rax = rd64(rcx);
    rax = rd64(rax + 8);
    {
        auto fn = reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(
            (*reinterpret_cast<void***>(reinterpret_cast<void*>(rcx)))[1]);
        rbx = fn(rcx, rdx);   // 0xc292fa6  call qword ptr [0xF99FFA0]
    }
    rbx = rax;
    if (rax == 0) goto L_0xc29316e;
    goto L_0xc292fb9;
L_0xc292fb9:;
    // 0xc292fb9  mov [rbp+0x110],rbx  (path.ptr = rbx)
    wr64(rbp_addr + kStk_scratch1 + 0x00, rbx);

L_0xc292fc0:;
    // 0xc292fc0  cmp qword ptr [rbp+0xB8],0x10   (mExtension cap <= 0x10?)
    // 0xc292fc8  cmovb rsi,[rbp+0xD0]   (if small, rsi = mExtension object = this+0x90)
    if (rd64(rbp_addr + 0xB8) <= 0x10ULL) rsi = rd64(rbp_addr + 0xD0);
    // 0xc292fd0  cmp qword ptr [rbp+0xB0],0x10   (desc.size <= 0x10?)
    // 0xc292fd8  lea rax,[rbp-0x58]
    rax = rbp_addr + kStk_descId;
    // 0xc292fdc  mov rdx,[rbp+0xA8]   (rdx = desc.ptr)
    rdx = rd64(rbp_addr + 0xA8);
    // 0xc292fe3  cmovb rdx,rax        (if desc.size <= 0x10, rdx = &descId object = inline data)
    if (rd64(rbp_addr + 0xB0) <= 0x10ULL) rdx = rax;
    // 0xc292fe7  mov [rbp+0x120],r12  (path.size = total)
    wr64(rbp_addr + kStk_scratch1 + 0x10, r12);
    // 0xc292fee  mov [rbp+0x128],rdi  (path.cap = edi)
    wr64(rbp_addr + kStk_scratch1 + 0x18, (std::uint64_t)edi32);
    // 0xc292ff5  mov rcx,rbx          ; 0xc292ff8  mov r8,r13   (r8 = desc.size)
    rcx = rbx;
    r8 = r13;
    // 0xc292ffb  call 0xEEC6EC0       (memcpy(path, desc.ptr, desc.size))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_eec6ec0;
        rax = fn(rcx, rdx, r8);   // 0xc292ffb  call 0xEEC6EC0
    }
    (void)rax;
    // 0xc293000  add r13,rbx          (r13 = path + desc.size)
    r13 = r13 + rbx;
    // 0xc293003  mov rcx,r13          ; 0xc293006  mov rdx,rsi   ; 0xc293009  mov r8,r15   (r8 = mExtension size)
    rcx = r13;
    rdx = rsi;
    r8 = r15;
    // 0xc29300c  call 0xEEC6EC0       (memcpy(path+desc.size, mExtension, mExtension.size))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_eec6ec0;
        rax = fn(rcx, rdx, r8);   // 0xc29300c  call 0xEEC6EC0
    }
    (void)rax;
    // 0xc293011  mov byte ptr [rbx+r12],0   (null terminate)
    wr8(rbx + r12, 0);
    // 0xc293016  mov rax,[rbp+0x220]  (rax = source, 5th param)
    rax = reinterpret_cast<std::uintptr_t>(source);
    // 0xc29301d  mov rcx,[rax+0x38]   (rcx = source->_Impl)
    rcx = rd64(rax + 0x38);
    // 0xc293021  test rcx,rcx         ; 0xc293024  je 0xC29356A   (empty -> bad_function_call)
    if (rcx == 0) goto L_0xc29356a;
    // 0xc29302a  mov rax,[rcx]        ; 0xc29302d  mov rax,[rax+0x10]   (vtable[0x10] = _Do_call)
    rax = rd64(rcx);
    rax = rd64(rax + 0x10);
    // 0xc293031  lea rdx,[rbp+0x110]  ; 0xc293038  lea r8,[rbp+0xE0]   (rdx=&path, r8=&bytes)
    rdx = rbp_addr + kStk_scratch1;
    r8 = rbp_addr + kStk_bytes;
    // 0xc29303f  call qword ptr [0xF99FFA0]   (_Do_call(this=_Impl, path, bytes), real target in rax = vtable[2])
    {
        auto fn = reinterpret_cast<bool (*)(std::uint64_t, std::uint64_t, std::uint64_t)>(
            (*reinterpret_cast<void***>(reinterpret_cast<void*>(rcx)))[2]);
        esi32 = (std::uint32_t)fn(rcx, rdx, r8);   // 0xc29303f  call qword ptr [0xF99FFA0]
    }
    // 0xc293046  mov esi,eax
    esi32 = (std::uint32_t)eax;
    // free path string if heap (cap>0x10)
    // 0xc293048  mov rax,[rbp+0x128]   (path.cap)
    rax = rd64(rbp_addr + kStk_scratch1 + 0x18);
    // 0xc29304f  cmp rax,0x10          ; 0xc293053  jb short 0xC29308D
    if (rax <= 0x10ULL) goto L_0xc29308d;
    // 0xc293055  mov rcx,[rbp+0x110]   (path.ptr)
    rcx = rd64(rbp_addr + kStk_scratch1 + 0x00);
    // 0xc29305c  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc293060  cmp rdx,0x1000        ; 0xc293067  jb short 0xC293088
    if (rdx < 0x1000ULL) goto L_0xc293088;
    // large-block free shape
    // 0xc293069  mov r8,[rcx-8]
    r8 = rd64(rcx - 8);
    // 0xc29306d  add rcx,0xFFFFFFFFFFFFFFF8  ; 0xc293071  sub rcx,r8  ; 0xc293074  cmp rcx,0x20
    // 0xc293078  jae 0xC293550
    {
        std::uint64_t h = r8;
        std::uint64_t base = rcx - 8;
        if ((base - h) >= 0x20ULL) goto L_0xc293550;
    }
    // 0xc29307e  add rax,0x28          ; 0xc293082  mov rdx,rax   ; 0xc293085  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xc293088;

L_0xc293088:;
    // 0xc293088  call 0xE935700        (free(path.ptr, size))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t) = sub_e935700;
        fn(rcx, rdx);   // 0xc293088  call 0xE935700
    }

L_0xc29308d:;
    // 0xc29308d  cmp byte ptr [rbp-0x38],1   ; 0xc293091  jne short 0xC2930D2
    if (rd8(rbp_addr + 0xFFFFFFA8ULL) != 1) goto L_0xc2930d2;
    // 0xc293093  mov rax,[rbp-0x40]    ; 0xc293097  cmp rax,0x10   ; 0xc29309b  jb short 0xC2930D2
    rax = rd64(rbp_addr + 0xFFFFFFA8ULL - 0x8);  // rbp-0x40
    if (rax <= 0x10ULL) goto L_0xc2930d2;
    // 0xc29309d  mov rcx,[rbp-0x58]   ; 0xc2930a1  lea rdx,[rax+1]
    rcx = rd64(rbp_addr + kStk_descId);
    rdx = rax + 1;
    // 0xc2930a5  cmp rdx,0x1000       ; 0xc2930ac  jb short 0xC2930CD
    if (rdx < 0x1000ULL) goto L_0xc2930cd;
    // 0xc2930ae  mov r8,[rcx-8]
    r8 = rd64(rcx - 8);
    // 0xc2930b2  add rcx,0xFFFFFFFFFFFFFFF8  ; 0xc2930b6  sub rcx,r8  ; 0xc2930b9  cmp rcx,0x20
    // 0xc2930bd  jae 0xC293550
    {
        std::uint64_t h = r8;
        std::uint64_t base = rcx - 8;
        if ((base - h) >= 0x20ULL) goto L_0xc293550;
    }
    // 0xc2930c3  add rax,0x28         ; 0xc2930c7  mov rdx,rax   ; 0xc2930ca  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xc2930cd;

L_0xc2930cd:;
    // 0xc2930cd  call 0xE935700        (free(descId.ptr, size))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t) = sub_e935700;
        fn(rcx, rdx);   // 0xc2930cd  call 0xE935700
    }

L_0xc2930d2:;
    // 0xc2930d2  movzx esi,sil        ; 0xc2930d6  add esi,esi
    esi32 = (std::uint32_t)(sil) * 2;

L_0xc2930d8:;
    // 0xc2930d8  cmp esi,3
    if (esi32 == 3) goto L_0xc2930ec;   // je 0xC2930EC
    // 0xc2930db  mov rdx,[rbp+0x190]   (rdx = this)
    rdx = rd64(rbp_addr + kStk_this);
    // 0xc2930e2  je short 0xC2930EC
    if (esi32 == 3) goto L_0xc2930ec;  // (this is the je from 0xc2930e2; esi==3 handled above)
    // 0xc2930e4  test esi,esi         ; 0xc2930e6  jne 0xC29317F   (esi!=0 -> done loop)
    if (esi32 != 0) goto L_0xc29317f;
    goto L_0xc2930ec;

L_0xc2930ec:;
    // 0xc2930ec  mov rcx,[r14+0x10]   (rcx = node->+0x10 = right child?)
    rcx = rd64(r14 + 0x10);
    // 0xc2930f0  cmp byte ptr [rcx+0x19],0   ; 0xc2930f4  je short 0xC293130
    if (rd8(rcx + 0x19) == 0) goto L_0xc293130;
    goto L_0xc293100;

L_0xc293100:;
    // 0xc293100  mov rax,[r14+8]      (rax = node->+8 = left child?)
    rax = rd64(r14 + 8);
    // 0xc293104  cmp byte ptr [rax+0x19],0   ; 0xc293108  jne 0xC292AE0   (if not null, continue loop at left)
    if (rd8(rax + 0x19) != 0) goto L_0xc292ae0;
    // 0xc29310e  mov rcx,r14          ; 0xc293111  mov r14,rax    ; 0xc293114  cmp rcx,[rax+0x10]
    rcx = r14;
    r14 = rax;
    // 0xc293118  je short 0xC293100
    if (rcx == rd64(rax + 0x10)) goto L_0xc293100;
    // 0xc29311a  mov rax,r14          ; 0xc29311d  jmp 0xC292AE0   (continue loop at r14)
    rax = r14;
    goto L_0xc292ae0;

L_0xc293130:;
    // 0xc293130  mov rax,rcx          ; 0xc293133  mov rcx,[rcx]
    rax = rcx;
    rcx = rd64(rcx);
    // 0xc293136  cmp byte ptr [rcx+0x19],0   ; 0xc29313a  je short 0xC293130
    if (rd8(rcx + 0x19) == 0) goto L_0xc293130;
    // 0xc29313c  jmp 0xC292AE0
    goto L_0xc292ae0;

    // ---- loop done (rax == sentinel or esi==3) ----
L_0xc29317f:;
    // 0xc29317f  mov rcx,[0x1233E1A8]   ; 0xc293186  mov rax,[rcx]
    // 0xc293189  mov rax,[rax+8]        (allocator vtable[8] = alloc)
    rcx = rd64(native::imageBase() + kRva_allocator);
    rax = rd64(rcx);
    rax = rd64(rax + 8);
    // 0xc29318d  mov edx,0x1A0          ; 0xc293192  call qword ptr [0xF99FFA0]  (alloc(0x1A0))
    rdx = 0x1A0;
    {
        auto fn = reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(
            (*reinterpret_cast<void***>(reinterpret_cast<void*>(rcx)))[1]);
        rsi = fn(rcx, rdx);   // 0xc293192  call qword ptr [0xF99FFA0]
    }
    // 0xc293199  mov rsi,rax            ; 0xc29319c  test rax,rax   ; 0xc29319f  je 0xC29351C
    if (rax == 0) goto L_0xc29351c;
L_0xc2931a5:;
    // 0xc2931a5  mov rax,0x100000001    ; 0xc2931af  mov [rsi+8],rax   (refcount strong=1)
    rax = 0x100000001ULL;
    wr64(rsi + 8, rax);
    // 0xc2931b3  lea rax,[0xF44C0D0]    ; 0xc2931ba  mov [rsi],rax     (vtable = Material vtable)
    rax = native::imageBase() + kRva_MaterialVtable;
    wr64(rsi + 0, rax);
    // 0xc2931bd  mov [rbp+0x190],rsi
    wr64(rbp_addr + kStk_this, rsi);
    // 0xc2931c4  add rsi,0x10           (rsi = &control block payload)
    rsi += 0x10;
    // 0xc2931c8  mov r8d,0x190          ; 0xc2931ce  mov rcx,rsi   ; 0xc2931d1  xor edx,edx
    r8d = 0x190;
    rcx = rsi;
    edx32 = 0;
    // 0xc2931d3  call 0xEEC6ED0         (memset(payload, 0, 0x190))
    {
        void (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_eec6ed0;
        fn(rcx, (std::uint64_t)edx32, r8d);  // 0xc2931d3  call 0xEEC6ED0
    }
    // 0xc2931d9  mov rcx,rsi            ; 0xc2931dc  call 0xBCD2790    (Material ctor)
    rcx = rsi;
    {
        std::uintptr_t (*fn)(std::uint64_t) = sub_bcd2790;
        rax = fn(rcx);   // 0xc2931dc  call 0xBCD2790
    }
    (void)rax;
    // 0xc2931e2  mov rax,[rbp+0x158]   ; 0xc2931e9  mov [rax],rsi     (*out = material shared_ptr)
    rax = rd64(rbp_addr + kStk_out);
    wr64(rax, rsi);
    // 0xc2931ec  mov rsi,[rax+8]       ; 0xc2931f0  mov rcx,[rbp+0x190]
    // 0xc2931f7  mov [rax+8],rcx       (shared_ptr copy: second = material)
    rsi = rd64(rax + 8);
    rcx = rd64(rbp_addr + kStk_this);
    wr64(rax + 8, rcx);
    // 0xc2931fb  test rsi,rsi          ; 0xc2931fe  je short 0xC29322B  (if old second == 0 skip release)
    if (rsi == 0) goto L_0xc29322b;
    // shared_ptr release of old control block
    // 0xc293200  lock dec dword ptr [rsi+8]
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>((std::uint8_t*)rsi + 8);
        // atomic decrement modeled as plain (fail-fast, no SEH)
        *p = *p - 1;
    }
    // 0xc293204  jne short 0xC29322B   (if strong != 0 skip destroy)
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>((std::uint8_t*)rsi + 8);
        if (*p != 0) goto L_0xc29322b;
    }
    // 0xc293206  mov rax,[rsi]         ; 0xc293209  mov rax,[rax]   ; 0xc29320c  mov rcx,rsi
    rax = rd64(rsi);
    rax = rd64(rax);
    rcx = rsi;
    // 0xc29320f  call qword ptr [0xF99FFA0]   (destroy, real target in rax = vtable[0])
    {
        auto fn = reinterpret_cast<void (*)(std::uint64_t)>(
            (*reinterpret_cast<void***>(reinterpret_cast<void*>(rsi)))[0]);
        fn(rcx);   // 0xc29320f  call qword ptr [0xF99FFA0]
    }
    // 0xc293215  lock dec dword ptr [rsi+0xC]
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>((std::uint8_t*)rsi + 0xC);
        *p = *p - 1;
    }
    // 0xc293219  jne short 0xC29322B   (if weak != 0 skip dealloc)
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>((std::uint8_t*)rsi + 0xC);
        if (*p != 0) goto L_0xc29322b;
    }
    // 0xc29321b  mov rax,[rsi]         ; 0xc29321e  mov rax,[rax+8]   ; 0xc293222  mov rcx,rsi
    rax = rd64(rsi);
    rax = rd64(rax + 8);
    rcx = rsi;
    // 0xc293225  call qword ptr [0xF99FFA0]   (dealloc, real target in rax = vtable[1])
    {
        auto fn = reinterpret_cast<void (*)(std::uint64_t)>(
            (*reinterpret_cast<void***>(reinterpret_cast<void*>(rsi)))[1]);
        fn(rcx);   // 0xc293225  call qword ptr [0xF99FFA0]
    }

L_0xc29322b:;
    // 0xc29322b  mov r8,[rbp+0xF0]     (r8 = bytes.size)
    r8 = rd64(rbp_addr + kStk_bytes + 0x10);
    // 0xc29232   test r8,r8            ; 0xc293235  mov rdi,[rbp+0x188]  (rdi = key)
    // 0xc29323c  je 0xC2932E8          (if bytes.size == 0 -> skip deserialize)
    rdi = rd64(rbp_addr + kStk_key);
    if (r8 == 0) goto L_0xc2932e8;
    // 0xc293242  cmp qword ptr [rbp+0xF8],0x10   (bytes.cap <= 0x10?)
    // 0xc29324a  jb short 0xC29325A
    if (rd64(rbp_addr + kStk_bytes + 0x18) <= 0x10ULL) goto L_0xc29325a;
    // 0xc29324c  mov rax,[rbp+0xE0]    ; 0xc293253  mov [rbp+0x108],rax   (bytes.ptr)
    rax = rd64(rbp_addr + kStk_bytes + 0x00);
    wr64(rbp_addr + 0x108, rax);
L_0xc29325a:;
    // 0xc29325a  lea rcx,[rbp-0x58]   ; 0xc29325e  mov rdx,[rbp+0x108]
    // 0xc293265  mov r9d,1            ; 0xc29326b  call 0x341070   (MemoryStream ctor)
    rcx = rbp_addr + kStk_descId;
    rdx = rd64(rbp_addr + 0x108);
    r9d = 1;
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint32_t) = sub_341070;
        rax = fn(rcx, rdx, r8, r9d);  // 0xc29326b  call 0x341070
    }
    (void)rax;
    // 0xc293271  mov rax,[rbp+0x20]    ; 0xc293275  movsxd rax,[rax+4]   ; 0xc293279  lea rcx,[rax+rbp]
    // 0xc29327d  add rcx,0x20          ; 0xc293281  call qword ptr [0xF9A73F0]   (hash fn data slot)
    rax = rd64(rbp_addr + 0x20);
    rax = (std::int64_t)(std::int32_t)rd32((std::uintptr_t)rax + 4);
    rcx = rax + rbp_addr;
    rcx += 0x20;
    {
        std::uintptr_t (*fn)(std::uintptr_t) =
            reinterpret_cast<std::uintptr_t (*)(std::uintptr_t)>(
                native::imageBase() + kRva_hashSlot);
        rax = fn(rcx);   // 0xc293281  call qword ptr [0xF9A73F0]
    }
    // 0xc293287  test al,al           ; 0xc293289  je 0xC2933FA   (if hash==0 -> skip)
    if ((rax & 0xFFULL) == 0ULL) goto L_0xc2933fa;
    // 0xc29328f  xorps xmm0,xmm0
    // 0xc293292  movaps [rbp+0x120],xmm0   ; 0xc293299  movaps [rbp+0x110],xmm0
    wr64(rbp_addr + 0x120, 0ULL);
    wr64(rbp_addr + 0x120 + 0x10, 0ULL);
    wr64(rbp_addr + kStk_scratch1 + 0x10, 0ULL);
    wr64(rbp_addr + kStk_scratch1 + 0x18, 0ULL);
    wr64(rbp_addr + kStk_path + 0x10, 0ULL);
    wr64(rbp_addr + kStk_path + 0x18, 0ULL);
    // 0xc2932a0  mov rax,[rbp+0x188]   ; 0xc2932a7  mov rsi,[rax+0x10]   (rsi = key size)
    rax = rd64(rbp_addr + kStk_key);
    rsi = rd64(rax + 0x10);
    // 0xc2932ab  cmp qword ptr [rax+0x18],0x10   ; 0xc2932b0  mov rdi,rax
    // 0xc2932b3  jb short 0xC2932B8    (key small -> rdi = key object)
    rdi = rax;
    if (rd64(rax + 0x18) > 0x10ULL) {
        // 0xc2932b5  mov rdi,[rax]     (key heap data)
        rdi = rd64(rax);
    }
L_0xc2932b8:;
    // 0xc2932b8  test rsi,rsi          ; 0xc2932bb  js 0xC29357C
    if ((std::int64_t)rsi < 0) goto L_0xc29357c;
    // 0xc2932c1  cmp rsi,0xF           ; 0xc2932c5  ja short 0xC2932EF   (key large -> heap path)
    if (rsi > 0xFULL) goto L_0xc2932ef;
    // key small (SSO)
    // 0xc2932c7  mov [rbp+0x120],rsi   ; 0xc2932ce  mov qword ptr [rbp+0x128],0xF
    wr64(rbp_addr + 0x120, rsi);
    wr64(rbp_addr + 0x128, 0xFULL);
    // 0xc2932d9  movups xmm0,[rdi]     ; 0xc2932dc  movaps [rbp+0x110],xmm0
    wr64(rbp_addr + kStk_scratch1 + 0x00, rd64(rdi));
    wr64(rbp_addr + kStk_scratch1 + 0x08, rd64(rdi + 8));
    goto L_0xc293386;

L_0xc2932e8:;
    // 0xc2932e8  xor esi,esi           ; 0xc2932ea  jmp 0xC293417
    esi32 = 0;
    goto L_0xc293417;

L_0xc2932ef:;
    // 0xc2932ef  mov rdx,rsi           ; 0xc2932f2  or rdx,0xF   ; 0xc2932f6  cmp rdx,0x17
    // 0xc2932fa  mov r15d,0x16         ; 0xc293300  cmovae r15,rdx
    rdx = rsi;
    rdx |= 0xF;
    r15d = 0x16;
    if (rdx >= 0x17ULL) r15d = (std::uint32_t)rdx;
    r15 = r15d;
    rcx = rd64(native::imageBase() + kRva_allocator);
    rax = rd64(rcx);
    rax = rd64(rax + 8);
    // 0xc293312  cmp rdx,0xFFF         ; 0xc293319  jb short 0xC293346
    if (rdx < 0xFFFULL) goto L_0xc293346;
    // 0xc29331b  lea r14,[r15+0x28]    ; 0xc29331f  mov rdx,r14
    r14 = r15 + 0x28;
    rdx = r14;
    {
        auto fn = reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(
            (*reinterpret_cast<void***>(reinterpret_cast<void*>(rcx)))[1]);
        rbx = fn(rcx, rdx);   // 0xc293322  call qword ptr [0xF99FFA0]
    }
    rbx = rax;
    if (rax == 0) goto L_0xc293532;
    goto L_0xc293335;
L_0xc293335:;
    // 0xc293335  mov rax,rbx           ; 0xc293338  add rbx,0x27   ; 0xc29333c  and rbx,0xFFFFFFFFFFFFFFE0
    rax = rbx;
    rbx += 0x27;
    rbx &= 0xFFFFFFFFFFFFFFE0ULL;
    // 0xc293340  mov [rbx-8],rax
    wr64(rbx - 8, rax);
    goto L_0xc293360;
L_0xc293346:;
    // 0xc293346  lea r14,[r15+1]       ; 0xc29334a  mov rdx,r14
    r14 = r15 + 1;
    rdx = r14;
    rcx = rd64(native::imageBase() + kRva_allocator);
    rax = rd64(rcx);
    rax = rd64(rax + 8);
    {
        auto fn = reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(
            (*reinterpret_cast<void***>(reinterpret_cast<void*>(rcx)))[1]);
        rbx = fn(rcx, rdx);   // 0xc29334d  call qword ptr [0xF99FFA0]
    }
    rbx = rax;
    if (rax == 0) goto L_0xc293540;
    goto L_0xc293360;
L_0xc293360:;
    // 0xc293360  mov [rbp+0x110],rbx   ; 0xc293367  mov [rbp+0x120],rsi
    // 0xc29336e  mov [rbp+0x128],r15   ; 0xc293375  inc rsi
    wr64(rbp_addr + kStk_scratch1 + 0x00, rbx);
    wr64(rbp_addr + kStk_scratch1 + 0x10, rsi);
    wr64(rbp_addr + kStk_scratch1 + 0x18, r15);
    rsi += 1;
    // 0xc293378  mov rcx,rbx           ; 0xc29337b  mov rdx,rdi   ; 0xc29337e  mov r8,rsi
    // 0xc293381  call 0xEEC6EC0        (memcpy(buf, key.data, key.size+1))
    rcx = rbx;
    rdx = rdi;
    r8 = rsi;
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_eec6ec0;
        rax = fn(rcx, rdx, r8);   // 0xc293381  call 0xEEC6EC0
    }
    (void)rax;

L_0xc293386:;
    // 0xc293386  lea rdx,[rbp+0x20]   ; 0xc29338a  mov byte ptr [rbp+0x150],1
    rdx = rbp_addr + 0x20;
    wr8(rbp_addr + 0x150, 1);
    // 0xc293391  mov rax,[rbp+0x158]  ; 0xc293398  mov rcx,[rax]   (rcx = *out = material)
    rax = rd64(rbp_addr + kStk_out);
    rcx = rd64(rax);
    // 0xc29339b  mov byte ptr [rsp+0x20],0xD   (maxPlatform = 0x0D)
    wr8(reinterpret_cast<std::uintptr_t>(stack + 0x20), 0x0D);
    // 0xc2933a0  lea r8,[rbp+0x110]    ; 0xc2933a7  mov r9b,1   (r8=&keyCopy, r9=true)
    r8 = rbp_addr + kStk_scratch1;
    r9b = 1;
    r9 = r9b;
    // 0xc2933aa  call 0xE870350        (deserialize(mat, &stream, &keyCopy, true, 0x0D))
    {
        bool (*fn)(std::uint64_t, std::uint64_t, std::uint64_t, bool, std::uint8_t) = sub_e870350;
        ebx = (std::uint32_t)fn(rcx, rdx, r8, (bool)r9b, 0x0D);   // 0xc2933aa  call 0xE870350
    }
    // 0xc2933b0  mov ebx,eax  (eax is the deserialize return; ebx already holds it)
    (void)eax;
    // 0xc2933b2  movsx rcx,byte ptr [rbp+0x150]   ; 0xc2933ba  inc rcx   ; 0xc2933bd  lea rdx,[rbp+0x160]
    // 0xc2933c4  lea r8,[rbp+0x110]   ; 0xc2933cb  call 0xBCD4C30   (cleanup)
    rcx = (std::int64_t)(std::int8_t)rd8(rbp_addr + 0x150) + 1;
    rdx = rbp_addr + 0x160;
    r8 = rbp_addr + kStk_scratch1;
    {
        std::uintptr_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_bcd4c30;
        rax = fn(rcx, rdx, r8);   // 0xc2933cb  call 0xBCD4C30
    }
    (void)rax;
    // 0xc2933d0  test bl,bl           ; 0xc2933d2  je short 0xC2933FA   (if !ok -> fail)
    if ((ebx & 0xFF) == 0) goto L_0xc2933fa;
    // 0xc2933d4  mov rax,[rbp+0x158]  ; 0xc2933db  mov rax,[rax]
    // 0xc2933de  mov rax,[rax+8]      ; 0xc2933e2  mov rcx,[rax]
    rax = rd64(rbp_addr + kStk_out);
    rax = rd64(rax);
    rax = rd64(rax + 8);
    rcx = rd64(rax);
    // 0xc2933e5  mov sil,1            ; 0xc2933e8  cmp rcx,rax    ; 0xc2933eb  mov rdi,[rbp+0x188]
    sil = 1;
    rdi = rd64(rbp_addr + kStk_key);
    // 0xc2933f2  jne 0xC2934C3        ; 0xc2933f8  jmp short 0xC293403
    if (rcx != rax) goto L_0xc2934c3;
    goto L_0xc293403;

L_0xc2933fa:;
    // 0xc2933fa  xor esi,esi          ; 0xc2933fc  mov rdi,[rbp+0x188]  (esi=0 -> return false)
    esi32 = 0;
    rdi = rd64(rbp_addr + kStk_key);
    goto L_0xc293403;

    // ---- pass/variant shader check ----
L_0xc293403:;
    // 0xc293403  lea rcx,[rbp-0x58]   ; 0xc293407  call qword ptr [0xF9A7108]   (string dtor slot)
    rcx = rbp_addr + kStk_descId;
    {
        void (*fn)(std::uint64_t) =
            reinterpret_cast<void (*)(std::uint64_t)>(native::imageBase() + kRva_strDtor1);
        fn(rcx);   // 0xc293407  call qword ptr [0xF9A7108]
    }
    // 0xc29340d  lea rcx,[rbp+0x38]   ; 0xc293411  call qword ptr [0xF9A7130]   (string dtor slot)
    rcx = rbp_addr + 0x38;
    {
        void (*fn)(std::uint64_t) =
            reinterpret_cast<void (*)(std::uint64_t)>(native::imageBase() + kRva_strDtor2);
        fn(rcx);   // 0xc293411  call qword ptr [0xF9A7130]
    }
L_0xc293417:;
    // 0xc293417  mov rax,[rbp+0xF8]   ; 0xc29341e  cmp rax,0x10   ; 0xc293422  jb short 0xC29345C
    rax = rd64(rbp_addr + kStk_bytes + 0x18);   // bytes.cap
    if (rax <= 0x10ULL) goto L_0xc29345c;
    // 0xc293424  mov rcx,[rbp+0xE0]   ; 0xc29342b  lea rdx,[rax+1]
    rcx = rd64(rbp_addr + kStk_bytes + 0x00);   // bytes.ptr
    rdx = rax + 1;
    // 0xc29342f  cmp rdx,0x1000       ; 0xc293436  jb short 0xC293457
    if (rdx < 0x1000ULL) goto L_0xc293457;
    // 0xc293438  mov r8,[rcx-8]
    r8 = rd64(rcx - 8);
    // 0xc29343c  add rcx,0xFFFFFFFFFFFFFFF8  ; 0xc293440  sub rcx,r8   ; 0xc293443  cmp rcx,0x20
    // 0xc293447  jae 0xC293550
    {
        std::uint64_t h = r8;
        std::uint64_t base = rcx - 8;
        if ((base - h) >= 0x20ULL) goto L_0xc293550;
    }
    // 0xc29344d  add rax,0x28         ; 0xc293451  mov rdx,rax  ; 0xc293454  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xc293457;
L_0xc293457:;
    // 0xc293457  call 0xE935700       (free(bytes.ptr, size))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t) = sub_e935700;
        fn(rcx, rdx);   // 0xc293457  call 0xE935700
    }
L_0xc29345c:;
    // 0xc29345c  mov rax,[rdi+0x18]   ; 0xc293460  cmp rax,0x10   ; 0xc293464  jb short 0xC29349A
    rax = rd64(rdi + 0x18);   // key.cap
    if (rax <= 0x10ULL) goto L_0xc29349a;
    // 0xc293466  mov rcx,[rdi]        ; 0xc293469  lea rdx,[rax+1]
    rcx = rd64(rdi);          // key.data
    rdx = rax + 1;
    // 0xc29346d  cmp rdx,0x1000       ; 0xc293474  jb short 0xC293495
    if (rdx < 0x1000ULL) goto L_0xc293495;
    // 0xc293476  mov r8,[rcx-8]
    r8 = rd64(rcx - 8);
    // 0xc29347a  add rcx,0xFFFFFFFFFFFFFFF8  ; 0xc29347e  sub rcx,r8   ; 0xc293481  cmp rcx,0x20
    // 0xc293485  jae 0xC293550
    {
        std::uint64_t h = r8;
        std::uint64_t base = rcx - 8;
        if ((base - h) >= 0x20ULL) goto L_0xc293550;
    }
    // 0xc29348b  add rax,0x28         ; 0xc29348f  mov rdx,rax  ; 0xc293492  mov rcx,r8
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xc293495;
L_0xc293495:;
    // 0xc293495  call 0xE935700       (free(key.data, size))
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t) = sub_e935700;
        fn(rcx, rdx);   // 0xc293495  call 0xE935700
    }
L_0xc29349a:;
    // 0xc29349a  mov eax,esi          ; 0xc29349c  movaps xmm6,[rbp+0x1A0]
    eax = esi32;
    // 0xc2934a3  add rsp,0x238   ; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp ; ret
    return (bool)(eax & 0xFF);

    // ---- pass/variant iteration (rcx != rax path) ----
L_0xc2934c3:;
    // 0xc2934c3  mov rdx,[rcx+0x98]   ; 0xc2934ca  mov r8,[rcx+0xA0]
    rdx = rd64(rcx + 0x98);
    r8 = rd64(rcx + 0xA0);
    // 0xc2934d1  mov r9,r8            ; 0xc2934d4  sub r9,rdx
    r9 = r8;
    r9 = r9 - rdx;
    // 0xc2934d7  cmp r9,0xFFFFFFFFFFFFFF78   ; 0xc2934de  je short 0xC29352C   (range == 0xFFFFFF78? -> fail handler)
    if (r9 == 0xFFFFFFFFFFFFFF78ULL) goto L_0xc29352c;
    // 0xc2934e0  test rdx,rdx         ; 0xc2934e3  setne r9b
    r9b = (rdx != 0) ? 1 : 0;
    // 0xc2934e7  test r8,r8           ; 0xc2934ea  sete r10b
    r10 = (r8 != 0) ? 1 : 0;
    // 0xc2934ee  or r10b,r9b          ; 0xc2934f1  je short 0xC29352C   (if empty range -> fail handler)
    if ((r10 | r9b) == 0) goto L_0xc29352c;
    // 0xc2934f3  cmp r8,rdx           ; 0xc2934f6  je short 0xC2934B7   (if end==start -> c2934b7)
    if (r8 == rdx) goto L_0xc2934b7;
    goto L_0xc293500;

L_0xc2934b7:;
    // 0xc2934b7  mov rcx,[rcx]        ; 0xc2934ba  cmp rcx,rax    ; 0xc2934bd  je 0xC293403   (next pass or done)
    rcx = rd64(rcx);
    if (rcx == rax) goto L_0xc293403;
    goto L_0xc2934c3;

L_0xc293500:;
    // 0xc293500  cmp qword ptr [rdx+0x58],0   ; 0xc293505  je short 0xC293515   (variant->shader == 0 -> esi=0 fail)
    if (rd64(rdx + 0x58) == 0) goto L_0xc293515;
    // 0xc293507  add rdx,0x88         ; 0xc29350e  cmp rdx,r8   ; 0xc293511  jne short 0xC293500   (next variant)
    rdx += 0x88;
    if (rdx != r8) goto L_0xc293500;
    // 0xc293513  jmp short 0xC2934B7
    goto L_0xc2934b7;

L_0xc293515:;
    // 0xc293515  xor esi,esi          ; 0xc293517  jmp 0xC293403
    esi32 = 0;
    goto L_0xc293403;

    // ---- alloc failure (0x1A0 block) ----
L_0xc29351c:;
    // 0xc29351c  mov ecx,0x1A0         ; 0xc293521  call 0x9BC830   ; 0xc293527  jmp 0xC2931A5   (retry alloc)
    ecx32 = 0x1A0;
    {
        void (*fn)(std::uint64_t) = sub_9bc830;
        fn(ecx32);   // 0xc293521  call 0x9BC830
    }
    goto L_0xc2931a5;

    // ---- fail handler ----
L_0xc29352c:;
    // 0xc29352c  call 0x78ED0           ; 0xc293531  nop
    {
        void (*fn)(std::uintptr_t) = sub_78ed0;
        fn(rcx);   // 0xc29352c  call 0x78ED0
    }
    __assume(false);

    // ---- string alloc failure paths (large) ----
L_0xc293141:;
    // 0xc293141  lea rcx,[rdi+0x28]   ; 0xc293145  call 0x9BC830   ; 0xc29314b  jmp 0xC292F83
    rcx = rdi + 0x28;
    {
        void (*fn)(std::uint64_t) = sub_9bc830;
        fn(rcx);   // 0xc293145  call 0x9BC830
    }
    goto L_0xc292f83;
L_0xc293150:;
    // 0xc293150  mov rcx,r15          ; 0xc293153  call 0x9BC830   ; 0xc293159  jmp 0xC292C67
    rcx = r15;
    {
        void (*fn)(std::uint64_t) = sub_9bc830;
        fn(rcx);   // 0xc293153  call 0x9BC830
    }
    goto L_0xc292c67;
L_0xc29315e:;
    // 0xc29315e  mov rcx,r15          ; 0xc293161  call 0x9BC830   ; 0xc293167  xor ebx,ebx  ; 0xc293169  jmp 0xC292C93
    rcx = r15;
    {
        void (*fn)(std::uint64_t) = sub_9bc830;
        fn(rcx);   // 0xc293161  call 0x9BC830
    }
    ebx = 0;
    goto L_0xc292c93;
L_0xc29316e:;
    // 0xc29316e  lea rcx,[rdi+1]      ; 0xc293172  call 0x9BC830   ; 0xc293178  xor ebx,ebx  ; 0xc29317a  jmp 0xC292FB9
    rcx = rdi + 1;
    {
        void (*fn)(std::uint64_t) = sub_9bc830;
        fn(rcx);   // 0xc293172  call 0x9BC830
    }
    ebx = 0;
    goto L_0xc292fb9;
L_0xc293532:;
    // 0xc293532  mov rcx,r14          ; 0xc293535  call 0x9BC830   ; 0xc29353b  jmp 0xC293335
    rcx = r14;
    {
        void (*fn)(std::uint64_t) = sub_9bc830;
        fn(rcx);   // 0xc293535  call 0x9BC830
    }
    goto L_0xc293335;
L_0xc293540:;
    // 0xc293540  mov rcx,r14          ; 0xc293543  call 0x9BC830   ; 0xc293549  xor ebx,ebx  ; 0xc29354b  jmp 0xC293360
    rcx = r14;
    {
        void (*fn)(std::uint64_t) = sub_9bc830;
        fn(rcx);   // 0xc293543  call 0x9BC830
    }
    ebx = 0;
    goto L_0xc293360;

    // ---- noreturn / fail paths ----
L_0xc293550:;
    // 0xc293550  mov qword ptr [rsp+0x20],0   ; 0xc293559  xor ecx,ecx
    // 0xc29355b  xor edx,edx          ; 0xc29355d  xor r8d,r8d    ; 0xc293560  xor r9d,r9d
    // 0xc293563  call qword ptr [0xF9A8C78]   (fail handler)
    {
        void (*fn)() =
            reinterpret_cast<void (*)()>(native::imageBase() + kRva_failHandler);
        fn();   // 0xc293563  call qword ptr [0xF9A8C78]
    }
    __assume(false);

L_0xc29356a:;
    // 0xc29356a  call 0xEEC59E0        (bad_function_call, noreturn)
    {
        void (*fn)() = sub_eec59e0;
        fn();   // 0xc29356a  call 0xEEC59E0
    }
    __assume(false);

L_0xc293570:;
    // 0xc293570  call 0x75720           ; 0xc293575  nop   (noreturn error)
    {
        void (*fn)() = sub_75720;
        fn();   // 0xc293570  call 0x75720
    }
    __assume(false);
L_0xc293576:;
    {
        void (*fn)() = sub_75720;
        fn();   // 0xc293576  call 0x75720
    }
    __assume(false);
L_0xc29357c:;
    {
        void (*fn)() = sub_75720;
        fn();   // 0xc29357c  call 0x75720
    }
    __assume(false);
}

} // namespace native

static_assert(sizeof(void*) == 8, "sub_c292a20: x64 ABI, pointer-sized address space");

LIFT_FN(sub_c292a20, "sub_c292a20", 0xC292A20, native::sub_c292a20, nullptr);

// Verbatim instructions of the function (rdis dis 0xc292a20 0xb63), for
// liftcheck/verify_oc. Every line matches rdis output for its address.
#if 0
0xC292A20  push rbp
0xC292A21  push r15
0xC292A23  push r14
0xC292A25  push r13
0xC292A27  push r12
0xC292A29  push rsi
0xC292A2A  push rdi
0xC292A2B  push rbx
0xC292A2C  sub rsp,0x238
0xC292A33  lea rbp,[rsp+0x80]
0xC292A3B  movaps [rbp+0x1A0],xmm6
0xC292A42  mov qword ptr [rbp+0x198],0xFFFFFFFFFFFFFFFE
0xC292A4D  mov [rbp+0x158],r8
0xC292A54  mov [rbp+0x100],rdx
0xC292A5B  mov rdx,rcx
0xC292A5E  xorps xmm6,xmm6
0xC292A61  movaps [rbp+0xE0],xmm6
0xC292A68  mov qword ptr [rbp+0xF0],0
0xC292A73  mov qword ptr [rbp+0xF8],0xF
0xC292A7E  mov rax,[0x12AEBFA8]
0xC292A85  mov [rbp+0xC0],rax
0xC292A8C  mov rax,[rax]
0xC292A8F  add rcx,0x138
0xC292A96  mov [rbp+0xC8],rcx
0xC292A9D  lea rcx,[rdx+0xB0]
0xC292AA4  mov [rbp+0xD8],rcx
0xC292AAB  lea rcx,[rdx+0x90]
0xC292AB2  mov [rbp+0xD0],rcx
0xC292AB9  lea rcx,[rbp+0xE0]
0xC292AC0  mov [rbp+0x108],rcx
0xC292AC7  mov [rbp+0x188],r9
0xC292ACE  mov [rbp+0x190],rdx
0xC292AD5  nop [rax+rax]
0xC292AE0  cmp rax,[rbp+0xC0]
0xC292AE7  je 0xC29317F
0xC292AED  mov r14,rax
0xC292AF0  mov r8,rdx
0xC292AF3  lea r13,[rax+0x1C]
0xC292AF7  movzx eax,byte ptr [rax+0x1C]
0xC292AFB  mov rcx,0xCBF29CE484222325
0xC292B05  xor rax,rcx
0xC292B08  mov r9,0x100000001B3
0xC292B12  imul rax,r9
0xC292B16  movzx ecx,byte ptr [r14+0x1D]
0xC292B1B  xor rcx,rax
0xC292B1E  imul rcx,r9
0xC292B22  movzx eax,byte ptr [r14+0x1E]
0xC292B27  xor rax,rcx
0xC292B2A  imul rax,r9
0xC292B2E  movzx edx,byte ptr [r14+0x1F]
0xC292B33  xor rdx,rax
0xC292B36  imul rdx,r9
0xC292B3A  and rdx,[r8+0x168]
0xC292B41  mov rax,[r8+0x140]
0xC292B48  mov r9,[r8+0x150]
0xC292B4F  shl rdx,4
0xC292B53  mov rcx,[r9+rdx+8]
0xC292B58  cmp rcx,rax
0xC292B5B  je short 0xC292B90
0xC292B5D  mov r8d,[r13]
0xC292B61  cmp r8d,[rcx+0x10]
0xC292B65  je 0xC292E76
0xC292B6B  mov rdx,[r9+rdx]
0xC292B70  cmp rcx,rdx
0xC292B73  je short 0xC292B90
0xC292B75  mov rcx,[rcx+8]
0xC292B79  cmp r8d,[rcx+0x10]
0xC292B7D  jne short 0xC292B70
0xC292B7F  cmp rcx,rax
0xC292B82  jne 0xC292E76
0xC292B88  nop [rax+rax]
0xC292B90  movaps [rbp+0x110],xmm6
0xC292B97  mov qword ptr [rbp+0x120],0
0xC292BA2  mov qword ptr [rbp+0x128],0xF
0xC292BAD  movaps [rbp+0x170],xmm6
0xC292BB4  movaps [rbp+0x160],xmm6
0xC292BBB  mov rax,[rbp+0x190]
0xC292BC2  cmp qword ptr [rax+0xC8],0x10
0xC292BCA  mov rdi,[rbp+0xD8]
0xC292BD1  jb short 0xC292BDA
0xC292BD3  mov rdi,[rax+0xB0]
0xC292BDA  mov rsi,[rax+0xC0]
0xC292BE1  test rsi,rsi
0xC292BE4  js 0xC293576
0xC292BEA  cmp rsi,0xF
0xC292BEE  ja short 0xC292C20
0xC292BF0  mov [rbp+0x170],rsi
0xC292BF7  mov qword ptr [rbp+0x178],0xF
0xC292C02  movups xmm0,[rdi]
0xC292C05  movaps [rbp+0x160],xmm0
0xC292C0C  lea rax,[rbp+0x160]
0xC292C13  jmp 0xC292CD8
0xC292C18  nop [rax+rax]
0xC292C20  mov rdx,rsi
0xC292C23  or rdx,0xF
0xC292C27  cmp rdx,0x17
0xC292C2B  mov r12d,0x16
0xC292C31  cmovae r12,rdx
0xC292C35  mov rcx,[0x1233E1A8]
0xC292C3C  mov rax,[rcx]
0xC292C3F  mov rax,[rax+8]
0xC292C43  cmp rdx,0xFFF
0xC292C4A  jb short 0xC292C78
0xC292C4C  lea r15,[r12+0x28]
0xC292C51  mov rdx,r15
0xC292C54  call qword ptr [0xF99FFA0]
0xC292C5A  nop
0xC292C5B  mov rbx,rax
0xC292C5E  test rax,rax
0xC292C61  je 0xC293150
0xC292C67  mov rax,rbx
0xC292C6A  add rbx,0x27
0xC292C6E  and rbx,0xFFFFFFFFFFFFFFE0
0xC292C72  mov [rbx-8],rax
0xC292C76  jmp short 0xC292C93
0xC292C78  lea r15,[r12+1]
0xC292C7D  mov rdx,r15
0xC292C80  call qword ptr [0xF99FFA0]
0xC292C86  nop
0xC292C87  mov rbx,rax
0xC292C8A  test rax,rax
0xC292C8D  je 0xC29315E
0xC292C93  mov [rbp+0x160],rbx
0xC292C9A  mov [rbp+0x170],rsi
0xC292CA1  mov [rbp+0x178],r12
0xC292CA8  inc rsi
0xC292CAB  mov rcx,rbx
0xC292CAE  mov rdx,rdi
0xC292CB1  mov r8,rsi
0xC292CB4  call 0xEEC6EC0
0xC292CB9  mov rsi,[rbp+0x170]
0xC292CC0  cmp qword ptr [rbp+0x178],0x10
0xC292CC8  lea rax,[rbp+0x160]
0xC292CCF  jb short 0xC292CD8
0xC292CD1  mov rax,[rbp+0x160]
0xC292CD8  mov r8d,[r14+0x20]
0xC292CDC  mov [rbp+0x98],rax
0xC292CE3  mov [rbp+0xA0],rsi
0xC292CEA  lea rcx,[rbp-0x58]
0xC292CEE  lea rdx,[rbp+0x98]
0xC292CF5  call 0x393660
0xC292CFA  nop
0xC292CFB  mov rcx,[0x128CBC00]
0xC292D02  mov rdx,[rcx+8]
0xC292D06  cmp byte ptr [rdx+0x19],0
0xC292D0A  mov rax,rcx
0xC292D0D  jne short 0xC292D3D
0xC292D0F  mov r8d,[rbp-0x58]
0xC292D13  mov rax,rcx
0xC292D16  nop [rax+rax]
0xC292D20  xor r9d,r9d
0xC292D23  cmp [rdx+0x20],r8d
0xC292D27  setl r9b
0xC292D2B  cmovge rax,rdx
0xC292D2F  shl r9d,4
0xC292D33  mov rdx,[rdx+r9]
0xC292D37  cmp byte ptr [rdx+0x19],0
0xC292D3B  je short 0xC292D20
0xC292D3D  cmp byte ptr [rax+0x19],0
0xC292D41  je short 0xC292D50
0xC292D43  xor r15d,r15d
0xC292D46  jmp short 0xC292D80
0xC292D48  nop [rax+rax]
0xC292D50  xor r15d,r15d
0xC292D53  cmp rax,rcx
0xC292D56  je short 0xC292D80
0xC292D58  mov ecx,[rax+0x20]
0xC292D5B  cmp [rbp-0x58],ecx
0xC292D5E  jl short 0xC292D80
0xC292D60  mov rcx,[rax+0x28]
0xC292D64  mov rax,[rcx]
0xC292D67  mov rax,[rax+0x18]
0xC292D6B  lea rdx,[rbp-0x58]
0xC292D6F  lea r8,[rbp+0x110]
0xC292D76  call qword ptr [0xF99FFA0]
0xC292D7C  nop
0xC292D7D  mov r15d,eax
0xC292D80  mov rax,[rbp-0x38]
0xC292D84  cmp rax,0x10
0xC292D88  jb short 0xC292DBF
0xC292D8A  mov rcx,[rbp-0x50]
0xC292D8E  lea rdx,[rax+1]
0xC292D92  cmp rdx,0x1000
0xC292D99  jb short 0xC292DBA
0xC292D9B  mov r8,[rcx-8]
0xC292D9F  add rcx,0xFFFFFFFFFFFFFFF8
0xC292DA3  sub rcx,r8
0xC292DA6  cmp rcx,0x20
0xC292DAA  jae 0xC293550
0xC292DB0  add rax,0x28
0xC292DB4  mov rdx,rax
0xC292DB7  mov rcx,r8
0xC292DBA  call 0xE935700
0xC292DBF  mov esi,3
0xC292DC4  test r15b,r15b
0xC292DC7  je short 0xC292DE3
0xC292DC9  mov r8d,[r13]
0xC292DCD  xor esi,esi
0xC292DCF  mov rcx,[rbp+0x190]
0xC292DD6  lea rdx,[rbp+0x110]
0xC292DDD  call 0xC290410
0xC292DE2  nop
0xC292DE3  mov rax,[rbp+0x178]
0xC292DEA  cmp rax,0x10
0xC292DEE  jb short 0xC292E28
0xC292DF0  mov rcx,[rbp+0x160]
0xC292DF7  lea rdx,[rax+1]
0xC292DFB  cmp rdx,0x1000
0xC292E02  jb short 0xC292E23
0xC292E04  mov r8,[rcx-8]
0xC292E08  add rcx,0xFFFFFFFFFFFFFFF8
0xC292E0C  sub rcx,r8
0xC292E0F  cmp rcx,0x20
0xC292E13  jae 0xC293550
0xC292E19  add rax,0x28
0xC292E1D  mov rdx,rax
0xC292E20  mov rcx,r8
0xC292E23  call 0xE935700
0xC292E28  mov rax,[rbp+0x128]
0xC292E2F  cmp rax,0x10
0xC292E33  jb short 0xC292E6D
0xC292E35  mov rcx,[rbp+0x110]
0xC292E3C  lea rdx,[rax+1]
0xC292E40  cmp rdx,0x1000
0xC292E47  jb short 0xC292E68
0xC292E49  mov r8,[rcx-8]
0xC292E4D  add rcx,0xFFFFFFFFFFFFFFF8
0xC292E51  sub rcx,r8
0xC292E54  cmp rcx,0x20
0xC292E58  jae 0xC293550
0xC292E5E  add rax,0x28
0xC292E62  mov rdx,rax
0xC292E65  mov rcx,r8
0xC292E68  call 0xE935700
0xC292E6D  test r15b,r15b
0xC292E70  je 0xC2930D8
0xC292E76  mov rcx,[rbp+0xC8]
0xC292E7D  lea rsi,[rbp-0x58]
0xC292E81  mov rdx,rsi
0xC292E84  mov r8,r13
0xC292E87  call 0xC293ED0
0xC292E8C  nop
0xC292E8D  mov rcx,[rbp-0x58]
0xC292E91  add rcx,0x18
0xC292E95  mov rdx,rsi
0xC292E98  mov r8,[rbp+0x100]
0xC292E9F  call 0xE906CD0
0xC292EA4  nop
0xC292EA5  cmp byte ptr [rbp-0x38],0
0xC292EA9  jne short 0xC292EBC
0xC292EAB  lea rcx,[rbp-0x58]
0xC292EAF  mov rdx,[rbp+0x100]
0xC292EB6  call 0x1CFDF0
0xC292EBB  nop
0xC292EBC  mov r13,[rbp-0x48]
0xC292EC0  mov rcx,[rbp+0x190]
0xC292EC7  mov r15,[rcx+0xA0]
0xC292ECE  mov rax,r13
0xC292ED1  mov rdx,0x7FFFFFFFFFFFFFFF
0xC292EDB  xor rax,rdx
0xC292EDE  cmp rax,r15
0xC292EE1  jb 0xC293570
0xC292EE7  mov rax,[rbp-0x58]
0xC292EEB  mov [rbp+0xA8],rax
0xC292EF2  mov rax,[rbp-0x40]
0xC292EF6  mov [rbp+0xB0],rax
0xC292EFD  mov rsi,[rcx+0x90]
0xC292F04  mov rax,[rcx+0xA8]
0xC292F0B  mov [rbp+0xB8],rax
0xC292F12  movaps [rbp+0x110],xmm6
0xC292F19  lea r12,[r15+r13]
0xC292F1D  mov edi,0xF
0xC292F22  lea rbx,[rbp+0x110]
0xC292F29  cmp r12,0x10
0xC292F2D  jb 0xC292FC0
0xC292F33  mov rdi,0x7FFFFFFFFFFFFFFF
0xC292F3D  test r12,r12
0xC292F40  js short 0xC292F5E
0xC292F42  mov rax,r12
0xC292F45  or rax,0xF
0xC292F49  cmp rax,0x17
0xC292F4D  mov edi,0x16
0xC292F52  cmovae rdi,rax
0xC292F56  cmp rax,0xFFF
0xC292F5C  jb short 0xC292F94
0xC292F5E  lea rdx,[rdi+0x28]
0xC292F62  mov rcx,[0x1233E1A8]
0xC292F69  mov rax,[rcx]
0xC292F6C  mov rax,[rax+8]
0xC292F70  call qword ptr [0xF99FFA0]
0xC292F76  nop
0xC292F77  mov rbx,rax
0xC292F7A  test rax,rax
0xC292F7D  je 0xC293141
0xC292F83  mov rax,rbx
0xC292F86  add rbx,0x27
0xC292F8A  and rbx,0xFFFFFFFFFFFFFFE0
0xC292F8E  mov [rbx-8],rax
0xC292F92  jmp short 0xC292FB9
0xC292F94  lea rdx,[rdi+1]
0xC292F98  mov rcx,[0x1233E1A8]
0xC292F9F  mov rax,[rcx]
0xC292FA2  mov rax,[rax+8]
0xC292FA6  call qword ptr [0xF99FFA0]
0xC292FAC  nop
0xC292FAD  mov rbx,rax
0xC292FB0  test rax,rax
0xC292FB3  je 0xC29316E
0xC292FB9  mov [rbp+0x110],rbx
0xC292FC0  cmp qword ptr [rbp+0xB8],0x10
0xC292FC8  cmovb rsi,[rbp+0xD0]
0xC292FD0  cmp qword ptr [rbp+0xB0],0x10
0xC292FD8  lea rax,[rbp-0x58]
0xC292FDC  mov rdx,[rbp+0xA8]
0xC292FE3  cmovb rdx,rax
0xC292FE7  mov [rbp+0x120],r12
0xC292FEE  mov [rbp+0x128],rdi
0xC292FF5  mov rcx,rbx
0xC292FF8  mov r8,r13
0xC292FFB  call 0xEEC6EC0
0xC293000  add r13,rbx
0xC293003  mov rcx,r13
0xC293006  mov rdx,rsi
0xC293009  mov r8,r15
0xC29300C  call 0xEEC6EC0
0xC293011  mov byte ptr [rbx+r12],0
0xC293016  mov rax,[rbp+0x220]
0xC29301D  mov rcx,[rax+0x38]
0xC293021  test rcx,rcx
0xC293024  je 0xC29356A
0xC29302A  mov rax,[rcx]
0xC29302D  mov rax,[rax+0x10]
0xC293031  lea rdx,[rbp+0x110]
0xC293038  lea r8,[rbp+0xE0]
0xC29303F  call qword ptr [0xF99FFA0]
0xC293045  nop
0xC293046  mov esi,eax
0xC293048  mov rax,[rbp+0x128]
0xC29304F  cmp rax,0x10
0xC293053  jb short 0xC29308D
0xC293055  mov rcx,[rbp+0x110]
0xC29305C  lea rdx,[rax+1]
0xC293060  cmp rdx,0x1000
0xC293067  jb short 0xC293088
0xC293069  mov r8,[rcx-8]
0xC29306D  add rcx,0xFFFFFFFFFFFFFFF8
0xC293071  sub rcx,r8
0xC293074  cmp rcx,0x20
0xC293078  jae 0xC293550
0xC29307E  add rax,0x28
0xC293082  mov rdx,rax
0xC293085  mov rcx,r8
0xC293088  call 0xE935700
0xC29308D  cmp byte ptr [rbp-0x38],1
0xC293091  jne short 0xC2930D2
0xC293093  mov rax,[rbp-0x40]
0xC293097  cmp rax,0x10
0xC29309B  jb short 0xC2930D2
0xC29309D  mov rcx,[rbp-0x58]
0xC2930A1  lea rdx,[rax+1]
0xC2930A5  cmp rdx,0x1000
0xC2930AC  jb short 0xC2930CD
0xC2930AE  mov r8,[rcx-8]
0xC2930B2  add rcx,0xFFFFFFFFFFFFFFF8
0xC2930B6  sub rcx,r8
0xC2930B9  cmp rcx,0x20
0xC2930BD  jae 0xC293550
0xC2930C3  add rax,0x28
0xC2930C7  mov rdx,rax
0xC2930CA  mov rcx,r8
0xC2930CD  call 0xE935700
0xC2930D2  movzx esi,sil
0xC2930D6  add esi,esi
0xC2930D8  cmp esi,3
0xC2930DB  mov rdx,[rbp+0x190]
0xC2930E2  je short 0xC2930EC
0xC2930E4  test esi,esi
0xC2930E6  jne 0xC29317F
0xC2930EC  mov rcx,[r14+0x10]
0xC2930F0  cmp byte ptr [rcx+0x19],0
0xC2930F4  je short 0xC293130
0xC2930F6  nop [rax+rax]
0xC293100  mov rax,[r14+8]
0xC293104  cmp byte ptr [rax+0x19],0
0xC293108  jne 0xC292AE0
0xC29310E  mov rcx,r14
0xC293111  mov r14,rax
0xC293114  cmp rcx,[rax+0x10]
0xC293118  je short 0xC293100
0xC29311A  mov rax,r14
0xC29311D  jmp 0xC292AE0
0xC293122  nop [rax+rax]
0xC293130  mov rax,rcx
0xC293133  mov rcx,[rcx]
0xC293136  cmp byte ptr [rcx+0x19],0
0xC29313A  je short 0xC293130
0xC29313C  jmp 0xC292AE0
0xC293141  lea rcx,[rdi+0x28]
0xC293145  call 0x9BC830
0xC29314A  nop
0xC29314B  jmp 0xC292F83
0xC293150  mov rcx,r15
0xC293153  call 0x9BC830
0xC293158  nop
0xC293159  jmp 0xC292C67
0xC29315E  mov rcx,r15
0xC293161  call 0x9BC830
0xC293166  nop
0xC293167  xor ebx,ebx
0xC293169  jmp 0xC292C93
0xC29316E  lea rcx,[rdi+1]
0xC293172  call 0x9BC830
0xC293177  nop
0xC293178  xor ebx,ebx
0xC29317A  jmp 0xC292FB9
0xC29317F  mov rcx,[0x1233E1A8]
0xC293186  mov rax,[rcx]
0xC293189  mov rax,[rax+8]
0xC29318D  mov edx,0x1A0
0xC293192  call qword ptr [0xF99FFA0]
0xC293198  nop
0xC293199  mov rsi,rax
0xC29319C  test rax,rax
0xC29319F  je 0xC29351C
0xC2931A5  mov rax,0x100000001
0xC2931AF  mov [rsi+8],rax
0xC2931B3  lea rax,[0xF44C0D0]
0xC2931BA  mov [rsi],rax
0xC2931BD  mov [rbp+0x190],rsi
0xC2931C4  add rsi,0x10
0xC2931C8  mov r8d,0x190
0xC2931CE  mov rcx,rsi
0xC2931D1  xor edx,edx
0xC2931D3  call 0xEEC6ED0
0xC2931D8  nop
0xC2931D9  mov rcx,rsi
0xC2931DC  call 0xBCD2790
0xC2931E1  nop
0xC2931E2  mov rax,[rbp+0x158]
0xC2931E9  mov [rax],rsi
0xC2931EC  mov rsi,[rax+8]
0xC2931F0  mov rcx,[rbp+0x190]
0xC2931F7  mov [rax+8],rcx
0xC2931FB  test rsi,rsi
0xC2931FE  je short 0xC29322B
0xC293200  lock dec dword ptr [rsi+8]
0xC293204  jne short 0xC29322B
0xC293206  mov rax,[rsi]
0xC293209  mov rax,[rax]
0xC29320C  mov rcx,rsi
0xC29320F  call qword ptr [0xF99FFA0]
0xC293215  lock dec dword ptr [rsi+0xC]
0xC293219  jne short 0xC29322B
0xC29321B  mov rax,[rsi]
0xC29321E  mov rax,[rax+8]
0xC293222  mov rcx,rsi
0xC293225  call qword ptr [0xF99FFA0]
0xC29322B  mov r8,[rbp+0xF0]
0xC293232  test r8,r8
0xC293235  mov rdi,[rbp+0x188]
0xC29323C  je 0xC2932E8
0xC293242  cmp qword ptr [rbp+0xF8],0x10
0xC29324A  jb short 0xC29325A
0xC29324C  mov rax,[rbp+0xE0]
0xC293253  mov [rbp+0x108],rax
0xC29325A  lea rcx,[rbp-0x58]
0xC29325E  mov rdx,[rbp+0x108]
0xC293265  mov r9d,1
0xC29326B  call 0x341070
0xC293270  nop
0xC293271  mov rax,[rbp+0x20]
0xC293275  movsxd rax,[rax+4]
0xC293279  lea rcx,[rax+rbp]
0xC29327D  add rcx,0x20
0xC293281  call qword ptr [0xF9A73F0]
0xC293287  test al,al
0xC293289  je 0xC2933FA
0xC29328F  xorps xmm0,xmm0
0xC293292  movaps [rbp+0x120],xmm0
0xC293299  movaps [rbp+0x110],xmm0
0xC2932A0  mov rax,[rbp+0x188]
0xC2932A7  mov rsi,[rax+0x10]
0xC2932AB  cmp qword ptr [rax+0x18],0x10
0xC2932B0  mov rdi,rax
0xC2932B3  jb short 0xC2932B8
0xC2932B5  mov rdi,[rax]
0xC2932B8  test rsi,rsi
0xC2932BB  js 0xC29357C
0xC2932C1  cmp rsi,0xF
0xC2932C5  ja short 0xC2932EF
0xC2932C7  mov [rbp+0x120],rsi
0xC2932CE  mov qword ptr [rbp+0x128],0xF
0xC2932D9  movups xmm0,[rdi]
0xC2932DC  movaps [rbp+0x110],xmm0
0xC2932E3  jmp 0xC293386
0xC2932E8  xor esi,esi
0xC2932EA  jmp 0xC293417
0xC2932EF  mov rdx,rsi
0xC2932F2  or rdx,0xF
0xC2932F6  cmp rdx,0x17
0xC2932FA  mov r15d,0x16
0xC293300  cmovae r15,rdx
0xC293304  mov rcx,[0x1233E1A8]
0xC29330B  mov rax,[rcx]
0xC29330E  mov rax,[rax+8]
0xC293312  cmp rdx,0xFFF
0xC293319  jb short 0xC293346
0xC29331B  lea r14,[r15+0x28]
0xC29331F  mov rdx,r14
0xC293322  call qword ptr [0xF99FFA0]
0xC293328  nop
0xC293329  mov rbx,rax
0xC29332C  test rax,rax
0xC29332F  je 0xC293532
0xC293335  mov rax,rbx
0xC293338  add rbx,0x27
0xC29333C  and rbx,0xFFFFFFFFFFFFFFE0
0xC293340  mov [rbx-8],rax
0xC293344  jmp short 0xC293360
0xC293346  lea r14,[r15+1]
0xC29334A  mov rdx,r14
0xC29334D  call qword ptr [0xF99FFA0]
0xC293353  nop
0xC293354  mov rbx,rax
0xC293357  test rax,rax
0xC29335A  je 0xC293540
0xC293360  mov [rbp+0x110],rbx
0xC293367  mov [rbp+0x120],rsi
0xC29336E  mov [rbp+0x128],r15
0xC293375  inc rsi
0xC293378  mov rcx,rbx
0xC29337B  mov rdx,rdi
0xC29337E  mov r8,rsi
0xC293381  call 0xEEC6EC0
0xC293386  lea rdx,[rbp+0x20]
0xC29338A  mov byte ptr [rbp+0x150],1
0xC293391  mov rax,[rbp+0x158]
0xC293398  mov rcx,[rax]
0xC29339B  mov byte ptr [rsp+0x20],0xD
0xC2933A0  lea r8,[rbp+0x110]
0xC2933A7  mov r9b,1
0xC2933AA  call 0xE870350
0xC2933AF  nop
0xC2933B0  mov ebx,eax
0xC2933B2  movsx rcx,byte ptr [rbp+0x150]
0xC2933BA  inc rcx
0xC2933BD  lea rdx,[rbp+0x160]
0xC2933C4  lea r8,[rbp+0x110]
0xC2933CB  call 0xBCD4C30
0xC2933D0  test bl,bl
0xC2933D2  je short 0xC2933FA
0xC2933D4  mov rax,[rbp+0x158]
0xC2933DB  mov rax,[rax]
0xC2933DE  mov rax,[rax+8]
0xC2933E2  mov rcx,[rax]
0xC2933E5  mov sil,1
0xC2933E8  cmp rcx,rax
0xC2933EB  mov rdi,[rbp+0x188]
0xC2933F2  jne 0xC2934C3
0xC2933F8  jmp short 0xC293403
0xC2933FA  xor esi,esi
0xC2933FC  mov rdi,[rbp+0x188]
0xC293403  lea rcx,[rbp-0x58]
0xC293407  call qword ptr [0xF9A7108]
0xC29340D  lea rcx,[rbp+0x38]
0xC293411  call qword ptr [0xF9A7130]
0xC293417  mov rax,[rbp+0xF8]
0xC29341E  cmp rax,0x10
0xC293422  jb short 0xC29345C
0xC293424  mov rcx,[rbp+0xE0]
0xC29342B  lea rdx,[rax+1]
0xC29342F  cmp rdx,0x1000
0xC293436  jb short 0xC293457
0xC293438  mov r8,[rcx-8]
0xC29343C  add rcx,0xFFFFFFFFFFFFFFF8
0xC293440  sub rcx,r8
0xC293443  cmp rcx,0x20
0xC293447  jae 0xC293550
0xC29344D  add rax,0x28
0xC293451  mov rdx,rax
0xC293454  mov rcx,r8
0xC293457  call 0xE935700
0xC29345C  mov rax,[rdi+0x18]
0xC293460  cmp rax,0x10
0xC293464  jb short 0xC29349A
0xC293466  mov rcx,[rdi]
0xC293469  lea rdx,[rax+1]
0xC29346D  cmp rdx,0x1000
0xC293474  jb short 0xC293495
0xC293476  mov r8,[rcx-8]
0xC29347A  add rcx,0xFFFFFFFFFFFFFFF8
0xC29347E  sub rcx,r8
0xC293481  cmp rcx,0x20
0xC293485  jae 0xC293550
0xC29348B  add rax,0x28
0xC29348F  mov rdx,rax
0xC293492  mov rcx,r8
0xC293495  call 0xE935700
0xC29349A  mov eax,esi
0xC29349C  movaps xmm6,[rbp+0x1A0]
0xC2934A3  add rsp,0x238
0xC2934AA  pop rbx
0xC2934AB  pop rdi
0xC2934AC  pop rsi
0xC2934AD  pop r12
0xC2934AF  pop r13
0xC2934B1  pop r14
0xC2934B3  pop r15
0xC2934B5  pop rbp
0xC2934B6  ret
0xC2934B7  mov rcx,[rcx]
0xC2934BA  cmp rcx,rax
0xC2934BD  je 0xC293403
0xC2934C3  mov rdx,[rcx+0x98]
0xC2934CA  mov r8,[rcx+0xA0]
0xC2934D1  mov r9,r8
0xC2934D4  sub r9,rdx
0xC2934D7  cmp r9,0xFFFFFFFFFFFFFF78
0xC2934DE  je short 0xC29352C
0xC2934E0  test rdx,rdx
0xC2934E3  setne r9b
0xC2934E7  test r8,r8
0xC2934EA  sete r10b
0xC2934EE  or r10b,r9b
0xC2934F1  je short 0xC29352C
0xC2934F3  cmp r8,rdx
0xC2934F6  je short 0xC2934B7
0xC2934F8  nop [rax+rax]
0xC293500  cmp qword ptr [rdx+0x58],0
0xC293505  je short 0xC293515
0xC293507  add rdx,0x88
0xC29350E  cmp rdx,r8
0xC293511  jne short 0xC293500
0xC293513  jmp short 0xC2934B7
0xC293515  xor esi,esi
0xC293517  jmp 0xC293403
0xC29351C  mov ecx,0x1A0
0xC293521  call 0x9BC830
0xC293526  nop
0xC293527  jmp 0xC2931A5
0xC29352C  call 0x78ED0
0xC293531  nop
0xC293532  mov rcx,r14
0xC293535  call 0x9BC830
0xC29353A  nop
0xC29353B  jmp 0xC293335
0xC293540  mov rcx,r14
0xC293543  call 0x9BC830
0xC293548  nop
0xC293549  xor ebx,ebx
0xC29354B  jmp 0xC293360
0xC293550  mov qword ptr [rsp+0x20],0
0xC293559  xor ecx,ecx
0xC29355B  xor edx,edx
0xC29355D  xor r8d,r8d
0xC293560  xor r9d,r9d
0xC293563  call qword ptr [0xF9A8C78]
0xC293569  nop
0xC29356A  call 0xEEC59E0
0xC29356F  nop
0xC293570  call 0x75720
0xC293575  nop
0xC293576  call 0x75720
0xC29357B  nop
0xC29357C  call 0x75720
0xC293581  nop
0xC293582  int3
#endif
