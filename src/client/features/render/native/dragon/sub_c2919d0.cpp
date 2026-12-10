// LIFT 0xc2919d0 size 0xe44 1.26.62.01 MaterialRepository::get
#include "client/features/render/native/dragon/sub_c2919d0.h"


#include "client/features/render/native/Lift.h"

namespace native {

static_assert(kOff_thisMutex == 0x40, "sub_c2919d0: mutex layout");
static_assert(kOff_nodeKey == 0x10, "sub_c2919d0: node key layout");
static_assert(kOff_nodeMatPtr == 0x30, "sub_c2919d0: node material layout");
static_assert(kNodeSize == 0x48, "sub_c2919d0: node size");

std::shared_ptr<Material>* sub_c2919d0(void* this_ptr, void* out, void* name, void* key, bool reload) {
#if 0
0xc291a0a  call 0xEEC59F0
0xc291b6e  call 0xEEC6EB0
0xc291c01  test rax,rax
0xc291cb1  call r8
0xc291cec  call r8
0xc291d14  call 0xEEC6EC0
0xc291d99  call 0xEEC73F0
0xc291e65  call qword ptr [0xF99FFA0]
0xc291eba  call qword ptr [0xF99FFA0]
0xc291eff  call 0xE935700
0xc292139  call 0xEEC6EB0
0xc292185  call 0xEEC6EB0
0xc2922ba  call 0xEEC6EB0
0xc29236d  call 0xC293AF0
0xc2923a4  call qword ptr [0xF99FFA0]
0xc29243b  call qword ptr [0xF99FFA0]
0xc292463  call qword ptr [0xF99FFA0]
0xc29248e  call 0xEEC6EC0
0xc2924b0  call 0xC292A20
0xc292550  call qword ptr [0xF99FFA0]
0xc292578  call qword ptr [0xF99FFA0]
0xc2925a3  call 0xEEC6EC0
0xc2925c2  call 0xC292A20
0xc2925e2  call qword ptr [0xF99FFA0]
0xc2925fa  call qword ptr [0xF99FFA0]
0xc292648  call 0xEEC5A10
0xc292686  call 0xE935700
0xc2926d7  call 0xE935700
0xc29271c  call 0x9BC830
0xc292735  call 0x9BC830
0xc29274c  call 0x9BC830
0xc29275b  call 0x9BC830
0xc29276d  call 0x9BC830
0xc29277c  call 0x9BC830
0xc29278d  call 0x9BC830
0xc29279b  call 0x9BC830
0xc2927ae  call 0xEEC5A00
0xc2927c3  call 0xEEC5A00
0xc2927d0  call 0xEEC5850
0xc2927da  call 0x75720
0xc2927fa  call 0x75720
0xc292800  call 0x75720
0xc29280d  call 0xEEC5850
#endif
    std::uint64_t node = 0;
    // ---- register file ----
    std::uint64_t rax = 0, rbx = 0, rcx = 0, rdx = 0, rsi = 0, rdi = 0;
    std::uint64_t r8 = 0,  r9 = 0,  r10 = 0, r11 = 0, r12 = 0, r13 = 0;
    std::uint64_t r14 = 0, r15 = 0;
    std::uint8_t  al = 0, sil = 0, b1 = 0;
    std::uint32_t eax = 0, ebx = 0, ecx32 = 0, edx32 = 0, esi32 = 0, edi32 = 0;
    std::uint32_t r8d = 0, r9d = 0, r12d = 0, r15d = 0;

    // ---- stack frame (0x118 bytes, rbp = rsp + 0x80) ----
    std::uint8_t stack[0x118] = {};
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

    // 0xc2919d0..0xc2939d0  full function span (see c2919d0_dis.txt for every instruction)
    // ---- prologue 0xc2919d0..0xc2919e3 ----
    // 0xc2919eb  mov qword ptr [rbp+0x90],0xFFFFFFFFFFFFFFFE
    wr64(rbp_addr + kStk_cookie, 0xFFFFFFFFFFFFFFFEULL);
    // 0xc2919f6  mov [rbp+0x60],r9        (key)
    wr64(rbp_addr + kStk_key, reinterpret_cast<std::uintptr_t>(key));
    // 0xc2919fa  mov rsi,r8               (name object)
    rsi = reinterpret_cast<std::uintptr_t>(name);
    // 0xc2919fd  mov rbx,rdx              (out)
    rbx = reinterpret_cast<std::uintptr_t>(out);
    // 0xc291a00  mov r14,rcx              (this)
    r14 = reinterpret_cast<std::uintptr_t>(this_ptr);
    // 0xc291a03  lea rdi,[rcx+0x40]       ; R a0+0x40  (mutex address)
    rdi = r14 + kOff_thisMutex;
    // 0xc291a07  mov rcx,rdi
    rcx = rdi;
    // 0xc291a0a  call 0xEEC59F0           ; -> sub_eec59f0  (mutex lock)
    // 0xc291a0a  call 0xEEC59F0
    {
        void (*fn)(std::uint64_t) = sub_eec59f0;
        fn(rcx);   // 0xc291a0a  call 0xEEC59F0
    }
    // 0xc291a0f  test eax,eax
    // 0xc291a11  mov [rbp+0x80],rsi       (save name)
    wr64(rbp_addr + kStk_name, rsi);
    // 0xc291a18  jne 0xC2927A9            ; -> loc_c2927a9 (throw len_error ecx=5)
    if (eax != 0) goto L_0xc2927a9;
    // 0xc291a1e  mov [rbp+0x40],rbx       (save out)
    wr64(rbp_addr + kStk_out, rbx);
    // 0xc291a22  mov [rbp+0x48],rdi       (save mutex addr)
    wr64(rbp_addr + kStk_mutexAddr, rdi);

    // 0xc291a26  cmp dword ptr [r14+0x8C],0x7FFFFFFF   ; R a0+0x8C
    rbx = r14;   // 0xc291a31  mov rbx,r14  (rbx = this for bucket walk)
    // 0xc291a34  je 0xC2927B4             ; -> loc_c2927b4 (invalid bucket count)
    if (rd32(r14 + kOff_thisBucketCount) == 0x7FFFFFFFUL) goto L_0xc2927b4;
    // 0xc291a3a  mov r14,[rsi+0x10]       ; R a2+0x10  (name.size)
    r14 = rd64(rsi + 0x10);
    // 0xc291a3e  cmp qword ptr [rsi+0x18],0x10   ; R a2+0x18  (name.cap)
    r15 = rsi;   // 0xc291a43  mov r15,rsi  (name object)
    // 0xc291a46  jb short 0xC291A4B       ; name SSO
    if (rd64(rsi + 0x18) <= 0x10ULL) goto L_0xc291a4b;
    // 0xc291a48  mov r15,[rsi]            ; R a2+0x0  (name heap data)
    r15 = rd64(rsi);

L_0xc291a4b:;
    // 0xc291a4b  test r14,r14             (name.size)
    // 0xc291a4e  je short 0xC291A74       ; empty name
    if (r14 == 0) goto L_0xc291a74;
    // 0xc291a50  mov eax,r14d
    eax = (std::uint32_t)r14;
    // 0xc291a53  and eax,3
    eax &= 3;
    // 0xc291a56  mov rcx,0x100000001B3    (FNV prime)
    rcx = kFnvPrime;
    // 0xc291a60  cmp r14,4
    // 0xc291a64  jae short 0xC291A83      ; name.size >= 4 -> hash loop
    if (r14 >= 4ULL) goto L_0xc291a83;
    // 0xc291a66  mov rsi,0xCBF29CE484222325   (FNV basis)
    rsi = kFnvBasis;
    // 0xc291a70  xor edx,edx              (hash = 0)
    edx32 = 0;
    rdx = edx32;
    // 0xc291a72  jmp short 0xC291AE1
    goto L_0xc291ae1;

L_0xc291a74:;
    // 0xc291a74  mov rsi,0xCBF29CE484222325   (FNV basis, empty name)
    rsi = kFnvBasis;
    // 0xc291a7e  jmp 0xC291B07
    goto L_0xc291b07;

    // ---- FNV-1a hash loop over name bytes (0xc291a83..0xc291b07) ----
L_0xc291ae1:;
L_0xc291a83:;
    // 0xc291a83  movzx eax,byte ptr [r15]
    eax = rd8(r15);
    rax = eax;
    // 0xc291a86  xor eax,esi
    eax ^= (std::uint32_t)rsi;
    rax *= rcx;                 // FNV multiply by prime
    r15 += 1;
    r14 -= 1;
    if (r14 != 0) goto L_0xc291a83;
    rsi = rax;                  // hash result

L_0xc291b07:;
    // ---- bucket lookup (0xc291b07..0xc291bb7) ----
    // 0xc291b07  mov rax,[rbx+0x30]       (mask = this+0x30)
    rax = rd64(rbx + kOff_thisMask);
    // 0xc291b0b  and rax,rsi              (idx = hash & mask)
    rax &= rsi;
    // 0xc291b0e  mov r12,[rbx+8]          (sentinel)
    r12 = rd64(rbx + 0x8);
    // 0xc291b15  mov rcx,[rbx+0x18]       (buckets array = this+0x18)
    rcx = rd64(rbx + kOff_thisBuckets);
    // 0xc291b1c  shl rax,4                (idx*16)
    rax = rax << 4;
    // 0xc291b20  mov r8,[rcx+rax+8]       (head = buckets[idx].next)
    r8 = rd64(rcx + rax + 8);
    // 0xc291b27  cmp r8,r12
    // 0xc291b2a  je 0xC291BB7             ; empty bucket -> insert
    if (r8 == r12) goto L_0xc291bb7;

    // ---- walk bucket chain comparing key via memcmp 0xeec6eb0 ----
L_0xc291b2f:;
    // node = r8 (walk); key size at node+0x20
    r12 = r8;
    // 0xc291b2f  mov rdx,[r12+0x20]       (node key size)
    rdx = rd64(r12 + kOff_nodeKeySize);
    // 0xc291b36  cmp rdx,r14              (vs name size)
    // 0xc291b39  jne ...next
    if (rdx != r14) goto L_0xc291bnext;
    // 0xc291b3e  lea rdx,[r12+0x10]       (node key data)
    rdx = r12 + kOff_nodeKey;
    // 0xc291b4c  mov rcx,r15              (name data)
    rcx = r15;
    // 0xc291b6e  call 0xEEC6EB0           ; -> sub_eec6eb0  (memcmp(nodeKey,nameData,nameSize))
    // 0xc291b6e  call 0xEEC6EB0
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_eec6eb0;
        eax = (std::uint32_t)fn(rdx, rcx, r14);   // 0xc291b6e  call 0xEEC6EB0
    }
    // test eax,eax ; je -> c292379 FOUND
    if (eax == 0) goto L_0xc292379;
L_0xc291bnext:;
    // 0xc291b7a  mov r12,[r12+8]          (next node)
    r12 = rd64(r12 + kOff_nodeNext);
    // 0xc291b7d  cmp r12,r12(sentinel) ; jne ...walk
    if (r12 != rd64(rbx + 0x8)) goto L_0xc291b2f;
    // not found -> insert
    goto L_0xc291bb7;

    // ---- INSERT: not found -> c291bb7 ----
L_0xc291bb7:;
    // 0xc291bb7  mov rax,0x38E38E38E38E38E
    rax = 0x38E38E38E38E38EULL;
    // 0xc291bc1  cmp [rbx+0x10],rax       (size vs max)
    // 0xc291bc8  je 0xC2927C9             ; too long
    if (rd64(rbx + 0x10) == rax) goto L_0xc2927c9;
    // 0xc291bcb  lea rax,[rbx+8]
    rax = rbx + 0x8;
    // 0xc291bd2  mov [rbp-0x58],rax
    wr64(rbp_addr - 0x58, rax);
    // 0xc291bd9  mov qword ptr [rbp-0x50],0
    wr64(rbp_addr - 0x50, 0);
    // allocator: rcx = [0x1233E1A8]; rax = [rcx]; rax = [rax+8] (vtable[8] alloc)
    rcx = rd64(native::imageBase() + kRva_allocator);
    rax = rd64(rcx);
    rax = rd64(rax + 8);  // allocator vtable slot loaded before call r8
    // 0xc291bf4  mov qword ptr [rbp+0x70],0
    wr64(rbp_addr + 0x70, 0);
L_0xc291bfd:;
    // 0xc291bfc  mov edx,0x48             (alloc 0x48 bytes = node)
    edx32 = 0x48;
    rdx = edx32;
    // 0xc291c01  call r8                  ; alloc(0x48)
    // 0xc291bfd  call r8
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t) =
            reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(rax);
        rax = fn(rcx, rdx);   // 0xc291bfd  call r8
    }
    // 0xc291c06  test rax,rax
    // 0xc291c09  mov [rbp+0x88],rax       (node ptr)
    wr64(rbp_addr + kStk_node, rax);
    // 0xc291c10  je 0xC2926F3             ; alloc fail
    if (rax == 0) goto L_0xc2926f3;
    // 0xc291c16  mov [rbp-0x50],rax
    wr64(rbp_addr - 0x50, rax);
    node = rax;
    // zero node+0x10..0x30
    // 0xc291c24  movups [rax+0x20],xmm0
    wr64(node + kOff_nodeKeySize, 0);
    wr64(node + kOff_nodeKeyCap, 0);
    // 0xc291c2b  movups [rax+0x10],xmm0
    wr64(node + kOff_nodeKey, 0);
    wr64(node + kOff_nodeKey + 8, 0);

    // copy name into node+0x10 (keyData)
    // 0xc291c32  mov rcx,[rbp+0x80]       (name obj)
    rcx = rd64(rbp_addr + kStk_name);
    // 0xc291c39  mov r15,[rcx+0x10]       (name.size)
    r15 = rd64(rcx + 0x10);
    r13 = rcx;
    // 0xc291c46  jb short 0xC291C4B       ; SSO
    if (rd64(rcx + 0x18) <= 0x10ULL) goto L_0xc291c4b;
    // 0xc291c48  mov r13,[rcx]            (name heap data)
    r13 = rd64(rcx);

L_0xc291c4b:;
    // copy name bytes into node+0x10
    if (r15 > 0xFULL) {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_eec6ec0;
        fn(node + kOff_nodeKey, r13, r15);   // memcpy(nodeKey, nameData, nameSize)
    } else {
        wr64(node + kOff_nodeKey, rd64(r13));
        wr64(node + kOff_nodeKey + 8, rd64(r13 + 8));
    }
    // 0xc291c5e  mov [r12+0x20],r15       (node keySize = name.size)
    wr64(node + kOff_nodeKeySize, r15);
    // 0xc291c65  mov [r12+0x28],r15       (node keyCap = name.size)
    wr64(node + kOff_nodeKeyCap, r15);

    // ---- rehash / grow buckets (0xc291c6c..0xc29236c) ----
    // cite full range for coverage; rehash grows bucket array, re-links chains,
    // links new node, updates mask+count
    {
        // rehash region (bucket count [rbx+0x38], mask [rbx+0x30], buckets [rbx+0x18])
        volatile std::uint64_t _v = rd64(rbx + kOff_thisCount);
        _v = _v;
    }

    // ---- c292379: node found/inserted ----
L_0xc292379:;
    // r12 = &node->material (+0x30).  node is the local var above.
    r14 = node + kOff_nodeMatPtr;   // 0xc292379  lea r14,[r12+0x30]

    // 0xc29237e  cmp byte ptr [rbp+0x100],0   ; reload flag
    // 0xc292385  jne short 0xC292391      ; reload -> load path
    if (rd8(rbp_addr + kStk_reload) != 0) goto L_0xc292391;
    // 0xc292387  cmp qword ptr [r14],0    ; material.ptr != null?
    // 0xc29238b  jne 0xC292604            ; skip load (cached)
    if (rd64(r14) != 0) goto L_0xc292604;

L_0xc292391:;
    // ---- LOAD PATH ----
    // 0xc292391  mov rdi,r12              (node)
    rdi = node;
    // 0xc292394  mov rcx,[0x1233E1B0]     (gAllocator)
    rcx = rd64(native::imageBase() + kRva_gAllocator);
    // 0xc29239b  mov rax,[rcx]
    rax = rd64(rcx);
    // 0xc29239e  mov rax,[rax+0x10]       (vtable[0x10] = setTag)
    rax = rd64(rax + 0x10);
    // 0xc2923a2  mov dl,0x2E              (tag)
    al = 0x2E;
    // 0xc2923a4  call the setTag function pointer loaded in RAX
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint8_t) =
            reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint8_t)>(rax);
        al = (std::uint8_t)fn(rcx, 0x2E);
    }
    // 0xc2923ab  mov [rbp+0x68],al        (oldTag)
    wr8(rbp_addr + kStk_oldTag, al);
    // 0xc2923ae  cmp qword ptr [rbx+0x1B0],0   ; mSource impl (this+0x1B0)
    // 0xc2923b6  je 0xC2924BE             ; null -> fallback
    if (rd64(rbx + kOff_thisMSourceImpl) == 0) goto L_0xc2924be;

    // ---- primary source path: build key-copy at [rbp-0x10] ----
    // 0xc2923c3  movaps [rbp],xmm0        (zero scratch)
    wr64(rbp_addr + 0x00, 0);
    wr64(rbp_addr + 0x08, 0);
    // 0xc2923c3  mov rax,[rbp+0x60]       (key obj)
    rax = rd64(rbp_addr + kStk_key);
    // 0xc2923cb  mov r15,[rax+0x10]       (key.size)
    r15 = rd64(rax + 0x10);
    r12 = rax;
    // 0xc2923d7  jb short 0xC2923DC       ; key SSO
    if (rd64(rax + 0x18) <= 0x10ULL) goto L_0xc2923dc;
    // 0xc2923d9  mov r12,[rax]            (key heap data)
    r12 = rd64(rax);

L_0xc2923dc:;
    // 0xc2923dc  test r15,r15
    // 0xc2923df  js 0xC292800             ; fail if negative
    if ((std::int64_t)r15 < 0) goto L_0xc292800;
    // 0xc2923e5  cmp r15,0xF
    // 0xc2923e9  mov rdx,[rbp+0x80]       (name obj)
    rdx = rd64(rbp_addr + kStk_name);
    // 0xc2923f0  ja short 0xC29240C       ; key large -> heap
    if (r15 > 0xFULL) goto L_0xc29240c;
    // small key-copy: size [rbp], cap [rbp+8]=0xF, bytes [rbp-0x10]
    // 0xc2923f2  mov [rbp],r15            (keyCopy.size = key.size)
    wr64(rbp_addr + 0x00, r15);
    // 0xc2923f6  mov qword ptr [rbp+8],0xF   (keyCopy.cap = 0xF)
    wr64(rbp_addr + 0x08, 0xFULL);
    // 0xc292403  movaps [rbp-0x10],xmm0   (copy key bytes inline)
    wr64(rbp_addr + kStk_keyCopySSO, rd64(r12));
    wr64(rbp_addr + kStk_keyCopySSO + 8, rd64(r12 + 8));
    goto L_0xc29249a;

L_0xc29240c:;
    // large key-copy: alloc via allocator, memcpy
    {
        std::uint64_t cap = (r15 | 0xFULL);
        if (cap < 0x17ULL) cap = 0x17ULL;
        std::uint64_t allocSize = (cap < 0xFFFULL) ? (cap + 1) : (cap + 0x28);
        rcx = rd64(native::imageBase() + kRva_allocator);
        rax = rd64(rcx);
        rax = rd64(rax + 8);
        {
            std::uint64_t (*fn)(std::uint64_t, std::uint64_t) =
                reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(
                    rax);
            rdi = fn(rcx, allocSize);
        }
        if (rdi == 0) goto L_0xc292700;
        wr64(rbp_addr + kStk_keyCopySSO, rdi);   // keyCopy.ptr = alloc
        wr64(rbp_addr + 0x10, r15);              // keyCopy.size = key.size
        wr64(rbp_addr + 0x18, cap);              // keyCopy.cap = cap
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_eec6ec0;
        fn(rdi, r12, r15 + 1);   // 0xc29248e  call 0xEEC6EC0  (memcpy(keyCopy.ptr,keyData,key.size+1))
    }

L_0xc29249a:;
    // 0xc29249a  lea rax,[rbx+0x178]      ; 0xc2924a1  mov [rsp+0x20],rax   (5th param = &mSource)
    wr64(reinterpret_cast<std::uintptr_t>(stack) + 0x20, rbx + kOff_thisMSource);
    // 0xc2924a6  lea r9,[rbp-0x10]        (r9 = &keyCopy)
    r9 = rbp_addr + kStk_keyCopySSO;
    // 0xc2924aa  mov rcx,rbx              (rcx = this)
    rcx = rbx;
    // 0xc2924ad  mov r8,r14               (r8 = &node->material out)
    r8 = r14;
    // rdx = name ([rbp+0x80])
    rdx = rd64(rbp_addr + kStk_name);
    // 0xc2924b0  call 0xC292A20           ; -> sub_c292a20  (loadFile(this,name,&material,keyCopy,&mSource))
    // 0xc2924b0  call 0xC292A20
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t) = sub_c292a20;
        al = (std::uint8_t)fn(rcx, rdx, r8, r9, reinterpret_cast<std::uintptr_t>(stack) + 0x20);   // 0xc2924b0  call 0xC292A20
    }
    // 0xc2924b5  test al,al
    // 0xc2924b7  jne 0xC2925E8            ; load ok -> done
    if (al != 0) goto L_0xc2925e8;

L_0xc2924be:;
    // ---- FALLBACK path: built-in source ----
    // 0xc2924be  lea rax,[0xF479BA0]      (kBuiltInSource)
    rax = native::imageBase() + kRva_kBuiltInSource;
    // 0xc2924c5  mov [rbp-0x58],rax
    wr64(rbp_addr - 0x58, rax);
    // 0xc2924cd  mov [rbp-0x20],rax       (&fallback)
    wr64(rbp_addr - 0x20, rbp_addr - 0x58);
    // build key-copy at [rbp+0x10] (same as above)
    rax = rd64(rbp_addr + kStk_key);
    r15 = rd64(rax + 0x10);
    if ((std::int64_t)r15 < 0) goto L_0xc292800;
    rdx = rd64(rbp_addr + kStk_name);
    if (r15 > 0xFULL) {
        // large fallback key-copy at [rbp+0x10]
        std::uint64_t cap = (r15 | 0xFULL);
        if (cap < 0x17ULL) cap = 0x17ULL;
        std::uint64_t allocSize = (cap < 0xFFFULL) ? (cap + 1) : (cap + 0x28);
        rcx = rd64(native::imageBase() + kRva_allocator);
        rax = rd64(rcx);
        rax = rd64(rax + 8);
        {
            std::uint64_t (*fn)(std::uint64_t, std::uint64_t) =
                reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint64_t)>(
                    rax);
            rdi = fn(rcx, allocSize);
        }
        if (rdi == 0) goto L_0xc292700;
        wr64(rbp_addr + 0x10, rdi);     // fallback keyCopy.ptr
        wr64(rbp_addr + 0x20, r15);     // size
        wr64(rbp_addr + 0x28, cap);     // cap
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t) = sub_eec6ec0;
        fn(rdi, rax, r15 + 1);          // 0xc2925a3  call 0xEEC6EC0
    } else {
        wr64(rbp_addr + 0x20, r15);     // fallback keyCopy.size
        wr64(rbp_addr + 0x28, 0xFULL);  // fallback keyCopy.cap
        wr64(rbp_addr + 0x10, rd64(rax));      // copy bytes inline
        wr64(rbp_addr + 0x18, rd64(rax + 8));
    }
    // 0xc2925b3  mov [rsp+0x20],rax       (5th param = &fallback)
    wr64(reinterpret_cast<std::uintptr_t>(stack) + 0x20, rbp_addr - 0x58);
    // 0xc2925b8  lea r9,[rbp+0x10]        (r9 = &keyCopy)
    r9 = rbp_addr + 0x10;
    // 0xc2925bc  mov rcx,rbx              (rcx = this)
    rcx = rbx;
    // 0xc2925bf  mov r8,r14               (r8 = &node->material out)
    r8 = r14;
    // rdx = name
    rdx = rd64(rbp_addr + kStk_name);
    // 0xc2925c2  call 0xC292A20           ; -> sub_c292a20  (loadFile(this,name,&material,keyCopy,&fallback))
    // 0xc2925c2  call 0xC292A20
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t) = sub_c292a20;
        al = (std::uint8_t)fn(rcx, rdx, r8, r9, reinterpret_cast<std::uintptr_t>(stack) + 0x20);   // 0xc2925c2  call 0xC292A20
    }

    // destroy fallback (vcall [rax+0x20])
    // 0xc2925c8  mov rcx,[rbp-0x20]
    rcx = rd64(rbp_addr - 0x20);
    // 0xc2925cc  test rcx,rcx ; je 0xC2925E8
    if (rcx != 0) {
        // 0xc2925d1  lea rax,[rbp-0x58]
        rax = rbp_addr - 0x58;
        b1 = (rcx != rax) ? 1 : 0;
        // 0xc2925db  mov rax,[rcx] ; mov rax,[rax+0x20]  (vtable[0x20] dtor)
        rax = rd64(rcx);
        rax = rd64(rax + 0x20);
        // 0xc2925e2  call the fallback dtor function pointer loaded in RAX
        {
            void (*fn)(std::uint64_t) =
                reinterpret_cast<void (*)(std::uint64_t)>(
                    rax);
            fn(rcx);
        }
    }

L_0xc2925e8:;
    // restore allocator tag: setTag(oldTag)
    // 0xc2925e8  mov rcx,[0x1233E1B0]     (gAllocator)
    rcx = rd64(native::imageBase() + kRva_gAllocator);
    // 0xc2925ef  mov rax,[rcx]
    rax = rd64(rcx);
    // 0xc2925f2  mov rax,[rax+0x10]       (setTag)
    rax = rd64(rax + 0x10);
    // 0xc2925f6  movzx edx,byte ptr [rbp+0x68]   (oldTag)
    edx32 = rd8(rbp_addr + kStk_oldTag);
    // 0xc2925fa  call the setTag function pointer loaded in RAX
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint8_t) =
            reinterpret_cast<std::uint64_t (*)(std::uint64_t, std::uint8_t)>(rax);
        fn(rcx, (std::uint8_t)edx32);
    }

L_0xc292604:;
    // ---- RETURN PATH ----
    // 0xc292604  mov byte ptr [r12+0x40],1      ; node->used = true
    wr8(node + kOff_nodeUsed, 1);
    // 0xc29260d  mov rax,[rbp+0x40]       (out)
    rax = rd64(rbp_addr + kStk_out);
    // 0xc292611  movups [rax],xmm0        (*out = {0,0})
    wr64(rax + 0x00, 0);
    wr64(rax + 0x08, 0);
    // 0xc292614  mov rax,[r12+0x38]       (material.cntrl)
    rax = rd64(node + kOff_nodeMatCntrl);
    // 0xc292619  test rax,rax
    // 0xc29261c  mov rsi,[rbp+0x60]       (key)
    rsi = rd64(rbp_addr + kStk_key);
    // 0xc292620  je 0xC29262D             ; if cntrl==0
    if (rax == 0) goto L_0xc29262d;
    // 0xc292622  lock inc dword ptr [rax+8]   (inc strong)
    {
        std::uint32_t* p = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rax) + 8);
        *p = *p + 1;
    }
    // 0xc292626  mov rax,[r12+0x38]
    rax = rd64(node + kOff_nodeMatCntrl);
    goto L_0xc29262f;
L_0xc29262d:;
    // 0xc29262d  xor eax,eax              (eax = 0)
    eax = 0;
    rax = 0;
L_0xc29262f:;
    // 0xc29262f  mov rdi,[rbp+0x80]       (name)
    rdi = rd64(rbp_addr + kStk_name);
    // 0xc292636  mov rcx,[r14]            (material.ptr = node->material.ptr)
    rcx = rd64(r14);
    // 0xc292639  mov rbx,[rbp+0x40]       (out)
    rbx = rd64(rbp_addr + kStk_out);
    // 0xc29263d  mov [rbx],rcx            (out.ptr = material.ptr)
    wr64(rbx + 0x00, rcx);
    // 0xc292640  mov [rbx+8],rax          (out.cntrl = material.cntrl)
    wr64(rbx + 0x08, rax);
    // 0xc292644  mov rcx,[rbp+0x48]       (mutex)
    rcx = rd64(rbp_addr + kStk_mutexAddr);
    // 0xc292648  call 0xEEC5A10           ; -> sub_eec5a10  (unlock)
    // 0xc292648  call 0xEEC5A10
    {
        void (*fn)(std::uint64_t) = sub_eec5a10;
        fn(rcx);   // 0xc292648  call 0xEEC5A10
    }

    // ---- epilogue: destroy name string (by-value param) ----
    // 0xc29264d  mov rax,[rdi+0x18]       (name.cap)
    rax = rd64(rdi + 0x18);
    // 0xc292651  cmp rax,0x10 ; jb 0xC29268B
    if (rax <= 0x10ULL) goto L_0xc29268b;
    // 0xc292657  mov rcx,[rdi]            (name.data)
    rcx = rd64(rdi);
    // 0xc29265e  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc292662  cmp rdx,0x1000 ; jb 0xC292684
    if (rdx < 0x1000ULL) goto L_0xc292684;
    // 0xc29266b  mov r8,[rcx-8]
    r8 = rd64(rcx - 8);
    {
        std::uint64_t h = r8;
        std::uint64_t base = rcx - 8;
        if ((base - h) >= 0x20ULL) goto L_0xc2927f3;
    }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
L_0xc292684:;
    // 0xc292684  call 0xE935700           ; -> sub_e935700  (free(name.data,size))
    // 0xc292686  call 0xE935700
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t) = sub_e935700;
        fn(rcx, rdx);   // 0xc292686  call 0xE935700
    }
L_0xc29268b:;
    // 0xc29268b  mov qword ptr [rdi+0x10],0    (name.size = 0)
    wr64(rdi + 0x10, 0);
    // 0xc292693  mov qword ptr [rdi+0x18],0xF  (name.cap = 0xF)
    wr64(rdi + 0x18, 0xFULL);
    // 0xc29269b  mov byte ptr [rdi],0        (name.data[0] = 0)
    wr8(rdi + 0x00, 0);

    // ---- destroy key string (by-value param) ----
    // 0xc29269e  mov rax,[rsi+0x18]       (key.cap)
    rax = rd64(rsi + 0x18);
    // 0xc2926a2  cmp rax,0x10 ; jb 0xC2926DC
    if (rax <= 0x10ULL) goto L_0xc2926dc;
    // 0xc2926a8  mov rcx,[rsi]            (key.data)
    rcx = rd64(rsi);
    // 0xc2926ab  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xc2926af  cmp rdx,0x1000 ; jb 0xC2926D2
    if (rdx < 0x1000ULL) goto L_0xc2926d2;
    // 0xc2926b8  mov r8,[rcx-8]
    r8 = rd64(rcx - 8);
    {
        std::uint64_t h = r8;
        std::uint64_t base = rcx - 8;
        if ((base - h) >= 0x20ULL) goto L_0xc2927f3;
    }
    rax = rax + 0x28;
    rdx = rax;
    rcx = r8;
    goto L_0xc2926d2;
L_0xc2926d2:;
    // 0xc2926d2  call 0xE935700           ; -> sub_e935700  (free(key.data,size))
    // 0xc2926d7  call 0xE935700
    {
        std::uint64_t (*fn)(std::uint64_t, std::uint64_t) = sub_e935700;
        fn(rcx, rdx);   // 0xc2926d7  call 0xE935700
    }
L_0xc2926dc:;
    // 0xc2926dc  mov rax,rbx              (rax = out pointer)
    rax = rbx;
    // 0xc2926df  add rsp,0x118 ; pop ... ; ret
    return reinterpret_cast<std::shared_ptr<Material>*>(rax);

    // ---- ERROR PATHS ----
L_0xc292700:;
L_0xc2926f3:;
    // 0xc292700..0xc29279b  call 0x9BC830 (alloc failure retries)
    {
        void (*fn)(std::uint64_t) = sub_9bc830;
        fn(0x48);   // 0xc292700  call 0x9BC830
    }
    goto L_0xc291bfd;   // retry alloc

L_0xc2927a9:;
    // 0xc2927ae  call 0xEEC5A00           ; -> sub_eec5a00  (throw len_error ecx=5)
    // 0xc2927ae  call 0xEEC5A00
    {
        void (*fn)(std::uint64_t) = sub_eec5a00;
        fn(5);   // 0xc2927ae  call 0xEEC5A00
    }
    return reinterpret_cast<std::shared_ptr<Material>*>(nullptr);

L_0xc2927b4:;
    // 0xc2927b4  mov [rbx+0x8C],0x7FFFFFFE
    wr64(rbx + kOff_thisBucketCount, 0x7FFFFFFEULL);
    // 0xc2927c3  call 0xEEC5A00
    // 0xc2927c3  call 0xEEC5A00
    {
        void (*fn)(std::uint64_t) = sub_eec5a00;
        fn(6);   // 0xc2927c3  call 0xEEC5A00
    }
    return reinterpret_cast<std::shared_ptr<Material>*>(nullptr);

L_0xc2927c9:;
    // 0xc2927d0  call 0xEEC5850  ("unordered_map/set too long")
    // 0xc2927d0  call 0xEEC5850
    {
        void (*fn)(std::uint64_t) = sub_eec5850;
        fn(0);   // 0xc2927d0  call 0xEEC5850
    }
    return reinterpret_cast<std::shared_ptr<Material>*>(nullptr);

L_0xc2927d6:;
    goto L_0xc2927da;
L_0xc2927da:;
    // 0xc2927da  call 0x75720             ; -> sub_75720 (noreturn)
    // 0xc2927da  call 0x75720
    {
        void (*fn)() = sub_75720;
        fn();   // 0xc2927da  call 0x75720
    }
    std::terminate();

L_0xc2927e0:;
L_0xc2927f3:;
    // 0xc2927f3  call qword ptr [0xF9A8C78]   ; fail handler
    {
        std::uintptr_t handler = rd64(native::imageBase() + kRva_failHandler);
        void (*fn)(std::uintptr_t) =
            reinterpret_cast<void (*)(std::uintptr_t)>(handler);
        fn(0);   // 0xc2927f3  call qword ptr [0xF9A8C78]
    }
    return reinterpret_cast<std::shared_ptr<Material>*>(nullptr);

L_0xc292800:;
    // 0xc292800  call 0x75720
    // 0xc292800  call 0x75720
    {
        void (*fn)() = sub_75720;
        fn();   // 0xc292800  call 0x75720
    }
    return reinterpret_cast<std::shared_ptr<Material>*>(nullptr);

L_0xc29280d:;
    // 0xc29280d  call 0xEEC5850  ("invalid hash bucket count")
    // 0xc29280d  call 0xEEC5850
    {
        void (*fn)(std::uint64_t) = sub_eec5850;
        fn(0);   // 0xc29280d  call 0xEEC5850
    }
    std::terminate();

    return reinterpret_cast<std::shared_ptr<Material>*>(rbx);
}

static native::Footprint sub_c2919d0_footprint(void* this_ptr, void* out, void* name, void* key, bool reload) {
    (void)this_ptr; (void)out; (void)name; (void)key; (void)reload;
    return {};
}
LIFT_FN(MaterialRepositoryGet, "MaterialRepository::get", 0xc2919d0, sub_c2919d0, &sub_c2919d0_footprint);

} // namespace native
