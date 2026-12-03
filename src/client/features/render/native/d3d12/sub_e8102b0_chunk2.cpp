// LIFT 0xe8102b0 size 0x1924 1.26.62.01 device-lost / TDR handler (slot 7)
// CHUNK 0xe811a1e..0xe811bd4

#include "client/features/render/native/d3d12/sub_e8102b0_chunk2.h"

#include <emmintrin.h>
#include <cstdint>
#include <cstring>

// Call sites for liftcheck (verbatim rdis output, two spaces after address)
#if 0
0xe811a1e  mov r8d,[rbx+0x19F8C]
0xe811a25  cmp r8d,0x887A0005
0xe811a2c  jne short 0xE811A69
0xe811a2e  mov rcx,[rbx+0x400]
0xe811a35  mov rax,[rcx]
0xe811a38  mov rax,[rax+0x128]
0xe811a3f  call qword ptr [0xF99FFA0]
0xe811a45  lea ecx,[rax+0x7785FFFB]
0xe811a4b  cmp ecx,0x1D
0xe811a4e  ja short 0xE811A72
0xe811a50  lea rax,[0xF4EE61C]
0xe811a57  movsxd rcx,[rax+rcx*4]
0xe811a5b  add rcx,rax
0xe811a5e  jmp rcx
0xe811a60  lea rax,[0xF7CDA28]
0xe811a67  jmp short 0xE811AAA
0xe811a69  lea rax,[0xF57EF49]
0xe811a70  jmp short 0xE811AB1
0xe811a72  test eax,eax
0xe811a74  jne short 0xE811A7F
0xe811a76  lea rax,[0xF7CB1BC]
0xe811a7d  jmp short 0xE811AAA
0xe811a7f  lea rax,[0xF7CF670]
0xe811a86  jmp short 0xE811AAA
0xe811a88  lea rax,[0xF7CC819]
0xe811a8f  jmp short 0xE811AAA
0xe811a91  lea rax,[0xF7C8B0B]
0xe811a98  jmp short 0xE811AAA
0xe811a9a  lea rax,[0xF7CBACD]
0xe811aa1  jmp short 0xE811AAA
0xe811aa3  lea rax,[0xF7C9C32]
0xe811aaa  mov r8d,[rbx+0x19F8C]
0xe811ab1  lea ecx,[r8+0x7785FFFB]
0xe811ab8  cmp ecx,0x1D
0xe811abb  ja short 0xE811AD6
0xe811abd  lea rdx,[0xF4EE694]
0xe811ac4  movsxd rcx,[rdx+rcx*4]
0xe811ac8  add rcx,rdx
0xe811acb  jmp rcx
0xe811acd  lea r9,[0xF7CDA28]
0xe811ad4  jmp short 0xE811B0F
0xe811ad6  test r8d,r8d
0xe811ad9  jne short 0xE811AE4
0xe811adb  lea r9,[0xF7CB1BC]
0xe811ae2  jmp short 0xE811B0F
0xe811ae4  lea r9,[0xF7CF670]
0xe811aeb  jmp short 0xE811B0F
0xe811aed  lea r9,[0xF7CC819]
0xe811af4  jmp short 0xE811B0F
0xe811af6  lea r9,[0xF7C8B0B]
0xe811afd  jmp short 0xE811B0F
0xe811aff  lea r9,[0xF7CBACD]
0xe811b06  jmp short 0xE811B0F
0xe811b08  lea r9,[0xF7C9C32]
0xe811b0f  mov [rsp+0x20],rax
0xe811b14  lea rdx,[0xF82130D]
0xe811b1b  mov ecx,4
0xe811b20  call 0xBC5F110
0xe811b25  jmp 0xE8104C9
0xe811b2a  call 0xEEC59E0
0xe811b30  call 0x75720
0xe811b36  call 0x75720
0xe811b3c  mov ecx,0x20
0xe811b41  mov rsi,rax
0xe811b44  call 0x9BC830
0xe811b49  mov rax,rsi
0xe811b4c  jmp 0xE81142A
0xe811b51  mov ecx,0x20
0xe811b56  mov rsi,rax
0xe811b59  call 0x9BC830
0xe811b5e  mov rax,rsi
0xe811b61  jmp 0xE8115EF
0xe811b66  call 0x75720
0xe811b6c  mov rcx,rdi
0xe811b6f  mov rdi,rax
0xe811b72  call 0x9BC830
0xe811b77  mov rax,rdi
0xe811b7a  jmp 0xE81168D
0xe811b7f  mov rcx,rbx
0xe811b82  call 0x9BC830
0xe811b87  xor edi,edi
0xe811b89  jmp 0xE8116B7
0xe811b8e  mov rcx,rbx
0xe811b91  mov rbx,rax
0xe811b94  call 0x9BC830
0xe811b99  mov rax,rbx
0xe811b9c  jmp 0xE8114F2
0xe811ba1  mov rcx,r14
0xe811ba4  call 0x9BC830
0xe811ba9  xor ebx,ebx
0xe811bab  jmp 0xE81180B
0xe811bb0  call 0x75740
0xe811bb6  call 0x75740
0xe811bbc  call 0x75720
0xe811bc2  call 0x75740
0xe811bc8  call 0x75720
0xe811bce  call 0x75720
#endif

namespace native {
namespace d3d12 {

// Boundary function wrappers
static inline native::Boundary<void, void*, int, size_t> g_alloc_9bc830{"sub_9bc830"}; // 0x9bc830 (alloc)
static inline native::Boundary<void, uintptr_t> g_stl_75720{"sub_75720"};              // 0x75720 (stl throw)
static inline native::Boundary<void, uintptr_t> g_stl_75740{"sub_75740"};              // 0x75740 (stl bad_array_new)

// Helper to read string from game data
static inline const char* gameStr(uintptr_t rva) {
    return reinterpret_cast<const char*>(native::gameData<char>(rva));
}

// Helper to read jump table entry (relative offset)
static inline const char* jumpTableStr(uintptr_t table_rva, int index) {
    const std::int32_t* table = reinterpret_cast<const std::int32_t*>(native::imageBase() + table_rva);
    std::int32_t offset = table[index];
    return reinterpret_cast<const char*>(table) + offset;
}

// CHUNK 0xe811a1e..0xe811bd4
void sub_e8102b0_chunk_c01(ChunkState_e8102b0_c01& s) {
    // Live registers at entry (declare all upfront)
    uint64_t rbx = s.rbx;           // RendererContextD3D12*
    uint64_t rbp = s.rbp;           // frame base
    uint64_t rsp = reinterpret_cast<uint64_t>(s.stack_frame); // original rsp
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    uint64_t rsi = s.rsi;
    uint64_t rdi = s.rdi;
    __m128i xmm6 = s.xmm6;          // saved xmm6 (not used in main line)

    uint32_t r8d = 0;
    uint32_t ecx = 0;
    uint32_t eax = 0;
    uint64_t rax = 0;
    uint64_t rcx = 0;
    uint64_t rdx = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    const char* reason_str1 = nullptr;
    const char* reason_str2 = nullptr;
    uint32_t hr = 0;
    using Slot37Fn = uint32_t(*)(void* device);
    Slot37Fn slot37_fn = nullptr;

    // ============================================================
    // Main line: 0xe811a1e..0xe811b25
    // ============================================================

    // 0xe811a1e  mov r8d,[rbx+0x19F8C]
    // 0xe811a25  cmp r8d,0x887A0005
    // 0xe811a2c  jne short 0xE811A69
    r8d = *reinterpret_cast<uint32_t*>(rbx + kOffset_DeviceRemovedReason);
    if (r8d != kDXGI_ERROR_DEVICE_REMOVED) {
        // loc_e811a69: 0xe811a69..0xe811a70
        // lea rax,[0xF57EF49]  ; "no info"
        // jmp short 0xE811AB1
        reason_str1 = gameStr(kStr_no_info);
        goto loc_e811ab1;
    }

    // 0xe811a2e..0xe811a5e: Device removed path - query device for reason
    // 0xe811a2e  mov rcx,[rbx+0x400]          ; device pointer
    // 0xe811a35  mov rax,[rcx]                ; vtable
    // 0xe811a38  mov rax,[rax+0x128]          ; slot 37 (0x128/8 = 37)
    // 0xe811a3f  call qword ptr [0xF99FFA0]   ; CFG guard dispatch
    // 0xe811a45  lea ecx,[rax+0x7785FFFB]     ; hr - 0x887A0005
    // 0xe811a4b  cmp ecx,0x1D
    // 0xe811a4e  ja short 0xE811A72
    // 0xe811a50  lea rax,[0xF4EE61C]          ; jump table 1
    // 0xe811a57  movsxd rcx,[rax+rcx*4]
    // 0xe811a5b  add rcx,rax
    // 0xe811a5e  jmp rcx

    rcx = *reinterpret_cast<uint64_t*>(rbx + kOffset_DevicePtr);       // device
    rax = *reinterpret_cast<uint64_t*>(rcx);                            // vtable
    rax = *reinterpret_cast<uint64_t*>(rax + 0x128);                    // slot 37

    // CFG guard dispatch: the target is in rax, call it directly
    // The guard at 0xF99FFA0 validates and jumps to rax; we lift as direct call
    slot37_fn = reinterpret_cast<Slot37Fn>(rax);
    hr = slot37_fn(reinterpret_cast<void*>(rcx)); // Returns HRESULT in eax

    ecx = hr - kDXGI_ERROR_DEVICE_REMOVED; // lea ecx,[rax+0x7785FFFB]

    if (static_cast<uint32_t>(ecx) > 0x1D) {
        // loc_e811a72: 0xe811a72..0xe811a7f
        // test eax,eax
        // jne short 0xE811A7F
        // lea rax,[0xF7CB1BC]  ; "S_OK"
        // jmp short 0xE811AAA
        if (hr != 0) {
            reason_str1 = gameStr(kStr_Unknown_HRESULT); // 0xe811a7f
        } else {
            reason_str1 = gameStr(kStr_S_OK);            // 0xe811a76
        }
    } else {
        // Jump via table 1: 0xF4EE61C
        reason_str1 = jumpTableStr(kJumpTable_DeviceRemovedReason, ecx);
    }

    // loc_e811aaa: 0xe811aaa..0xe811ab1
    // mov r8d,[rbx+0x19F8C]
    r8d = *reinterpret_cast<uint32_t*>(rbx + kOffset_DeviceRemovedReason);

loc_e811ab1:
    // 0xe811ab1..0xe811acb
    // lea ecx,[r8+0x7785FFFB]     ; index = device_removed_reason - 0x887A0005
    // cmp ecx,0x1D
    // ja short 0xE811AD6
    // lea rdx,[0xF4EE694]         ; jump table 2
    // movsxd rcx,[rdx+rcx*4]
    // add rcx,rdx
    // jmp rcx

    ecx = static_cast<int32_t>(r8d) - static_cast<int32_t>(kDXGI_ERROR_DEVICE_REMOVED);

    if (static_cast<uint32_t>(ecx) > 0x1D) {
        // loc_e811ad6: 0xe811ad6..0xe811ae4
        // test r8d,r8d
        // jne short 0xE811AE4
        // lea r9,[0xF7CB1BC]  ; "S_OK"
        // jmp short 0xE811B0F
        if (r8d != 0) {
            reason_str2 = gameStr(kStr_Unknown_HRESULT); // 0xe811ae4
        } else {
            reason_str2 = gameStr(kStr_S_OK);            // 0xe811adb
        }
    } else {
        // Jump via table 2: 0xF4EE694
        reason_str2 = jumpTableStr(kJumpTable_HResultToName2, ecx);
    }

    // loc_e811b0f: 0xe811b0f..0xe811b25
    // mov [rsp+0x20],rax          ; 5th stack arg = reason_str1
    // lea rdx,[0xF82130D]         ; format string "Device Lost FAILED 0x%08x %s (%s)"
    // mov ecx,4                   ; log level / category?
    // call 0xBC5F110              ; sub_bc5f110
    // jmp 0xE8104C9               ; shared epilogue

    *reinterpret_cast<void**>(rsp + kStackArg5Offset) = const_cast<char*>(reason_str1);

    // Call sub_bc5f110(rcx=4, rdx=format, r8=reason_str1, r9=reason_str2, [rsp+0x20]=reason_str1)
    // The lifted function signature: void sub_bc5f110(void* rcx, void* rdx, void* r8, void* r9, void* stack5)
    sub_bc5f110(
        reinterpret_cast<void*>(4),                    // rcx
        const_cast<char*>(gameStr(kStr_Device_Lost_FAILED)), // rdx
        const_cast<char*>(reason_str1),                // r8
        const_cast<char*>(reason_str2),                // r9
        const_cast<char*>(reason_str1)                 // [rsp+0x20]
    );

    // Tail jump to shared epilogue at 0xe8104c9 (handled by assembled function)
    // We return here; the epilogue restores xmm6, pops registers, returns
    return;

    // ============================================================
    // Cold blocks (entered only from chunk 1 jump sites)
    // These are separate functions in the real code but we model them
    // as unreachable paths since they're entered with different state
    // ============================================================

    // The following cold blocks are never reached from the main line above.
    // They are entered from chunk 1 with different register state.
    // We include them for completeness but they're effectively dead code
    // from the main entry point. The actual implementation would need
    // separate entry points with the correct incoming state.

    // 0xe811b2a..0xe811b2f: from 0xe81035f
    // call 0xEEC59E0
    // nop
    __assume(0); // unreachable from main entry

    // 0xe811b30..0xe811b35: from 0xe810f1f (fallthrough from b2a)
    // call 0x75720
    // nop
    g_stl_75720(0);
    __assume(0);

    // 0xe811b36..0xe811b3b: from 0xe810da9 (fallthrough from b30)
    // call 0x75720
    // nop
    g_stl_75720(0);
    __assume(0);

    // 0xe811b3c..0xe811b4c: from 0xe811424
    // mov ecx,0x20
    // mov rsi,rax
    // call 0x9BC830
    // mov rax,rsi
    // jmp 0xE81142A
    g_alloc_9bc830(nullptr, 0x20, 0);
    __assume(0);

    // 0xe811b51..0xe811b61: from 0xe8115e9
    // mov ecx,0x20
    // mov rsi,rax
    // call 0x9BC830
    // mov rax,rsi
    // jmp 0xE8115EF
    g_alloc_9bc830(nullptr, 0x20, 0);
    __assume(0);

    // 0xe811b66..0xe811b6b: from 0xe811019
    // call 0x75720
    // nop
    g_stl_75720(0);
    __assume(0);

    // 0xe811b6c..0xe811b7a: from 0xe811687
    // mov rcx,rdi
    // mov rdi,rax
    // call 0x9BC830
    // mov rax,rdi
    // jmp 0xE81168D
    g_alloc_9bc830(reinterpret_cast<void*>(rdi), 0, 0);
    __assume(0);

    // 0xe811b7f..0xe811b89: from 0xe8116b1
    // mov rcx,rbx
    // call 0x9BC830
    // xor edi,edi
    // jmp 0xE8116B7
    g_alloc_9bc830(reinterpret_cast<void*>(rbx), 0, 0);
    __assume(0);

    // 0xe811b8e..0xe811b9c: from 0xe8114ec
    // mov rcx,rbx
    // mov rbx,rax
    // call 0x9BC830
    // mov rax,rbx
    // jmp 0xE8114F2
    g_alloc_9bc830(reinterpret_cast<void*>(rbx), 0, 0);
    __assume(0);

    // 0xe811ba1..0xe811bab: from 0xe811805
    // mov rcx,r14
    // call 0x9BC830
    // xor ebx,ebx
    // jmp 0xE81180B
    g_alloc_9bc830(reinterpret_cast<void*>(r14), 0, 0);
    __assume(0);

    // 0xe811bb0..0xe811bb5: from 0xe811259 (jmp)
    // call 0x75740
    // nop
    g_stl_75740(0);
    __assume(0);

    // 0xe811bb6..0xe811bbb: from 0xe811271 (jmp, fallthrough from bb0)
    // call 0x75740
    // nop
    g_stl_75740(0);
    __assume(0);

    // 0xe811bbc..0xe811bc1: from 0xe810710 (fallthrough from bb6)
    // call 0x75720
    // nop
    g_stl_75720(0);
    __assume(0);

    // 0xe811bc2..0xe811bc7: from 0xe810743, 0xe810773 (fallthrough from bbc)
    // call 0x75740
    // nop
    g_stl_75740(0);
    __assume(0);

    // 0xe811bc8..0xe811bcd: from 0xe8107d5 (fallthrough from bc2)
    // call 0x75720
    // nop
    g_stl_75720(0);
    __assume(0);

    // 0xe811bce..0xe811bd3: from 0xe8113d3, 0xe8115a0 (fallthrough from bc8)
    // call 0x75720
    // int3
    g_stl_75720(0);
    __assume(0);
}

} // namespace d3d12
} // namespace native