// LIFT 0xbb60cd0 size 0x359d 1.26.62.01 sub_bb60cd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb60cd0_chunk3.h"


namespace native::helpers {

LIFT_FN(sub_bb60cd0, "sub_bb60cd0", 0xBB60CD0, sub_bb60cd0, nullptr);

// Verbatim call instructions from the disassembly of [0xbb63c76, 0xbb6426d)
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xbb63c8e  call qword ptr [0xF99FFA0]
0xbb63cbb  call qword ptr [0xF99FFA0]
0xbb63d41  call 0x56A01F0
0xbb63d87  call 0xE935700
0xbb63dc9  call qword ptr [0xF99FFA0]
0xbb63e1a  call 0xE935700
0xbb63e69  call 0x655CEA0
0xbb63eae  call 0xE935700
0xbb63f10  call 0xE935700
0xbb63f55  call 0xE935700
0xbb63f7a  call qword ptr [0xF99FFA0]
0xbb6401a  call 0x655CEA0
0xbb6405f  call 0xE935700
0xbb640c1  call 0xE935700
0xbb64106  call 0xE935700
0xbb64202  call qword ptr [0xF99FFA0]
0xbb64225  call qword ptr [0xF9A8C78]
0xbb64231  call 0x9BC830
0xbb6423c  call 0x75720
0xbb64242  call 0x75720
0xbb64248  call 0x75B60
0xbb6424e  call 0x75B60
0xbb64254  call 0x75B60
0xbb6425a  call 0x75B60
0xbb64260  call 0x75B60
0xbb64266  call 0x75B60
#endif

// CHUNK 0xbb63c76..0xbb6426d

void sub_bb60cd0_chunk3(Sub_bb60cd0_Chunk3State* state) {
    // Pre-declare all variables to avoid goto initialization skipping errors
    void* rax = nullptr;
    void* rdx = nullptr;
    void* rcx = nullptr;
    void* cmp_ptr = nullptr;
    void* cmp_ptr2 = nullptr;
    void* cmp_ptr3 = nullptr;
    void* cmp_ptr4 = nullptr;
    void* alloc_result = nullptr;
    void* rcx_ptr = nullptr;
    __m128 xmm0 = {};
    __m128 xmm1 = {};
    uintptr_t rdx_val = 0;
    uintptr_t r8_val = 0;
    uint8_t dl = 0;

    // Function pointers (resolve once)
    Sub56A01F0Fn* sub_56a01f0 = reinterpret_cast<Sub56A01F0Fn*>(native::imageBase() + 0x56A01F0);
    SubE935700Fn* sub_e935700 = reinterpret_cast<SubE935700Fn*>(native::imageBase() + 0xE935700);
    Sub655CEA0Fn* sub_655cea0 = reinterpret_cast<Sub655CEA0Fn*>(native::imageBase() + 0x655CEA0);
    Sub9BC830Fn* sub_9bc830 = reinterpret_cast<Sub9BC830Fn*>(native::imageBase() + 0x9BC830);
    Sub78ED0Fn* sub_78ed0 = reinterpret_cast<Sub78ED0Fn*>(native::imageBase() + 0x78ED0);
    Sub75720Fn* sub_75720 = reinterpret_cast<Sub75720Fn*>(native::imageBase() + 0x75720);
    Sub75B60Fn* sub_75b60 = reinterpret_cast<Sub75B60Fn*>(native::imageBase() + 0x75B60);
    ErrorHandlerFn* error_handler = native::gameData<ErrorHandlerFn*>(0xF9A8C78);

    // Generic allocator function type: takes (this_ptr, arg) where this_ptr is in rax at call site
    using AllocFn = void*(void* this_ptr, void* arg);

    // 0xbb63c76..0xbb63c80: nop pad
    // 0xbb63c76  nop [rax+rax]
    // 0xbb63c80  mov rax,[rcx]                                 ; R a0+0x0
    // 0xbb63c83  mov rax,[rax+8]                               ; R *(a0+0x0)+0x8
    // 0xbb63c87  lea rdx,[rbp+0x418]
    // 0xbb63c8e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbb63c94  mov [rbp+0x450],rax
    rax = *reinterpret_cast<void**>(state->rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 8);
    rdx = reinterpret_cast<void*>(&state->frame[0x418 + 0x80]);  // rbp+0x418 = frame base (rbp-0x80) + 0x418 + 0x80
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);  // actual target in rax
    *reinterpret_cast<void**>(&state->frame[0x450 + 0x80]) = alloc_result;

    // 0xbb63c9b  mov rcx,[rbp+0x750]
    // 0xbb63ca2  test rcx,rcx
    // 0xbb63ca5  je short 0xBB63CCC                            ; -> loc_bb63ccc
    // 0xbb63ca7  lea rax,[rbp+0x718]
    // 0xbb63cae  cmp rcx,rax
    // 0xbb63cb1  setne dl
    // 0xbb63cb4  mov rax,[rcx]
    // 0xbb63cb7  mov rax,[rax+0x20]
    // 0xbb63cbb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbb63cc1  mov qword ptr [rbp+0x750],0
    rcx = *reinterpret_cast<void**>(&state->frame[0x750 + 0x80]);
    if (!rcx) {
        goto loc_bb63ccc;
    }
    cmp_ptr = reinterpret_cast<void*>(&state->frame[0x718 + 0x80]);
    dl = (rcx != cmp_ptr) ? 1 : 0;
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x20);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    *reinterpret_cast<void**>(&state->frame[0x750 + 0x80]) = nullptr;

loc_bb63ccc:
    // 0xbb63ccc  mov qword ptr [rbp+0x480],0
    // 0xbb63cd7  lea rdx,[rbp+0xAF0]
    // 0xbb63cde  movups xmm0,[rdx-0x28]
    // 0xbb63ce2  movups xmm1,[rdx-0x18]
    // 0xbb63ce6  lea rcx,[rbp+0x1D0]
    // 0xbb63ced  movups [rcx+0x2A0],xmm1
    // 0xbb63cf4  movups [rcx+0x290],xmm0
    // 0xbb63cfb  mov qword ptr [rbp+0xAD8],0
    // 0xbb63d06  mov qword ptr [rbp+0xAE0],0xF
    // 0xbb63d11  mov byte ptr [rbp+0xAC8],0
    // 0xbb63d18  mov rax,[rbp+0xAC0]
    // 0xbb63d1f  mov [rbp+0x458],rax
    // 0xbb63d26  movups xmm0,[rdx]
    // 0xbb63d29  movups [rcx+0x2B8],xmm0
    *reinterpret_cast<uint64_t*>(&state->frame[0x480 + 0x80]) = 0;
    rdx = reinterpret_cast<void*>(&state->frame[0xAF0 + 0x80]);
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rdx) - 0x28);
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rdx) - 0x18);
    rcx_ptr = reinterpret_cast<void*>(&state->frame[0x1D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rcx_ptr) + 0x2A0) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rcx_ptr) + 0x290) = xmm0;
    *reinterpret_cast<uint64_t*>(&state->frame[0xAD8 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&state->frame[0xAE0 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&state->frame[0xAC8 + 0x80]) = 0;
    rax = *reinterpret_cast<void**>(&state->frame[0xAC0 + 0x80]);
    *reinterpret_cast<void**>(&state->frame[0x458 + 0x80]) = rax;
    xmm0 = *reinterpret_cast<__m128*>(rdx);
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rcx_ptr) + 0x2B8) = xmm0;

    // 0xbb63d30  mov rcx,[rbp+0xA80]
    // 0xbb63d37  lea rdx,[rbp+0x1B0]
    // 0xbb63d3e  xor r8d,r8d
    // 0xbb63d41  call 0x56A01F0                                ; -> sub_56a01f0
    // 0xbb63d46  nop
    rcx = *reinterpret_cast<void**>(&state->frame[0xA80 + 0x80]);
    rdx = reinterpret_cast<void*>(&state->frame[0x1B0 + 0x80]);
    sub_56a01f0(rcx, rdx, 0);

    // 0xbb63d47  mov rax,[rbp+0x478]
    // 0xbb63d4e  cmp rax,0x10
    // 0xbb63d52  jb short 0xBB63D8C                            ; -> loc_bb63d8c
    // 0xbb63d54  mov rcx,[rbp+0x460]
    // 0xbb63d5b  lea rdx,[rax+1]
    // 0xbb63d5f  cmp rdx,0x1000
    // 0xbb63d66  jb short 0xBB63D87                            ; -> loc_bb63d87
    // 0xbb63d68  mov r8,[rcx-8]
    // 0xbb63d6c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63d70  sub rcx,r8
    // 0xbb63d73  cmp rcx,0x20
    // 0xbb63d77  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63d7d  add rax,0x28
    // 0xbb63d81  mov rdx,rax
    // 0xbb63d84  mov rcx,r8
    rax = *reinterpret_cast<void**>(&state->frame[0x478 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        goto loc_bb63d8c;
    }
    rcx = *reinterpret_cast<void**>(&state->frame[0x460 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63d87;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto loc_bb64212;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = reinterpret_cast<void*>(r8_val);

loc_bb63d87:
    // 0xbb63d87  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr, nullptr);

loc_bb63d8c:
    // 0xbb63d8c  mov qword ptr [rbp+0x470],0
    // 0xbb63d97  mov qword ptr [rbp+0x478],0xF
    // 0xbb63da2  mov byte ptr [rbp+0x460],0
    *reinterpret_cast<uint64_t*>(&state->frame[0x470 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&state->frame[0x478 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&state->frame[0x460 + 0x80]) = 0;

    // 0xbb63da9  mov rcx,[rbp+0x450]
    // 0xbb63db0  test rcx,rcx
    // 0xbb63db3  je short 0xBB63DDA                            ; -> loc_bb63dda
    // 0xbb63db5  lea rax,[rbp+0x418]
    // 0xbb63dbc  cmp rcx,rax
    // 0xbb63dbf  setne dl
    // 0xbb63dc2  mov rax,[rcx]
    // 0xbb63dc5  mov rax,[rax+0x20]
    // 0xbb63dc9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbb63dcf  mov qword ptr [rbp+0x450],0
    rcx = *reinterpret_cast<void**>(&state->frame[0x450 + 0x80]);
    if (!rcx) {
        goto loc_bb63dda;
    }
    cmp_ptr2 = reinterpret_cast<void*>(&state->frame[0x418 + 0x80]);
    dl = (rcx != cmp_ptr2) ? 1 : 0;
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x20);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    *reinterpret_cast<void**>(&state->frame[0x450 + 0x80]) = nullptr;

loc_bb63dda:
    // 0xbb63dda  mov rax,[rbp+0x408]
    // 0xbb63de1  cmp rax,0x10
    // 0xbb63de5  jb short 0xBB63E1F                            ; -> loc_bb63e1f
    // 0xbb63de7  mov rcx,[rbp+0x3F0]
    // 0xbb63dee  lea rdx,[rax+1]
    // 0xbb63df2  cmp rdx,0x1000
    // 0xbb63df9  jb short 0xBB63E1A                            ; -> loc_bb63e1a
    // 0xbb63dfb  mov r8,[rcx-8]
    // 0xbb63dff  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63e03  sub rcx,r8
    // 0xbb63e06  cmp rcx,0x20
    // 0xbb63e0a  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63e10  add rax,0x28
    // 0xbb63e14  mov rdx,rax
    rax = *reinterpret_cast<void**>(&state->frame[0x408 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        goto loc_bb63e1f;
    }
    rcx = *reinterpret_cast<void**>(&state->frame[0x3F0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63e1a;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto loc_bb64212;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;

loc_bb63e1a:
    // 0xbb63e1a  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr, nullptr);

loc_bb63e1f:
    // 0xbb63e1f  mov qword ptr [rbp+0x400],0
    // 0xbb63e2a  mov qword ptr [rbp+0x408],0xF
    // 0xbb63e35  mov byte ptr [rbp+0x3F0],0
    // 0xbb63e3c  cmp byte ptr [rbp+0x230],1
    // 0xbb63e43  jne short 0xBB63E62                           ; -> loc_bb63e62
    // 0xbb63e45  cmp qword ptr [rbp+0x218],0
    // 0xbb63e4d  je short 0xBB63E62                            ; -> loc_bb63e62
    // 0xbb63e4f  lea rax,[rbp+0x1D0]
    // 0xbb63e56  movups [rax+0x48],xmm6
    // 0xbb63e5a  mov qword ptr [rax+0x58],0
    *reinterpret_cast<uint64_t*>(&state->frame[0x400 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&state->frame[0x408 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&state->frame[0x3F0 + 0x80]) = 0;
    if (*reinterpret_cast<uint8_t*>(&state->frame[0x230 + 0x80]) != 1) {
        goto loc_bb63e62;
    }
    if (*reinterpret_cast<uint64_t*>(&state->frame[0x218 + 0x80]) == 0) {
        goto loc_bb63e62;
    }
    rax = reinterpret_cast<void*>(&state->frame[0x1D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) + 0x48) = state->xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rax) + 0x58) = 0;

loc_bb63e62:
    // 0xbb63e62  lea rcx,[rbp+0x1D0]
    // 0xbb63e69  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb63e6e  mov rax,[rbp+0x1C8]
    // 0xbb63e75  cmp rax,0x10
    // 0xbb63e79  jb short 0xBB63EB3                            ; -> loc_bb63eb3
    // 0xbb63e7b  mov rcx,[rbp+0x1B0]
    // 0xbb63e82  lea rdx,[rax+1]
    // 0xbb63e86  cmp rdx,0x1000
    // 0xbb63e8d  jb short 0xBB63EAE                            ; -> loc_bb63eae
    // 0xbb63e8f  mov r8,[rcx-8]
    // 0xbb63e93  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63e97  sub rcx,r8
    // 0xbb63e9a  cmp rcx,0x20
    // 0xbb63e9e  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63ea4  add rax,0x28
    // 0xbb63ea8  mov rdx,rax
    // 0xbb63eab  mov rcx,r8
    rcx = reinterpret_cast<void*>(&state->frame[0x1D0 + 0x80]);
    sub_655cea0(rcx);

    rax = *reinterpret_cast<void**>(&state->frame[0x1C8 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        goto loc_bb63eb3;
    }
    rcx = *reinterpret_cast<void**>(&state->frame[0x1B0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63eae;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto loc_bb64212;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = reinterpret_cast<void*>(r8_val);

loc_bb63eae:
    // 0xbb63eae  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr, nullptr);

loc_bb63eb3:
    // 0xbb63eb3  mov qword ptr [rbp+0x1C0],0
    // 0xbb63ebe  mov qword ptr [rbp+0x1C8],0xF
    // 0xbb63ec9  mov byte ptr [rbp+0x1B0],0
    // 0xbb63ed0  mov rax,[rbp+0xB20]
    // 0xbb63ed7  cmp rax,0x10
    // 0xbb63edb  jb short 0xBB63F15                            ; -> loc_bb63f15
    // 0xbb63edd  mov rcx,[rbp+0xB08]
    // 0xbb63ee4  lea rdx,[rax+1]
    // 0xbb63ee8  cmp rdx,0x1000
    // 0xbb63eef  jb short 0xBB63F10                            ; -> loc_bb63f10
    // 0xbb63ef1  mov r8,[rcx-8]
    // 0xbb63ef5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63ef9  sub rcx,r8
    // 0xbb63efc  cmp rcx,0x20
    // 0xbb63f00  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63f06  add rax,0x28
    // 0xbb63f0a  mov rdx,rax
    // 0xbb63f0d  mov rcx,r8
    *reinterpret_cast<uint64_t*>(&state->frame[0x1C0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&state->frame[0x1C8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&state->frame[0x1B0 + 0x80]) = 0;
    rax = *reinterpret_cast<void**>(&state->frame[0xB20 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        goto loc_bb63f15;
    }
    rcx = *reinterpret_cast<void**>(&state->frame[0xB08 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63f10;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto loc_bb64212;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = reinterpret_cast<void*>(r8_val);

loc_bb63f10:
    // 0xbb63f10  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr, nullptr);

loc_bb63f15:
    // 0xbb63f15  mov rax,[rbp+0xA70]
    // 0xbb63f1c  cmp rax,0x10
    // 0xbb63f20  jb short 0xBB63F5A                            ; -> loc_bb63f5a
    // 0xbb63f22  mov rcx,[rbp+0xA58]
    // 0xbb63f29  lea rdx,[rax+1]
    // 0xbb63f2d  cmp rdx,0x1000
    // 0xbb63f34  jb short 0xBB63F55                            ; -> loc_bb63f55
    // 0xbb63f36  mov r8,[rcx-8]
    // 0xbb63f3a  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63f3e  sub rcx,r8
    // 0xbb63f41  cmp rcx,0x20
    // 0xbb63f45  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63f4b  add rax,0x28
    // 0xbb63f4f  mov rdx,rax
    // 0xbb63f52  mov rcx,r8
    rax = *reinterpret_cast<void**>(&state->frame[0xA70 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        goto loc_bb63f5a;
    }
    rcx = *reinterpret_cast<void**>(&state->frame[0xA58 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63f55;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto loc_bb64212;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = reinterpret_cast<void*>(r8_val);

loc_bb63f55:
    // 0xbb63f55  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr, nullptr);

loc_bb63f5a:
    // 0xbb63f5a  mov rcx,[rbp+0x750]
    // 0xbb63f61  test rcx,rcx
    // 0xbb63f64  je short 0xBB63F8B                            ; -> loc_bb63f8b
    // 0xbb63f66  lea rax,[rbp+0x718]
    // 0xbb63f6d  cmp rcx,rax
    // 0xbb63f70  setne dl
    // 0xbb63f73  mov rax,[rcx]
    // 0xbb63f76  mov rax,[rax+0x20]
    // 0xbb63f7a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbb63f80  mov qword ptr [rbp+0x750],0
    rcx = *reinterpret_cast<void**>(&state->frame[0x750 + 0x80]);
    if (!rcx) {
        goto loc_bb63f8b;
    }
    cmp_ptr3 = reinterpret_cast<void*>(&state->frame[0x718 + 0x80]);
    dl = (rcx != cmp_ptr3) ? 1 : 0;
    rax = *reinterpret_cast<void**>(rcx);
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x20);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    *reinterpret_cast<void**>(&state->frame[0x750 + 0x80]) = nullptr;

loc_bb63f8b:
    // 0xbb63f8b  mov rax,[rbp+0x708]
    // 0xbb63f92  cmp rax,0x10
    // 0xbb63f96  jb short 0xBB63FD0                            ; -> loc_bb63fd0
    // 0xbb63f98  mov rcx,[rbp+0x6F0]
    // 0xbb63f9f  lea rdx,[rax+1]
    // 0xbb63fa3  cmp rdx,0x1000
    // 0xbb63faa  jb short 0xBB63FCB                            ; -> loc_bb63fcb
    // 0xbb63fac  mov r8,[rcx-8]
    // 0xbb63fb0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb63fb4  sub rcx,r8
    // 0xbb63fb7  cmp rcx,0x20
    // 0xbb63fbb  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb63fc1  add rax,0x28
    // 0xbb63fc5  mov rdx,rax
    // 0xbb63fc8  mov rcx,r8
    rax = *reinterpret_cast<void**>(&state->frame[0x708 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        goto loc_bb63fd0;
    }
    rcx = *reinterpret_cast<void**>(&state->frame[0x6F0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb63fcb;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto loc_bb64212;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = reinterpret_cast<void*>(r8_val);

loc_bb63fcb:
    // 0xbb63fcb  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr, nullptr);

loc_bb63fd0:
    // 0xbb63fd0  mov qword ptr [rbp+0x700],0
    // 0xbb63fdb  mov qword ptr [rbp+0x708],0xF
    // 0xbb63fe6  mov byte ptr [rbp+0x6F0],0
    // 0xbb63fed  cmp byte ptr [rbp+0x530],1
    // 0xbb63ff4  jne short 0xBB64013                           ; -> loc_bb64013
    // 0xbb63ff6  cmp qword ptr [rbp+0x518],0
    // 0xbb63ffe  je short 0xBB64013                            ; -> loc_bb64013
    // 0xbb64000  lea rax,[rbp+0x4D0]
    // 0xbb64007  movups [rax+0x48],xmm6
    // 0xbb6400b  mov qword ptr [rax+0x58],0
    *reinterpret_cast<uint64_t*>(&state->frame[0x700 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&state->frame[0x708 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&state->frame[0x6F0 + 0x80]) = 0;
    if (*reinterpret_cast<uint8_t*>(&state->frame[0x530 + 0x80]) != 1) {
        goto loc_bb64013;
    }
    if (*reinterpret_cast<uint64_t*>(&state->frame[0x518 + 0x80]) == 0) {
        goto loc_bb64013;
    }
    rax = reinterpret_cast<void*>(&state->frame[0x4D0 + 0x80]);
    *reinterpret_cast<__m128*>(reinterpret_cast<uintptr_t>(rax) + 0x48) = state->xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(rax) + 0x58) = 0;

loc_bb64013:
    // 0xbb64013  lea rcx,[rbp+0x4D0]
    // 0xbb6401a  call 0x655CEA0                                ; -> sub_655cea0
    // 0xbb6401f  mov rax,[rbp+0x4C8]
    // 0xbb64026  cmp rax,0x10
    // 0xbb6402a  jb short 0xBB64064                            ; -> loc_bb64064
    // 0xbb6402c  mov rcx,[rbp+0x4B0]
    // 0xbb64033  lea rdx,[rax+1]
    // 0xbb64037  cmp rdx,0x1000
    // 0xbb6403e  jb short 0xBB6405F                            ; -> loc_bb6405f
    // 0xbb64040  mov r8,[rcx-8]
    // 0xbb64044  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb64048  sub rcx,r8
    // 0xbb6404b  cmp rcx,0x20
    // 0xbb6404f  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb64055  add rax,0x28
    // 0xbb64059  mov rdx,rax
    rcx = reinterpret_cast<void*>(&state->frame[0x4D0 + 0x80]);
    sub_655cea0(rcx);

    rax = *reinterpret_cast<void**>(&state->frame[0x4C8 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        goto loc_bb64064;
    }
    rcx = *reinterpret_cast<void**>(&state->frame[0x4B0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb6405f;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto loc_bb64212;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;

loc_bb6405f:
    // 0xbb6405f  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr, nullptr);

loc_bb64064:
    // 0xbb64064  mov qword ptr [rbp+0x4C0],0
    // 0xbb6406f  mov qword ptr [rbp+0x4C8],0xF
    // 0xbb6407a  mov byte ptr [rbp+0x4B0],0
    // 0xbb64081  mov rax,[rbp+0xAB8]
    // 0xbb64088  cmp rax,0x10
    // 0xbb6408c  jb short 0xBB640C6                            ; -> loc_bb640c6
    // 0xbb6408e  mov rcx,[rbp+0xAA0]
    // 0xbb64095  lea rdx,[rax+1]
    // 0xbb64099  cmp rdx,0x1000
    // 0xbb640a0  jb short 0xBB640C1                            ; -> loc_bb640c1
    // 0xbb640a2  mov r8,[rcx-8]
    // 0xbb640a6  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb640aa  sub rcx,r8
    // 0xbb640ad  cmp rcx,0x20
    // 0xbb640b1  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb640b7  add rax,0x28
    // 0xbb640bb  mov rdx,rax
    // 0xbb640be  mov rcx,r8
    *reinterpret_cast<uint64_t*>(&state->frame[0x4C0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&state->frame[0x4C8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&state->frame[0x4B0 + 0x80]) = 0;
    rax = *reinterpret_cast<void**>(&state->frame[0xAB8 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        goto loc_bb640c6;
    }
    rcx = *reinterpret_cast<void**>(&state->frame[0xAA0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb640c1;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto loc_bb64212;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = reinterpret_cast<void*>(r8_val);

loc_bb640c1:
    // 0xbb640c1  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr, nullptr);

loc_bb640c6:
    // 0xbb640c6  mov rax,[rbp+0x9D8]
    // 0xbb640cd  cmp rax,0x10
    // 0xbb640d1  jb short 0xBB6410B                            ; -> loc_bb6410b
    // 0xbb640d3  mov rcx,[rbp+0x9C0]
    // 0xbb640da  lea rdx,[rax+1]
    // 0xbb640de  cmp rdx,0x1000
    // 0xbb640e5  jb short 0xBB64106                            ; -> loc_bb64106
    // 0xbb640e7  mov r8,[rcx-8]
    // 0xbb640eb  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb640ef  sub rcx,r8
    // 0xbb640f2  cmp rcx,0x20
    // 0xbb640f6  jae 0xBB64212                                 ; -> loc_bb64212
    // 0xbb640fc  add rax,0x28
    // 0xbb64100  mov rdx,rax
    // 0xbb64103  mov rcx,r8
    rax = *reinterpret_cast<void**>(&state->frame[0x9D8 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        goto loc_bb6410b;
    }
    rcx = *reinterpret_cast<void**>(&state->frame[0x9C0 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb64106;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto loc_bb64212;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = reinterpret_cast<void*>(r8_val);

loc_bb64106:
    // 0xbb64106  call 0xE935700                                ; -> sub_e935700
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr, nullptr);

loc_bb6410b:
    // 0xbb6410b  mov qword ptr [rbp+0x9D0],0
    // 0xbb64116  mov qword ptr [rbp+0x9D8],0xF
    // 0xbb64121  mov byte ptr [rbp+0x9C0],0
    // 0xbb64128  cmp byte ptr [rbp+0x800],1
    // 0xbb6412f  jne 0xBB63000                                 ; -> sub_bb63000
    // 0xbb64135  cmp qword ptr [rbp+0x7E8],0
    // 0xbb6413d  je 0xBB63000                                  ; -> sub_bb63000
    // 0xbb64143  movups [rbx-0x1D0],xmm6
    // 0xbb6414a  mov qword ptr [rbx-0x1C0],0
    // 0xbb64155  jmp 0xBB63000                                 ; -> sub_bb63000
    *reinterpret_cast<uint64_t*>(&state->frame[0x9D0 + 0x80]) = 0;
    *reinterpret_cast<uint64_t*>(&state->frame[0x9D8 + 0x80]) = 0xF;
    *reinterpret_cast<uint8_t*>(&state->frame[0x9C0 + 0x80]) = 0;
    if (*reinterpret_cast<uint8_t*>(&state->frame[0x800 + 0x80]) != 1) {
        // Jump to sub_bb63000 (outside this chunk)
        return;
    }
    if (*reinterpret_cast<uint64_t*>(&state->frame[0x7E8 + 0x80]) == 0) {
        // Jump to sub_bb63000 (outside this chunk)
        return;
    }
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(state->rbx) - 0x1D0) = state->xmm6;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(state->rbx) - 0x1C0) = 0;
    // Jump to sub_bb63000 (outside this chunk)
    return;

    // The following labels are for error handling paths that jump here from various locations
    // 0xbb6415a  mov rcx,r12
    // 0xbb6415d  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb64162  nop
    // 0xbb64163  jmp 0xBB634E4                                 ; -> sub_bb634e4
loc_bb6415a:
    rcx = reinterpret_cast<void*>(state->r12);
    sub_9bc830(reinterpret_cast<uintptr_t>(rcx));
    // Jump to sub_bb634e4 (outside this chunk)
    return;

    // 0xbb64168  mov rcx,r12
    // 0xbb6416b  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb64170  nop
    // 0xbb64171  xor r14d,r14d
    // 0xbb64174  jmp 0xBB6351A                                 ; -> sub_bb6351a
loc_bb64168:
    rcx = reinterpret_cast<void*>(state->r12);
    sub_9bc830(reinterpret_cast<uintptr_t>(rcx));
    state->r14 = 0;
    // Jump to sub_bb6351a (outside this chunk)
    return;

    // 0xbb64179  nop [rax]                                     ; R ret@9bc830+0x0
    // 0xbb64180  mov rax,[rbp+0xA10]
    // 0xbb64187  cmp rax,0x10
    // 0xbb6418b  jb 0xBB629C0                                  ; -> sub_bb629c0
    // 0xbb64191  mov rcx,[rbp+0x9F8]
    // 0xbb64198  lea rdx,[rax+1]
    // 0xbb6419c  cmp rdx,0x1000
    // 0xbb641a3  jb short 0xBB641C0                            ; -> loc_bb641c0
    // 0xbb641a5  mov r8,[rcx-8]
    // 0xbb641a9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb641ad  sub rcx,r8
    // 0xbb641b0  cmp rcx,0x20
    // 0xbb641b4  jae short 0xBB64212                           ; -> loc_bb64212
    // 0xbb641b6  add rax,0x28
    // 0xbb641ba  mov rdx,rax
    // 0xbb641bd  mov rcx,r8
loc_bb64179:
    rax = *reinterpret_cast<void**>(&state->frame[0xA10 + 0x80]);
    if (reinterpret_cast<uintptr_t>(rax) < 0x10) {
        // Jump to sub_bb629c0 (outside this chunk)
        return;
    }
    rcx = *reinterpret_cast<void**>(&state->frame[0x9F8 + 0x80]);
    rdx_val = reinterpret_cast<uintptr_t>(rax) + 1;
    if (rdx_val < 0x1000) {
        goto loc_bb641c0;
    }
    r8_val = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - 8);
    rcx = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rcx) - r8_val);
    if (reinterpret_cast<uintptr_t>(rcx) >= 0x20) {
        goto loc_bb64212;
    }
    rax = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rax) + 0x28);
    rdx = rax;
    rcx = reinterpret_cast<void*>(r8_val);

loc_bb641c0:
    // 0xbb641c0  call 0xE935700                                ; -> sub_e935700
    // 0xbb641c5  add r12,0x290
    // 0xbb641cc  cmp r12,[rbp+0xA98]
    // 0xbb641d3  jne 0xBB629D4                                 ; -> sub_bb629d4
    // 0xbb641d9  jmp 0xBB610DF                                 ; -> sub_bb610df
    sub_e935700(rcx, reinterpret_cast<uintptr_t>(rdx), nullptr, nullptr);
    state->r12 += 0x290;
    if (state->r12 != *reinterpret_cast<uint64_t*>(&state->frame[0xA98 + 0x80])) {
        // Jump to sub_bb629d4 (outside this chunk)
        return;
    }
    // Jump to sub_bb610df (outside this chunk)
    return;

    // 0xbb641de  mov rcx,[rbp+0x798]
    // 0xbb641e5  test rcx,rcx
    // 0xbb641e8  je 0xBB629C0                                  ; -> sub_bb629c0
    // 0xbb641ee  mov rax,[rcx]
    // 0xbb641f1  lea rdx,[rbp+0x760]
    // 0xbb641f8  cmp rcx,rdx
    // 0xbb641fb  setne dl
    // 0xbb641fe  mov rax,[rax+0x20]
    // 0xbb64202  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xbb64208  jmp 0xBB629C0                                 ; -> sub_bb629c0
loc_bb641de:
    rcx = *reinterpret_cast<void**>(&state->frame[0x798 + 0x80]);
    if (!rcx) {
        // Jump to sub_bb629c0 (outside this chunk)
        return;
    }
    rax = *reinterpret_cast<void**>(rcx);
    cmp_ptr4 = reinterpret_cast<void*>(&state->frame[0x760 + 0x80]);
    dl = (rcx != cmp_ptr4) ? 1 : 0;
    rax = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(rax) + 0x20);
    alloc_result = reinterpret_cast<AllocFn*>(rax)(rax, rdx);
    // Jump to sub_bb629c0 (outside this chunk)
    return;

    // 0xbb6420d  call 0x78ED0                                  ; -> sub_78ed0
    // 0xbb64212  mov qword ptr [rsp+0x20],0
    // 0xbb6421b  xor ecx,ecx
    // 0xbb6421d  xor edx,edx
    // 0xbb6421f  xor r8d,r8d
    // 0xbb64222  xor r9d,r9d
    // 0xbb64225  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
    // 0xbb6422b  nop
    // 0xbb6422c  mov ecx,0x30
    // 0xbb64231  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb64236  nop
    // 0xbb64237  jmp 0xBB60D59                                 ; -> sub_bb60d59
loc_bb6420d:
    sub_78ed0();

loc_bb64212:
    // Error handler via data slot 0xF9A8C78
    *reinterpret_cast<uint64_t*>(state->rsp + 0x20) = 0;
    error_handler(0, 0, 0, 0);
    // 0xbb6422b  nop
    // 0xbb6422c  mov ecx,0x30
    // 0xbb64231  call 0x9BC830                                 ; -> sub_9bc830
    // 0xbb64236  nop
    // 0xbb64237  jmp 0xBB60D59                                 ; -> sub_bb60d59
    sub_9bc830(0x30);
    // Jump to sub_bb60d59 (outside this chunk)
    return;

    // 0xbb6423c  call 0x75720                                  ; -> sub_75720
    // 0xbb64241  nop
    // 0xbb64242  call 0x75720                                  ; -> sub_75720
    // 0xbb64247  nop
    // 0xbb64248  call 0x75B60                                  ; -> sub_75b60
    // 0xbb6424d  nop
    // 0xbb6424e  call 0x75B60                                  ; -> sub_75b60
    // 0xbb64253  nop
    // 0xbb64254  call 0x75B60                                  ; -> sub_75b60
    // 0xbb64259  nop
    // 0xbb6425a  call 0x75B60                                  ; -> sub_75b60
    // 0xbb6425f  nop
    // 0xbb64260  call 0x75B60                                  ; -> sub_75b60
    // 0xbb64265  nop
    // 0xbb64266  call 0x75B60                                  ; -> sub_75b60
    // 0xbb6426b  nop
    // 0xbb6426c  int3
    // 0xbb6426d  nop [rax]                                     ; R ret@75b60+0x0
loc_bb6423c:
    sub_75720();
    sub_75720();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    sub_75b60();
    __debugbreak(); // int3
    return;
}

} // namespace native::helpers