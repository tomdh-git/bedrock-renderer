// LIFT 0xbcd7040 size 0x15c 1.26.62.01 sub_bcd7040
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd7040.h"
#include "client/features/render/native/helpers/sub_19932c0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


// Boundary function (CRT)
extern "C" void sub_78ed0();

namespace native::helpers {

// Layout assertions for liftcheck (must be in source file)
static_assert(offsetof(sub_bcd7040_rcx, maxIndex) == 0x20, "sub_bcd7040 rcx+0x20 field");
static_assert(offsetof(sub_bcd7040_rcx, tableBaseOffset) == 0x28, "sub_bcd7040 rcx+0x28 field");
static_assert(offsetof(sub_bcd7040_rcx, functionTable) == 0x30, "sub_bcd7040 rcx+0x30 field");
static_assert(offsetof(sub_bcd7040_rcx, hashState) == 0x70, "sub_bcd7040 rcx+0x70 field");
static_assert(sizeof(sub_bcd7040_rcx) >= 0x78, "sub_bcd7040 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd7040_rdx, index) == 0x0, "sub_bcd7040 rdx+0x0 field");
static_assert(sizeof(sub_bcd7040_rdx) >= 0x2, "sub_bcd7040 rdx sizeof lower bound");

static_assert(offsetof(sub_bcd7040_r8, dataPtr) == 0x0, "sub_bcd7040 r8+0x0 field");
static_assert(offsetof(sub_bcd7040_r8, callbackPtr) == 0x8, "sub_bcd7040 r8+0x8 field");
static_assert(sizeof(sub_bcd7040_r8) >= 0x10, "sub_bcd7040 r8 sizeof lower bound");

LIFT_FN(sub_bcd7040, "sub_bcd7040", 0xbcd7040, sub_bcd7040, nullptr);

// Verbatim call instructions from the disassembly of [0xbcd7040, 0xbcd719c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbcd7086  call 0xEEC6EC0
0xbcd70ec  call 0x19932C0
0xbcd7196  call 0x78ED0
#endif

// Ranges: every instruction of [0xbcd7040, 0xbcd719c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Constants used in FNV-1a and hash mixing (from instructions at 0xbcd7098, 0xbcd70a5, 0xbcd70cb)
constexpr std::uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ULL;
constexpr std::uint64_t FNV_PRIME = 0x100000001B3ULL;
constexpr std::uint32_t GOLDEN_RATIO_32 = 0x9E3779B9;

// Error path: corresponds to block at 0xbcd7196..0xbcd719c
// 0xbcd7196  call 0x78ED0
// 0xbcd719b  int3
[[noreturn]] static void errorPath() {
    sub_78ed0();
    __debugbreak(); // int3
    // unreachable
}

uintptr_t sub_bcd7040(sub_bcd7040_rcx* self, sub_bcd7040_rdx* key, sub_bcd7040_r8* resource) {
    // 0xbcd7040..0xbcd7068: basic block 0
    // 0xbcd7040  push r15
    // 0xbcd7042  push r14
    // 0xbcd7044  push rsi
    // 0xbcd7045  push rdi
    // 0xbcd7046  push rbp
    // 0xbcd7047  push rbx
    // 0xbcd7048  sub rsp,0x28
    // 0xbcd704c  mov rsi,rcx
    // 0xbcd704f  movzx eax,word ptr [rdx]
    // 0xbcd7052  mov rcx,[rcx+0x30]
    // 0xbcd7056  shl eax,4
    // 0xbcd7059  movzx ecx,word ptr [rcx+rax+8]
    // 0xbcd705e  cmp [rsi+0x20],rcx
    // 0xbcd7062  jbe 0xBCD7196
    // -> if self->maxIndex <= (uint16_t)*(self->functionTable + key->index*16 + 8) goto L_0xbcd7196
    // -> if self->maxIndex >  (uint16_t)*(self->functionTable + key->index*16 + 8) goto L_0xbcd7068
    L_0xbcd7040:;
    std::uint16_t tableEntry = *reinterpret_cast<std::uint16_t*>(
        reinterpret_cast<std::uintptr_t>(self->functionTable) + (static_cast<std::uintptr_t>(key->index) << 4) + 8
    );
    if (self->maxIndex <= tableEntry) {
        errorPath();
    }

    // 0xbcd7068..0xbcd7077: basic block 1
    // 0xbcd7068  mov rdi,r8
    // 0xbcd706b  mov r8,[r8]
    // 0xbcd706e  test r8,r8
    // 0xbcd7071  je 0xBCD7196
    // -> if resource->dataPtr == nullptr goto L_0xbcd7196
    // -> if resource->dataPtr != nullptr goto L_0xbcd7077
    L_0xbcd7068:;
    if (resource->dataPtr == nullptr) {
        errorPath();
    }

    // 0xbcd7077..0xbcd7196: basic block 2
    // 0xbcd7077  mov rbx,rdx
    // 0xbcd707a  add rcx,[rsi+0x28]
    // 0xbcd707e  mov rdx,[rdi+8]
    // 0xbcd7082  shl r8,4
    // 0xbcd7086  call 0xEEC6EC0
    // 0xbcd708b  movzx eax,word ptr [rbx]
    // 0xbcd708e  movzx ecx,al
    // 0xbcd7091  shr eax,8
    // 0xbcd7094  mov rdx,[rsi+0x70]
    // 0xbcd7098  mov r15,0xCBF29CE484222325
    // 0xbcd70a2  xor rcx,r15
    // 0xbcd70a5  mov rbx,0x100000001B3
    // 0xbcd70af  imul rcx,rbx
    // 0xbcd70b3  xor rcx,rax
    // 0xbcd70b6  imul rcx,rbx
    // 0xbcd70ba  mov rax,rdx
    // 0xbcd70bd  shl rax,6
    // 0xbcd70c1  mov r8,rdx
    // 0xbcd70c4  shr r8,2
    // 0xbcd70c8  add r8,rax
    // 0xbcd70cb  mov r14d,0x9E3779B9
    // 0xbcd70d1  add r8,r14
    // 0xbcd70d4  add r8,rcx
    // 0xbcd70d7  xor r8,rdx
    // 0xbcd70da  mov [rsi+0x70],r8
    // 0xbcd70de  mov rdx,[rdi]
    // 0xbcd70e1  mov rcx,[rdi+8]
    // 0xbcd70e5  shl rdx,4
    // 0xbcd70e9  xor r8d,r8d
    // 0xbcd70ec  call 0x19932C0
    // 0xbcd70f1  mov r10d,eax
    // 0xbcd70f4  mov r9,rax
    // 0xbcd70f7  mov r8,rax
    // 0xbcd70fa  mov rdx,rax
    // 0xbcd70fd  mov rcx,rax
    // 0xbcd7100  movzx r11d,al
    // 0xbcd7104  movzx edi,ah
    // 0xbcd7107  mov ebp,eax
    // 0xbcd7109  shr ebp,0x10
    // 0xbcd710c  shr r10d,0x18
    // 0xbcd7110  shr r9,0x20
    // 0xbcd7114  shr r8,0x28
    // 0xbcd7118  shr rdx,0x30
    // 0xbcd711c  shr rcx,0x38
    // 0xbcd7120  mov rax,[rsi+0x70]
    // 0xbcd7124  xor r11,r15
    // 0xbcd7127  imul r11,rbx
    // 0xbcd712b  xor rdi,r11
    // 0xbcd712e  imul rdi,rbx
    // 0xbcd7132  movzx r11d,bpl
    // 0xbcd7136  xor r11,rdi
    // 0xbcd7139  imul r11,rbx
    // 0xbcd713d  xor r11,r10
    // 0xbcd7140  imul r11,rbx
    // 0xbcd7144  movzx r9d,r9b
    // 0xbcd7148  xor r9,r11
    // 0xbcd714b  imul r9,rbx
    // 0xbcd714f  movzx r8d,r8b
    // 0xbcd7153  xor r8,r9
    // 0xbcd7156  imul r8,rbx
    // 0xbcd715a  movzx edx,dl
    // 0xbcd715d  xor rdx,r8
    // 0xbcd7160  imul rdx,rbx
    // 0xbcd7164  xor rdx,rcx
    // 0xbcd7167  imul rdx,rbx
    // 0xbcd716b  mov rcx,rax
    // 0xbcd716e  shl rcx,6
    // 0xbcd7172  mov r8,rax
    // 0xbcd7175  shr r8,2
    // 0xbcd7179  add r8,rcx
    // 0xbcd717c  add r8,r14
    // 0xbcd717f  add r8,rdx
    // 0xbcd7182  xor r8,rax
    // 0xbcd7185  mov [rsi+0x70],r8
    // 0xbcd7189  add rsp,0x28
    // 0xbcd718d  pop rbx
    // 0xbcd718e  pop rbp
    // 0xbcd718f  pop rdi
    // 0xbcd7190  pop rsi
    // 0xbcd7191  pop r14
    // 0xbcd7193  pop r15
    // 0xbcd7195  ret
    // -> (fall-through / ret / end)
    L_0xbcd7077:;
    // First call: sub_eec6ec0(dst = functionTable + tableBaseOffset, src = resource->callbackPtr, n = resource->dataPtr << 4)
    std::uintptr_t tableBase = reinterpret_cast<std::uintptr_t>(self->functionTable) + self->tableBaseOffset;
    sub_eec6ec0(
        reinterpret_cast<void*>(tableBase),
        resource->callbackPtr,
        static_cast<std::size_t>(reinterpret_cast<std::uintptr_t>(resource->dataPtr) << 4)
    );

    // FNV-1a hash of key->index (16-bit, byte-wise) - instructions 0xbcd708b..0xbcd70b6
    std::uint16_t indexVal = key->index;
    std::uint64_t hash = FNV_OFFSET_BASIS;
    std::uint8_t lowByte = static_cast<std::uint8_t>(indexVal & 0xFF);
    std::uint8_t highByte = static_cast<std::uint8_t>(indexVal >> 8);

    hash ^= lowByte;
    hash *= FNV_PRIME;
    hash ^= highByte;
    hash *= FNV_PRIME;

    // Mix with current hashState - instructions 0xbcd70ba..0xbcd70da
    std::uint64_t oldHashState = self->hashState;
    std::uint64_t mixed = (oldHashState >> 2) + (oldHashState << 6); // oldHashState * 64.25
    mixed += GOLDEN_RATIO_32;
    mixed += hash;
    mixed ^= oldHashState;
    self->hashState = mixed;

    // Second call: sub_19932c0(input = resource->callbackPtr, length = resource->dataPtr << 4, seed = 0)
    std::uint64_t callResult = sub_19932c0(
        resource->callbackPtr,
        static_cast<std::size_t>(reinterpret_cast<std::uintptr_t>(resource->dataPtr) << 4),
        0
    );

    // FNV-1a hash of callResult (64-bit, byte-wise) - instructions 0xbcd70f1..0xbcd7167
    hash = FNV_OFFSET_BASIS;
    for (int i = 0; i < 8; ++i) {
        std::uint8_t byte = static_cast<std::uint8_t>(callResult >> (i * 8));
        hash ^= byte;
        hash *= FNV_PRIME;
    }

    // Final mix with hashState - instructions 0xbcd716b..0xbcd7185
    oldHashState = self->hashState;
    mixed = (oldHashState >> 2) + (oldHashState << 6); // oldHashState * 64.25
    mixed += GOLDEN_RATIO_32;
    mixed += hash;
    mixed ^= oldHashState;
    self->hashState = mixed;

    return mixed; // RAX holds the final mixed value at ret (0xbcd7195)
}

} // namespace native::helpers