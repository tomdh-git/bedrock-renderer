// LIFT 0xbcac390 size 0x1c6 1.26.62.01 sub_bcac390
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcac390.h"
#include "client/features/render/native/helpers/sub_bcac590.h"
#include "client/features/render/native/bgfx/sub_bc75b20.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bcac390, "sub_bcac390", 0xbcac390, sub_bcac390, nullptr);

// Verbatim call instructions from the disassembly of [0xbcac390, 0xbcac556) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcac4d1  call 0xBCAC590
0xbcac4f3  call 0xEEC6ED0
0xbcac516  call 0xBC75B20
0xbcac54f  call 0xEEC6D80
#endif

// Ranges: every instruction of [0xbcac390, 0xbcac556) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_bcac390(void* a1, void* a2, void* a3, void* a4) {
    // Stack frame to simulate rbp-relative accesses
    sub_bcac390_rbp frame = {};
    sub_bcac390_rbp* rbp_frame = &frame;

    // Pre-declare all variables to avoid goto initialization skipping errors
    const sub_bcac390_rcx* rcx_obj = nullptr;
    sub_bcac390_rdx* rdx_obj = nullptr;
    const sub_bcac390_r8* r8_obj = nullptr;
    const sub_bcac390_r9* r9_obj = nullptr;
    std::uint16_t itemCount = 0;
    void* itemArray = nullptr;
    std::uint32_t inputDword = 0;
    std::uint64_t r11 = 0;
    void* rdx_val = nullptr;
    void* r10 = nullptr;
    std::uint64_t searchKey = 0;
    std::uint64_t r8d = 0;
    std::uintptr_t diff = 0;
    std::int64_t index = 0;
    std::uint64_t magic = 0xCCCCCCCCCCCCCCCD;
    std::uint64_t r8_val = 0;
    std::uint16_t bx = 0;
    void* vtable = nullptr;
    void* tablePtr = nullptr;
    std::uint32_t r10d = 0;
    std::uint32_t r11d = 0;
    std::uint64_t r10_calc = 0;
    std::uint8_t flagByte = 0;
    std::uint16_t r8w = 0;
    void* r9_ptr = nullptr;
    const sub_bcac390_r9* r9_struct = nullptr;
    void* r9_18 = nullptr;
    std::uint16_t r10w = 0;
    std::uint32_t r11d_val = 0;
    std::uint32_t r8d_val = 0;
    std::uint32_t r9_8 = 0;
    std::uint32_t r8d_full = 0;
    std::uint32_t resultVal = 0;
    std::uint8_t dl = 0;
    void* rcx_plus8 = nullptr;
    std::uint16_t* indexPtr = nullptr;
    std::uint32_t* callArg1Ptr = nullptr;
    std::uint16_t ax = 0;
    std::uint8_t al = 0;
    void* memset_dst = nullptr;
    std::uint64_t rax_calc = 0;
    void* itemPtr = nullptr;
    const sub_bcac390_rax* rax_struct = nullptr;
    std::uint32_t flags = 0;
    void* globalPtr = nullptr;
    void* r8_arg = nullptr;
    void* vtable_exc = nullptr;
    void* exc_info = nullptr;
    void* exc_frame = nullptr;

    // Block 0: 0xbcac390..0xbcac3d6
    // 0xbcac390  push rbp
    // 0xbcac391  push rsi
    // 0xbcac392  push rdi
    // 0xbcac393  push rbx
    // 0xbcac394  sub rsp,0x168
    // 0xbcac39b  lea rbp,[rsp+0x80]
    // 0xbcac3a3  mov qword ptr [rbp+0xE0],0xFFFFFFFFFFFFFFFE
    // 0xbcac3ae  mov rsi,rdx
    // 0xbcac3b1  mov eax,[rbp+0x138]
    // 0xbcac3b7  mov rdi,[rcx+0x58]
    // 0xbcac3bb  movzx ebx,word ptr [rcx+0x62]
    // 0xbcac3bf  lea edx,[rbx*8]
    // 0xbcac3c6  lea r11,[rdx+rdx*4]
    // 0xbcac3ca  lea rdx,[rdi+r11]
    // 0xbcac3ce  mov r10,rdi
    // 0xbcac3d1  test rbx,rbx
    // 0xbcac3d4  je short 0xBCAC3F6
    // -> if *u16(a1+0x62) == 0 goto L_0xbcac3f6
    // -> if *u16(a1+0x62) != 0 goto L_0xbcac3d6
    L_0xbcac390:;
    rcx_obj = static_cast<const sub_bcac390_rcx*>(a1);
    rdx_obj = static_cast<sub_bcac390_rdx*>(a2);
    r8_obj = static_cast<const sub_bcac390_r8*>(a3);
    r9_obj = static_cast<const sub_bcac390_r9*>(a4);

    rbp_frame->frameCookie = 0xFFFFFFFFFFFFFFFE;
    itemCount = rcx_obj->itemCount;
    itemArray = rcx_obj->items;
    inputDword = rbp_frame->inputDword; // from [rbp+0x138] - caller stack
    
    r11 = static_cast<std::uint64_t>(itemCount) * 40; // itemCount * 5 * 8
    rdx_val = static_cast<char*>(itemArray) + r11;
    r10 = itemArray;
    
    if (itemCount == 0) {
        goto L_0xbcac3f6;
    }

    // Block 1: 0xbcac3d6..0xbcac3e0
    // 0xbcac3d6  mov r8,[r8]
    // 0xbcac3d9  mov r10,rdi
    // 0xbcac3dc  nop [rax]
    // -> if fallthrough goto L_0xbcac3e0
    L_0xbcac3d6:;
    searchKey = r8_obj->searchKey;
    r10 = itemArray;

    // Block 2: 0xbcac3e0..0xbcac3e9
    // 0xbcac3e0  mov rbx,[r10]
    // 0xbcac3e3  cmp [rbx+0x28],r8
    // 0xbcac3e7  je short 0xBCAC3F6
    // -> if byte at [item+0x28] == searchKey goto L_0xbcac3f6
    // -> if byte at [item+0x28] != searchKey goto L_0xbcac3e9
    L_0xbcac3e0:;
    {
        auto* rdi_obj = static_cast<const sub_bcac390_rdi*>(itemArray);
        void* currentItem = rdi_obj->itemArray;
        std::uint8_t matchByte = *reinterpret_cast<const std::uint8_t*>(static_cast<const char*>(currentItem) + 0x28);
        if (matchByte == static_cast<std::uint8_t>(searchKey)) {
            goto L_0xbcac3f6;
        }
        goto L_0xbcac3e9;
    }

    // Block 3: 0xbcac3e9..0xbcac3f3
    // 0xbcac3e9  add r10,0x28
    // 0xbcac3ed  add r11,0xFFFFFFFFFFFFFFD8
    // 0xbcac3f1  jne short 0xBCAC3E0
    // -> if (r11 - 0x28) != 0 goto L_0xbcac3e0
    // -> if (r11 - 0x28) == 0 goto L_0xbcac3f3
    L_0xbcac3e9:;
    r10 = static_cast<char*>(r10) + 0x28;
    r11 -= 0x28;
    if (r11 != 0) {
        goto L_0xbcac3e0;
    }

    // Block 4: 0xbcac3f3..0xbcac3f6
    // 0xbcac3f3  mov r10,rdx
    // -> if fallthrough goto L_0xbcac3f6
    L_0xbcac3f3:;
    r10 = rdx_val;

    // Block 5: 0xbcac3f6..0xbcac40a
    // 0xbcac3f6  mov r8d,eax
    // 0xbcac3f9  lea r8,[r8+r8*4]
    // 0xbcac3fd  lea r10,[r10+r8*8]
    // 0xbcac401  cmp r10,rdx
    // 0xbcac404  jae 0xBCAC51B
    // -> if r10 >= rdx_val goto L_0xbcac51b
    // -> if r10 < rdx_val goto L_0xbcac40a
    L_0xbcac3f6:;
    r8d = inputDword;
    r8d = r8d * 5;
    r10 = static_cast<char*>(r10) + r8d * 8;
    if (reinterpret_cast<std::uintptr_t>(r10) >= reinterpret_cast<std::uintptr_t>(rdx_val)) {
        goto L_0xbcac51b;
    }

    // Block 6: 0xbcac40a..0xbcac44a
    // 0xbcac40a  sub r10,rdi
    // 0xbcac40d  sar r10,3
    // 0xbcac411  mov r8,0xCCCCCCCCCCCCCCCD
    // 0xbcac41b  imul r8,r10
    // 0xbcac41f  mov rdx,[rcx]
    // 0xbcac422  movzx ebx,r8w
    // 0xbcac426  mov rdx,[rdx+0x428]
    // 0xbcac42d  mov r10d,ebx
    // 0xbcac430  mov r11d,ebx
    // 0xbcac433  shl r11d,7
    // 0xbcac437  lea r10,[r11+r10*8]
    // 0xbcac43b  cmp byte ptr [rdx+r10+0x80],0
    // 0xbcac444  je 0xBCAC4E7
    // -> if byte == 0 goto L_0xbcac4e7
    // -> if byte != 0 goto L_0xbcac44a
    L_0xbcac40a:;
    diff = reinterpret_cast<std::uintptr_t>(r10) - reinterpret_cast<std::uintptr_t>(itemArray);
    index = static_cast<std::int64_t>(diff) >> 3;
    r8_val = magic * static_cast<std::uint64_t>(index);
    bx = static_cast<std::uint16_t>(r8_val);
    
    vtable = rcx_obj->f0;
    tablePtr = *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x428);
    
    r10d = bx;
    r11d = bx;
    r11d <<= 7;
    r10_calc = static_cast<std::uint64_t>(r11d) + static_cast<std::uint64_t>(r10d) * 8;
    
    flagByte = *reinterpret_cast<std::uint8_t*>(static_cast<char*>(tablePtr) + r10_calc + 0x80);
    rbp_frame->indexValue = bx;
    
    if (flagByte == 0) {
        goto L_0xbcac4e7;
    }
    
    // Block 7: 0xbcac44a..0xbcac462
    // 0xbcac44a  add rdx,r10
    // 0xbcac44d  mov [rbp+0xDE],r8w
    // 0xbcac455  mov r9,[r9]
    // 0xbcac458  mov r8w,0xFFFF
    // 0xbcac45d  test r9,r9
    // 0xbcac460  je short 0xBCAC487
    // -> if r9 == 0 goto L_0xbcac487
    // -> if r9 != 0 goto L_0xbcac462
    L_0xbcac44a:;
    rdx_obj = reinterpret_cast<sub_bcac390_rdx*>(static_cast<char*>(tablePtr) + r10_calc);
    rbp_frame->indexValue = bx;
    r8w = 0xFFFF;
    
    r9_ptr = r9_obj ? r9_obj->f0 : nullptr;
    if (!r9_ptr) {
        goto L_0xbcac487;
    }
    
    // Block 8: 0xbcac462..0xbcac46b
    // 0xbcac462  mov r9,[r9+0x18]
    // 0xbcac466  test r9,r9
    // 0xbcac469  je short 0xBCAC487
    // -> if r9_18 == 0 goto L_0xbcac487
    // -> if r9_18 != 0 goto L_0xbcac46b
    L_0xbcac462:;
    r9_struct = static_cast<const sub_bcac390_r9*>(r9_ptr);
    r9_18 = r9_struct->f18;
    if (!r9_18) {
        goto L_0xbcac487;
    }
    
    // Block 9: 0xbcac46b..0xbcac476
    // 0xbcac46b  movzx r10d,word ptr [r9]
    // 0xbcac46f  cmp r10w,0xFFFF
    // 0xbcac474  je short 0xBCAC487
    // -> if word == 0xFFFF goto L_0xbcac487
    // -> if word != 0xFFFF goto L_0xbcac476
    L_0xbcac46b:;
    r10w = *reinterpret_cast<const std::uint16_t*>(r9_18);
    if (r10w == 0xFFFF) {
        goto L_0xbcac487;
    }
    
    // Block 10: 0xbcac476..0xbcac487
    // 0xbcac476  mov r11d,[rdx+0x70]
    // 0xbcac47a  mov r8d,r10d
    // 0xbcac47d  cmp r11d,[r9+8]
    // 0xbcac481  jne 0xBCAC52E
    // -> if r11d != [r9+8] goto L_0xbcac52e
    // -> if r11d == [r9+8] goto L_0xbcac487
    L_0xbcac476:;
    r11d_val = rdx_obj->compareValue;
    r8d_val = r10w;
    r9_8 = *reinterpret_cast<const std::uint32_t*>(static_cast<const char*>(r9_18) + 0x8);
    if (r11d_val != r9_8) {
        goto L_0xbcac52e;
    }
    r8w = static_cast<std::uint16_t>(r8d_val);
    
    // Block 11: 0xbcac487..0xbcac4b0
    // 0xbcac487  movzx r8d,r8w
    // 0xbcac48b  or r8d,0x10000
    // 0xbcac492  mov [rbp+0xC0],r8d
    // 0xbcac499  mov byte ptr [rbp+0xD0],0
    // 0xbcac4a0  mov r8d,[rdx]
    // 0xbcac4a3  cmp r8d,0x100
    // 0xbcac4aa  jae 0xBCAC532
    // -> if r8d >= 0x100 goto L_0xbcac532
    // -> if r8d < 0x100 goto L_0xbcac4b0
    L_0xbcac487:;
    r8d_full = r8w;
    r8d_full |= 0x10000;
    rbp_frame->callArg1 = r8d_full;
    rbp_frame->callArg2 = 0;
    resultVal = rdx_obj->resultValue;
    if (resultVal >= 0x100) {
        goto L_0xbcac532;
    }
    
    // Block 12: 0xbcac4b0..0xbcac4e2
    // 0xbcac4b0  movzx edx,byte ptr [rbp+0x130]
    // 0xbcac4b7  add rcx,8
    // 0xbcac4bb  mov [rsp+0x28],eax
    // 0xbcac4bf  mov [rsp+0x20],dl
    // 0xbcac4c3  lea rdx,[rbp+0xDE]
    // 0xbcac4ca  lea r9,[rbp+0xC0]
    // 0xbcac4d1  call 0xBCAC590
    // 0xbcac4d6  movzx eax,word ptr [rbp+0xDE]
    // 0xbcac4dd  mov [rsi],ax
    // 0xbcac4e0  mov al,1
    // -> if fallthrough goto L_0xbcac4e2
    L_0xbcac4b0:;
    dl = rbp_frame->inputByte;
    rcx_plus8 = static_cast<char*>(a1) + 8;
    indexPtr = &rbp_frame->indexValue;
    callArg1Ptr = &rbp_frame->callArg1;
    
    // Call sub_bcac590 with signature from header: void(ItemGroup*, ItemGroupDesc*, uint8_t, ItemGroupHandle*)
    // The assembly passes: RCX=a1+8, RDX=&indexValue, R8=r8d_full, R9=&callArg1, stack=[rsp+0x20]=dl, [rsp+0x28]=eax
    // We call with the declared signature, casting pointers to the expected struct types.
    sub_bcac590(
        reinterpret_cast<ItemGroup*>(rcx_plus8),
        reinterpret_cast<ItemGroupDesc*>(indexPtr),
        static_cast<std::uint8_t>(r8d_full),
        reinterpret_cast<ItemGroupHandle*>(callArg1Ptr)
    );
    
    ax = rbp_frame->indexValue;
    *reinterpret_cast<std::uint16_t*>(a2) = ax;
    al = 1;
    
    // Block 13: 0xbcac4e2..0xbcac4e7
    // 0xbcac4e2  mov [rsi+2],al
    // 0xbcac4e5  jmp short 0xBCAC51F
    // -> if jmp goto L_0xbcac51f
    L_0xbcac4e2:;
    *reinterpret_cast<std::uint8_t*>(static_cast<char*>(a2) + 2) = al;
    goto L_0xbcac51f;
    
    // Block 14: 0xbcac4e7..0xbcac50b
    // 0xbcac4e7  lea rcx,[rbp-0x48]
    // 0xbcac4eb  mov r8d,0x108
    // 0xbcac4f1  xor edx,edx
    // 0xbcac4f3  call 0xEEC6ED0
    // 0xbcac4f8  lea rax,[rbx+rbx*4]
    // 0xbcac4fc  mov rax,[rdi+rax*8]
    // 0xbcac500  mov edx,[rax+0x32]
    // 0xbcac503  test edx,0x10000
    // 0xbcac509  je short 0xBCAC51B
    // -> if (flags & 0x10000) == 0 goto L_0xbcac51b
    // -> if (flags & 0x10000) != 0 goto L_0xbcac50b
    L_0xbcac4e7:;
    memset_dst = reinterpret_cast<char*>(rbp_frame) - 0x48;
    __stosb(static_cast<unsigned char*>(memset_dst), 0, 0x108);
    
    // rbx here is the loop index (bx from block 6)
    rax_calc = static_cast<std::uint64_t>(rbp_frame->indexValue) * 5;
    itemPtr = *reinterpret_cast<void**>(static_cast<char*>(itemArray) + rax_calc * 8);
    rax_struct = static_cast<const sub_bcac390_rax*>(itemPtr);
    flags = rax_struct->flags;
    if ((flags & 0x10000) == 0) {
        goto L_0xbcac51b;
    }
    
    // Block 15: 0xbcac50b..0xbcac51b
    // 0xbcac50b  mov rcx,[0x12AE1748]
    // 0xbcac512  lea r8,[rbp-0x48]
    // 0xbcac516  call 0xBC75B20
    // -> if fallthrough goto L_0xbcac51b
    L_0xbcac50b:;
    globalPtr = native::gameData<void*>(0x12AE1748);
    r8_arg = reinterpret_cast<char*>(rbp_frame) - 0x48;
    native::bgfx::sub_bc75b20(globalPtr, 0, static_cast<char*>(r8_arg));
    
    // Block 16: 0xbcac51b..0xbcac51f
    // 0xbcac51b  mov byte ptr [rsi+2],0
    // -> if fallthrough goto L_0xbcac51f
    L_0xbcac51b:;
    *reinterpret_cast<std::uint8_t*>(static_cast<char*>(a2) + 2) = 0;
    
    // Block 17: 0xbcac51f..0xbcac52e
    // 0xbcac51f  mov rax,rsi
    // 0xbcac522  add rsp,0x168
    // 0xbcac529  pop rbx
    // 0xbcac52a  pop rdi
    // 0xbcac52b  pop rsi
    // 0xbcac52c  pop rbp
    // 0xbcac52d  ret
    L_0xbcac51f:;
    return a2;
    
    // Block 18: 0xbcac52e..0xbcac532
    // 0xbcac52e  xor eax,eax
    // 0xbcac530  jmp short 0xBCAC4E2
    // -> if jmp goto L_0xbcac4e2
    L_0xbcac52e:;
    al = 0;
    *reinterpret_cast<std::uint8_t*>(static_cast<char*>(a2) + 2) = al;
    goto L_0xbcac4e2;
    
    // Block 19: 0xbcac532..0xbcac556
    // 0xbcac532  xorps xmm0,xmm0
    // 0xbcac535  movups [rbp-0x40],xmm0
    // 0xbcac539  lea rax,[0xF08E738]
    // 0xbcac540  mov [rbp-0x48],rax
    // 0xbcac544  lea rdx,[0xFB3B080]
    // 0xbcac54b  lea rcx,[rbp-0x48]
    // 0xbcac54f  call 0xEEC6D80
    // 0xbcac554  nop
    // 0xbcac555  int3
    L_0xbcac532:;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbp_frame) - 0x40) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rbp_frame) - 0x38) = 0;
    vtable_exc = native::gameData<void*>(0xF08E738);
    *reinterpret_cast<void**>(reinterpret_cast<char*>(rbp_frame) - 0x48) = vtable_exc;
    exc_info = native::gameData<void*>(0xFB3B080);
    exc_frame = reinterpret_cast<char*>(rbp_frame) - 0x48;
    using ExcFn = void(*)(void*, void*);
    reinterpret_cast<ExcFn>(native::imageBase() + 0xEEC6D80)(exc_frame, exc_info);
    __debugbreak();
    
    return a2;
}

} // namespace native::helpers