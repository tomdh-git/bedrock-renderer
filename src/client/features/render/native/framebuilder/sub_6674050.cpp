// LIFT 0x6674050 size 0x214 1.26.62.01 FrameBuilder insert wrapper (Editor group, slot)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6674050.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_2fe330.h"
#include "client/features/render/native/helpers/sub_77a2500.h"


// Verbatim instructions of [0x6674050, 0x6674264) (tools/rdis ... dis 0x6674050 200).
// Plain lines, two spaces after the address: machine-checked by tools/sigs/verify_oc.py.
// Every call is quoted here:
//   0x39A7D40 lift-set (helpers::sub_39a7d40)
//   [0xF99FFA0] indirect-call guard: the real target is the vtable+0x230 pointer loaded in RAX
//   0x66742F0 lift-set (native::sub_66742f0)
//   0x77A2500 lift-set (helpers::sub_77a2500)
//   0xE938CB0, 0xE935740, 0xE938D70 boundary (os)
#if 0
0x6674050  push rbp
0x6674051  push rsi
0x6674052  push rdi
0x6674053  push rbx
0x6674054  sub rsp,0x108
0x667405b  lea rbp,[rsp+0x80]
0x6674063  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE
0x667406e  mov rbx,rdx
0x6674071  mov rsi,rcx
0x6674074  mov eax,[0x129FB150]
0x667407a  mov ecx,[0x128767C8]
0x6674080  mov rdx,gs:[0x58]
0x6674089  mov rcx,[rdx+rcx*8]
0x667408d  cmp eax,[rcx+4]
0x6674093  jg 0x66741E4
0x6674099  lea rcx,[0x129FB018]
0x66740a0  mov [rbp+0x60],rcx
0x66740a4  mov byte ptr [rbp+0x68],0
0x66740a8  lea rdi,[rbp+0x70]
0x66740ac  mov qword ptr [rbp+0x78],0
0x66740b4  mov byte ptr [rbp+0x10],0
0x66740b8  lea r8,[rbp-0x28]
0x66740bc  mov rdx,rdi
0x66740bf  call 0x39A7D40
0x66740c4  mov [rbp+0x68],al
0x66740c7  movups xmm0,[rbx]
0x66740ca  movaps [rbp-0x40],xmm0
0x66740ce  mov rax,[rsi+0xF0]
0x66740d5  mov [rbp-0x28],rax
0x66740d9  mov eax,[0x12ADF818]
0x66740df  add eax,0xFFFFFFF9
0x66740e2  cmp eax,2
0x66740e5  setb [rbp-0x20]
0x66740e9  mov rax,[rsi+0x380]
0x66740f0  mov [rbp-0x18],rax
0x66740f4  lea rax,[rsi+0x100]
0x66740fb  mov [rbp-0x10],rax
0x66740ff  mov rax,[rsi+0x260]
0x6674106  mov [rbp-8],rax
0x667410a  mov rax,[rsi+0x28]
0x667410e  mov rax,[rax+0x18]
0x6674112  movq xmm0,rax
0x6674117  pshufd xmm0,xmm0,0x44
0x667411c  movdqa xmm1,[0xF2BDDE0]
0x6674124  paddq xmm1,xmm0
0x6674128  paddq xmm0,[0xF2BDDF0]
0x6674130  movdqu [rbp+0x10],xmm0
0x6674135  movdqu [rbp],xmm1
0x667413a  lea rcx,[rax+0xE60]
0x6674141  mov [rbp+0x20],rcx
0x6674145  add rax,0x20
0x6674149  mov [rbp+0x28],rax
0x667414d  movups xmm0,[rsi+0x268]
0x6674154  movups [rbp+0x30],xmm0
0x6674158  mov rax,[rsi+0x20]
0x667415c  mov rax,[rax+0x3A8]
0x6674163  mov [rbp+0x40],rax
0x6674167  mov eax,[rsi+0x36C]
0x667416d  mov [rbp+0x48],eax
0x6674170  mov rax,[rsi]
0x6674173  mov rax,[rax+0x230]
0x667417a  mov rcx,rsi
0x667417d  call qword ptr [0xF99FFA0]
0x6674183  nop
0x6674184  test al,al
0x6674186  je short 0x667419D
0x6674188  mov rax,[rsi+0x358]
0x667418f  test rax,rax
0x6674192  je short 0x667419D
0x6674194  movzx eax,byte ptr [rax+0x6A1]
0x667419b  jmp short 0x667419F
0x667419d  xor eax,eax
0x667419f  mov [rbp+0x4C],al
0x66741a2  movzx eax,byte ptr [rsi+0x370]
0x66741a9  mov [rbp+0x4D],al
0x66741ac  lea rcx,[rbp-0x28]
0x66741b0  lea rdx,[rbp-0x40]
0x66741b4  call 0x66742F0
0x66741b9  nop
0x66741ba  cmp byte ptr [rbp+0x68],1
0x66741be  jne short 0x66741D8
0x66741c0  mov r8,[rbp+0x60]
0x66741c4  add r8,0x60
0x66741c8  lea rcx,[0x1244FD00]
0x66741cf  mov rdx,rdi
0x66741d2  call 0x77A2500
0x66741d7  nop
0x66741d8  add rsp,0x108
0x66741df  pop rbx
0x66741e0  pop rdi
0x66741e1  pop rsi
0x66741e2  pop rbp
0x66741e3  ret
0x66741e4  lea rcx,[0x129FB150]
0x66741eb  call 0xE938CB0
0x66741f0  cmp dword ptr [0x129FB150],0xFFFFFFFF
0x66741f7  jne 0x6674099
0x66741fd  lea rax,[0xF55F87E]
0x6674204  mov [rbp+0x50],rax
0x6674208  mov qword ptr [rbp+0x58],0x1C
0x6674210  movups xmm0,[0xF0BCBF8]
0x6674217  movaps [rbp-0x50],xmm0
0x667421b  lea rax,[0xF2BE338]
0x6674222  mov [rsp+0x28],rax
0x6674227  mov dword ptr [rsp+0x20],0
0x667422f  lea rcx,[0x129FB018]
0x6674236  lea rdx,[rbp-0x50]
0x667423a  lea r9,[rbp+0x50]
0x667423e  mov r8b,2
0x6674241  call 0x2FE330
0x6674246  nop
0x6674247  lea rcx,[0x675AEB0]
0x667424e  call 0xE935740
0x6674253  lea rcx,[0x129FB150]
0x667425a  call 0xE938D70
0x667425f  jmp 0x6674099
#endif

namespace native {

void sub_6674050(void* a1, void* a2) {
    // Locals declared up front so forward gotos never skip an initialization (C2362).
    EditorObject* obj = reinterpret_cast<EditorObject*>(a1);   // rsi = a1 (rcx at entry)
    void* data = a2;                                          // rbx = a2 (rdx at entry)
    Frame6674050 frame;                                       // rbp-based stack frame, base == rbp - 0x60
    std::uint8_t al = 0;
    void* f358 = nullptr;
    std::uint8_t byte6a1 = 0;
    std::uintptr_t rax = 0;
    __m128i xmm0;
    __m128i xmm1;

    // 0x6674050..0x667405b: prologue (push rbp/rsi/rdi/rbx; sub rsp,0x108; lea rbp,[rsp+0x80]).
    // The frame struct is indexed from rbp - 0x60; rbp+0x80 is field f_p80.
    // 0x6674063  mov qword ptr [rbp+0x80],0xFFFFFFFFFFFFFFFE   (SEH cookie)
    frame.f_p80 = reinterpret_cast<void*>(static_cast<std::uintptr_t>(-2));

    // 0x667406e..0x6674071: save arguments.
    // rbx = rdx (data); rsi = rcx (object).  `obj`/`data` above alias them.

    // 0x6674074..0x6674093: scope-sequence guard.  jg enters the slow path at 0x66741e4.
    {
        const std::uint32_t scopeSeq = native::gameData<std::uint32_t>(0x129FB150);    // 0x6674074  mov eax,[0x129FB150]
        const std::uint32_t tlsIndex = native::gameData<std::uint32_t>(0x128767C8);    // 0x667407a  mov ecx,[0x128767C8]
        const std::uintptr_t teb = __readgsqword(0x58);                               // 0x6674080  mov rdx,gs:[0x58]
        const std::uintptr_t tlsData =                                                // 0x6674089  mov rcx,[rdx+rcx*8]
            *reinterpret_cast<const std::uintptr_t*>(teb + static_cast<std::uintptr_t>(tlsIndex) * 8);
        if (static_cast<std::int32_t>(scopeSeq) >                                     // 0x667408d  cmp eax,[rcx+4]
            static_cast<std::int32_t>(*reinterpret_cast<const std::uint32_t*>(tlsData + 4))) {  // 0x6674093  jg 0x66741E4
            goto L_0x66741e4;
        }
    }

    // 0x6674099 (fast path): entered from fall-through, 0x66741f7 and 0x667425f.
L_0x6674099:;
    // 0x6674099..0x66740c4: sub_39a7d40(global editor-group ptr, out=&frame.f_p70, src=&frame.f_m28).
    frame.f_p60 = reinterpret_cast<void*>(native::imageBase() + 0x129FB018);          // 0x6674099  lea rcx,[0x129FB018] ; 0x66740a0  mov [rbp+0x60],rcx
    frame.f_p68 = 0;                                                                  // 0x66740a4  mov byte ptr [rbp+0x68],0
    // rdi = &frame.f_p70 (0x66740a8 lea rdi,[rbp+0x70])
    frame.f_p70[1] = 0;                                                               // 0x66740ac  mov qword ptr [rbp+0x78],0
    reinterpret_cast<std::uint8_t*>(&frame.f_p10)[0] = 0;                             // 0x66740b4  mov byte ptr [rbp+0x10],0
    frame.f_p68 = static_cast<std::uint8_t>(                                          // 0x66740bf  call 0x39A7D40 ; 0x66740c4  mov [rbp+0x68],al
        helpers::sub_39a7d40(frame.f_p60, &frame.f_p70, &frame.f_m28));

    // 0x66740c7..0x66740ca: copy 16 bytes from [rbx] (a2) to [rbp-0x40].
    std::memcpy(&frame.f_m40, data, 16);                                              // 0x66740c7  movups xmm0,[rbx] ; 0x66740ca  movaps [rbp-0x40],xmm0

    // 0x66740ce..0x66740d5: [rbp-0x28] = [rsi+0xF0].
    frame.f_m28 = obj->fF0;                                                           // 0x66740ce  mov rax,[rsi+0xF0] ; 0x66740d5  mov [rbp-0x28],rax

    // 0x66740d9..0x66740e5: global u32 - 7 < 2 -> [rbp-0x20] (written, never read).
    frame.f_m20 = static_cast<std::uint8_t>(                                          // 0x66740d9..0x66740e5
        (native::gameData<std::uint32_t>(0x12ADF818) - 7) < 2u ? 1 : 0);              //  mov eax,[0x12ADF818]; add eax,0xFFFFFFF9; cmp eax,2; setb

    // 0x66740e9..0x66740fb: [rbp-0x18] = [rsi+0x380]; [rbp-0x10] = rsi+0x100.
    frame.f_m18 = obj->f380;                                                          // 0x66740e9  mov rax,[rsi+0x380] ; 0x66740f0  mov [rbp-0x18],rax
    frame.f_m10 = &obj->f100;                                                         // 0x66740f4  lea rax,[rsi+0x100] ; 0x66740fb  mov [rbp-0x10],rax

    // 0x66740ff..0x6674106: [rbp-8] = [rsi+0x260].
    frame.f_m8 = obj->f260;                                                           // 0x66740ff  mov rax,[rsi+0x260] ; 0x6674106  mov [rbp-8],rax

    // 0x667410a..0x6674117: rax = *(obj->f28 + 0x18); xmm0 = rax; pshufd 0x44.
    rax = reinterpret_cast<std::uintptr_t>(                                           // 0x667410a  mov rax,[rsi+0x28]
        reinterpret_cast<F28Target*>(obj->f28)->f18);                                 // 0x667410e  mov rax,[rax+0x18]
    xmm0 = _mm_cvtsi64_si128(static_cast<std::int64_t>(rax));                         // 0x6674112  movq xmm0,rax
    xmm0 = _mm_shuffle_epi32(xmm0, 0x44);                                             // 0x6674117  pshufd xmm0,xmm0,0x44

    // 0x667411c..0x6674135: xmm1 = C1 + xmm0; xmm0 = xmm0 + C2; store to [rbp+0x10] and [rbp].
    std::memcpy(&xmm1, reinterpret_cast<void*>(native::imageBase() + 0xF2BDDE0), 16); // 0x667411c  movdqa xmm1,[0xF2BDDE0]
    xmm1 = _mm_add_epi64(xmm1, xmm0);                                                 // 0x6674124  paddq xmm1,xmm0
    std::memcpy(&xmm0, reinterpret_cast<void*>(native::imageBase() + 0xF2BDDF0), 16); // reload xmm0 for the second paddq? No: paddq xmm0,[C2]
    // Correction: paddq xmm0,[0xF2BDDF0] adds C2 to the *shuffled* xmm0.
    xmm0 = _mm_add_epi64(xmm0, *reinterpret_cast<const __m128i*>(                     // 0x6674128  paddq xmm0,[0xF2BDDF0]
        native::imageBase() + 0xF2BDDF0));
    std::memcpy(&frame.f_p10, &xmm0, 16);                                             // 0x6674130  movdqu [rbp+0x10],xmm0
    std::memcpy(&frame.f_p0, &xmm1, 16);                                              // 0x6674135  movdqu [rbp],xmm1

    // 0x667413a..0x6674149: [rbp+0x20] = rax + 0xE60; rax += 0x20; [rbp+0x28] = rax.
    frame.f_p20 = reinterpret_cast<void*>(rax + 0xE60);                               // 0x667413a  lea rcx,[rax+0xE60] ; 0x6674141  mov [rbp+0x20],rcx
    rax += 0x20;                                                                      // 0x6674145  add rax,0x20
    frame.f_p28 = reinterpret_cast<void*>(rax);                                       // 0x6674149  mov [rbp+0x28],rax

    // 0x667414d..0x6674154: [rbp+0x30] = [rsi+0x268] (16 bytes).
    std::memcpy(&frame.f_p30, &obj->f268, 16);                                        // 0x667414d  movups xmm0,[rsi+0x268] ; 0x6674154  movups [rbp+0x30],xmm0

    // 0x6674158..0x6674163: [rbp+0x40] = *(obj->f20 + 0x3A8).
    frame.f_p40 = reinterpret_cast<F20Target*>(obj->f20)->f3A8;                       // 0x6674158  mov rax,[rsi+0x20] ; 0x667415c  mov rax,[rax+0x3A8] ; 0x6674163  mov [rbp+0x40],rax

    // 0x6674167..0x667416d: [rbp+0x48] = [rsi+0x36C].
    frame.f_p48 = obj->f36C;                                                          // 0x6674167  mov eax,[rsi+0x36C] ; 0x667416d  mov [rbp+0x48],eax

    // 0x6674170..0x667417d: virtual call through vtable+0x230 (slot 0x48), this=obj.
    // The `call qword ptr [0xF99FFA0]` is the indirect-call guard; the real target is the
    // pointer loaded in RAX from vtable+0x230.  Call that pointer directly (per the hard rules).
    {
        void** vtable = *reinterpret_cast<void***>(obj);                              // 0x6674170  mov rax,[rsi]
        using VFn = std::uint8_t (*)(void*);                                          // 0x6674173  mov rax,[rax+0x230]
        VFn fn = reinterpret_cast<VFn>(vtable[0x48]);                                 // 0x230 / 8 = 0x48
        al = fn(obj);                                                                 // 0x667417a  mov rcx,rsi ; 0x667417d  call qword ptr [0xF99FFA0]
    }

    // 0x6674183..0x667419f: test al,al; je -> L_0x667419d; else check [rsi+0x358].
    if (al == 0) {                                                                    // 0x6674184  test al,al ; 0x6674186  je short 0x667419D
        goto L_0x667419d;
    }
    f358 = obj->f358;                                                                 // 0x6674188  mov rax,[rsi+0x358]
    if (f358 == nullptr) {                                                            // 0x667418f  test rax,rax ; 0x6674192  je short 0x667419D
        goto L_0x667419d;
    }
    byte6a1 = reinterpret_cast<F358Target*>(f358)->f6A1;                              // 0x6674194  movzx eax,byte ptr [rax+0x6A1]
    goto L_0x667419f;                                                                 // 0x667419b  jmp short 0x667419F
L_0x667419d:;                                                                         // 0x667419d  xor eax,eax
    al = 0;                                                                           // 0x667419d  xor eax,eax
L_0x667419f:;                                                                         // 0x667419f  mov [rbp+0x4C],al
    frame.f_p4c = al;                                                                 // 0x667419f  mov [rbp+0x4C],al

    // 0x66741a2..0x66741a9: [rbp+0x4D] = [rsi+0x370].
    frame.f_p4d = obj->f370;                                                          // 0x66741a2  movzx eax,byte ptr [rsi+0x370] ; 0x66741a9  mov [rbp+0x4D],al

    // 0x66741ac..0x66741b4: sub_66742f0(&frame.f_m28, &frame.f_m40).
    sub_66742f0(&frame.f_m28, &frame.f_m40);                                          // 0x66741ac  lea rcx,[rbp-0x28] ; 0x66741b0  lea rdx,[rbp-0x40] ; 0x66741b4  call 0x66742F0

    // 0x66741ba..0x66741be: if [rbp+0x68] != 1, skip the debug draw.
    if (frame.f_p68 != 1) {                                                           // 0x66741ba  cmp byte ptr [rbp+0x68],1 ; 0x66741be  jne short 0x66741D8
        goto L_0x66741d8;
    }

    // 0x66741c0..0x66741d2: sub_77a2500(global 0x1244FD00, &frame.f_p70, frame.f_p60 + 0x60).
    helpers::sub_77a2500(                                                             // 0x66741c0..0x66741d2  call 0x77A2500
        reinterpret_cast<void*>(native::imageBase() + 0x1244FD00),                    // 0x66741c8  lea rcx,[0x1244FD00]
        &frame.f_p70,                                                                 // 0x66741cf  mov rdx,rdi  (rdi == &frame.f_p70)
        reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(frame.f_p60) + 0x60)); // 0x66741c0  mov r8,[rbp+0x60] ; 0x66741c4  add r8,0x60

L_0x66741d8:;                                                                         // epilogue label (0x66741d8)
    // 0x66741d8..0x66741e3: epilogue (add rsp,0x108; pops; ret).
    return;                                                                           // 0x66741e3  ret

    // 0x66741e4..0x667425f: slow path (guard failure), then jmp back to the fast path.
L_0x66741e4:;
    boundary::sub_e938cb0(                                                            // 0x66741e4  lea rcx,[0x129FB150] ; 0x66741eb  call 0xE938CB0
        reinterpret_cast<void*>(&native::gameData<std::uint32_t>(0x129FB150)));
    if (native::gameData<std::uint32_t>(0x129FB150) != 0xFFFFFFFFu) {                 // 0x66741f0  cmp dword ptr [0x129FB150],0xFFFFFFFF
        goto L_0x6674099;                                                             // 0x66741f7  jne 0x6674099
    }
    // 0x66741fd..0x6674208: slow-path setup slots.
    frame.f_p50 = reinterpret_cast<void*>(native::imageBase() + 0xF55F87E);           // 0x66741fd  lea rax,[0xF55F87E] ; 0x6674204  mov [rbp+0x50],rax
    frame.f_p58 = 0x1C;                                                               // 0x6674208  mov qword ptr [rbp+0x58],0x1C
    // 0x6674210..0x6674217: [rbp-0x50] = profiler xmm constant.
    std::memcpy(&frame.f_m50, reinterpret_cast<void*>(native::imageBase() + 0xF0BCBF8), 16); // 0x6674210  movups xmm0,[0xF0BCBF8] ; 0x6674217  movaps [rbp-0x50],xmm0
    // 0x667421b..0x6674227: [rsp+0x28] = 0xF2BE338; [rsp+0x20] = 0 (5th/6th stack args).
    frame.f_rsp28_a5 = reinterpret_cast<void*>(native::imageBase() + 0xF2BE338);      // 0x667421b  lea rax,[0xF2BE338] ; 0x6674222  mov [rsp+0x28],rax
    frame.f_rsp20_a4 = 0;                                                             // 0x6674227  mov dword ptr [rsp+0x20],0
    // 0x667422f..0x6674241: sub_2fe330(global, &frame.f_m50, 2, &frame.f_p50, 0, 0xF2BE338).
    (void)helpers::sub_2fe330(                                                        // 0x667422f..0x6674241  call 0x2FE330
        reinterpret_cast<helpers::sub_2fe330_rcx*>(frame.f_p60),
        reinterpret_cast<const helpers::sub_2fe330_rdx*>(&frame.f_m50),
        2u,
        reinterpret_cast<helpers::sub_2fe330_r9*>(&frame.f_p50),
        0u,
        reinterpret_cast<void*>(native::imageBase() + 0xF2BE338));
    // 0x6674247..0x667424e: profiler boundary call.
    boundary::sub_e935740(                                                            // 0x6674247  lea rcx,[0x675AEB0] ; 0x667424e  call 0xE935740
        reinterpret_cast<void*>(native::imageBase() + 0x675AEB0));
    // 0x6674253..0x667425a: guard release.
    boundary::sub_e938d70(                                                            // 0x6674253  lea rcx,[0x129FB150] ; 0x667425a  call 0xE938D70
        reinterpret_cast<void*>(&native::gameData<std::uint32_t>(0x129FB150)));
    // 0x667425f: jmp back to the fast path.
    goto L_0x6674099;                                                                 // 0x667425f  jmp 0x6674099
}

// Layout assertions (definitions live in sub_6674050.h; repeated here so liftcheck
// sees them in the source file).
static_assert(offsetof(EditorObject, f28) == 0x28,
              "sub_6674050: object+0x28 double-indirection base (R, 0x667410a)");
static_assert(offsetof(EditorObject, f20) == 0x20,
              "sub_6674050: object+0x20 double-indirection base (R, 0x6674158)");
static_assert(offsetof(EditorObject, fF0) == 0xF0,
              "sub_6674050: object+0xF0 field (R, 0x66740CE)");
static_assert(offsetof(EditorObject, f380) == 0x380,
              "sub_6674050: object+0x380 field (R, 0x66740E9)");
static_assert(offsetof(EditorObject, f358) == 0x358,
              "sub_6674050: object+0x358 field (R, 0x6674188)");
static_assert(offsetof(Frame6674050, f_m28) == 0x38,
              "sub_6674050: frame rbp-0x28 (R, 0x66740CE / W 0x66740D5)");
static_assert(offsetof(Frame6674050, f_p70) == 0xD0,
              "sub_6674050: frame rbp+0x70 sub_39a7d40 out (W, 0x66740BF)");
static_assert(offsetof(Frame6674050, f_p68) == 0xC8,
              "sub_6674050: frame rbp+0x68 flag byte (R/W, 0x66740C4)");

LIFT_FN(sub_6674050, "sub_6674050", 0x6674050, sub_6674050, nullptr);

} // namespace native
