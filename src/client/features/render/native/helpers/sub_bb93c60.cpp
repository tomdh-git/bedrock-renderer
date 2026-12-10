// LIFT 0xbb93c60 size 0xee 1.26.62.01 sub_bb93c60
#include "client/features/render/native/helpers/sub_bb93c60.h"

namespace native {
namespace helpers {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xbb93c60  push rbp
0xbb93c61  sub rsp,0x80
0xbb93c68  lea rbp,[rsp+0x80]
0xbb93c70  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
0xbb93c78  mov rax,rdx
0xbb93c7b  mov r10,[rbp+0x30]
0xbb93c7f  mov qword ptr [rbp-0x28],0
0xbb93c87  mov qword ptr [rbp-0x18],0xF
0xbb93c8f  mov qword ptr [rbp-0x10],0
0xbb93c97  mov qword ptr [rbp-0x20],0xB
0xbb93c9f  mov rdx,[0xF53432F]
0xbb93ca6  mov [rbp-0x30],rdx
0xbb93caa  mov edx,[0xF534336]
0xbb93cb0  mov [rbp-0x29],edx
0xbb93cb3  lea rdx,[rcx+0xA8]
0xbb93cba  mov rcx,0xAE2D576F32B04C19
0xbb93cc4  mov [rbp-0x38],rcx
0xbb93cc8  mov [rsp+0x38],r10
0xbb93ccd  mov [rsp+0x30],r9
0xbb93cd2  mov [rsp+0x20],r8
0xbb93cd7  mov byte ptr [rsp+0x28],1
0xbb93cdc  lea r9,[rbp-0x38]
0xbb93ce0  mov rcx,rax
0xbb93ce3  mov r8d,2
0xbb93ce9  call 0xBB93D80
0xbb93cee  nop
0xbb93cef  mov rax,[rbp-0x18]
0xbb93cf3  cmp rax,0x10
0xbb93cf7  jb short 0xBB93D2B
0xbb93cf9  mov rcx,[rbp-0x30]
0xbb93cfd  lea rdx,[rax+1]
0xbb93d01  cmp rdx,0x1000
0xbb93d08  jb short 0xBB93D25
0xbb93d0a  mov r8,[rcx-8]
0xbb93d0e  add rcx,0xFFFFFFFFFFFFFFF8
0xbb93d12  sub rcx,r8
0xbb93d15  cmp rcx,0x20
0xbb93d19  jae short 0xBB93D34
0xbb93d1b  add rax,0x28
0xbb93d1f  mov rdx,rax
0xbb93d22  mov rcx,r8

0xbb93d25  call 0xE935700
0xbb93d2a  nop

0xbb93d2b  add rsp,0x80
0xbb93d32  pop rbp
0xbb93d33  ret

0xbb93d34  mov qword ptr [rsp+0x20],0
0xbb93d3d  xor ecx,ecx
0xbb93d3f  xor edx,edx
0xbb93d41  xor r8d,r8d
0xbb93d44  xor r9d,r9d
0xbb93d47  call qword ptr [0xF9A8C78]
0xbb93d4d  int3
0xbb93d4e  xchg ax,ax
#endif

static_assert(kFrameSize == 0x80, "sub_bb93c60 frame size 0x80");

void sub_bb93c60(void* a0, void* a1, std::uint32_t mode, void* a3,
                 void* a4, void* a5, void* a6, void* a7, void* a8)
{
    // ---- All locals declared before any label/goto target ------------------
    // 0xbb93c78: saved_a1 = a1
    // 0xbb93c7b: arg9 = a8 ([rbp+0x30])
    // 0xbb93cba..0xbb93cc4: magic = 0xAE2D576F32B04C19
    std::uint64_t magic = kMagicValue;
    void* saved_a1 = a1;
    void* arg9 = a8;

    // String object at [rbp-0x30..rbp-0x10] (MSVC std::string, 32 bytes SSO):
    //   [rbp-0x30] = SSO buffer / pointer (16 bytes)
    //   [rbp-0x28] = 0   (0xbb93c7f)
    //   [rbp-0x20] = length 0xB  (0xbb93c97)
    //   [rbp-0x18] = capacity 0xF  (0xbb93c87)
    //   [rbp-0x10] = 0   (0xbb93c8f)
    char sso_buffer[16] = {};
    std::uint64_t str_capacity = 0xF;   // [rbp-0x18] 0xbb93c87
    void* str_pointer = sso_buffer;     // [rbp-0x30]

    // 0xbb93cb3: lea rdx,[rcx+0xA8]
    void* a0_plus_A8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(a0) + 0xA8);

    // 0xbb93ce9 outgoing args: [rsp+0x38]=arg9, [rsp+0x30]=a3, [rsp+0x20]=mode, [rsp+0x28]=1
    const std::uint64_t* magic_ptr = &magic;

    // Large-block free path locals (declared here to avoid C2362 goto-skip)
    void* block_ptr = nullptr;
    std::uint64_t block_size = 0;
    std::uintptr_t header = 0;
    std::uintptr_t diff = 0;

    // ---- Body --------------------------------------------------------------
    // 0xbb93c9f..0xbb93cb0: copy "Transparent" (12 bytes incl. null) from .rdata
    const char* src_str = reinterpret_cast<const char*>(native::imageBase() + 0xF53432F);
    for (int k = 0; k < 12; ++k) sso_buffer[k] = src_str[k];

    // 0xbb93cba..0xbb93ce3: call sub_bb93d80(saved_a1, a0+0xA8, 2, &magic, mode, 1, a3, arg9)
    sub_bb93d80(saved_a1, a0_plus_A8, 2, magic_ptr, mode, 1, a3, arg9);
    // 0xbb93cee: nop

    // 0xbb93cef..0xbb93cf7: capacity check (cmp rax,0x10; jb short epilogue)
    if (str_capacity < 0x10) goto epilogue;          // SSO: no free needed

    // 0xbb93cf9..0xbb93cfd: block_ptr = str_pointer; block_size = capacity + 1
    block_ptr = str_pointer;                         // 0xbb93cf9 mov rcx,[rbp-0x30]
    block_size = str_capacity + 1;                   // 0xbb93cfd lea rdx,[rax+1]

    // 0xbb93d01..0xbb93d08: small block threshold (cmp rdx,0x1000; jb short free_call)
    if (block_size < kLargeBlockThresh) goto free_call;

    // 0xbb93d0a..0xbb93d19: large block header validation
    //   mov r8,[rcx-8]; add rcx,-8; sub rcx,r8; cmp rcx,0x20; jae short invalid_header
    header = *reinterpret_cast<std::uintptr_t*>(reinterpret_cast<std::uintptr_t>(block_ptr) - 8);
    diff = (reinterpret_cast<std::uintptr_t>(block_ptr) - 8) - header;
    if (diff >= 0x20) goto invalid_header;           // 0xbb93d19 jae short 0xBB93D34

    // 0xbb93d1b..0xbb93d22: valid large block, set up free args
    //   add rax,0x28 (free_size = capacity + 0x28); mov rdx,rax; mov rcx,r8 (header)
    //   rdx (free_size) set but sub_e935700 only reads rcx; header is the block arg.
    block_ptr = reinterpret_cast<void*>(header);     // rcx = header
    // fall through to free_call

free_call:
    // 0xbb93d25: call sub_e935700(block_ptr)  (reached from small path and large-valid path)
    sub_e935700(block_ptr);
    // 0xbb93d2a: nop
    goto epilogue;

invalid_header:
    // 0xbb93d34..0xbb93d4d: invalid header -> CRT failure handler + int3
    //   mov [rsp+0x20],0; xor ecx,ecx; xor edx,edx; xor r8d,r8d; xor r9d,r9d
    //   call qword ptr [0xF9A8C78]; int3
    {
        auto crt_handler =
            reinterpret_cast<CrtFailureHandler>(native::imageBase() + kCrtSlotRVA);
        crt_handler(0, 0, 0, 0, 0);
    }
    __debugbreak();  // int3 at 0xbb93d4d
    // 0xbb93d4e xchg ax,ax is padding/next function start; unreachable.
    return;

epilogue:
    // 0xbb93d2b..0xbb93d33: epilogue (add rsp,0x80; pop rbp; ret)
    return;
}

// Registry entry
LIFT_FN(sub_bb93c60, "sub_bb93c60", 0xBB93C60, native::helpers::sub_bb93c60, nullptr);

} // namespace helpers
} // namespace native
