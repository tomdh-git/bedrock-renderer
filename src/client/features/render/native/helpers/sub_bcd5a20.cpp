// LIFT 0xbcd5a20 size 0x2e5 1.26.62.01 sub_bcd5a20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bcd5a20.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"


namespace native::helpers {

static_assert(offsetof(StringVariant, length) == 0x10, "length at 0x10");
static_assert(offsetof(StringVariant, capacity) == 0x18, "capacity at 0x18");
static_assert(offsetof(StringVariant, type) == 0x20, "type at 0x20");
static_assert(offsetof(StringVariant, payload) == 0x24, "payload at 0x24");
static_assert(sizeof(StringVariant) == 0x70, "sizeof == 0x70");
// Payload-field absolute offsets (0x24 base + payload offset)
static_assert(0x24 + 0x10 == 0x34, "t1_valid at 0x34");
static_assert(0x24 + 0x14 == 0x38, "t1_word at 0x38");
static_assert(0x24 + 0x16 == 0x3A, "t1_byte at 0x3A");
static_assert(0x24 + 0x24 == 0x48, "t3_valid at 0x48");
static_assert(0x24 + 0x28 == 0x4C, "t3_word at 0x4C");
static_assert(0x24 + 0x2A == 0x4E, "t3_byte at 0x4E");
static_assert(0x24 + 0x40 == 0x64, "t4_valid at 0x64");
static_assert(0x24 + 0x44 == 0x68, "t4_word at 0x68");
static_assert(0x24 + 0x46 == 0x6A, "t4_byte at 0x6A");
static_assert(0x24 + 0x48 == 0x6C, "type_tag at 0x6C");

LIFT_FN(sub_bcd5a20, "sub_bcd5a20", 0xbcd5a20, sub_bcd5a20, nullptr);

#if 0
0xbcd5aa9  call qword ptr [0xF99FFA0]
0xbcd5ad1  call qword ptr [0xF99FFA0]
0xbcd5af7  call 0xEEC6EC0
0xbcd5cea  call 0x9BC830
0xbcd5cf7  call 0x75720
0xbcd5cff  call 0x9BC830
#endif

StringVariantDest* sub_bcd5a20(StringVariantDest* dest, const StringVariantSrc* src) {
    // 0xbcd5a20..0xbcd5a4b: prologue and initial setup
    // push r15/r14/r12/rsi/rdi/rbx; sub rsp,0x28
    // mov rdi,rdx; mov rsi,rcx; xorps xmm0,xmm0
    // movups [rcx+0x10],xmm0; movups [rcx],xmm0
    // mov rbx,[rdx+0x10]; cmp qword ptr [rdx+0x18],0x10
    // mov r14,rdx; jb short 0xBCD5A4E
    // mov r14,[rdi]
    std::memset(dest, 0, 0x20);

    std::uint64_t rbx = src->length;
    const StringVariantSrc* r14 = src;

    if (src->capacity >= 0x10) {
        // 0xbcd5a4b: long string - r14 = src->heap_ptr (data pointer at offset 0)
        r14 = reinterpret_cast<const StringVariantSrc*>(src->heap_ptr);
    }

    // 0xbcd5a4e..0xbcd5a57: check if length negative (signed)
    // test rbx,rbx; js 0xBCD5CF7
    if ((std::int64_t)rbx < 0) {
        // 0xbcd5cf7: invalid parameter handler
        native::gameData<void(*)()>(0x75720)(); // sub_75720
    }

    // 0xbcd5a57..0xbcd5a5d: check if length <= 0xF (SSO)
    // cmp rbx,0xF; ja short 0xBCD5A75
    if (rbx <= 0xF) {
        // 0xbcd5a5d..0xbcd5a70: SSO copy
        // mov [rsi+0x10],rbx; mov qword ptr [rsi+0x18],0xF
        // movups xmm0,[r14]; movups [rsi],xmm0; jmp 0xBCD5AFC
        dest->length = rbx;
        dest->capacity = 0xF;
        std::memcpy(&dest->sso_buffer[0], r14, 16);
        goto L_type_dispatch;
    }

    // 0xbcd5a75..0xbcd5aa1: need heap allocation (length > 15)
    // mov rdx,rbx; or rdx,0xF; cmp rdx,0x17; mov r12d,0x16; cmovae r12,rdx
    {
        std::uint64_t rdx = rbx | 0xF;
        std::uint64_t r12 = 0x16;
        if (rdx >= 0x17) r12 = rdx;

        if (rdx >= 0xFFF) {
            // 0xbcd5aa1..0xbcd5ab8: large allocation (>= 0xFFF)
            // lea r15,[r12+0x28]; mov rdx,r15; call qword ptr [0xF99FFA0] (= std::malloc)
            // test rax,rax; je 0xBCD5CE4
            std::uint64_t allocSize = r12 + 0x28;
            void* rawPtr = std::malloc(allocSize);
            if (!rawPtr) {
                // 0xbcd5ce4..0xbcd5cf2: OOM handler for large alloc
                // mov rcx,r15; mov r15,rax; call 0x9BC830; mov rax,r15; jmp 0xBCD5AB8
                native::gameData<void(*)(std::uint64_t)>(0x9BC830)(allocSize); // sub_9bc830
                rawPtr = std::malloc(allocSize);
            }
            // 0xbcd5ab8..0xbcd5ac7: align pointer and store header
            // mov rcx,rax; add rcx,0x27; and rcx,0xFFFFFFFFFFFFFFE0; mov [rcx-8],rax; jmp short 0xBCD5AE3
            std::uintptr_t alignedPtr = (reinterpret_cast<std::uintptr_t>(rawPtr) + 0x27) & ~0x1F;
            *reinterpret_cast<void**>(alignedPtr - 8) = rawPtr;
            dest->heap_ptr = reinterpret_cast<void*>(alignedPtr);
            dest->length = rbx;
            dest->capacity = r12;
            rbx += 1;
            sub_eec6ec0(dest->heap_ptr, r14, rbx); // 0xbcd5af7 call 0xEEC6EC0
        } else {
            // 0xbcd5ac9..0xbcd5ae3: small allocation (< 0xFFF)
            // lea r15,[r12+1]; mov rdx,r15; call qword ptr [0xF99FFA0] (= std::malloc)
            // mov rcx,rax; test rax,rax; je 0xBCD5CFC
            std::uint64_t allocSize = r12 + 1;
            void* rawPtr = std::malloc(allocSize);
            if (!rawPtr) {
                // 0xbcd5cfc..0xbcd5d04: OOM handler for small alloc
                // mov rcx,r15; call 0x9BC830; int3
                native::gameData<void(*)(std::uint64_t)>(0x9BC830)(allocSize); // sub_9bc830
            }
            // 0xbcd5ae3..0xbcd5afc: setup dest with allocated buffer
            // mov [rsi],rcx; mov [rsi+0x10],rbx; mov [rsi+0x18],r12; inc rbx
            // mov rdx,r14; mov r8,rbx; call 0xEEC6EC0
            dest->heap_ptr = rawPtr;
            dest->length = rbx;
            dest->capacity = r12;
            rbx += 1;
            sub_eec6ec0(dest->heap_ptr, r14, rbx); // 0xbcd5af7 call 0xEEC6EC0
        }
    }

L_type_dispatch:
    // 0xbcd5afc..0xbcd5b0e: type dispatch
    // mov byte ptr [rsi+0x6C],0xFF; movzx eax,byte ptr [rdi+0x6C]; cmp rax,4; ja 0xBCD5CD3
    // lea rcx,[0xF44C124]; movsxd rdx,[rcx+rax*4]; add rdx,rcx; jmp rdx
    type_tag(*dest) = 0xFF;
    std::uint8_t srcType = type_tag(*src);
    if (srcType > 4) {
        // 0xbcd5cd3..0xbcd5ce3: epilogue and return
        return dest;
    }

    // Jump table at 0xF44C124 (relative offsets to cases)
    switch (srcType) {
        case 1: goto L_type1;
        case 2: goto L_type2;
        case 3: goto L_type3;
        case 4: goto L_type4;
        case 0: goto L_copy_tag;
        default: return dest;
    }

L_type1:
    // 0xbcd5b1e..0xbcd5b2e: type 1 - copy type and check payload flag
    // mov ecx,[rdi+0x20]; mov [rsi+0x20],ecx; mov byte ptr [rsi+0x34],0
    // cmp byte ptr [rdi+0x34],1; jne short 0xBCD5B5A
    dest->type = src->type;
    t1_valid(*dest) = 0;
    if (t1_valid(*src) == 1) {
        // 0xbcd5b2e..0xbcd5b56: type 1 - copy full payload (vec4 + flag)
        // movss xmm0,[rdi+0x24]..movss [rsi+0x30],xmm0; mov byte ptr [rsi+0x34],1
        t1_f0(*dest) = t1_f0(*src);
        t1_f1(*dest) = t1_f1(*src);
        t1_f2(*dest) = t1_f2(*src);
        t1_f3(*dest) = t1_f3(*src);
        t1_valid(*dest) = 1;
    }
    // Fall through to copy trailing word/byte

    // 0xbcd5b5a..0xbcd5b69: type 1 - copy trailing word and byte
    // movzx ecx,byte ptr [rdi+0x3A]; mov [rsi+0x3A],cl
    // movzx ecx,word ptr [rdi+0x38]; mov [rsi+0x38],cx; jmp 0xBCD5CD0
    t1_byte(*dest) = t1_byte(*src);
    t1_word(*dest) = t1_word(*src);
    goto L_copy_tag;

L_type2:
    // 0xbcd5b6e..0xbcd5b82: type 2 - copy 12 bytes from src+0x20 to dest+0x20
    // lea rcx,[rsi+0x20]; add rdi,0x20; mov edx,[rdi+8]; mov [rcx+8],edx
    // mov rdx,[rdi]; mov [rcx],rdx; jmp 0xBCD5CD0
    {
        // src+0x20: qword (8 bytes) + dword (4 bytes) = 12 bytes
        std::uint64_t qwordVal = type2_qword(*src);
        std::uint32_t dwordVal = type2_dword(*src);
        type2_qword(*dest) = qwordVal;
        type2_dword(*dest) = dwordVal;
        goto L_copy_tag;
    }

L_type3:
    // 0xbcd5b87..0xbcd5b97: type 3 - copy type and check payload flag
    // mov ecx,[rdi+0x20]; mov [rsi+0x20],ecx; mov byte ptr [rsi+0x48],0
    // cmp byte ptr [rdi+0x48],1; jne short 0xBCD5BF5
    dest->type = src->type;
    t3_valid(*dest) = 0;
    if (t3_valid(*src) == 1) {
        // 0xbcd5b97..0xbcd5bf1: type 3 - copy full payload (9 floats + flag)
        // movss xmm0,[rdi+0x24]..movss [rsi+0x44],xmm0; mov byte ptr [rsi+0x48],1
        t1_f0(*dest) = t1_f0(*src);
        t1_f1(*dest) = t1_f1(*src);
        t1_f2(*dest) = t1_f2(*src);
        t1_f3(*dest) = t1_f3(*src);
        t3_f4(*dest) = t3_f4(*src);
        t3_f5(*dest) = t3_f5(*src);
        t3_f6(*dest) = t3_f6(*src);
        t3_f7(*dest) = t3_f7(*src);
        t3_f8(*dest) = t3_f8(*src);
        t3_valid(*dest) = 1;
    }
    // Fall through to copy trailing word/byte

    // 0xbcd5bf5..0xbcd5c04: type 3 - copy trailing word and byte
    // movzx ecx,byte ptr [rdi+0x4E]; mov [rsi+0x4E],cl
    // movzx ecx,word ptr [rdi+0x4C]; mov [rsi+0x4C],cx; jmp 0xBCD5CD0
    t3_byte(*dest) = t3_byte(*src);
    t3_word(*dest) = t3_word(*src);
    goto L_copy_tag;

L_type4:
    // 0xbcd5c09..0xbcd5c1d: type 4 - copy type and check payload flag
    // mov ecx,[rdi+0x20]; mov [rsi+0x20],ecx; mov byte ptr [rsi+0x64],0
    // cmp byte ptr [rdi+0x64],1; jne 0xBCD5CC1
    dest->type = src->type;
    t4_valid(*dest) = 0;
    if (t4_valid(*src) == 1) {
        // 0xbcd5c1d..0xbcd5cbd: type 4 - copy full payload (16 floats + flag)
        // movss xmm0,[rdi+0x24]..movss [rsi+0x60],xmm0; mov byte ptr [rsi+0x64],1
        t1_f0(*dest) = t1_f0(*src);
        t1_f1(*dest) = t1_f1(*src);
        t1_f2(*dest) = t1_f2(*src);
        t1_f3(*dest) = t1_f3(*src);
        t3_f4(*dest) = t3_f4(*src);
        t3_f5(*dest) = t3_f5(*src);
        t3_f6(*dest) = t3_f6(*src);
        t3_f7(*dest) = t3_f7(*src);
        t3_f8(*dest) = t3_f8(*src);
        t4_f9(*dest) = t4_f9(*src);
        t4_f10(*dest) = t4_f10(*src);
        t4_f11(*dest) = t4_f11(*src);
        t4_f12(*dest) = t4_f12(*src);
        t4_f13(*dest) = t4_f13(*src);
        t4_f14(*dest) = t4_f14(*src);
        t4_f15(*dest) = t4_f15(*src);
        t4_valid(*dest) = 1;
    }
    // Fall through to copy trailing word/byte

    // 0xbcd5cc1..0xbcd5ccc: type 4 - copy trailing word and byte
    // movzx ecx,byte ptr [rdi+0x6A]; mov [rsi+0x6A],cl
    // movzx ecx,word ptr [rdi+0x68]; mov [rsi+0x68],cx
    t4_byte(*dest) = t4_byte(*src);
    t4_word(*dest) = t4_word(*src);
    // Fall through to copy tag

L_copy_tag:
    // 0xbcd5cd0: copy type_tag
    // mov [rsi+0x6C],al
    type_tag(*dest) = srcType;

    // 0xbcd5cd3..0xbcd5ce3: epilogue and return
    // mov rax,rsi; add rsp,0x28; pop rbx/rdi/rsi/r12/r14/r15; ret
    return dest;
}

} // namespace native::helpers
