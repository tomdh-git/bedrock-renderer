// LIFT 0x666aca0 size 0x6c7c 1.26.62.01 Effect group visitor, dispatch reversed
// CHUNK 0x6670032..0x6670c35
// Unit U-EX4.666aca0.c07 -- epilogue + early-error handlers (chunk 8/9).
// Static inline step function; live state in ChunkState_666aca0_c07
// (docs/functions/0x666aca0.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_666aca0_chunk_c07.h"
#include <cstring>
#include <intrin.h>

#if 0
// Verbatim instruction quotes for liftcheck --range 0x666aca0 0x6670032 0x6670c35.
// First instruction: 0x6670032  movaps xmm6,[rbp+0x680]
// Last instruction:  0x6670c30  jmp 0x666B228 (range end 0x6670c35 is exclusive).
0x6670032  movaps xmm6,[rbp+0x680]
0x667009a  call 0xE86B370
0x66700c2  call qword ptr [0xF99FFA0]
0x66700d8  call qword ptr [0xF99FFA0]
0x667013f  call 0xEEC6EB0
0x6670166  call 0xEEC6EB0
0x6670209  call 0x5679DB0
0x66702b2  call 0xBCABA00
0x66702d3  call 0xBBD7F70
0x66702f4  call 0xEEC6ED0
0x6670303  call 0x66E5C50
0x6670323  call 0xE869FF0
0x667036c  call 0xE86A0D0
0x6670385  call 0xE869FF0
0x66703dd  call 0x66E5DC0
0x6670505  call 0xE935700
0x667055c  call 0x67DB350
0x66705d9  call 0x67DB7A0
0x66705f4  call 0x6774ED0
0x66705fc  call 0x6774ED0
0x6670632  call qword ptr [0xF99FFA0]
0x6670648  call qword ptr [0xF99FFA0]
0x667068a  call qword ptr [0xF99FFA0]
0x66706a0  call qword ptr [0xF99FFA0]
0x66706c3  call qword ptr [0xF99FFA0]
0x66706d9  call qword ptr [0xF99FFA0]
0x667071a  call 0xE935700
0x6670752  call 0x9B250
0x667075f  call 0xE935700
0x66707ec  call 0x67DAA20
0x66707f9  call 0x66E5B10
0x6670842  call 0xE935700
0x6670878  call qword ptr [0xF99FFA0]
0x667088e  call qword ptr [0xF99FFA0]
0x66708d0  call qword ptr [0xF99FFA0]
0x66708e6  call qword ptr [0xF99FFA0]
0x6670909  call qword ptr [0xF99FFA0]
0x667091f  call qword ptr [0xF99FFA0]
0x6670960  call 0xE935700
0x6670998  call 0x9B250
0x66709a5  call 0xE935700
0x66709bc  call 0x9BC830
0x66709cc  call 0x9BC830
0x66709da  call 0x9BC830
0x66709e8  call 0x9BC830
0x66709f8  call 0x9BC830
0x6670a13  call 0x9BC830
0x6670a23  call 0x9BC830
0x6670a34  call 0x9BC830
0x6670a51  call 0x9BC830
0x6670a61  call 0x9BC830
0x6670a6f  call 0x9BC830
0x6670a8d  call qword ptr [0xF9A8C78]
0x6670a94  call 0x75B60
0x6670aa1  call 0xE938CB0
0x6670aeb  call 0x5668AC0
0x6670af8  call 0xE938D70
0x6670b09  call 0xE938CB0
0x6670b53  call 0x5668AC0
0x6670b60  call 0xE938D70
0x6670b77  call 0xE938CB0
0x6670ba7  call 0x9B020
0x6670bb4  call 0xE935740
0x6670bc0  call 0xE938D70
0x6670bd4  call 0xE938CB0
0x6670c1e  call 0x5668AC0
0x6670c2b  call 0xE938D70
0x6670c30  jmp 0x666B228
#endif

namespace native { namespace framebuilder {

// 16-byte copy / clear helpers: the original uses movups/movaps on frame slots.
static inline void c07_copy16(void* dst, const void* src) {
    std::memcpy(dst, src, 16);
}
static inline void c07_clear16(void* dst) {
    std::uint64_t zero[2] = { 0, 0 };
    std::memcpy(dst, zero, 16);
}
// call qword ptr [0xF99FFA0] is the compiler's jmp-rax thunk: the real target is
// the function pointer loaded into RAX just before it. Call that pointer.
static inline void c07_vcall_void(void* object, std::size_t slotByteOffset) {
    void** vt = *reinterpret_cast<void***>(object);
    auto fn = reinterpret_cast<void (*)(void*)>(vt[slotByteOffset / sizeof(void*)]);
    fn(object);
}
// The shared_ptr/control-block release sequence used all over this chunk:
//   if (cb) { if (--[cb+8]==0) { vcall(cb, 0); if (--[cb+0xC]==0) vcall(cb, 8); } }
// Each vtable pointer is re-read from [cb] before its call, exactly as the exe does.
static inline void c07_release(void* cb) {
    if (cb == nullptr) {
        return;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(cb) + 8)) != 0) {
        return;
    }
    c07_vcall_void(cb, 0);                                          // 0x66700c2  call qword ptr [0xF99FFA0]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(cb) + 0xC)) != 0) {
        return;
    }
    c07_vcall_void(cb, 8);                                          // 0x66700d8  call qword ptr [0xF99FFA0]
}

// 0x6670032..0x6670c35 -- epilogue and early-error / profiler handlers.
// Every path leaves through nextRva/transfer; nextRva == 0 means the `ret` at
// 0x667005b (return from the assembled function).
static inline void sub_666aca0_chunk_c07_step(ChunkState_666aca0_c07* s) {
    // 0x6670032..0x6670c35: whole-chunk range (per-block citations below).
    std::uint8_t* const frame = s->frame;
    void* rax = s->rax;
    void* rbx = s->rbx;
    void* r12 = s->r12;
    void* r15 = s->r15;
    void* rsi = s->rsi;
    void* rdi = s->rdi;
    std::uint64_t r13 = s->r13;
    std::uint64_t r14 = s->r14;
    std::uint64_t r8 = s->r8;
    std::uint64_t r9 = s->r9;
    void* rdx = s->rdx;
    void* r10 = s->r10;
    void* r11 = s->r11;
    std::uint64_t xmm0[2] = { s->xmm0[0], s->xmm0[1] };
    std::uint64_t xmm6[2] = { s->xmm6[0], s->xmm6[1] };
    std::uint64_t xmm7[2] = { s->xmm7[0], s->xmm7[1] };
    std::uint64_t xmm8[2] = { s->xmm8[0], s->xmm8[1] };
    std::uint8_t cl = s->cl;
    void* rcx = s->rcx;

    auto leave = [&](std::uintptr_t to) {
        s->rax = rax; s->rbx = rbx; s->r12 = r12; s->r15 = r15;
        s->rsi = rsi; s->rdi = rdi; s->r13 = r13; s->r14 = r14;
        s->r8 = r8; s->r9 = r9; s->r10 = r10; s->r11 = r11;
        s->rdx = rdx;
        s->xmm0[0] = xmm0[0]; s->xmm0[1] = xmm0[1];
        s->xmm6[0] = xmm6[0]; s->xmm6[1] = xmm6[1];
        s->xmm7[0] = xmm7[0]; s->xmm7[1] = xmm7[1];
        s->xmm8[0] = xmm8[0]; s->xmm8[1] = xmm8[1];
        s->cl = cl;
        s->rcx = rcx;
        s->nextRva = to;
        s->transfer = true;
    };

    switch (s->nextRva) {
    case 0x6670032: goto loc_6670032;
    case 0x667005c: goto loc_667005c;
    case 0x66700de: goto loc_66700de;
    case 0x6670103: goto loc_6670103;
    case 0x667017d: goto loc_667017d;
    case 0x667020f: goto loc_667020f;
    case 0x66702b8: goto loc_66702b8;
    case 0x66706a8: goto loc_66706a8;
    case 0x6670771: goto loc_6670771;
    case 0x6670781: goto loc_6670781;
    case 0x667079f: goto loc_667079f;
    case 0x66707a2: goto loc_66707a2;
    case 0x66707b7: goto loc_66707b7;
    case 0x6670847: goto loc_6670847;
    case 0x6670894: goto loc_6670894;
    case 0x66708a9: goto loc_66708a9;
    case 0x66708ad: goto loc_66708ad;
    case 0x66708ee: goto loc_66708ee;
    case 0x6670925: goto loc_6670925;
    case 0x6670973: goto loc_6670973;
    case 0x6670991: goto loc_6670991;
    case 0x66709b7: goto loc_66709b7;
    case 0x66709c7: goto loc_66709c7;
    case 0x66709d7: goto loc_66709d7;
    case 0x66709e5: goto loc_66709e5;
    case 0x66709f3: goto loc_66709f3;
    case 0x6670a03: goto loc_6670a03;
    case 0x6670a1e: goto loc_6670a1e;
    case 0x6670a2e: goto loc_6670a2e;
    case 0x6670a41: goto loc_6670a41;
    case 0x6670a5c: goto loc_6670a5c;
    case 0x6670a6c: goto loc_6670a6c;
    case 0x6670a7a: goto loc_6670a7a;
    case 0x6670a9a: goto loc_6670a9a;
    case 0x6670b02: goto loc_6670b02;
    case 0x6670b6a: goto loc_6670b6a;
    case 0x6670bcd: goto loc_6670bcd;
    default: __assume(0);
    }

    // 0x6670032..0x667005b: epilogue -- restore xmm6-8, add rsp,0x738, pop, ret.
loc_6670032:
    c07_copy16(xmm6, frame + 0x680);                               // 0x6670032  movaps xmm6,[rbp+0x680]
    c07_copy16(xmm7, frame + 0x690);                               // 0x6670039  movaps xmm7,[rbp+0x690]
    c07_copy16(xmm8, frame + 0x6A0);                               // 0x6670040  movaps xmm8,[rbp+0x6A0]
    // 0x6670048  add rsp,0x738 ; 0x667004f..0x667005a pops ; 0x667005b  ret
    leave(0);                                                      // ret: return from the assembled function
    return;

    // 0x667005c..0x66700de: visitor construction (0xE86B370) + release of [rbp+0x3F8].
loc_667005c:
    rax = *reinterpret_cast<void**>(rax);                          // 0x667005c  mov rax,[rax]
    *reinterpret_cast<void**>(frame + 0x3F0) = rax;                // 0x667005f  mov [rbp+0x3F0],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x3F8) = 0;          // 0x6670066  mov qword ptr [rbp+0x3F8],0
    rax = *reinterpret_cast<void**>(frame + 0x3F0);                // 0x6670071  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x18); // 0x6670078  mov rax,[rax+0x18]
    rax = *reinterpret_cast<void**>(rax);                          // 0x667007c  mov rax,[rax]
    *reinterpret_cast<void**>(frame + 0x1D0) = rax;                // 0x667007f  mov [rbp+0x1D0],rax
    r15 = frame + 0x1D8;                                           // 0x6670086  lea r15,[rbp+0x1D8]
    r8 = *reinterpret_cast<std::uint64_t*>(rbx);                   // 0x667008d  mov r8,[rbx]
    rdx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 0x170); // 0x6670090  mov rdx,[rax+0x170]
    sub_e86b370(r15, rdx, reinterpret_cast<void*>(r8));            // 0x667009a  call 0xE86B370
    *reinterpret_cast<void**>(frame + 0x250) = rbx;                // 0x66700a0  mov [rbp+0x250],rbx
    rsi = *reinterpret_cast<void**>(frame + 0x3F8);                // 0x66700a7  mov rsi,[rbp+0x3F8]
    if (rsi != nullptr) {                                          // 0x66700ae  test rsi,rsi ; 0x66700b1  je 0x66700DE
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 8)) == 0) { // 0x66700b3  lock dec dword ptr [rsi+8] ; 0x66700b7  jne
            c07_vcall_void(rsi, 0);                                // 0x66700c2  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 0xC)) == 0) { // 0x66700c8  lock dec dword ptr [rsi+0xC] ; 0x66700cc  jne
                c07_vcall_void(rsi, 8);                            // 0x66700d8  call qword ptr [0xF99FFA0]
            }
        }
    }

    // 0x66700de..0x6670103: profiler recursion gate against the TLS counter.
loc_66700de:
    {
        std::uint32_t eax = native::gameData<std::uint32_t>(kC07Data129F92A0); // 0x66700de  mov eax,[0x129F92A0]
        std::uint32_t ecx = native::gameData<std::uint32_t>(kC07Data128767C8); // 0x66700e4  mov ecx,[0x128767C8]
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));  // 0x66700ea  mov rdx,gs:[0x58]
        void* slot = *reinterpret_cast<void**>(reinterpret_cast<char*>(tls) + static_cast<std::uint64_t>(ecx) * 8); // 0x66700f3  mov rcx,[rdx+rcx*8]
        if (static_cast<std::int32_t>(eax) > *reinterpret_cast<std::int32_t*>(reinterpret_cast<char*>(slot) + 4)) { // 0x66700f7  cmp eax,[rcx+4] ; 0x66700fd  jg 0x667110F
            leave(0x667110F);
            return;
        }
    }

    // 0x6670103..0x667017d: compare the current pass name with the two fragment shader names.
loc_6670103:
    rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(r12) + 0x100); // 0x6670103  mov rsi,[r12+0x100]
    if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r12) + 0x108) < 0x10) { // 0x667010b  cmp qword ptr [r12+0x108],0x10 ; 0x6670114  jb 0x6670120
        r12 = reinterpret_cast<void*>(reinterpret_cast<char*>(r12) + 0xF0); // 0x6670120  add r12,0xF0
    } else {
        r12 = *reinterpret_cast<void**>(reinterpret_cast<char*>(r12) + 0xF0); // 0x6670116  mov r12,[r12+0xF0]
    }                                                              // 0x667011e  jmp 0x6670127
    {
        std::uint64_t cmpLen = reinterpret_cast<std::uint64_t>(rsi); // 0x6670127  cmp rsi,0x1F
        std::uint64_t n = (cmpLen < 0x1F) ? cmpLen : 0x1F;          // 0x667012b  mov r8d,0x1F ; 0x6670131  cmovb r8,rsi
        int eq = sub_eec6eb0(r12, reinterpret_cast<const char*>(native::imageBase() + 0xF536687ull), n); // 0x6670135  lea rdx,[0xF536687] ; 0x667013f  call 0xEEC6EB0
        if (cmpLen == 0x1F && eq == 0) {                            // 0x6670144  cmp rsi,0x1F ; 0x6670148  jne ; 0x667014a  test eax,eax ; 0x667014c  je 0x667017D
            goto loc_667017d;
        }
        n = (cmpLen < 0x1E) ? cmpLen : 0x1E;                        // 0x667014e  cmp rsi,0x1E ; 0x6670152  mov r8d,0x1E ; 0x6670158  cmovb r8,rsi
        eq = sub_eec6eb0(r12, reinterpret_cast<const char*>(native::imageBase() + 0xF5366A7ull), n); // 0x667015c  lea rdx,[0xF5366A7] ; 0x6670166  call 0xEEC6EB0
        if (cmpLen == 0x1E && eq == 0) {                            // 0x667016b  cmp rsi,0x1E ; 0x667016f  jne 0x667020F ; 0x6670175  test eax,eax ; 0x6670177  jne 0x667020F
            goto loc_667017d;
        }
    }

    // 0x667017d..0x667020f: first lookup table ([rbp+0x208], stride 0x10) and 0x5679DB0 call.
loc_667017d:
    rax = *reinterpret_cast<void**>(frame + 0x668);                // 0x667017d  mov rax,[rbp+0x668]
    c07_copy16(frame + 0x3F0, reinterpret_cast<char*>(rax) + 0x64);// 0x6670184  movups xmm0,[rax+0x64] ; 0x6670188  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<std::uint64_t*>(frame) = 1;                   // 0x667018f  mov qword ptr [rbp],1
    rax = frame + 0x3F0;                                            // 0x6670197  lea rax,[rbp+0x3F0]
    *reinterpret_cast<void**>(frame + 8) = rax;                     // 0x667019e  mov [rbp+8],rax
    {
        void* base = *reinterpret_cast<void**>(frame + 0x208);      // 0x66701a2  mov rax,[rbp+0x208]
        std::uint32_t count = *reinterpret_cast<std::uint16_t*>(frame + 0x212); // 0x66701a9  movzx r8d,word ptr [rbp+0x212]
        std::uint64_t bytes = static_cast<std::uint64_t>(count) << 4; // 0x66701b1  mov edx,r8d ; 0x66701b4  shl edx,4
        void* cur = base;                                           // 0x66701b7  mov rcx,rax
        if (count != 0) {                                           // 0x66701ba  test r8d,r8d ; 0x66701bd  je 0x66701E1
            std::uint64_t key = native::gameData<std::uint64_t>(kC07Data129F9298); // 0x66701bf  mov r8,[0x129F9298]
            std::uint64_t remain = bytes;                           // 0x66701c6  mov r9,rdx
            for (;;) {                                              // 0x66701cc  mov r10,[rcx]
                if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(*reinterpret_cast<void**>(cur)) + 0x28) == key) { // 0x66701cf  cmp [r10+0x28],r8 ; 0x66701d3  je 0x66701E1
                    break;
                }
                cur = reinterpret_cast<void*>(reinterpret_cast<char*>(cur) + 0x10); // 0x66701d5  add rcx,0x10
                remain -= 0x10;                                     // 0x66701d9  add r9,0xFFFFFFFFFFFFFFF0
                if (remain == 0) {                                  // 0x66701dd  jne 0x66701CC
                    cur = reinterpret_cast<void*>(reinterpret_cast<char*>(base) + bytes);
                    break;
                }
            }
        }
        // 0x66701e1  add rdx,rax ; 0x66701e4  cmp rcx,rdx ; 0x66701e7  jae 0x667020F
        if (reinterpret_cast<std::uintptr_t>(cur) >= reinterpret_cast<std::uintptr_t>(base) + bytes) {
            goto loc_667020f;
        }
        std::uint32_t idx = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(cur) - reinterpret_cast<std::uintptr_t>(base)) >> 4; // 0x66701e9  sub ecx,eax ; 0x66701eb  shr ecx,4
        *reinterpret_cast<std::uint16_t*>(frame + 0x340) = static_cast<std::uint16_t>(idx); // 0x66701ee  mov [rbp+0x340],cx
        *reinterpret_cast<std::uint8_t*>(frame + 0x342) = 1;        // 0x66701f5  mov byte ptr [rbp+0x342],1
        sub_5679db0(r15, frame + 0x340, frame);                     // 0x66701fc  lea rdx,[rbp+0x340] ; 0x6670203  mov r8,rbp ; 0x6670206  mov rcx,r15 ; 0x6670209  call 0x5679DB0
    }

    // 0x667020f..0x66702b8: second lookup table ([rbp+0x218], stride 0x30) and 0xBCABA00 call.
loc_667020f:
    {
        void* base = *reinterpret_cast<void**>(frame + 0x218);      // 0x667020f  mov rax,[rbp+0x218]
        std::uint32_t count = *reinterpret_cast<std::uint16_t*>(frame + 0x222); // 0x6670216  movzx r8d,word ptr [rbp+0x222]
        std::uint64_t bytes = static_cast<std::uint64_t>(count) * 0x30; // 0x667021e  mov ecx,r8d ; 0x6670221  shl ecx,4 ; 0x6670224  lea rdx,[rcx+rcx*2]
        void* cur = base;                                           // 0x6670228  mov rcx,rax
        if (count != 0) {                                           // 0x667022b  test r8,r8 ; 0x667022e  je 0x6670252
            std::uint64_t key = native::gameData<std::uint64_t>(kC07Data129F8318); // 0x6670230  mov r8,[0x129F8318]
            std::uint64_t remain = bytes;                           // 0x6670237  mov r9,rdx
            for (;;) {                                              // 0x667023d  mov r10,[rcx]
                if (*reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(*reinterpret_cast<void**>(cur)) + 0x28) == key) { // 0x6670240  cmp [r10+0x28],r8 ; 0x6670244  je 0x6670252
                    break;
                }
                cur = reinterpret_cast<void*>(reinterpret_cast<char*>(cur) + 0x30); // 0x6670246  add rcx,0x30
                remain -= 0x30;                                     // 0x667024a  add r9,0xFFFFFFFFFFFFFFD0
                if (remain == 0) {                                  // 0x667024e  jne 0x667023D
                    cur = reinterpret_cast<void*>(reinterpret_cast<char*>(base) + bytes);
                    break;
                }
            }
        }
        // 0x6670252  add rdx,rax ; 0x6670255  cmp rcx,rdx ; 0x6670258  jae 0x66702B8
        if (reinterpret_cast<std::uintptr_t>(cur) >= reinterpret_cast<std::uintptr_t>(base) + bytes) {
            goto loc_66702b8;
        }
        void* rdxOld = *reinterpret_cast<void**>(frame + 0x668);    // 0x667025a  mov rdx,[rbp+0x668]
        void* r8Arg = reinterpret_cast<char*>(rdxOld) + 8;          // 0x6670261  lea r8,[rdx+8]
        std::uint32_t idx = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(cur) - reinterpret_cast<std::uintptr_t>(base)) >> 4; // 0x6670265  sub ecx,eax ; 0x6670267  shr ecx,4
        std::uint32_t magic = idx * 0xFFFFAAABu;                    // 0x667026a  imul eax,ecx,0xFFFFAAAB
        *reinterpret_cast<std::uint16_t*>(frame) = static_cast<std::uint16_t>(magic); // 0x6670270  mov [rbp],ax
        *reinterpret_cast<std::uint8_t*>(frame + 2) = 1;            // 0x6670274  mov byte ptr [rbp+2],1
        *reinterpret_cast<std::uint32_t*>(frame + 0x3F8) = *reinterpret_cast<std::uint32_t*>(frame + 0x3E8); // 0x6670278  mov eax,[rbp+0x3E8] ; 0x667027e  mov [rbp+0x3F8],eax
        *reinterpret_cast<void**>(frame + 0x3F0) = *reinterpret_cast<void**>(frame + 0x3E0); // 0x6670284  mov rax,[rbp+0x3E0] ; 0x667028b  mov [rbp+0x3F0],rax
        *reinterpret_cast<std::uint8_t*>(frame + 0x3FC) = 1;        // 0x6670292  mov byte ptr [rbp+0x3FC],1
        sub_bcaba00(frame + 0x1D0, frame, r8Arg, frame + 0x3F0, nullptr); // 0x6670299  mov dword ptr [rsp+0x20],0 ; 0x66702a1  lea rcx,[rbp+0x1D0] ; 0x66702a8  mov rdx,rbp ; 0x66702ab  lea r9,[rbp+0x3F0] ; 0x66702b2  call 0xBCABA00
    }

    // 0x66702b8..0x66703a0: dispatch 0xBBD7F70 and construct the 0xE869FF0/E86A0D0 record.
loc_66702b8:
    rax = *reinterpret_cast<void**>(frame + 0x668);                // 0x66702b8  mov rax,[rbp+0x668]
    r9 = *reinterpret_cast<std::uint64_t*>(rax);                    // 0x66702bf  mov r9,[rax]
    sub_bbd7f70(frame + 0x340, reinterpret_cast<void*>(r14), frame + 0x1D0, reinterpret_cast<void*>(r9)); // 0x66702c2  lea rcx,[rbp+0x340] ; 0x66702d0  mov rdx,r14 ; 0x66702d3  call 0xBBD7F70
    if (*reinterpret_cast<std::uint8_t*>(frame + 0x398) != 1) {     // 0x66702d9  cmp byte ptr [rbp+0x398],1 ; 0x66702e0  jne 0x66706A8
        goto loc_66706a8;
    }
    rsi = frame;                                                    // 0x66702e6  mov rsi,rbp
    sub_eec6ed0(rsi, 0, 0x1C0);                                     // 0x66702e9  mov r8d,0x1C0 ; 0x66702f2  xor edx,edx ; 0x66702f4  call 0xEEC6ED0
    sub_66e5c50(rsi, frame + 0x340);                                // 0x66702f9  lea rdx,[rbp+0x340] ; 0x6670300  mov rcx,rsi ; 0x6670303  call 0x66E5C50
    rax = *reinterpret_cast<void**>(frame + 0x1D0);                 // 0x6670308  mov rax,[rbp+0x1D0]
    *reinterpret_cast<void**>(frame + 0x3F0) = rax;                 // 0x667030f  mov [rbp+0x3F0],rax
    r12 = frame + 0x3F8;                                            // 0x6670316  lea r12,[rbp+0x3F8]
    sub_e869ff0(r12, r15);                                          // 0x667031d  mov rcx,r12 ; 0x6670320  mov rdx,r15 ; 0x6670323  call 0xE869FF0
    rsi = *reinterpret_cast<void**>(frame + 0x668);                 // 0x6670329  mov rsi,[rbp+0x668]
    rax = *reinterpret_cast<void**>(frame + 0x250);                 // 0x6670330  mov rax,[rbp+0x250]
    *reinterpret_cast<void**>(frame + 0x470) = rax;                 // 0x6670337  mov [rbp+0x470],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x250) = 0;           // 0x667033e  mov qword ptr [rbp+0x250],0
    {
        std::uint8_t al = *reinterpret_cast<std::uint8_t*>(frame + 0x158); // 0x6670349  movzx eax,byte ptr [rbp+0x158]
        *reinterpret_cast<void**>(frame + 0xD0) = *reinterpret_cast<void**>(frame + 0x3F0); // 0x6670350  mov rcx,[rbp+0x3F0] ; 0x6670357  mov [rbp+0xD0],rcx
        if (al == 1) {                                              // 0x667035e  lea rcx,[rbp+0xD8] ; 0x6670365  cmp al,1 ; 0x6670367  jne 0x6670382
            sub_e86a0d0(frame + 0xD8, r12);                         // 0x6670369  mov rdx,r12 ; 0x667036c  call 0xE86A0D0
            rax = *reinterpret_cast<void**>(frame + 0x470);         // 0x6670372  mov rax,[rbp+0x470]
            *reinterpret_cast<void**>(frame + 0x150) = rax;         // 0x6670379  mov [rbp+0x150],rax
        } else {
            sub_e869ff0(frame + 0xD8, r12);                         // 0x6670382  mov rdx,r12 ; 0x6670385  call 0xE869FF0
            rax = *reinterpret_cast<void**>(frame + 0x470);         // 0x667038b  mov rax,[rbp+0x470]
            *reinterpret_cast<void**>(frame + 0x150) = rax;         // 0x6670392  mov [rbp+0x150],rax
            *reinterpret_cast<std::uint8_t*>(frame + 0x158) = 1;    // 0x6670399  mov byte ptr [rbp+0x158],1
        }
    }

    // 0x66703a0..0x66703f3: copy the 4 x 16-byte render-state payload and call 0x66E5DC0.
loc_66703a0:
    c07_copy16(frame + 0x3F0, reinterpret_cast<char*>(rsi) + 0x18); // 0x66703a0  movups xmm0,[rsi+0x18] ; 0x66703a4  movaps [rbp+0x3F0],xmm0
    c07_copy16(frame + 0x400, reinterpret_cast<char*>(rsi) + 0x28); // 0x66703ab  movups xmm0,[rsi+0x28] ; 0x66703af  movaps [rbp+0x400],xmm0
    c07_copy16(frame + 0x410, reinterpret_cast<char*>(rsi) + 0x38); // 0x66703b6  movups xmm0,[rsi+0x38] ; 0x66703ba  movaps [rbp+0x410],xmm0
    c07_copy16(frame + 0x420, reinterpret_cast<char*>(rsi) + 0x48); // 0x66703c1  movups xmm0,[rsi+0x48] ; 0x66703c5  movaps [rbp+0x420],xmm0
    *reinterpret_cast<std::uint8_t*>(frame + 0x430) = 0;            // 0x66703cc  mov byte ptr [rbp+0x430],0
    sub_66e5dc0(frame, frame + 0x3F0);                              // 0x66703d3  mov rcx,rbp ; 0x66703d6  lea rdx,[rbp+0x3F0] ; 0x66703dd  call 0x66E5DC0
    {
        std::uint16_t ax = *reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(rsi) + 0x88); // 0x66703e2  movzx eax,word ptr [rsi+0x88]
        if (*reinterpret_cast<std::uint8_t*>(frame + 0xC) == 0) {   // 0x66703e9  cmp byte ptr [rbp+0xC],0 ; 0x66703ed  jne 0x66703F3
            *reinterpret_cast<std::uint8_t*>(frame + 0xC) = 1;      // 0x66703ef  mov byte ptr [rbp+0xC],1
        }
        *reinterpret_cast<std::uint16_t*>(frame + 0xA) = ax;        // 0x66703f3  mov [rbp+0xA],ax
    }

    // 0x66703f7..0x667049a: copy the nested render-state fields (SSO flag [rbp+0x78]).
    {
        std::uint32_t eax = *reinterpret_cast<std::uint32_t*>(frame + 0x2A0); // 0x66703f7  mov eax,[rbp+0x2A0]
        std::uint8_t r9b = *reinterpret_cast<std::uint8_t*>(frame + 0x2A4); // 0x66703fd  movzx r9d,byte ptr [rbp+0x2A4]
        std::uint8_t cl = *reinterpret_cast<std::uint8_t*>(frame + 0x2B4);  // 0x6670405  movzx ecx,byte ptr [rbp+0x2B4]
        std::uint8_t xmm0[16];
        std::memcpy(xmm0, frame + 0x2B8, 16);                       // 0x667040c  movups xmm0,[rbp+0x2B8]
        if (*reinterpret_cast<std::uint8_t*>(frame + 0x78) == 1) {  // 0x667041e  cmp byte ptr [rbp+0x78],1 ; 0x6670422  jne 0x6670459
            *reinterpret_cast<std::uint8_t*>(frame + 0x24) = r9b;   // 0x6670424  mov [rbp+0x24],r9b
            *reinterpret_cast<std::uint32_t*>(frame + 0x30) = *reinterpret_cast<std::uint32_t*>(frame + 0x2B0); // 0x6670428  mov r9d,[rbp+0x2B0] ; 0x667042f  mov [rbp+0x30],r9d
            *reinterpret_cast<std::uint64_t*>(frame + 0x28) = *reinterpret_cast<std::uint64_t*>(frame + 0x2A8); // 0x6670433  mov r9,[rbp+0x2A8] ; 0x667043a  mov [rbp+0x28],r9
        } else {
            *reinterpret_cast<std::uint8_t*>(frame + 0x24) = r9b;   // 0x6670459  mov [rbp+0x24],r9b
            *reinterpret_cast<std::uint64_t*>(frame + 0x25) = *reinterpret_cast<std::uint64_t*>(frame + 0x2A5); // 0x667045d  mov r9,[rbp+0x2A5] ; 0x667046f  mov [rbp+0x25],r9
            *reinterpret_cast<std::uint64_t*>(frame + 0x2C) = *reinterpret_cast<std::uint64_t*>(frame + 0x2AC); // 0x6670464  mov r10,[rbp+0x2AC] ; 0x667046b  mov [rbp+0x2C],r10
        }
        c07_copy16(frame + 0x48, frame + 0x2C8);                    // 0x667043e  movups xmm1,[r8] ; 0x667044c  movups [rdx],xmm1
        c07_copy16(frame + 0x48 + 0x1F, frame + 0x2C8 + 0x1F);      // 0x6670447  movups xmm3,[r8+0x1F] ; 0x667044f  movups [rdx+0x1F],xmm3
        c07_copy16(frame + 0x48 + 0x10, frame + 0x2C8 + 0x10);      // 0x6670442  movups xmm2,[r8+0x10] ; 0x6670453  movups [rdx+0x10],xmm2
        if (*reinterpret_cast<std::uint8_t*>(frame + 0x78) != 1) {  // 0x667048c  mov byte ptr [rbp+0x78],1 (else arm only)
            *reinterpret_cast<std::uint8_t*>(frame + 0x78) = 1;
        }
        *reinterpret_cast<std::uint32_t*>(frame + 0x20) = eax;      // 0x6670490  mov [rbp+0x20],eax
        *reinterpret_cast<std::uint8_t*>(frame + 0x34) = cl;        // 0x6670493  mov [rbp+0x34],cl
        std::memcpy(frame + 0x38, xmm0, 16);                        // 0x6670496  movups [rbp+0x38],xmm0
    }

    // 0x667049a..0x66704c1: scalar copies from the description and their init flags.
    {
        float f = *reinterpret_cast<float*>(reinterpret_cast<char*>(rsi) + 0x58);  // 0x667049a  movss xmm1,[rsi+0x58]
        double d = *reinterpret_cast<double*>(reinterpret_cast<char*>(rsi) + 0x5C); // 0x667049f  movsd xmm0,[rsi+0x5C]
        *reinterpret_cast<float*>(frame + 0x10) = f;                // 0x66704a4  movss [rbp+0x10],xmm1
        if (*reinterpret_cast<std::uint8_t*>(frame + 0x1C) == 0) {  // 0x66704a9  cmp byte ptr [rbp+0x1C],0 ; 0x66704ad  jne 0x66704B3
            *reinterpret_cast<std::uint8_t*>(frame + 0x1C) = 1;     // 0x66704af  mov byte ptr [rbp+0x1C],1
        }
        *reinterpret_cast<double*>(frame + 0x14) = d;               // 0x66704b3  movlps [rbp+0x14],xmm0
        if (*reinterpret_cast<std::uint8_t*>(frame + 9) == 0) {     // 0x66704b7  cmp byte ptr [rbp+9],0 ; 0x66704bb  jne 0x66704C1
            *reinterpret_cast<std::uint8_t*>(frame + 9) = 1;        // 0x66704bd  mov byte ptr [rbp+9],1
        }
    }

    // 0x66704c1..0x667050a: release the buffer at [rbp+0x3F0] when the 0x430 flag is set.
    if (*reinterpret_cast<std::uint8_t*>(frame + 0x430) == 1) {     // 0x66704c1  cmp byte ptr [rbp+0x430],1 ; 0x66704c8  jne 0x667050A
        void* p = *reinterpret_cast<void**>(frame + 0x3F0);         // 0x66704ca  mov rcx,[rbp+0x3F0]
        if (p != nullptr) {                                         // 0x66704d1  test rcx,rcx ; 0x66704d4  je 0x667050A
            std::uint64_t diff = *reinterpret_cast<std::uint64_t*>(frame + 0x400) - reinterpret_cast<std::uint64_t>(p); // 0x66704d6  mov rdx,[rbp+0x400] ; 0x66704dd  sub rdx,rcx
            if (diff >= 0x1000) {                                   // 0x66704e0  cmp rdx,0x1000 ; 0x66704e7  jb 0x6670505
                std::uint64_t header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(p) - 8); // 0x66704e9  mov rax,[rcx-8]
                std::uintptr_t adj = reinterpret_cast<std::uintptr_t>(p) - 8 - header; // 0x66704ed  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x66704f1  sub rcx,rax
                if (adj >= 0x20) {                                  // 0x66704f4  cmp rcx,0x20 ; 0x66704f8  jae 0x6670A7A
                    goto loc_6670a7a;
                }
                diff |= 0x27;                                       // 0x66704fe  or rdx,0x27
                p = reinterpret_cast<void*>(header);                // 0x6670502  mov rcx,rax
            }
            sub_e935700(p, diff);                                   // 0x6670505  call 0xE935700
        }
    }

    // 0x667050a..0x6670548: dirty-flag bookkeeping keyed by [rbp+0x670] and [rsi+0xC9].
    if (*reinterpret_cast<std::uint32_t*>(frame + 0x670) == 1) {    // 0x667050a  cmp dword ptr [rbp+0x670],1 ; 0x6670511  jne 0x6670528
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rsi) + 0xC9) == 1) { // 0x6670513  cmp byte ptr [rsi+0xC9],1 ; 0x667051a  jne 0x667053E
            if (*reinterpret_cast<std::uint8_t*>(frame + 3) == 0) { // 0x667051c  cmp byte ptr [rbp+3],0 ; 0x6670520  jne 0x6670548
                *reinterpret_cast<std::uint8_t*>(frame + 3) = 1;    // 0x6670522  mov byte ptr [rbp+3],1
            }
        } else {
            if (*reinterpret_cast<std::uint8_t*>(frame + 1) == 0) { // 0x667053e  cmp byte ptr [rbp+1],0 ; 0x6670542  jne 0x6670548
                *reinterpret_cast<std::uint8_t*>(frame + 1) = 1;    // 0x6670544  mov byte ptr [rbp+1],1
            }
        }
    } else {
        if (*reinterpret_cast<std::uint8_t*>(frame + 7) == 0) {     // 0x6670528  cmp byte ptr [rbp+7],0 ; 0x667052c  jne 0x6670532
            *reinterpret_cast<std::uint8_t*>(frame + 7) = 1;        // 0x667052e  mov byte ptr [rbp+7],1
        }
        if (*reinterpret_cast<std::uint8_t*>(frame + 5) == 0) {     // 0x6670532  cmp byte ptr [rbp+5],0 ; 0x6670536  jne 0x6670548
            *reinterpret_cast<std::uint8_t*>(frame + 5) = 1;        // 0x6670538  mov byte ptr [rbp+5],1
        }
    }

    // 0x6670548..0x6670608: record vtable store and the 0x67DB350/0x67DB7A0/0x6774ED0 calls.
    *reinterpret_cast<void**>(frame + 0x3F0) = reinterpret_cast<void*>(native::imageBase() + kC07DataF2BEEC0); // 0x6670548  lea rax,[0xF2BEEC0] ; 0x667054f  mov [rbp+0x3F0],rax
    sub_67db350(r12, frame);                                        // 0x6670556  mov rdx,rbp ; 0x6670559  mov rcx,r12 ; 0x667055c  call 0x67DB350
    {
        void* first = reinterpret_cast<void*>(0x9D0 + *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r14) + 0x10)); // 0x6670562  mov ecx,0x9D0 ; 0x6670567  add rcx,[r14+0x10]
        sub_67db7a0(first, frame + 0x558, frame + 0x4C8, frame + 0x478,
                    frame + 0x418, frame + 0x408, frame + 0x402, frame + 0x400,
                    frame + 0x3FE, frame + 0x3FC, frame + 0x3FA, r12); // 0x667056b..0x66705d4 stack args ; 0x66705d9  call 0x67DB7A0
    }
    *reinterpret_cast<void**>(frame + 0x3F0) = reinterpret_cast<void*>(native::imageBase() + kC07DataF2BEEC0); // 0x66705df  lea rax,[0xF2BEEC0] ; 0x66705e6  mov [rbp+0x3F0],rax
    sub_6774ed0(frame + 0x3F8);                                     // 0x66705ed  lea rcx,[rbp+0x3F8] ; 0x66705f4  call 0x6774ED0
    sub_6774ed0(frame);                                             // 0x66705f9  mov rcx,rbp ; 0x66705fc  call 0x6774ED0
    if (*reinterpret_cast<std::uint8_t*>(frame + 0x398) != 1) {     // 0x6670601  cmp byte ptr [rbp+0x398],1 ; 0x6670608  jne 0x66706A8
        goto loc_66706a8;
    }
    if (*reinterpret_cast<std::uint8_t*>(frame + 0x378) == 3) {     // 0x667060e  cmp byte ptr [rbp+0x378],3 ; 0x6670615  jne 0x667064E
        rsi = *reinterpret_cast<void**>(frame + 0x370);             // 0x6670617  mov rsi,[rbp+0x370]
        if (rsi != nullptr) {                                       // 0x667061e  test rsi,rsi ; 0x6670621  je 0x667064E
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 8)) == 0) { // 0x6670623  lock dec dword ptr [rsi+8] ; 0x6670627  jne 0x667064E
                c07_vcall_void(rsi, 0);                             // 0x6670632  call qword ptr [0xF99FFA0]
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 0xC)) == 0) { // 0x6670638  lock dec dword ptr [rsi+0xC] ; 0x667063c  jne 0x667064E
                    c07_vcall_void(rsi, 8);                         // 0x6670648  call qword ptr [0xF99FFA0]
                }
            }
        }
    }
    // 0x667064e..0x66706a8: walk [rbp+0x348]/[rbp+0x350) at stride 0x28 and release tag-2 entries.
    rbx = *reinterpret_cast<void**>(frame + 0x348);                 // 0x667064e  mov rbx,[rbp+0x348]
    if (rbx != nullptr) {                                           // 0x6670655  test rbx,rbx ; 0x6670658  je 0x66706A8
        r14 = *reinterpret_cast<std::uint64_t*>(frame + 0x350);     // 0x667065a  mov r14,[rbp+0x350]
        for (;;) {                                                  // 0x6670667  cmp rbx,r14 ; 0x667066a  je 0x66706A8
            if (reinterpret_cast<std::uint64_t>(rbx) == r14) {
                break;
            }
            if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rbx) + 0x18) == 2) { // 0x667066c  cmp byte ptr [rbx+0x18],2 ; 0x6670670  jne 0x6670663
                rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 8); // 0x6670672  mov rsi,[rbx+8]
                if (rsi != nullptr) {                               // 0x6670676  test rsi,rsi ; 0x6670679  je 0x6670663
                    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 8)) == 0) { // 0x667067b  lock dec dword ptr [rsi+8] ; 0x667067f  jne 0x6670663
                        c07_vcall_void(rsi, 0);                     // 0x667068a  call qword ptr [0xF99FFA0]
                        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 0xC)) == 0) { // 0x6670690  lock dec dword ptr [rsi+0xC] ; 0x6670694  jne 0x6670663
                            c07_vcall_void(rsi, 8);                 // 0x66706a0  call qword ptr [0xF99FFA0]
                        }
                    }
                }
            }
            rbx = reinterpret_cast<void*>(reinterpret_cast<char*>(rbx) + 0x28); // 0x6670663  add rbx,0x28
        }
    }

    // 0x66706a8..0x667072d: release [rbp+0x5C8], free the [rbp+0x5F8] buffer, zero [rdi].
loc_66706a8:
    rsi = *reinterpret_cast<void**>(frame + 0x5C8);                 // 0x66706a8  mov rsi,[rbp+0x5C8]
    if (rsi != nullptr) {                                           // 0x66706af  test rsi,rsi ; 0x66706b2  je 0x66706DF
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 8)) == 0) { // 0x66706b4  lock dec dword ptr [rsi+8] ; 0x66706b8  jne 0x66706DF
            c07_vcall_void(rsi, 0);                                 // 0x66706c3  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 0xC)) == 0) { // 0x66706c9  lock dec dword ptr [rsi+0xC] ; 0x66706cd  jne 0x66706DF
                c07_vcall_void(rsi, 8);                             // 0x66706d9  call qword ptr [0xF99FFA0]
            }
        }
    }
    {
        void* p = *reinterpret_cast<void**>(frame + 0x5F8);         // 0x66706df  mov rcx,[rbp+0x5F8]
        if (p != nullptr) {                                         // 0x66706e6  test rcx,rcx ; 0x66706e9  je 0x667072D
            std::uint64_t diff = *reinterpret_cast<std::uint64_t*>(frame + 0x608) - reinterpret_cast<std::uint64_t>(p); // 0x66706eb  mov rdx,[rbp+0x608] ; 0x66706f2  sub rdx,rcx
            if (diff >= 0x1000) {                                   // 0x66706f5  cmp rdx,0x1000 ; 0x66706fc  jb 0x667071A
                std::uint64_t header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(p) - 8); // 0x66706fe  mov rax,[rcx-8]
                std::uintptr_t adj = reinterpret_cast<std::uintptr_t>(p) - 8 - header; // 0x6670702  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x6670706  sub rcx,rax
                if (adj >= 0x20) {                                  // 0x6670709  cmp rcx,0x20 ; 0x667070d  jae 0x6670A7A
                    goto loc_6670a7a;
                }
                diff += 0x27;                                       // 0x6670713  add rdx,0x27
                p = reinterpret_cast<void*>(header);                // 0x6670717  mov rcx,rax
            }
            sub_e935700(p, diff);                                   // 0x667071a  call 0xE935700
            c07_clear16(rdi);                                       // 0x667071f  xorps xmm0,xmm0 ; 0x6670722  movups [rdi],xmm0
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) + 0x10) = 0; // 0x6670725  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x667072d..0x6670771: tear down the intrusive list at [rbp+0x5E8].
loc_667072d:
    rax = *reinterpret_cast<void**>(frame + 0x5E8);                 // 0x667072d  mov rax,[rbp+0x5E8]
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8); // 0x6670734  mov rcx,[rax+8]
    *reinterpret_cast<std::uint64_t*>(rcx) = 0;                     // 0x6670738  mov qword ptr [rcx],0
    rsi = *reinterpret_cast<void**>(rax);                           // 0x667073f  mov rsi,[rax]
    if (rsi == nullptr) {                                           // 0x6670742  test rsi,rsi ; 0x6670745  je 0x6670021
        leave(0x6670021);
        return;
    }
    do {                                                            // 0x667074b  (loop head)
        rdi = *reinterpret_cast<void**>(rsi);                       // 0x667074b  mov rdi,[rsi]
        sub_9b250(reinterpret_cast<char*>(rsi) + 0x10);             // 0x667074e  lea rcx,[rsi+0x10] ; 0x6670752  call 0x9B250
        sub_e935700(rsi, 0x50);                                     // 0x6670757  mov edx,0x50 ; 0x667075c  mov rcx,rsi ; 0x667075f  call 0xE935700
        rsi = rdi;                                                  // 0x6670764  mov rsi,rdi
    } while (rdi != nullptr);                                       // 0x6670767  test rdi,rdi ; 0x667076a  jne 0x667074B
    leave(0x6670021);                                               // 0x667076c  jmp 0x6670021
    return;

    // 0x6670771..0x66707b7: shared_ptr move snippets (source bytes already in xmm0).
loc_6670771:
    rsi = frame + 0x1F8;                                            // 0x6670771  lea rsi,[rbp+0x1F8]
    c07_copy16(xmm0, rsi);                                          // 0x6670778  movups xmm0,[rsi]
    c07_copy16(r11, xmm0);                                          // 0x667077b  movups [r11],xmm0
    goto loc_66707b7;                                               // 0x667077f  jmp 0x66707B7

loc_6670781:
    c07_copy16(r11, xmm0);                                          // 0x6670781  movups [r11],xmm0
    r11 = *reinterpret_cast<void**>(frame + 0x200);                 // 0x6670785  mov r11,[rbp+0x200]
    if (r11 == nullptr) {                                           // 0x667078c  test r11,r11 ; 0x667078f  je 0x667079F
        r11 = nullptr;                                              // 0x667079f  xor r11d,r11d
    } else {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(r11) + 8)); // 0x6670791  lock inc dword ptr [r11+8]
        r11 = *reinterpret_cast<void**>(frame + 0x200);             // 0x6670796  mov r11,[rbp+0x200]
    }
    goto loc_66707a2;                                               // 0x667079d  jmp 0x66707A2

loc_667079f:
    r11 = nullptr;                                                  // 0x667079f  xor r11d,r11d

loc_66707a2:
    rsi = *reinterpret_cast<void**>(frame + 0x1F8);                 // 0x66707a2  mov rsi,[rbp+0x1F8]
    *reinterpret_cast<void**>(frame + 0x550) = rsi;                 // 0x66707a9  mov [rbp+0x550],rsi
    *reinterpret_cast<void**>(frame + 0x558) = r11;                 // 0x66707b0  mov [rbp+0x558],r11

    // 0x66707b7..0x6670847: call 0x67DAA20 then 0x66E5B10, free the [rbp+0x340] buffer.
loc_66707b7:
    *reinterpret_cast<std::uint8_t*>(frame + 0x560) = cl;           // 0x66707b7  mov [rbp+0x560],cl
    rcx = *reinterpret_cast<void**>(frame + 0x220);                 // 0x66707bd  mov rcx,[rbp+0x220]
    *reinterpret_cast<void**>(frame + 0x578) = rcx;                 // 0x66707c4  mov [rbp+0x578],rcx
    c07_copy16(frame + 0x568, frame + 0x210);                       // 0x66707cb  movaps xmm0,[rbp+0x210] ; 0x66707d2  movups [rbp+0x568],xmm0
    rcx = reinterpret_cast<void*>(0x9D0 + *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(r15) + 0x10)); // 0x66707d9  mov ecx,0x9D0 ; 0x66707de  add rcx,[r15+0x10]
    sub_67daa20(rcx, rdx, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9), r10, rax); // 0x66707e2  mov [rsp+0x28],rax ; 0x66707e7  mov [rsp+0x20],r10 ; 0x66707ec  call 0x67DAA20
    sub_66e5b10(frame + 0x3F0);                                     // 0x66707f2  lea rcx,[rbp+0x3F0] ; 0x66707f9  call 0x66E5B10
    if (*reinterpret_cast<std::uint8_t*>(frame + 0x380) == 1) {     // 0x66707fe  cmp byte ptr [rbp+0x380],1 ; 0x6670805  jne 0x6670847
        void* p = *reinterpret_cast<void**>(frame + 0x340);         // 0x6670807  mov rcx,[rbp+0x340]
        if (p != nullptr) {                                         // 0x667080e  test rcx,rcx ; 0x6670811  je 0x6670847
            std::uint64_t diff = *reinterpret_cast<std::uint64_t*>(frame + 0x350) - reinterpret_cast<std::uint64_t>(p); // 0x6670813  mov rdx,[rbp+0x350] ; 0x667081a  sub rdx,rcx
            if (diff >= 0x1000) {                                   // 0x667081d  cmp rdx,0x1000 ; 0x6670824  jb 0x6670842
                std::uint64_t header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(p) - 8); // 0x6670826  mov rax,[rcx-8]
                std::uintptr_t adj = reinterpret_cast<std::uintptr_t>(p) - 8 - header; // 0x667082a  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x667082e  sub rcx,rax
                if (adj >= 0x20) {                                  // 0x6670831  cmp rcx,0x20 ; 0x6670835  jae 0x6670A7A
                    goto loc_6670a7a;
                }
                diff |= 0x27;                                       // 0x667083b  or rdx,0x27
                p = reinterpret_cast<void*>(header);                // 0x667083f  mov rcx,rax
            }
            sub_e935700(p, diff);                                   // 0x6670842  call 0xE935700
        }
    }

    // 0x6670847..0x6670894: release the [rbp+0x200] control block when flags match.
loc_6670847:
    if (*reinterpret_cast<std::uint8_t*>(frame + 0x228) != 1) {     // 0x6670847  cmp byte ptr [rbp+0x228],1 ; 0x667084e  jne 0x66708EE
        goto loc_66708ee;
    }
    if (*reinterpret_cast<std::uint8_t*>(frame + 0x208) == 3) {     // 0x6670854  cmp byte ptr [rbp+0x208],3 ; 0x667085b  jne 0x6670894
        rsi = *reinterpret_cast<void**>(frame + 0x200);             // 0x667085d  mov rsi,[rbp+0x200]
        if (rsi != nullptr) {                                       // 0x6670864  test rsi,rsi ; 0x6670867  je 0x6670894
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 8)) == 0) { // 0x6670869  lock dec dword ptr [rsi+8] ; 0x667086d  jne 0x6670894
                c07_vcall_void(rsi, 0);                             // 0x6670878  call qword ptr [0xF99FFA0]
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 0xC)) == 0) { // 0x667087e  lock dec dword ptr [rsi+0xC] ; 0x6670882  jne 0x6670894
                    c07_vcall_void(rsi, 8);                         // 0x667088e  call qword ptr [0xF99FFA0]
                }
            }
        }
    }

    // 0x6670894..0x66708ee: walk [rbp+0x1D8]/[rbp+0x1E0) at stride 0x28, release tag-2 entries.
loc_6670894:
    rbx = *reinterpret_cast<void**>(frame + 0x1D8);                 // 0x6670894  mov rbx,[rbp+0x1D8]
    if (rbx == nullptr) {                                           // 0x667089b  test rbx,rbx ; 0x667089e  je 0x66708EE
        goto loc_66708ee;
    }
    r14 = *reinterpret_cast<std::uint64_t*>(frame + 0x1E0);         // 0x66708a0  mov r14,[rbp+0x1E0]
    goto loc_66708ad;                                               // 0x66708a7  jmp 0x66708AD

loc_66708a9:
    rbx = reinterpret_cast<void*>(reinterpret_cast<char*>(rbx) + 0x28); // 0x66708a9  add rbx,0x28

loc_66708ad:
    if (reinterpret_cast<std::uint64_t>(rbx) == r14) {              // 0x66708ad  cmp rbx,r14 ; 0x66708b0  je 0x66708EE
        goto loc_66708ee;
    }
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(rbx) + 0x18) != 2) { // 0x66708b2  cmp byte ptr [rbx+0x18],2 ; 0x66708b6  jne 0x66708A9
        goto loc_66708a9;
    }
    rsi = *reinterpret_cast<void**>(reinterpret_cast<char*>(rbx) + 8); // 0x66708b8  mov rsi,[rbx+8]
    if (rsi == nullptr) {                                           // 0x66708bc  test rsi,rsi ; 0x66708bf  je 0x66708A9
        goto loc_66708a9;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 8)) == 0) { // 0x66708c1  lock dec dword ptr [rsi+8] ; 0x66708c5  jne 0x66708A9
        c07_vcall_void(rsi, 0);                                     // 0x66708d0  call qword ptr [0xF99FFA0]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 0xC)) == 0) { // 0x66708d6  lock dec dword ptr [rsi+0xC] ; 0x66708da  jne 0x66708A9
            c07_vcall_void(rsi, 8);                                 // 0x66708e6  call qword ptr [0xF99FFA0]
        }
    }
    goto loc_66708a9;                                               // 0x66708ec  jmp 0x66708A9

    // 0x66708ee..0x6670925: release [rbp+0x638].
loc_66708ee:
    rsi = *reinterpret_cast<void**>(frame + 0x638);                 // 0x66708ee  mov rsi,[rbp+0x638]
    if (rsi != nullptr) {                                           // 0x66708f5  test rsi,rsi ; 0x66708f8  je 0x6670925
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 8)) == 0) { // 0x66708fa  lock dec dword ptr [rsi+8] ; 0x66708fe  jne 0x6670925
            c07_vcall_void(rsi, 0);                                 // 0x6670909  call qword ptr [0xF99FFA0]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rsi) + 0xC)) == 0) { // 0x667090f  lock dec dword ptr [rsi+0xC] ; 0x6670913  jne 0x6670925
                c07_vcall_void(rsi, 8);                             // 0x667091f  call qword ptr [0xF99FFA0]
            }
        }
    }

    // 0x6670925..0x6670973: free the [rbp+0x5F8] buffer and zero [rdi].
loc_6670925:
    {
        void* p = *reinterpret_cast<void**>(frame + 0x5F8);         // 0x6670925  mov rcx,[rbp+0x5F8]
        if (p != nullptr) {                                         // 0x667092c  test rcx,rcx ; 0x667092f  je 0x6670973
            std::uint64_t diff = *reinterpret_cast<std::uint64_t*>(frame + 0x608) - reinterpret_cast<std::uint64_t>(p); // 0x6670931  mov rdx,[rbp+0x608] ; 0x6670938  sub rdx,rcx
            if (diff >= 0x1000) {                                   // 0x667093b  cmp rdx,0x1000 ; 0x6670942  jb 0x6670960
                std::uint64_t header = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(p) - 8); // 0x6670944  mov rax,[rcx-8]
                std::uintptr_t adj = reinterpret_cast<std::uintptr_t>(p) - 8 - header; // 0x6670948  add rcx,0xFFFFFFFFFFFFFFF8 ; 0x667094c  sub rcx,rax
                if (adj >= 0x20) {                                  // 0x667094f  cmp rcx,0x20 ; 0x6670953  jae 0x6670A7A
                    goto loc_6670a7a;
                }
                diff += 0x27;                                       // 0x6670959  add rdx,0x27
                p = reinterpret_cast<void*>(header);                // 0x667095d  mov rcx,rax
            }
            sub_e935700(p, diff);                                   // 0x6670960  call 0xE935700
            c07_clear16(rdi);                                       // 0x6670965  xorps xmm0,xmm0 ; 0x6670968  movups [rdi],xmm0
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rdi) + 0x10) = 0; // 0x667096b  mov qword ptr [rdi+0x10],0
        }
    }

    // 0x6670973..0x66709b2: tear down the intrusive list at [rbp+0x5E8], then continue at 0x666E261.
loc_6670973:
    rax = *reinterpret_cast<void**>(frame + 0x5E8);                 // 0x6670973  mov rax,[rbp+0x5E8]
    rcx = *reinterpret_cast<void**>(reinterpret_cast<char*>(rax) + 8); // 0x667097a  mov rcx,[rax+8]
    *reinterpret_cast<std::uint64_t*>(rcx) = 0;                     // 0x667097e  mov qword ptr [rcx],0
    rsi = *reinterpret_cast<void**>(rax);                           // 0x6670985  mov rsi,[rax]
    if (rsi == nullptr) {                                           // 0x6670988  test rsi,rsi ; 0x667098b  je 0x666E261
        leave(0x666E261);
        return;
    }

loc_6670991:
    rdi = *reinterpret_cast<void**>(rsi);                           // 0x6670991  mov rdi,[rsi]
    sub_9b250(reinterpret_cast<char*>(rsi) + 0x10);                 // 0x6670994  lea rcx,[rsi+0x10] ; 0x6670998  call 0x9B250
    sub_e935700(rsi, 0x50);                                         // 0x667099d  mov edx,0x50 ; 0x66709a2  mov rcx,rsi ; 0x66709a5  call 0xE935700
    rsi = rdi;                                                      // 0x66709aa  mov rsi,rdi
    if (rdi != nullptr) {                                           // 0x66709ad  test rdi,rdi ; 0x66709b0  jne 0x6670991
        goto loc_6670991;
    }
    leave(0x666E261);                                               // 0x66709b2  jmp 0x666E261
    return;

    // 0x66709b7..0x6670a75: allocation-continuation stubs; each allocates and jumps back.
loc_66709b7:
    rax = sub_9bc830(0x50);                                         // 0x66709b7  mov ecx,0x50 ; 0x66709bc  call 0x9BC830
    leave(0x666DC05);                                               // 0x66709c2  jmp 0x666DC05
    return;

loc_66709c7:
    rax = sub_9bc830(0x50);                                         // 0x66709c7  mov ecx,0x50 ; 0x66709cc  call 0x9BC830
    leave(0x666FD0A);                                               // 0x66709d2  jmp 0x666FD0A
    return;

loc_66709d7:
    rax = sub_9bc830(reinterpret_cast<std::uint64_t>(r15));         // 0x66709d7  mov rcx,r15 ; 0x66709da  call 0x9BC830
    leave(0x666B4A8);                                               // 0x66709e0  jmp 0x666B4A8
    return;

loc_66709e5:
    rax = sub_9bc830(reinterpret_cast<std::uint64_t>(rdi));         // 0x66709e5  mov rcx,rdi ; 0x66709e8  call 0x9BC830
    leave(0x666B56D);                                               // 0x66709ee  jmp 0x666B56D
    return;

loc_66709f3:
    rax = sub_9bc830(0x20);                                         // 0x66709f3  mov ecx,0x20 ; 0x66709f8  call 0x9BC830
    leave(0x666DE0A);                                               // 0x66709fe  jmp 0x666DE0A
    return;

loc_6670a03:
    *reinterpret_cast<std::uint64_t*>(frame + 0x1C8) = 0;           // 0x6670a03  mov qword ptr [rbp+0x1C8],0
    rax = sub_9bc830(0x50);                                         // 0x6670a0e  mov ecx,0x50 ; 0x6670a13  call 0x9BC830
    leave(0x666DEF1);                                               // 0x6670a19  jmp 0x666DEF1
    return;

loc_6670a1e:
    rax = sub_9bc830(0x20);                                         // 0x6670a1e  mov ecx,0x20 ; 0x6670a23  call 0x9BC830
    leave(0x666DF68);                                               // 0x6670a29  jmp 0x666DF68
    return;

loc_6670a2e:
    {
        void* saved = rax;                                          // 0x6670a31  mov rdi,rax
        sub_9bc830(reinterpret_cast<std::uint64_t>(rdi));           // 0x6670a2e  mov rcx,rdi ; 0x6670a34  call 0x9BC830
        rax = saved;                                                // 0x6670a39  mov rax,rdi
    }
    leave(0x666DAE3);                                               // 0x6670a3c  jmp 0x666DAE3
    return;

loc_6670a41:
    *reinterpret_cast<std::uint64_t*>(frame + 0x1C0) = 0;           // 0x6670a41  mov qword ptr [rbp+0x1C0],0
    rax = sub_9bc830(0x50);                                         // 0x6670a4c  mov ecx,0x50 ; 0x6670a51  call 0x9BC830
    leave(0x666E01B);                                               // 0x6670a57  jmp 0x666E01B
    return;

loc_6670a5c:
    rax = sub_9bc830(0x20);                                         // 0x6670a5c  mov ecx,0x20 ; 0x6670a61  call 0x9BC830
    leave(0x666E092);                                               // 0x6670a67  jmp 0x666E092
    return;

loc_6670a6c:
    rax = sub_9bc830(reinterpret_cast<std::uint64_t>(r15));         // 0x6670a6c  mov rcx,r15 ; 0x6670a6f  call 0x9BC830
    leave(0x666F8EF);                                               // 0x6670a75  jmp 0x666F8EF
    return;

    // 0x6670a7a..0x6670a99: allocation-failure path (throws through the slot, then 0x75B60).
loc_6670a7a:
    {
        using ThrowFn = void (*)(void*, void*, void*, void*, std::uint64_t);
        ThrowFn fn = native::gameData<ThrowFn>(kC07ThrowSlot);      // 0x6670a8d  call qword ptr [0xF9A8C78]
        fn(nullptr, nullptr, nullptr, nullptr, 0);                  // 0x6670a7a  mov qword ptr [rsp+0x20],0 ; 0x6670a83..0x6670a8a  xor ecx/edx/r8d/r9d
    }
    sub_75b60();                                                    // 0x6670a94  call 0x75B60

    // 0x6670a9a..0x6670afd: profiler unwind handler for "Flipbook" (0x666AEE7).
loc_6670a9a:
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kC07Data129FA0E0));         // 0x6670a9a  lea rcx,[0x129FA0E0] ; 0x6670aa1  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC07Data129FA0E0) != 0xFFFFFFFFu) { // 0x6670aa6  cmp dword ptr [0x129FA0E0],0xFFFFFFFF ; 0x6670aad  jne 0x666AEE7
        leave(0x666AEE7);
        return;
    }
    c07_clear16(frame + 0x630);                                     // 0x6670ab3  xorps xmm0,xmm0 ; 0x6670ab6  movaps [rbp+0x630],xmm0
    *reinterpret_cast<void**>(frame + 0x3D0) = reinterpret_cast<void*>(native::imageBase() + 0xF5A7830ull); // 0x6670abd  lea rax,[0xF5A7830] "Flipbook" ; 0x6670ac4  mov [rbp+0x3D0],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x3D8) = 8;           // 0x6670acb  mov qword ptr [rbp+0x3D8],8
    sub_5668ac0(reinterpret_cast<void*>(native::imageBase() + kC07Data129FA0D0), frame + 0x3D0, frame + 0x630); // 0x6670ad6  lea rcx,[0x129FA0D0] ; 0x6670aeb  call 0x5668AC0
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kC07Data129FA0E0));         // 0x6670af1  lea rcx,[0x129FA0E0] ; 0x6670af8  call 0xE938D70
    leave(0x666AEE7);                                               // 0x6670afd  jmp 0x666AEE7
    return;

    // 0x6670b02..0x6670b65: profiler unwind handler for "UI/Base" (0x666B02E).
loc_6670b02:
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kC07Data129FA118));         // 0x6670b02  lea rcx,[0x129FA118] ; 0x6670b09  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC07Data129FA118) != 0xFFFFFFFFu) { // 0x6670b0e  cmp dword ptr [0x129FA118],0xFFFFFFFF ; 0x6670b15  jne 0x666B02E
        leave(0x666B02E);
        return;
    }
    c07_clear16(frame + 0x300);                                     // 0x6670b1b  xorps xmm0,xmm0 ; 0x6670b1e  movaps [rbp+0x300],xmm0
    *reinterpret_cast<void**>(frame + 0x5C0) = reinterpret_cast<void*>(native::imageBase() + 0xF2BE5A8ull); // 0x6670b25  lea rax,[0xF2BE5A8] "UI/Base" ; 0x6670b2c  mov [rbp+0x5C0],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x5C8) = 7;           // 0x6670b33  mov qword ptr [rbp+0x5C8],7
    sub_5668ac0(reinterpret_cast<void*>(native::imageBase() + kC07Data129FA108), frame + 0x5C0, frame + 0x300); // 0x6670b3e  lea rcx,[0x129FA108] ; 0x6670b53  call 0x5668AC0
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kC07Data129FA118));         // 0x6670b59  lea rcx,[0x129FA118] ; 0x6670b60  call 0xE938D70
    leave(0x666B02E);                                               // 0x6670b65  jmp 0x666B02E
    return;

    // 0x6670b6a..0x6670bc8: profiler unwind handler through 0x9B020/0xE935740 (0x666B058).
loc_6670b6a:
    rsi = rcx;                                                      // 0x6670b71  mov rsi,rcx
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kC07Data129FB1B0));         // 0x6670b6a  lea rax,[0x129FB1B0] ; 0x6670b77  call 0xE938CB0
    rcx = rsi;                                                      // 0x6670b7c  mov rcx,rsi
    if (native::gameData<std::uint32_t>(kC07Data129FB1B0) != 0xFFFFFFFFu) { // 0x6670b7f  cmp dword ptr [0x129FB1B0],0xFFFFFFFF ; 0x6670b86  jne 0x666B058
        leave(0x666B058);
        return;
    }
    *reinterpret_cast<std::uint32_t*>(frame + 0x3F0) = 0;           // 0x6670b8c  mov dword ptr [rbp+0x3F0],0
    sub_9b020(reinterpret_cast<void*>(native::imageBase() + kC07Data129FB170), frame + 0x3F0, frame); // 0x6670b96  lea rcx,[0x129FB170] ; 0x6670ba7  call 0x9B020
    sub_e935740(reinterpret_cast<void*>(native::imageBase() + 0x6761090ull)); // 0x6670bad  lea rcx,[0x6761090] ; 0x6670bb4  call 0xE935740
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kC07Data129FB1B0));         // 0x6670bb9  lea rcx,[0x129FB1B0] ; 0x6670bc0  call 0xE938D70
    rcx = rsi;                                                      // 0x6670bc5  mov rcx,rsi
    leave(0x666B058);                                               // 0x6670bc8  jmp 0x666B058
    return;

    // 0x6670bcd..0x6670c30: profiler unwind handler for "CameraAimAssistHighlight" (0x666B228).
loc_6670bcd:
    sub_e938cb0(reinterpret_cast<void*>(native::imageBase() + kC07Data129FA140));         // 0x6670bcd  lea rcx,[0x129FA140] ; 0x6670bd4  call 0xE938CB0
    if (native::gameData<std::uint32_t>(kC07Data129FA140) != 0xFFFFFFFFu) { // 0x6670bd9  cmp dword ptr [0x129FA140],0xFFFFFFFF ; 0x6670be0  jne 0x666B228
        leave(0x666B228);
        return;
    }
    c07_clear16(frame + 0x5E0);                                     // 0x6670be6  xorps xmm0,xmm0 ; 0x6670be9  movaps [rbp+0x5E0],xmm0
    *reinterpret_cast<void**>(frame + 0x300) = reinterpret_cast<void*>(native::imageBase() + 0xF53ACB3ull); // 0x6670bf0  lea rax,[0xF53ACB3] "CameraAimAssistHighlight" ; 0x6670bf7  mov [rbp+0x300],rax
    *reinterpret_cast<std::uint64_t*>(frame + 0x308) = 0x18;        // 0x6670bfe  mov qword ptr [rbp+0x308],0x18
    sub_5668ac0(reinterpret_cast<void*>(native::imageBase() + kC07Data129FA130), frame + 0x300, frame + 0x5E0); // 0x6670c09  lea rcx,[0x129FA130] ; 0x6670c1e  call 0x5668AC0
    sub_e938d70(reinterpret_cast<void*>(native::imageBase() + kC07Data129FA140));         // 0x6670c24  lea rcx,[0x129FA140] ; 0x6670c2b  call 0xE938D70
    leave(0x666B228);                                               // 0x6670c30  jmp 0x666B228
    return;
}

LIFT_FN(sub_666aca0_chunk_c07, "sub_666aca0 chunk 0x6670032..0x6670c35", 0x666aca0,
        sub_666aca0_chunk_c07_step, nullptr);

} } // namespace native::framebuilder

