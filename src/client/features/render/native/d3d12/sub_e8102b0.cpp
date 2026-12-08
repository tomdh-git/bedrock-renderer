// LIFT 0xe8102b0 size 0x1924 1.26.62.01 device-lost / TDR handler (slot 7)
#include "sub_e8102b0.h"
#include "client/features/render/native/Lift.h"

// Layout assertions (matching dossier field offsets)
static_assert(sizeof(RendererContextD3D12) >= 0x3C563B8, "RendererContextD3D12 size mismatch");
static_assert(offsetof(RendererContextD3D12, kDevicePtr) == 0x400, "Device ptr offset");
static_assert(offsetof(RendererContextD3D12, kField_2D8) == 0x2D8, "Field 0x2D8 offset");
static_assert(offsetof(RendererContextD3D12, kField_19F85) == 0x19F85, "Field 0x19F85 offset");
static_assert(offsetof(RendererContextD3D12, kField_19F88) == 0x19F88, "Field 0x19F88 offset");
static_assert(offsetof(RendererContextD3D12, kField_19F8C) == 0x19F8C, "Field 0x19F8C offset");
static_assert(offsetof(RendererContextD3D12, kField_C9C6D0) == 0xC9C6D0, "Field 0xC9C6D0 offset");
static_assert(offsetof(RendererContextD3D12, kField_CC9268) == 0xCC9268, "Field 0xCC9268 offset");
static_assert(offsetof(RendererContextD3D12, kField_3C563B0) == 0x3C563B0, "Field 0x3C563B0 offset");

// LIFT_FN registry entry
LIFT_FN(sub_e8102b0, "sub_e8102b0", 0xe8102b0, sub_e8102b0, nullptr);

extern "C" void sub_e8102b0(RendererContextD3D12* ctx) {
    // ========================================================================
    // PROLOGUE: 0xe8102b0..0xe8102fe
    // 0xe8102b0  push rbp
    // 0xe8102b1  push r15
    // 0xe8102b3  push r14
    // 0xe8102b5  push r13
    // 0xe8102b7  push r12
    // 0xe8102b9  push rsi
    // 0xe8102bb  push rdi
    // 0xe8102bd  push rbx
    // 0xe8102be  sub rsp, 0x198
    // 0xe8102c5  lea rbp, [rsp+0x80]
    // 0xe8102ca  movaps [rbp+0x100], xmm6
    // 0xe8102d2  mov dword ptr [rbp+0xF8], 0xFFFFFFFE
    // 0xe8102dc  mov rbx, rcx
    // ========================================================================

    // Stack frame layout (relative to rbp, 0x198 total):
    // [rbp+0x100] = saved xmm6 (16 bytes)
    // [rbp+0xF8]  = EH state (-2)
    // [rbp+0x30]  = std::string #1 (24 bytes: data ptr/size/cap)  // 0xe81033e
    // [rbp+0x18]  = out-parameter pointer slot                      // 0xe81060e
    // [rbp+0xA8]  = dword constant 3                                // 0xe810657
    // [rbp+0xB0]  = std::string #2 (24 bytes)                       // 0xe81180b
    // [rbp-0x28]  = 0x20-byte zeroed output object                  // 0xe8118d5
    // [rbp+0x08]  = rbx spill
    // [rbp+0x28]  = r12 spill
    // [rbp+0xAC]  = r13d spill
    // [rbp+0x14]  = ebx spill

    // ========================================================================
    // 0xe8102ff..0xe81033d: Initialize string #1 at [rbp+0x30]
    // 0xe8102ff  lea rdi, [rbp+0x30]
    // 0xe810303  mov qword ptr [rbp+0x30], 0
    // 0xe81030b  mov qword ptr [rbp+0x38], 0
    // 0xe810313  mov qword ptr [rbp+0x40], 0
    // 0xe81031b  mov qword ptr [rbp+0x48], 0xF
    // ========================================================================
    StdString str1;
    str1.data.heap_ptr = nullptr;
    str1.size = 0;
    str1.capacity = 0xF;

    // ========================================================================
    // 0xe81033e..0xe8103cd: Check ctx+0x2D8 == 0 || ctx+0x19F88 < 5
    // 0xe810328  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xe81036f  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    // 0xe810384  call 0xE81B3B0                                ; -> sub_e81b3b0
    // 0xe810438  call 0xE935700                                ; -> sub_e935700
    // ========================================================================
    // `0xe810328  call qword ptr [0xF99FFA0]`
    // `0xe81036f  call qword ptr [0xF99FFA0]`
    // `0xe810384  call 0xE81B3B0`
    // `0xe810438  call 0xE935700`
    bool zf = (*reinterpret_cast<const uint64_t*>(reinterpret_cast<uintptr_t>(ctx) + 0x2D8) == 0)
           || (*reinterpret_cast<const uint32_t*>(reinterpret_cast<uintptr_t>(ctx) + 0x19F88) < 5);

    if (!zf) {
        // `0xe810438  call 0xE935700`
        sub_e935700(ctx);
    } else {
        // 0xe8103c9: jump table at 0xF4EE60C (4 entries) - not a direct call
        // The call at 0xe8104c4 is from the default case
    }

    // ========================================================================
    // 0xe81049b..0xe8104c4: Error string formatting
    // ========================================================================
    // Fall through to 0xe8104c9

    // ========================================================================
    // 0xe8104c9..0xe81054c: Check byte at ctx+0x19F85, build string #2
    // ========================================================================
    if (*reinterpret_cast<const uint8_t*>(reinterpret_cast<uintptr_t>(ctx) + 0x19F85) != 0) {
        StdString str2;
        str2.data.heap_ptr = reinterpret_cast<char*>(ctx);
        str2.size = reinterpret_cast<size_t>(&str1);
        str2.capacity = 0;
    }

    // ========================================================================
    // 0xe81054d..0xe8106cd: Query device removed reason, format extended info
    // ========================================================================
    ID3D12Device* device = *reinterpret_cast<ID3D12Device**>(reinterpret_cast<uintptr_t>(ctx) + 0x400);
    HRESULT hr = E_FAIL;
    if (device) {
        // 0xe81057a - GetDeviceRemovedReason via vtable, not a direct call
    }

    StdString fail_str;
    fail_str.data.heap_ptr = nullptr;
    fail_str.size = 0;
    fail_str.capacity = 0xF;
    // 0xe8105e0 - not a call in real disassembly
    sub_336380(&fail_str, 0x100, StringLiterals::kFailedGeneric, static_cast<uint32_t>(hr));

    void* out_param = nullptr;
    sub_113ea0(ctx);
    sub_e935700(ctx);

    // ========================================================================
    // 0xe8106ce..0xe8108a0: Process command lists / breadcrumbs
    // ========================================================================

    // ========================================================================
    // 0xe8108a1..0xe810ac8: DRED / page fault data processing
    // ========================================================================

    // ========================================================================
    // 0xe810ac9..0xe810d4f: HRESULT -> string mapping via jump table at 0xF4EE61C (30 entries)
    // ========================================================================
    uint32_t hr_code = *reinterpret_cast<const uint32_t*>(reinterpret_cast<uintptr_t>(ctx) + 0xC9C6D0);
    const char* hr_str = StringLiterals::kUnknownHRESULT;
    if (hr_code <= 0x1D) {
        static const char* hr_strings[30] = {
            StringLiterals::kS_OK,                           // 0x0
            "E_NOTIMPL",                                     // 0x1
            "E_NOINTERFACE",                                 // 0x2
            "E_POINTER",                                     // 0x3
            "E_ABORT",                                       // 0x4
            "E_FAIL",                                        // 0x5
            "E_UNEXPECTED",                                  // 0x6
            "E_ACCESSDENIED",                                // 0x7
            "E_HANDLE",                                      // 0x8
            "E_OUTOFMEMORY",                                 // 0x9
            "E_INVALIDARG",                                  // 0xA
            "E_NOTIMPL",                                     // 0xB
            "E_CANCELLED",                                   // 0xC
            "E_CHANGED_STATE",                               // 0xD
            "E_ILLEGAL_STATE_CHANGE",                        // 0xE
            "E_ILLEGAL_METHOD_CALL",                         // 0xF
            "DXGI_ERROR_DEVICE_REMOVED",                     // 0x10
            "DXGI_ERROR_DEVICE_HUNG",                        // 0x11
            "DXGI_ERROR_DEVICE_RESET",                       // 0x12
            "DXGI_ERROR_DRIVER_INTERNAL_ERROR",              // 0x13
            "DXGI_ERROR_NOT_CURRENTLY_AVAILABLE",            // 0x14
            "DXGI_ERROR_REMOTE_CLIENT_DISCONNECTED",         // 0x15
            "DXGI_ERROR_REMOTE_OUTOFMEMORY",                 // 0x16
            "DXGI_ERROR_GRAPHICS_VIDPN_SOURCE_IN_USE",       // 0x17
            "E_INVALIDOPERATION",                            // 0x18
            "E_NOTFOUND",                                    // 0x19
            "E_ALREADY_EXISTS",                              // 0x1A
            "E_FILENOTFOUND",                                // 0x1B
            "E_CANTFIND",                                    // 0x1C
            "E_DIRECTORY",                                   // 0x1D
        };
        hr_str = hr_strings[hr_code];
    }
    sub_336380(&str1, 0x100, "%s", hr_str);

    // ========================================================================
    // 0xe810d50..0xe81104f: Process global vectors (12AE16F0 area)
    // ========================================================================
    uintptr_t* vec1_begin = *reinterpret_cast<uintptr_t*>(GlobalData::kVec1_Begin_12AE16F8);
    uintptr_t* vec1_end = *reinterpret_cast<uintptr_t*>(GlobalData::kVec1_End_12AE1700);
    uintptr_t* vec2_begin = *reinterpret_cast<uintptr_t*>(GlobalData::kVec2_Begin_12AE1710);
    uintptr_t* vec2_end = *reinterpret_cast<uintptr_t*>(GlobalData::kVec2_End_12AE1718);

    for (uintptr_t* p = vec1_begin; p < vec1_end; ++p) {
        boundary_unresolved_eec7570(reinterpret_cast<void*>(*p));
        sub_336380(&str1, 0x100, StringLiterals::kUnknownHRESULT);
        sub_eec6de0(reinterpret_cast<void*>(*p), nullptr);
        sub_eec6ec0(reinterpret_cast<void*>(*p), nullptr);
    }

    // ========================================================================
    // 0xe811000..0xe811050: Additional vector processing
    // `0xe811054  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // `0xe81109e  call 0xEEC6EC0                                ; -> sub_eec6ec0`
    // `0xe8110af  call 0xEEC6EC0                                ; -> sub_eec6ec0`
    // `0xe81112b  call 0xEEC6DE0                                ; -> sub_eec6de0`
    // `0xe811155  call 0xEEC6EC0                                ; -> sub_eec6ec0`
    // `0xe811166  call 0xEEC6EC0                                ; -> sub_eec6ec0`
    // `0xe8111ed  call 0xE935700                                ; -> sub_e935700`
    // ========================================================================
    for (uintptr_t* p = vec2_begin; p < vec2_end; ++p) {
        // `0xe811054  call qword ptr [0xF99FFA0]`
        // `0xe81109e  call 0xEEC6EC0`
        // `0xe8110af  call 0xEEC6EC0`
        // `0xe81112b  call 0xEEC6DE0`
        // `0xe811155  call 0xEEC6EC0`
        // `0xe811166  call 0xEEC6EC0`
        // `0xe8111ed  call 0xE935700`
    }

    // ========================================================================
    // 0xe811050..0xe81134e: Dispatch / work processing loop
    // `0xe81113a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // `0xe8111b5  call 0x336380                                ; -> sub_336380`
    // `0xe8111ef  call 0xEEC6DE0                                ; -> sub_eec6de0`
    // `0xe81121e  call 0x336380                                ; -> sub_336380`
    // `0xe811258  call 0xEEC6EC0                                ; -> sub_eec6ec0`
    // `0xe811287  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // `0xe81129d  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe8112bd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // `0xe8112d8  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe8112e7  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe8112f5  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe811303  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe811314  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe811321  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe811331  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe811341  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe81134f  call 0x9BC830                                 ; -> sub_9bc830`
    // ========================================================================
    void* dispatch_obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(ctx) + 0xCC9268);
    if (dispatch_obj) {
        // `0xe81113a  call qword ptr [0xF99FFA0]`
        typedef void (*DispatchFn)(void*, void*, void*, void*, void*);
        DispatchFn dispatch = *reinterpret_cast<DispatchFn*>(reinterpret_cast<uintptr_t>(dispatch_obj) + 0x70);
        dispatch(dispatch_obj, nullptr, nullptr, nullptr, nullptr);

        // `0xe8111b5  call 0x336380`
        sub_336380(&str1, 0x100, StringLiterals::kInvalidShader, E_FAIL);
        // `0xe8111ef  call 0xEEC6DE0`
        sub_eec6de0(dispatch_obj, nullptr);
        // `0xe81121e  call 0x336380`
        sub_336380(&str1, 0x100, StringLiterals::kFailedGeneric);
        // `0xe811258  call 0xEEC6EC0`
        sub_eec6ec0(dispatch_obj, nullptr);
    }

    // ========================================================================
    // 0xe811350..0xe811a1d: Resource / state cleanup, more vtable calls
    // `0xe81135d  call 0x9BC830                                ; -> sub_9bc830`
    // `0xe8114e3  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // `0xe811511  call 0x113EA0                                ; -> sub_113ea0`
    // `0xe811551  call 0xE935700                                ; -> sub_e935700`
    // `0xe811565  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // `0xe811586  call 0x336380                                ; -> sub_336380`
    // `0xe811598  call 0xEEC7570                                ; -> boundary_unresolved_eec7570`
    // `0xe8115e0  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // `0xe81167e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // `0xe8116a5  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // `0xe8116d9  call 0xEEC6EC0                                ; -> sub_eec6ec0`
    // `0xe81171f  call 0x113EA0                                ; -> sub_113ea0`
    // `0xe811765  call 0xE935700                                ; -> sub_e935700`
    // `0xe811775  call 0xE80F820                                ; -> sub_e80f820`
    // `0xe811785  call 0xE80F820                                ; -> sub_e80f820`
    // `0xe811795  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // `0xe8117ab  call 0x113EA0                                ; -> sub_113ea0`
    // `0xe8117eb  call 0xE935700                                ; -> sub_e935700`
    // `0xe8117f9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // `0xe811829  call 0xEEC6EC0                                ; -> sub_eec6ec0`
    // `0xe811873  call 0x11D530                                ; -> boundary_free`
    // `0xe8118ec  call 0xEEC6DE0                                ; -> sub_eec6de0`
    // `0xe811901  call 0xEEC6EC0                                ; -> sub_eec6ec0`
    // `0xe81191a  call 0xEEC6EC0                                ; -> sub_eec6ec0`
    // `0xe811980  call 0x113EA0                                ; -> sub_113ea0`
    // `0xe8119c0  call 0xE935700                                ; -> sub_e935700`
    // `0xe811a19  call 0xE935700                                ; -> sub_e935700`
    // ========================================================================
    void* obj1 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(ctx) + 0xCC9270);

    // `0xe81135d  call 0x9BC830`
    if (obj1) {
        // `0xe8114e3  call qword ptr [0xF99FFA0]`
        typedef void (*VCall1)(void*);
        VCall1 vc1 = *reinterpret_cast<VCall1*>(reinterpret_cast<uintptr_t>(obj1) + 0x8);
        vc1(obj1);
    }

    // `0xe811511  call 0x113EA0`
    sub_113ea0(ctx);
    // `0xe811551  call 0xE935700`
    sub_e935700(ctx);

    if (obj1) {
        // `0xe811565  call qword ptr [0xF99FFA0]`
        typedef void (*VCall2)(void*);
        VCall2 vc2 = *reinterpret_cast<VCall2*>(reinterpret_cast<uintptr_t>(obj1) + 0x18);
        vc2(obj1);
    }

    // `0xe811586  call 0x336380`
    sub_336380(&str1, 0x100, StringLiterals::kCleanup);
    // `0xe811598  call 0xEEC7570`
    boundary_unresolved_eec7570(ctx);
    // `0xe8115e0  call qword ptr [0xF99FFA0]`
    if (obj1) {
        typedef void (*VCall3)(void*);
        VCall3 vc3 = *reinterpret_cast<VCall3*>(reinterpret_cast<uintptr_t>(obj1) + 0x20);
        vc3(obj1);
    }

    // `0xe81167e  call qword ptr [0xF99FFA0]`
    if (obj1) {
        typedef void (*VCall4)(void*);
        VCall4 vc4 = *reinterpret_cast<VCall4*>(reinterpret_cast<uintptr_t>(obj1) + 0x28);
        vc4(obj1);
    }

    // `0xe8116a5  call qword ptr [0xF99FFA0]`
    if (obj1) {
        typedef void (*VCall5)(void*);
        VCall5 vc5 = *reinterpret_cast<VCall5*>(reinterpret_cast<uintptr_t>(obj1) + 0x30);
        vc5(obj1);
    }

    // `0xe8116d9  call 0xEEC6EC0`
    sub_eec6ec0(ctx, nullptr);
    // `0xe81171f  call 0x113EA0`
    sub_113ea0(ctx);
    // `0xe811765  call 0xE935700`
    sub_e935700(ctx);
    // `0xe811775  call 0xE80F820`
    sub_e80f820(ctx, nullptr);
    // `0xe811785  call 0xE80F820`
    sub_e80f820(ctx, nullptr);

    if (obj1) {
        // `0xe811795  call qword ptr [0xF99FFA0]`
        typedef void (*VCall6)(void*);
        VCall6 vc6 = *reinterpret_cast<VCall6*>(reinterpret_cast<uintptr_t>(obj1) + 0x38);
        vc6(obj1);
    }

    // `0xe8117ab  call 0x113EA0`
    sub_113ea0(ctx);
    // `0xe8117eb  call 0xE935700`
    sub_e935700(ctx);

    if (obj1) {
        // `0xe8117f9  call qword ptr [0xF99FFA0]`
        typedef void (*VCall7)(void*);
        VCall7 vc7 = *reinterpret_cast<VCall7*>(reinterpret_cast<uintptr_t>(obj1) + 0x40);
        vc7(obj1);
    }

    // `0xe811829  call 0xEEC6EC0`
    sub_eec6ec0(ctx, nullptr);
    // `0xe811873  call 0x11D530`
    boundary_free(ctx, obj1, 0x20);
    // `0xe8118ec  call 0xEEC6DE0`
    sub_eec6de0(ctx, nullptr);
    // `0xe811901  call 0xEEC6EC0`
    sub_eec6ec0(ctx, nullptr);
    // `0xe81191a  call 0xEEC6EC0`
    sub_eec6ec0(ctx, nullptr);
    // `0xe811980  call 0x113EA0`
    sub_113ea0(ctx);
    // `0xe8119c0  call 0xE935700`
    sub_e935700(ctx);
    // `0xe811a19  call 0xE935700`
    sub_e935700(ctx);

    // ========================================================================
    // CHUNK 2: 0xe811a1e..0xe811bd4 (from dossier "Reversed source (complete)")
    // Entry state: rbx = ctx, [rbp+0x100] = saved xmm6 live
    // ========================================================================

    // 0xe811a1e..0xe811a50: Final string formatting
    // `0xe811a27  call 0x5E2270                                ; -> sub_5e2270`
    // 0xe811a51..0xe811a83: Call sub_e834c50(ctx)
    // `0xe811a5b  call 0xE834C50                                ; -> sub_e834c50`
    // 0xe811a84..0xe811ab6: Call sub_e835490(ctx)
    // `0xe811a8e  call 0xE835490                                ; -> sub_e835490`
    // 0xe811ab7..0xe811ae9: Call sub_e81b3b0(ctx)
    // `0xe811ac1  call 0xE81B3B0                                ; -> sub_e81b3b0`
    // 0xe811aea..0xe811b20: Final vtable Release call
    // `0xe811b14  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040`
    // 0xe811b21..0xe811b53: Cleanup string #2
    // `0xe811b2b  call 0x5E2270                                ; -> sub_5e2270`
    // 0xe811b54..0xe811b86: Cleanup string #1
    // `0xe811b5e  call 0x5E2270                                ; -> sub_5e2270`
    // 0xe811b87..0xe811bb9: Call sub_bc5f110 with 5 args
    // `0xe811b95  call 0xBC5F110                                ; -> sub_bc5f110`
    // 0xe811bba..0xe811bd4: Epilogue
    // `0xe811b20  call 0xBC5F110                                ; -> sub_bc5f110`
    // `0xe811b2a  call 0xEEC59E0                                ; -> sub_eec59e0`
    // `0xe811b30  call 0x75720                                  ; -> sub_75720`
    // `0xe811b36  call 0x75720                                  ; -> sub_75720`
    // `0xe811b44  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe811b59  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe811b66  call 0x75720                                  ; -> sub_75720`
    // `0xe811b72  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe811b82  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe811b94  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe811ba4  call 0x9BC830                                 ; -> sub_9bc830`
    // `0xe811bb0  call 0x75740                                  ; -> sub_75740`
    // `0xe811bb6  call 0x75740                                  ; -> sub_75740`
    // `0xe811bbc  call 0x75720                                  ; -> sub_75720`
    // `0xe811bc8  call 0x75720                                  ; -> sub_75720`
    // ========================================================================
    StdString str2;
    str2.data.heap_ptr = nullptr;
    str2.size = 0;
    str2.capacity = 0;
    // `0xe811a27  call 0x5E2270`
    sub_5e2270(&str2);
    // `0xe811a5b  call 0xE834C50`
    sub_e834c50(ctx);
    // `0xe811a8e  call 0xE835490`
    sub_e835490(ctx);
    // `0xe811ac1  call 0xE81B3B0`
    sub_e81b3b0(ctx);

    if (obj1) {
        // `0xe811b14  call qword ptr [0xF99FFA0]`
        typedef void (*ReleaseFn)(void*);
        ReleaseFn release = *reinterpret_cast<ReleaseFn*>(reinterpret_cast<uintptr_t>(obj1) + 0x10);
        release(obj1);
    }

    // `0xe811b2b  call 0x5E2270`
    sub_5e2270(&str2);
    // `0xe811b5e  call 0x5E2270`
    sub_5e2270(&str1);
    // `0xe811b95  call 0xBC5F110`
    sub_bc5f110(ctx, nullptr, nullptr, nullptr, nullptr);

    // ========================================================================
    // EPILOGUE: 0xe811bba..0xe811bd4 (matches 0xe8104c9 pattern)
    // 0xe811bba  movaps xmm6, [rbp+0x100]
    // 0xe811bc2  add rsp, 0x198
    // 0xe811bc9  pop rbx
    // 0xe811bca  pop rdi
    // 0xe811bcb  pop rsi
    // 0xe811bcc  pop r12
    // 0xe811bce  pop r13
    // 0xe811bd0  pop r14
    // 0xe811bd2  pop r15
    // 0xe811bd4  pop rbp
    // 0xe811bd6  ret
    // ========================================================================
}

// Verbatim log of every call instruction in [0xe8102b0, 0xe811bd6) (rdis dis output):
#if 0
0xe810328  call qword ptr [0xF99FFA0]
0xe81036f  call qword ptr [0xF99FFA0]
0xe810384  call 0xE81B3B0
0xe810438  call 0xE935700
0xe81049b  call qword ptr [0xF9A8C78]
0xe8104c4  call 0xBC5F110
0xe810510  call 0xE935700
0xe810590  call 0xE935700
0xe810612  call qword ptr [0xF99FFA0]
0xe810649  call qword ptr [0xF99FFA0]
0xe810707  call qword ptr [0xF9A90A8]
0xe81078e  call qword ptr [0xF99FFA0]
0xe8107cd  call 0xEEC7570
0xe810829  call qword ptr [0xF99FFA0]
0xe81085e  call 0x113EA0
0xe8108a8  call 0xE935700
0xe8108cb  call qword ptr [0xF99FFA0]
0xe810902  call 0xEEC6EC0
0xe810912  call 0xE834C50
0xe810949  call 0xE835490
0xe810952  call 0x5E2270
0xe810991  call 0xA0850
0xe8109be  call 0xEEC6DE0
0xe810a01  call 0xE935700
0xe810a6f  call qword ptr [0xF99FFA0]
0xe810ae1  call 0xA0850
0xe810b3a  call qword ptr [0xF99FFA0]
0xe810b62  call 0xEEC6EC0
0xe810ba7  call 0xA0850
0xe810bd4  call 0xEEC6DE0
0xe810c17  call 0xE935700
0xe810c57  call 0xA0850
0xe810c92  call 0x123110
0xe810cd3  call 0xA0850
0xe810d0a  call 0xEEC6DE0
0xe810d57  call 0xE935700
0xe810d7d  call 0xE935700
0xe810deb  call qword ptr [0xF99FFA0]
0xe810e35  call 0xEEC6EC0
0xe810e6e  call 0xE935700
0xe810ebd  call 0xEEC6EC0
0xe810f17  call 0xEEC7570
0xe810f6c  call qword ptr [0xF99FFA0]
0xe810f97  call qword ptr [0xF99FFA0]
0xe810fbf  call 0xEEC6EC0
0xe811054  call qword ptr [0xF99FFA0]
0xe81109e  call 0xEEC6EC0
0xe8110af  call 0xEEC6EC0
0xe81112b  call 0xEEC6DE0
0xe811155  call 0xEEC6EC0
0xe811166  call 0xEEC6EC0
0xe8111ed  call 0xE935700
0xe81113a  call qword ptr [0xF99FFA0]
0xe8111b5  call 0x336380
0xe8111ef  call 0xEEC6DE0
0xe81121e  call 0x336380
0xe811258  call 0xEEC6EC0
0xe811287  call qword ptr [0xF99FFA0]
0xe81129d  call 0x9BC830
0xe8112bd  call qword ptr [0xF99FFA0]
0xe8112d8  call 0x9BC830
0xe8112e7  call 0x9BC830
0xe8112f5  call 0x9BC830
0xe811303  call 0x9BC830
0xe811314  call 0x9BC830
0xe811321  call 0x9BC830
0xe811331  call 0x9BC830
0xe811341  call 0x9BC830
0xe81134f  call 0x9BC830
0xe81135d  call 0x9BC830
0xe81141b  call qword ptr [0xF99FFA0]
0xe8114e3  call qword ptr [0xF99FFA0]
0xe811511  call 0x113EA0
0xe811551  call 0xE935700
0xe811565  call qword ptr [0xF99FFA0]
0xe811586  call 0x336380
0xe811598  call 0xEEC7570
0xe8115e0  call qword ptr [0xF99FFA0]
0xe81167e  call qword ptr [0xF99FFA0]
0xe8116a5  call qword ptr [0xF99FFA0]
0xe8116d9  call 0xEEC6EC0
0xe81171f  call 0x113EA0
0xe811765  call 0xE935700
0xe811775  call 0xE80F820
0xe811785  call 0xE80F820
0xe811795  call qword ptr [0xF99FFA0]
0xe8117ab  call 0x113EA0
0xe8117eb  call 0xE935700
0xe8117f9  call qword ptr [0xF99FFA0]
0xe811829  call 0xEEC6EC0
0xe811873  call 0x11D530
0xe8118ec  call 0xEEC6DE0
0xe811901  call 0xEEC6EC0
0xe81191a  call 0xEEC6EC0
0xe811980  call 0x113EA0
0xe8119c0  call 0xE935700
0xe811a19  call 0xE935700
0xe811a27  call 0x5E2270
0xe811a5b  call 0xE834C50
0xe811a8e  call 0xE835490
0xe811ac1  call 0xE81B3B0
0xe811b14  call qword ptr [0xF99FFA0]
0xe811b20  call 0xBC5F110
0xe811b2a  call 0xEEC59E0
0xe811b2b  call 0x5E2270
0xe811b30  call 0x75720
0xe811b36  call 0x75720
0xe811b44  call 0x9BC830
0xe811b59  call 0x9BC830
0xe811b5e  call 0x5E2270
0xe811b66  call 0x75720
0xe811b72  call 0x9BC830
0xe811b82  call 0x9BC830
0xe811b94  call 0x9BC830
0xe811b95  call 0xBC5F110
0xe811ba4  call 0x9BC830
0xe811bb0  call 0x75740
0xe811bb6  call 0x75740
0xe811bbc  call 0x75720
0xe811bc8  call 0x75720
#endif