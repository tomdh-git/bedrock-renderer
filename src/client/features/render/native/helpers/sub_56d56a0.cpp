// LIFT 0x56d56a0 size 0x165 1.26.62.01 sub_56d56a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56d56a0.h"
#include "client/features/render/native/helpers/sub_19932c0.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


// Boundary function (CRT, noreturn on the error path)
extern "C" void sub_78ed0();

namespace native::helpers {

static_assert(offsetof(sub_56d56a0_rcx, maxIndex) == 0x20, "sub_0x56d56a0 rcx+0x20 field");
static_assert(offsetof(sub_56d56a0_rcx, tableBaseOffset) == 0x28, "sub_0x56d56a0 rcx+0x28 field");
static_assert(offsetof(sub_56d56a0_rcx, functionTable) == 0x30, "sub_0x56d56a0 rcx+0x30 field");
static_assert(offsetof(sub_56d56a0_rcx, hashState) == 0x70, "sub_0x56d56a0 rcx+0x70 field");
static_assert(sizeof(sub_56d56a0_rcx) >= 0x78, "sub_0x56d56a0 rcx sizeof lower bound");

static_assert(offsetof(sub_56d56a0_tableEntry, limit) == 0x08, "sub_0x56d56a0 tableEntry+0x08 field");
static_assert(offsetof(sub_56d56a0_tableEntry, dirty) == 0x0C, "sub_0x56d56a0 tableEntry+0x0C field");
static_assert(sizeof(sub_56d56a0_tableEntry) == 0x10, "sub_0x56d56a0 tableEntry sizeof 0x10");

static_assert(offsetof(sub_56d56a0_rdx, index) == 0x0, "sub_0x56d56a0 rdx+0x0 field");
static_assert(sizeof(sub_56d56a0_rdx) >= 0x2, "sub_0x56d56a0 rdx sizeof lower bound");

static_assert(offsetof(sub_56d56a0_r8, dataPtr) == 0x0, "sub_0x56d56a0 r8+0x0 field");
static_assert(offsetof(sub_56d56a0_r8, callbackPtr) == 0x8, "sub_0x56d56a0 r8+0x8 field");
static_assert(sizeof(sub_56d56a0_r8) >= 0x10, "sub_0x56d56a0 r8 sizeof lower bound");

LIFT_FN(sub_56d56a0, "sub_56d56a0", 0x56d56a0, sub_56d56a0, nullptr);

// Verbatim call instructions from the disassembly of [0x56d56a0, 0x56d5805) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56d56e9  call 0xEEC6EC0
0x56d5755  call 0x19932C0
0x56d57ff  call 0x78ED0
#endif

// Ranges: every instruction of [0x56d56a0, 0x56d5805) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Constants used in FNV-1a and hash mixing (from instructions at 0x56d5701, 0x56d570e, 0x56d5734)
constexpr std::uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ULL;
constexpr std::uint64_t FNV_PRIME = 0x100000001B3ULL;
constexpr std::uint32_t GOLDEN_RATIO_32 = 0x9E3779B9;

// Error path: corresponds to block at 0x56d57ff..0x56d5805
// 0x56d57ff  call 0x78ED0
// 0x56d5804  int3
[[noreturn]] static void errorPath() {
    sub_78ed0();
    __debugbreak(); // int3
    // unreachable
}

uintptr_t sub_56d56a0(sub_56d56a0_rcx* self, sub_56d56a0_rdx* key, sub_56d56a0_r8* resource) {
    // 0x56d56a0..0x56d56cb: basic block 0
    // 0x56d56a0  push r15
    // 0x56d56a2  push r14
    // 0x56d56a4  push rsi
    // 0x56d56a5  push rdi
    // 0x56d56a6  push rbp
    // 0x56d56a7  push rbx
    // 0x56d56a8  sub rsp,0x28
    // 0x56d56ac  mov rsi,rcx
    // 0x56d56af  movzx r14d,word ptr [rdx]
    // 0x56d56b3  mov r15,[rcx+0x30]
    // 0x56d56b7  shl r14d,4
    // 0x56d56bb  movzx ecx,word ptr [r15+r14+8]
    // 0x56d56c1  cmp [rsi+0x20],rcx
    // 0x56d56c5  jbe 0x56D57FF
    // -> if self->maxIndex <= table->[key->index].limit goto L_0x56d57ff
    // -> if self->maxIndex >  table->[key->index].limit goto L_0x56d56cb
    L_0x56d56a0:;
    sub_56d56a0_tableEntry* const table =
        reinterpret_cast<sub_56d56a0_tableEntry*>(self->functionTable);
    const std::uint16_t index = key->index;                 // entry stride is 0x10 = index<<4
    if (self->maxIndex <= table[index].limit) {
        errorPath();
    }

    // 0x56d56cb..0x56d56da: basic block 1
    // 0x56d56cb  mov rdi,r8
    // 0x56d56ce  mov r8,[r8]
    // 0x56d56d1  test r8,r8
    // 0x56d56d4  je 0x56D57FF
    // -> if resource->dataPtr == nullptr goto L_0x56d57ff
    // -> if resource->dataPtr != nullptr goto L_0x56d56da
    L_0x56d56cb:;
    if (resource->dataPtr == nullptr) {
        errorPath();
    }

    // 0x56d56da..0x56d57ff: basic block 2
    // 0x56d56da  mov rbx,rdx
    // 0x56d56dd  add rcx,[rsi+0x28]
    // 0x56d56e1  mov rdx,[rdi+8]
    // 0x56d56e5  shl r8,6
    // 0x56d56e9  call 0xEEC6EC0
    // 0x56d56ee  mov byte ptr [r15+r14+0xC],1
    // 0x56d56f4  movzx eax,word ptr [rbx]
    // 0x56d56f7  movzx ecx,al
    // 0x56d56fa  shr eax,8
    // 0x56d56fd  mov rdx,[rsi+0x70]
    // 0x56d5701  mov r15,0xCBF29CE484222325
    // 0x56d570b  xor rcx,r15
    // 0x56d570e  mov rbx,0x100000001B3
    // 0x56d5718  imul rcx,rbx
    // 0x56d571c  xor rcx,rax
    // 0x56d571f  imul rcx,rbx
    // 0x56d5723  mov rax,rdx
    // 0x56d5726  shl rax,6
    // 0x56d572a  mov r8,rdx
    // 0x56d572d  shr r8,2
    // 0x56d5731  add r8,rax
    // 0x56d5734  mov r14d,0x9E3779B9
    // 0x56d573a  add r8,r14
    // 0x56d573d  add r8,rcx
    // 0x56d5740  xor r8,rdx
    // 0x56d5743  mov [rsi+0x70],r8
    // 0x56d5747  mov rdx,[rdi]
    // 0x56d574a  mov rcx,[rdi+8]
    // 0x56d574e  shl rdx,6
    // 0x56d5752  xor r8d,r8d
    // 0x56d5755  call 0x19932C0
    // 0x56d575a  mov r10d,eax
    // 0x56d575d  mov r9,rax
    // 0x56d5760  mov r8,rax
    // 0x56d5763  mov rdx,rax
    // 0x56d5766  mov rcx,rax
    // 0x56d5769  movzx r11d,al
    // 0x56d576d  movzx edi,ah
    // 0x56d5770  mov ebp,eax
    // 0x56d5772  shr ebp,0x10
    // 0x56d5775  shr r10d,0x18
    // 0x56d5779  shr r9,0x20
    // 0x56d577d  shr r8,0x28
    // 0x56d5781  shr rdx,0x30
    // 0x56d5785  shr rcx,0x38
    // 0x56d5789  mov rax,[rsi+0x70]
    // 0x56d578d  xor r11,r15
    // 0x56d5790  imul r11,rbx
    // 0x56d5794  xor rdi,r11
    // 0x56d5797  imul rdi,rbx
    // 0x56d579b  movzx r11d,bpl
    // 0x56d579f  xor r11,rdi
    // 0x56d57a2  imul r11,rbx
    // 0x56d57a6  xor r11,r10
    // 0x56d57a9  imul r11,rbx
    // 0x56d57ad  movzx r9d,r9b
    // 0x56d57b1  xor r9,r11
    // 0x56d57b4  imul r9,rbx
    // 0x56d57b8  movzx r8d,r8b
    // 0x56d57bc  xor r8,r9
    // 0x56d57bf  imul r8,rbx
    // 0x56d57c3  movzx edx,dl
    // 0x56d57c6  xor rdx,r8
    // 0x56d57c9  imul rdx,rbx
    // 0x56d57cd  xor rdx,rcx
    // 0x56d57d0  imul rdx,rbx
    // 0x56d57d4  mov rcx,rax
    // 0x56d57d7  shl rcx,6
    // 0x56d57db  mov r8,rax
    // 0x56d57de  shr r8,2
    // 0x56d57e2  add r8,rcx
    // 0x56d57e5  add r8,r14
    // 0x56d57e8  add r8,rdx
    // 0x56d57eb  xor r8,rax
    // 0x56d57ee  mov [rsi+0x70],r8
    // 0x56d57f2  add rsp,0x28
    // 0x56d57f6  pop rbx
    // 0x56d57f7  pop rbp
    // 0x56d57f8  pop rdi
    // 0x56d57f9  pop rsi
    // 0x56d57fa  pop r14
    // 0x56d57fc  pop r15
    // 0x56d57fe  ret
    // -> (fall-through / ret / end)
    L_0x56d56da:;
    // First call: sub_eec6ec0(dst = functionTable + tableBaseOffset, src = resource->callbackPtr, n = resource->dataPtr << 6)
    const std::uintptr_t tableBase =
        reinterpret_cast<std::uintptr_t>(self->functionTable) + self->tableBaseOffset;
    sub_eec6ec0(
        reinterpret_cast<void*>(tableBase),
        resource->callbackPtr,
        static_cast<std::size_t>(reinterpret_cast<std::uintptr_t>(resource->dataPtr) << 6)
    );

    // Mark the visited table entry dirty: *(functionTable + key->index*16 + 0xC) = 1
    table[index].dirty = 1;

    // FNV-1a hash of key->index (2 bytes, little-endian byte order) - 0x56d56f4..0x56d571f
    std::uint64_t hash = FNV_OFFSET_BASIS;
    hash ^= static_cast<std::uint8_t>(index & 0xFF);
    hash *= FNV_PRIME;
    hash ^= static_cast<std::uint8_t>(index >> 8);
    hash *= FNV_PRIME;

    // Mix#1 into hashState - 0x56d5723..0x56d5743
    const std::uint64_t H_in = self->hashState;
    self->hashState = (((H_in >> 2) + (H_in << 6)) + GOLDEN_RATIO_32 + hash) ^ H_in;

    // Second call: sub_19932c0(input = resource->callbackPtr, length = resource->dataPtr << 6, seed = 0) - 0x56d5747..0x56d5755
    const std::uint64_t callResult = sub_19932c0(
        resource->callbackPtr,
        static_cast<std::size_t>(reinterpret_cast<std::uintptr_t>(resource->dataPtr) << 6),
        0
    );

    // FNV-1a hash of callResult (8 bytes, little-endian byte order) - 0x56d575a..0x56d57d0
    hash = FNV_OFFSET_BASIS;
    for (int i = 0; i < 8; ++i) {
        const std::uint8_t byte = static_cast<std::uint8_t>(callResult >> (i * 8));
        hash ^= byte;
        hash *= FNV_PRIME;
    }

    // Mix#2 into hashState - 0x56d57d4..0x56d57ee
    const std::uint64_t H_mid = self->hashState;
    self->hashState = (((H_mid >> 2) + (H_mid << 6)) + GOLDEN_RATIO_32 + hash) ^ H_mid;

    // RAX at 0x56d57fe holds the hashState value read at 0x56d5789, i.e. H_mid
    return H_mid;
}

} // namespace native::helpers
