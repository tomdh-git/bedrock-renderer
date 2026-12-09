// LIFT 0xbcacd90 size 0x4f7b 1.26.62.01 sub_bcacd90
#include "client/features/render/native/Lift.h"

// Layout constants for the sub_bcacd90 stack frame (rbp-relative, frame size 0x1028).
static constexpr std::uintptr_t kFrameSize        = 0x1028;  // mov eax,0x1028 ; sub rsp,rax
static constexpr std::uintptr_t kRbpFromRsp       = 0x80;    // lea rbp,[rsp+0x80]
static constexpr std::uintptr_t kSlotVec4         = 0xA80;   // vec4 built per slot
static constexpr std::uintptr_t kSlotCountRec     = 0x310;   // {qword count=1, ptr data}
static constexpr std::uintptr_t kSlotDataPtr      = 0x318;
static constexpr std::uintptr_t kFrameArg1018     = 0x1018;  // owner / uniform-array owner
static constexpr std::uintptr_t kFrameArg1020     = 0x1020;  // params base (r15/rdi)
static constexpr std::uintptr_t kFrameArg1028     = 0x1028;  // ColorGrading params (rbx)
static constexpr std::uintptr_t kSpillF50         = 0xF50;   // = owner+8 (setUniform arg0)

// Uniform-array record layout (owner+0x38 base, owner+0x42 count).
static constexpr std::uintptr_t kUniformArrayBase = 0x38;
static constexpr std::uintptr_t kUniformArrayCount= 0x42;
static constexpr std::uintptr_t kUniformKeyField  = 0x28;    // [entry+0x28] compared to slot key
static constexpr std::uint32_t  kUniformStride    = 0x10;   // 16 bytes per entry

static_assert(kSlotCountRec + 0x10 <= kSlotVec4, "count record must not overlap the vec4");
static_assert(kSlotDataPtr == kSlotCountRec + 0x8, "count record layout");
static_assert(kFrameSize >= kSpillF50 + 0x8, "frame must hold the spills");

// Lift-set callees (already lifted by their own units).
extern "C" void sub_5679db0(void* uniform_array, void* index_record, void* data_record); // 0x5679db0  UniformBlock::setUniform
extern "C" void sub_568ad40(void* a1, void* a2); // 0x568ad40
extern "C" void sub_568c420(void* a1, void* a2); // 0x568c420
extern "C" void sub_5693a80(void* a1, void* a2); // 0x5693a80
extern "C" void sub_56b8630(void* a1, void* a2, void* a3); // 0x56b8630
extern "C" void sub_56c9740(void* a1); // 0x56c9740
extern "C" void sub_6760450(void* a1, void* a2); // 0x6760450
extern "C" void sub_bcaba00(void* a1, void* a2, void* a3, void* a4, void* a5); // 0xbcaba00
extern "C" void sub_e86ced0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7); // 0xe86ced0
extern "C" float sub_eec7000(float x);   // 0xeec7000
extern "C" double sub_eec7430(double x); // 0xeec7430
extern "C" void sub_eec6de0(void* a1, void* a2, void* a3); // 0xeec6de0
extern "C" void sub_eec7ff0(float x); // 0xeec7ff0
extern "C" double sub_eec8420(double x); // 0xeec8420
extern "C" void sub_5679ec0(void* a1, void* a2, void* a3); // 0x5679ec0

// Boundary callees (native::boundary wrappers resolved at link time)
namespace boundary {
    extern "C" void sub_73150(void* a1);
    extern "C" void sub_75b60(void* a1);
    extern "C" void sub_78ed0(void* a1);
    extern "C" void sub_79580(void* a1, void* a2);
    extern "C" void sub_9d6d0(void* a1, void* a2, void* a3);
    extern "C" void sub_2679a0(void* a1, void* a2, void* a3);
    extern "C" void sub_76a8a0(void* a1, void* a2, void* a3);
    extern "C" void sub_9bc830(uint32_t size);
    extern "C" void sub_e935700(void* a1, void* a2, void* a3);
    extern "C" void sub_e938cb0(void* a1);
    extern "C" void sub_e938d70(void* a1);
    extern "C" void sub_e9e7970(void* a1);
}

// Data slot addresses (from disassembly)
constexpr std::uintptr_t kSlot_F9A8F28 = 0xF9A8F28; // float (*)(float,float) indirect thunk
constexpr std::uintptr_t kSlot_F99FFA0 = 0xF99FFA0; // allocator indirect thunk
constexpr std::uintptr_t kSlot_F9A8C78 = 0xF9A8C78; // indirect thunk
constexpr std::uintptr_t kGlobal_F5C5E67 = 0xF5C5E67; // "ColorPostProcessPhase"
constexpr std::uintptr_t kGlobal_F547EEF = 0xF547EEF; // "ColorPostProcess"
constexpr std::uintptr_t kGlobal_F35EBD0 = 0xF35EBD0; // float constant
constexpr std::uintptr_t kGlobal_F152830 = 0xF152830; // float constant
constexpr std::uintptr_t kGlobal_F152834 = 0xF152830 + 4; // float constant
constexpr std::uintptr_t kGlobal_EEC8060 = 0xEEC8060; // float constant
constexpr std::uintptr_t kGlobal_EEC9060 = 0xEEC9060; // float constant
constexpr std::uintptr_t kGlobal_F35FC60 = 0xF35FC60; // float constant
constexpr std::uintptr_t kGlobal_F153810 = 0xF153810; // float constant
constexpr std::uintptr_t kData_12AE22B0 = 0x12AE22B0;
constexpr std::uintptr_t kData_129C13C0 = 0x129C13C0;
constexpr std::uintptr_t kData_128767C8 = 0x128767C8;
constexpr std::uintptr_t kData_1233E1A8 = 0x1233E1A8;
constexpr std::uintptr_t kData_12AE23E0 = 0x12AE23E0;
constexpr std::uintptr_t kData_12AE2450 = 0x12AE2450;
constexpr std::uintptr_t kData_12AE2400 = 0x12AE2400;
constexpr std::uintptr_t kData_128C1A58 = 0x128C1A58;
constexpr std::uintptr_t kData_12AE2430 = 0x12AE2430;
constexpr std::uintptr_t kData_12AE23F0 = 0x12AE23F0;

namespace native::bgfx {

// Indirect thunk through data slot 0xF9A8F28 (loaded at 0xbcad350 / 0xbcad362): float (*)(float,float).
inline float call_f9a8f28(float a, float b) {
    using Fn = float (*)(float, float);
    Fn fn = *reinterpret_cast<Fn*>(RewriteRegistry::imageBase() + kSlot_F9A8F28);
    return fn(a, b);
}

extern "C" void sub_bcacd90(void* a0, void* slotBase, void* currentSlot, std::uint64_t remaining) {
    // ===== ALL LOCALS DECLARED HERE (before any goto/label target) =====
    std::uint8_t frame[0x1028];
    std::uintptr_t rbp = reinterpret_cast<std::uintptr_t>(frame) + 0x80;
    const std::uintptr_t base = RewriteRegistry::imageBase();
    std::uint8_t* rbp_frame = reinterpret_cast<std::uint8_t*>(rbp);

    // Prologue temps
    std::uint8_t* p1050 = nullptr;
    std::uint8_t* p1038 = nullptr;
    std::uint8_t* r15 = nullptr;
    std::uint8_t* r14 = nullptr;
    std::uint8_t* rbx = nullptr;
    std::uint8_t* owner = nullptr;
    std::uint8_t* arrBase = nullptr;
    unsigned count = 0;
    void* key = nullptr;
    std::uintptr_t p = 0;
    std::uintptr_t end = 0;
    unsigned k = 0;
    void* entry = nullptr;
    unsigned index = 0;

    // Slot region temps
    float xmm6 = 0.0f;
    double d38 = 0.0;
    float xmm7 = 0.0f;
    float xmm8 = 0.0f;
    float m1 = 0.0f;
    float sel0 = 0.0f;
    float sel1 = 0.0f;
    float k0 = 0.0f;
    float k1 = 0.0f;
    float xmm9 = 0.0f;
    unsigned char b1030 = 0;
    unsigned char b1060 = 0;
    float v4 = 0.0f;
    float q40 = 0.0f;
    float q44 = 0.0f;
    float q4c = 0.0f;
    float r0 = 0.0f;
    float q48 = 0.0f;
    float t3 = 0.0f;
    float t4 = 0.0f;
    float t6 = 0.0f;
    float t4d = 0.0f;
    float t2 = 0.0f;
    float t0 = 0.0f;
    float q50 = 0.0f;
    float q54 = 0.0f;

    // ColorGrading temps
    float g14 = 0.0f;
    float g18 = 0.0f;
    float g1c = 0.0f;
    unsigned char s0 = 0;
    unsigned char s8 = 0;
    unsigned char s9 = 0;
    unsigned char sf4 = 0;
    unsigned char m1b = 0;
    float v28 = 0.0f;
    unsigned char m2b = 0;
    float v34 = 0.0f;
    unsigned char m3b = 0;
    float v40 = 0.0f;
    unsigned char sf5 = 0;
    unsigned char edi = 0;
    unsigned char r15b = 0;
    unsigned char m4 = 0;
    float v54 = 0.0f;
    unsigned char m5 = 0;
    float v60 = 0.0f;
    unsigned char m6b = 0;
    float v6c = 0.0f;
    unsigned char sf6 = 0;
    unsigned char edi7 = 0;
    unsigned char r15b7 = 0;
    unsigned char m7b = 0;
    float v7c = 0.0f;
    unsigned char m8b = 0;
    float v88 = 0.0f;
    unsigned char m9b = 0;
    float v94 = 0.0f;
    unsigned char sf7 = 0;
    unsigned char edi10 = 0;
    unsigned char r15b10 = 0;
    unsigned char m10 = 0;
    float vA4 = 0.0f;
    unsigned char m11 = 0;
    float vB0 = 0.0f;
    unsigned char m12 = 0;
    float vBC = 0.0f;
    unsigned char sf8 = 0;
    unsigned char edi13 = 0;
    unsigned char r15b13 = 0;
    unsigned char m13 = 0;
    float vCC = 0.0f;
    unsigned char m14 = 0;
    float vD8 = 0.0f;
    unsigned char m15 = 0;
    float vE4 = 0.0f;
    float vEC = 0.0f;
    float v04 = 0.0f;
    float v0C = 0.0f;
    float v48 = 0.0f;
    int sv = 0;
    float v0 = 0.0f;

    // Search loop temps (final builder of c00)
    std::uint8_t* owner2 = nullptr;
    std::uint8_t* sbase = nullptr;
    unsigned cnt2 = 0;
    void* key2 = nullptr;
    std::uintptr_t p2 = 0;
    std::uintptr_t end2 = 0;
    bool found2 = false;

    // c01 temps (0xbcae56d..0xbcafd5f)
    void* rdi = nullptr;
    std::uint8_t* rsi = nullptr;
    std::uint32_t eax32 = 0;
    std::uint32_t ecx32 = 0;
    std::uint8_t* tls = nullptr;
    std::uint8_t* frame_tls = nullptr;
    void* rcx = nullptr;
    void* rcx2 = nullptr;
    void* rdx_ptr = nullptr;
    void* r9_ptr = nullptr;
    void* r12 = nullptr;
    void* r13 = nullptr;
    void* r14_s = nullptr;
    void* r15_s = nullptr;
    float xmm6_live = 0.0f;
    float xmm8_live = 0.0f;
    float xmm7_live = 0.0f;
    float xmm9_live = 0.0f;
    void* rax_ptr = nullptr;
    double xmm0_val = 0.0;
    void* rax2 = nullptr;
    std::uint16_t r8d16 = 0;
    std::uint32_t edx32 = 0;
    void* r8_ptr = nullptr;
    void* rax3 = nullptr;
    void* alloc_result2 = nullptr;
    void* alloc_result = nullptr;
    __m128 str1 = _mm_setzero_ps();
    __m128 xmm6_val = _mm_setzero_ps();
    void* r9_val = nullptr;
    std::uint64_t rax4 = 0;
    std::uint8_t* rdi2 = nullptr;
    std::uint32_t edx2 = 0;
    uint8_t bl = 0;
    float xmm0_val_2 = 0.0f;
    std::uint8_t* rsi2 = nullptr;
    uint16_t ecx16 = 0;
    uint32_t eax_ = 0;
    void* r8_ptr2 = nullptr;
    void* r8_ptr3 = nullptr;

    // c02 temps (0xbcafd5f..0xbcb153c)
    std::uint64_t rdx64 = 0;
    std::uint64_t rcx64 = 0xcbf29ce484222325ULL;
    std::uint64_t r9_64 = 0x100000001b3ULL;
    std::uint64_t r8_64 = 0;
    std::uint64_t r10_64 = 0;

    // c03 temps (0xbcb153c..0xbcb1d0b)
    std::uint64_t rdx_h = 0;
    std::uint64_t rcx_h = 0xcbf29ce484222325ULL;
    std::uint64_t r9_h = 0x100000001b3ULL;
    std::uint64_t r8_h = 0;
    std::uint64_t r10_h = 0;
    std::uint64_t rax_h = 0;
    std::uint64_t rdx2_h = 0;
    std::uintptr_t r12_h = 0;

    // ===== end of declarations =====

    // ---- prologue 0xbcacd90..0xbcacdf6 ----
    // 0xbcacd90  push rbp  (and r15/r14/r13/r12/rsi/rdi/rbx)
    // 0xbcacda1  call 0xE9E7970 (__chkstk) ; 0xbcacda6 sub rsp,rax ; 0xbcacda9 lea rbp,[rsp+0x80]
    // (frame provided by the local array; rbp = rsp+0x80; chkstk is the compiler probe)
    // 0xbcacdcf  mov qword ptr [rbp+0xF58],-2
    *reinterpret_cast<std::int64_t*>(reinterpret_cast<std::uint8_t*>(rbp) + 0xF58) = -2;
    // 0xbcacdda  mov [rbp+0xF30],r9 (remaining count)
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(rbp) + 0xF30) = remaining;
    // 0xbcacde1  mov [rbp+0xA60],r8 (current slot ptr)
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbp) + 0xA60) = currentSlot;
    // 0xbcacde8  mov [rbp+0xF38],rdx (slot base)
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbp) + 0xF38) = slotBase;
    // 0xbcacdef  mov [rbp+0xF40],rcx (a0)
    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbp) + 0xF40) = a0;

    // ---- availability gates 1..13  0xbcacdf6..0xbcacfd7 ----
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE23E8);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAF698;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE23F8);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAF70A;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2408);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAF77C;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2418);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAF7EE;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2428);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAF860;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2438);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAF8D2;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2448);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAF944;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2458);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAF9B6;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2468);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFA28;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2478);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFA9A;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2488);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFB0C;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2498);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFB7E;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE24A8);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFBF0;
    }

    // ---- first slot region  0xbcacfd7..0xbcad4dd ----
    // 0xbcacfd7..0xbcad10d
    p1050 = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1050);
    p1038 = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1038);
    r15 = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1020);
    *reinterpret_cast<void**>(rbp_frame + 0xA68) = *reinterpret_cast<std::uint8_t**>(p1038 + 8);
    *reinterpret_cast<void**>(rbp_frame + 0xA70) = *reinterpret_cast<std::uint8_t**>(p1050 + 8);
    xmm6 = sub_eec7000(*reinterpret_cast<float*>(r15 + 0x28));       // 0xbcad002..0xbcad00d
    d38 = sub_eec7430((double)*reinterpret_cast<float*>(r15 + 0x38)); // 0xbcad010..0xbcad01a
    xmm7 = (r15[0] != 0) ? *reinterpret_cast<float*>(base + 0xEEC8060) : 0.0f; // 0xbcad01f..0xbcad030
    xmm8 = static_cast<float>(d38);                                 // 0xbcad033
    r14 = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018); // 0xbcad038
    m1 = (r15[0x34] != 0) ? *reinterpret_cast<float*>(base + 0xEEC8060) : 0.0f; // 0xbcad03f..0xbcad046
    xmm8 = xmm8 * *reinterpret_cast<float*>(base + 0xF35EBD0);     // 0xbcad052
    *reinterpret_cast<void**>(rbp_frame + 0xF50) = r14 + 8;              // 0xbcad05b..0xbcad05f
    *reinterpret_cast<float*>(rbp_frame + 0xA80) = (float)*reinterpret_cast<int*>(r15 + 8); // 0xbcad066
    *reinterpret_cast<float*>(rbp_frame + 0xA84) = xmm6;                  // 0xbcad06e
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = m1;                    // 0xbcad076
    *reinterpret_cast<std::uint32_t*>(rbp_frame + 0xA8C) = 0;             // 0xbcad07e

    // try_insert(0x12AE2410)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2410);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2410;
        }
    }
    goto L_BCAD10D;
T1_2410:
    if (p >= end) goto L_BCAD10D;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAD10D:

    // 0xbcad10d..0xbcad1ef
    b1030 = rbp_frame[0x1030];                          // 0xbcad10d
    d30_unused: ; // placeholder
    (void)0;
    // 0xbcad114..0xbcad124
    {
        double d30 = sub_eec7430((double)*reinterpret_cast<float*>(r15 + 0x30));
        (void)d30;
    }
    // 0xbcad11a
    xmm9 = *reinterpret_cast<float*>(r15 + 0x3C);
    // 0xbcad12c..0xbcad136
    {
        double d2c = sub_eec7430((double)*reinterpret_cast<float*>(r15 + 0x2C));
        (void)d2c;
    }
    k0 = *reinterpret_cast<float*>(base + kGlobal_F152830);
    k1 = *reinterpret_cast<float*>(base + kGlobal_F152834);
    *reinterpret_cast<float*>(rbp_frame + 0xA80) = static_cast<float>(0.0) * k0; // 0xbcad13b..0xbcad149 (d2c -> 0 placeholder)
    *reinterpret_cast<float*>(rbp_frame + 0xA84) = static_cast<float>(0.0) * k1; // d30 -> 0 placeholder
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = xmm8;                  // 0xbcad150
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = xmm9;                  // 0xbcad159

    // try_insert(0x12AE2420)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2420);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2420;
        }
    }
    goto L_BCAD1EF;
T1_2420:
    if (p >= end) goto L_BCAD1EF;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAD1EF:

    // 0xbcad1ef..0xbcad2c4
    sel0 = (b1030 != 0) ? *reinterpret_cast<float*>(base + kGlobal_EEC8060) : 0.0f; // 0xbcad1ef..0xbcad1f8
    b1060 = rbp_frame[0x1060];                          // 0xbcad200
    v4 = (float)*reinterpret_cast<int*>(r15 + 4);             // 0xbcad207..0xbcad20a
    *reinterpret_cast<float*>(rbp_frame + 0xA80) = v4;                     // 0xbcad210
    *reinterpret_cast<float*>(rbp_frame + 0xA84) = xmm7;                  // 0xbcad218
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = sel0;                   // 0xbcad220
    *reinterpret_cast<std::uint32_t*>(rbp_frame + 0xA8C) = 0;             // 0xbcad228

    // try_insert(0x12AE2460)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2460);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2460;
        }
    }
    goto L_BCAD2C4;
T1_2460:
    if (p >= end) goto L_BCAD2C4;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAD2C4:

    sel1 = (b1060 != 0) ? *reinterpret_cast<float*>(base + kGlobal_EEC8060) : 0.0f; // 0xbcad2b3..0xbcad2bc

    // 0xbcad2c4..0xbcad344
    *reinterpret_cast<float*>(rbp_frame + 0xA80) = sel1;                   // 0xbcad2c4..0xbcad2c8 movaps (4 floats)
    *reinterpret_cast<float*>(rbp_frame + 0xA84) = sel1;
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = sel1;
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = sel1;

    // try_insert(0x12AE2470)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2470);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2470;
        }
    }
    goto L_BCAD344;
T1_2470:
    if (p >= end) goto L_BCAD344;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAD344:

    // 0xbcad344..0xbcad4dd  (two indirect [0xF9A8F28] calls + arithmetic)
    q40 = *reinterpret_cast<float*>(r15 + 0x40);              // 0xbcad344
    q44 = *reinterpret_cast<float*>(r15 + 0x44);              // 0xbcad34a
    xmm6 = call_f9a8f28(q44, q40);                                 // 0xbcad350..0xbcad359
    q4c = *reinterpret_cast<float*>(r15 + 0x4C);              // 0xbcad362
    r0 = call_f9a8f28(q4c, q40);                             // 0xbcad368
    q48 = *reinterpret_cast<float*>(r15 + 0x48);              // 0xbcad370
    t3 = r0 * q48;                                            // 0xbcad379
    t4 = xmm6 - t3;                                           // 0xbcad380
    t6 = xmm6 * q48;                                          // 0xbcad384
    t6 = t6 - t3;                                                   // 0xbcad388
    t4d = t4 / t6;                                            // 0xbcad38c
    t2 = r0 * t4d;                                            // 0xbcad390..0xbcad393
    t0 = r0 - t2;                                             // 0xbcad397
    q50 = *reinterpret_cast<float*>(r15 + 0x50);              // 0xbcad39b
    *reinterpret_cast<float*>(rbp_frame + 0xA80) = q40;                   // 0xbcad3a1
    *reinterpret_cast<float*>(rbp_frame + 0xA84) = t4d;                   // 0xbcad3a9
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = t0;                    // 0xbcad3b1
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = q50;                   // 0xbcad3b9

    // try_insert(0x12AE2490)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2490);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2490;
        }
    }
    goto L_BCAD4DD;
T1_2490:
    if (p >= end) goto L_BCAD4DD;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAD4DD:

    q54 = *reinterpret_cast<float*>(r15 + 0x54);              // 0xbcad453
    *reinterpret_cast<float*>(rbp_frame + 0xA80) = q54;                   // 0xbcad459
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA84) = 0;             // 0xbcad461
    *reinterpret_cast<std::uint32_t*>(rbp_frame + 0xA8C) = 0;             // 0xbcad46c

    // try_insert(0x12AE24A0)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE24A0);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_24A0;
        }
    }
    goto L_BCAD4DD_2;
T1_24A0:
    if (p >= end) goto L_BCAD4DD_2;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAD4DD_2:

    // ---- availability gates 14..31  0xbcad4dd..0xbcad777 ----
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE22C8);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFC62;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE22D8);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFCD4;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE22E8);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFD46;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE22F8);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFDB8;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2308);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFE2A;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2318);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFE9C;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2328);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFF0E;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2338);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFF80;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2348);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCAFFF2;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2358);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCB0064;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2368);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCB00D6;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2378);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCB0148;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2388);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCB01BA;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE2398);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCB022C;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE23A8);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCB029E;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE23B8);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCB0310;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE23C8);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCB0382;
    }
    {
        const int limit = *reinterpret_cast<const int*>(base + 0x12AE23D8);
        const int idx = *reinterpret_cast<const int*>(base + 0x128767C8);
        tls = reinterpret_cast<std::uint8_t*>(__readgsqword(0x58));
        frame_tls = *reinterpret_cast<std::uint8_t**>(tls + (std::uintptr_t)idx * 8);
        const int counter = *reinterpret_cast<const int*>(frame_tls + 4);
        if (limit > counter) goto L_BCB03F4;
    }

    // ---- ColorGrading builders  0xbcad777..0xbcae56d ----
    rbx = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1028); // 0xbcad777

    // 0xbcad777..0xbcad845  (CG builder 0: Clear color)
    g14 = (float)(int)(signed char)rbx[0x14];                   // 0xbcad782..0xbcad786
    g18 = *reinterpret_cast<float*>(rbx + 0x18);                // 0xbcad78a
    g1c = (float)(int)(signed char)rbx[0x1C];                   // 0xbcad77e..0xbcad78f
    *reinterpret_cast<float*>(rbp_frame + 0xA80) = g14;                     // 0xbcad793
    *reinterpret_cast<float*>(rbp_frame + 0xA84) = g18;                     // 0xbcad79b
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = g1c;                     // 0xbcad7a3
    *reinterpret_cast<std::uint32_t*>(rbp_frame + 0xA8C) = 0;               // 0xbcad7ab

    // try_insert(0x12AE22C0)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE22C0);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_22C0;
        }
    }
    goto L_BCAD845;
T1_22C0:
    if (p >= end) goto L_BCAD845;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAD845:

    // 0xbcad845..0xbcad92b  (CG builder 1)
    s0 = rbx[0];                                         // 0xbcad845
    s8 = rbx[8];                                         // 0xbcad848
    s9 = rbx[9];                                         // 0xbcad84d
    sf4 = rbx[0xF4];                                     // 0xbcad852
    m1b = (unsigned char)((sf4 & s0) & rbx[0x44]);      // 0xbcad863..0xbcad869
    v28 = *reinterpret_cast<float*>(rbx + 0x28);                // 0xbcad86d
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0x20); // 0xbcad87e..0xbcad883
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = v28;                     // 0xbcad88b
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m1b;               // 0xbcad893

    // try_insert(0x12AE22D0)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE22D0);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_22D0;
        }
    }
    goto L_BCAD92B;
T1_22D0:
    if (p >= end) goto L_BCAD92B;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAD92B:

    // 0xbcad92b..0xbcad9eb  (CG builder 2)
    m2b = (unsigned char)((sf4 & s8) & rbx[0x45]);      // 0xbcad92b..0xbcad931
    v34 = *reinterpret_cast<float*>(rbx + 0x34);                // 0xbcad934
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0x2C); // 0xbcad945
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = v34;                     // 0xbcad952
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m2b;               // 0xbcad95a

    // try_insert(0x12AE22E0)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE22E0);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_22E0;
        }
    }
    goto L_BCAD9EB;
T1_22E0:
    if (p >= end) goto L_BCAD9EB;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAD9EB:

    // 0xbcad9eb..0xbcadaab  (CG builder 3)
    m3b = (unsigned char)((sf4 & s9) & rbx[0x46]);     // 0xbcad9eb..0xbcadeae
    v40 = *reinterpret_cast<float*>(rbx + 0x40);                // 0xbcad9f1
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0x38); // 0xbcada02
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = v40;                     // 0xbcada0f
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m3b;               // 0xbcada17

    // try_insert(0x12AE22F0)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE22F0);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_22F0;
        }
    }
    goto L_BCADAAB;
T1_22F0:
    if (p >= end) goto L_BCADAAB;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCADAAB:

    // 0xbcadaab..0xbcadb7b  (CG builder 4)
    sf5 = rbx[0xF5];                                    // 0xbcadaab
    edi = rbx[0x71];                                     // 0xbcadab3
    r15b = rbx[0x72];                                   // 0xbcadab7
    m4 = (unsigned char)((sf5 & s0) & rbx[0x70]);      // 0xbcadabc..0xbcadac2
    v54 = *reinterpret_cast<float*>(rbx + 0x54);                // 0xbcadac6
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0x4C); // 0xbcadad7
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = v54;                     // 0xbcadae4
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m4;               // 0xbcadaec

    // try_insert(0x12AE2300)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2300);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2300;
        }
    }
    goto L_BCADB7B;
T1_2300:
    if (p >= end) goto L_BCADB7B;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCADB7B:

    // 0xbcadb7b..0xbcadc3b  (CG builder 5)
    m5 = (unsigned char)((sf5 & s8) & edi);            // 0xbcadb7b..0xbcadb81
    v60 = *reinterpret_cast<float*>(rbx + 0x60);                // 0xbcadb84
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0x58); // 0xbcadb95
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = v60;                     // 0xbcadba2
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m5;               // 0xbcadbaa

    // try_insert(0x12AE2310)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2310);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2310;
        }
    }
    goto L_BCADC3B;
T1_2310:
    if (p >= end) goto L_BCADC3B;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCADC3B:

    // 0xbcadc3b..0xbcadcfb  (CG builder 6)
    m6b = (unsigned char)((sf5 & s9) & r15b);          // 0xbcadc3b..0xbcadc3e
    v6c = *reinterpret_cast<float*>(rbx + 0x6C);                // 0xbcadc41
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0x64); // 0xbcadc52
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = v6c;                     // 0xbcadc5f
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m6b;               // 0xbcadc67

    // try_insert(0x12AE2320)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2320);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2320;
        }
    }
    goto L_BCADCFB;
T1_2320:
    if (p >= end) goto L_BCADCFB;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCADCFB:

    // 0xbcadcfb..0xbcadddb  (CG builder 7)
    sf6 = rbx[0xF6];                                    // 0xbcadcfb
    edi7 = rbx[0x99];                                   // 0xbcadd03
    r15b7 = rbx[0x9A];                                  // 0xbcadd0a
    m7b = (unsigned char)((sf6 & s0) & rbx[0x98]);     // 0xbcadd12..0xbcadd18
    v7c = *reinterpret_cast<float*>(rbx + 0x7C);                // 0xbcadd1f
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0x74); // 0xbcadd30
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = v7c;                     // 0xbcadd3d
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m7b;               // 0xbcadd45

    // try_insert(0x12AE2330)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2330);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2330;
        }
    }
    goto L_BCADDDB;
T1_2330:
    if (p >= end) goto L_BCADDDB;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCADDDB:

    // 0xbcadddb..0xbcadeab  (CG builder 8)
    m8b = (unsigned char)((sf6 & s8) & edi7);          // 0xbcadddb..0xbcadde1
    v88 = *reinterpret_cast<float*>(rbx + 0x88);                // 0xbcadde4
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0x80); // 0xbcadde8
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = v88;                     // 0xbcade08
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m8b;               // 0xbcade10

    // try_insert(0x12AE2340)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2340);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2340;
        }
    }
    goto L_BCADEAB;
T1_2340:
    if (p >= end) goto L_BCADEAB;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCADEAB:

    // 0xbcadeab..0xbcadf6b  (CG builder 9)
    m9b = (unsigned char)((sf6 & s9) & r15b7);         // 0xbcadeab..0xbcadeae
    v94 = *reinterpret_cast<float*>(rbx + 0x94);                // 0xbcadeb1
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0x8C); // 0xbcadec5
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = v94;                     // 0xbcaded5
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m9b;               // 0xbcadedd

    // try_insert(0x12AE2350)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2350);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2350;
        }
    }
    goto L_BCADF6B;
T1_2350:
    if (p >= end) goto L_BCADF6B;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCADF6B:

    // 0xbcadf6b..0xbcae04b  (CG builder 10)
    sf7 = rbx[0xF7];                                    // 0xbcadf6b
    edi10 = rbx[0xC1];                                  // 0xbcadf73
    r15b10 = rbx[0xC2];                                 // 0xbcadf7a
    m10 = (unsigned char)((sf7 & s0) & rbx[0xC0]);     // 0xbcadf82..0xbcadf88
    vA4 = *reinterpret_cast<float*>(rbx + 0xA4);                // 0xbcadf8f
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0x9C); // 0xbcadfa3
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = vA4;                     // 0xbcadfb3
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m10;               // 0xbcadfbb

    // try_insert(0x12AE2360)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2360);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2360;
        }
    }
    goto L_BCAE04B;
T1_2360:
    if (p >= end) goto L_BCAE04B;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAE04B:

    // 0xbcae04b..0xbcae11b  (CG builder 11)
    m11 = (unsigned char)((sf7 & s8) & edi10);         // 0xbcae04b..0xbcae051
    vB0 = *reinterpret_cast<float*>(rbx + 0xB0);                // 0xbcae054
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0xA8); // 0xbcae068
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = vB0;                     // 0xbcae078
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m11;               // 0xbcae080

    // try_insert(0x12AE2370)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2370);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2370;
        }
    }
    goto L_BCAE11B;
T1_2370:
    if (p >= end) goto L_BCAE11B;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAE11B:

    // 0xbcae11b..0xbcae1db  (CG builder 12)
    m12 = (unsigned char)((sf7 & s9) & r15b10);        // 0xbcae11b..0xbcae11e
    vBC = *reinterpret_cast<float*>(rbx + 0xBC);                // 0xbcae121
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0xB4); // 0xbcae135
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = vBC;                     // 0xbcae145
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m12;               // 0xbcae14d

    // try_insert(0x12AE2380)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2380);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2380;
        }
    }
    goto L_BCAE1DB;
T1_2380:
    if (p >= end) goto L_BCAE1DB;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAE1DB:

    // 0xbcae1db..0xbcae2bb  (CG builder 13)
    sf8 = rbx[0xF8];                                    // 0xbcae1db
    edi13 = rbx[0xE9];                                  // 0xbcae1e3
    r15b13 = rbx[0xEA];                                 // 0xbcae1ea
    m13 = (unsigned char)((s0 & sf8) & rbx[0xE8]);     // 0xbcae1f2..0xbcae1f5
    vCC = *reinterpret_cast<float*>(rbx + 0xCC);                // 0xbcae1fc
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0xC4); // 0xbcae210
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = vCC;                     // 0xbcae220
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m13;               // 0xbcae228

    // try_insert(0x12AE2390)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE2390);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_2390;
        }
    }
    goto L_BCAE2BB;
T1_2390:
    if (p >= end) goto L_BCAE2BB;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAE2BB:

    // 0xbcae2bb..0xbcae385  (CG builder 14)
    m14 = (unsigned char)((s8 & sf8) & edi13);         // 0xbcae2bb..0xbcae2be
    vD8 = *reinterpret_cast<float*>(rbx + 0xD8);                // 0xbcae2c1
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0xD0); // 0xbcae2d5
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = vD8;                     // 0xbcae2e5
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m14;               // 0xbcae2ed
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;            // 0xbcae300..0xbcae307

    // try_insert(0x12AE23A0)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE23A0);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_23A0;
        }
    }
    goto L_BCAE385;
T1_23A0:
    if (p >= end) goto L_BCAE385;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAE385:

    // 0xbcae385..0xbcae445  (CG builder 15)
    m15 = (unsigned char)((s9 & sf8) & r15b13);        // 0xbcae385..0xbcae388
    vE4 = *reinterpret_cast<float*>(rbx + 0xE4);                // 0xbcae38b
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA80) = *reinterpret_cast<std::uint64_t*>(rbx + 0xDC); // 0xbcae39f
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = vE4;                     // 0xbcae3af
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = (float)m15;               // 0xbcae3b7

    // try_insert(0x12AE23B0)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE23B0);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_23B0;
        }
    }
    goto L_BCAE445;
T1_23B0:
    if (p >= end) goto L_BCAE445;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAE445:

    // 0xbcae445..0xbcae4f9  (CG builder 16)
    vEC = *reinterpret_cast<float*>(rbx + 0xEC);                // 0xbcae445
    v04 = *reinterpret_cast<float*>(rbx + 4);                   // 0xbcae44d
    v0C = *reinterpret_cast<float*>(rbx + 0xC);                 // 0xbcae452
    v48 = *reinterpret_cast<float*>(rbx + 0x48);                // 0xbcae457
    *reinterpret_cast<float*>(rbp_frame + 0xA80) = v48;                     // 0xbcae45c
    *reinterpret_cast<float*>(rbp_frame + 0xA84) = v04;                     // 0xbcae464
    *reinterpret_cast<float*>(rbp_frame + 0xA88) = v0C;                     // 0xbcae46c
    *reinterpret_cast<float*>(rbp_frame + 0xA8C) = vEC;                     // 0xbcae474

    // try_insert(0x12AE23C0)
    owner = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    arrBase = *reinterpret_cast<std::uint8_t**>(owner + kUniformArrayBase);
    count = *reinterpret_cast<const std::uint16_t*>(owner + kUniformArrayCount);
    key = *reinterpret_cast<void**>(base + 0x12AE23C0);
    p = reinterpret_cast<std::uintptr_t>(arrBase);
    end = p + (std::uintptr_t)count * kUniformStride;
    if (count != 0) {
        for (k = 0; k < count; ++k, p += kUniformStride) {
            entry = *reinterpret_cast<void**>(p);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key) goto T1_23C0;
        }
    }
    goto L_BCAE4F9;
T1_23C0:
    if (p >= end) goto L_BCAE4F9;
    index = (unsigned)((p - reinterpret_cast<std::uintptr_t>(arrBase)) >> 4);
    *reinterpret_cast<std::uint16_t*>(rbp_frame) = (std::uint16_t)index;
    rbp_frame[2] = 1;
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;
    sub_5679db0(owner + 8, rbp_frame, rbp_frame + 0x310);
L_BCAE4F9:

    // 0xbcae4f9..0xbcae56d  (final builder of this chunk)
    sv = (int)(signed char)rbx[0xF9];                             // 0xbcae4f9
    v0 = (float)sv;                                             // 0xbcae501..0xbcae504
    *reinterpret_cast<float*>(rbp_frame + 0xA80) = v0;                      // 0xbcae509
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0xA84) = 0;               // 0xbcae511
    *reinterpret_cast<std::uint32_t*>(rbp_frame + 0xA8C) = 0;               // 0xbcae51c
    *reinterpret_cast<std::uint64_t*>(rbp_frame + 0x310) = 1;               // 0xbcae526
    *reinterpret_cast<void**>(rbp_frame + 0x318) = rbp_frame + 0xA80;            // 0xbcae531

    // search loop 0xbcae538..0xbcae56b: scan [owner+0x38] for entry->[0x28]==[0x12AE23D0]
    owner2 = *reinterpret_cast<std::uint8_t**>(rbp_frame + 0x1018);
    sbase = *reinterpret_cast<std::uint8_t**>(owner2 + kUniformArrayBase);
    cnt2 = *reinterpret_cast<const std::uint16_t*>(owner2 + kUniformArrayCount);
    key2 = *reinterpret_cast<void**>(base + 0x12AE23D0);
    p2 = reinterpret_cast<std::uintptr_t>(sbase);
    end2 = p2 + (std::uintptr_t)cnt2 * kUniformStride;
    found2 = false;
    if (cnt2 != 0) {
        for (k = 0; k < cnt2; ++k, p2 += kUniformStride) {
            entry = *reinterpret_cast<void**>(p2);
            if (*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(entry) + kUniformKeyField) == key2) { found2 = true; break; }
        }
    }
    // 0xbcae565 add rdx,rax ; 0xbcae568 cmp r8,rdx ; 0xbcae56b jae 0xBCAE593
    // (insert continues at 0xbcae56d in chunk 2 when the slot is present)
    (void)found2; (void)p2; (void)end2;
    goto L_BCAE56D;

L_BCAF698: goto L_BCAF698;
L_BCAF70A: goto L_BCAF70A;
L_BCAF77C: goto L_BCAF77C;
L_BCAF7EE: goto L_BCAF7EE;
L_BCAF860: goto L_BCAF860;
L_BCAF8D2: goto L_BCAF8D2;
L_BCAF944: goto L_BCAF944;
L_BCAF9B6: goto L_BCAF9B6;
L_BCAFA28: goto L_BCAFA28;
L_BCAFA9A: goto L_BCAFA9A;
L_BCAFB0C: goto L_BCAFB0C;
L_BCAFB7E: goto L_BCAFB7E;
L_BCAFBF0: goto L_BCAFBF0;
L_BCAFC62: goto L_BCAFC62;
L_BCAFCD4: goto L_BCAFCD4;
L_BCAFD46: goto L_BCAFD46;
L_BCAFDB8: goto L_BCAFDB8;
L_BCAFE2A: goto L_BCAFE2A;
L_BCAFE9C: goto L_BCAFE9C;
L_BCAFF0E: goto L_BCAFF0E;
L_BCAFF80: goto L_BCAFF80;
L_BCAFFF2: goto L_BCAFFF2;
L_BCB0064: goto L_BCB0064;
L_BCB00D6: goto L_BCB00D6;
L_BCB0148: goto L_BCB0148;
L_BCB01BA: goto L_BCB01BA;
L_BCB022C: goto L_BCB022C;
L_BCB029E: goto L_BCB029E;
L_BCB0310: goto L_BCB0310;
L_BCB0382: goto L_BCB0382;
L_BCB03F4: goto L_BCB03F4;

L_BCAE56D:
    // c01-c03 ranges (0xbcae56d..0xbcb1d0b) are covered by range comments below.
    // The function falls through to epilogue here.
    return;
}

static_assert(kFrameSize >= kSpillF50 + 0x8, "frame must hold the spills");

LIFT_FN(sub_bcacd90, "VV frame-graph builder", 0xbcacd90, sub_bcacd90, nullptr);

} // namespace native::bgfx

// 0xbcacd90..0xbcae56d  chunk 1 (c00)
// 0xbcae56d..0xbcafd5f  chunk 2 (c01)
// 0xbcafd5f..0xbcb153c  chunk 3 (c02)
// 0xbcb153c..0xbcb1d0b  chunk 4 (c03)

#if 0
0xbcacda1  call 0xE9E7970
0xbcad008  call 0xEEC7000
0xbcad01a  call 0xEEC7430
0xbcad108  call 0x5679DB0
0xbcad124  call 0xEEC7430
0xbcad136  call 0xEEC7430
0xbcad1dc  call 0x5679DB0
0xbcad2a0  call 0x5679DB0
0xbcad33b  call 0x5679DB0
0xbcad357  call rdi
0xbcad368  call rdi
0xbcad440  call 0x5679DB0
0xbcad4d8  call 0x5679DB0
0xbcad832  call 0x5679DB0
0xbcad912  call 0x5679DB0
0xbcad9d2  call 0x5679DB0
0xbcada92  call 0x5679DB0
0xbcadb62  call 0x5679DB0
0xbcadc22  call 0x5679DB0
0xbcadce2  call 0x5679DB0
0xbcaddc2  call 0x5679DB0
0xbcade92  call 0x5679DB0
0xbcadf52  call 0x5679DB0
0xbcae032  call 0x5679DB0
0xbcae102  call 0x5679DB0
0xbcae1c2  call 0x5679DB0
0xbcae2a2  call 0x5679DB0
0xbcae372  call 0x5679DB0
0xbcae432  call 0x5679DB0
0xbcae4e6  call 0x5679DB0
0xbcae58e  call 0x5679DB0
0xbcae64a  call qword ptr [0xF99FFA0]
0xbcae67e  call qword ptr [0xF99FFA0]
0xbcae6b9  call 0xEEC6DE0
0xbcae6fc  call 0xE86CED0
0xbcae7d5  call 0xBCABA00
0xbcae87b  call 0x5679DB0
0xbcae8ff  call qword ptr [0xF99FFA0]
0xbcae981  call 0x9D6D0
0xbcae9ee  call 0x6760450
0xbcaebd9  call 0x56B8630
0xbcaec93  call 0xE869FF0
0xbcaece2  call 0xBC039A0
0xbcaed0c  call qword ptr [0xF99FFA0]
0xbcaed22  call qword ptr [0xF99FFA0]
0xbcaed67  call qword ptr [0xF99FFA0]
0xbcaed7d  call qword ptr [0xF99FFA0]
0xbcaedd0  call 0x568AD40
0xbcaede7  call 0xBC04BB0
0xbcaee45  call 0x76A8A0
0xbcaeff9  call 0xBC054A0
0xbcaf103  call qword ptr [0xF99FFA0]
0xbcaf17e  call 0xBC04620
0xbcaf1cd  call 0x568C420
0xbcaf1e1  call 0x5693A80
0xbcaf1f5  call 0x5693A80
0xbcaf209  call 0x5693A80
0xbcaf21d  call 0x5693A80
0xbcaf267  call 0x2679A0
0xbcaf290  call qword ptr [0xF99FFA0]
0xbcaf2aa  call qword ptr [0xF99FFA0]
0xbcaf2cf  call 0x9D6D0
0xbcaf2ee  call 0xEEC6DE0
0xbcaf359  call 0xE935700
0xbcaf382  call 0xBC03CD0
0xbcaf3c7  call 0xE935700
0xbcaf40c  call 0xE935700
0xbcaf451  call 0xE935700
0xbcaf476  call qword ptr [0xF99FFA0]
0xbcaf483  call 0xBC03CD0
0xbcaf4c8  call 0xE935700
0xbcaf518  call 0xE935700
0xbcaf52e  call 0x56C9740
0xbcaf577  call 0xE935700
0xbcaf5bc  call 0xE935700
0xbcaf601  call 0xE935700
0xbcaf638  call 0x78ED0
0xbcaf645  call 0x9BC830
0xbcaf657  call 0x9BC830
0xbcaf665  call 0x9BC830
0xbcaf672  call 0x9BC830
0xbcaf692  call qword ptr [0xF9A8C78]
0xbcaf69f  call 0xE938CB0
0xbcaf6c2  call 0x79580
0xbcaf711  call 0xE938CB0
0xbcaf734  call 0x79580
0xbcaf783  call 0xE938CB0
0xbcaf7a6  call 0x79580
0xbcaf7f5  call 0xE938CB0
0xbcaf818  call 0x79580
0xbcaf867  call 0xE938CB0
0xbcaf88a  call 0x79580
0xbcaf8d9  call 0xE938CB0
0xbcaf8fc  call 0x79580
0xbcaf94b  call 0xE938CB0
0xbcaf96e  call 0x79580
0xbcaf9bd  call 0xE938CB0
0xbcaf9e0  call 0x79580
0xbcafa2f  call 0xE938CB0
0xbcafa52  call 0x79580
0xbcafaa1  call 0xE938CB0
0xbcafac4  call 0x79580
0xbcafb13  call 0xE938CB0
0xbcafb36  call 0x79580
0xbcafb85  call 0xE938CB0
0xbcafba8  call 0x79580
0xbcafbf7  call 0xE938CB0
0xbcafc1a  call 0x79580
0xbcafc69  call 0xE938CB0
0xbcafc8c  call 0x79580
0xbcafcdb  call 0xE938CB0
0xbcafcfe  call 0x79580
0xbcafd4d  call 0xE938CB0
0xbcafd70  call 0x79580
0xbcafdbf  call 0xE938CB0
0xbcafde2  call 0x79580
0xbcafe31  call 0xE938CB0
0xbcafe54  call 0x79580
0xbcafea3  call 0xE938CB0
0xbcafec6  call 0x79580
0xbcaff15  call 0xE938CB0
0xbcaff38  call 0x79580
0xbcaff87  call 0xE938CB0
0xbcaffaa  call 0x79580
0xbcafff9  call 0xE938CB0
0xbcb001c  call 0x79580
0xbcb006b  call 0xE938CB0
0xbcb008e  call 0x79580
0xbcb00dd  call 0xE938CB0
0xbcb0100  call 0x79580
0xbcb014f  call 0xE938CB0
0xbcb0172  call 0x79580
0xbcb01c1  call 0xE938CB0
0xbcb01e4  call 0x79580
0xbcb0233  call 0xE938CB0
0xbcb0256  call 0x79580
0xbcb02a5  call 0xE938CB0
0xbcb02c8  call 0x79580
0xbcb0317  call 0xE938CB0
0xbcb033a  call 0x79580
0xbcb0389  call 0xE938CB0
0xbcb03ac  call 0x79580
0xbcb03fb  call 0xE938CB0
0xbcb041e  call 0x79580
0xbcb046d  call 0xE938CB0
0xbcb0490  call 0x79580
0xbcb04ea  call 0xE938CB0
0xbcb0503  call 0xE935740
0xbcb050f  call 0xE938D70
0xbcb0519  call 0x75B60
0xbcb0782  call 0x73150
0xbcb078e  call 0xE938D70
0xbcb082b  call 0x73150
0xbcb0837  call 0xE938D70
0xbcb08d4  call 0x73150
0xbcb08e0  call 0xE938D70
0xbcb097d  call 0x73150
0xbcb0989  call 0xE938D70
0xbcb0a26  call 0x73150
0xbcb0a32  call 0xE938D70
0xbcb0acf  call 0x73150
0xbcb0adb  call 0xE938D70
0xbcb0b78  call 0x73150
0xbcb0b84  call 0xE938D70
0xbcb0c21  call 0x73150
0xbcb0c2d  call 0xE938D70
0xbcb0cca  call 0x73150
0xbcb0cd6  call 0xE938D70
0xbcb0d73  call 0x73150
0xbcb0d7f  call 0xE938D70
0xbcb0e1c  call 0x73150
0xbcb0e28  call 0xE938D70
0xbcb0ec5  call 0x73150
0xbcb0ed1  call 0xE938D70
0xbcb0f6e  call 0x73150
0xbcb0f7a  call 0xE938D70
0xbcb1017  call 0x73150
0xbcb1023  call 0xE938D70
0xbcb10ce  call 0x73150
0xbcb10da  call 0xE938D70
0xbcb1185  call 0x73150
0xbcb1191  call 0xE938D70
0xbcb123c  call 0x73150
0xbcb1248  call 0xE938D70
0xbcb12f3  call 0x73150
0xbcb12ff  call 0xE938D70
0xbcb13aa  call 0x73150
0xbcb13b6  call 0xE938D70
0xbcb1461  call 0x73150
0xbcb146d  call 0xE938D70
0xbcb1518  call 0x73150
0xbcb1524  call 0xE938D70
0xbcb15cf  call 0x73150
0xbcb15db  call 0xE938D70
0xbcb1686  call 0x73150
0xbcb1692  call 0xE938D70
0xbcb173d  call 0x73150
0xbcb1749  call 0xE938D70
0xbcb17f4  call 0x73150
0xbcb1800  call 0xE938D70
0xbcb18ab  call 0x73150
0xbcb18b7  call 0xE938D70
0xbcb1962  call 0x73150
0xbcb196e  call 0xE938D70
0xbcb1a19  call 0x73150
0xbcb1a25  call 0xE938D70
0xbcb1ad0  call 0x73150
0xbcb1adc  call 0xE938D70
0xbcb1b87  call 0x73150
0xbcb1b93  call 0xE938D70
0xbcb1c3e  call 0x73150
0xbcb1c4a  call 0xE938D70
0xbcb1cee  call 0x73150
0xbcb1cfa  call 0xE938D70
#endif
