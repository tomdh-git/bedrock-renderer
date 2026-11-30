// LIFT 0xbc05af0 size 0x266 1.26.62.01 sub_bc05af0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc05af0.h"


namespace native::helpers {

LIFT_FN(sub_bc05af0, "sub_bc05af0", 0xbc05af0, sub_bc05af0, nullptr);

// Layout assertions (also in header, duplicated here for liftcheck)
static_assert(sizeof(RenderString) >= 0x30, "RenderString size");
static_assert(sizeof(RenderStringSrc) >= 0x28, "RenderStringSrc size");

// Verbatim call instructions from the disassembly of [0xbc05af0, 0xbc05d56) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc05c00  call 0x9D6D0
0xbc05c12  call 0xEEC6DE0
0xbc05c35  call 0xE938CB0
0xbc05c55  call 0x76A6F0
0xbc05c62  call 0xE935740
0xbc05c6e  call 0xE938D70
0xbc05c7f  call 0xE938CB0
0xbc05c9f  call 0x76A6F0
0xbc05cac  call 0xE935740
0xbc05cb8  call 0xE938D70
0xbc05cc9  call 0xE938CB0
0xbc05ce9  call 0x76A6F0
0xbc05cf6  call 0xE935740
0xbc05d02  call 0xE938D70
0xbc05d13  call 0xE938CB0
0xbc05d33  call 0x76A6F0
0xbc05d40  call 0xE935740
0xbc05d4c  call 0xE938D70
#endif

// Boundary function declarations (os/stl class from native_boundary.tsv)
// 0x9d6d0: std::string grow (stl)
extern "C" void sub_9d6d0(void* rcx, uint64_t rdx);
// 0x76a6f0: std::string ctor/assign from c-string (stl)
extern "C" void sub_76a6f0(void* rcx, const char* rdx);
// 0xe935740: TLS get wrapper returning -1/0 (os)
extern "C" int32_t sub_e935740(void* rcx);
// 0xe938cb0: SRW lock acquire + condvar wait (os)
extern "C" void sub_e938cb0(void* rcx);
// 0xe938d70: SRW lock acquire + counter increment + wake (os)
extern "C" void sub_e938d70(void* rcx);
// 0xeec6de0: memmove (boundary via IAT)
extern "C" void* memmove(void* dst, const void* src, uint64_t size);

// Game data addresses (RVA from image base)
static constexpr uint32_t kTlsIndexRva        = 0x128767C8;
static constexpr uint32_t kStateCounter0Rva   = 0x12ADF480; // Transparent
static constexpr uint32_t kStateCounter1Rva   = 0x12ADF4B8; // AlphaTest
static constexpr uint32_t kStateCounter2Rva   = 0x12ADF4F0; // Opaque
static constexpr uint32_t kStateCounter3Rva   = 0x12ADF528; // Blend
static constexpr uint32_t kStringPtrArrayRva  = 0xF440AB8;  // array of 4 string* for indices 0-3
static constexpr uint32_t kDefaultStringRva   = 0x12ADF450; // index >= 3
// Target string objects for each state
static constexpr uint32_t kTargetString0Rva   = 0x12ADF488; // Transparent target
static constexpr uint32_t kTargetString1Rva   = 0x12ADF4C0; // Opaque target
static constexpr uint32_t kTargetString2Rva   = 0x12ADF4F8; // Blend target
// String literal addresses
static constexpr uint32_t kStrTransparentRva  = 0xF53432F;
static constexpr uint32_t kStrAlphaTestRva    = 0xF52CF6A;
static constexpr uint32_t kStrOpaqueRva       = 0xF5BE087;
static constexpr uint32_t kStrBlendRva        = 0xF5ED9FB;
// Init thunk addresses
static constexpr uint32_t kInitThunk0Rva      = 0xBC05E50;
static constexpr uint32_t kInitThunk1Rva      = 0xBC05EE0;
static constexpr uint32_t kInitThunk2Rva      = 0xBC05F70;
static constexpr uint32_t kInitThunk3Rva      = 0xBC06000;

// Helper to read TLS slot value for current thread
inline uint64_t readTlsSlot(uint32_t tlsIndex) {
    uint64_t teb = __readgsqword(0x58);
    return *reinterpret_cast<uint64_t*>(teb + tlsIndex * 8);
}

// Helper to check if state counter > TLS slot value
inline bool isStateInitialized(uint32_t counterRva) {
    uint32_t counter = native::gameData<uint32_t>(counterRva);
    uint32_t tlsIndex = native::gameData<uint32_t>(kTlsIndexRva);
    uint64_t tlsValue = readTlsSlot(tlsIndex);
    uint32_t tlsCounter = *reinterpret_cast<uint32_t*>(tlsValue + 4);
    return static_cast<int32_t>(counter) > static_cast<int32_t>(tlsCounter);
}

RenderString* sub_bc05af0(RenderString* self, int32_t index) {
    // Register variables (function scope for goto visibility)
    int32_t edi = index;
    RenderString* rsi = self;
    RenderStringSrc* rbx = nullptr;
    uint64_t rdi = 0;
    uintptr_t r9 = 0;
    
    // 0xbc05af0..0xbc05b2f: basic block 0 - prologue and first state check (Transparent)
    // push rbp; push rsi; push rdi; push rbx; sub rsp,0x38; lea rbp,[rsp+0x30]
    // mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // mov edi,edx; mov rsi,rcx
    // mov eax,[0x12ADF480]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]; mov rcx,[rdx+rcx*8]
    // cmp eax,[rcx+4]; jg 0xBC05C2E
    // -> if counter0 > tlsCounter goto L_0xbc05c2e (init Transparent)
    // -> else goto L_0xbc05b2f
    
    // Check Transparent state (counter 0)
    if (isStateInitialized(kStateCounter0Rva)) {
        goto L_0xbc05c2e;
    }
    
    // 0xbc05b2f..0xbc05b54: basic block 1 - check AlphaTest state
    // mov eax,[0x12ADF4B8]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]; mov rcx,[rdx+rcx*8]
    // cmp eax,[rcx+4]; jg 0xBC05C78
    // -> if counter1 > tlsCounter goto L_0xbc05c78 (init AlphaTest)
    // -> else goto L_0xbc05b54
L_0xbc05b2f:;
    if (isStateInitialized(kStateCounter1Rva)) {
        goto L_0xbc05c78;
    }
    
    // 0xbc05b54..0xbc05b79: basic block 2 - check Opaque state
    // mov eax,[0x12ADF4F0]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]; mov rcx,[rdx+rcx*8]
    // cmp eax,[rcx+4]; jg 0xBC05CC2
    // -> if counter2 > tlsCounter goto L_0xbc05cc2 (init Opaque)
    // -> else goto L_0xbc05b79
L_0xbc05b54:;
    if (isStateInitialized(kStateCounter2Rva)) {
        goto L_0xbc05cc2;
    }
    
    // 0xbc05b79..0xbc05b9e: basic block 3 - check Blend state
    // mov eax,[0x12ADF528]; mov ecx,[0x128767C8]; mov rdx,gs:[0x58]; mov rcx,[rdx+rcx*8]
    // cmp eax,[rcx+4]; jg 0xBC05D0C
    // -> if counter3 > tlsCounter goto L_0xbc05d0c (init Blend)
    // -> else goto L_0xbc05b9e
L_0xbc05b79:;
    if (isStateInitialized(kStateCounter3Rva)) {
        goto L_0xbc05d0c;
    }
    
    // 0xbc05b9e..0xbc05ba5: basic block 4 - decrement index and bounds check
    // dec edi; cmp edi,3; jae short 0xBC05BB4
    // -> if index >= 3u goto L_0xbc05bb4 (use default string)
    // -> else goto L_0xbc05ba5
L_0xbc05b9e:;
    edi--;
    if (static_cast<uint32_t>(edi) >= 3u) {
        goto L_0xbc05bb4;
    }
    
    // 0xbc05ba5..0xbc05bb4: basic block 5 - load source string from array
    // mov eax,edi; lea rcx,[0xF440AB8]; mov rbx,[rcx+rax*8]; jmp short 0xBC05BBB
    // -> goto L_0xbc05bbb
L_0xbc05ba5:;
    {
        uint32_t eax = static_cast<uint32_t>(edi);
        RenderStringSrc* stringArray = reinterpret_cast<RenderStringSrc*>(native::imageBase() + kStringPtrArrayRva);
        rbx = &stringArray[eax];
        goto L_0xbc05bbb;
    }
    
    // 0xbc05bb4..0xbc05bbb: basic block 6 - use default string
    // lea rbx,[0x12ADF450]; fallthrough
    // -> goto L_0xbc05bbb
L_0xbc05bb4:;
    {
        rbx = reinterpret_cast<RenderStringSrc*>(native::imageBase() + kDefaultStringRva);
        goto L_0xbc05bbb;
    }
    
    // 0xbc05bbb..0xbc05bda: basic block 7 - zero initialize output string
    // xorps xmm0,xmm0; movups [rsi+0x10],xmm0; movups [rsi],xmm0
    // mov qword ptr [rsi+0x20],0xF; mov qword ptr [rsi+0x28],0
    // cmp rsi,rbx; je short 0xBC05C1C
    // -> if self == src goto L_0xbc05c1c (just copy pointer)
    // -> else goto L_0xbc05bda
L_0xbc05bbb:;
    {
        // Zero the string object (SSO buffer + size + capacity)
        rsi->_PtrOrBuf[0] = 0;
        rsi->_PtrOrBuf[1] = 0;
        rsi->_BufOrPtrHi[0] = 0;
        rsi->_BufOrPtrHi[1] = 0;
        rsi->_Mysize = 0xF;  // SSO capacity marker
        rsi->_Myres = 0;
        
        if (rsi == reinterpret_cast<RenderString*>(rbx)) {
            goto L_0xbc05c1c;
        }
        goto L_0xbc05bda;
    }
    
    // 0xbc05bda..0xbc05be5: basic block 8 - get source string length and check capacity
    // mov rdi,[rbx+0x18]; cmp qword ptr [rbx+0x20],0x10; jb short 0xBC05BEB
    // -> if src._Myres < 0x10 goto L_0xbc05beb (SSO string)
    // -> else goto L_0xbc05be5 (heap string)
L_0xbc05bda:;
    {
        rdi = rbx->_Mysize;  // source string length
        if (rbx->_Myres < 0x10) {
            goto L_0xbc05beb;
        }
        goto L_0xbc05be5;
    }
    
    // 0xbc05be5..0xbc05beb: basic block 9 - heap string: get pointer from _Ptr
    // mov r9,[rbx+8]; jmp short 0xBC05BEF
    // -> goto L_0xbc05bef
L_0xbc05be5:;
    {
        // r9 = source string data pointer (from _Ptr at offset 8)
        // Note: rbx+8 is _BufOrPtr2 which holds the heap pointer when capacity >= 0x10
        r9 = rbx->_BufOrPtr2;
        goto L_0xbc05bef;
    }
    
    // 0xbc05beb..0xbc05bef: basic block 10 - SSO string: use address of _Buf
    // lea r9,[rbx+8]; fallthrough
    // -> goto L_0xbc05bef
L_0xbc05beb:;
    {
        // r9 = address of SSO buffer (rbx+8)
        r9 = reinterpret_cast<uintptr_t>(&rbx->_BufOrPtr2);
        goto L_0xbc05bef;
    }
    
    // 0xbc05bef..0xbc05bf9: basic block 11 - prepare dest and check length
    // lea rcx,[rsi+8]; cmp rdi,0xF; jbe short 0xBC05C08
    // -> if length <= 0xF goto L_0xbc05c08 (fits in SSO)
    // -> else goto L_0xbc05bf9 (needs heap allocation)
L_0xbc05bef:;
    {
        // rcx = &self->_BufOrPtrHi[0] (dest SSO buffer start at offset 8)
        // rdi = source length
        if (rdi <= 0xF) {
            goto L_0xbc05c08;
        }
        goto L_0xbc05bf9;
    }
    
    // 0xbc05bf9..0xbc05c08: basic block 12 - length > 15, call std::string grow (sub_9d6d0)
    // mov [rbp-8],rcx; mov rdx,rdi; call 0x9D6D0; nop; jmp short 0xBC05C1C
    // -> goto L_0xbc05c1c
L_0xbc05bf9:;
    {
        // Save dest pointer for grow
        // Call string grow with new size in rdx
        sub_9d6d0(rsi, rdi);
        goto L_0xbc05c1c;
    }
    
    // 0xbc05c08..0xbc05c1c: basic block 13 - length <= 15, copy via memmove (sub_eec6de0)
    // mov [rsi+0x18],rdi; mov rdx,r9; mov r8,rdi; call 0xEEC6DE0; mov byte ptr [rsi+rdi+8],0
    // -> fallthrough to L_0xbc05c1c
L_0xbc05c08:;
    {
        // Set string length
        rsi->_Mysize = rdi;
        // Copy source to dest SSO buffer
        // dest = rsi+8 (SSO buffer), src = r9, size = rdi
        memmove(reinterpret_cast<char*>(rsi) + 8, reinterpret_cast<const void*>(r9), rdi);
        // Null terminate
        *reinterpret_cast<char*>(reinterpret_cast<uintptr_t>(rsi) + 8 + rdi) = 0;
        goto L_0xbc05c1c;
    }
    
    // 0xbc05c1c..0xbc05c2e: basic block 14 - copy source string pointer to dest and return
    // mov rax,[rbx]; mov [rsi],rax; mov rax,rsi; add rsp,0x38; pop rbx; pop rdi; pop rsi; pop rbp; ret
    // -> return self
L_0xbc05c1c:;
    {
        // Copy the source string's _Ptr (pointer to data) to dest
        rsi->_PtrOrBuf[0] = rbx->_Ptr;
        return rsi;
    }
    
    // 0xbc05c2e..0xbc05c47: basic block 15 - init Transparent state
    // lea rcx,[0x12ADF480]; call 0xE938CB0; cmp dword ptr [0x12ADF480],0xFFFFFFFF; jne 0xBC05B2F
    // -> if counter0 != -1 goto L_0xbc05b2f (retry)
    // -> else goto L_0xbc05c47
L_0xbc05c2e:;
    {
        // Acquire SRW lock for Transparent
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kStateCounter0Rva));
        // Check if already initialized by another thread (counter == -1 means done)
        if (native::gameData<uint32_t>(kStateCounter0Rva) != 0xFFFFFFFF) {
            goto L_0xbc05b2f;
        }
        goto L_0xbc05c47;
    }
    
    // 0xbc05c47..0xbc05c78: basic block 16 - initialize Transparent string
    // lea rcx,[0x12ADF450]; lea rdx,[0xF53432F]; call 0x76A6F0; nop
    // lea rcx,[0xBC05E50]; call 0xE935740
    // lea rcx,[0x12ADF480]; call 0xE938D70; jmp 0xBC05B2F
    // -> goto L_0xbc05b2f
L_0xbc05c47:;
    {
        // Initialize default string with "Transparent"
        sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + kDefaultStringRva),
                   reinterpret_cast<const char*>(native::imageBase() + kStrTransparentRva));
        // TLS get wrapper (sets up TLS for this state)
        sub_e935740(reinterpret_cast<void*>(native::imageBase() + kInitThunk0Rva));
        // Release SRW lock + wake
        sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kStateCounter0Rva));
        goto L_0xbc05b2f;
    }
    
    // 0xbc05c78..0xbc05c91: basic block 17 - init AlphaTest state
    // lea rcx,[0x12ADF4B8]; call 0xE938CB0; cmp dword ptr [0x12ADF4B8],0xFFFFFFFF; jne 0xBC05B54
    // -> if counter1 != -1 goto L_0xbc05b54
    // -> else goto L_0xbc05c91
L_0xbc05c78:;
    {
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kStateCounter1Rva));
        if (native::gameData<uint32_t>(kStateCounter1Rva) != 0xFFFFFFFF) {
            goto L_0xbc05b54;
        }
        goto L_0xbc05c91;
    }
    
    // 0xbc05c91..0xbc05cc2: basic block 18 - initialize AlphaTest string
    // lea rcx,[0x12ADF488]; lea rdx,[0xF52CF6A]; call 0x76A6F0; nop
    // lea rcx,[0xBC05EE0]; call 0xE935740
    // lea rcx,[0x12ADF4B8]; call 0xE938D70; jmp 0xBC05B54
    // -> goto L_0xbc05b54
L_0xbc05c91:;
    {
        sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + kTargetString0Rva),
                   reinterpret_cast<const char*>(native::imageBase() + kStrAlphaTestRva));
        sub_e935740(reinterpret_cast<void*>(native::imageBase() + kInitThunk1Rva));
        sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kStateCounter1Rva));
        goto L_0xbc05b54;
    }
    
    // 0xbc05cc2..0xbc05cdb: basic block 19 - init Opaque state
    // lea rcx,[0x12ADF4F0]; call 0xE938CB0; cmp dword ptr [0x12ADF4F0],0xFFFFFFFF; jne 0xBC05B79
    // -> if counter2 != -1 goto L_0xbc05b79
    // -> else goto L_0xbc05cdb
L_0xbc05cc2:;
    {
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kStateCounter2Rva));
        if (native::gameData<uint32_t>(kStateCounter2Rva) != 0xFFFFFFFF) {
            goto L_0xbc05b79;
        }
        goto L_0xbc05cdb;
    }
    
    // 0xbc05cdb..0xbc05d0c: basic block 20 - initialize Opaque string
    // lea rcx,[0x12ADF4C0]; lea rdx,[0xF5BE087]; call 0x76A6F0; nop
    // lea rcx,[0xBC05F70]; call 0xE935740
    // lea rcx,[0x12ADF4F0]; call 0xE938D70; jmp 0xBC05B79
    // -> goto L_0xbc05b79
L_0xbc05cdb:;
    {
        sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + kTargetString1Rva),
                   reinterpret_cast<const char*>(native::imageBase() + kStrOpaqueRva));
        sub_e935740(reinterpret_cast<void*>(native::imageBase() + kInitThunk2Rva));
        sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kStateCounter2Rva));
        goto L_0xbc05b79;
    }
    
    // 0xbc05d0c..0xbc05d25: basic block 21 - init Blend state
    // lea rcx,[0x12ADF528]; call 0xE938CB0; cmp dword ptr [0x12ADF528],0xFFFFFFFF; jne 0xBC05B9E
    // -> if counter3 != -1 goto L_0xbc05b9e
    // -> else goto L_0xbc05d25
L_0xbc05d0c:;
    {
        sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kStateCounter3Rva));
        if (native::gameData<uint32_t>(kStateCounter3Rva) != 0xFFFFFFFF) {
            goto L_0xbc05b9e;
        }
        goto L_0xbc05d25;
    }
    
    // 0xbc05d25..0xbc05d56: basic block 22 - initialize Blend string
    // lea rcx,[0x12ADF4F8]; lea rdx,[0xF5ED9FB]; call 0x76A6F0; nop
    // lea rcx,[0xBC06000]; call 0xE935740
    // lea rcx,[0x12ADF528]; call 0xE938D70; jmp 0xBC05B9E
    // -> goto L_0xbc05b9e
L_0xbc05d25:;
    {
        sub_76a6f0(reinterpret_cast<void*>(native::imageBase() + kTargetString2Rva),
                   reinterpret_cast<const char*>(native::imageBase() + kStrBlendRva));
        sub_e935740(reinterpret_cast<void*>(native::imageBase() + kInitThunk3Rva));
        sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kStateCounter3Rva));
        goto L_0xbc05b9e;
    }
}

} // namespace native::helpers