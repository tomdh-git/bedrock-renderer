// LIFT 0xe869cb0 size 0x2f4 1.26.62.01 sub_e869cb0
// CHUNK 0xe869cb0..0xe869fa3
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e869cb0.h"

namespace native::d3d12 {

static_assert(sizeof(void*) == 8, "abi");

namespace {
template <typename T>
inline T* at(uintptr_t rva) { return reinterpret_cast<T*>(native::imageBase() + rva); }
}

extern "C" void sub_e869cb0(void* a1, void* a2, void* a3, void* a4) {
    // 0xe869cb0..0xe869cdb
    // push rbp/r15/r14/r13/r12/rsi/rdi/rbx ; sub rsp,0x58 ; lea rbp,[rsp+0x50]
    // mov qword ptr [r8],0 ; mov qword ptr [r9],0 ; movzx eax,byte ptr [rdx+0x4C]
    *reinterpret_cast<uint64_t*>(a3) = 0;  // r8 = a3
    *reinterpret_cast<uint64_t*>(a4) = 0;  // r9 = a4
    const uint8_t sel = *reinterpret_cast<uint8_t*>(reinterpret_cast<unsigned char*>(a1) + 0x4C);

    // 0xe869cdf..0xe869d33
    // dec eax ; cmp eax,3 ; ja loc_e869d34 ; jmp table [0xF4F0110]
    if (sel - 1u <= 3u) {
        int64_t idx = *reinterpret_cast<int32_t*>(reinterpret_cast<unsigned char*>(a1));
        uint64_t rcx;
        switch (sel) {
            case 1: rcx = static_cast<uint64_t>(idx) << 6; break; // 0xe869cf6
            case 2: rcx = static_cast<uint64_t>(idx) << 4; break; // 0xe869d02
            case 3: rcx = static_cast<uint64_t>(idx * 4) + static_cast<uint64_t>(idx * 4) * 8; break; // 0xe869d0e
            default: rcx = 0; break; // unreachable (sel-1<=3 but sel>=1)
        }
        // 0xe869d1d..0xe869d20
        *reinterpret_cast<uint64_t*>(a3) = rcx;  // r8 = a3
        *reinterpret_cast<uint64_t*>(a4) = static_cast<uint64_t>(idx);  // r9 = a4
        // 0xe869d23..0xe869d33
        return;
    }

    // 0xe869d34..0xe869d45
    // mov rsi,[rcx+0x10] ; mov rax,0x7FFFFFFFFFFFFFDD ; cmp rsi,rax ; jge loc_e869f85
    unsigned char* rcx = reinterpret_cast<unsigned char*>(a1);
    uint64_t rsi = *reinterpret_cast<uint64_t*>(rcx + 0x10);
    if (rsi >= 0x7FFFFFFFFFFFFFDDull) {
        // 0xe869f85..0xe869f85
        // call 0x75720
        using Fn75720 = void (*)();
        reinterpret_cast<Fn75720>(native::imageBase() + 0x75720)();
        // 0xe869f8a..0xe869fa3
        // mov qword ptr [rsp+0x20],0 ; xor ecx,ecx ; xor edx,edx ; xor r8d,r8d ; xor r9d,r9d ; call qword ptr [0xF9A8C78] ; int3
        void* fnptr = native::gameData<void*>(0xF9A8C78);
        using FnAbort = void (*)(void*, void*, void*, void*);
        reinterpret_cast<FnAbort>(fnptr)(nullptr, nullptr, nullptr, nullptr);
        return;
    }

    // 0xe869d4b..0xe869d82
    // mov r14,[rcx] ; mov r15,[rcx+0x18] ; xorps xmm0,xmm0 ; movaps [rbp-0x20],xmm0
    // lea r12,[rsi+0x23] ; cmp r12,0x10 ; jb loc_e869d78
    void* r14 = *reinterpret_cast<void**>(rcx);
    uint64_t r15 = *reinterpret_cast<uint64_t*>(rcx + 0x18);
    const uint64_t r12 = rsi + 0x23;
    // string SSO buffer at rbp-0x20: [ptr/sso0..7][size@+8][cap@+0x10]
    unsigned char sso[0x18];
    std::memset(sso, 0, sizeof(sso));
    uint64_t r13;
    unsigned char* rdi;
    if (r12 < 0x10) {
        // 0xe869d78..0xe869d82
        // lea rdi,[rbp-0x20] ; mov r13d,0xF ; jmp loc_e869e07
        rdi = sso;
        r13 = 0xF;
    } else {
        uint64_t rax = r12 | 0xF;
        r13 = (rax >= 0x17) ? rax : 0x16; // 0xe869d87..0xe869d98
        if (rax < 0xFFF) {
            // 0xe869ddc..0xe869dfd
            // lea rdx,[r13+1] ; mov rcx,[0x1233E1A8] ; mov rax,[rcx] ; mov rax,[rax+8]
            // call qword ptr [0xF99FFA0] ; test rax,rax ; je loc_e869f75 ; mov rdi,rax
            void* allocCtx = native::gameData<void*>(0x1233E1A8);
            void* allocVtbl = *reinterpret_cast<void**>(allocCtx);
            void* fnptr = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(allocVtbl) + 8);
            using AllocFn = void* (*)(void*, uint64_t);
            void* p = reinterpret_cast<AllocFn>(fnptr)(allocCtx, r13 + 1);
            if (!p) {
                // 0xe869f75..0xe869f7e
                // lea rcx,[r13+1] ; call 0x9BC830 ; xor edi,edi ; jmp loc_e869e00
                using Fn9BC830 = void* (*)(uint64_t);
                reinterpret_cast<Fn9BC830>(native::imageBase() + 0x9BC830)(r13 + 1);
                rdi = nullptr;
            } else {
                rdi = reinterpret_cast<unsigned char*>(p);
            }
        } else {
            // 0xe869da7..0xe869dc5
            // lea rdi,[r13+0x28] ; mov rcx,[0x1233E1A8] ; mov rax,[rcx] ; mov rax,[rax+8]
            // mov rdx,rdi ; call qword ptr [0xF99FFA0] ; test rax,rax ; je loc_e869f62
            void* allocCtx = native::gameData<void*>(0x1233E1A8);
            void* allocVtbl = *reinterpret_cast<void**>(allocCtx);
            void* fnptr = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(allocVtbl) + 8);
            using AllocFn = void* (*)(void*, uint64_t);
            void* p = reinterpret_cast<AllocFn>(fnptr)(allocCtx, r13 + 0x28);
            if (!p) {
                // 0xe869f62..0xe869f70
                // mov rcx,rdi ; mov rdi,rax ; call 0x9BC830 ; mov rax,rdi ; jmp loc_e869dcb
                using Fn9BC830 = void* (*)(uint64_t);
                reinterpret_cast<Fn9BC830>(native::imageBase() + 0x9BC830)(r13 + 0x28);
                p = nullptr;
            }
            // 0xe869dcb..0xe869dda
            // mov rdi,rax ; add rdi,0x27 ; and rdi,0xFFFFFFFFFFFFFFE0 ; mov [rdi-8],rax ; jmp loc_e869e00
            rdi = reinterpret_cast<unsigned char*>((reinterpret_cast<uintptr_t>(p) + 0x27) & ~static_cast<uintptr_t>(0x1F));
            *reinterpret_cast<void**>(rdi - 8) = p;
        }
        // 0xe869e00..0xe869e03
        // mov rcx,rbx ; mov [rbp-0x20],rdi
        *reinterpret_cast<void**>(sso) = rdi;
    }

    // 0xe869e07..0xe869e42
    // cmp r15,0x10 ; cmovae rcx,r14 ; mov [rbp-0x10],r12 ; mov [rbp-8],r13
    // mov eax,[0xF83FD3F] "for " ; mov [rdi+0x1F],eax
    // movups xmm0,[0xF83FD30] " not supported for " ; movups [rdi+0x10],xmm0
    // movups xmm0,[0xF83FD20] "Type of property not supported for " ; movups [rdi],xmm0
    // lea rax,[rdi+0x23] ; mov rdx,rcx ; mov rcx,rax ; mov r8,rsi ; call 0xEEC6EC0
    const char* srcPtr = (r15 >= 0x10) ? reinterpret_cast<const char*>(r14) : reinterpret_cast<const char*>(rcx);
    *reinterpret_cast<uint64_t*>(sso + 0x8) = r12;
    *reinterpret_cast<uint64_t*>(sso + 0x10) = r13;
    *reinterpret_cast<uint32_t*>(rdi + 0x1F) = *reinterpret_cast<uint32_t*>(at<char>(0xF83FD3F));
    std::memcpy(rdi + 0x10, at<char>(0xF83FD30), 0x10);
    std::memcpy(rdi, at<char>(0xF83FD20), 0x10);
    {
        using FnEEC6EC0 = void (*)(void*, const void*, uint64_t);
        reinterpret_cast<FnEEC6EC0>(native::imageBase() + 0xEEC6EC0)(rdi + 0x23, srcPtr, rsi);
    }
    rdi[rsi + 0x23] = 0; // 0xe869e47

    // 0xe869e4c..0xe869e7f
    // mov rcx,[rbp-0x10] ; mov r8,[rbp-8] ; mov rax,r8 ; sub rax,rcx ; cmp rax,0x3A ; jae loc_e869e81
    uint64_t rcx2 = r12;
    uint64_t r8 = r13;
    if (r8 - rcx2 < 0x3A) {
        // 0xe869e60..0xe869e79
        // mov qword ptr [rsp+0x20],0x3A ; lea r9,[0xF5CA20F] ; lea rcx,[rbp-0x20] ; mov edx,0x3A ; call 0xA0850
        // RCX=sso, RDX=0x3A, R8=r13(capacity), R9=string_ptr, [rsp+0x20]=0x3A (5th arg)
        using FnA0850 = void (*)(void*, uint32_t, uint64_t, const void*, uint64_t);
        reinterpret_cast<FnA0850>(native::imageBase() + 0xA0850)(sso, 0x3A, r13, at<char>(0xF5CA20F), 0x3A);
    } else {
        // 0xe869e81..0xe869ec9
        // lea rax,[rcx+0x3A] ; mov [rbp-0x10],rax ; lea rax,[rbp-0x20] ; mov rdx,rax
        // cmp r8,0x10 ; jb loc_e869e9a ; mov rdx,[rbp-0x20]
        rcx2 = rcx2 + 0x3A;
        *reinterpret_cast<uint64_t*>(sso + 0x8) = rcx2;
        void* rdx = (r8 >= 0x10) ? *reinterpret_cast<void**>(sso) : sso;
        unsigned char* dst = reinterpret_cast<unsigned char*>(rdx);
        std::memcpy(dst + rcx2 - 0x3A + 0x2A, at<char>(0xF5CA239), 0x10); // "e a support here"
        std::memcpy(dst + rcx2 - 0x3A + 0x20, at<char>(0xF5CA22F), 0x10); // "should have a support here"
        std::memcpy(dst + rcx2 - 0x3A + 0x10, at<char>(0xF5CA21F), 0x10); // "properties type should have a support here"
        std::memcpy(dst + rcx2 - 0x3A, at<char>(0xF5CA20F), 0x10);        // ". All supported properties type should have a support here"
        dst[rcx2] = 0;
    }

    // 0xe869ece..0xe869edd
    // mov rsi,[rax] ; mov rdi,[rax+0x18] ; mov qword ptr [rax+0x10],0 ; mov qword ptr [rax+0x18],0xF ; mov byte ptr [rax],0
    // rax == rbp-0x20 (the string just built): rsi = data ptr, rdi = size
    void* rsiD = *reinterpret_cast<void**>(sso);
    uint64_t rdiS = *reinterpret_cast<uint64_t*>(sso + 0x18);
    *reinterpret_cast<uint64_t*>(sso + 0x10) = 0;
    *reinterpret_cast<uint64_t*>(sso + 0x18) = 0xF;
    *reinterpret_cast<unsigned char*>(sso) = 0;

    // 0xe869ee8..0xe869f1e : free the built buffer, capacity in [rbp-8] = r13, data = rsiD
    // mov rax,[rbp-8] ; cmp rax,0x10 ; jb loc_e869f23
    if (r13 >= 0x10) {
        uint64_t rdx = r13 + 1;
        void* rcx3 = rsiD;
        if (rdx >= 0x1000) {
            // 0xe869f03..0xe869f1b
            int64_t hdr = *reinterpret_cast<int64_t*>(reinterpret_cast<unsigned char*>(rsiD) - 8);
            rcx3 = reinterpret_cast<unsigned char*>(rsiD) - 8 - static_cast<uintptr_t>(hdr);
            if (static_cast<uint64_t>(reinterpret_cast<uintptr_t>(rcx3)) < 0x20) {
                rdx = r13 + 0x28;
                rcx3 = reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(hdr));
            }
        }
        // 0xe869f1e ; call 0xE935700
        using FnE935700 = void (*)(void*, uint64_t);
        reinterpret_cast<FnE935700>(native::imageBase() + 0xE935700)(rcx3, rdx);
    }

    // 0xe869f23..0xe869f5d : second free, size = rdiS, data = rsiD
    // cmp rdi,0x10 ; jb loc_e869d23
    if (rdiS >= 0x10) {
        uint64_t rdx = rdiS + 1;
        void* rcx3 = rsiD;
        if (rdx >= 0x1000) {
            // 0xe869f3a..0xe869f52
            int64_t hdr = *reinterpret_cast<int64_t*>(reinterpret_cast<unsigned char*>(rsiD) - 8);
            rcx3 = reinterpret_cast<unsigned char*>(rsiD) - 8 - static_cast<uintptr_t>(hdr);
            if (static_cast<uint64_t>(reinterpret_cast<uintptr_t>(rcx3)) < 0x20) {
                rdx = rdiS + 0x28;
                rcx3 = reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(hdr));
            }
        }
        // 0xe869f55..0xe869f58 ; call 0xE935700
        using FnE935700 = void (*)(void*, uint64_t);
        reinterpret_cast<FnE935700>(native::imageBase() + 0xE935700)(rcx3, rdx);
    }
    // 0xe869f5d ; jmp loc_e869d23
    // 0xe869d23..0xe869d33 ; add rsp,0x58 ; pops ; ret
}

LIFT_FN(sub_e869cb0, "sub_e869cb0", 0xe869cb0, sub_e869cb0, nullptr);

} // namespace native::d3d12

#if 0
0xe869dbc  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe869dee  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe869e42  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xe869e79  call 0xA0850                                  ; -> sub_a0850
0xe869f1e  call 0xE935700                                ; -> sub_e935700
0xe869f58  call 0xE935700                                ; -> sub_e935700
0xe869f68  call 0x9BC830                                 ; -> sub_9bc830
0xe869f79  call 0x9BC830                                 ; -> sub_9bc830
0xe869f85  call 0x75720                                  ; -> sub_75720
0xe869f9d  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
#endif