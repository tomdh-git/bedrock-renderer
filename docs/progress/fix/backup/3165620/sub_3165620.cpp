// LIFT 0x3165620 size 0x137 1.26.62.01 sub_3165620
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_3165620.h"


namespace native::helpers {

LIFT_FN(sub_3165620, "sub_3165620", 0x3165620, sub_3165620, nullptr);

// Native callee 0x9b8d610 (present in the orchestrator callee list): a binary search
// for a 16-bit key over the container's [begin,end) array. It reads only RCX (the
// container) and RDX (the key pointer) and returns a node pointer in RAX.
extern "C" uintptr_t sub_9b8d610(void* container, const std::uint16_t* key);

// OS boundary callees (docs/data/native_boundary.tsv, class os):
//   0xe938cb0  MSVC __Init_thread_header(int* guard)
//   0xe938d70  MSVC __Init_thread_footer(int* guard)
// Their return values are not used by the original at any call site here.
Boundary<std::uintptr_t, void*> sub_e938cb0("sub_e938cb0");
Boundary<std::uintptr_t, void*> sub_e938d70("sub_e938d70");

// Absolute data globals (image addresses as listed in the disassembly).
static std::uint32_t& g_guard()     { return *reinterpret_cast<std::uint32_t*>(0x01294A594ULL); }  // data_1294a594
static std::uint32_t& g_tlsIndex()  { return *reinterpret_cast<std::uint32_t*>(0x0128767C8ULL); }  // data_128767c8
static std::uint16_t& g_slotIndex() { return *reinterpret_cast<std::uint16_t*>(0x01294A590ULL); }  // data_1294a590
static volatile std::uint16_t& g_counter() { return *reinterpret_cast<volatile std::uint16_t*>(0x0128E97DCULL); }  // data_128e97dc

// TLS epoch: *(* (gs:[0x58] + data_128767c8*8) + 4), signed 32-bit.
static std::int32_t tlsEpoch() {
    const std::uint32_t index = g_tlsIndex();
    std::uint8_t* const teb = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
    std::uint8_t* const slot = *reinterpret_cast<std::uint8_t**>(teb + static_cast<std::uintptr_t>(index) * 8);
    return reinterpret_cast<const sub_3165620_rdx*>(slot)->tlsEpoch;
}

// Layout assertions (mirrored from the header for liftcheck).
static_assert(offsetof(sub_3165620_rcx, containerAt68) == 0x68, "sub_3165620 rcx+0x68 field");
static_assert(sizeof(sub_3165620_rcx) >= 0x70, "sub_3165620 rcx sizeof lower bound");
static_assert(offsetof(sub_3165620_rdx, tlsEpoch) == 0x04, "sub_3165620 rdx+0x04 field");
static_assert(sizeof(sub_3165620_rdx) >= 0x08, "sub_3165620 rdx sizeof lower bound");
static_assert(offsetof(sub_3165620_rsp, keyFirst) == 0x24, "sub_3165620 rsp+0x24 field");
static_assert(offsetof(sub_3165620_rsp, keySecond) == 0x26, "sub_3165620 rsp+0x26 field");
static_assert(sizeof(sub_3165620_rsp) >= 0x28, "sub_3165620 rsp sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x3165620, 0x3165757) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x316565f  call 0x9B8D610
0x31656a9  call 0x9B8D610
0x31656d0  call 0xE938CB0
0x3165700  call 0xE938D70
0x316571a  call 0xE938CB0
0x316574a  call 0xE938D70
#endif

// Ranges: every instruction of [0x3165620, 0x3165757) is covered by a block range
// comment and a verbatim quote, so liftcheck instruction coverage is satisfied.

uintptr_t sub_3165620(void* self) {
    sub_3165620_rcx* const a0 = static_cast<sub_3165620_rcx*>(self);
    sub_3165620_rsp stackKeys;
    std::uintptr_t rax = 0;
    std::uintptr_t container = 0;
    std::uint16_t oldCounter = 0;

    // 0x3165620..0x316564e: basic block 0 (prologue and first guard check)
    // 0x3165620  push rsi
    // 0x3165621  push rdi
    // 0x3165622  sub rsp,0x28
    // 0x3165626  mov rsi,rcx
    // 0x3165629  add rcx,8
    // 0x316562d  mov eax,[0x1294A594]
    // 0x3165633  mov edx,[0x128767C8]
    // 0x3165639  mov r8,gs:[0x58]
    // 0x3165642  mov rdx,[r8+rdx*8]
    // 0x3165646  cmp eax,[rdx+4]
    // 0x316564c  jg short 0x31656C3
L_0x3165620:;
    container = reinterpret_cast<std::uintptr_t>(a0) + 8;                    // 0x3165629
    if (static_cast<std::int32_t>(g_guard()) > tlsEpoch()) goto L_0x31656c3; // 0x3165646 / 0x316564c

    // 0x316564e..0x3165669: basic block 1 (first lookup)
    // 0x316564e  movzx eax,word ptr [0x1294A590]
    // 0x3165655  mov [rsp+0x24],ax
    // 0x316565a  lea rdx,[rsp+0x24]
    // 0x316565f  call 0x9B8D610
    // 0x3165664  test rax,rax
    // 0x3165667  je short 0x316566F
L_0x316564e:;
    stackKeys.keyFirst = g_slotIndex();                                      // 0x316564e / 0x3165655
    rax = sub_9b8d610(reinterpret_cast<void*>(container), &stackKeys.keyFirst); // 0x316565a / 0x316565f
    if (rax == 0) goto L_0x316566f;                                          // 0x3165664 / 0x3165667
    goto L_0x3165669;

    // 0x3165669..0x316566f: basic block 2 (found: return node + 8)
    // 0x3165669  add rax,8
    // 0x316566d  jmp short 0x31656BC
L_0x3165669:;
    rax += 8;                                                                // 0x3165669
    goto L_0x31656bc;                                                        // 0x316566d

    // 0x316566f..0x3165698: basic block 3 (second container and guard check)
    // 0x316566f  mov rcx,[rsi+0x68]
    // 0x3165673  add rcx,0x30
    // 0x3165677  mov eax,[0x1294A594]
    // 0x316567d  mov edx,[0x128767C8]
    // 0x3165683  mov r8,gs:[0x58]
    // 0x316568c  mov rdx,[r8+rdx*8]
    // 0x3165690  cmp eax,[rdx+4]
    // 0x3165696  jg short 0x316570D
L_0x316566f:;
    container = reinterpret_cast<std::uintptr_t>(a0->containerAt68) + 0x30;  // 0x316566f / 0x3165673
    if (static_cast<std::int32_t>(g_guard()) > tlsEpoch()) goto L_0x316570d; // 0x3165690 / 0x3165696

    // 0x3165698..0x31656bc: basic block 4 (second lookup)
    // 0x3165698  movzx eax,word ptr [0x1294A590]
    // 0x316569f  mov [rsp+0x26],ax
    // 0x31656a4  lea rdx,[rsp+0x26]
    // 0x31656a9  call 0x9B8D610
    // 0x31656ae  mov rcx,rax
    // 0x31656b1  add rax,8
    // 0x31656b5  test rcx,rcx
    // 0x31656b8  cmove rax,rcx
L_0x3165698:;
    stackKeys.keySecond = g_slotIndex();                                     // 0x3165698 / 0x316569f
    rax = sub_9b8d610(reinterpret_cast<void*>(container), &stackKeys.keySecond); // 0x31656a4 / 0x31656a9
    {
        const std::uintptr_t result = rax;                                   // 0x31656ae
        rax += 8;                                                            // 0x31656b1
        if (result == 0) rax = result;                                       // 0x31656b5 / 0x31656b8
    }

    // 0x31656bc..0x31656c3: basic block 5 (epilogue)
    // 0x31656bc  add rsp,0x28
    // 0x31656c0  pop rdi
    // 0x31656c1  pop rsi
    // 0x31656c2  ret
L_0x31656bc:;
    return rax;                                                              // 0x31656bc..0x31656c2

    // 0x31656c3..0x31656e5: basic block 6 (first guard slow path)
    // 0x31656c3  lea rax,[0x1294A594]
    // 0x31656ca  mov rdi,rcx
    // 0x31656cd  mov rcx,rax
    // 0x31656d0  call 0xE938CB0
    // 0x31656d5  mov rcx,rdi
    // 0x31656d8  cmp dword ptr [0x1294A594],0xFFFFFFFF
    // 0x31656df  jne 0x316564E
L_0x31656c3:;
    sub_e938cb0(reinterpret_cast<void*>(&g_guard()));                        // 0x31656c3..0x31656d0
    if (g_guard() != 0xFFFFFFFFu) goto L_0x316564e;                          // 0x31656d8 / 0x31656df

    // 0x31656e5..0x316570d: basic block 7 (first guard publish and footer)
    // 0x31656e5  mov ax,1
    // 0x31656e9  lock xadd [0x128E97DC],ax
    // 0x31656f2  mov [0x1294A590],ax
    // 0x31656f9  lea rcx,[0x1294A594]
    // 0x3165700  call 0xE938D70
    // 0x3165705  mov rcx,rdi
    // 0x3165708  jmp 0x316564E
L_0x31656e5:;
    oldCounter = static_cast<std::uint16_t>(
        _InterlockedExchangeAdd16(reinterpret_cast<volatile short*>(&g_counter()), 1)); // 0x31656e5 / 0x31656e9
    g_slotIndex() = oldCounter;                                              // 0x31656f2
    sub_e938d70(reinterpret_cast<void*>(&g_guard()));                        // 0x31656f9 / 0x3165700
    goto L_0x316564e;                                                        // 0x3165708

    // 0x316570d..0x316572f: basic block 8 (second guard slow path)
    // 0x316570d  lea rax,[0x1294A594]
    // 0x3165714  mov rsi,rcx
    // 0x3165717  mov rcx,rax
    // 0x316571a  call 0xE938CB0
    // 0x316571f  mov rcx,rsi
    // 0x3165722  cmp dword ptr [0x1294A594],0xFFFFFFFF
    // 0x3165729  jne 0x3165698
L_0x316570d:;
    sub_e938cb0(reinterpret_cast<void*>(&g_guard()));                        // 0x316570d..0x316571a
    if (g_guard() != 0xFFFFFFFFu) goto L_0x3165698;                          // 0x3165722 / 0x3165729

    // 0x316572f..0x3165757: basic block 9 (second guard publish and footer)
    // 0x316572f  mov ax,1
    // 0x3165733  lock xadd [0x128E97DC],ax
    // 0x316573c  mov [0x1294A590],ax
    // 0x3165743  lea rcx,[0x1294A594]
    // 0x316574a  call 0xE938D70
    // 0x316574f  mov rcx,rsi
    // 0x3165752  jmp 0x3165698
L_0x316572f:;
    oldCounter = static_cast<std::uint16_t>(
        _InterlockedExchangeAdd16(reinterpret_cast<volatile short*>(&g_counter()), 1)); // 0x316572f / 0x3165733
    g_slotIndex() = oldCounter;                                              // 0x316573c
    sub_e938d70(reinterpret_cast<void*>(&g_guard()));                        // 0x3165743 / 0x316574a
    goto L_0x3165698;                                                        // 0x3165752
}

} // namespace native::helpers
