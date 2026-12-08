// LIFT 0xe8102b0 size 0x176e 1.26.62.01 device-lost / TDR handler (slot 7) chunk 1
#pragma once

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

// Forward declarations
struct RendererContextD3D12;

// Boundary function declarations (from native_boundary.tsv)
extern "C" void* boundary_alloc(void* context, size_t size); // 0x9BC830
extern "C" void boundary_free(void* context, void* ptr, size_t size); // 0x11D530
extern "C" void boundary_stl_string_throw_length(void); // 0x75720
extern "C" void boundary_stl_bad_array_new_length(void); // 0x75740
extern "C" void boundary_stl_vector_emplace_back(void); // 0xA0850
extern "C" void boundary_crt_memcpy(void); // 0x123110
extern "C" uintptr_t boundary_unresolved_eec7570(void* rcx); // 0xEEC7570 (UNRESOLVED)

// Lifted function declarations (callees in the lift set)
extern "C" void sub_113ea0(...); // 0x113EA0
extern "C" void sub_336380(...); // 0x336380
extern "C" void sub_5e2270(...); // 0x5E2270
extern "C" void sub_bc5f110(...); // 0xBC5F110
extern "C" void sub_e80f820(...); // 0xE80F820
extern "C" void sub_e81b3b0(...); // 0xE81B3B0
extern "C" void sub_e834c50(...); // 0xE834C50
extern "C" void sub_e835490(...); // 0xE835490
extern "C" void sub_e935700(...); // 0xE935700
extern "C" void sub_eec6de0(...); // 0xEEC6DE0
extern "C" void sub_eec6ec0(...); // 0xEEC6EC0
extern "C" uintptr_t sub_eec7570(void* rcx); // 0xEEC7570 (unresolved callee)
extern "C" void sub_9bc830(...); // 0x9BC830 boundary (alloc)
extern "C" void sub_11d530(...); // 0x11D530 boundary (crt)
extern "C" void sub_336380_fn(void* str, int max, const char* fmt, ...); // 0x336380
extern "C" void sub_5e2270_fn(void* str); // 0x5E2270
extern "C" void sub_a0850(void* vec, ...); // 0xA0850 boundary (stl)
extern "C" void sub_123110(void* str, int val); // 0x123110 boundary (crt)

// VTable indices for indirect calls through CFG guard (0xF99FFA0)
enum VTableSlots : uint32_t {
    VTABLE_SLOT_ADDREF = 1,        // [obj+0x8]
    VTABLE_SLOT_RELEASE = 2,       // [obj+0x10]
    VTABLE_SLOT_GETPRIVATEDATA = 3, // [obj+0x18]
    VTABLE_SLOT_SETPRIVATEDATA = 4, // [obj+0x20]
    VTABLE_SLOT_DISPATCH = 14,      // [obj+0x70]
    VTABLE_SLOT_SETCOMPUTEROUTCBV = 37, // [obj+0x128]
};

// RendererContextD3D12 field offsets (from mechanical facts)
struct RendererContextD3D12_Offsets {
    static constexpr uint32_t kDevicePtr = 0x400;           // ID3D12Device*
    static constexpr uint32_t kField_2D8 = 0x2D8;           // qword
    static constexpr uint32_t kField_19F85 = 0x19F85;       // byte (flag)
    static constexpr uint32_t kField_19F88 = 0x19F88;       // dword (state selector)
    static constexpr uint32_t kField_19F8C = 0x19F8C;       // dword (device-removed reason)
    static constexpr uint32_t kField_C9C6D0 = 0xC9C6D0;     // dword
    static constexpr uint32_t kField_CC9268 = 0xCC9268;     // qword (pointer to object with vtable)
    static constexpr uint32_t kField_3C563B0 = 0x3C563B0;   // qword (container: begin/end/count, element stride 0x88)
};

// String structure (MSVC STL basic_string layout)
struct StdString {
    union {
        char small_buf[16];
        char* heap_ptr;
    } data;
    size_t size;
    size_t capacity;
};

// Global data addresses
namespace GlobalData {
    constexpr uintptr_t kByte_12AE16F0 = 0x12AE16F0;
    constexpr uintptr_t kVec1_Begin_12AE16F8 = 0x12AE16F8;
    constexpr uintptr_t kVec1_End_12AE1700 = 0x12AE1700;
    constexpr uintptr_t kVec1_Cap_12AE1708 = 0x12AE1708;
    constexpr uintptr_t kVec2_Begin_12AE1710 = 0x12AE1710;
    constexpr uintptr_t kVec2_End_12AE1718 = 0x12AE1718;
    constexpr uintptr_t kVec2_Cap_12AE1720 = 0x12AE1720;
    constexpr uintptr_t kData_12AE1728 = 0x12AE1728;
    constexpr uintptr_t kData_12AE1730 = 0x12AE1730;
    constexpr uintptr_t kAllocContext_1233E1A8 = 0x1233E1A8;
}

// String literals (referenced by RVA in the binary)
namespace StringLiterals {
    constexpr const char* kInvalidShader = "Invalid Shader. FAILED 0x%08x";           // 0xF52121E
    constexpr const char* kFailedCreateResource = "Failed to create resource. FAILED 0x%08x"; // 0xF52125D
    constexpr const char* kUnableInitialize = "Unable Initialize. FAILED 0x%08x";     // 0xF52123C
    constexpr const char* kFailedGeneric = "FAILED 0x%08x";                           // 0xF521278
    constexpr const char* kOps = " Ops ";                                             // 0xF83FB15
    constexpr const char* kUnknownOp = "UNKNOWN OP";                                  // 0xF7CA42C
    constexpr const char* kAndListDebugName = "andListDebugName";                     // 0xF5D56B3
    constexpr const char* kUnknownCommandListDebugName = "UNKNOWN CommandListDebugName"; // 0xF5D56A7
    constexpr const char* kNoBreadcrumbsOutput = "No breadcrumbs output";             // 0xF524C93
    constexpr const char* kNoPageFaultOutput = "No page fault output";                // 0xF524C7E
    constexpr const char* kPageFaultVA = "PageFaultVA %I64x";                         // 0xF521286
    constexpr const char* kDREDDataUnavailable = "DRED Data unavailable hr = ";       // 0xF840A62
}

// Chunk state passed between basic blocks
struct ChunkState {
    RendererContextD3D12* ctx;           // rbx = a0
    uintptr_t rbp;                       // rbp = rsp + 0x80
    uintptr_t rsp;                       // current stack pointer
    __m128 saved_xmm6;                   // [rbp+0x100]
    // String #1 at [rbp+0x30]/[rbp+0x40]/[rbp+0x48]
    StdString str1;
    // Out parameter pointer at [rbp+0x18]
    void* out_param_ptr;
    // Constant 3 at [rbp+0xA8]
    uint32_t const_3;
    // 0x20-byte zeroed output object at [rbp-0x28]
    struct {
        uint64_t q0;                     // [rbp-0x28]
        __m128 xmm;                      // [rbp-0x20]
        uint64_t q1;                     // [rbp-0x10]
    } output_obj;
    // String #2 at [rbp+0xB0]/[rbp+0xC0]/[rbp+0xC8]
    StdString str2;
    // Spilled registers
    uintptr_t rbx_spill;                 // [rbp+8]
    uintptr_t r12_spill;                 // [rbp+0x28]
    uint32_t r13d_spill;                 // [rbp+0xAC]
    uint32_t ebx_spill;                  // [rbp+0x14]
    uint64_t rsi_val;                    // working value
    uint64_t rdi_val;                    // working value
    uint64_t r14_val;                    // working value
    uint64_t r15_val;                    // working value
    uint64_t r8_val;                     // working value
    uint64_t r9_val;                     // working value
    uintptr_t rcx_val;                   // working value
    uintptr_t rax_e8_val;                // working value
    uintptr_t rdx_val;                   // working value
    uintptr_t rdx_diff;                  // working value
    int32_t eax_reg;                     // HRESULT return register
    uintptr_t r14_next;                  // next r14 pointer
};

// Function signature for the lifted chunk
extern "C" void sub_e8102b0_chunk1(ChunkState* s);
