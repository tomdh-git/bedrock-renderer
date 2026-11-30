// LIFT 0x8b9e5f0 size 0x2bf 1.26.62.01 sub_8b9e5f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_8b9e5f0.h"
#include "client/features/render/native/bgfx/sub_bc70ca0.h"
#include "client/features/render/native/bgfx/sub_bc70ea0.h"
#include "client/features/render/native/bgfx/sub_bc70ff0.h"
#include "client/features/render/native/helpers/sub_bc71140.h"
#include "client/features/render/native/helpers/sub_ebce390.h"
#include "client/features/render/native/helpers/sub_ebce5e0.h"
#include "client/features/render/native/helpers/sub_eec6d80.h"


namespace native::helpers {

LIFT_FN(sub_8b9e5f0, "sub_8b9e5f0", 0x8b9e5f0, sub_8b9e5f0, nullptr);

#if 0
0x8b9e672  call qword ptr [0xF99FFA0]
0x8b9e6a2  call 0xBC70CA0
0x8b9e6bf  call 0xBC70CA0
0x8b9e733  call qword ptr [0xF99FFA0]
0x8b9e752  call 0xEBCE390
0x8b9e771  call 0xBC70EA0
0x8b9e796  call 0xEBCE390
0x8b9e7ad  call 0xBC70FF0
0x8b9e80c  call 0xEBCE5E0
0x8b9e828  call 0xBC71140
0x8b9e884  call 0x78ED0
0x8b9e8a9  call 0xEEC6D80
#endif

std::uintptr_t sub_8b9e5f0(sub_8b9e5f0_rcx* a0, sub_8b9e5f0_rdx* a1, sub_8b9e5f0_r8* a2) {
    sub_8b9e5f0_r12* r12_ptr = nullptr;
    std::uint64_t r14_val = 0;
    sub_8b9e5f0_rax* r15_ptr = nullptr;
    void* rbx_val = nullptr;
    std::uint16_t bp_val = 0;
    std::uint32_t f38 = 0;
    std::uint32_t f3c = 0;
    std::uint64_t expected_size = 0;
    void* allocator = nullptr;
    bool rbx_nonzero = false;
    bool rax_zero = false;
    std::uint64_t f28_val = 0;
    void* bgfx_ctx = nullptr;
    const char* marker_str = nullptr;
    void* marker_ptr = nullptr;
    std::int32_t marker_len = 0;
    std::uint64_t packed_dims = 0;
    void* old_buffer = nullptr;
    std::uint64_t old_capacity = 0;
    native::Boundary<void> invalid_param("sub_78ed0");

    // 0x8b9e5f0..0x8b9e609: basic block 0
    // 0x8b9e5f0  push r15
    // 0x8b9e5f2  push r14
    // 0x8b9e5f4  push r12
    // 0x8b9e5f6  push rsi
    // 0x8b9e5f7  push rdi
    // 0x8b9e5f8  push rbp
    // 0x8b9e5f9  push rbx
    // 0x8b9e5fa  sub rsp,0x50
    // 0x8b9e5fe  mov rsi,rdx        ; rsi = a1 (output struct)
    // 0x8b9e601  mov rax,[r8]       ; rax = *a2
    // 0x8b9e604  test rax,rax
    // 0x8b9e607  je short 0x8B9E680 ; if (*a2 == 0) goto L_0x8b9e680
    // -> if *(a2) == 0 goto L_0x8b9e680
    // -> if *(a2) != 0 goto L_0x8b9e609
    L_0x8b9e5f0:;
    if (a2->f0 == nullptr) {
        goto L_0x8b9e680;
    }

    // 0x8b9e609..0x8b9e612: basic block 1
    // 0x8b9e609  mov r12,[rax+0x18] ; r12 = *(*a2 + 0x18)
    // 0x8b9e60d  test r12,r12
    // 0x8b9e610  je short 0x8B9E680 ; if (r12 == 0) goto L_0x8b9e680
    // -> if *(*(a2)+0x18) == 0 goto L_0x8b9e680
    // -> if *(*(a2)+0x18) != 0 goto L_0x8b9e612
    L_0x8b9e609:;
    r12_ptr = reinterpret_cast<sub_8b9e5f0_r12*>(reinterpret_cast<sub_8b9e5f0_rax*>(a2->f0)->f18);
    if (r12_ptr == nullptr) {
        goto L_0x8b9e680;
    }

    // 0x8b9e612..0x8b9e621: basic block 2
    // 0x8b9e612  mov rdi,rcx        ; rdi = a0
    // 0x8b9e615  mov rbx,[rcx]      ; rbx = *a0
    // 0x8b9e618  mov r14,[rcx+8]    ; r14 = *(a0+8)
    // 0x8b9e61c  cmp rbx,r14
    // 0x8b9e61f  je short 0x8B9E687 ; if (*a0 == *(a0+8)) goto L_0x8b9e687
    // -> if *(a0) == *(a0+0x8) goto L_0x8b9e687
    // -> if *(a0) != *(a0+0x8) goto L_0x8b9e621
    L_0x8b9e612:;
    rbx_val = a0->f0;
    r14_val = reinterpret_cast<std::uintptr_t>(a0->f8);
    if (rbx_val == a0->f8) {
        goto L_0x8b9e687;
    }

    // 0x8b9e621..0x8b9e638: basic block 3
    // 0x8b9e621  sub r14,rbx        ; r14 = r14 - rbx (byte difference)
    // 0x8b9e624  mov r9d,[rdi+0x38] ; r9d = a0->f38
    // 0x8b9e628  mov r8d,[rdi+0x3C] ; r8d = a0->f3c
    // 0x8b9e62c  mov eax,r9d
    // 0x8b9e62f  imul eax,r8d       ; eax = f38 * f3c
    // 0x8b9e633  cmp r14,rax
    // 0x8b9e636  jne short 0x8B9E6AC ; if (r14 != rax) goto L_0x8b9e6ac
    // -> if (*(a0+0x8) - *(a0)) != f38*f3c goto L_0x8b9e6ac
    // -> if (*(a0+0x8) - *(a0)) == f38*f3c goto L_0x8b9e638
    L_0x8b9e621:;
    r14_val = r14_val - reinterpret_cast<std::uintptr_t>(rbx_val);
    f38 = a0->f38;
    f3c = a0->f3c;
    expected_size = static_cast<std::uint64_t>(f38) * f3c;
    if (r14_val != expected_size) {
        goto L_0x8b9e6ac;
    }

    // 0x8b9e638..0x8b9e641: basic block 4
    // 0x8b9e638  test rbx,rbx
    // 0x8b9e63b  je 0x8B9E884       ; if (rbx == 0) goto L_0x8b9e884
    // -> if *(a0) == 0 goto L_0x8b9e884
    // -> if *(a0) != 0 goto L_0x8b9e641
    L_0x8b9e638:;
    if (rbx_val == nullptr) {
        goto L_0x8b9e884;
    }

    // 0x8b9e641..0x8b9e651: basic block 5
    // 0x8b9e641  mov rcx,[0x12ADF800] ; rcx = *data_12adf800
    // 0x8b9e648  test rcx,rcx
    // 0x8b9e64b  je 0x8B9E73E       ; if (rcx == 0) goto L_0x8b9e73e
    // -> if *(&data_12adf800) == 0 goto L_0x8b9e73e
    // -> if *(&data_12adf800) != 0 goto L_0x8b9e651
    L_0x8b9e641:;
    allocator = native::gameData<void*>(0x12ADF800);
    if (allocator == nullptr) {
        goto L_0x8b9e73e;
    }

    // 0x8b9e651..0x8b9e680: basic block 6
    // 0x8b9e651  lea r8,[r14+0x10]  ; r8 = r14 + 0x10
    // 0x8b9e655  mov rax,[rcx]      ; rax = *allocator
    // 0x8b9e658  mov rax,[rax+8]    ; rax = *(*allocator + 8) (vtable slot 1)
    // 0x8b9e65c  mov dword ptr [rsp+0x28],0
    // 0x8b9e664  mov qword ptr [rsp+0x20],0
    // 0x8b9e66d  xor edx,edx
    // 0x8b9e66f  xor r9d,r9d
    // 0x8b9e672  call qword ptr [0xF99FFA0] ; call sub_eea6040 (guarded indirect)
    // 0x8b9e678  mov r15,rax        ; r15 = allocation result
    // 0x8b9e67b  jmp 0x8B9E741      ; goto L_0x8b9e741
    // -> if jmp goto L_0x8b9e741
    L_0x8b9e651:;
    {
        using AllocFn = sub_8b9e5f0_rax* (*)(void*, std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);
        auto vtable = *reinterpret_cast<void***>(allocator);
        AllocFn alloc_func = reinterpret_cast<AllocFn>(vtable[1]);
        r15_ptr = alloc_func(allocator, r14_val + 0x10, 0, 0, 0);
        goto L_0x8b9e741;
    }

    // 0x8b9e680..0x8b9e687: basic block 7
    // 0x8b9e680  xor eax,eax
    // 0x8b9e682  jmp 0x8B9E86F      ; goto L_0x8b9e86f (return 0)
    // -> if jmp goto L_0x8b9e86f
    L_0x8b9e680:;
    a1->f28 = 0;
    return reinterpret_cast<std::uintptr_t>(a1);

    // 0x8b9e687..0x8b9e6ac: basic block 8
    // 0x8b9e687  mov r9d,[rdi+0x38] ; r9d = a0->f38
    // 0x8b9e68b  mov r8d,[rdi+0x3C] ; r8d = a0->f3c
    // 0x8b9e68f  mov rcx,[0x12AE1748] ; rcx = *data_12ae1748 (bgfx context)
    // 0x8b9e696  mov word ptr [rsp+0x20],0
    // 0x8b9e69d  lea rdx,[rsp+0x38] ; rdx = &out_handle
    // 0x8b9e6a2  call 0xBC70CA0     ; sub_bc70ca0(ctx, &handle, w, h, 0)
    // 0x8b9e6a7  jmp 0x8B9E776      ; goto L_0x8b9e776
    // -> if jmp goto L_0x8b9e776
    L_0x8b9e687:;
    bgfx_ctx = native::gameData<void*>(0x12AE1748);
    {
        std::uint16_t handle = 0;
        native::Bc70ca0_lifted(reinterpret_cast<native::State*>(bgfx_ctx), &handle, a0->f38, a0->f3c, 0);
        r12_ptr->f0 = handle;
    }
    goto L_0x8b9e776;

    // 0x8b9e6ac..0x8b9e6e5: basic block 9
    // 0x8b9e6ac  mov rcx,[0x12AE1748] ; rcx = *data_12ae1748
    // 0x8b9e6b3  mov word ptr [rsp+0x20],0
    // 0x8b9e6ba  lea rdx,[rsp+0x38] ; rdx = &out_handle
    // 0x8b9e6bf  call 0xBC70CA0     ; sub_bc70ca0(ctx, &handle, w, h, 0)
    // 0x8b9e6c4  movzx eax,word ptr [rsp+0x38]
    // 0x8b9e6c9  mov [r12],ax       ; *r12 = handle
    // 0x8b9e6ce  mov rbx,[rdi]      ; rbx = *a0
    // 0x8b9e6d1  mov rax,[rdi+8]    ; rax = *(a0+8)
    // 0x8b9e6d5  mov r14,rax        ; r14 = rax
    // 0x8b9e6d8  sub r14,rbx        ; r14 = r14 - rbx
    // 0x8b9e6db  cmp r14,0xFFFFFFFFFFFFFFFF
    // 0x8b9e6df  je 0x8B9E884       ; if (r14 == -1) goto L_0x8b9e884
    // -> if (*(a0+0x8) - *(a0)) == -1 goto L_0x8b9e884
    // -> if (*(a0+0x8) - *(a0)) != -1 goto L_0x8b9e6e5
    L_0x8b9e6ac:;
    bgfx_ctx = native::gameData<void*>(0x12AE1748);
    {
        std::uint16_t handle = 0;
        native::Bc70ca0_lifted(reinterpret_cast<native::State*>(bgfx_ctx), &handle, a0->f38, a0->f3c, 0);
        r12_ptr->f0 = handle;
    }
    rbx_val = a0->f0;
    r14_val = reinterpret_cast<std::uintptr_t>(a0->f8) - reinterpret_cast<std::uintptr_t>(rbx_val);
    if (r14_val == static_cast<std::uint64_t>(-1)) {
        goto L_0x8b9e884;
    }

    // 0x8b9e6e5..0x8b9e6f9: basic block 10
    // 0x8b9e6e5  test rbx,rbx
    // 0x8b9e6e8  setne cl           ; cl = (rbx != 0)
    // 0x8b9e6eb  test rax,rax
    // 0x8b9e6ee  sete al            ; al = (rax == 0)
    // 0x8b9e6f1  or al,cl           ; al = al | cl
    // 0x8b9e6f3  je 0x8B9E884       ; if (al == 0) goto L_0x8b9e884
    // -> if ((rbx != 0) || (rax == 0)) == 0 goto L_0x8b9e884
    // -> if ((rbx != 0) || (rax == 0)) != 0 goto L_0x8b9e6f9
    L_0x8b9e6e5:;
    rbx_nonzero = (rbx_val != nullptr);
    rax_zero = (a0->f8 == nullptr);
    if (!(rbx_nonzero || rax_zero)) {
        goto L_0x8b9e884;
    }

    // 0x8b9e6f9..0x8b9e706: basic block 11
    // 0x8b9e6f9  mov rax,r14
    // 0x8b9e6fc  shr rax,0x20       ; rax >>= 32
    // 0x8b9e700  jne 0x8B9E889      ; if (rax != 0) goto L_0x8b9e889 (size > 4GB)
    // -> if flags(Shr ..) != goto L_0x8b9e889
    // -> if flags(Shr ..) == goto L_0x8b9e706
    L_0x8b9e6f9:;
    if ((r14_val >> 32) != 0) {
        goto L_0x8b9e889;
    }

    // 0x8b9e706..0x8b9e712: basic block 12
    // 0x8b9e706  mov rcx,[0x12ADF800] ; rcx = *data_12adf800
    // 0x8b9e70d  test rcx,rcx
    // 0x8b9e710  je short 0x8B9E782 ; if (rcx == 0) goto L_0x8b9e782
    // -> if *(&data_12adf800) == 0 goto L_0x8b9e782
    // -> if *(&data_12adf800) != 0 goto L_0x8b9e712
    L_0x8b9e706:;
    allocator = native::gameData<void*>(0x12ADF800);
    if (allocator == nullptr) {
        goto L_0x8b9e782;
    }

    // 0x8b9e712..0x8b9e73e: basic block 13
    // 0x8b9e712  lea r8,[r14+0x10]  ; r8 = r14 + 0x10
    // 0x8b9e716  mov rax,[rcx]      ; rax = *allocator
    // 0x8b9e719  mov rax,[rax+8]    ; rax = *(*allocator + 8) (vtable slot 1)
    // 0x8b9e71d  mov dword ptr [rsp+0x28],0
    // 0x8b9e725  mov qword ptr [rsp+0x20],0
    // 0x8b9e72e  xor edx,edx
    // 0x8b9e730  xor r9d,r9d
    // 0x8b9e733  call qword ptr [0xF99FFA0] ; call sub_eea6040
    // 0x8b9e739  mov r15,rax        ; r15 = allocation result
    // 0x8b9e73c  jmp short 0x8B9E785 ; goto L_0x8b9e785
    // -> if jmp goto L_0x8b9e785
    L_0x8b9e712:;
    {
        using AllocFn = sub_8b9e5f0_rax* (*)(void*, std::uint64_t, std::uint64_t, std::uint32_t, std::uint32_t);
        auto vtable = *reinterpret_cast<void***>(allocator);
        AllocFn alloc_func = reinterpret_cast<AllocFn>(vtable[1]);
        r15_ptr = alloc_func(allocator, r14_val + 0x10, 0, 0, 0);
        goto L_0x8b9e785;
    }

    // 0x8b9e73e..0x8b9e741: basic block 14
    // 0x8b9e73e  xor r15d,r15d      ; r15 = 0
    // -> if fallthrough goto L_0x8b9e741
    L_0x8b9e73e:;
    r15_ptr = nullptr;

    // 0x8b9e741..0x8b9e776: basic block 15
    // 0x8b9e741  mov [r15+8],r14d   ; r15->f10 = r14 (low 32 bits)
    // 0x8b9e745  lea rcx,[r15+0x10] ; rcx = &r15->f18
    // 0x8b9e749  mov [r15],rcx      ; r15->f0 = &r15->f18
    // 0x8b9e74c  mov rdx,rbx        ; rdx = src
    // 0x8b9e74f  mov r8,r14         ; r8 = size
    // 0x8b9e752  call 0xEBCE390     ; sub_ebce390(dst, src, size) - memcpy
    // 0x8b9e757  mov r9d,[rdi+0x38] ; r9d = a0->f38
    // 0x8b9e75b  mov rcx,[0x12AE1748] ; rcx = *data_12ae1748
    // 0x8b9e762  mov word ptr [rsp+0x20],0
    // 0x8b9e769  lea rdx,[rsp+0x38] ; rdx = &out_handle
    // 0x8b9e76e  mov r8,r15         ; r8 = r15 (allocation)
    // 0x8b9e771  call 0xBC70EA0     ; sub_bc70ea0(ctx, &handle, w, h, src)
    // -> if fallthrough goto L_0x8b9e776
    L_0x8b9e741:;
    if (r15_ptr != nullptr) {
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r15_ptr) + 0x10) = static_cast<std::uint8_t>(r14_val);
        *reinterpret_cast<void**>(r15_ptr) = &r15_ptr->f18;
        native::sub_ebce390(&r15_ptr->f18, rbx_val, static_cast<std::uint32_t>(r14_val));
    }
    bgfx_ctx = native::gameData<void*>(0x12AE1748);
    {
        std::uint16_t handle = 0;
        native::sub_bc70ea0(bgfx_ctx, &handle, r15_ptr, a0->f38, 0);
        r12_ptr->f0 = handle;
    }
    goto L_0x8b9e776;

    // 0x8b9e776..0x8b9e782: basic block 16
    // 0x8b9e776  movzx eax,word ptr [rsp+0x38]
    // 0x8b9e77b  mov [r12],ax       ; *r12 = handle
    // 0x8b9e780  jmp short 0x8B9E7B2 ; goto L_0x8b9e7b2
    // -> if jmp goto L_0x8b9e7b2
    L_0x8b9e776:;
    // handle already stored in r12_ptr->f0 above
    goto L_0x8b9e7b2;

    // 0x8b9e782..0x8b9e785: basic block 17
    // 0x8b9e782  xor r15d,r15d      ; r15 = 0
    // -> if fallthrough goto L_0x8b9e785
    L_0x8b9e782:;
    r15_ptr = nullptr;

    // 0x8b9e785..0x8b9e7b2: basic block 18
    // 0x8b9e785  mov [r15+8],r14d   ; r15->f10 = r14 (low 32 bits)
    // 0x8b9e789  lea rcx,[r15+0x10] ; rcx = &r15->f18
    // 0x8b9e78d  mov [r15],rcx      ; r15->f0 = &r15->f18
    // 0x8b9e790  mov rdx,rbx        ; rdx = src
    // 0x8b9e793  mov r8,r14         ; r8 = size
    // 0x8b9e796  call 0xEBCE390     ; sub_ebce390(dst, src, size) - memcpy
    // 0x8b9e79b  movzx edx,word ptr [r12] ; edx = *r12 (handle)
    // 0x8b9e7a0  mov rcx,[0x12AE1748] ; rcx = *data_12ae1748
    // 0x8b9e7a7  xor r8d,r8d        ; r8d = 0
    // 0x8b9e7aa  mov r9,r15         ; r9 = r15 (allocation)
    // 0x8b9e7ad  call 0xBC70FF0     ; sub_bc70ff0(ctx, handle, 0, allocation)
    // -> if fallthrough goto L_0x8b9e7b2
    L_0x8b9e785:;
    if (r15_ptr != nullptr) {
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(r15_ptr) + 0x10) = static_cast<std::uint8_t>(r14_val);
        *reinterpret_cast<void**>(r15_ptr) = &r15_ptr->f18;
        native::sub_ebce390(&r15_ptr->f18, rbx_val, static_cast<std::uint32_t>(r14_val));
    }
    bgfx_ctx = native::gameData<void*>(0x12AE1748);
    native::sub_bc70ff0(reinterpret_cast<native::RenderContext*>(bgfx_ctx), r12_ptr->f0, 0, reinterpret_cast<std::uint64_t>(r15_ptr));

    // 0x8b9e7b2..0x8b9e7d3: basic block 19
    // 0x8b9e7b2  mov eax,[rdi+0x3C] ; eax = a0->f3c
    // 0x8b9e7b5  mov [r12+4],eax    ; r12->f4 = a0->f3c
    // 0x8b9e7ba  mov eax,[rdi+0x38] ; eax = a0->f38
    // 0x8b9e7bd  mov [r12+8],eax    ; r12->f8 = a0->f38
    // 0x8b9e7c2  mov rdx,[rdi+0x28] ; rdx = a0->f20[0] (or f28)
    // 0x8b9e7c6  mov rax,rdx
    // 0x8b9e7c9  shr rax,0x20       ; rax >>= 32
    // 0x8b9e7cd  jne 0x8B9E889      ; if (rax != 0) goto L_0x8b9e889
    // -> if flags(Shr ..) != goto L_0x8b9e889
    // -> if flags(Shr ..) == goto L_0x8b9e7d3
    L_0x8b9e7b2:;
    r12_ptr->f4 = a0->f3c;
    r12_ptr->f8 = a0->f38;
    f28_val = a0->f20[1]; // f28 is at offset 0x28, part of f20[1]
    if ((f28_val >> 32) != 0) {
        goto L_0x8b9e889;
    }

    // 0x8b9e7d3..0x8b9e7da: basic block 20
    // 0x8b9e7d3  cmp qword ptr [rdi+0x30],0x10
    // 0x8b9e7d8  jb short 0x8B9E7E0 ; if (a0->f30 < 0x10) goto L_0x8b9e7e0
    // -> if *(a0+0x30) <u 0x10 goto L_0x8b9e7e0
    // -> if *(a0+0x30) >=u 0x10 goto L_0x8b9e7da
    L_0x8b9e7d3:;
    if (reinterpret_cast<std::uintptr_t>(a0->f30) < 0x10) {
        goto L_0x8b9e7e0;
    }

    // 0x8b9e7da..0x8b9e7e0: basic block 21
    // 0x8b9e7da  mov rbx,[rdi+0x18] ; rbx = a0->f18
    // 0x8b9e7de  jmp short 0x8B9E7E4 ; goto L_0x8b9e7e4
    // -> if jmp goto L_0x8b9e7e4
    L_0x8b9e7da:;
    rbx_val = a0->f18;
    goto L_0x8b9e7e4;

    // 0x8b9e7e0..0x8b9e7e4: basic block 22
    // 0x8b9e7e0  lea rbx,[rdi+0x18] ; rbx = &a0->f18 (SSO buffer)
    // -> if fallthrough goto L_0x8b9e7e4
    L_0x8b9e7e0:;
    rbx_val = &a0->f18;

    // 0x8b9e7e4..0x8b9e809: basic block 23
    // 0x8b9e7e4  movzx ebp,word ptr [r12] ; bp = r12->f0 (handle)
    // 0x8b9e7e9  mov r14,[0x12AE1748]   ; r14 = *data_12ae1748 (bgfx ctx)
    // 0x8b9e7f0  lea rax,[0xF847A07]    ; rax = &data_f847a07 (string "vertex buffer")
    // 0x8b9e7f7  mov [rsp+0x38],rax     ; stack[0x38] = string ptr
    // 0x8b9e7fc  mov dword ptr [rsp+0x40],0 ; stack[0x40] = 0
    // 0x8b9e804  test rbx,rbx
    // 0x8b9e807  je short 0x8B9E81E     ; if (rbx == 0) goto L_0x8b9e81e
    // -> if rbx == 0 goto L_0x8b9e81e
    // -> if rbx != 0 goto L_0x8b9e809
    L_0x8b9e7e4:;
    bp_val = r12_ptr->f0;
    bgfx_ctx = native::gameData<void*>(0x12AE1748);
    marker_str = reinterpret_cast<const char*>(native::imageBase() + 0xF847A07);
    marker_ptr = const_cast<char*>(marker_str);
    marker_len = 0;
    if (rbx_val != nullptr) {
        goto L_0x8b9e809;
    } else {
        goto L_0x8b9e81e;
    }

    // 0x8b9e809..0x8b9e815: basic block 24
    // 0x8b9e809  mov rcx,rbx        ; rcx = rbx (string pointer)
    // 0x8b9e80c  call 0xEBCE5E0     ; sub_ebce5e0(str, 0x7FFFFFFF) -> returns length
    // 0x8b9e811  test eax,eax
    // 0x8b9e813  je short 0x8B9E81E ; if (len == 0) goto L_0x8b9e81e
    // -> if u32(ret@8b9e80c) == 0 goto L_0x8b9e81e
    // -> if u32(ret@8b9e80c) != 0 goto L_0x8b9e815
    L_0x8b9e809:;
    marker_len = native::sub_ebce5e0(reinterpret_cast<const char*>(rbx_val), 0x7FFFFFFF);
    if (marker_len == 0) {
        goto L_0x8b9e81e;
    }

    // 0x8b9e815..0x8b9e81e: basic block 25
    // 0x8b9e815  mov [rsp+0x40],eax ; stack[0x40] = len
    // 0x8b9e819  mov [rsp+0x38],rbx ; stack[0x38] = string ptr
    // -> if fallthrough goto L_0x8b9e81e
    L_0x8b9e815:;
    marker_ptr = rbx_val;

    // 0x8b9e81e..0x8b9e86f: basic block 26
    // 0x8b9e81e  lea r8,[rsp+0x38]  ; r8 = &marker_info
    // 0x8b9e823  mov rcx,r14        ; rcx = bgfx_ctx
    // 0x8b9e826  mov edx,ebp        ; edx = handle
    // 0x8b9e828  call 0xBC71140     ; sub_bc71140(ctx, handle, &marker_info)
    // 0x8b9e82d  mov eax,[r12+4]    ; eax = r12->f4 (height)
    // 0x8b9e832  mov ecx,[r12+8]    ; ecx = r12->f8 (width)
    // 0x8b9e837  shl rax,0x20       ; rax = height << 32
    // 0x8b9e83b  or rax,rcx         ; rax = (height << 32) | width
    // 0x8b9e83e  mov rcx,[rdi+0x18] ; rcx = a0->f18
    // 0x8b9e842  mov rdx,[rdi+0x30] ; rdx = a0->f30 (capacity)
    // 0x8b9e846  mov qword ptr [rdi+0x30],0xF ; a0->f30 = 0xF (SSO capacity)
    // 0x8b9e84e  mov byte ptr [rdi+0x18],0 ; a0->f18[0] = 0 (clear SSO)
    // 0x8b9e852  mov [rsi],rax      ; a1->f0 = rax (packed width/height)
    // 0x8b9e855  mov [rsi+8],rcx    ; a1->f8 = rcx (old buffer pointer)
    // 0x8b9e859  movups xmm0,[rdi+0x20] ; xmm0 = a0->f20[0..1] (16 bytes)
    // 0x8b9e85d  mov qword ptr [rdi+0x28],0 ; a0->f28 = 0
    // 0x8b9e865  movups [rsi+0x10],xmm0 ; a1->f10 = xmm0
    // 0x8b9e869  mov [rsi+0x20],rdx ; a1->f20 = rdx (old capacity)
    // 0x8b9e86d  mov al,1           ; al = 1 (success)
    // -> if fallthrough goto L_0x8b9e86f
    L_0x8b9e81e:;
    native::helpers::sub_bc71140(bgfx_ctx, bp_val, &marker_ptr);
    packed_dims = (static_cast<std::uint64_t>(r12_ptr->f4) << 32) | r12_ptr->f8;
    old_buffer = a0->f18;
    old_capacity = reinterpret_cast<std::uintptr_t>(a0->f30);
    a0->f30 = reinterpret_cast<void*>(0xF);
    *reinterpret_cast<std::uint8_t*>(&a0->f18) = 0;
    *reinterpret_cast<std::uint64_t*>(&a1->f0) = packed_dims;
    *reinterpret_cast<void**>(&a1->f8) = old_buffer;
    *reinterpret_cast<__m128i*>(&a1->f10[0]) = *reinterpret_cast<__m128i*>(&a0->f20[0]);
    a0->f20[1] = 0; // f28 = 0
    *reinterpret_cast<std::uint64_t*>(&a1->f20) = old_capacity;
    a1->f28 = 1;

    // 0x8b9e86f..0x8b9e884: basic block 27
    // 0x8b9e86f  mov [rsi+0x28],al  ; a1->f28 = al (success)
    // 0x8b9e872  mov rax,rsi        ; rax = a1 (return output pointer)
    // 0x8b9e875  add rsp,0x50
    // 0x8b9e879  pop rbx
    // 0x8b9e87a  pop rbp
    // 0x8b9e87b  pop rdi
    // 0x8b9e87c  pop rsi
    // 0x8b9e87d  pop r12
    // 0x8b9e87f  pop r14
    // 0x8b9e881  pop r15
    // 0x8b9e883  ret
    // -> (fall-through / ret / end)
    L_0x8b9e86f:;
    a1->f28 = 1;
    return reinterpret_cast<std::uintptr_t>(a1);

    // 0x8b9e884..0x8b9e889: basic block 28
    // 0x8b9e884  call 0x78ED0       ; sub_78ed0() - invalid parameter handler
    // -> if fallthrough goto L_0x8b9e889
    L_0x8b9e884:;
    invalid_param();

    // 0x8b9e889..0x8b9e8af: basic block 29
    // 0x8b9e889  xorps xmm0,xmm0
    // 0x8b9e88c  movups [rsp+0x40],xmm0 ; zero stack[0x40..0x4f]
    // 0x8b9e891  lea rax,[0xF08E738]    ; rax = &data_f08e738 (exception type info)
    // 0x8b9e898  mov [rsp+0x38],rax     ; stack[0x38] = type info
    // 0x8b9e89d  lea rdx,[0xFB3B080]    ; rdx = &data_fb3b080 (exception object)
    // 0x8b9e8a4  lea rcx,[rsp+0x38]     ; rcx = &exception_info
    // 0x8b9e8a9  call 0xEEC6D80         ; sub_eec6d80(&exception_info) - raise exception
    // 0x8b9e8ae  int3
    // -> (fall-through / ret / end)
    L_0x8b9e889:;
    void* exception_type = reinterpret_cast<void*>(native::imageBase() + 0xF08E738);
    void* exception_obj = reinterpret_cast<void*>(native::imageBase() + 0xFB3B080);
    native::sub_eec6d80(exception_type, reinterpret_cast<std::uintptr_t>(exception_obj), 0, 0);
    __debugbreak(); // int3 - unreachable
}

} // namespace native::helpers