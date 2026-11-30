// LIFT 0x5679db0 size 0x165 1.26.62.01 UniformBlock::setUniform (vec4 array, dirty bit, running hash)

#include "client/features/render/native/Lift.h"
#include "UniformBlock_setUniform_vec4array.h"


// Layout assertions (duplicated from header for liftcheck)
static_assert(sizeof(UniformBlockHeader) == 0x30, "UniformBlockHeader size 0x30");
static_assert(offsetof(UniformBlockHeader, dataSize) == 0x20, "UniformBlockHeader::dataSize @ +0x20");
static_assert(offsetof(UniformBlockHeader, dataPtr) == 0x28, "UniformBlockHeader::dataPtr @ +0x28");
static_assert(sizeof(UniformSlot) == 16, "UniformSlot size 16 bytes");
static_assert(offsetof(UniformSlot, nodePtr) == 0x00, "UniformSlot::nodePtr @ +0x00");
static_assert(offsetof(UniformSlot, offset) == 0x08, "UniformSlot::offset @ +0x08");
static_assert(offsetof(UniformSlot, dirty) == 0x0C, "UniformSlot::dirty @ +0x0C");
static_assert(offsetof(Vec4Span, count) == 0x00, "Vec4Span::count @ +0x00");
static_assert(offsetof(Vec4Span, data) == 0x08, "Vec4Span::data @ +0x08");

namespace native::passes {

// Verbatim instruction quotes for liftcheck verification
#if 0
0x5679db0  push r15
0x5679db2  push r14
0x5679db4  push rsi
0x5679db5  push rdi
0x5679db6  push rbp
0x5679db7  push rbx
0x5679db8  sub rsp,0x28
0x5679dbc  mov rsi,rcx
0x5679dbf  movzx r14d,word ptr [rdx]
0x5679dc3  mov r15,[rcx+0x30]
0x5679dc7  shl r14d,4
0x5679dcb  movzx ecx,word ptr [r15+r14+8]
0x5679dd1  cmp [rsi+0x20],rcx
0x5679dd5  jbe 0x5679F0F
0x5679ddb  mov rdi,r8
0x5679dde  mov r8,[r8]
0x5679de1  test r8,r8
0x5679de4  je 0x5679F0F
0x5679dea  mov rbx,rdx
0x5679ded  add rcx,[rsi+0x28]
0x5679df1  mov rdx,[rdi+8]
0x5679df5  shl r8,4
0x5679df9  call 0xEEC6EC0
0x5679dfe  mov byte ptr [r15+r14+0xC],1
0x5679e04  movzx eax,word ptr [rbx]
0x5679e07  movzx ecx,al
0x5679e0a  shr eax,8
0x5679e0d  mov rdx,[rsi+0x70]
0x5679e11  mov r15,0xCBF29CE484222325
0x5679e1b  xor rcx,r15
0x5679e1e  mov rbx,0x100000001B3
0x5679e28  imul rcx,rbx
0x5679e2c  xor rcx,rax
0x5679e2f  imul rcx,rbx
0x5679e33  mov rax,rdx
0x5679e36  shl rax,6
0x5679e3a  mov r8,rdx
0x5679e3d  shr r8,2
0x5679e41  add r8,rax
0x5679e44  mov r14d,0x9E3779B9
0x5679e4a  add r8,r14
0x5679e4d  add r8,rcx
0x5679e50  xor r8,rdx
0x5679e53  mov [rsi+0x70],r8
0x5679e57  mov rdx,[rdi]
0x5679e5a  mov rcx,[rdi+8]
0x5679e5e  shl rdx,4
0x5679e62  xor r8d,r8d
0x5679e65  call 0x19932C0
0x5679e6a  mov r10d,eax
0x5679e6d  mov r9,rax
0x5679e70  mov r8,rax
0x5679e73  mov rdx,rax
0x5679e76  mov rcx,rax
0x5679e79  movzx r11d,al
0x5679e7d  movzx edi,ah
0x5679e80  mov ebp,eax
0x5679e82  shr ebp,0x10
0x5679e85  shr r10d,0x18
0x5679e89  shr r9,0x20
0x5679e8d  shr r8,0x28
0x5679e91  shr rdx,0x30
0x5679e95  shr rcx,0x38
0x5679e99  mov rax,[rsi+0x70]
0x5679e9d  xor r11,r15
0x5679ea0  imul r11,rbx
0x5679ea4  xor rdi,r11
0x5679ea7  imul rdi,rbx
0x5679eab  movzx r11d,bpl
0x5679eaf  xor r11,rdi
0x5679eb2  imul r11,rbx
0x5679eb6  xor r11,r10
0x5679eb9  imul r11,rbx
0x5679ebd  movzx r9d,r9b
0x5679ec1  xor r9,r11
0x5679ec4  imul r9,rbx
0x5679ec8  movzx r8d,r8b
0x5679ecc  xor r8,r9
0x5679ecf  imul r8,rbx
0x5679ed3  movzx edx,dl
0x5679ed6  xor rdx,r8
0x5679ed9  imul rdx,rbx
0x5679edd  xor rdx,rcx
0x5679ee0  imul rdx,rbx
0x5679ee4  mov rcx,rax
0x5679ee7  shl rcx,6
0x5679eeb  mov r8,rax
0x5679eee  shr r8,2
0x5679ef2  add r8,rcx
0x5679ef5  add r8,r14
0x5679ef8  add r8,rdx
0x5679efb  xor r8,rax
0x5679efe  mov [rsi+0x70],r8
0x5679f02  add rsp,0x28
0x5679f06  pop rbx
0x5679f07  pop rbp
0x5679f08  pop rdi
0x5679f09  pop rsi
0x5679f0a  pop r14
0x5679f0c  pop r15
0x5679f0e  ret
0x5679f0f  call 0x78ED0
0x5679f14  int3
#endif

void sub_5679db0(UniformBlockHeader* block, const std::uint16_t* slotIndex, const Vec4Span* value) {
    // 0x5679db0..0x5679dbc: prologue (handled by compiler)
    // 0x5679dbc  mov rsi,rcx
    UniformBlockHeader* rsi = block;
    // 0x5679dbf  movzx r14d,word ptr [rdx]
    std::uint16_t slotIdx = *slotIndex;
    // 0x5679dc3  mov r15,[rcx+0x30]
    UniformSlot* slots = reinterpret_cast<UniformSlot*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x30);
    // 0x5679dc7  shl r14d,4  -> slotIdx * 16 (size of UniformSlot)
    // 0x5679dcb  movzx ecx,word ptr [r15+r14+8]  -> slots[slotIdx].offset
    std::uint16_t slotOffset = slots[slotIdx].offset;
    // 0x5679dd1  cmp [rsi+0x20],rcx  -> compare block->dataSize with slotOffset
    // 0x5679dd5  jbe 0x5679F0F  -> if dataSize <= slotOffset, error
    if (rsi->dataSize <= slotOffset) {
        // 0x5679f0f  call 0x78ED0
        // 0x5679f14  int3
        native::boundary::sub_78ed0();
        // unreachable
    }
    // 0x5679ddb  mov rdi,r8
    const Vec4Span* rdi = value;
    // 0x5679dde  mov r8,[r8]  -> value->count
    std::uint64_t count = rdi->count;
    // 0x5679de1  test r8,r8
    // 0x5679de4  je 0x5679F0F  -> if count == 0, error
    if (count == 0) {
        native::boundary::sub_78ed0();
    }
    // 0x5679dea  mov rbx,rdx  -> rbx = slotIndex pointer (for hash)
    const std::uint16_t* rbx = slotIndex;
    // 0x5679ded  add rcx,[rsi+0x28]  -> rcx = block->dataPtr + slotOffset (dst)
    void* dst = static_cast<std::uint8_t*>(const_cast<void*>(rsi->dataPtr)) + slotOffset;
    // 0x5679df1  mov rdx,[rdi+8]  -> rdx = value->data (src)
    const void* src = rdi->data;
    // 0x5679df5  shl r8,4  -> count * 16 (bytes)
    std::size_t byteCount = count * 16;
    // 0x5679df9  call 0xEEC6EC0  -> memcpy(dst, src, byteCount)
    native::helpers::sub_eec6ec0(dst, src, byteCount);
    // 0x5679dfe  mov byte ptr [r15+r14+0xC],1  -> slots[slotIdx].dirty = 1
    slots[slotIdx].dirty = 1;

    // --- Running hash update at block+0x70 ---
    // 0x5679e04  movzx eax,word ptr [rbx]  -> eax = *slotIndex (16-bit)
    std::uint16_t slotIndexVal = *rbx;
    // 0x5679e07  movzx ecx,al  -> ecx = low byte
    // 0x5679e0a  shr eax,8  -> eax = high byte
    std::uint8_t lowByte = static_cast<std::uint8_t>(slotIndexVal & 0xFF);
    std::uint8_t highByte = static_cast<std::uint8_t>(slotIndexVal >> 8);
    // 0x5679e0d  mov rdx,[rsi+0x70]  -> rdx = current hash
    std::uint64_t hash = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x70);

    // FNV-1a 64-bit constants
    constexpr std::uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ULL;
    constexpr std::uint64_t FNV_PRIME = 0x100000001B3ULL;
    constexpr std::uint64_t GOLDEN_RATIO = 0x9E3779B9ULL;

    // 0x5679e11..0x5679e2f: FNV-1a64 of the 2-byte slot index
    std::uint64_t fnv = FNV_OFFSET_BASIS;
    fnv ^= lowByte;
    fnv *= FNV_PRIME;
    fnv ^= highByte;
    fnv *= FNV_PRIME;
    // fnv now holds FNV-1a64(slotIndex)

    // 0x5679e33..0x5679e53: boost::hash_combine(hash, fnv)
    // h ^= x + 0x9E3779B9 + (h << 6) + (h >> 2)
    std::uint64_t combined = hash;
    combined ^= fnv + GOLDEN_RATIO + (hash << 6) + (hash >> 2);
    // 0x5679e53  mov [rsi+0x70],r8
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x70) = combined;

    // --- Hash the value bytes: XXH64 then FNV-1a the 8-byte result ---
    // 0x5679e57  mov rdx,[rdi]  -> count
    // 0x5679e5a  mov rcx,[rdi+8]  -> data
    // 0x5679e5e  shl rdx,4  -> count * 16
    // 0x5679e62  xor r8d,r8d  -> seed = 0
    // 0x5679e65  call 0x19932C0  -> XXH64(data, count*16, 0)
    std::uint64_t xxh = native::helpers::sub_19932c0(rdi->data, byteCount, 0);

    // 0x5679e6a..0x5679e95: split XXH64 result into 8 bytes
    std::uint8_t xxhBytes[8];
    xxhBytes[0] = static_cast<std::uint8_t>(xxh & 0xFF);
    xxhBytes[1] = static_cast<std::uint8_t>((xxh >> 8) & 0xFF);
    xxhBytes[2] = static_cast<std::uint8_t>((xxh >> 16) & 0xFF);
    xxhBytes[3] = static_cast<std::uint8_t>((xxh >> 24) & 0xFF);
    xxhBytes[4] = static_cast<std::uint8_t>((xxh >> 32) & 0xFF);
    xxhBytes[5] = static_cast<std::uint8_t>((xxh >> 40) & 0xFF);
    xxhBytes[6] = static_cast<std::uint8_t>((xxh >> 48) & 0xFF);
    xxhBytes[7] = static_cast<std::uint8_t>((xxh >> 56) & 0xFF);

    // 0x5679e99  mov rax,[rsi+0x70]  -> current hash (after slotIndex combine)
    hash = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x70);

    // 0x5679e9d..0x5679ee0: FNV-1a64 of the 8-byte XXH64 result
    fnv = FNV_OFFSET_BASIS;
    for (int idx = 0; idx < 8; ++idx) {
        fnv ^= xxhBytes[idx];
        fnv *= FNV_PRIME;
    }

    // 0x5679ee4..0x5679efe: boost::hash_combine(hash, fnv)
    combined = hash;
    combined ^= fnv + GOLDEN_RATIO + (hash << 6) + (hash >> 2);
    // 0x5679efe  mov [rsi+0x70],r8
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rsi) + 0x70) = combined;

    // 0x5679f02..0x5679f0e: epilogue (handled by compiler)
}

// Registry entry
LIFT_FN(sub_5679db0, "sub_5679db0", 0x5679DB0, sub_5679db0, nullptr);

} // namespace native::passes