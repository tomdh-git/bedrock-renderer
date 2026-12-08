// LIFT 0xe905990 size 0x34a 1.26.62.01 sub_e905990
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e905990.h"


namespace native::helpers {

LIFT_FN(sub_e905990, "sub_e905990", 0xe905990, sub_e905990, nullptr);

// Verbatim call instructions from the disassembly of [0xe905990, 0xe905cda) (rdis `fn` output).
#if 0
0xe905c8e  call 0xBC74A80
0xe905cd4  call 0xE951550
#endif

// Layout assertions for liftcheck
static_assert(sizeof(sub_e905990_frame) == 0xA0, "frame size must match stack allocation");
static_assert(offsetof(sub_e905990_frame, callParam_flag) == 0x20, "callParam_flag offset");
static_assert(offsetof(sub_e905990_frame, entries) == 0x30, "entries offset");
static_assert(offsetof(sub_e905990_frame, stackCookie) == 0x98, "stackCookie offset");
static_assert(sizeof(TextureRegionEntry) == 6, "entry size");

uintptr_t sub_e905990(void* /*self*/, void* rsi, const TextureRegionEntry* inputEntries) {
    // Stack frame matching the original layout
    sub_e905990_frame frame{};
    std::uint32_t count = 0;
    void* bgfxContext = nullptr;
    std::uintptr_t currentCookie = 0;
    std::uintptr_t expectedCookie = 0;

    // 0xe905990..0xe905a10: basic block 0 - prologue, stack cookie, xmm saves, first entry check
    // 0xe905990  push rsi
    // 0xe905991  sub rsp,0xA0
    // 0xe905998  mov rsi,rdx
    // 0xe90599b  mov rax,[0x1230A0C0]
    // 0xe9059a2  xor rax,rsp
    // 0xe9059a5  mov [rsp+0x98],rax
    // 0xe9059ad  movups xmm0,[0xF4F2190]
    // 0xe9059b4  movaps [rsp+0x80],xmm0
    // 0xe9059bc  movups xmm0,[0xF4F2180]
    // 0xe9059c3  movaps [rsp+0x70],xmm0
    // 0xe9059c8  movups xmm0,[0xF4F2170]
    // 0xe9059cf  movaps [rsp+0x60],xmm0
    // 0xe9059d4  movups xmm0,[0xF4F2160]
    // 0xe9059db  movaps [rsp+0x50],xmm0
    // 0xe9059e0  movups xmm0,[0xF4F2150]
    // 0xe9059e7  movaps [rsp+0x40],xmm0
    // 0xe9059ec  movups xmm0,[0xF4F2140]
    // 0xe9059f3  movaps [rsp+0x30],xmm0
    // 0xe9059f8  mov eax,0xFFFF0000
    // 0xe9059fd  mov [rsp+0x8E],rax
    // 0xe905a05  cmp word ptr [r8],0xFFFF
    // 0xe905a0a  je 0xE905CB6
    // -> if inputEntries[0].value & 0xFFFF) == 0xFFFF goto L_0xe905cb6 (zero entries)
    // -> if inputEntries[0].type != 0xFFFF goto L_0xe905a10 (process first entry)
    L_0xe905990:;

    // Stack cookie: xor with frame address, save at frame.stackCookie
    std::uintptr_t cookie = native::gameData<std::uintptr_t>(kSecurityCookiePtr);
    cookie ^= reinterpret_cast<std::uintptr_t>(&frame);
    frame.stackCookie = cookie;

    // Save 6 xmm registers from global data to stack (rsp+0x30, 0x40, 0x50, 0x60, 0x70, 0x80)
    // Each is 16 bytes (movups/movaps xmm0)
    for (int idx = 0; idx < 6; ++idx) {
        const std::uint8_t* src = reinterpret_cast<const std::uint8_t*>(native::imageBase() + kXmmSaveData[idx]);
        std::uint8_t* dst = reinterpret_cast<std::uint8_t*>(&frame) + 0x30 + idx * 0x10;
        std::memcpy(dst, src, 16);
    }

    // Write 0xFFFF0000 to frame+0x8E (part of xmm save area, overwrites high bytes of last save)
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&frame) + 0x8E) = 0xFFFF0000;

    // Check first entry terminator: the low word of value (0xe905a05 reads word at [r8])
    if ((inputEntries[0].value & 0xFFFF) == 0xFFFF) {
        goto L_0xe905cb6;
    }

    // 0xe905a10..0xe905a2e: basic block 1 - process first entry (index 0)
    // 0xe905a10  movzx eax,word ptr [r8+4]
    // 0xe905a15  mov [rsp+0x34],ax
    // 0xe905a1a  mov eax,[r8]
    // 0xe905a1d  mov [rsp+0x30],eax
    // 0xe905a21  mov eax,1
    // 0xe905a26  cmp word ptr [r8+6],0xFFFF
    // 0xe905a2c  je short 0xE905A4C
    // -> if inputEntries[1].value & 0xFFFF) == 0xFFFF goto L_0xe905a4c (only 1 entry)
    // -> if inputEntries[1].type != 0xFFFF goto L_0xe905a2e (process more)
    L_0xe905a10:;
    frame.entries[0].value = inputEntries[0].value;
    frame.entries[0].type  = inputEntries[0].type;
    count = 1;

    if ((inputEntries[1].value & 0xFFFF) == 0xFFFF) {
        goto L_0xe905a4c;
    }

    // 0xe905a2e..0xe905a4c: basic block 2 - process entry at index 1 (r8+6)
    // 0xe905a2e  lea rcx,[r8+6]
    // 0xe905a32  lea edx,[rax+rax]
    // 0xe905a35  lea rdx,[rdx+rdx*2]     // rdx = count * 3 * 2 = count * 6 (byte offset for entries array)
    // 0xe905a39  movzx r9d,word ptr [rcx+4]
    // 0xe905a3e  mov [rsp+rdx+0x34],r9w
    // 0xe905a44  mov ecx,[rcx]
    // 0xe905a46  mov [rsp+rdx+0x30],ecx
    // 0xe905a4a  inc eax
    // -> fallthrough to L_0xe905a4c
    L_0xe905a2e:;
    {
        const TextureRegionEntry* src = &inputEntries[1];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905a4c..0xe905a54: basic block 3 - check entry at index 2 (r8+0xC)
    // 0xe905a4c  cmp word ptr [r8+0xC],0xFFFF
    // 0xe905a52  je short 0xE905A71
    // -> if inputEntries[2].value & 0xFFFF) == 0xFFFF goto L_0xe905a71
    // -> else fallthrough to L_0xe905a54
    L_0xe905a4c:;
    if ((inputEntries[2].value & 0xFFFF) == 0xFFFF) goto L_0xe905a71;

    // 0xe905a54..0xe905a71: basic block 4 - process entry at index 2
    // 0xe905a54  lea rcx,[r8+0xC]
    // 0xe905a58  mov edx,eax
    // 0xe905a5a  lea rdx,[rdx+rdx*2]
    // 0xe905a5e  movzx r9d,word ptr [rcx+4]
    // 0xe905a63  mov [rsp+rdx*2+0x34],r9w
    // 0xe905a69  mov ecx,[rcx]
    // 0xe905a6b  mov [rsp+rdx*2+0x30],ecx
    // 0xe905a6f  inc eax
    // -> fallthrough to L_0xe905a71
    L_0xe905a54:;
    {
        const TextureRegionEntry* src = &inputEntries[2];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905a71..0xe905a79: basic block 5 - check entry at index 3 (r8+0x12)
    // 0xe905a71  cmp word ptr [r8+0x12],0xFFFF
    // 0xe905a77  je short 0xE905A96
    L_0xe905a71:;
    if ((inputEntries[3].value & 0xFFFF) == 0xFFFF) goto L_0xe905a96;

    // 0xe905a79..0xe905a96: basic block 6 - process entry at index 3
    L_0xe905a79:;
    {
        const TextureRegionEntry* src = &inputEntries[3];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905a96..0xe905a9e: basic block 7 - check entry at index 4 (r8+0x18)
    L_0xe905a96:;
    if ((inputEntries[4].value & 0xFFFF) == 0xFFFF) goto L_0xe905abb;

    // 0xe905a9e..0xe905abb: basic block 8 - process entry at index 4
    L_0xe905a9e:;
    {
        const TextureRegionEntry* src = &inputEntries[4];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905abb..0xe905ac3: basic block 9 - check entry at index 5 (r8+0x1E)
    L_0xe905abb:;
    if ((inputEntries[5].value & 0xFFFF) == 0xFFFF) goto L_0xe905ae0;

    // 0xe905ac3..0xe905ae0: basic block 10 - process entry at index 5
    L_0xe905ac3:;
    {
        const TextureRegionEntry* src = &inputEntries[5];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905ae0..0xe905ae8: basic block 11 - check entry at index 6 (r8+0x24)
    L_0xe905ae0:;
    if ((inputEntries[6].value & 0xFFFF) == 0xFFFF) goto L_0xe905b05;

    // 0xe905ae8..0xe905b05: basic block 12 - process entry at index 6
    L_0xe905ae8:;
    {
        const TextureRegionEntry* src = &inputEntries[6];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905b05..0xe905b0d: basic block 13 - check entry at index 7 (r8+0x2A)
    L_0xe905b05:;
    if ((inputEntries[7].value & 0xFFFF) == 0xFFFF) goto L_0xe905b2a;

    // 0xe905b0d..0xe905b2a: basic block 14 - process entry at index 7
    L_0xe905b0d:;
    {
        const TextureRegionEntry* src = &inputEntries[7];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905b2a..0xe905b32: basic block 15 - check entry at index 8 (r8+0x30)
    L_0xe905b2a:;
    if ((inputEntries[8].value & 0xFFFF) == 0xFFFF) goto L_0xe905b4f;

    // 0xe905b32..0xe905b4f: basic block 16 - process entry at index 8
    L_0xe905b32:;
    {
        const TextureRegionEntry* src = &inputEntries[8];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905b4f..0xe905b57: basic block 17 - check entry at index 9 (r8+0x36)
    L_0xe905b4f:;
    if ((inputEntries[9].value & 0xFFFF) == 0xFFFF) goto L_0xe905b74;

    // 0xe905b57..0xe905b74: basic block 18 - process entry at index 9
    L_0xe905b57:;
    {
        const TextureRegionEntry* src = &inputEntries[9];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905b74..0xe905b7c: basic block 19 - check entry at index 10 (r8+0x3C)
    L_0xe905b74:;
    if ((inputEntries[10].value & 0xFFFF) == 0xFFFF) goto L_0xe905b99;

    // 0xe905b7c..0xe905b99: basic block 20 - process entry at index 10
    L_0xe905b7c:;
    {
        const TextureRegionEntry* src = &inputEntries[10];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905b99..0xe905ba1: basic block 21 - check entry at index 11 (r8+0x42)
    L_0xe905b99:;
    if ((inputEntries[11].value & 0xFFFF) == 0xFFFF) goto L_0xe905bbe;

    // 0xe905ba1..0xe905bbe: basic block 22 - process entry at index 11
    L_0xe905ba1:;
    {
        const TextureRegionEntry* src = &inputEntries[11];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905bbe..0xe905bc6: basic block 23 - check entry at index 12 (r8+0x48)
    L_0xe905bbe:;
    if ((inputEntries[12].value & 0xFFFF) == 0xFFFF) goto L_0xe905be3;

    // 0xe905bc6..0xe905be3: basic block 24 - process entry at index 12
    L_0xe905bc6:;
    {
        const TextureRegionEntry* src = &inputEntries[12];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905be3..0xe905beb: basic block 25 - check entry at index 13 (r8+0x4E)
    L_0xe905be3:;
    if ((inputEntries[13].value & 0xFFFF) == 0xFFFF) goto L_0xe905c08;

    // 0xe905beb..0xe905c08: basic block 26 - process entry at index 13
    L_0xe905beb:;
    {
        const TextureRegionEntry* src = &inputEntries[13];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905c08..0xe905c10: basic block 27 - check entry at index 14 (r8+0x54)
    L_0xe905c08:;
    if ((inputEntries[14].value & 0xFFFF) == 0xFFFF) goto L_0xe905c2d;

    // 0xe905c10..0xe905c2d: basic block 28 - process entry at index 14
    L_0xe905c10:;
    {
        const TextureRegionEntry* src = &inputEntries[14];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905c2d..0xe905c35: basic block 29 - check entry at index 15 (r8+0x5A)
    L_0xe905c2d:;
    if ((inputEntries[15].value & 0xFFFF) == 0xFFFF) goto L_0xe905c52;

    // 0xe905c35..0xe905c52: basic block 30 - process entry at index 15
    L_0xe905c35:;
    {
        const TextureRegionEntry* src = &inputEntries[15];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905c52..0xe905c5a: basic block 31 - check entry at index 16 (r8+0x60)
    L_0xe905c52:;
    if ((inputEntries[16].value & 0xFFFF) == 0xFFFF) goto L_0xe905c77;

    // 0xe905c5a..0xe905c77: basic block 32 - process entry at index 16 (final, r8 advanced by 0x60)
    // 0xe905c5a  add r8,0x60
    // 0xe905c5e  mov ecx,eax
    // 0xe905c60  inc eax
    // 0xe905c62  lea rcx,[rcx+rcx*2]
    // 0xe905c66  movzx edx,word ptr [r8+4]
    // 0xe905c6b  mov [rsp+rcx*2+0x34],dx
    // 0xe905c70  mov edx,[r8]
    // 0xe905c73  mov [rsp+rcx*2+0x30],edx
    // -> fallthrough to L_0xe905c77
    L_0xe905c5a:;
    {
        const TextureRegionEntry* src = &inputEntries[16];
        frame.entries[count].value = src->value;
        frame.entries[count].type  = src->type;
        ++count;
    }

    // 0xe905c77..0xe905caa: basic block 33 - call sub_bc74a80, stack cookie check, return
    // 0xe905c77  mov rcx,[0x12AE1748]
    // 0xe905c7e  mov byte ptr [rsp+0x20],0
    // 0xe905c83  lea r9,[rsp+0x30]
    // 0xe905c88  mov rdx,rsi
    // 0xe905c8b  mov r8d,eax
    // 0xe905c8e  call 0xBC74A80
    // 0xe905c93  mov rax,[rsp+0x98]
    // 0xe905c9b  xor rax,rsp
    // 0xe905c9e  mov rcx,[0x1230A0C0]
    // 0xe905ca5  cmp rcx,rax
    // 0xe905ca8  jne short 0xE905CC9
    // -> if cookie mismatch goto L_0xe905cc9 (security failure)
    // -> if cookie match goto L_0xe905caa (return rsi)
    L_0xe905c77:;
    frame.callParam_flag = 0;
    bgfxContext = native::gameData<void*>(kBgfxContextPtr);
    sub_bc74a80(bgfxContext, rsi, count, frame.entries, frame.callParam_flag);

    // Stack cookie verification
    currentCookie = frame.stackCookie ^ reinterpret_cast<std::uintptr_t>(&frame);
    expectedCookie = native::gameData<std::uintptr_t>(kSecurityCookiePtr);
    if (currentCookie != expectedCookie) {
        goto L_0xe905cc9;
    }

    // 0xe905caa..0xe905cb6: basic block 34 - normal return
    // 0xe905caa  mov rax,rsi
    // 0xe905cad  add rsp,0xA0
    // 0xe905cb4  pop rsi
    // 0xe905cb5  ret
    L_0xe905caa:;
    return reinterpret_cast<uintptr_t>(rsi);

    // 0xe905cb6..0xe905cc4: basic block 35 - zero entries path (first entry was terminator)
    // 0xe905cb6  xor eax,eax
    // 0xe905cb8  cmp word ptr [r8+6],0xFFFF
    // 0xe905cbe  jne 0xE905A2E
    // -> if inputEntries[1].type != 0xFFFF goto L_0xe905a2e (process from index 1 with count=0)
    // -> if inputEntries[1].value & 0xFFFF) == 0xFFFF goto L_0xe905cc4 (jump to L_0xe905a4c with count=0)
    L_0xe905cb6:;
    count = 0;
    if ((inputEntries[1].value & 0xFFFF) != 0xFFFF) {
        goto L_0xe905a2e;
    }

    // 0xe905cc4..0xe905cc9: basic block 36 - jump to check index 2 with count=0
    // 0xe905cc4  jmp 0xE905A4C
    L_0xe905cc4:;
    goto L_0xe905a4c;

    // 0xe905cc9..0xe905cda: basic block 37 - security cookie failure
    // 0xe905cc9  mov rcx,[rsp+0x98]
    // 0xe905cd1  xor rcx,rsp
    // 0xe905cd4  call 0xE951550
    // 0xe905cd9  int3
    L_0xe905cc9:;
    std::uintptr_t cookieVal = frame.stackCookie ^ reinterpret_cast<std::uintptr_t>(&frame);
    sub_e951550(cookieVal);
    // int3 - unreachable, security failure handler does not return
    __assume(0);
}

} // namespace native::helpers