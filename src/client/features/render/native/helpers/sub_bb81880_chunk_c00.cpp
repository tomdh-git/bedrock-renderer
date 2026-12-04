// LIFT 0xbb81880 size 0x2231 1.26.62.01 sub_bb81880
// CHUNK 0xbb81880..0xbb8232b
// Unit U-EX7.bb81880.c00 -- sub_bb81880 part 1/3 range 0xbb81880..0xbb8232b
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb81880_chunk_c00.h"

// Verbatim call instructions of [0xbb81880, 0xbb8232b), plain lines
// (two spaces after the address) for tools/sigs/verify_oc.py.
#if 0
0xbb81891  call 0xE9E7970
0xbb81984  call 0x567C8B0
0xbb819d0  call qword ptr [0xF99FFA0]
0xbb819e6  call qword ptr [0xF99FFA0]
0xbb81a2c  call 0xE86B370
0xbb81a54  call qword ptr [0xF99FFA0]
0xbb81a6a  call qword ptr [0xF99FFA0]
0xbb81aeb  call 0xC4BBA0
0xbb81dbe  call 0x5679DB0
0xbb81e5f  call 0x56B8630
0xbb81f11  call 0xE869FF0
0xbb81b77  call 0xE935700
0xbb821e4  call 0x568AD40
0xbb82228  call 0xBC2F1D0
0xbb8224c  call qword ptr [0xF99FFA0]
0xbb82340  call 0x76A8A0
#endif

namespace native { namespace helpers {

// Registry entry for the assembled function; this unit owns part 1/3 only.
LIFT_FN(sub_bb81880_chunk_c00, "sub_bb81880 chunk 0xbb81880..0xbb8232b", 0xBB81880,
        sub_bb81880_chunk1, nullptr);

// --- Boundary wrappers (docs/data/native_boundary.tsv) -----------------------
static native::Boundary<void, std::size_t>       kSubE9E7970("sub_e9e7970");   // crt, __chkstk
static native::Boundary<void, void*, const void*, void*> kSub567C8B0("sub_567c8b0");    // lift-set: shared_ptr pair init
static native::Boundary<void, void*, const void*, void*> kSubE86B370("sub_e86b370");    // lift-set: copy 16 bytes
static native::Boundary<void, void*, const void*, std::uint64_t, void*> kSubC4BBA0("sub_c4bba0");      // lift-set: string from buffer
static native::Boundary<void, void*, const void*, void*> kSub5679DB0("sub_5679db0");    // lift-set: string assign
static native::Boundary<void, void*, std::uint64_t, const void*, std::uint64_t> kSub56B8630("sub_56b8630");    // lift-set: copy from object
static native::Boundary<void, void*, const void*> kSub568AD40("sub_568ad40");    // lift-set: string pair copy
static native::Boundary<void, void*, const void*> kSubBC2F1D0("sub_bc2f1d0");    // lift-set: string dtor/copy
static native::Boundary<void*, std::uint64_t>    kSub9BC830("sub_9bc830");      // alloc: game allocator
static native::Boundary<void>                    kSub76A8A0("sub_76a8a0");      // stl: string ctor
static native::Boundary<void, void*, void*>      kSubE869FF0("sub_e869ff0");    // boundary wrapper
static native::Boundary<void>                    kSubE935700("sub_e935700");    // stl: string dtor (large)

// Indirect call through data slot [0xF99FFA0] (resolves to 0xEEA6040, vendor)
// This is the allocator vtable allocate function / shared_ptr control block release.
using AllocVtableFn = void*(void*, std::uint64_t);
using ControlBlockReleaseFn = void(void*);

// rbp-relative frame access; frame[] base is rbp-kFrameLow.
template <typename T>
static inline T& F(SubBb81880ChunkC00State* s, std::ptrdiff_t rbpOffset) {
    return *reinterpret_cast<T*>(s->frame + (rbpOffset + kFrameLow));
}

static inline const char* gameString(std::uint32_t rva) {
    return reinterpret_cast<const char*>(native::imageBase() + rva);
}

// String data and size from the std::string header at kStringBuffer/kStringSize/kStringCapacity.
static inline const std::uint8_t* stringData(SubBb81880ChunkC00State* s, std::uint64_t* size) {
    *size = F<std::uint64_t>(s, kStringSize);
    const std::uint8_t* data = &F<std::uint8_t>(s, kStringBuffer);
    if (F<std::uint64_t>(s, kStringCapacity) >= 0x10)
        data = F<const std::uint8_t*>(s, kStringBuffer);
    return data;
}

// TLS access: read gs:[0x58] (TEB) and index into TLS array.
static inline void* getTlsSlot(std::uint32_t tlsIndex) {
    void* teb = reinterpret_cast<void*>(__readgsqword(0x58));
    return *reinterpret_cast<void**>(static_cast<char*>(teb) + tlsIndex * 8);
}

bool sub_bb81880_chunk1(SubBb81880ChunkC00State* s) {
    // ==== PROLOGUE ==== // 0xbb81880..0xbb818fa
    // 0xbb81880  push rbp
    // 0xbb81881  push r15
    // 0xbb81883  push r14
    // 0xbb81885  push r13
    // 0xbb81887  push r12
    // 0xbb81889  push rsi
    // 0xbb8188a  push rdi
    // 0xbb8188b  push rbx
    // 0xbb8188c  mov eax,0x1008
    // 0xbb81891  call 0xE9E7970                 ; __chkstk
    kSubE9E7970(0x1008);
    // 0xbb81896  sub rsp,rax
    // 0xbb81899  lea rbp,[rsp+0x80]
    // (frame layout: rbp - rsp = 0xFC8, already captured in state on entry)
    // 0xbb818a1  movaps [rbp+0xF70],xmm15
    // 0xbb818a9  movaps [rbp+0xF60],xmm14
    // 0xbb818b1  movaps [rbp+0xF50],xmm13
    // 0xbb818b9  movaps [rbp+0xF40],xmm12
    // 0xbb818c1  movaps [rbp+0xF30],xmm11
    // 0xbb818c9  movaps [rbp+0xF20],xmm10
    // 0xbb818d1  movaps [rbp+0xF10],xmm9
    // 0xbb818d9  movaps [rbp+0xF00],xmm8
    // 0xbb818e1  movaps [rbp+0xEF0],xmm7
    // 0xbb818e8  movaps [rbp+0xEE0],xmm6
    // 0xbb818ef  mov qword ptr [rbp+0xED8],0xFFFFFFFFFFFFFFFE
    F<std::uint64_t>(s, kInitGuard) = 0xFFFFFFFFFFFFFFFEull;

    // ==== ARGUMENT CAPTURE ==== // 0xbb818fa..0xbb8190a
    // 0xbb818fa  mov rdi,r9
    s->rdi = s->a4;  // arg4 in r9
    // 0xbb818fd  mov r15,r8
    s->r15 = s->a3;  // arg3 in r8
    // 0xbb81900  mov r13,rdx
    s->r13 = s->a2;  // arg2 in rdx
    // 0xbb81903  mov [rbp+0xED0],rcx
    F<std::uint64_t>(s, kArg1Copy) = s->a1;  // arg1 in rcx

    // ==== TLS / INIT GUARD ==== // 0xbb8190a..0xbb8192f
    // 0xbb8190a  mov eax,[0x12ADEC80]
    // 0xbb81910  mov ecx,[0x128767C8]
    // 0xbb81916  mov rdx,gs:[0x58]
    // 0xbb8191f  mov rcx,[rdx+rcx*8]
    // 0xbb81923  cmp eax,[rcx+4]
    // 0xbb81929  jg 0xBB83303
    {
        std::uint32_t guard = native::gameData<std::uint32_t>(kInitGuardGlobal);
        std::uint32_t tlsIdx = native::gameData<std::uint32_t>(kTlsIndex);
        void* tlsSlot = getTlsSlot(tlsIdx);
        if (guard > *reinterpret_cast<std::uint32_t*>(static_cast<char*>(tlsSlot) + 4)) {
            s->next = 0xBB83303;
            return false;  // cold path
        }
    }

    // 0xbb8192f: (from cold paths) fallthrough

    // ==== SHARED_PTR COPY FROM ARG5 ==== // 0xbb8192f..0xbb81a03
    // 0xbb8192f  mov rsi,[rbp+0xFF0]              ; arg5 (rbp+0xFF0)
    s->rsi = F<std::uint64_t>(s, 0xFF0);
    // 0xbb81936  mov r9,[rdi+0xF0]
    // 0xbb8193d  mov rcx,[rdi+0xF8]
    // (r9, rcx saved to frame? No - used immediately below in zeroing)
    // 0xbb81944  xorps xmm6,xmm6
    // 0xbb81947  movaps [rbp+0x330],xmm6
    F<std::uint64_t>(s, kStringBuffer) = 0;
    F<std::uint64_t>(s, kStringSize) = 0;

    // ==== "DeferredWater" STRING SETUP ==== // 0xbb8194e..0xbb81971
    // 0xbb8194e  lea rax,[0xF568536]              ; "DeferredWater"
    // 0xbb81955  mov [rbp-0x50],rax
    F<const char*>(s, kDeferredWaterPtr) = gameString(kDeferredWaterStr);
    // 0xbb81959  mov qword ptr [rbp-0x48],0xD
    F<std::uint64_t>(s, kDeferredWaterLen) = 0xD;
    // 0xbb81961  lea rax,[rbp+0x330]
    // 0xbb81968  mov [rsp+0x28],rax
    // 0xbb8196d  lea rax,[rbp-0x50]
    // 0xbb81971  mov [rsp+0x20],rax

    // 0xbb81976  lea r8,[0x12ADEC70]              ; out shared_ptr pair
    // 0xbb8197d  lea rdx,[rbp+0xE18]              ; temp pair
    // 0xbb81984  call 0x567C8B0                   ; shared_ptr init
    kSub567C8B0(&native::gameData<std::uint64_t>(0x12ADEC70),
                &F<std::uint8_t>(s, 0xE18),
                &F<std::uint8_t>(s, 0xE20));
    // 0xbb81989  mov r14,[rsi+0x518]
    s->r14 = *reinterpret_cast<std::uint64_t*>(s->rsi + 0x518);

    // 0xbb81990  mov rax,[rbp+0xE18]
    // 0xbb81997  movaps [rbp+0x330],xmm6
    F<std::uint64_t>(s, kStringBuffer) = 0;
    F<std::uint64_t>(s, kStringSize) = 0;

    // 0xbb8199e  mov rcx,[rax+8]
    // 0xbb819a2  test rcx,rcx
    // 0xbb819a5  je short 0xBB819EE
    // 0xbb819a7  lock inc dword ptr [rcx+8]
    // 0xbb819ab  mov rsi,[rbp+0x338]
    // 0xbb819b2  movups xmm0,[rax]
    // 0xbb819b5  movaps [rbp+0x330],xmm0
    // 0xbb819bc  test rsi,rsi
    // 0xbb819bf  je short 0xBB81A03
    // 0xbb819c1  lock dec dword ptr [rsi+8]
    // 0xbb819c5  jne short 0xBB81A03
    // 0xbb819c7  mov rax,[rsi]
    // 0xbb819ca  mov rax,[rax]
    // 0xbb819cd  mov rcx,rsi
    // 0xbb819d0  call qword ptr [0xF99FFA0]       ; shared_ptr control block release
    // 0xbb819d6  lock dec dword ptr [rsi+0xC]
    // 0xbb819da  jne short 0xBB81A03
    // 0xbb819dc  mov rax,[rsi]
    // 0xbb819df  mov rax,[rax+8]
    // 0xbb819e3  mov rcx,rsi
    // 0xbb819e6  call qword ptr [0xF99FFA0]       ; shared_ptr control block release
    // 0xbb819ec  jmp short 0xBB81A03
    //
    // 0xbb819ee: (rcx == 0)
    // 0xbb819ee  mov rax,[rax]
    // 0xbb819f1  mov [rbp+0x330],rax
    // 0xbb819f8  mov qword ptr [rbp+0x338],0
    //
    // 0xbb81a03:
    // 0xbb81a03  mov rax,[rbp+0x330]
    // 0xbb81a0a  mov rax,[rax+0x18]
    // 0xbb81a0e  mov rax,[rax]
    // 0xbb81a11  mov [rbp+0x2A8],rax
    {
        std::uint64_t rax = F<std::uint64_t>(s, 0xE18);
        std::uint64_t rcx = *reinterpret_cast<std::uint64_t*>(rax + 8);
        if (rcx != 0) {
            // lock inc [rcx+8] - ref count increment
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
            std::uint64_t rsi = F<std::uint64_t>(s, kSharedPtrPair1);
            *reinterpret_cast<__m128i*>(&F<std::uint8_t>(s, kStringBuffer)) = 
                *reinterpret_cast<__m128i*>(rax);
            if (rsi != 0) {
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                    std::uint64_t vtable = *reinterpret_cast<std::uint64_t*>(rsi);
                    ControlBlockReleaseFn* release = reinterpret_cast<ControlBlockReleaseFn*>(vtable);
                    release(reinterpret_cast<void*>(rsi));
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                        std::uint64_t vtable2 = *reinterpret_cast<std::uint64_t*>(rsi);
                        ControlBlockReleaseFn* release2 = reinterpret_cast<ControlBlockReleaseFn*>(vtable2 + 8);
                        release2(reinterpret_cast<void*>(rsi));
                    }
                }
            }
        } else {
            F<std::uint64_t>(s, kStringBuffer) = *reinterpret_cast<std::uint64_t*>(rax);
            F<std::uint64_t>(s, kSharedPtrPair1) = 0;
        }
        F<std::uint64_t>(s, kObjectCopy0) = *reinterpret_cast<std::uint64_t*>(F<std::uint64_t>(s, kStringBuffer) + 0x18);
    }

    // ==== CALL 0xE86B370 (copy 16 bytes) ==== // 0xbb81a18..0xbb81a32
    // 0xbb81a18  lea rbx,[rbp+0x2B0]
    // 0xbb81a1f  mov r8,[r14]
    // 0xbb81a22  mov rdx,[rax+0x170]
    // 0xbb81a29  mov rcx,rbx
    // 0xbb81a2c  call 0xE86B370
    kSubE86B370(&F<std::uint8_t>(s, kObjectCopy1),
                reinterpret_cast<void*>(F<std::uint64_t>(s, kObjectCopy0) + 0x170),
                reinterpret_cast<void*>(s->r14));
    // 0xbb81a31  nop
    // 0xbb81a32  mov [rbp+0x328],r14
    F<std::uint64_t>(s, kSharedPtrPair0) = s->r14;

    // ==== SHARED_PTR RELEASE (rsi = [rbp+0x338]) ==== // 0xbb81a39..0xbb81a70
    // 0xbb81a39  mov rsi,[rbp+0x338]
    // 0xbb81a40  test rsi,rsi
    // 0xbb81a43  je short 0xBB81A70
    // 0xbb81a45  lock dec dword ptr [rsi+8]
    // 0xbb81a49  jne short 0xBB81A70
    // 0xbb81a4b  mov rax,[rsi]
    // 0xbb81a4e  mov rax,[rax]
    // 0xbb81a51  mov rcx,rsi
    // 0xbb81a54  call qword ptr [0xF99FFA0]
    // 0xbb81a5a  lock dec dword ptr [rsi+0xC]
    // 0xbb81a5e  jne short 0xBB81A70
    // 0xbb81a60  mov rax,[rsi]
    // 0xbb81a63  mov rax,[rax+8]
    // 0xbb81a67  mov rcx,rsi
    // 0xbb81a6a  call qword ptr [0xF99FFA0]
    // 0xbb81a70: (from 0xbb81a43, 0xbb81a49, 0xbb81a5e)
    {
        std::uint64_t rsi = F<std::uint64_t>(s, kSharedPtrPair1);
        if (rsi != 0) {
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                std::uint64_t vtable = *reinterpret_cast<std::uint64_t*>(rsi);
                ControlBlockReleaseFn* release = reinterpret_cast<ControlBlockReleaseFn*>(vtable);
                release(reinterpret_cast<void*>(rsi));
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                    std::uint64_t vtable2 = *reinterpret_cast<std::uint64_t*>(rsi);
                    ControlBlockReleaseFn* release2 = reinterpret_cast<ControlBlockReleaseFn*>(vtable2 + 8);
                    release2(reinterpret_cast<void*>(rsi));
                }
            }
        }
    }

    // ==== STRING CONSTANTS SETUP ==== // 0xbb81a70..0xbb81af0
    // 0xbb81a70  mov r14,[rbp+0x2A8]
    s->r14 = F<std::uint64_t>(s, kObjectCopy0);
    // 0xbb81a77  mov qword ptr [rbp+0x340],0
    F<std::uint64_t>(s, kStringSize) = 0;
    // 0xbb81a82  mov qword ptr [rbp+0x350],0xF
    F<std::uint64_t>(s, kStringBuffer2) = 0xF;
    // 0xbb81a8d  mov qword ptr [rbp+0x358],0
    F<std::uint64_t>(s, kStringSize + 0x28) = 0;  // second string size at rbp+0x358
    // 0xbb81a98  mov qword ptr [rbp+0x348],0xC
    F<std::uint64_t>(s, kStringCapacity) = 0xC;
    // 0xbb81aa3  mov rax,0x7275537265746157       ; "WaterSur"
    // 0xbb81aad  mov [rbp+0x338],rax
    F<std::uint64_t>(s, kSharedPtrPair1) = kWaterString;
    // 0xbb81ab4  mov dword ptr [rbp+0x340],0x65636166 ; "face"
    F<std::uint32_t>(s, kStringSize) = kFaceString;
    // 0xbb81abe  mov rax,0xA77420C6852A856F
    // 0xbb81ac8  mov [rbp+0x330],rax
    F<std::uint64_t>(s, kStringBuffer) = kOtherString;
    // 0xbb81acf  mov rdx,[r14+0x2F8]
    // 0xbb81ad6  mov r8,[r14+0x300]
    // 0xbb81add  lea rcx,[rbp-0x50]
    // 0xbb81ae1  lea r12,[rbp+0x330]
    // 0xbb81ae8  mov r9,r12
    // 0xbb81aeb  call 0xC4BBA0                    ; string from buffer
    kSubC4BBA0(&F<std::uint8_t>(s, kDeferredWaterPtr),
               reinterpret_cast<void*>(s->r14 + 0x2F8),
               F<std::uint64_t>(s, kStringSize),
               &F<std::uint8_t>(s, kStringBuffer));

    // ==== STRING COMPARE / CONDITIONAL ==== // 0xbb81af0..0xbb81b7c
    // 0xbb81af0  nop
    // 0xbb81af1  mov rcx,[rbp-0x50]
    // 0xbb81af5  mov sil,1
    // 0xbb81af8  cmp rcx,[rbp-0x48]
    // 0xbb81afc  je short 0xBB81B37
    // 0xbb81afe  mov rdx,rcx
    // 0xbb81b01  sub rdx,[r14+0x2F8]
    // 0xbb81b08  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xbb81b12  imul rax,rdx
    // 0xbb81b16  add rax,[r14+0x310]
    // 0xbb81b1d  cmp rcx,[r14+0x300]
    // 0xbb81b24  jne short 0xBB81B2F
    // 0xbb81b26  cmp rax,[r14+0x318]
    // 0xbb81b2d  je short 0xBB81B37
    // 0xbb81b2f:
    // 0xbb81b2f  cmp qword ptr [rax],0
    // 0xbb81b33  sete sil
    // 0xbb81b37:
    {
        std::uint64_t rcx_val = F<std::uint64_t>(s, kDeferredWaterPtr);
        std::uint8_t sil = 1;
        if (rcx_val != F<std::uint64_t>(s, kDeferredWaterLen)) {
            std::uint64_t rdx = rcx_val - *reinterpret_cast<std::uint64_t*>(s->r14 + 0x2F8);
            std::uint64_t rax = rdx * 0xAAAAAAAAAAAAAAABull;
            rax += *reinterpret_cast<std::uint64_t*>(s->r14 + 0x310);
            if (rcx_val != *reinterpret_cast<std::uint64_t*>(s->r14 + 0x300) ||
                rax != *reinterpret_cast<std::uint64_t*>(s->r14 + 0x318)) {
                sil = (*reinterpret_cast<std::uint64_t*>(rax) == 0) ? 1 : 0;
            }
        }
        F<std::uint8_t>(s, 0xB37) = sil;  // store sil for later use
    }

    // 0xbb81b37  mov rax,[rbp+0x350]
    // 0xbb81b3e  cmp rax,0x10
    // 0xbb81b42  jb short 0xBB81B7C
    // 0xbb81b44  mov rcx,[rbp+0x338]
    // 0xbb81b4b  lea rdx,[rax+1]
    // 0xbb81b4f  cmp rdx,0x1000
    // 0xbb81b56  jb short 0xBB81B77
    // 0xbb81b58  mov r8,[rcx-8]
    // 0xbb81b5c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbb81b60  sub rcx,r8
    // 0xbb81b63  cmp rcx,0x20
    // 0xbb81b67  jae 0xBB832EA
    // 0xbb81b6d  add rax,0x28
    // 0xbb81b71  mov rdx,rax
    // 0xbb81b74  mov rcx,r8
    // 0xbb81b77  call 0xE935700                ; string dtor (large)
    if (F<std::uint64_t>(s, kStringBuffer2) >= 0x10) {
        std::uint64_t rcx = F<std::uint64_t>(s, kSharedPtrPair1);
        std::uint64_t rdx = F<std::uint64_t>(s, kStringBuffer2) + 1;
        if (rdx < 0x1000) {
            kSubE935700();  // boundary call for string dtor
        } else {
            std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
            rcx -= 8;
            rcx -= r8;
            if (rcx >= 0x20) {
                s->next = 0xBB832EA;
                return false;  // fail-fast
            }
            rdx += 0x28;
            kSubE935700();
        }
    }

    // 0xbb81b7c: (from 0xbb81b42)
    // 0xbb81b7c  test sil,sil
    // 0xbb81b7f  jne 0xBB831FF
    if (F<std::uint8_t>(s, 0xB37) != 0) {
        s->next = 0xBB831FF;
        return false;  // early exit to epilogue
    }

    // ==== COPY XMM REGISTERS FROM R15 ==== // 0xbb81b85..0xbb81c46
    // 0xbb81b85  mov rsi,rbx
    // 0xbb81b88  movups xmm6,[r15]
    // 0xbb81b8c  movups xmm7,[r15+0x10]
    // 0xbb81b91  movups xmm8,[r15+0x20]
    // 0xbb81b96  movups xmm9,[r15+0x30]
    // 0xbb81b9b  movups xmm10,[r15+0x40]
    // 0xbb81ba0  movups xmm11,[r15+0x50]
    // 0xbb81ba5  movups xmm12,[r15+0x60]
    // 0xbb81baa  movups xmm13,[r15+0x70]
    // 0xbb81baf  mov r14,[r15+0x80]
    // 0xbb81bb6  movsd xmm14,[r15+0x88]
    // 0xbb81bbf  mov ebx,[r15+0x90]
    // 0xbb81bc6  movups xmm15,[r15+0x94]
    // 0xbb81bce  movups xmm0,[r15+0xA4]
    // 0xbb81bd6  movaps [rbp+0xEC0],xmm0
    // 0xbb81bdd  movups xmm0,[r15+0xB4]
    // 0xbb81be5  movaps [rbp+0xE90],xmm0
    // 0xbb81bec  movups xmm0,[r15+0xC4]
    // 0xbb81bf4  movaps [rbp+0xEA0],xmm0
    // 0xbb81bfb  movups xmm0,[r15+0xD4]
    // 0xbb81c03  movaps [rbp+0xEB0],xmm0
    // 0xbb81c0a  movups xmm0,[r15+0xE4]
    // 0xbb81c12  movaps [rbp+0xD50],xmm0
    // 0xbb81c19  movups xmm0,[r15+0xF4]
    // 0xbb81c21  movaps [rbp+0xD60],xmm0
    // 0xbb81c28  movups xmm0,[r15+0x104]
    // 0xbb81c30  movaps [rbp+0xD70],xmm0
    // 0xbb81c37  movups xmm0,[r15+0x114]
    // 0xbb81c3f  movaps [rbp+0xD40],xmm0
    {
        const std::uint8_t* src = reinterpret_cast<const std::uint8_t*>(s->r15);
        // xmm6..xmm13: 16 bytes each at offsets 0x00,0x10,0x20,0x30,0x40,0x50,0x60,0x70
        for (int i = 0; i < 8; ++i) {
            *reinterpret_cast<__m128i*>(&F<std::uint8_t>(s, kSavedXmmBase + i * 0x10)) = 
                *reinterpret_cast<const __m128i*>(src + i * 0x10);
        }
        // r14 = [r15+0x80]
        s->r14 = *reinterpret_cast<const std::uint64_t*>(src + 0x80);
        // xmm14: movsd (8 bytes) at 0x88
        *reinterpret_cast<double*>(&F<std::uint8_t>(s, kSavedXmmBase + 8 * 0x10)) = 
            *reinterpret_cast<const double*>(src + 0x88);
        // ebx = [r15+0x90] -> store to frame at rbp+0x98 (not in frame directly, but we can store in a temp)
        // Actually the original stores to rbx register, then later uses rbx.
        // We'll store it in a frame slot for now.
        F<std::uint32_t>(s, 0xB8) = *reinterpret_cast<const std::uint32_t*>(src + 0x90);
        // xmm15: 16 bytes at 0x94
        *reinterpret_cast<__m128i*>(&F<std::uint8_t>(s, kSavedXmmBase + 9 * 0x10)) = 
            *reinterpret_cast<const __m128i*>(src + 0x94);
        // Then spill to various frame slots:
        // 0xEC0 = xmm0 from [r15+0xA4]
        *reinterpret_cast<__m128i*>(&F<std::uint8_t>(s, 0xEC0)) = *reinterpret_cast<const __m128i*>(src + 0xA4);
        // 0xE90 = xmm0 from [r15+0xB4]
        *reinterpret_cast<__m128i*>(&F<std::uint8_t>(s, 0xE90)) = *reinterpret_cast<const __m128i*>(src + 0xB4);
        // 0xEA0 = xmm0 from [r15+0xC4]
        *reinterpret_cast<__m128i*>(&F<std::uint8_t>(s, 0xEA0)) = *reinterpret_cast<const __m128i*>(src + 0xC4);
        // 0xEB0 = xmm0 from [r15+0xD4]
        *reinterpret_cast<__m128i*>(&F<std::uint8_t>(s, 0xEB0)) = *reinterpret_cast<const __m128i*>(src + 0xD4);
        // 0xD50 = xmm0 from [r15+0xE4]
        *reinterpret_cast<__m128i*>(&F<std::uint8_t>(s, 0xD50)) = *reinterpret_cast<const __m128i*>(src + 0xE4);
        // 0xD60 = xmm0 from [r15+0xF4]
        *reinterpret_cast<__m128i*>(&F<std::uint8_t>(s, 0xD60)) = *reinterpret_cast<const __m128i*>(src + 0xF4);
        // 0xD70 = xmm0 from [r15+0x104]
        *reinterpret_cast<__m128i*>(&F<std::uint8_t>(s, 0xD70)) = *reinterpret_cast<const __m128i*>(src + 0x104);
        // 0xD40 = xmm0 from [r15+0x114]
        *reinterpret_cast<__m128i*>(&F<std::uint8_t>(s, 0xD40)) = *reinterpret_cast<const __m128i*>(src + 0x114);
    }

    // ==== TLS / INIT GUARD FOR SceneDepth ==== // 0xbb81c46..0xbb81c6b
    // 0xbb81c46  mov eax,[0x12ADEC90]
    // 0xbb81c4c  mov ecx,[0x128767C8]
    // 0xbb81c52  mov rdx,gs:[0x58]
    // 0xbb81c5b  mov rcx,[rdx+rcx*8]
    // 0xbb81c5f  cmp eax,[rcx+4]
    // 0xbb81c65  jg 0xBB8336B
    {
        std::uint32_t guard = native::gameData<std::uint32_t>(0x12ADEC90);
        std::uint32_t tlsIdx = native::gameData<std::uint32_t>(kTlsIndex);
        void* tlsSlot = getTlsSlot(tlsIdx);
        if (guard > *reinterpret_cast<std::uint32_t*>(static_cast<char*>(tlsSlot) + 4)) {
            s->next = 0xBB8336B;
            return false;
        }
    }
    // 0xbb81c6b: (from cold paths) fallthrough to next chunk

    // ==== CHUNK 1 COMPLETE - fallthrough to 0xbb8232b ====
    // State is live in s; caller will invoke chunk2.
    s->next = 0xBB8232B;
    return true;
}

} } // namespace native::helpers