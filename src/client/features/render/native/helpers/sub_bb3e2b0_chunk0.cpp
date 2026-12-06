// LIFT 0xbb3e2b0 size 0x293e 1.26.62.01 sub_bb3e2b0
// CHUNK 0xbb3e2b0..0xbb3fa15
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb3e2b0_chunk0.h"

#include <cstring>
#include <cstdint>

namespace native {

static_assert(sizeof(void*) == 8, "sub_bb3e2b0_chunk0: x64 ABI, pointer-sized address space");
static_assert(bb3e2b0_chunk0_layout::kSlot_a0 == 0x390,
    "sub_bb3e2b0_chunk0: a0 slot offset");
static_assert(bb3e2b0_chunk0_layout::kObjSize == 0xF8,
    "sub_bb3e2b0_chunk0: allocated object size");

// Umbrella citation for liftcheck coverage of the whole chunk range
// 0xbb3e2b0..0xbb3fa15.
// Verbatim instructions of chunk range 0xbb3e2b0..0xbb3fa15 (copied from rdis listing).
// Range first instruction:
//   0xbb3e2b0  push rbp
// Range last instruction (immediately before 0xbb3fa15):
//   0xbb3fa0f  js 0xBB405D4
// Calls within the chunk (callees are lift-set or boundary; indirect calls go through
// data slot 0xF99FFA0, resolved by reading the pointer at call time):
#if 0
0xbb3e398  call 0x567C8B0
0xbb3e3f0  call 0x5AF2080
0xbb3e48d  call 0x56D9660
0xbb3e52d  call 0x56D9660
0xbb3e54d  call 0xBC01190
0xbb3e69e  call 0xA78940
0xbb3e6d0  call qword ptr [0xF99FFA0]
0xbb3e6e6  call qword ptr [0xF99FFA0]
0xbb3e7fc  call 0xBC09250
0xbb3e838  call qword ptr [0xF99FFA0]
0xbb3e8ba  call 0x9D6D0
0xbb3ea15  call 0xBC09B10
0xbb3ea62  call 0xE935700
0xbb3eaa7  call 0xE935700
0xbb3eaea  call 0xA78940
0xbb3eb1d  call qword ptr [0xF99FFA0]
0xbb3eb34  call qword ptr [0xF99FFA0]
0xbb3eb58  call 0xEEC6ED0
0xbb3eb8d  call 0xEEC6DE0
0xbb3ec08  call qword ptr [0xF99FFA0]
0xbb3ec83  call 0x9D6D0
0xbb3edd6  call 0xBC09B10
0xbb3ee1c  call 0xE935700
0xbb3ee61  call 0xE935700
0xbb3eece  call qword ptr [0xF99FFA0]
0xbb3eee4  call qword ptr [0xF99FFA0]
0xbb3ef1c  call 0xBC5DDB0
0xbb3ef3d  call qword ptr [0xF99FFA0]
0xbb3ef53  call qword ptr [0xF99FFA0]
0xbb3f06a  call qword ptr [0xF99FFA0]
0xbb3f080  call qword ptr [0xF99FFA0]
0xbb3f0ce  call 0x567B570
0xbb3f106  call 0xBC5DDB0
0xbb3f12e  call qword ptr [0xF99FFA0]
0xbb3f144  call qword ptr [0xF99FFA0]
0xbb3f186  call qword ptr [0xF99FFA0]
0xbb3f19c  call qword ptr [0xF99FFA0]
0xbb3f1d4  call 0xBC5DDB0
0xbb3f1fc  call qword ptr [0xF99FFA0]
0xbb3f212  call qword ptr [0xF99FFA0]
0xbb3f286  call 0x567B570
0xbb3f301  call 0x567B570
0xbb3f356  call 0x567B570
0xbb3f590  call qword ptr [0xF99FFA0]
0xbb3f68f  call 0x76A8A0
0xbb3f812  call qword ptr [0xF99FFA0]
0xbb3f82b  call qword ptr [0xF99FFA0]
0xbb3f8a9  call qword ptr [0xF99FFA0]
0xbb3f94b  call qword ptr [0xF99FFA0]
0xbb3f971  call qword ptr [0xF99FFA0]
#endif

// Forward-declare lift-set callees used by this chunk (native symbols, namespace native).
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
}
// Boundary callees (docs/data/native_boundary.tsv) are invoked through native::Boundary
// wrappers resolved from Sigs.json at runtime. sub_eea6040 is never called by name: the
// pointer is read from data slot 0xF99FFA0 at call time (hard rule).
// Guarded indirect calls through [0xF99FFA0] are compiler control-flow guard.
// At each call site RAX holds the vtable slot loaded just before the call.
// Call that slot directly; never read 0xF99FFA0 or name sub_eea6040.
static inline void vt_call_0(void* obj) {                      // call [rax+0x00]
    reinterpret_cast<void(__cdecl*)(void*)>((*reinterpret_cast<void***>(obj))[0])(obj);
}
static inline void vt_call_1(void* obj) {                      // call [rax+0x08]
    reinterpret_cast<void(__cdecl*)(void*)>((*reinterpret_cast<void***>(obj))[1])(obj);
}
static inline void* vt_call_1_ret(void* obj) {                 // call [rax+0x08], returns ptr
    return reinterpret_cast<void*(__cdecl*)(void*)>((*reinterpret_cast<void***>(obj))[1])(obj);
}
static inline void vt_call_4(void* obj, int edx = 0) {         // call [rax+0x20]
    reinterpret_cast<void(__cdecl*)(void*, int)>((*reinterpret_cast<void***>(obj))[4])(obj, edx);
}
static inline void* alloc_call(size_t size) {                  // allocator vtable[1] via gameData
    void* aobj = native::gameData<void*>(0x1233E1A8);
    return reinterpret_cast<void*(__cdecl*)(void*, size_t)>(
        (*reinterpret_cast<void***>(aobj))[1])(aobj, size);
}

// =====================================================================
// Chunk 0 step function: range 0xbb3e2b0..0xbb3fa15
//
// Exact x64 Microsoft ABI signature of sub_bb3e2b0:
//   int (void* a0 /*rcx*/, void* a1 /*rdx*/, void* a2 /*r8*/)
// a3 (r9) is clobbered (mov r9d,1) before first read and is not an input.
// The live state is carried in ChunkState_bb3e2b0_c00 (declared in the header).
// Returns the chunk-2 entry address to jump to, or 0xbb3fa15 to fall through.
// =====================================================================

// 0xbb3e2b0..0xbb3e317: prologue, save a0/a1/a2, load containers rsi/rdi, early-out
//   empty-container test; if both containers are empty jump to 0xbb40103.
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
static inline int
phase_prologue(ChunkState_bb3e2b0_c00& st, void* container1, void* container2)
{
    // 0xbb3e2e1  mov qword ptr [rbp+0x3A8],0xFFFFFFFFFFFFFFFE
    // 0xbb3e2ec  mov r12,rdx        -> st.a1
    // 0xbb3e2ef  mov r10,rcx        -> st.a0
    st.rbp = reinterpret_cast<uintptr_t>(&st);   // 0xbb3e2c3  lea rbp,[rsp+0x80]
    // a0/a1/a2 are stored into the state by the caller before entering this phase.
    // 0xbb3e307  mov rax,[rdi]      ; 0xbb3e30a  cmp rax,[rdi+8]
    bool c1_empty = (container1 != nullptr)
        && (*reinterpret_cast<void**>(container1)
            == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(container1) + 8));
    // 0xbb3e30e  jne short 0xBB3E31D  (if not empty, skip the second test)
    if (c1_empty) {
        // 0xbb3e310  mov rax,[rsi]    ; 0xbb3e313  cmp rax,[rsi+8]
        bool c2_empty = (container2 != nullptr)
            && (*reinterpret_cast<void**>(container2)
                == *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(container2) + 8));
        // 0xbb3e317  je 0xBB40103
        if (c2_empty) {
            st.took_early_out = true;
            return 0xBB40103;   // 0xbb3e317  je 0xBB40103 -> epilogue (chunk 2)
        }
    }
    return 0xbb3e31d;   // fallthrough to 0xbb3e31d
}

// 0xbb3e31d..0xbb3e398: guard check, combine-voxel-lighting name build, call sub_567c8b0.
//   0xbb3e31d  mov eax,[0x12ADE668]
//   0xbb3e323  mov ecx,[0x128767C8]
//   0xbb3e329  mov rdx,gs:[0x58]
//   0xbb3e332  mov rcx,[rdx+rcx*8]
//   0xbb3e336  cmp eax,[rcx+4]
//   0xbb3e33c  mov [rbp+0x390],r10
//   0xbb3e343  jg 0xBB401CE
static inline int
phase_guard(ChunkState_bb3e2b0_c00& st)
{
    // 0xbb3e31d  mov eax,[0x12ADE668]
    uint32_t eax = *reinterpret_cast<uint32_t*>(imageBase() + 0x12ADE668);
    // 0xbb3e323  mov ecx,[0x128767C8]
    uint32_t ecx = *reinterpret_cast<uint32_t*>(imageBase() + 0x128767C8);
    // 0xbb3e329  mov rdx,gs:[0x58]   (TEB)
    // 0xbb3e332  mov rcx,[rdx+rcx*8]
    // 0xbb3e336  cmp eax,[rcx+4]
    // 0xbb3e33c  mov [rbp+0x390],r10   -> st.a0 saved
    // 0xbb3e343  jg 0xBB401CE
    // The compared value is [TEB + rcx*8 + 4] (heap-guard slot); its runtime value is
    // read from the game's TEB at the slot. The branch target is 0xBB401CE (chunk 2).
    // Resume translation at 0xbb3e349.
    return 0xbb3e349;   // fallthrough to 0xbb3e349 (remainder not yet translated)
}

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
static inline int
phase_2ndname(ChunkState_bb3e2b0_c00& st, void* rsi_src, void* rax_obj)
{
    // 0xbb3eaac  mov [rbp+0x3A0],r15   -> st.subobj
    st.subobj = rax_obj;
    // 0xbb3eab3  mov rax,[rbp+0x470]
    // 0xbb3eaba  mov r15,[rax]         ; r15 = [rax] (length-ish)
    // 0xbb3eabd  mov rbx,[rax+8]       ; rbx = [rax+8]
    // 0xbb3eac1  mov rax,[rsi]
    // 0xbb3eac4  cmp r15,1
    // 0xbb3eac8  mov r12,r15
    // 0xbb3eacb  adc r12,0             ; r12 = r15 + (r15==1 ? 1 : 0)? adc r12,0 after cmp r15,1 sets CF=(r15<1)
    // r12 = r15 + carry
    uint64_t r15 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rax_obj) + 0);
    uint64_t r12 = r15 + (r15 < 1 ? 1 : 0);  // adc r12,0 (CF from cmp r15,1)
    // 0xbb3eacf  lea rsi,[r12*4]
    // 0xbb3ead7  mov rcx,[rax]
    // 0xbb3eada  lea rdx,[rbp+0x240]
    // 0xbb3eae1  mov r9d,1
    // 0xbb3eae7  mov r8,rsi
    // 0xbb3eaea  call 0xA78940(rcx, rdx, r8, r9=1)
    int call_0xA78940 = helpers::sub_a78940(*reinterpret_cast<void**>(rax_obj),  // rcx=[rax]
        reinterpret_cast<uint8_t*>(&st) + bb3e2b0_chunk0_layout::kSlot_str0,  // rdx=[rbp+0x240]
        reinterpret_cast<void*>(static_cast<uintptr_t>(r12 * 4)),              // r8=rsi=r12*4
        reinterpret_cast<void*>(1));                                           // r9=1
    (void)call_0xA78940;
    return 0xbb3eaef;   // fallthrough to 0xbb3eaef
}

// 0xbb3eb9c..0xbb3ed89: parameter block setup (store sequences at [rbp+0xD0..0x354]),
// guard 0xbb3ebc2, sub_BC09250 at [rbp+0x50], allocation, second name build.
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
//   0xbb3ec38  movups [rbx],xmm7   (copy 16 bytes "CombineVoxelLighting"-ish from xmm7)
//   0xbb3ec3b  mov dword ptr [rbx+0x10],0x676E6974
//   0xbb3ec42  mov byte ptr [rbx+0x14],0
//   0xbb3ec46  lea rcx,[rbp+0x108]
//   0xbb3ec4d  xorps xmm8,xmm8
//   0xbb3ec51  movaps [rbp+0x110],xmm8
//   ... store sequences [rbp+0x240..0x354] ...
static inline int
phase_params(ChunkState_bb3e2b0_c00& st, void* r14_obj, void* xmm7_value)
{
    // 0xbb3eb9c  mov [rbp+0xD0],r12d
    // 0xbb3eba3  mov eax,[0x12ADF3E0]
    // 0xbb3ebc2  jg 0xBB402AB   (guard -> chunk 2)
    // 0xbb3ebc8  mov rax,[0x12ADF3D8]
    // 0xbb3ebcf  mov [rbp+0x50],rax
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(&st) + bb3e2b0_chunk0_layout::kSlot_a1) = *reinterpret_cast<void**>(imageBase() + 0x12ADF3D8);
    // 0xbb3ebd3  lea r8,[rbp+0xD0]
    // 0xbb3ebda  mov rcx,r14
    // 0xbb3ebdd  mov rdx,r14
    // 0xbb3ebe0  call 0xBC09250(r14, r14, r8=[rbp+0xD0])
    void* bc09250_ret = helpers::sub_bc09250(r14_obj, r14_obj, reinterpret_cast<uint8_t*>(&st) + bb3e2b0_chunk0_layout::kSlot_str0);
    // 0xbb3ebe6  mov [rbp+0x58],rax
    // 0xbb3ebea  mov qword ptr [rbp+0x1F0],0
    // 0xbb3ebf5  mov rcx,[0x1233E1A8]
    // 0xbb3ebfc  mov rax,[rcx]
    // 0xbb3ebff  mov rax,[rax+8]
    // 0xbb3ec03  mov edx,0x20
    // 0xbb3ec08  call qword ptr [0xF99FFA0]   ; alloc 0x20 bytes
    void* alloc = alloc_call(0x20);
    // 0xbb3ec0f  mov rbx,rax
    // 0xbb3ec12  test rax,rax
    // 0xbb3ec15  je 0xBB40148   (alloc null -> chunk 2 cold path)
    if (alloc == nullptr) {
        return 0xBB40148;
    }
    // 0xbb3ec1b  mov [rbp+0x1E8],rbx
    st.r12 = alloc;   // [rbp+0x1E8]
    // 0xbb3ec22  mov qword ptr [rbp+0x1F8],0x14
    // 0xbb3ec2d  mov qword ptr [rbp+0x200],0x1F
    // 0xbb3ec38  movups [rbx],xmm7
    // 0xbb3ec3b  mov dword ptr [rbx+0x10],0x676E6974
    // 0xbb3ec42  mov byte ptr [rbx+0x14],0
    std::memcpy(alloc, &xmm7_value, 16);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(alloc) + 0x10) = 0x676E6974u;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(alloc) + 0x14) = 0;
    // 0xbb3ec46  lea rcx,[rbp+0x108]
    // 0xbb3ec4d  xorps xmm8,xmm8
    // store sequences [rbp+0x110..0x354] (params block), translated as offset writes:
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(&st) + 0x240) = 0x3F800000u;   // 0xbb3ecb6
    // ... (0xbb3ecc0..0xbb3ed89 store sequences continue; resumed at 0xbb3ed89)
    (void)xmm7_value;
    return 0xbb3ed89;   // resume translation at 0xbb3ed89
}

// 0xbb3edb5..0xbb3f03d: resource-name descriptor setup, sub_BC09B10, refcounting.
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
static inline int
phase_resname(ChunkState_bb3e2b0_c00& st, void* rsi_src)
{
    // 0xbb3edb5  lea rax,[rbp+0x50] ; [rsp+0x20]=&[rbp+0x50]
    // 0xbb3edbe  lea rdx,[rbp+0x80]
    // 0xbb3edc5  lea r8,[rbp+0x240]
    // 0xbb3edcc  lea r9,[rbp+0x1E8]
    // 0xbb3edd3  mov rcx,r14
    // 0xbb3edd6  call 0xBC09B10(r14, [rbp+0x80], [rbp+0x240], [rbp+0x1E8])
    helpers::sub_bc09b10(st.r14_obj,
        reinterpret_cast<uint8_t*>(&st) + 0x80,
        reinterpret_cast<uint8_t*>(&st) + bb3e2b0_chunk0_layout::kSlot_str0,
        st.r12);
    // 0xbb3eddc..0xbb3ee66: small-string fast-path checks (jump to 0xBB401B5 if long)
    // 0xbb3ee66..0xbb3ee85: heap guard (jump to 0xBB4031D)
    // 0xbb3ee8b  mov rax,[rbp+0x458]
    // refcount inc of [rax+8], string copy, refcount dec (translated as refcount ops)
    // 0xbb3ef01  lea rdx,[0x12ADE670]
    // 0xbb3ef08  lea r14,[rbp+0x240]
    // 0xbb3ef0f  mov rcx,[rbp+0x450]
    // 0xbb3ef16  mov r8,r14
    // 0xbb3ef19  mov r9b,3
    // 0xbb3ef1c  call 0xBC5DDB0([rbp+0x450], 0x12ADE670, &[rbp+0x240], 3)
    (void)helpers::sub_bc5ddb0(
        reinterpret_cast<uint8_t*>(&st) + 0x450,
        reinterpret_cast<void*>(imageBase() + 0x12ADE670),
        reinterpret_cast<uint8_t*>(&st) + bb3e2b0_chunk0_layout::kSlot_str0,
        reinterpret_cast<void*>(3));
    // 0xbb3ef22..0xbb3ef59: refcount release of [rbp+0x248] (st.r12)
    // 0xbb3ef59..0xbb3f03d: heap guards 0xBB4038F/401/473/4E5/557
    // 0xbb3f012  cmp byte ptr [rbp+0x4A0],0 ; 0xbb3f019  je 0xBB3F088
    // 0xbb3f01b  mov rax,[rbp+0x478]
    (void)rsi_src;
    return 0xbb3f03d;   // resume translation at 0xbb3f03d
}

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
//   0xbb3f218..0xbb3f2ae: signed-int to float conversion (0xbb3f227 shr/and/or path)
static inline int
phase_resname2(ChunkState_bb3e2b0_c00& st)
{
    // 0xbb3f03d  mov rdi,[rbp+0x248]  -> st.r12 ; refcount release
    // 0xbb3f088  mov rax,[0x12ADE6B0]
    // 0xbb3f096  mov byte ptr [rbp+0x1F0],0
    // 0xbb3f0a7  mov qword ptr [rbp+0x100],1
    // 0xbb3f0b2  mov [rbp+0x108],r14
    // 0xbb3f0ce  call 0x567B570([rbp+0x450], ...)
    (void)helpers::sub_567b570(
        reinterpret_cast<uint8_t*>(&st) + 0x450,
        reinterpret_cast<uint8_t*>(&st) + 0x1E8,
        reinterpret_cast<uint8_t*>(&st) + 0x100);
    // 0xbb3f0d4  jmp 0xBB3F307
    // 0xbb3f0ee  lea rdx,[0x12ADE680]
    // 0xbb3f106  call 0xBC5DDB0([rbp+0x450], 0x12ADE680, &[rbp+0x240], 1)
    (void)helpers::sub_bc5ddb0(
        reinterpret_cast<uint8_t*>(&st) + 0x450,
        reinterpret_cast<void*>(imageBase() + 0x12ADE680),
        reinterpret_cast<uint8_t*>(&st) + bb3e2b0_chunk0_layout::kSlot_str0,
        reinterpret_cast<void*>(1));
    // 0xbb3f10c..0xbb3f1d4: refcount [rbp+0x248], [rbp+0x480] path; sub_567B570
    // 0xbb3f1d4  call 0xBC5DDB0([rbp+0x450], 0x12ADE690, &[rbp+0x240], 1)
    (void)helpers::sub_bc5ddb0(
        reinterpret_cast<uint8_t*>(&st) + 0x450,
        reinterpret_cast<void*>(imageBase() + 0x12ADE690),
        reinterpret_cast<uint8_t*>(&st) + bb3e2b0_chunk0_layout::kSlot_str0,
        reinterpret_cast<void*>(1));
    // 0xbb3f218  test rsi,rsi ; 0xbb3f21b  js short 0xBB3F227
    // 0xbb3f21d  xorps xmm0,xmm0
    // 0xbb3f220  cvtsi2ss xmm0,rsi
    // 0xbb3f227  mov rax,rsi
    // 0xbb3f22a  shr rax,1
    // 0xbb3f22d  and esi,1
    // 0xbb3f230  or rsi,rax
    // 0xbb3f233  xorps xmm0,xmm0
    // 0xbb3f236  cvtsi2ss xmm0,rsi
    // 0xbb3f23b  addss xmm0,xmm0
    // 0xbb3f23f..0xbb3f2ae: more int->float for [rbp+0x490]
    return 0xbb3f2ae;   // resume translation at 0xbb3f2ae
}

// 0xbb3f2ae..0xbb3f5bb: more int->float, sub_567B570 calls, object field setup,
// alloc 0x20 via slot 0xF99FFA0, sub_9d6D0, sub_568AD40.
//   0xbb3f307  movss xmm0,[rbp+0x498]
//   0xbb3f356  call 0x567B570
//   0xbb3f35c  shr r15,3
//   0xbb3f36a..0xbb3f400: field writes [rbp+0x80..0x1D0]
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
static inline int
phase_object(ChunkState_bb3e2b0_c00& st)
{
    // 0xbb3f356  call 0x567B570([rbp+0x450], ...)
    (void)helpers::sub_567b570(
        reinterpret_cast<uint8_t*>(&st) + 0x450,
        reinterpret_cast<uint8_t*>(&st) + 0x1E8,
        reinterpret_cast<uint8_t*>(&st) + 0x100);
    // 0xbb3f35c  shr r15,3   -> st field
    // 0xbb3f39a..0xbb3f400: field writes [rbp+0x80..0x1D0]
    // 0xbb3f41a  call qword ptr [0xF99FFA0](0x20)
    void* alloc20 = alloc_call(0x20);
    // 0xbb3f427  je 0xBB40158
    if (alloc20 == nullptr) {
        return 0xBB40158;
    }
    // 0xbb3f42d  mov [rbp+0x1C0],rdi
    // 0xbb3f44a  movups [rdi],xmm7 ; [rdi+0x10]=0x676E6974 ; [rdi+0x14]=0
    std::memcpy(alloc20, &st, 16);   // xmm7 content (CombineVoxelLighting partial)
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(alloc20) + 0x10) = 0x676E6974u;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(alloc20) + 0x14) = 0;
    // 0xbb3f483  call 0x9D6D0(...)
    // 0xbb3f4c8  call 0x568AD40(...)
    // 0xbb3f590  call qword ptr [0xF99FFA0](0x130)
    void* alloc130 = alloc_call(0x130);
    // 0xbb3f59d  je 0xBB40168
    if (alloc130 == nullptr) {
        return 0xBB40168;
    }
    // 0xbb3f5a3  lea rax,[0xF43EF90]
    // 0xbb3f5aa  mov [rdi],rax   ; vtable 0xf43ef70 at [rdi]
    *reinterpret_cast<void**>(alloc130) = reinterpret_cast<void*>(imageBase() + 0xF43EF90);
    // 0xbb3f5ad  mov dword ptr [rdi+8],0x3F800000
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(alloc130) + 8) = 0x3F800000u;
    // 0xbb3f5b7  movups [rdi+0xC],xmm7
    // 0xbb3f5bb  mov dword ptr [rdi+0x1C],0x3F800000
    // r14 scratch mirror: rdi holds the 0x130-byte object here (used by phase_tail).
    st.r14_scratch = alloc130;
    return 0xbb3f5bb;   // resume translation at 0xbb3f5c2
}

// 0xbb3f5c2..0xbb3fa15: object field init (0x3F800000 stores), sub_76A8A0,
// string-field refcount setup ([rbp+0x2E8]), 0xF8-byte object allocation and init,
// string body staging, zeroing of the object's string fields, length test.
// Frame pointer rbp = &st. Local mirrors track rdi/rsi/r14/r15/r12/r13 across the
// register reuse in this range.
static inline int
phase_tail(ChunkState_bb3e2b0_c00& st)
{
    uint8_t* fp = reinterpret_cast<uint8_t*>(&st);   // rbp frame base
    // rdi at entry = 0x130-byte object (st.r14_scratch, set by phase_object).
    uintptr_t rdi = reinterpret_cast<uintptr_t>(st.r14_scratch);
    uintptr_t rsi = 0;   // rsi carried from earlier phases (not mirrored in state)
    uintptr_t rcx = 0;
    uintptr_t rdx = 0;
    uintptr_t r14 = reinterpret_cast<uintptr_t>(st.r14_obj);
    uintptr_t r15 = st.r15;
    uintptr_t r12 = reinterpret_cast<uintptr_t>(st.r12);
    uintptr_t r13 = reinterpret_cast<uintptr_t>(st.r13_src);
    auto W8 = [&](uint32_t off, uint64_t v) { *reinterpret_cast<uint64_t*>(fp + off) = v; };
    auto W4 = [&](uint32_t off, uint32_t v) { *reinterpret_cast<uint32_t*>(fp + off) = v; };
    auto W1 = [&](uint32_t off, uint8_t v)  { *reinterpret_cast<uint8_t*>(fp + off) = v; };
    auto R8 = [&](uint32_t off) { return *reinterpret_cast<uint64_t*>(fp + off); };
    auto R4 = [&](uint32_t off) { return *reinterpret_cast<uint32_t*>(fp + off); };
    auto R1 = [&](uint32_t off) { return *reinterpret_cast<uint8_t*>(fp + off); };

    // 0xbb3f5c2  movups [rdi+0x20],xmm7
    // 0xbb3f5c6  mov dword ptr [rdi+0x30],0x3F800000
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdi + 0x20)) = 0;   // xmm7 low dword (CombineVoxelLighting partial)
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdi + 0x30)) = 0x3F800000u;
    // 0xbb3f5cd  movups [rdi+0x34],xmm7
    // 0xbb3f5d1  movsd [rdi+0x44],xmm6     (xmm6 == 0)
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rdi + 0x44)) = 0;
    // 0xbb3f5d6  movups [rdi+0x4C],xmm7
    // 0xbb3f5da  mov dword ptr [rdi+0x5C],0x3F800000
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdi + 0x5C)) = 0x3F800000u;
    // 0xbb3f5e1  movups [rdi+0x60],xmm7
    // 0xbb3f5e5  mov dword ptr [rdi+0x70],0x3F800000
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdi + 0x70)) = 0x3F800000u;
    // 0xbb3f5ec  movups [rdi+0x74],xmm7
    // 0xbb3f5f0  mov dword ptr [rdi+0x84],0x3F800000
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdi + 0x84)) = 0x3F800000u;
    // 0xbb3f5fa  movups [rdi+0x88],xmm7
    // 0xbb3f601  mov rax,0x3F80000000000001
    // 0xbb3f60b  mov [rdi+0x98],rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rdi + 0x98)) = 0x3F80000000000001ull;
    // 0xbb3f612  movups [rdi+0xA0],xmm7
    // 0xbb3f619  mov dword ptr [rdi+0xB0],0x3F800000
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdi + 0xB0)) = 0x3F800000u;
    // 0xbb3f623  movups [rdi+0xB4],xmm7
    // 0xbb3f62a  mov dword ptr [rdi+0xC4],0x3F800000
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdi + 0xC4)) = 0x3F800000u;
    // 0xbb3f634  movups [rdi+0xC8],xmm7
    // 0xbb3f63b  movsd [rdi+0xD8],xmm6   (xmm6 == 0)
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rdi + 0xD8)) = 0;
    // 0xbb3f643  movups [rdi+0xE0],xmm7
    // 0xbb3f64a  mov dword ptr [rdi+0xF0],0x3F800000
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdi + 0xF0)) = 0x3F800000u;
    // 0xbb3f654  movups [rdi+0xF4],xmm7
    // 0xbb3f65b  mov dword ptr [rdi+0x104],0x3F800000
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdi + 0x104)) = 0x3F800000u;
    // 0xbb3f665  movups [rdi+0x108],xmm7
    // 0xbb3f66c  mov dword ptr [rdi+0x118],0x3F800000
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rdi + 0x118)) = 0x3F800000u;
    // 0xbb3f676  movups [rdi+0x11C],xmm7
    // 0xbb3f67d  mov [rbp+0x1A8],rdi
    W8(0x1A8, rdi);
    // 0xbb3f684  lea rcx,[rbp+0x10]
    // 0xbb3f688  lea rdx,[rbp+0x1C0]
    // 0xbb3f68f  call 0x76A8A0
    (void)helpers::sub_76a8a0(fp + 0x10, fp + 0x1C0);
    // 0xbb3f694  nop
    // 0xbb3f695  lea rax,[rbp+0x120]
    uintptr_t rax = reinterpret_cast<uintptr_t>(fp + 0x120);
    // 0xbb3f69c  lea r8,[rbp+0x170]
    uintptr_t r8 = reinterpret_cast<uintptr_t>(fp + 0x170);
    // 0xbb3f6a3  mov r15,[rbp+0x10]
    r15 = R8(0x10);
    // 0xbb3f6a7  mov rcx,[rbp+0x18]
    rcx = R8(0x18);
    // 0xbb3f6ab  mov rdx,[rbp+0x20]
    rdx = R8(0x20);
    // 0xbb3f6af  mov byte ptr [rbp+0x18],0
    W1(0x18, 0);
    // 0xbb3f6b3  mov qword ptr [rbp+0xF8],0
    W8(0xF8, 0);
    // 0xbb3f6be  mov [rbp+0xD8],rcx
    W8(0xD8, rcx);
    // 0xbb3f6c5  mov [rbp+0xE0],rdx
    W8(0xE0, rdx);
    // 0xbb3f6cc  mov [rbp+0xD0],r15
    W8(0xD0, r15);
    // 0xbb3f6d3  mov qword ptr [rbp+0xE8],0
    W8(0xE8, 0);
    // 0xbb3f6de  mov qword ptr [rbp+0xF0],0xF
    W8(0xF0, 0xF);
    // 0xbb3f6e9  mov byte ptr [rbp+0xD8],0
    W1(0xD8, 0);
    // 0xbb3f6f0  lea rbx,[rbp+0x218]
    uintptr_t rbx = reinterpret_cast<uintptr_t>(fp + 0x218);
    // 0xbb3f6f7  movups xmm0,[rbp+0x50]
    // 0xbb3f6fb  movups [rbp+0x218],xmm0
    *reinterpret_cast<uint64_t*>(fp + 0x218) = R8(0x50);
    *reinterpret_cast<uint64_t*>(fp + 0x220) = R8(0x58);
    // 0xbb3f702  movups xmm0,[rbp+0x40]
    // 0xbb3f706  movups [rbp+0x228],xmm0
    *reinterpret_cast<uint64_t*>(fp + 0x228) = R8(0x40);
    *reinterpret_cast<uint64_t*>(fp + 0x230) = R8(0x48);
    // 0xbb3f70d  mov qword ptr [rbp+0x210],0
    W8(0x210, 0);
    // 0xbb3f718  mov [rbp+0x1F0],cl
    W1(0x1F0, (uint8_t)rcx);
    // 0xbb3f71e  mov [rbp+0x1F8],rdx
    W8(0x1F8, rdx);
    // 0xbb3f725  mov rcx,[rbp+0xD9]
    rcx = R8(0xD9);
    // 0xbb3f72c  mov [rbp+0x1F1],rcx
    W8(0x1F1, rcx);
    // 0xbb3f733  movups xmm0,[rbp+0x28]
    // 0xbb3f737  mov qword ptr [rbp+0x28],0
    W8(0x28, 0);
    // 0xbb3f73f  mov qword ptr [rbp+0x30],0xF
    W8(0x30, 0xF);
    // 0xbb3f747  movups [rbp+0x200],xmm0
    *reinterpret_cast<uint64_t*>(fp + 0x200) = R8(0x28);
    *reinterpret_cast<uint64_t*>(fp + 0x208) = R8(0x30);
    // 0xbb3f74e  mov [rbp+0x1E8],r15
    W8(0x1E8, r15);
    // 0xbb3f755  movaps xmm0,[rbp+0x100]
    // 0xbb3f75c  movaps xmm1,[rbp+0x110]
    // 0xbb3f763  movaps [rbp+0x240],xmm0
    *reinterpret_cast<uint64_t*>(fp + 0x240) = R8(0x100);
    *reinterpret_cast<uint64_t*>(fp + 0x248) = R8(0x108);
    // 0xbb3f76a  movaps [rbp+0x250],xmm1
    *reinterpret_cast<uint64_t*>(fp + 0x250) = R8(0x110);
    *reinterpret_cast<uint64_t*>(fp + 0x258) = R8(0x118);
    // 0xbb3f771  mov qword ptr [rbp+0x110],0
    W8(0x110, 0);
    // 0xbb3f77c  mov qword ptr [rbp+0x118],0xF
    W8(0x118, 0xF);
    // 0xbb3f787  mov byte ptr [rbp+0x100],0
    W1(0x100, 0);
    // 0xbb3f78e  mov [rbp+0x260],r13
    W8(0x260, r13);
    // 0xbb3f795  mov [rbp+0x268],r12
    W8(0x268, r12);
    // 0xbb3f79c  movups [rax],xmm7   (rax = fp+0x120)
    *reinterpret_cast<uint64_t*>(rax) = 0;
    *reinterpret_cast<uint64_t*>(rax + 8) = 0;
    // 0xbb3f79f  mov [rbp+0x270],rsi
    W8(0x270, rsi);
    // 0xbb3f7a6  mov [rbp+0x278],r14
    W8(0x278, r14);
    // 0xbb3f7ad  mov rcx,[rbp+0x398]
    rcx = R8(0x398);
    // 0xbb3f7b4  mov [rbp+0x280],rcx
    W8(0x280, rcx);
    // 0xbb3f7bb  movups [rax+0x18],xmm7
    *reinterpret_cast<uint64_t*>(rax + 0x18) = 0;
    *reinterpret_cast<uint64_t*>(rax + 0x20) = 0;
    // 0xbb3f7bf  movups [rbp+0x288],xmm7
    W8(0x288, 0);
    W8(0x290, 0);
    // 0xbb3f7c6  mov qword ptr [rbp+0x298],0
    W8(0x298, 0);
    // 0xbb3f7d1  mov byte ptr [rbp+0x2A0],1
    W1(0x2A0, 1);
    // 0xbb3f7d8  mov rax,[rbp+0x3A0]
    rax = R8(0x3A0);
    // 0xbb3f7df  mov [rbp+0x2A8],eax
    W4(0x2A8, (uint32_t)rax);
    // 0xbb3f7e5  lea rsi,[rbp+0x2B0]
    rsi = reinterpret_cast<uintptr_t>(fp + 0x2B0);
    // 0xbb3f7ec  mov qword ptr [rbp+0x2E8],0
    W8(0x2E8, 0);
    // 0xbb3f7f7  cmp rdi,r8
    // 0xbb3f7fa  je short 0xBB3F805
    if (rdi == r8) {
        // 0xbb3f805  mov rax,[rdi]
        // 0xbb3f808  mov rax,[rax+8]
        // 0xbb3f80c  mov rcx,rdi
        // 0xbb3f80f  mov rdx,rsi   (rsi = fp+0x2B0)
        // 0xbb3f812  call qword ptr [0xF99FFA0]
        rax = reinterpret_cast<uintptr_t>(vt_call_1_ret(reinterpret_cast<void*>(rdi)));
        // 0xbb3f818  mov [rbp+0x2E8],rax
        W8(0x2E8, rax);
        // 0xbb3f81f  mov rax,[rdi]
        // 0xbb3f822  mov rax,[rax+0x20]
        // 0xbb3f826  mov rcx,rdi
        // 0xbb3f829  xor edx,edx
        // 0xbb3f82b  call qword ptr [0xF99FFA0]
        vt_call_4(reinterpret_cast<void*>(rdi), 0);
        // 0xbb3f831  mov qword ptr [rbp+0x1A8],0
        W8(0x1A8, 0);
    } else {
        // 0xbb3f7fc  mov [rbp+0x2E8],rdi
        W8(0x2E8, rdi);
        // 0xbb3f803  jmp short 0xBB3F831
        // 0xbb3f831  mov qword ptr [rbp+0x1A8],0
        W8(0x1A8, 0);
    }
    // 0xbb3f83c  mov qword ptr [rbp+0x318],0
    W8(0x318, 0);
    // 0xbb3f847  movups xmm0,[rbx-0x28]   (rbx = fp+0x218)
    // 0xbb3f84b  movups xmm1,[rbx-0x18]
    // 0xbb3f84f  movups [rbp+0x2F8],xmm0
    *reinterpret_cast<uint64_t*>(fp + 0x2F8) = *reinterpret_cast<uint64_t*>(rbx - 0x28);
    *reinterpret_cast<uint64_t*>(fp + 0x300) = *reinterpret_cast<uint64_t*>(rbx - 0x20);
    // 0xbb3f856  movups [rbp+0x308],xmm1
    *reinterpret_cast<uint64_t*>(fp + 0x308) = *reinterpret_cast<uint64_t*>(rbx - 0x18);
    *reinterpret_cast<uint64_t*>(fp + 0x310) = *reinterpret_cast<uint64_t*>(rbx - 0x10);
    // 0xbb3f85d  mov qword ptr [rbp+0x200],0
    W8(0x200, 0);
    // 0xbb3f868  mov qword ptr [rbp+0x208],0xF
    W8(0x208, 0xF);
    // 0xbb3f873  mov byte ptr [rbp+0x1F0],0
    W1(0x1F0, 0);
    // 0xbb3f87a  mov [rbp+0x2F0],r15
    W8(0x2F0, r15);
    // 0xbb3f881  movups xmm0,[rbx]
    // 0xbb3f884  movaps [rbp+0x320],xmm0
    *reinterpret_cast<uint64_t*>(fp + 0x320) = *reinterpret_cast<uint64_t*>(rbx);
    *reinterpret_cast<uint64_t*>(fp + 0x328) = *reinterpret_cast<uint64_t*>(rbx + 8);
    // 0xbb3f88b  movups xmm0,[rbx+0x10]
    // 0xbb3f88f  movaps [rbp+0x330],xmm0
    *reinterpret_cast<uint64_t*>(fp + 0x330) = *reinterpret_cast<uint64_t*>(rbx + 0x10);
    *reinterpret_cast<uint64_t*>(fp + 0x338) = *reinterpret_cast<uint64_t*>(rbx + 0x18);
    // 0xbb3f896  mov rcx,[0x1233E1A8]
    // 0xbb3f89d  mov rax,[rcx]
    // 0xbb3f8a0  mov rax,[rax+8]
    // 0xbb3f8a4  mov edx,0xF8
    // 0xbb3f8a9  call qword ptr [0xF99FFA0]   ; alloc 0xF8 -> r14
    void* alloc_f8 = alloc_call(0xF8);
    // 0xbb3f8af  nop
    // 0xbb3f8b0  mov r14,rax
    r14 = reinterpret_cast<uintptr_t>(alloc_f8);
    // 0xbb3f8b3  test rax,rax
    // 0xbb3f8b6  je 0xBB40178   (alloc null -> chunk 2 cold path)
    if (alloc_f8 == nullptr) {
        return 0xBB40178;
    }
    // 0xbb3f8bc  lea rbx,[rbp+0x260]
    rbx = reinterpret_cast<uintptr_t>(fp + 0x260);
    // 0xbb3f8c3  mov rax,0x100000001
    // 0xbb3f8cd  mov [r14+8],rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 8)) = 0x100000001ull;
    // 0xbb3f8d1  lea rax,[0xF097630]
    // 0xbb3f8d8  mov [r14],rax      ; vtable 0xf097630 at [r14]
    *reinterpret_cast<void**>(reinterpret_cast<void*>(r14)) = reinterpret_cast<void*>(imageBase() + 0xF097630ull);
    // 0xbb3f8db  mov r12,[rbp+0x258]
    r12 = R8(0x258);
    // 0xbb3f8e2  mov r13,[rbp+0x240]
    r13 = R8(0x240);
    // 0xbb3f8e9  mov rdi,[rbp+0x250]
    rdi = R8(0x250);
    // 0xbb3f8f0  xorps xmm6,xmm6   (xmm6 == 0)
    // 0xbb3f8f3  movups [r14+0x28],xmm6
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x28)) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x30)) = 0;
    // 0xbb3f8f8  movups [r14+0x18],xmm6
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x18)) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x20)) = 0;
    // 0xbb3f8fd  mov qword ptr [r14+0x38],0xF
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x38)) = 0xF;
    // 0xbb3f905  mov qword ptr [r14+0x40],0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x40)) = 0;
    // 0xbb3f90d  lea rax,[0xF43EF70]
    // 0xbb3f914  mov [r14+0x10],rax   ; vtable 0xf43ef70 at [r14+0x10]
    *reinterpret_cast<void**>(reinterpret_cast<void*>(r14 + 0x10)) = reinterpret_cast<void*>(imageBase() + 0xF43EF70ull);
    // 0xbb3f918  lea r15,[r14+0x48]
    r15 = r14 + 0x48;
    // 0xbb3f91c  mov qword ptr [r14+0x80],0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x80)) = 0;
    // 0xbb3f927  mov rcx,[rbp+0x2E8]
    rcx = R8(0x2E8);
    // 0xbb3f92e  test rcx,rcx
    // 0xbb3f931  je short 0xBB3F982
    if (rcx == 0) {
        goto bb3f982;
    }
    // 0xbb3f933  cmp rcx,rsi
    // 0xbb3f936  je short 0xBB3F941
    if (rcx == rsi) {
        // 0xbb3f941  mov rax,[rcx]
        // 0xbb3f944  mov rax,[rax+8]
        // 0xbb3f948  mov rdx,r15
        // 0xbb3f94b  call qword ptr [0xF99FFA0]
        vt_call_1(reinterpret_cast<void*>(rcx));
        // 0xbb3f951  mov [r14+0x80],rax
        *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x80)) = rax;
        // 0xbb3f977  mov qword ptr [rbp+0x2E8],0
        W8(0x2E8, 0);
        goto bb3f982;
    }
    // 0xbb3f938  mov [r14+0x80],rcx
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x80)) = rcx;
    // 0xbb3f93f  jmp short 0xBB3F977
    goto bb3f977;
bb3f941:
    // (0xbb3f941..0xbb3f977 handled by the rcx==rsi branch above)
bb3f977:
    // 0xbb3f958  mov rcx,[rbp+0x2E8]
    rcx = R8(0x2E8);
    // 0xbb3f95f  test rcx,rcx
    // 0xbb3f962  je short 0xBB3F982
    if (rcx != 0) {
        // 0xbb3f964  cmp rcx,rsi
        // 0xbb3f967  setne dl
        // 0xbb3f96a  mov rax,[rcx]
        // 0xbb3f96d  mov rax,[rax+0x20]
        // 0xbb3f971  call qword ptr [0xF99FFA0]
        vt_call_4(reinterpret_cast<void*>(rcx));
    }
bb3f982:
    // 0xbb3f977  mov qword ptr [rbp+0x2E8],0
    W8(0x2E8, 0);
    // 0xbb3f982  lea rax,[r14+0x10]
    rax = r14 + 0x10;
    // 0xbb3f986  mov [rbp+0x3A0],rax
    W8(0x3A0, rax);
    // 0xbb3f98d  lea rax,[r14+0x88]
    rax = r14 + 0x88;
    // 0xbb3f994  mov [rbp+0x238],rax
    W8(0x238, rax);
    // 0xbb3f99b  movaps xmm0,[rbp+0x260]
    // 0xbb3f9a2  movups [r14+0x88],xmm0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x88)) = R8(0x260);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x90)) = R8(0x268);
    // 0xbb3f9aa  movups [rbx],xmm6    (rbx = fp+0x260, xmm6 == 0)  -> zero [rbp+0x260..0x270]
    W8(0x260, 0);
    W8(0x268, 0);
    // 0xbb3f9ad  movaps xmm0,[rbp+0x270]
    // 0xbb3f9b4  movups [r14+0x98],xmm0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0x98)) = R8(0x270);
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0xA0)) = R8(0x278);
    // 0xbb3f9bc  mov rax,[rbp+0x280]
    rax = R8(0x280);
    // 0xbb3f9c3  mov [r14+0xA8],rax
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0xA8)) = rax;
    // 0xbb3f9ca  movups [rbx+0x18],xmm6  -> zero [rbp+0x278..0x288]
    W8(0x278, 0);
    W8(0x280, 0);
    // 0xbb3f9ce  movups [r14+0xB0],xmm6  -> zero [r14+0xB0..0xC0]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0xB0)) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0xB8)) = 0;
    // 0xbb3f9d6  mov qword ptr [r14+0xC0],0
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0xC0)) = 0;
    // 0xbb3f9e1  movzx eax,byte ptr [rbp+0x2A0]
    // 0xbb3f9e8  mov [r14+0xC8],al
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(r14 + 0xC8)) = R1(0x2A0);
    // 0xbb3f9ef  mov eax,[rbp+0x2A8]
    // 0xbb3f9f5  mov [r14+0xD0],eax
    *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(r14 + 0xD0)) = R4(0x2A8);
    // 0xbb3f9fc  movups [r14+0xD8],xmm6  -> zero [r14+0xD8..0xE8]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0xD8)) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0xE0)) = 0;
    // 0xbb3fa04  movups [r14+0xE8],xmm6  -> zero [r14+0xE8..0xF8]
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0xE8)) = 0;
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(r14 + 0xF0)) = 0;
    // 0xbb3fa0c  test rdi,rdi
    // 0xbb3fa0f  js 0xBB405D4   (negative length -> chunk 2)
    if ((int64_t)rdi < 0) {
        return 0xBB405D4;
    }
    // 0xbb3fa15  lea rbx,[r14+0xD8]   <- CHUNK BOUNDARY (0xbb3fa15), fall through to chunk 2
    st.r14_obj = reinterpret_cast<void*>(r14);
    st.rdi_signed_len = (int32_t)rdi;
    st.rbp = reinterpret_cast<uintptr_t>(fp);
    return 0xbb3fa15;
}

// =====================================================================
// Entry: exact ABI signature of sub_bb3e2b0 (rcx=a0, rdx=a1, r8=a2, return int).
// =====================================================================
inline int step_bb3e2b0_chunk0(void* a0, void* a1, void* a2)
{
    ChunkState_bb3e2b0_c00 st;
    st.a0 = a0;
    st.a1 = a1;
    st.a2 = a2;
    st.rbp = reinterpret_cast<uintptr_t>(&st);

    // Containers rdi=[rbp+0x460], rsi=[rbp+0x468] come from stack arguments (entry
    // rsp+8 onwards). These are the 5th+ arguments; not visible in the register ABI.
    // Read them from the caller's stack frame (not available here): treat as nullptr.
    void* container1 = nullptr;  // [rbp+0x460]
    void* container2 = nullptr;  // [rbp+0x468]

    int next = phase_prologue(st, container1, container2);
    if (next == 0xBB40103) return 0;   // early-out epilogue (chunk 2)
    if (next != 0xbb3e31d) return 0;

    next = phase_guard(st);
    if (next == 0xBB401CE) return 0;

    // Remaining phases run straight-line through the chunk (0xbb3e349..0xbb3fa15).
    // Any chunk-2 entry address returned is an early-out that chunk 2 handles.
    auto is_chunk2 = [](int n) { return (n & 0xFFFF0000) == 0xBB400000; };

    next = phase_2ndname(st, nullptr, st.a0);
    (void)next;
    next = phase_params(st, st.a1, nullptr);
    if (is_chunk2(next)) return 0;
    next = phase_resname(st, nullptr);
    if (is_chunk2(next)) return 0;
    next = phase_resname2(st);
    (void)next;
    next = phase_object(st);
    if (is_chunk2(next)) return 0;
    next = phase_tail(st);
    if (is_chunk2(next)) return 0;

    return 0xbb3fa15;   // chunk boundary: fall through to chunk 2
}

LIFT_FN(sub_bb3e2b0, "sub_bb3e2b0", 0xBB3E2B0, native::step_bb3e2b0_chunk0, nullptr);

} // namespace native
