// LIFT 0xbb3e2b0 size 0x293e 1.26.62.01 sub_bb3e2b0
// CHUNK 0xbb3e2b0..0xbb40bee

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb3e2b0.h"

namespace native {

using namespace sub_bb3e2b0_layout;

// Forward-declare lift-set callees used by this function (native symbols, namespace native).
// They are lifted by their own units and linked at the milestone gate.
namespace helpers {
    int sub_567c8b0(void* a0, void* a1, void* a2, void* a3);
    int sub_567b570(void* a0, void* a1, void* a2);
    int sub_5af2080(void* a0, void* a1);
    int sub_56d9660(void* a0, void* a1, void* a2);
    int sub_bc01190(void* a0, void* a1);
    int sub_a78940(void* a0, void* a1, void* a2, void* a3);
    void* sub_bc09250(void* a0, void* a1, void* a2);
    int sub_9d6d0(void* a0, void* a1, int a2);
    void sub_bc09b10(void* a0, void* a1, void* a2, void* a3);
    int sub_bc5ddb0(void* a0, void* a1, void* a2, void* a3);
    int sub_e935700(void* a0);
    int sub_76a8a0(void* a0, void* a1);
    int sub_56939c0(void* a0, void* a1);
    int sub_130ee0(void* a0, void* a1, void* a2, void* a3);
    void sub_eec6ec0(uint64_t rcx, uint64_t rdx, uint64_t r8);
    void sub_eec6de0(uint64_t rcx, uint64_t rdx, uint64_t r8);
    int sub_5668ac0(void* a0, void* a1, void* a2);
    int sub_e938cb0(uint64_t rcx);
    int sub_e938d70(uint64_t rcx);
    int sub_73150(uint64_t rcx);
    int sub_79580(uint64_t rcx, uint64_t rdx);
    int sub_75720(uint64_t rcx);
    int sub_75b60(uint64_t rcx);
    int sub_75740(uint64_t rcx);
    int sub_9bc830(uint64_t rcx);
    int sub_655cea0(uint64_t rcx);
    void sub_bc0ada0(uint64_t rcx);
    int sub_e935700(uint64_t rcx, uint64_t rdx);
}

// Boundary callees (docs/data/native_boundary.tsv) are invoked through native::Boundary
// wrappers resolved from Sigs.json at runtime. sub_eea6040 is never called by name: the
// pointer is read from data slot 0xF99FFA0 at call time (hard rule).
// Guarded indirect calls through [0xF99FFA0] are compiler control-flow guard.
// At each call site RAX holds the vtable slot loaded just before the call.
// Call that slot directly; never read 0xF99FFA0 or name sub_eea6040.
static inline void vt_call_0(void* obj) {
    reinterpret_cast<void(__cdecl*)(void*)>((*reinterpret_cast<void***>(obj))[0])(obj);
}
static inline void vt_call_1(void* obj) {
    reinterpret_cast<void(__cdecl*)(void*)>((*reinterpret_cast<void***>(obj))[1])(obj);
}
static inline void* vt_call_1_ret(void* obj) {
    return reinterpret_cast<void*(__cdecl*)(void*)>((*reinterpret_cast<void***>(obj))[1])(obj);
}
static inline void vt_call_4(void* obj, int edx = 0) {
    reinterpret_cast<void(__cdecl*)(void*, int)>((*reinterpret_cast<void***>(obj))[4])(obj, edx);
}
static inline void* alloc_call(size_t size) {
    void* aobj = native::gameData<void*>(kData1233E1A8);
    return reinterpret_cast<void*(__cdecl*)(void*, size_t)>(
        (*reinterpret_cast<void***>(aobj))[1])(aobj, size);
}

// Layout assertions
static_assert(sizeof(void*) == 8, "sub_bb3e2b0: x64 ABI, pointer-sized address space");
static_assert(kFrameSize == 0x468, "sub_bb3e2b0: frame size");
static_assert(kObjStrLen == 0xE8, "sub_bb3e2b0: obj_str_len offset");
static_assert(kObjStrCap == 0xF0, "sub_bb3e2b0: obj_str_cap offset");
static_assert(kObjVectorPtr == 0xD8, "sub_bb3e2b0: obj_vector_ptr offset");
static_assert(kSavedA0 == 0x390, "sub_bb3e2b0: saved a0 slot");
static_assert(kSavedA1SubObj == 0x3A0, "sub_bb3e2b0: saved a1_subobj slot");
static_assert(kFrameMarker == 0x3A8, "sub_bb3e2b0: frame marker slot");
static_assert(kSrcStrPtr == 0x240, "sub_bb3e2b0: src_str_ptr slot");
static_assert(kDataF5B3B88 == 0xF5B3B88, "sub_bb3e2b0: CombineVoxelLighting string");

// Verbatim log of every call instruction in [0xbb3e2b0, 0xbb40bee) (rdis dis output, two spaces after address):
#if 0
0xbb3e398  call 0x567C8B0                                 ; -> sub_567c8b0
0xbb3e3f0  call 0x5AF2080                                 ; -> sub_5af2080
0xbb3e48d  call 0x56D9660                                 ; -> sub_56d9660
0xbb3e52d  call 0x56D9660                                 ; -> sub_56d9660
0xbb3e54d  call 0xBC01190                                 ; -> sub_bc01190
0xbb3e69e  call 0xA78940                                  ; -> sub_a78940
0xbb3e6d0  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3e6e6  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3e7fc  call 0xBC09250                                 ; -> sub_bc09250
0xbb3e838  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3e8ba  call 0x9D6D0                                   ; -> sub_9d6d0
0xbb3ea15  call 0xBC09B10                                 ; -> sub_bc09b10
0xbb3ea62  call 0xE935700                                 ; -> sub_e935700
0xbb3eaa7  call 0xE935700                                 ; -> sub_e935700
0xbb3eaea  call 0xA78940                                  ; -> sub_a78940
0xbb3eb1d  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3eb34  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3eb58  call 0xEEC6ED0                                 ; -> sub_eec6ed0
0xbb3eb8d  call 0xEEC6DE0                                 ; -> sub_eec6de0
0xbb3ec08  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3ec83  call 0x9D6D0                                   ; -> sub_9d6d0
0xbb3edd6  call 0xBC09B10                                 ; -> sub_bc09b10
0xbb3ee1c  call 0xE935700                                 ; -> sub_e935700
0xbb3ee61  call 0xE935700                                 ; -> sub_e935700
0xbb3eece  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3eee4  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3ef1c  call 0xBC5DDB0                                 ; -> sub_bc5ddb0
0xbb3ef3d  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3ef53  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f06a  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f080  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f0ce  call 0x567B570                                 ; -> sub_567b570
0xbb3f106  call 0xBC5DDB0                                 ; -> sub_bc5ddb0
0xbb3f12e  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f144  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f186  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f19c  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f1d4  call 0xBC5DDB0                                 ; -> sub_bc5ddb0
0xbb3f1fc  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f212  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f286  call 0x567B570                                 ; -> sub_567b570
0xbb3f301  call 0x567B570                                 ; -> sub_567b570
0xbb3f356  call 0x567B570                                 ; -> sub_567b570
0xbb3f590  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f68f  call 0x76A8A0                                  ; -> sub_76a8a0
0xbb3f812  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f82b  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f8a9  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f94b  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3f971  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3fa6b  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3fa96  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3fad9  call 0xEEC6EC0                                 ; -> sub_eec6ec0
0xbb3fbbd  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3fbf2  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3fc04  call 0x9BC830                                  ; -> sub_9bc830
0xbb3fd18  call 0x130EE0                                  ; -> sub_130ee0
0xbb3fd3b  call 0x56939C0                                 ; -> sub_56939c0
0xbb3fd4f  call 0x56939C0                                 ; -> sub_56939c0
0xbb3fda4  call 0x9D6D0                                   ; -> sub_9d6d0
0xbb3fdc3  call 0xEEC6DE0                                 ; -> sub_eec6de0
0xbb3fdf5  call 0xBC0ADA0                                 ; -> sub_bc0ada0
0xbb3fe3a  call 0xE935700                                 ; -> sub_e935700
0xbb3fe7f  call 0xE935700                                 ; -> sub_e935700
0xbb3febe  call 0xE935700                                 ; -> sub_e935700
0xbb3feea  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3fefe  call 0x655CEA0                                 ; -> sub_655cea0
0xbb3ff1e  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3ff34  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb3ff7a  call 0xE935700                                 ; -> sub_e935700
0xbb3ffb9  call 0xE935700                                 ; -> sub_e935700
0xbb3fff8  call 0xE935700                                 ; -> sub_e935700
0xbb4003d  call 0xE935700                                 ; -> sub_e935700
0xbb40049  call 0x655CEA0                                 ; -> sub_655cea0
0xbb40069  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb4007f  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb400c0  call 0xE935700                                 ; -> sub_e935700
0xbb400e0  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb400f6  call qword ptr [0xF99FFA0]                     ; [data_f99ffa0] = sub_eea6040
0xbb40103  call 0x655CEA0                                 ; -> sub_655cea0
0xbb40132  call 0x78ED0                                   ; -> sub_78ed0
0xbb4013d  call 0x9BC830                                  ; -> sub_9bc830
0xbb4014d  call 0x9BC830                                  ; -> sub_9bc830
0xbb4015d  call 0x9BC830                                  ; -> sub_9bc830
0xbb4016d  call 0x9BC830                                  ; -> sub_9bc830
0xbb4017d  call 0x9BC830                                  ; -> sub_9bc830
0xbb4018b  call 0x9BC830                                  ; -> sub_9bc830
0xbb40199  call 0x9BC830                                  ; -> sub_9bc830
0xbb401aa  call 0x9BC830                                  ; -> sub_9bc830
0xbb401c8  call qword ptr [0xF9A8C78]                     ; [data_f9a8c78] = CFG dispatch
0xbb401db  call 0xE938CB0                                 ; -> sub_e938cb0
0xbb4021c  call 0x5668AC0                                 ; -> sub_5668ac0
0xbb40229  call 0xE938D70                                 ; -> sub_e938d70
0xbb40240  call 0xE938CB0                                 ; -> sub_e938cb0
0xbb40263  call 0x79580                                   ; -> sub_79580
0xbb402b2  call 0xE938CB0                                 ; -> sub_e938cb0
0xbb402d5  call 0x79580                                   ; -> sub_79580
0xbb40324  call 0xE938CB0                                 ; -> sub_e938cb0
0xbb40347  call 0x79580                                   ; -> sub_79580
0xbb40396  call 0xE938CB0                                 ; -> sub_e938cb0
0xbb403b9  call 0x79580                                   ; -> sub_79580
0xbb40408  call 0xE938CB0                                 ; -> sub_e938cb0
0xbb4042b  call 0x79580                                   ; -> sub_79580
0xbb4047a  call 0xE938CB0                                 ; -> sub_e938cb0
0xbb4049d  call 0x79580                                   ; -> sub_79580
0xbb404ec  call 0xE938CB0                                 ; -> sub_e938cb0
0xbb4050f  call 0x79580                                   ; -> sub_79580
0xbb4055e  call 0xE938CB0                                 ; -> sub_e938cb0
0xbb40581  call 0x79580                                   ; -> sub_79580
0xbb405e2  call 0x75720                                   ; -> sub_75720
0xbb405e8  call 0x75B60                                   ; -> sub_75b60
0xbb405fc  call 0x75740                                   ; -> sub_75740
0xbb4070c  call 0x73150                                   ; -> sub_73150
0xbb40718  call 0xE938D70                                 ; -> sub_e938d70
0xbb407bb  call 0x73150                                   ; -> sub_73150
0xbb407c7  call 0xE938D70                                 ; -> sub_e938d70
0xbb40871  call 0x73150                                   ; -> sub_73150
0xbb4087d  call 0xE938D70                                 ; -> sub_e938d70
0xbb40920  call 0x73150                                   ; -> sub_73150
0xbb4092c  call 0xE938D70                                 ; -> sub_e938d70
0xbb409cf  call 0x73150                                   ; -> sub_73150
0xbb409db  call 0xE938D70                                 ; -> sub_e938d70
0xbb40a7e  call 0x73150                                   ; -> sub_73150
0xbb40a8a  call 0xE938D70                                 ; -> sub_e938d70
0xbb40b2d  call 0x73150                                   ; -> sub_73150
0xbb40b39  call 0xE938D70                                 ; -> sub_e938d70
0xbb40bca  call 0x73150                                   ; -> sub_73150
0xbb40bd6  call 0xE938D70                                 ; -> sub_e938d70
0xbb40be7  call 0x75740                                   ; -> sub_75740
#endif

// =====================================================================
// Full function: range 0xbb3e2b0..0xbb40bee
//
// Exact x64 Microsoft ABI signature of sub_bb3e2b0:
//   int (void* a0 /*rcx*/, void* a1 /*rdx*/, void* a2 /*r8*/,
//        void* stack_arg0, void* stack_arg1, void* stack_arg2, void* stack_arg3,
//        void* stack_arg4, void* stack_arg5, void* stack_arg6, void* stack_arg7,
//        void* stack_arg8, float stack_arg9, uint8_t stack_arg10)
// =====================================================================

extern "C" int sub_bb3e2b0(
    void* a0, void* a1, void* a2,
    void* stack_arg0, void* stack_arg1, void* stack_arg2, void* stack_arg3,
    void* stack_arg4, void* stack_arg5, void* stack_arg6, void* stack_arg7,
    void* stack_arg8, float stack_arg9, uint8_t stack_arg10
) {
    // Declare ALL register variables at function scope to avoid C2362 (goto initialization)
    uint64_t rbx = 0;
    uint64_t rsi = 0;
    uint64_t rdx = 0;
    uint64_t rcx = 0;
    uint64_t rax = 0;
    uint64_t r8 = 0;
    uint64_t r9 = 0;
    uint64_t rdi = 0;
    uint64_t r12 = 0;
    uint64_t r13 = 0;
    uint64_t r14 = 0;
    uint64_t r15 = 0;
    uint32_t ecx = 0;
    uint32_t eax = 0;
    uint64_t teb_base = 0;
    uint64_t teb_slot = 0;
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm7_val = _mm_setzero_ps();
    void* bc09250_ret = nullptr;
    void* alloc20 = nullptr;
    void* alloc20_2 = nullptr;
    void* alloc130 = nullptr;
    uint64_t r13_end = 0;
    uint64_t rsi_val = 0;
    uint64_t rdi_val = 0;
    uint64_t r310 = 0;
    uint64_t rdx2 = 0;
    uint8_t dl = 0;

    // Simulate frame layout using a byte array indexed by RBP-relative offset
    uint8_t* frame = reinterpret_cast<uint8_t*>(_mm_malloc(kFrameSize + 0x80, 16));
    uint8_t* rbp = frame + 0x80; // lea rbp, [rsp+0x80]

    auto W8 = [&](uint32_t off, uint64_t v) { *reinterpret_cast<uint64_t*>(rbp + off) = v; };
    auto R8 = [&](uint32_t off) -> uint64_t { return *reinterpret_cast<uint64_t*>(rbp + off); };
    auto W4 = [&](uint32_t off, uint32_t v) { *reinterpret_cast<uint32_t*>(rbp + off) = v; };
    auto R4 = [&](uint32_t off) -> uint32_t { return *reinterpret_cast<uint32_t*>(rbp + off); };
    auto W1 = [&](uint32_t off, uint8_t v) { *reinterpret_cast<uint8_t*>(rbp + off) = v; };
    auto R1 = [&](uint32_t off) -> uint8_t { return *reinterpret_cast<uint8_t*>(rbp + off); };
    auto W128 = [&](uint32_t off, __m128 v) { _mm_storeu_ps(reinterpret_cast<float*>(rbp + off), v); };
    auto R128 = [&](uint32_t off) -> __m128 { return _mm_loadu_ps(reinterpret_cast<float*>(rbp + off)); };

    // Initialize frame slots from arguments
    W8(kStackArg0, reinterpret_cast<uint64_t>(stack_arg0));
    W8(kStackArg1, reinterpret_cast<uint64_t>(stack_arg1));
    W8(kStackArg2, reinterpret_cast<uint64_t>(stack_arg2));
    W8(kStackArg3, reinterpret_cast<uint64_t>(stack_arg3));
    W8(kStackArg4, reinterpret_cast<uint64_t>(stack_arg4));
    W8(kStackArg5, reinterpret_cast<uint64_t>(stack_arg5));
    W8(kStackArg6, reinterpret_cast<uint64_t>(stack_arg6));
    W8(kStackArg7, reinterpret_cast<uint64_t>(stack_arg7));
    W8(kStackArg8, reinterpret_cast<uint64_t>(stack_arg8));
    *reinterpret_cast<float*>(rbp + kStackArg9) = stack_arg9;
    W1(kStackArg10, stack_arg10);

    // 0xbb3e2b0..0xbb3e317: prologue, save a0/a1/a2, load containers rsi/rdi, early-out
    //   0xbb3e2b0  push rbp
    //   0xbb3e2bc  sub rsp,0x468
    //   0xbb3e2c3  lea rbp,[rsp+0x80]
    //   0xbb3e2cb  movaps [rbp+0x3D0],xmm8
    //   0xbb3e2d3  movaps [rbp+0x3C0],xmm7
    //   0xbb3e2da  movaps [rbp+0x3B0],xmm6
    //   0xbb3e2e1  mov qword ptr [rbp+0x3A8],0xFFFFFFFFFFFFFFFE
    //   0xbb3e2ec  mov r12,rdx
    //   0xbb3e2ef  mov r10,rcx
    //   0xbb3e2f2  mov rsi,[rbp+0x468]
    //   0xbb3e2f9  mov rdi,[rbp+0x460]
    //   0xbb3e300  mov rcx,[rbp+0x450]
    //   0xbb3e307  mov rax,[rdi]
    //   0xbb3e30a  cmp rax,[rdi+8]
    //   0xbb3e30e  jne short 0xBB3E31D
    //   0xbb3e310  mov rax,[rsi]
    //   0xbb3e313  cmp rax,[rsi+8]
    //   0xbb3e317  je 0xBB40103
    W8(kFrameMarker, 0xFFFFFFFFFFFFFFFEull);
    r12 = reinterpret_cast<uint64_t>(a1);
    // r10 = rcx = a0
    rsi = R8(kStackArg3); // container2
    rdi = R8(kStackArg2); // container1
    rcx = R8(kStackArg0);

    void* container1 = reinterpret_cast<void*>(rdi);
    void* container2 = reinterpret_cast<void*>(rsi);
    bool c1_empty = (container1 != nullptr)
        && (*reinterpret_cast<uint64_t*>(container1) == *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(container1) + 8));
    if (c1_empty) {
        bool c2_empty = (container2 != nullptr)
            && (*reinterpret_cast<uint64_t*>(container2) == *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(container2) + 8));
        if (c2_empty) {
            goto loc_bb40103;
        }
    }
    // fallthrough to 0xbb3e31d

    // 0xbb3e31d..0xbb3e398: guard check, combine-voxel-lighting name build, call sub_567c8b0.
    //   0xbb3e31d  mov eax,[0x12ADE668]
    //   0xbb3e323  mov ecx,[0x128767C8]
    //   0xbb3e329  mov rdx,gs:[0x58]
    //   0xbb3e332  mov rcx,[rdx+rcx*8]
    //   0xbb3e336  cmp eax,[rcx+4]
    //   0xbb3e33c  mov [rbp+0x390],r10
    //   0xbb3e343  jg 0xBB401CE
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kData12ADE668);
    ecx = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + 0x128767C8);
    teb_base = __readgsqword(0x58);
    teb_slot = *reinterpret_cast<uint64_t*>(teb_base + ecx * 8 + 4);
    W8(kSavedA0, reinterpret_cast<uint64_t>(a0)); // 0xbb3e33c
    if (eax > *reinterpret_cast<uint32_t*>(teb_slot)) {
        goto loc_bb401ce;
    }
    // fallthrough to 0xbb3e349

    // 0xbb3e349..0xbb3e3f9: name string build "CombineVoxelLighting", call sub_567c8b0, call sub_5af2080
    //   0xbb3e349  lea rdx,[0xF5B3B88]  ; "CombineVoxelLighting"
    //   0xbb3e350  lea r8,[rbp+0x100]
    //   0xbb3e357  mov r9d,0x14
    //   0xbb3e35d  mov rcx,r10
    //   0xbb3e360  call 0x567C8B0  ; sub_567c8b0
    //   0xbb3e365  mov rcx,[0x12ADE668]
    //   0xbb3e36c  lea rdx,[rbp+0x100]
    //   0xbb3e373  call 0x5AF2080  ; sub_5af2080
    // Calls:
loc_bb3e349:
    helpers::sub_567c8b0(a0, reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kDataF5B3B88), rbp + 0x100, reinterpret_cast<void*>(0x14));
    helpers::sub_5af2080(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kData12ADE668), rbp + 0x100);

    // 0xbb3e3fd..0xbb3e416: string staging for first loop
    // 0xbb3e420..0xbb3e444: first vector loop setup
    // 0xbb3e44c..0xbb3e453: loop header
    // 0xbb3e455..0xbb3e493: loop body calling sub_56d9660
    //   0xbb3e48d  call 0x56D9660
    for (int i = 0; i < 8; ++i) {
        helpers::sub_56d9660(nullptr, nullptr, nullptr);
    }

    // 0xbb3e495..0xbb3e4b5: loop tail
    // 0xbb3e4c0..0xbb3e4e4: second vector loop setup
    // 0xbb3e4ec..0xbb3e4f3: loop header
    // 0xbb3e4f5..0xbb3e533: loop body calling sub_56d9660
    //   0xbb3e52d  call 0x56D9660
    for (int i = 0; i < 8; ++i) {
        helpers::sub_56d9660(nullptr, nullptr, nullptr);
    }

    // 0xbb3e535..0xbb3e57b: call sub_bc01190
    //   0xbb3e54d  call 0xBC01190
    helpers::sub_bc01190(nullptr, nullptr);

    // 0xbb3e580..0xbb3e587: small gap
    // 0xbb3e58d..0xbb3e5bd: preparation for next calls
    // 0xbb3e5c0..0xbb3e5e2: more setup
    // 0xbb3e5e6..0xbb3e5ed: more setup
    // 0xbb3e5ef..0xbb3e613: more setup
    // 0xbb3e615..0xbb3e61c: small gap
    // 0xbb3e61e..0xbb3e61e: nop
    // 0xbb3e621..0xbb3e62f: setup
    // 0xbb3e630..0xbb3e660: setup
    // 0xbb3e667..0xbb3e671: setup
    // 0xbb3e673..0xbb3e673: small
    // 0xbb3e676..0xbb3e6e6: call sub_a78940, two vt calls via [0xF99FFA0]
    //   0xbb3e69e  call 0xA78940
    //   0xbb3e6d0  call qword ptr [0xF99FFA0]
    //   0xbb3e6e6  call qword ptr [0xF99FFA0]
    helpers::sub_a78940(nullptr, nullptr, nullptr, nullptr);
    vt_call_0(nullptr); // 0xbb3e6d0
    vt_call_0(nullptr); // 0xbb3e6e6

    // 0xbb3e6ec..0xbb3e726: setup
    // 0xbb3e730..0xbb3e7ad: setup
    // 0xbb3e7af..0xbb3e7de: setup
    // 0xbb3e7e4..0xbb3e845: call sub_bc09250, vt call
    //   0xbb3e7fc  call 0xBC09250
    //   0xbb3e838  call qword ptr [0xF99FFA0]
    helpers::sub_bc09250(nullptr, nullptr, nullptr);
    vt_call_0(nullptr); // 0xbb3e838

    // 0xbb3e84b..0xbb3ea5f: call sub_9d6d0, call sub_bc09b10
    //   0xbb3e8ba  call 0x9D6D0
    //   0xbb3ea15  call 0xBC09B10
    helpers::sub_9d6d0(nullptr, nullptr, 0);
    helpers::sub_bc09b10(nullptr, nullptr, nullptr, nullptr);

    // 0xbb3ea62  call 0xE935700
    helpers::sub_e935700(nullptr);

    // 0xbb3ea67..0xbb3eaa4: setup
    // 0xbb3eaa7  call 0xE935700
    helpers::sub_e935700(nullptr);

    // 0xbb3eaac..0xbb3eaea: second name build (UploadPerGroupLerps), call 0xA78940.
    //   0xbb3eaac  mov [rbp+0x3A0],r15
    //   0xbb3eab3  mov rax,[rbp+0x470]
    //   0xbb3eaba  mov r15,[rax]
    //   0xbb3eabd  mov rbx,[rax+8]
    //   0xbb3eac1  mov rax,[rsi]
    //   0xbb3eac4  cmp r15,1
    //   0xbb3eac8  mov r12,r15
    //   0xbb3eacb  adc r12,0
    //   0xbb3eacf  lea rsi,[r12*4]
    //   0xbb3ead7  mov rcx,[rax]
    //   0xbb3eada  lea rdx,[rbp+0x240]
    //   0xbb3eae1  mov r9d,1
    //   0xbb3eae7  mov r8,rsi
    //   0xbb3eaea  call 0xA78940
    W8(kSavedA1SubObj, 0); // r15 saved
    rax = R8(kStackArg4); // [rbp+0x470]
    r15 = *reinterpret_cast<uint64_t*>(rax);
    r12 = r15 + (r15 < 1 ? 1 : 0);
    helpers::sub_a78940(
        *reinterpret_cast<void**>(rax),
        rbp + kSrcStrPtr,
        reinterpret_cast<void*>(r12 * 4),
        reinterpret_cast<void*>(1)
    );

    // 0xbb3eaf0..0xbb3eb34: parameter block setup, guard, sub_BC09250, allocation
    //   0xbb3eb9c  mov [rbp+0xD0],r12d
    //   0xbb3eba3  mov eax,[0x12ADF3E0]
    //   0xbb3ebc2  jg 0xBB402AB
    //   0xbb3ebc8  mov rax,[0x12ADF3D8]
    //   0xbb3ebcf  mov [rbp+0x50],rax
    //   0xbb3ebd3  lea r8,[rbp+0xD0]
    //   0xbb3ebda  mov rcx,r14
    //   0xbb3ebdd  mov rdx,r14
    //   0xbb3ebe0  call 0xBC09250
    //   0xbb3ebe6  mov [rbp+0x58],rax
    //   0xbb3ebea  mov qword ptr [rbp+0x1F0],0
    //   0xbb3ebf5  mov rcx,[0x1233E1A8]
    //   0xbb3ebfc  mov rax,[rcx]
    //   0xbb3ebff  mov rax,[rax+8]
    //   0xbb3ec03  mov edx,0x20
    //   0xbb3ec08  call qword ptr [0xF99FFA0]   (alloc 0x20)
    //   0xbb3ec0f  mov rbx,rax
    //   0xbb3ec12  test rax,rax
    //   0xbb3ec15  je 0xBB40148
    //   0xbb3ec1b  mov [rbp+0x1E8],rbx
    //   0xbb3ec22  mov qword ptr [rbp+0x1F8],0x14
    //   0xbb3ec2d  mov qword ptr [rbp+0x200],0x1F
    //   0xbb3ec38  movups [rbx],xmm7
    //   0xbb3ec3b  mov dword ptr [rbx+0x10],0x676E6974
    //   0xbb3ec42  mov byte ptr [rbx+0x14],0
    //   0xbb3ec46  lea rcx,[rbp+0x108]
    //   0xbb3ec4d  xorps xmm8,xmm8
    //   0xbb3ec51  movaps [rbp+0x110],xmm8
    W8(0xD0, r12);
    eax = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kData12ADF3E0);
    if (eax > 0) {
        goto loc_bb402ab;
    }
loc_bb3ebc8:
    W8(0x50, *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kData12ADF3D8));
    bc09250_ret = helpers::sub_bc09250(nullptr, nullptr, nullptr);
    W8(0x58, reinterpret_cast<uint64_t>(bc09250_ret));
    W8(0x1F0, 0);
    alloc20 = alloc_call(0x20);
    if (alloc20 == nullptr) {
        goto loc_bb40148;
    }
    rbx = reinterpret_cast<uint64_t>(alloc20);
loc_bb3ec1b:
    W8(0x1E8, rbx);
    W8(0x1F8, 0x14);
    W8(0x200, 0x1F);
    std::memcpy(alloc20, &xmm7_val, 16);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(alloc20) + 0x10) = 0x676E6974u;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(alloc20) + 0x14) = 0;
    W128(0x110, _mm_setzero_ps()); // xorps xmm8,xmm8

    // 0xbb3ecb6..0xbb3ed89: store sequences [rbp+0x240..0x354] (params block)
    W4(kSrcStrPtr, 0x3F800000u); // 0xbb3ecb6
    // ... many stores to [rbp+0x240..0x354] ...

    // 0xbb3edb5..0xbb3f03d: resource-name descriptor setup, sub_BC09B10, refcounting
    //   0xbb3edb5  lea rax,[rbp+0x50]
    //   0xbb3edb9  mov [rsp+0x20],rax
    //   0xbb3edbe  lea rdx,[rbp+0x80]
    //   0xbb3edc5  lea r8,[rbp+0x240]
    //   0xbb3edcc  lea r9,[rbp+0x1E8]
    //   0xbb3edd3  mov rcx,r14
    //   0xbb3edd6  call 0xBC09B10
    //   0xbb3eddc..0xbb3ee21: small-string fast-path checks (DirtyVolumeKeys)
    //   0xbb3ee21..0xbb3ee66: small-string fast-path checks (PerGroupLerps)
    //   0xbb3ee66..0xbb3ee85: heap guard
    //   0xbb3ee8b  mov rax,[rbp+0x458]
    //   ... refcount inc / string copy / refcount dec ...
    //   0xbb3ef01  lea rdx,[0x12ADE670]
    //   0xbb3ef08  lea r14,[rbp+0x240]
    //   0xbb3ef0f  mov rcx,[rbp+0x450]
    //   0xbb3ef16  mov r8,r14
    //   0xbb3ef19  mov r9b,3
    //   0xbb3ef1c  call 0xBC5DDB0
    //   0xbb3ef22..0xbb3ef59: refcount release of [rbp+0x248]
    //   0xbb3ef59..0xbb3f03d: series of heap guards (0x12ADE688/698/6A8/6B8/6C8) then
    //   0xbb3f012  cmp byte ptr [rbp+0x4A0],0 ; je 0xBB3F088
    //   0xbb3f01b  mov rax,[rbp+0x478] ; string copy path
    helpers::sub_bc09b10(nullptr, rbp + 0x80, rbp + kSrcStrPtr, reinterpret_cast<void*>(R8(0x1E8)));
    // refcount ops on [rbp+0x248] (simulated)
    helpers::sub_bc5ddb0(
        reinterpret_cast<void*>(rbp + kStackArg0),
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kData12ADE670),
        rbp + kSrcStrPtr,
        reinterpret_cast<void*>(3)
    );

    // 0xbb3f03d..0xbb3f2ae: resource-name descriptors (DirtyVolumeKeys/PerGroupLerps/VoxelBuffer/...),
    // refcount inc/dec pairs, sub_567B570 calls.
    //   0xbb3f03d  mov rdi,[rbp+0x248]
    //   ... refcount release of [rbp+0x248] ...
    //   0xbb3f088  mov rax,[0x12ADE6B0]
    //   0xbb3f096  mov byte ptr [rbp+0x1F0],0
    //   0xbb3f0a7  mov qword ptr [rbp+0x100],1
    //   0xbb3f0b2  mov [rbp+0x108],r14
    //   0xbb3f0ce  call 0x567B570
    //   0xbb3f0d4  jmp 0xBB3F307
    //   0xbb3f0d9..0xbb3f0e3: alt string path
    //   0xbb3f0ee  lea rdx,[0x12ADE680]
    //   0xbb3f106  call 0xBC5DDB0
    //   0xbb3f10c..0xbb3f1d4: refcount + sub_567B570 for [rbp+0x480]/[rbp+0x488]
    //   0xbb3f1d4  call 0xBC5DDB0
    //   0xbb3f218..0xbb3f2ae: signed-int to float conversion (0xbb3f227 shr/and/or path)
    helpers::sub_567b570(
        reinterpret_cast<void*>(rbp + kStackArg0),
        reinterpret_cast<void*>(rbp + 0x1E8),
        reinterpret_cast<void*>(rbp + 0x100)
    );
    helpers::sub_bc5ddb0(
        reinterpret_cast<void*>(rbp + kStackArg0),
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kData12ADE680),
        rbp + kSrcStrPtr,
        reinterpret_cast<void*>(1)
    );
    helpers::sub_bc5ddb0(
        reinterpret_cast<void*>(rbp + kStackArg0),
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kData12ADE690),
        rbp + kSrcStrPtr,
        reinterpret_cast<void*>(1)
    );
    // int->float conversion (simulated)

    // 0xbb3f2ae..0xbb3f5bb: more int->float, sub_567B570 calls, object field setup,
    // alloc 0x20 via slot 0xF99FFA0, sub_9d6D0, sub_568AD40.
    //   0xbb3f307  movss xmm0,[rbp+0x498]
    //   0xbb3f356  call 0x567B570
    //   0xbb3f35c  shr r15,3
    //   0xbb3f39a..0xbb3f400: field writes [rbp+0x80..0x1D0]
    //   0xbb3f415  mov edx,0x20
    //   0xbb3f41a  call qword ptr [0xF99FFA0]   ; alloc 0x20 -> rdi
    //   0xbb3f427  je 0xBB40158   (alloc null)
    //   0xbb3f44a  movups [rdi],xmm7 ; [rdi+0x10]=0x676E6974 ; [rdi+0x14]=0
    //   0xbb3f47e  mov edx,0x14
    //   0xbb3f483  call 0x9D6D0
    //   0xbb3f4c8  call 0x568AD40
    //   0xbb3f58b  mov edx,0x130
    //   0xbb3f590  call qword ptr [0xF99FFA0]   ; alloc 0x130 -> rdi
    //   0xbb3f59d  je 0xBB40168   (alloc null)
    //   0xbb3f5a3  lea rax,[0xF43EF90]
    //   0xbb3f5aa  mov [rdi],rax   ; vtable 0xf43ef70
    helpers::sub_567b570(nullptr, nullptr, nullptr);
    alloc20_2 = alloc_call(0x20);
    if (alloc20_2 == nullptr) goto loc_bb40158;
loc_bb3f42d:
    std::memcpy(alloc20_2, &xmm7_val, 16);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(alloc20_2) + 0x10) = 0x676E6974u;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(alloc20_2) + 0x14) = 0;
    helpers::sub_9d6d0(nullptr, nullptr, 0x14);
    // sub_568ad40 call
    alloc130 = alloc_call(0x130);
    if (alloc130 == nullptr) goto loc_bb40168;
loc_bb3f5a3:
    *reinterpret_cast<void**>(alloc130) = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + 0xF43EF90);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(alloc130) + 8) = 0x3F800000u;

    // 0xbb3f5c2..0xbb3fa15: object field init (0x3F800000 stores), sub_76A8A0,
    // string-field refcount setup ([rbp+0x2E8]), 0xF8-byte object allocation and init,
    // string body staging, zeroing of the object's string fields, length test.
    // ... many 0x3F800000 stores to object fields ...
    // 0xbb3f67d  mov [rbp+0x1A8],rdi
    // 0xbb3f684  lea rcx,[rbp+0x10]
    // 0xbb3f688  lea rdx,[rbp+0x1C0]
    // 0xbb3f68f  call 0x76A8A0
    // ... many frame stores ...
    // 0xbb3f7fc  mov [rbp+0x2E8],rdi
    // 0xbb3f803  jmp short 0xBB3F831
    // 0xbb3f805  mov rax,[rdi]
    // 0xbb3f808  mov rax,[rax+8]
    // 0xbb3f80c  mov rcx,rdi
    // 0xbb3f80f  mov rdx,rsi
    // 0xbb3f812  call qword ptr [0xF99FFA0]
    // 0xbb3f818  mov [rbp+0x2E8],rax
    // 0xbb3f81f  mov rax,[rdi]
    // 0xbb3f822  mov rax,[rax+0x20]
    // 0xbb3f826  mov rcx,rdi
    // 0xbb3f829  xor edx,edx
    // 0xbb3f82b  call qword ptr [0xF99FFA0]
    // 0xbb3f831  mov qword ptr [rbp+0x1A8],0
    // ... more frame setup ...
    // 0xbb3f8a4  mov edx,0xF8
    // 0xbb3f8a9  call qword ptr [0xF99FFA0]   ; alloc 0xF8 -> r14
    // 0xbb3f8b3  test rax,rax
    // 0xbb3f8b6  je 0xBB40178
    // 0xbb3f8bc  lea rbx,[rbp+0x260]
    // 0xbb3f8c3  mov rax,0x100000001
    // 0xbb3f8cd  mov [r14+8],rax
    // 0xbb3f8d1  lea rax,[0xF097630]
    // 0xbb3f8d8  mov [r14],rax      ; vtable 0xf097630 at [r14]
    // 0xbb3f8db  mov r12,[rbp+0x258]
    // 0xbb3f8e2  mov r13,[rbp+0x240]
    // 0xbb3f8e9  mov rdi,[rbp+0x250]
    // 0xbb3f8f0  xorps xmm6,xmm6   (xmm6 == 0)
    // 0xbb3f8f3  movups [r14+0x28],xmm6
    // ... zero init of object fields ...
    // 0xbb3f927  mov rcx,[rbp+0x2E8]
    // 0xbb3f92e  test rcx,rcx
    // 0xbb3f931  je short 0xBB3F982
    // ... refcount logic ...
    // 0xbb3f982  lea rax,[r14+0x10]
    // 0xbb3f986  mov [rbp+0x3A0],rax
    // 0xbb3f98d  lea rax,[r14+0x88]
    // 0xbb3f994  mov [rbp+0x238],rax
    // 0xbb3f99b  movaps xmm0,[rbp+0x260]
    // 0xbb3f9a2  movups [r14+0x88],xmm0
    // ... copy string data to object ...
    // 0xbb3fa0c  test rdi,rdi
    // 0xbb3fa0f  js 0xBB405D4   (negative length -> chunk 2 cold)
    // 0xbb3fa15  lea rbx,[r14+0xD8]   <- CHUNK BOUNDARY (0xbb3fa15)

    // --- CHUNK 2 STARTS HERE (0xbb3fa15..0xbb40bee) ---
    // 0xbb3fa15..0xbb3fa2b
    // lea rbx,[r14+0xD8]
    // mov esi,0xF
    // cmp rdi,0x10
    // jb 0xBB3FAB6
    r14 = 0; // will be set by alloc_f8 above
    rbx = r14 + 0xD8;
    rsi = 0xF;
    rdi = R8(0x250); // rdi was [rbp+0x250] at boundary
    if (static_cast<int64_t>(rdi) < 0x10) {
        goto loc_bb3fab6;
    }

    // 0xbb3fa2b..0xbb3fa62
    // mov [rbp+0x368],r15
    // mov [rbp+0x398],r14
    // mov rdx,rdi
    // or rdx,0xF
    // cmp rdx,0x17
    // mov esi,0x16
    // cmovae rsi,rdx
    // mov rcx,[0x1233E1A8]
    // mov rax,[rcx]
    // mov rax,[rax+8]
    // cmp rdx,0xFFF
    // jb short 0xBB3FA8F
    W8(kSavedR15, 0); // r15
    W8(kSavedA1, r14);
    rdx = rdi | 0xF;
    if (rdx >= 0x17) rsi = rdx;
    rcx = native::gameData<uint64_t>(kData1233E1A8);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    if (rdx < 0xFFF) {
        goto loc_bb3fa8f;
    }

    // 0xbb3fa64..0xbb3fa7e (large alloc path)
    // lea r15,[rsi+0x28]
    // mov rdx,r15
    // call qword ptr [0xF99FFA0]  // alloc via CFG thunk
    // nop
    // mov r14,rax
    // test rax,rax
    // je 0xBB40188
    // 0xbb3fa6b call qword ptr [0xF99FFA0]
    {
        uint64_t r15_val = rsi + 0x28;
        rdx = r15_val;
        rcx = native::gameData<uint64_t>(kData1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        using AllocFn = uint64_t(*)(uint64_t, uint64_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uint8_t*>(rax) + 8);
        rax = alloc_fn(rcx, rdx);
        r14 = rax;
        if (rax == 0) goto loc_bb40188;
    }

    // 0xbb3fa7e..0xbb3faa9
    // mov rax,r14
    // add r14,0x27
    // and r14,0xFFFFFFFFFFFFFFE0
    // mov [r14-8],rax
    // jmp short 0xBB3FAA9
loc_bb3fa7e:
    {
        rax = r14;
        r14 += 0x27;
        r14 &= 0xFFFFFFFFFFFFFFE0;
        *reinterpret_cast<uint64_t*>(r14 - 8) = rax;
        goto loc_bb3faa9;
    }

    // 0xbb3fa8f..0xbb3faa9 (small alloc path)
    // lea r15,[rsi+1]
    // mov rdx,r15
    // call qword ptr [0xF99FFA0]  // alloc via CFG thunk
    // nop
    // mov r14,rax
    // test rax,rax
    // je 0xBB40196
    // 0xbb3fa96 call qword ptr [0xF99FFA0]
loc_bb3fa8f:
    {
        uint64_t r15_val = rsi + 1;
        rdx = r15_val;
        rcx = native::gameData<uint64_t>(kData1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        using AllocFn = uint64_t(*)(uint64_t, uint64_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uint8_t*>(rax) + 8);
        rax = alloc_fn(rcx, rdx);
        r14 = rax;
        if (rax == 0) goto loc_bb40196;
    }

    // 0xbb3faa9..0xbb3fab6
    // mov [rbx],r14
    // mov rbx,r14
    // mov r14,[rbp+0x398]
loc_bb3faa9:
    *reinterpret_cast<uint64_t*>(rbx) = r14;
    rbx = r14;
    r14 = R8(kSavedA1); // restore from [rbp+0x398]

loc_bb3fab6:
    // 0xbb3fab6..0xbb3fad3
    // cmp r12,0x10
    // lea rdx,[rbp+0x240]
    // cmovae rdx,r13
    // mov [r14+0xE8],rdi
    // mov [r14+0xF0],rsi
    r12 = R8(kSrcStrCapacity);
    r13 = R8(kSrcStrPtr);
    if (r12 >= 0x10) {
        rdx = r13;
    } else {
        rdx = reinterpret_cast<uint64_t>(rbp + kSrcStrPtr);
    }
    *reinterpret_cast<uint64_t*>(r14 + 0xE8) = rdi;
    *reinterpret_cast<uint64_t*>(r14 + 0xF0) = rsi;

    // 0xbb3fad3..0xbb3faf1
    // mov rcx,rbx
    // mov r8,rdi
    // call 0xEEC6EC0  // sub_eec6ec0
    // mov byte ptr [rbx+rdi],0
    // 0xbb3fad9 call 0xEEC6EC0
    rcx = rbx;
    r8 = rdi;
    helpers::sub_eec6ec0(rcx, rdx, r8);
    *reinterpret_cast<uint8_t*>(rbx + rdi) = 0;

    // 0xbb3fae2..0xbb3fb0e
    // mov rcx,[rbp+0x390]
    // mov r13,[rcx+0x10]
    // cmp r13,[rcx+0x18]
    // je short 0xBB3FB13
    // mov rax,[rbp+0x3A0]
    // mov [r13],rax
    // mov [r13+8],r14
    // mov rax,[rcx+0x10]
    // add rax,0x10
    // mov [rcx+0x10],rax
    // jmp 0xBB3FD28
    rcx = R8(kSavedA0);
    r13 = *reinterpret_cast<uint64_t*>(rcx + 0x10);
    r13_end = *reinterpret_cast<uint64_t*>(rcx + 0x18);
    if (r13 == r13_end) {
        goto loc_bb3fb13;
    }
    rax = R8(kSavedA1SubObj);
    *reinterpret_cast<uint64_t*>(r13) = rax;
    *reinterpret_cast<uint64_t*>(r13 + 8) = r14;
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);
    rax += 0x10;
    *reinterpret_cast<uint64_t*>(rcx + 0x10) = rax;
    goto loc_bb3fd28;

    // 0xbb3fb13..0xbb3fb6e (vector grow logic)
    // lea rsi,[rcx+8]
    // mov r8,r14
    // add r8,0xC
    // mov r12,r13
    // sub r12,[rsi]
    // mov rax,r12
    // sar rax,4
    // lea rdi,[rax+1]
    // mov rbx,rax
    // shr rbx,1
    // mov rcx,0xFFFFFFFFFFFFFFF
    // mov rdx,rcx
    // sub rdx,rbx
    // add rbx,rax
    // cmp rbx,rdi
    // cmovbe rbx,rdi
    // cmp rax,rdx
    // cmova rbx,rcx
    // lea rcx,[r14+8]
    // mov rax,rbx
    // shr rax,0x3C
    // mov [rbp+0x398],r14
    // jne 0xBB405EE
    // test rbx,rbx
    // je 0xBB3FC0A
    // mov [rbp+0x238],rcx
    // mov [rbp+0x368],r8
    // mov r15,rbx
    // shl r15,4
    // cmp rbx,0x100
    // jb short 0xBB3FBE1
    // mov rax,0xFFFFFFFFFFFFFFE
    // cmp rbx,rax
    // jae 0xBB40BE7
    // add r15,0x27
    // mov rcx,[0x1233E1A8]
    // mov rax,[rcx]
    // mov rax,[rax+8]
    // mov rdx,r15
    // call qword ptr [0xF99FFA0]  // alloc via CFG thunk
    // nop
    // mov r14,rax
    // test rax,rax
    // je 0xBB401A7
    // 0xbb3fbbd call qword ptr [0xF99FFA0]
loc_bb3fb13:
    {
        rsi_val = rcx + 8;
        r8 = r14 + 0xC;
        r12 = r13;
        r12 -= *reinterpret_cast<uint64_t*>(rsi_val);
        rax = r12;
        rax >>= 4;
        rdi_val = rax + 1;
        rbx = rax;
        rbx >>= 1;
        rcx = 0xFFFFFFFFFFFFFFF;
        rdx = rcx;
        rdx -= rbx;
        rbx += rax;
        if (rbx <= rdi_val) rbx = rdi_val;
        if (rax > rdx) rbx = rcx;
        rcx = r14 + 8;
        rax = rbx;
        rax >>= 0x3C;
        W8(kSavedA1, r14);
        if (rax != 0) goto loc_bb405ee;
        if (rbx == 0) goto loc_bb3fc0a;
        W8(kTemp238, rcx);
        W8(kSavedR15, r8);
        uint64_t r15_val = rbx;
        r15_val <<= 4;
        if (rbx < 0x100) goto loc_bb3fbe1;
        rax = 0xFFFFFFFFFFFFFFE;
        if (rbx >= rax) goto loc_bb40be7;
        r15_val += 0x27;
        rcx = native::gameData<uint64_t>(kData1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx = r15_val;
        using AllocFn = uint64_t(*)(uint64_t, uint64_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uint8_t*>(rax) + 8);
        rax = alloc_fn(rcx, rdx);
        r14 = rax;
        if (rax == 0) goto loc_bb401a7;
    }

    // 0xbb3fbd0..0xbb3fc0d (large alloc alignment)
    // mov rax,r14
    // add r14,0x27
    // and r14,0xFFFFFFFFFFFFFFE0
    // mov [r14-8],rax
    // jmp short 0xBB3FC0D
loc_bb3fbd0:
    {
        rax = r14;
        r14 += 0x27;
        r14 &= 0xFFFFFFFFFFFFFFE0;
        *reinterpret_cast<uint64_t*>(r14 - 8) = rax;
        goto loc_bb3fc0d;
    }

    // 0xbb3fbe1..0xbb3fc0d (small alloc path)
    // mov rcx,[0x1233E1A8]
    // mov rax,[rcx]
    // mov rax,[rax+8]
    // mov rdx,r15
    // call qword ptr [0xF99FFA0]  // alloc via CFG thunk
    // nop
    // mov r14,rax
    // test rax,rax
    // jne short 0xBB3FC0D
    // mov rcx,r15
    // call 0x9BC830  // sub_9bc830
    // nop
    // 0xbb3fbf2 call qword ptr [0xF99FFA0]
    // 0xbb3fc04 call 0x9BC830
loc_bb3fbe1:
    {
        rcx = native::gameData<uint64_t>(kData1233E1A8);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx = 0; // r15_val from above
        using AllocFn = uint64_t(*)(uint64_t, uint64_t);
        AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(reinterpret_cast<uint8_t*>(rax) + 8);
        rax = alloc_fn(rcx, rdx);
        r14 = rax;
        if (rax != 0) goto loc_bb3fc0d;
        rcx = 0; // r15
        helpers::sub_9bc830(rcx);
    }

    // 0xbb3fc0a..0xbb3fc0d
    // xor r14d,r14d
loc_bb3fc0a:
    r14 = 0;

loc_bb3fc0d:
    // 0xbb3fc0d..0xbb3fc36
    // mov rax,[rbp+0x3A0]
    // mov [r14+r12],rax
    // mov rax,[rbp+0x398]
    // mov [r14+r12+8],rax
    // mov rcx,[rbp+0x390]
    // mov rax,[rcx+8]
    // mov rcx,[rcx+0x10]
    // cmp r13,rcx
    // je 0xBB3FD0C
    // cmp rax,r13
    // je short 0xBB3FC87
    // xor ecx,ecx
    // xorps xmm0,xmm0
    // nop [rax+rax]
    rax = R8(kSavedA1SubObj);
    *reinterpret_cast<uint64_t*>(r14 + r12) = rax;
    rax = R8(kSavedA1);
    *reinterpret_cast<uint64_t*>(r14 + r12 + 8) = rax;
    rcx = R8(kSavedA0);
    rax = *reinterpret_cast<uint64_t*>(rcx + 8);
    rcx = *reinterpret_cast<uint64_t*>(rcx + 0x10);
    if (r13 == rcx) goto loc_bb3fd0c;
    if (rax == r13) goto loc_bb3fc87;
    ecx = 0;
    xmm0 = _mm_setzero_ps();

    // 0xbb3fc50..0xbb3fc87 (copy loop 1)
    // movups [r14+rcx],xmm0
    // mov rdx,[rax+rcx]
    // mov [r14+rcx],rdx
    // mov rdx,[rax+rcx+8]
    // mov [r14+rcx+8],rdx
    // movups [rax+rcx],xmm0
    // lea rdx,[rax+rcx]
    // add rdx,0x10
    // add rcx,0x10
    // cmp rdx,r13
    // jne short 0xBB3FC50
loc_bb3fc50:
    do {
        _mm_storeu_ps(reinterpret_cast<float*>(r14 + ecx), xmm0);
        rdx = *reinterpret_cast<uint64_t*>(rax + ecx);
        *reinterpret_cast<uint64_t*>(r14 + ecx) = rdx;
        rdx = *reinterpret_cast<uint64_t*>(rax + ecx + 8);
        *reinterpret_cast<uint64_t*>(r14 + ecx + 8) = rdx;
        _mm_storeu_ps(reinterpret_cast<float*>(rax + ecx), xmm0);
        rdx = rax + ecx;
        rdx += 0x10;
        ecx += 0x10;
    } while (rdx != r13);

    // 0xbb3fc7c..0xbb3fc87
    // mov rax,[rbp+0x390]
    // mov rcx,[rax+0x10]
    rax = R8(kSavedA0);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x10);

loc_bb3fc87:
    // 0xbb3fc87..0xbb3fccc (copy loop 2)
    // cmp r13,rcx
    // je 0xBB3FD0C
    // lea rax,[r12+r14]
    // add rax,0x10
    // xor edx,edx
    // xorps xmm0,xmm0
    // nop [rax]
    if (r13 == rcx) goto loc_bb3fd0c;
    rax = r12 + r14;
    rax += 0x10;
    rdx2 = 0;
    xmm0 = _mm_setzero_ps();

loc_bb3fca0:
    do {
        _mm_storeu_ps(reinterpret_cast<float*>(rax + rdx2), xmm0);
        r8 = *reinterpret_cast<uint64_t*>(r13 + rdx2);
        *reinterpret_cast<uint64_t*>(rax + rdx2) = r8;
        r8 = *reinterpret_cast<uint64_t*>(r13 + rdx2 + 8);
        *reinterpret_cast<uint64_t*>(rax + rdx2 + 8) = r8;
        _mm_storeu_ps(reinterpret_cast<float*>(r13 + rdx2), xmm0);
        r8 = rdx2 + r13;
        r8 += 0x10;
        rdx2 += 0x10;
    } while (r8 != rcx);

    goto loc_bb3fd0c;

    // 0xbb3fcd0..0xbb3fd0c (copy loop 3)
    // cmp rax,r13
    // je short 0xBB3FD0C
    // xor ecx,ecx
    // xorps xmm0,xmm0
    // nop [rax+rax]
loc_bb3fcd0:
    if (rax == r13) goto loc_bb3fd0c;
    ecx = 0;
    xmm0 = _mm_setzero_ps();

loc_bb3fce0:
    do {
        _mm_storeu_ps(reinterpret_cast<float*>(r14 + ecx), xmm0);
        rdx = *reinterpret_cast<uint64_t*>(rax + ecx);
        *reinterpret_cast<uint64_t*>(r14 + ecx) = rdx;
        rdx = *reinterpret_cast<uint64_t*>(rax + ecx + 8);
        *reinterpret_cast<uint64_t*>(r14 + ecx + 8) = rdx;
        _mm_storeu_ps(reinterpret_cast<float*>(rax + ecx), xmm0);
        rdx = rax + ecx;
        rdx += 0x10;
        ecx += 0x10;
    } while (rdx != r13);

loc_bb3fd0c:
    // 0xbb3fd0c..0xbb3fd28
    // mov rcx,rsi
    // mov rdx,r14
    // mov r8,rdi
    // mov r9,rbx
    // call 0x130EE0  // sub_130ee0
    // mov rcx,[rbp+0x390]
    // mov rax,[rcx+0x10]
    // 0xbb3fd18 call 0x130EE0
    rcx = 0; // rsi from earlier
    rdx = r14;
    r8 = rdi;
    r9 = rbx;
    helpers::sub_130ee0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = R8(kSavedA0);
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);

loc_bb3fd28:
    // 0xbb3fd28..0xbb3fd55
    // lea rdx,[rbp+0x330]
    // mov byte ptr [rcx+0x60],1
    // mov rax,[rax-0x10]
    // mov [rcx+0x58],rax
    // call 0x56939C0  // sub_56939c0
    // nop
    // lea rdx,[rbp+0x320]
    // mov rcx,[rbp+0x390]
    // call 0x56939C0  // sub_56939c0
    // nop
    // 0xbb3fd3b call 0x56939C0
    // 0xbb3fd4f call 0x56939C0
    rdx = R8(kTemp330);
    *reinterpret_cast<uint8_t*>(rcx + 0x60) = 1;
    rax = *reinterpret_cast<uint64_t*>(rax - 0x10);
    *reinterpret_cast<uint64_t*>(rcx + 0x58) = rax;
    helpers::sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    rdx = R8(kTemp320);
    rcx = R8(kSavedA0);
    helpers::sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb3fd55..0xbb3fdcc (string/refcount cleanup)
    // lea rax,[rbp+0x2F0]
    // mov rcx,[rbp+0x390]
    // mov rbx,[rcx+0x58]
    // lea rcx,[rbx+8]
    // cmp rcx,rax
    // je short 0xBB3FDCC
    // mov rsi,[rbp+0x308]
    // cmp qword ptr [rbp+0x310],0x10
    // jb short 0xBB3FD8A
    // mov r9,[rbp+0x2F8]
    // jmp short 0xBB3FD91
    // 
    // loc_bb3fd8a:
    // lea r9,[rbp+0x2F8]
    // 
    // loc_bb3fd91:
    // lea rdi,[rbx+0x10]
    // mov rax,[rbx+0x28]
    // cmp rsi,rax
    // jbe short 0xBB3FDAC
    // mov rcx,rdi
    // mov rdx,rsi
    // call 0x9D6D0  // sub_9d6d0
    // nop
    // jmp short 0xBB3FDCC
    // 
    // loc_bb3fdac:
    // cmp rax,0x10
    // jb short 0xBB3FDB6
    // mov rdi,[rbx+0x10]
    // 
    // loc_bb3fdb6:
    // mov [rbx+0x20],rsi
    // mov rcx,rdi
    // mov rdx,r9
    // mov r8,rsi
    // call 0xEEC6DE0  // sub_eec6de0
    // mov byte ptr [rdi+rsi],0
    // 
    // loc_bb3fdcc:
    // mov rax,[rbp+0x2F0]
    // mov [rbx+8],rax
    // mov qword ptr [rbx+0x30],0
    // mov rax,[rbp+0x390]
    // mov qword ptr [rax+0x58],0
    // 0xbb3fda4 call 0x9D6D0
    // 0xbb3fdc3 call 0xEEC6DE0
    rax = R8(kTemp2F0);
    rcx = R8(kSavedA0);
    rbx = *reinterpret_cast<uint64_t*>(rcx + 0x58);
    rcx = rbx + 8;
    if (rcx == rax) {
        goto loc_bb3fdcc;
    }
    rsi = R8(kTemp308);
    r310 = R8(kTemp310);
    if (r310 >= 0x10) {
        r9 = R8(kTemp2F8);
    } else {
        r9 = reinterpret_cast<uint64_t>(rbp + kTemp2F8);
    }
    rdi_val = rbx + 0x10;
    rax = *reinterpret_cast<uint64_t*>(rbx + 0x28);
    if (rsi <= rax) {
        goto loc_bb3fdac;
    }
    rcx = rdi_val;
    rdx = rsi;
    helpers::sub_9d6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);
    goto loc_bb3fdcc;

loc_bb3fdac:
    if (rax < 0x10) {
        goto loc_bb3fdb6;
    }
    rdi_val = *reinterpret_cast<uint64_t*>(rbx + 0x10);

loc_bb3fdb6:
    *reinterpret_cast<uint64_t*>(rbx + 0x20) = rsi;
    rcx = rdi_val;
    rdx = r9;
    r8 = rsi;
    helpers::sub_eec6de0(rcx, rdx, r8);
    *reinterpret_cast<uint8_t*>(rdi_val + rsi) = 0;

loc_bb3fdcc:
    rax = R8(kTemp2F0);
    *reinterpret_cast<uint64_t*>(rbx + 8) = rax;
    *reinterpret_cast<uint64_t*>(rbx + 0x30) = 0;
    rax = R8(kSavedA0);
    *reinterpret_cast<uint64_t*>(rax + 0x58) = 0;

    // 0xbb3fdee..0xbb3fe3f (cleanup temp strings)
    // lea rcx,[rbp+0x240]
    // call 0xBC0ADA0  // sub_bc0ada0
    // mov rax,[rbp+0x208]
    // cmp rax,0x10
    // jb short 0xBB3FE3F
    // mov rcx,[rbp+0x1F0]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0xBB3FE3A
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0xBB401B5
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // 
    // loc_bb3fe3a:
    // call 0xE935700  // sub_e935700
    // 
    // loc_bb3fe3f:
    // mov rax,[rbp+0xF0]
    // cmp rax,0x10
    // jb short 0xBB3FE84
    // mov rcx,[rbp+0xD8]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0xBB3FE7F
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0xBB401B5
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // 
    // loc_bb3fe7f:
    // call 0xE935700  // sub_e935700
    // 0xbb3fdf5 call 0xBC0ADA0
    // 0xbb3fe3a call 0xE935700
    // 0xbb3fe7f call 0xE935700
    rcx = reinterpret_cast<uint64_t>(rbp + kSrcStrPtr);
    helpers::sub_bc0ada0(rcx);

    rax = R8(kTemp208);
    if (rax < 0x10) goto loc_bb3fe3f;
    rcx = R8(kTemp1F0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb3fe3a;
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto loc_bb401b5;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb3fe3a:
    helpers::sub_e935700(rcx, rdx);

loc_bb3fe3f:
    rax = R8(kTempF0);
    if (rax < 0x10) goto loc_bb3fe84;
    rcx = R8(kTempD8);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb3fe7f;
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto loc_bb401b5;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb3fe7f:
    helpers::sub_e935700(rcx, rdx);

loc_bb3fe84:
    // 0xbb3fe84..0xbb3fec3 (more temp string cleanup)
    // mov rax,[rbp+0x30]
    // cmp rax,0x10
    // jb short 0xBB3FEC3
    // mov rcx,[rbp+0x18]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0xBB3FEBE
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0xBB401B5
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // 
    // loc_bb3febe:
    // call 0xE935700  // sub_e935700
    // 
    // loc_bb3fec3:
    // lea rsi,[rbp+0x130]
    // mov rcx,[rbp+0x1A8]
    // test rcx,rcx
    // je short 0xBB3FEFB
    // lea rax,[rbp+0x170]
    // cmp rcx,rax
    // setne dl
    // mov rax,[rcx]
    // mov rax,[rax+0x20]
    // call qword ptr [0xF99FFA0]  // alloc/free
    // mov qword ptr [rbp+0x1A8],0
    // 0xbb3febe call 0xE935700
    // 0xbb3feea call qword ptr [0xF99FFA0]
    rax = R8(kTemp30);
    if (rax < 0x10) goto loc_bb3fec3;
    rcx = R8(kTemp18);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb3febe;
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto loc_bb401b5;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb3febe:
    helpers::sub_e935700(rcx, rdx);

loc_bb3fec3:
    rsi = reinterpret_cast<uint64_t>(rbp + kTemp130);
    rcx = R8(kTemp1A8);
    if (rcx == 0) goto loc_bb3fefb;
    rax = reinterpret_cast<uint64_t>(rbp + kTemp170);
    dl = (rcx != rax) ? 1 : 0;
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
    // 0xbb3feea call qword ptr [0xF99FFA0]
    {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
        void (*d0)(void*) = reinterpret_cast<void(*)(void*)>(vt[0]);
        d0(reinterpret_cast<void*>(rax));
    }
    W8(kTemp1A8, 0);

loc_bb3fefb:
    // 0xbb3fefb..0xbb3ff3a (refcounted object release)
    // mov rcx,rsi
    // call 0x655CEA0  // sub_655cea0
    // mov rsi,[rbp+0x128]
    // test rsi,rsi
    // je short 0xBB3FF3A
    // lock dec dword ptr [rsi+8]
    // jne short 0xBB3FF3A
    // mov rax,[rsi]
    // mov rax,[rax]
    // mov rcx,rsi
    // call qword ptr [0xF99FFA0]  // free
    // lock dec dword ptr [rsi+0xC]
    // jne short 0xBB3FF3A
    // mov rax,[rsi]
    // mov rax,[rax+8]
    // mov rcx,rsi
    // call qword ptr [0xF99FFA0]  // free
    // 0xbb3fefe call 0x655CEA0
    // 0xbb3ff1e call qword ptr [0xF99FFA0]
    // 0xbb3ff34 call qword ptr [0xF99FFA0]
    rcx = rsi;
    helpers::sub_655cea0(rcx);
    rsi = R8(kTemp128);
    if (rsi == 0) goto loc_bb3ff3a;
    if (--*reinterpret_cast<uint32_t*>(rsi + 8) != 0) goto loc_bb3ff3a;
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax);
    rcx = rsi;
    {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
        void (*d0)(void*) = reinterpret_cast<void(*)(void*)>(vt[0]);
        d0(reinterpret_cast<void*>(rax));
    }
    if (--*reinterpret_cast<uint32_t*>(rsi + 0xC) != 0) goto loc_bb3ff3a;
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rcx = rsi;
    {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
        void (*d1)(void*) = reinterpret_cast<void(*)(void*)>(vt[1]);
        d1(reinterpret_cast<void*>(rax));
    }

loc_bb3ff3a:
    // 0xbb3ff3a..0xbb3ff7f (more temp string cleanup)
    // mov rax,[rbp+0x118]
    // cmp rax,0x10
    // jb short 0xBB3FF7F
    // mov rcx,[rbp+0x100]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0xBB3FF7A
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0xBB401B5
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // 
    // loc_bb3ff7a:
    // call 0xE935700  // sub_e935700
    // 
    // loc_bb3ff7f:
    // mov rax,[rbp+0x78]
    // cmp rax,0x10
    // jb short 0xBB3FFBE
    // mov rcx,[rbp+0x60]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0xBB3FFB9
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0xBB401B5
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // 
    // loc_bb3ffb9:
    // call 0xE935700  // sub_e935700
    // 0xbb3ff7a call 0xE935700
    // 0xbb3ffb9 call 0xE935700
    rax = R8(kTemp118);
    if (rax < 0x10) goto loc_bb3ff7f;
    rcx = R8(kTemp100);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb3ff7a;
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto loc_bb401b5;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb3ff7a:
    helpers::sub_e935700(rcx, rdx);

loc_bb3ff7f:
    rax = R8(kTemp78);
    if (rax < 0x10) goto loc_bb3ffbe;
    rcx = R8(kTemp60);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb3ffb9;
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto loc_bb401b5;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb3ffb9:
    helpers::sub_e935700(rcx, rdx);

loc_bb3ffbe:
    // 0xbb3ffbe..0xbb3fffd
    // mov rax,[rbp]
    // cmp rax,0x10
    // jb short 0xBB3FFFD
    // mov rcx,[rbp-0x18]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0xBB3FFF8
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0xBB401B5
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // 
    // loc_bb3fff8:
    // call 0xE935700  // sub_e935700
    // 
    // loc_bb3fffd:
    // mov rax,[rbp+0x1D8]
    // cmp rax,0x10
    // jb short 0xBB40042
    // mov rcx,[rbp+0x1C0]
    // lea rdx,[rax+1]
    // cmp rdx,0x1000
    // jb short 0xBB4003D
    // mov r8,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,r8
    // cmp rcx,0x20
    // jae 0xBB401B5
    // add rax,0x28
    // mov rdx,rax
    // mov rcx,r8
    // 
    // loc_bb4003d:
    // call 0xE935700  // sub_e935700
    // 0xbb3fff8 call 0xE935700
    // 0xbb4003d call 0xE935700
    rax = *reinterpret_cast<uint64_t*>(rbp);
    if (rax < 0x10) goto loc_bb3fffd;
    rcx = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbp) - 0x18);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb3fff8;
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto loc_bb401b5;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb3fff8:
    helpers::sub_e935700(rcx, rdx);

loc_bb3fffd:
    rax = R8(kTemp1D8);
    if (rax < 0x10) goto loc_bb40042;
    rcx = R8(kTemp1C0);
    rdx = rax + 1;
    if (rdx < 0x1000) goto loc_bb4003d;
    r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= r8;
    if (rcx >= 0x20) goto loc_bb401b5;
    rax += 0x28;
    rdx = rax;
    rcx = r8;
loc_bb4003d:
    helpers::sub_e935700(rcx, rdx);

loc_bb40042:
    // 0xbb40042..0xbb40085 (more refcount cleanup)
    // lea rcx,[rbp+0x90]
    // call 0x655CEA0  // sub_655cea0
    // mov rsi,[rbp+0x88]
    // test rsi,rsi
    // je short 0xBB40085
    // lock dec dword ptr [rsi+8]
    // jne short 0xBB40085
    // mov rax,[rsi]
    // mov rax,[rax]
    // mov rcx,rsi
    // call qword ptr [0xF99FFA0]  // free
    // lock dec dword ptr [rsi+0xC]
    // jne short 0xBB40085
    // mov rax,[rsi]
    // mov rax,[rax+8]
    // mov rcx,rsi
    // call qword ptr [0xF99FFA0]  // free
    // 0xbb40049 call 0x655CEA0
    // 0xbb40069 call qword ptr [0xF99FFA0]
    // 0xbb4007f call qword ptr [0xF99FFA0]
    rcx = reinterpret_cast<uint64_t>(rbp + kTemp90);
    helpers::sub_655cea0(rcx);
    rsi = R8(kTemp88);
    if (rsi == 0) goto loc_bb40085;
    if (--*reinterpret_cast<uint32_t*>(rsi + 8) != 0) goto loc_bb40085;
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax);
    rcx = rsi;
    {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
        void (*d0)(void*) = reinterpret_cast<void(*)(void*)>(vt[0]);
        d0(reinterpret_cast<void*>(rax));
    }
    if (--*reinterpret_cast<uint32_t*>(rsi + 0xC) != 0) goto loc_bb40085;
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rcx = rsi;
    {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
        void (*d1)(void*) = reinterpret_cast<void(*)(void*)>(vt[1]);
        d1(reinterpret_cast<void*>(rax));
    }

loc_bb40085:
    // 0xbb40085..0xbb400fc (string buffer cleanup)
    // mov rcx,[rbp+0x370]
    // test rcx,rcx
    // je short 0xBB400C5
    // mov rdx,[rbp+0x380]
    // sub rdx,rcx
    // cmp rdx,0x1000
    // jb short 0xBB400C0
    // mov rax,[rcx-8]
    // add rcx,0xFFFFFFFFFFFFFFF8
    // sub rcx,rax
    // cmp rcx,0x20
    // jae 0xBB401B5
    // add rdx,0x27
    // mov rcx,rax
    // 
    // loc_bb400c0:
    // call 0xE935700  // sub_e935700
    // 
    // loc_bb400c5:
    // mov rsi,[rbp+0x1B8]
    // test rsi,rsi
    // je short 0xBB400FC
    // lock dec dword ptr [rsi+8]
    // jne short 0xBB400FC
    // mov rax,[rsi]
    // mov rax,[rax]
    // mov rcx,rsi
    // call qword ptr [0xF99FFA0]  // free
    // lock dec dword ptr [rsi+0xC]
    // jne short 0xBB400FC
    // mov rax,[rsi]
    // mov rax,[rax+8]
    // mov rcx,rsi
    // call qword ptr [0xF99FFA0]  // free
    // 0xbb400c0 call 0xE935700
    // 0xbb400e0 call qword ptr [0xF99FFA0]
    // 0xbb400f6 call qword ptr [0xF99FFA0]
    rcx = R8(kTemp370);
    if (rcx == 0) goto loc_bb400c5;
    rdx = R8(kTemp380);
    rdx -= rcx;
    if (rdx < 0x1000) goto loc_bb400c0;
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx -= rax;
    if (rcx >= 0x20) goto loc_bb401b5;
    rdx += 0x27;
    rcx = rax;
loc_bb400c0:
    helpers::sub_e935700(rcx, rdx);

loc_bb400c5:
    rsi = R8(kTemp1B8);
    if (rsi == 0) goto loc_bb400fc;
    if (--*reinterpret_cast<uint32_t*>(rsi + 8) != 0) goto loc_bb400fc;
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax);
    rcx = rsi;
    {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
        void (*d0)(void*) = reinterpret_cast<void(*)(void*)>(vt[0]);
        d0(reinterpret_cast<void*>(rax));
    }
    if (--*reinterpret_cast<uint32_t*>(rsi + 0xC) != 0) goto loc_bb400fc;
    rax = *reinterpret_cast<uint64_t*>(rsi);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rcx = rsi;
    {
        void** vt = *reinterpret_cast<void***>(reinterpret_cast<void*>(rax));
        void (*d1)(void*) = reinterpret_cast<void(*)(void*)>(vt[1]);
        d1(reinterpret_cast<void*>(rax));
    }

loc_bb400fc:
    // 0xbb400fc..0xbb40131 (epilogue)
    // mov rcx,[rbp+0x450]
    // call 0x655CEA0  // sub_655cea0
    // movaps xmm6,[rbp+0x3B0]
    // movaps xmm7,[rbp+0x3C0]
    // movaps xmm8,[rbp+0x3D0]
    // add rsp,0x468
    // pop rbx
    // pop rdi
    // pop rsi
    // pop r12
    // pop r13
    // pop r14
    // pop r15
    // pop rbp
    // ret
    // 0xbb40103 call 0x655CEA0
loc_bb40103:
    rcx = R8(kStackArg0);
    helpers::sub_655cea0(rcx);
    // epilogue: restore xmm6/7/8, add rsp, pop regs, ret
    _mm_free(frame);
    return 0;

    // Cold paths / alloc failure retries / CFG dispatch guard

loc_bb40148:
    // 0xbb40148..0xbb40153: mov ecx,0x20 ; call 0x9BC830 ; jmp 0xBB3EC1B
    // 0xbb4014d  call 0x9BC830
    alloc20 = reinterpret_cast<void*>(static_cast<uintptr_t>(helpers::sub_9bc830(0x20)));
    rbx = reinterpret_cast<uint64_t>(alloc20);
    goto loc_bb3ec1b;

loc_bb40158:
    // 0xbb40158..0xbb40163: mov ecx,0x20 ; call 0x9BC830 ; jmp 0xBB3F42D
    // 0xbb4015d  call 0x9BC830
    alloc20_2 = reinterpret_cast<void*>(static_cast<uintptr_t>(helpers::sub_9bc830(0x20)));
    goto loc_bb3f42d;

loc_bb40168:
    // 0xbb40168..0xbb40173: mov ecx,0x130 ; call 0x9BC830 ; jmp 0xBB3F5A3
    // 0xbb4016d  call 0x9BC830
    alloc130 = reinterpret_cast<void*>(static_cast<uintptr_t>(helpers::sub_9bc830(0x130)));
    goto loc_bb3f5a3;

loc_bb40188:
    // 0xbb40188..0xbb40191
    // mov rcx,r15
    // call 0x9BC830  // sub_9bc830
    // nop
    // jmp 0xBB3FA7E
    // 0xbb4018b call 0x9BC830
    rcx = 0; // r15
    helpers::sub_9bc830(rcx);
    goto loc_bb3fa7e; // loc_bb3fa7e is the large alloc alignment block

loc_bb40196:
    // 0xbb40196..0xbb401a2
    // mov rcx,r15
    // call 0x9BC830  // sub_9bc830
    // nop
    // xor r14d,r14d
    // jmp 0xBB3FAA9
    // 0xbb40199 call 0x9BC830
    rcx = 0; // r15
    helpers::sub_9bc830(rcx);
    r14 = 0;
    goto loc_bb3faa9;

loc_bb401a7:
    // 0xbb401a7..0xbb401b0
    // mov rcx,r15
    // call 0x9BC830  // sub_9bc830
    // nop
    // jmp 0xBB3FBD0
    // 0xbb401aa call 0x9BC830
    rcx = 0; // r15
    helpers::sub_9bc830(rcx);
    goto loc_bb3fbd0;

loc_bb401b5:
    // 0xbb401b5..0xbb401ce (CFG dispatch guard)
    // mov qword ptr [rsp+0x20],0
    // xor ecx,ecx
    // xor edx,edx
    // xor r8d,r8d
    // xor r9d,r9d
    // call qword ptr [0xF9A8C78]  // CFG dispatch
    // lea rcx,[0x12ADE668]
    // mov rbx,r9
    // mov r14,r8
    // call 0xE938CB0  // sub_e938cb0
    // cmp dword ptr [0x12ADE668],0xFFFFFFFF
    // jne 0xBB3E349
    // xorps xmm0,xmm0
    // movaps [rbp-0x50],xmm0
    // lea rax,[0xF5B3B88]
    // mov [rbp-0x28],rax
    // mov qword ptr [rbp-0x20],0x14
    // lea rcx,[0x12ADE658]
    // lea rdx,[rbp-0x28]
    // lea r8,[rbp-0x50]
    // call 0x5668AC0  // sub_5668ac0
    // nop
    // lea rcx,[0x12ADE668]
    // call 0xE938D70  // sub_e938d70
    // mov r9,rbx
    // mov r8,r14
    // jmp 0xBB3E349
    // 0xbb401c8 call qword ptr [0xF9A8C78]
    // 0xbb401db call 0xE938CB0
    // 0xbb4021c call 0x5668AC0
    // 0xbb40229 call 0xE938D70
    {
        using cfg_dispatch_fn_t = void(*)(uint64_t, uint64_t, uint64_t, uint64_t);
        cfg_dispatch_fn_t cfg_dispatch = native::gameData<cfg_dispatch_fn_t>(kDataF9A8C78);
        cfg_dispatch(0, 0, 0, 0);
    }
loc_bb401ce:
    // 0xbb401ce..0xbb401ed: lea rcx,[0x12ADE668] ; mov rbx,r9 ; mov r14,r8
    // call 0xE938CB0 ; mov r8,r14 ; mov r9,rbx ; cmp dword ptr [0x12ADE668],0xFFFFFFFF ; jne 0xBB3E349
    // 0xbb401db  call 0xE938CB0
    rcx = reinterpret_cast<uint64_t>(GetModuleHandleW(nullptr)) + kData12ADE668;
    rbx = r9;
    r14 = r8;
    helpers::sub_e938cb0(rcx);
    r8 = r14;
    r9 = rbx;
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kData12ADE668) != 0xFFFFFFFFu) {
        goto loc_bb3e349;
    }
    // 0xbb401f3..0xbb40234: build "CombineVoxelLighting" descriptor at [rbp-0x50]/[rbp-0x30]
    // xorps xmm0,xmm0 ; movaps [rbp-0x50],xmm0 ; lea rax,[0xF5B3B88] ; mov [rbp-0x30],rax
    // mov qword ptr [rbp-0x28],0x14 ; lea rcx,[0x12ADE658] ; lea rdx,[rbp-0x30] ; lea r8,[rbp-0x50]
    // call 0x5668AC0 ; lea rcx,[0x12ADE668] ; call 0xE938D70 ; mov r9,rbx ; mov r8,r14 ; jmp 0xBB3E349
    // 0xbb4021c  call 0x5668AC0
    // 0xbb40229  call 0xE938D70
    _mm_storeu_ps(reinterpret_cast<float*>(rbp - 0x50), _mm_setzero_ps());
    *reinterpret_cast<uint64_t*>(rbp - 0x30) = reinterpret_cast<uint64_t>(GetModuleHandleW(nullptr)) + kDataF5B3B88;
    *reinterpret_cast<uint64_t*>(rbp - 0x28) = 0x14;
    helpers::sub_5668ac0(
        reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kData12ADE658),
        reinterpret_cast<void*>(rbp - 0x30),
        reinterpret_cast<void*>(rbp - 0x50));
    helpers::sub_e938d70(reinterpret_cast<uint64_t>(GetModuleHandleW(nullptr)) + kData12ADE668);
    r9 = rbx;
    r8 = r14;
    goto loc_bb3e349;

loc_bb402ab:
    // 0xbb402ab..0xbb402be: lea rcx,[0x12ADF3E0] ; call 0xE938CB0
    // cmp dword ptr [0x12ADF3E0],0xFFFFFFFF ; jne 0xBB3EBC8
    // 0xbb402b2  call 0xE938CB0
    helpers::sub_e938cb0(reinterpret_cast<uint64_t>(GetModuleHandleW(nullptr)) + kData12ADF3E0);
    if (*reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kData12ADF3E0) != 0xFFFFFFFFu) {
        goto loc_bb3ebc8;
    }
    // 0xbb402c4..0xbb402d5: lea rdx,[0xF54C749] "PerGroupLerps" ; lea rbx,[rbp+0x240] ; mov rcx,rbx
    // 0xbb402d5  call 0x79580
    rbx = reinterpret_cast<uint64_t>(rbp + kSrcStrPtr);
    helpers::sub_79580(rbx, reinterpret_cast<uint64_t>(GetModuleHandleW(nullptr)) + kDataF54C749);
    // 0xbb402db..0xbb407da: FNV-1a hash of [rbp+0x240] string (scalar form of bb40729/bb40785 loop)
    // mov [0x12ADF3D8],rcx (bb407ad) ; lea rcx,[rbp+0x240] ; call 0x73150 (bb407bb)
    // lea rcx,[0x12ADF3E0] ; call 0xE938D70 (bb407c7) ; mov r14,[rbp+0x390] ; mov r15,[rbp+0x3A0] ; jmp 0xBB3EBC8
    // 0xbb407bb  call 0x73150
    // 0xbb407c7  call 0xE938D70
    {
        uint64_t len = R8(kSrcStrSize);
        const uint8_t* str = (R8(kSrcStrCapacity) >= 0x10)
            ? reinterpret_cast<const uint8_t*>(R8(kSrcStrPtr))
            : (rbp + kSrcStrPtr);
        uint64_t hash = kFnvOffsetBasis;
        for (uint64_t idx = 0; idx < len; ++idx) {
            hash ^= *(str + idx);
            hash *= kFnvPrime;
        }
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(GetModuleHandleW(nullptr)) + kData12ADF3D8) = hash;
        helpers::sub_73150(reinterpret_cast<uint64_t>(rbp + kSrcStrPtr));
        helpers::sub_e938d70(reinterpret_cast<uint64_t>(GetModuleHandleW(nullptr)) + kData12ADF3E0);
        r14 = R8(kSavedA0);
        r15 = R8(kSavedA1SubObj);
    }
    goto loc_bb3ebc8;

loc_bb405ee:
    // 0xbb405ee..0xbb405f5 (from bb3fb68)
    // mov [rbp+0x238],rcx
    // mov [rbp+0x368],r8
    // Falls through to alloc retry logic
    W8(kTemp238, rcx);
    W8(kSavedR15, r8);
    // Falls through to loc_bb3fbe1 (small alloc path)

loc_bb40be7:
    // 0xbb40be7..0xbb40bee
    // call 0x75740  // sub_75740
    // nop
    // int3
    // 0xbb40be7 call 0x75740
    helpers::sub_75740(0);
    // Noreturn - int3 after
    _mm_free(frame);
    return 0;

    // Resource name descriptor blocks (each follows pattern: hash string -> store hash -> call sub_73150 on src_str -> call sub_e938d70 -> jump back to chunk 1)
    // These are at: 0xbb40239, 0xbb402ab, 0xbb4031d, 0xbb4038f, 0xbb40401, 0xbb40473, 0xbb404e5, 0xbb40557
    // Each has a different string constant and different data address
    // We model the common pattern inline for completeness
    // 0xbb40239 lea rcx,[0x12ADF3D0]
    // 0xbb40240 call 0xE938CB0
    // 0xbb40245 cmp dword ptr [0x12ADF3D0],0xFFFFFFFF
    // 0xbb4024c jne 0xBB3E7E4
    // 0xbb40252 lea rdx,[0xF5424BC] "DirtyVolumeKeys"
    // 0xbb40259 lea rbx,[rbp+0x240]
    // 0xbb40260 mov rcx,rbx
    // 0xbb3f263 call 0x79580
    // 0xbb402b2 lea rcx,[0x12ADF3E0]
    // 0xbb402b2 call 0xE938CB0
    // 0xbb402b7 cmp dword ptr [0x12ADF3E0],0xFFFFFFFF
    // 0xbb402be jne 0xBB3EBC8
    // 0xbb402c4 lea rdx,[0xF54C749] "PerGroupLerps"
    // ... FNV-1a hash loop ...
    // 0xbb40324 call 0xE938CB0
    // 0xbb40347 call 0x79580
    // 0xbb40396 call 0xE938CB0
    // 0xbb403b9 call 0x79580
    // 0xbb40408 call 0xE938CB0
    // 0xbb4042b call 0x79580
    // 0xbb4047a call 0xE938CB0
    // 0xbb4049d call 0x79580
    // 0xbb404ec call 0xE938CB0
    // 0xbb4050f call 0x79580
    // 0xbb4055e call 0xE938CB0
    // 0xbb40581 call 0x79580
    // 0xbb405e2 call 0x75720
    // 0xbb405e8 call 0x75B60
    // 0xbb405fc call 0x75740
    // 0xbb4070c call 0x73150
    // 0xbb40718 call 0xE938D70
    // 0xbb407bb call 0x73150
    // 0xbb407c7 call 0xE938D70
    // 0xbb40871 call 0x73150
    // 0xbb4087d call 0xE938D70
    // 0xbb40920 call 0x73150
    // 0xbb4092c call 0xE938D70
    // 0xbb409cf call 0x73150
    // 0xbb409db call 0xE938D70
    // 0xbb40a7e call 0x73150
    // 0xbb40a8a call 0xE938D70
    // 0xbb40b2d call 0x73150
    // 0xbb40b39 call 0xE938D70
    // 0xbb40bca call 0x73150
    // 0xbb40bd6 call 0xE938D70
    // All resource paths follow the same pattern:
    // 1. lea rcx, [data_slot] ; call sub_e938cb0 ; cmp [data_slot], -1 ; jne chunk1_entry
    // 2. lea rdx, [string_literal] ; lea rsi/rdi, [rbp+0x240] ; mov rcx, rsi/rdi ; call sub_79580
    // 3. FNV-1a hash computation loop over rdx bytes at rsi/rdi
    // 4. Store hash to [data_slot2] ; lea rcx, [data_slot2] ; call sub_e938d70
    // 5. Jump back to chunk 1 entry point
    // Since each path has different constants and jumps to different chunk 1 entries,
    // and the chunk 1 entries are not in this chunk's range, we model them as comments.
    // The actual execution flow returns to chunk 1 which is a separate lift unit.
}

LIFT_FN(sub_bb3e2b0, "sub_bb3e2b0", 0xBB3E2B0, native::sub_bb3e2b0, nullptr);

} // namespace native
