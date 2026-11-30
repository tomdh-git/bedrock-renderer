// LIFT 0xbc61140 size 0x411 1.26.62.01 EncoderImpl::dispatch (compute), fully reversed
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc61140.h"


namespace native::bgfx {

namespace {

// Forward declaration for callee in lift set: sub_bc60d10
extern "C" void sub_bc60d10(void* encoder);

// Forward declaration for callee in lift set: sub_bc60f10
extern "C" void sub_bc60f10(void* encoder, uint32_t dispatchId);

// Forward declaration for callee in lift set: sub_bc76610
extern "C" void sub_bc76610(void* hashState, uint32_t size);

// Forward declaration for callee in lift set: sub_bc7a7c0
extern "C" void sub_bc7a7c0(void* cmdBuffer, uint32_t dispatchId);

// Forward declaration for callee in lift set: sub_eec6ec0
extern "C" void sub_eec6ec0(void* cmdBuffer, void* src, uint32_t size);

// Boundary callees (not in lift set) - use native::Boundary wrappers
//   0xbc614d1: call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect)
//   0xbc61507: call 0xEEC6ED0                                ; -> sub_eec6ed0 -> sub_eec6ed0
//   0xbc6154b: call 0xE951550                                ; -> sub_e951550 -> sub_e951550

} // namespace

extern "C" void sub_bc61140(void* encoder, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint32_t stackArg1, uint32_t stackArg2);

void sub_bc61140(void* encoder, uint32_t arg1, uint32_t arg2, uint16_t arg3, uint32_t stackArg1, uint32_t stackArg2) {
    // Stack frame setup matching original - declare all variables upfront to avoid C2362
    uint64_t stackCookie;
    uint8_t* enc = static_cast<uint8_t*>(encoder);
    uint64_t* encBase = nullptr;
    uint32_t dispatchCounter = 0;
    uint32_t maxDispatch = 0xFFFF;
    uint32_t edi = 0;
    uint64_t* dispatchTable = nullptr;
    uint8_t dispatchType = 0;
    uint64_t dispatchEntry = 0;
    uint32_t dispatchValue = 0;
    uint32_t enc7C = 0;
    uint8_t* rbx = nullptr;
    uint16_t enc9E = 0;
    uint32_t r9d = 0;
    uint32_t r10d = 0;
    uint32_t ecx_val = 0;
    uint64_t* data12ae1748 = nullptr;
    uint32_t ecx_hash = 0;
    uint32_t edx_val = 0;
    uint32_t xaddResult = 0;
    uint32_t eax_hash = 0;
    uint64_t rdx_hash = 0;
    uint32_t eax_low = 0;
    uint64_t rax_hash = 0;
    uint64_t* rcx_base = nullptr;
    uint32_t r14d = 0;
    uint64_t rcx_shifted = 0;
    uint32_t edx_val2 = 0;
    uint8_t enc6AC = 0;
    uint64_t enc694 = 0;
    __m128 xmm0 = {};
    __m128 xmm1 = {};
    uint64_t* r15_base = nullptr;
    uint8_t* cmdBuffer = nullptr;
    uint8_t* srcBuffer = nullptr;
    uint64_t rcx_eec = 0;
    uint64_t* enc680 = nullptr;
    __m128 defaultXmm = {};
    uint32_t enc698 = 0;
    uint64_t rdi_ptr = 0;
    uint64_t rcx_data = 0;
    uint32_t ebx_counter = 0;
    __m128 xmm6_val = {};
    uint64_t finalCookie = 0;
    
    // Stack cookie handling (GS cookie) - 0xbc61163..0xbc6116d
    stackCookie = native::gameData<uint64_t>(0x1230a0c0);
    stackCookie ^= reinterpret_cast<uint64_t>(&stackCookie);
    
    // 0xbc61172..0xbc611a7 - Early return check
    // cmp byte ptr [rsi+0x6AD], 1
    // jne 0xbc611ac
    if (enc[0x6AD] == 1) {
        // Verify stack cookie - 0xbc6117b..0xbc6118d
        uint64_t currentCookie = native::gameData<uint64_t>(0x1230a0c0);
        currentCookie ^= reinterpret_cast<uint64_t>(&stackCookie);
        if (currentCookie != stackCookie) {
            native::gameData<void(*)(uint64_t)>(0xe951550)(currentCookie);
        }
        // 0xbc61193..0xbc611a7 - jmp sub_bc60d10
        sub_bc60d10(encoder);
        return;
    }
    
    // 0xbc611ac..0xbc611bb - loc_bc611ac
    encBase = *reinterpret_cast<uint64_t**>(enc);
    dispatchCounter = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(encBase) + 0xDC57E8);
    
    // 0xbc611c0..0xbc611e9 - loc_bc611c0 (loop)
    edi = dispatchCounter;
    while (true) {
        uint32_t ebp = edi + 1;
        if (ebp >= 0xFFFF) ebp = maxDispatch;
        if (edi >= 0xFFFF) ebp = maxDispatch;
        
        uint32_t* counterPtr = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(encBase) + 0xDC57E8);
        uint32_t prev = _InterlockedCompareExchange(counterPtr, ebp, edi);
        
        if (edi == 0xFFFF) break;
        if (edi == prev) break;
        edi = prev;
    }
    
    // 0xbc611eb..0xbc61201 - loc_bc611eb
    if (edi >= 0xFFFE) {
        sub_bc60d10(encoder);
        *reinterpret_cast<uint32_t*>(enc + 0x690) += 1;
        goto loc_bc6151d;
    }
    
    // 0xbc61206..0xbc61372 - loc_bc61206
    *reinterpret_cast<uint32_t*>(enc + 0x68C) += 1;
    
    dispatchTable = *reinterpret_cast<uint64_t**>(reinterpret_cast<uint8_t*>(encBase) + 0xDC57E0);
    dispatchType = enc[0x6AC];
    dispatchEntry = dispatchTable[dispatchType];
    dispatchValue = *reinterpret_cast<uint32_t*>(dispatchEntry + 4);
    *reinterpret_cast<uint32_t*>(enc + 0x698) = dispatchValue;
    
    enc7C = *reinterpret_cast<uint32_t*>(enc + 0x7C);
    rbx = enc + 0xC0;
    *reinterpret_cast<uint32_t*>(enc + 0xC8) = enc7C;
    
    enc9E = *reinterpret_cast<uint16_t*>(enc + 0x9E);
    r9d = arg1;
    r10d = arg2;
    ecx_val = stackArg2;
    
    r9d = (r9d == 1) ? r9d + 1 : r9d;
    *reinterpret_cast<uint16_t*>(enc + 0xE0) = static_cast<uint16_t>(r9d);
    
    r10d = (r10d == 1) ? r10d + 1 : r10d;
    *reinterpret_cast<uint32_t*>(enc + 0xD0) = r9d;
    
    ecx_val = (ecx_val == 1) ? ecx_val + 1 : ecx_val;
    *reinterpret_cast<uint32_t*>(enc + 0xD4) = r10d;
    *reinterpret_cast<uint32_t*>(enc + 0xD8) = ecx_val;
    
    *reinterpret_cast<uint16_t*>(enc + 0x10) = arg3;
    *reinterpret_cast<uint32_t*>(enc + 8) = 0;
    *reinterpret_cast<uint16_t*>(enc + 0x12) = arg3;
    
    data12ae1748 = native::gameData<uint64_t*>(0x12ae1748);
    ecx_hash = enc9E;
    edx_val = 1;
    xaddResult = _InterlockedExchangeAdd(reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(data12ae1748) + ecx_hash * 4 + 0x1EAAC60), edx_val);
    *reinterpret_cast<uint32_t*>(enc + 0xC) = xaddResult;
    
    eax_hash = *reinterpret_cast<uint16_t*>(enc + 0x10);
    eax_hash <<= 0x15;
    edx_val &= 0xFFFFF;
    rdx_hash = static_cast<uint64_t>(edx_val) << 0x20;
    rdx_hash |= eax_hash;
    
    eax_low = *reinterpret_cast<uint16_t*>(enc + 0x12);
    eax_low &= 0xFF;
    rax_hash = static_cast<uint64_t>(eax_low) << 0x36;
    rax_hash |= rdx_hash;
    
    rcx_base = *reinterpret_cast<uint64_t**>(enc);
    r14d = edi;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rcx_base) + r14d * 8 + 0x14700) = rax_hash;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(rcx_base) + r14d * 2 + 0x94700) = static_cast<uint16_t>(edi);
    
    enc6AC = enc[0x6AC];
    enc[0xE2] = enc6AC;
    
    enc694 = *reinterpret_cast<uint64_t*>(enc + 0x694);
    *reinterpret_cast<uint64_t*>(enc + 0xC0) = enc694;
    
    if (enc[0x688] != 1) {
        goto loc_bc61379;
    }
    
    // Hash computation via sub_bc76610 - 0xbc612fd..0xbc6131c
    {
        alignas(16) uint32_t hashState[4] = {0, 0, 0, 0};
        sub_bc76610(hashState, 0x514);
        
        // Hash mixing (MurmurHash3-like) - 0xbc6131c..0xbc6136c
        uint32_t eax_mix = hashState[1] * 0x5BD1E995;
        uint32_t ecx_mix = eax_mix >> 0x18;
        ecx_mix ^= eax_mix;
        eax_mix = ecx_mix * 0x5BD1E995;
        ecx_mix = hashState[0] * 0x5BD1E995;
        uint32_t edx_mix = hashState[3] * 0x5BD1E995;
        ecx_mix ^= eax_mix;
        eax_mix = edx_mix;
        eax_mix >>= 0x18;
        eax_mix ^= edx_mix;
        eax_mix *= 0x5BD1E995;
        ecx_mix *= 0x5BD1E995;
        ecx_mix ^= eax_mix;
        eax_mix = ecx_mix;
        eax_mix >>= 0xD;
        eax_mix ^= ecx_mix;
        eax_mix *= 0x5BD1E995;
        ecx_mix = eax_mix;
        ecx_mix >>= 0xF;
        ecx_mix ^= eax_mix;
        
        *reinterpret_cast<uint32_t*>(enc + 0x654) = ecx_mix;
    }
    enc[0x688] = 0;
    
loc_bc61379:
    // 0xbc61379..0xbc613e9 - loc_bc61379
    rcx_base = *reinterpret_cast<uint64_t**>(enc);
    rcx_shifted = static_cast<uint64_t>(r14d) << 7;
    edx_val2 = *reinterpret_cast<uint32_t*>(rbx + 0x20);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(rcx_base) + rcx_shifted + 0xB4720) = edx_val2;
    
    xmm0 = *reinterpret_cast<__m128*>(rbx);
    xmm1 = *reinterpret_cast<__m128*>(rbx + 0x10);
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx_base) + rcx_shifted + 0xB4710) = xmm1;
    *reinterpret_cast<__m128*>(reinterpret_cast<uint8_t*>(rcx_base) + rcx_shifted + 0xB4700) = xmm0;
    
    r15_base = *reinterpret_cast<uint64_t**>(enc);
    cmdBuffer = reinterpret_cast<uint8_t*>(r15_base) + 0x8B4700;
    srcBuffer = enc + 0x140;
    
    sub_bc7a7c0(cmdBuffer, edi);
    
    rcx_eec = static_cast<uint64_t>(r14d) * 0x540;
    rcx_eec += *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(r15_base) + 0x8B4700);
    
    sub_eec6ec0(reinterpret_cast<void*>(rcx_eec), srcBuffer, 0x518);
    
    enc680 = *reinterpret_cast<uint64_t**>(enc + 0x680);
    if (enc680 != nullptr) {
        rcx_base = *reinterpret_cast<uint64_t**>(enc);
        sub_bc60f10(encoder, edi);
    }
    
    // 0xbc613ee..0xbc61435 - loc_bc613ee
    *reinterpret_cast<uint64_t*>(enc + 0xC0) = 0;
    *reinterpret_cast<uint32_t*>(enc + 0xC8) = 0;
    
    defaultXmm = *reinterpret_cast<__m128*>(native::gameData<void*>(0xf441420));
    *reinterpret_cast<__m128*>(enc + 0xD0) = defaultXmm;
    
    *reinterpret_cast<uint32_t*>(enc + 0xE0) = 0xFF0000;
    *reinterpret_cast<uint16_t*>(enc + 0xCC) = 0xFFFF;
    
    enc698 = *reinterpret_cast<uint32_t*>(enc + 0x698);
    *reinterpret_cast<uint32_t*>(enc + 0x694) = enc698;
    
    // 0xbc61440..0xbc61483 - loc_bc61440 (loop)
    for (uint32_t rax_loop = 0x167; ; rax_loop += 0x28) {
        *reinterpret_cast<uint16_t*>(enc + rax_loop - 0x1D) = 0xFFFF;
        enc[rax_loop - 0x14] = 0;
        *reinterpret_cast<uint32_t*>(enc + rax_loop - 0x27) = 0;
        *reinterpret_cast<uint32_t*>(enc + rax_loop - 0x1B) = 0xFFFFFFFF;
        
        if (rax_loop == 0x667) break;
        
        *reinterpret_cast<uint16_t*>(enc + rax_loop - 9) = 0xFFFF;
        enc[rax_loop] = 0;
        *reinterpret_cast<uint32_t*>(enc + rax_loop - 0x13) = 0;
        *reinterpret_cast<uint32_t*>(enc + rax_loop - 7) = 0xFFFFFFFF;
    }
    
    // 0xbc61485..0xbc614a8 - loc_bc61485
    rdi_ptr = *reinterpret_cast<uint64_t*>(enc + 0x680);
    if (rdi_ptr == 0) {
        goto loc_bc61516;
    }
    
    rcx_data = native::gameData<uint64_t>(0x12adf800);
    if (rcx_data == 0) {
        goto loc_bc614fc;
    }
    
    ebx_counter = 0;
    xmm6_val = _mm_setzero_ps();
    
    // 0xbc614b0..0xbc614ed - loc_bc614b0 / loc_bc614de loop
    while (true) {
        uint8_t* r14_ptr = reinterpret_cast<uint8_t*>(rdi_ptr) + ebx_counter;
        uint64_t rdx_val = *reinterpret_cast<uint64_t*>(r14_ptr);
        
        // 0xbc614b3..0xbc614b6: rax = *(rcx_data + 8) - this is the actual target function
        // rcx_data = data_12adf800 (from 0xbc61495)
        uint64_t target_fn = *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rcx_data) + 8);
        
        // 0xbc614d1: call qword ptr [0xF99FFA0] -> sub_eea6040 (jmp rax)
        // sub_eea6040 tails to RAX = target_fn with RCX = rcx_data, RDX = rdx_val, R8=0, R9=0, stack=0
        using FnEea6040 = void(*)(uint64_t, uint64_t, uint32_t, uint32_t, uint32_t, uint32_t);
        reinterpret_cast<FnEea6040>(target_fn)(rcx_data, rdx_val, 0, 0, 0, 0);
        
        rcx_data = native::gameData<uint64_t>(0x12adf800);
        
        // 0xbc614de..0xbc614ed
        *reinterpret_cast<__m128*>(r14_ptr) = xmm6_val;
        ebx_counter += 0x10;
        if (ebx_counter == 0x410) {
            break;
        }
        
        // 0xbc614ef..0xbc614fa
        if (rcx_data == 0) {
            goto loc_bc614de_zero_rcx;
        }
    }
    
loc_bc614de_zero_rcx:
    
loc_bc614fc:
    // 0xbc614fc..0xbc61507 - loc_bc614fc
    {
        using FnEec6ed0 = void(*)(uint64_t, uint32_t, uint32_t);
        native::gameData<FnEec6ed0>(0xeec6ed0)(rdi_ptr, 0x410, 0);
    }
    
    // 0xbc6150c..0xbc6150c - loc_bc6150c
    *reinterpret_cast<uint32_t*>(rdi_ptr + 0x410) = 0;
    
loc_bc61516:
    // 0xbc61516..0xbc61516 - loc_bc61516
    enc[0x688] = 1;
    
loc_bc6151d:
    // 0xbc6151d..0xbc61542 - loc_bc6151d (epilog)
    finalCookie = native::gameData<uint64_t>(0x1230a0c0);
    finalCookie ^= reinterpret_cast<uint64_t>(&stackCookie);
    if (finalCookie != stackCookie) {
        native::gameData<void(*)(uint64_t)>(0xe951550)(finalCookie);
    }
    return;
    
    // 0xbc61543..0xbc61550 - loc_bc61543 (stack cookie failure - unreachable in normal flow)
    // This code path is only reached via the jne at 0xbc6152f
    // It's kept for completeness but will never be reached from normal flow
    // since we return above
}

// Layout assertions for structs accessed by this function
#pragma pack(push, 1)

// EncoderImpl layout matching sub_bc60740.h (verified against disassembly)
struct EncoderImpl {
    void* m_frame;                    // +0x000
    // SortKey m_key at +0x008 (0x18 bytes)
    std::uint8_t m_key_pad0[8];       // +0x008..+0x00F
    std::uint32_t m_key_depth;        // +0x010
    std::uint32_t m_key_seq;          // +0x014
    std::uint16_t m_key_program;      // +0x018
    std::uint16_t m_key_view;         // +0x01A
    std::uint8_t m_key_trans;         // +0x01C
    std::uint8_t m_key_pad1[3];       // +0x01D..+0x01F
    std::uint8_t pad_0x20[0x20];      // +0x020..+0x03F
    // RenderDraw m_draw at +0x040 (0x80 bytes) - only fields accessed by this function
    std::uint8_t m_draw_pad0[0x3C];   // +0x040..+0x07B
    std::uint32_t m_draw_field7C;     // +0x07C (within m_draw)
    std::uint8_t m_draw_pad1[0x40];   // +0x080..+0x0BF
    // pad_0xC0[0x80] to reach 0x140
    std::uint8_t pad_0xC0[0x80];      // +0x0C0..+0x13F
    // RenderBind m_bind at +0x140 (0x514 bytes)
    std::uint8_t m_bind_data[0x514];  // +0x140..+0x653
    std::uint32_t m_bindHash;         // +0x654
    std::uint8_t pad_0x658[0x28];     // +0x658..+0x67F
    void* m_sideTable;                // +0x680
    std::uint8_t m_bindDirty;         // +0x688
    std::uint8_t pad_0x689[3];        // +0x689..+0x68B
    std::uint32_t m_numSubmitted;     // +0x68C
    std::uint32_t m_numDropped;       // +0x690
    std::uint32_t m_uniformBegin;     // +0x694
    std::uint32_t m_uniformEnd;       // +0x698
    std::uint32_t m_numVertices[4];   // +0x69C..+0x6AB
    std::uint8_t m_uniformIdx;        // +0x6AC
    std::uint8_t m_discard;           // +0x6AD
    std::uint8_t pad_0x6AE[2];        // +0x6AE..+0x6AF
    void* m_ctx;                      // +0x6B0
};

// Frame (inner object) layout matching InnerObj from sub_bc61560.h
struct Frame {
    void* vptr;                       // +0x000000
    std::uint8_t pad0x0008[0x14700 - 0x0008];
    std::uint64_t* u64Array;          // +0x0014700 (dispatchHash array)
    std::uint8_t pad0x14708[0x94700 - 0x14708];
    std::uint16_t* u16Array;          // +0x0094700 (dispatchIndex array)
    std::uint8_t pad0x94708[0x8B4700 - 0x94708];
    void* sideTables;                 // +0x008B4700 (cmdBuffer base)
    std::uint8_t pad0x8B4708[0xDC57E0 - 0x8B4708];
    void** entryArray;                // +0x00DC57E0 (dispatchTable pointer)
    std::uint32_t atomicCounter;      // +0x00DC57E8 (dispatchCounter)
};

struct SideTableEntry {
    void* m_ptr;                      // +0x000
    std::uint64_t m_reserved;         // +0x008
};

struct SideTable {
    SideTableEntry m_entries[65];     // +0x000..+0x40F
    std::uint32_t m_count;            // +0x410
};

#pragma pack(pop)

// EncoderImpl assertions
static_assert(offsetof(EncoderImpl, m_frame) == 0x000, "EncoderImpl m_frame at +0x000");
static_assert(offsetof(EncoderImpl, m_key_depth) == 0x010, "EncoderImpl m_key_depth at +0x010");
static_assert(offsetof(EncoderImpl, m_key_seq) == 0x014, "EncoderImpl m_key_seq at +0x014");
static_assert(offsetof(EncoderImpl, m_key_program) == 0x018, "EncoderImpl m_key_program at +0x018");
static_assert(offsetof(EncoderImpl, m_key_view) == 0x01A, "EncoderImpl m_key_view at +0x01A");
static_assert(offsetof(EncoderImpl, m_draw_field7C) == 0x07C, "EncoderImpl m_draw_field7C at +0x07C");
static_assert(offsetof(EncoderImpl, m_bind_data) == 0x140, "EncoderImpl m_bind_data at +0x140");
static_assert(offsetof(EncoderImpl, m_bindHash) == 0x654, "EncoderImpl m_bindHash at +0x654");
static_assert(offsetof(EncoderImpl, m_sideTable) == 0x680, "EncoderImpl m_sideTable at +0x680");
static_assert(offsetof(EncoderImpl, m_bindDirty) == 0x688, "EncoderImpl m_bindDirty at +0x688");
static_assert(offsetof(EncoderImpl, m_numSubmitted) == 0x68C, "EncoderImpl m_numSubmitted at +0x68C");
static_assert(offsetof(EncoderImpl, m_numDropped) == 0x690, "EncoderImpl m_numDropped at +0x690");
static_assert(offsetof(EncoderImpl, m_uniformBegin) == 0x694, "EncoderImpl m_uniformBegin at +0x694");
static_assert(offsetof(EncoderImpl, m_uniformEnd) == 0x698, "EncoderImpl m_uniformEnd at +0x698");
static_assert(offsetof(EncoderImpl, m_uniformIdx) == 0x6AC, "EncoderImpl m_uniformIdx at +0x6AC");
static_assert(offsetof(EncoderImpl, m_discard) == 0x6AD, "EncoderImpl m_discard at +0x6AD");

// Frame assertions
static_assert(offsetof(Frame, vptr) == 0x000000, "Frame vptr at +0x000000");
static_assert(offsetof(Frame, u64Array) == 0x0014700, "Frame u64Array at +0x0014700");
static_assert(offsetof(Frame, u16Array) == 0x0094700, "Frame u16Array at +0x0094700");
static_assert(offsetof(Frame, sideTables) == 0x008B4700, "Frame sideTables at +0x008B4700");
static_assert(offsetof(Frame, entryArray) == 0x00DC57E0, "Frame entryArray at +0x00DC57E0");
static_assert(offsetof(Frame, atomicCounter) == 0x00DC57E8, "Frame atomicCounter at +0x00DC57E8");

// SideTable assertions
static_assert(offsetof(SideTableEntry, m_ptr) == 0x000, "SideTableEntry m_ptr at +0x000");
static_assert(offsetof(SideTableEntry, m_reserved) == 0x008, "SideTableEntry m_reserved at +0x008");
static_assert(sizeof(SideTableEntry) == 0x010, "SideTableEntry size 0x10");
static_assert(offsetof(SideTable, m_entries) == 0x000, "SideTable m_entries at +0x000");
static_assert(offsetof(SideTable, m_count) == 0x410, "SideTable m_count at +0x410");
static_assert(sizeof(SideTable) == 0x414, "SideTable size 0x414");

// Verbatim log of every call instruction in [0xbc61140, 0xbc61551) (rdis dis output, two spaces after address):
#if 0
0xbc611f6  call 0xBC60D10                                ; -> sub_bc60d10
0xbc61317  call 0xBC76610                                ; -> sub_bc76610
0xbc613b7  call 0xBC7A7C0                                ; -> sub_bc7a7c0
0xbc613d3  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xbc613e9  call 0xBC60F10                                ; -> sub_bc60f10
0xbc614d1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc61507  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xbc6154b  call 0xE951550                                ; -> sub_e951550
#endif

// Calls out of lifted code:
//   sub_bc60d10 (0xbc60d10, lift set) - call 0xBC60D10                                ; -> sub_bc60d10
//   sub_bc76610 (0xbc76610, lift set) - call 0xBC76610                                ; -> sub_bc76610
//   sub_bc7a7c0 (0xbc7a7c0, lift set) - call 0xBC7A7C0                                ; -> sub_bc7a7c0
//   sub_eec6ec0 (0xeec6ec0, lift set) - call 0xEEC6EC0                                ; -> sub_eec6ec0
//   sub_bc60f10 (0xbc60f10, lift set) - call 0xBC60F10                                ; -> sub_bc60f10
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_eec6ed0 (0xeec6ed0, boundary) - call 0xEEC6ED0                                ; -> sub_eec6ed0
//   sub_e951550 (0xe951550, boundary) - call 0xE951550                                ; -> sub_e951550
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_bc61140, "sub_bc61140", 0xbc61140, sub_bc61140, nullptr);

} // namespace native::bgfx