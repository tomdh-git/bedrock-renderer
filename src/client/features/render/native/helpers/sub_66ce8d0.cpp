// LIFT 0x66ce8d0 size 0x13f2 1.26.62.01 sub_66ce8d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66ce8d0.h"


namespace native::helpers {

extern "C" void* sub_5aba5c0(std::uint64_t);
extern "C" void sub_675f3b0(void*, void*);
extern "C" void sub_675fb30(void*, void*);
extern "C" void sub_6760710(void*, void*, void*);
extern "C" void sub_6760a80(void*, void*, void*);
extern "C" void sub_6760e60(void*, void*);
extern "C" void sub_6762270(void*);
extern "C" void sub_6764990(void*, void*);
extern "C" void sub_6765870(void*, void*, void*);
extern "C" void sub_6769ee0(void*, void*, void*, std::uint64_t, float);
extern "C" void sub_676a480(void*);
extern "C" void sub_676a670(void*, void*, void*);

extern "C" void sub_e869ff0(void*, void*);
extern "C" void sub_e935700(void*);
extern "C" void sub_eec6ec0(void*, void*, std::uint32_t, void*);
extern "C" void sub_5aba6d0(void*, void*, void*);
extern "C" void sub_1ef6f90(void*, void*, void*);
extern "C" void sub_78ed0(void*);

using VtableThunkFn3 = std::uint8_t(*)(void*, std::uint8_t);
using VtableThunkFn2 = void(*)(void*, std::uint32_t);
using VtableThunkFn4 = void(*)(void*, void*, void*, void*);

static constexpr std::uintptr_t DATA_1233E1B0 = 0x1233E1B0;
static constexpr std::uintptr_t DATA_1233E1A8 = 0x1233E1A8;
static constexpr std::uintptr_t DATA_F2BFAD0 = 0xF2BFAD0;
static constexpr std::uintptr_t DATA_F99FFA0 = 0xF99FFA0;
static constexpr std::uintptr_t DATA_F9A8C78 = 0xF9A8C78;

LIFT_FN(sub_66ce8d0, "sub_66ce8d0", 0x66ce8d0, sub_66ce8d0, nullptr);

namespace {
using U = std::uint64_t;
using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t;
inline U LD(const void* p){ U v; std::memcpy(&v, p, 8); return v; }
inline u32 LD32(const void* p){ u32 v; std::memcpy(&v, p, 4); return v; }
inline u16 LD16(const void* p){ u16 v; std::memcpy(&v, p, 2); return v; }
inline u8 LD8(const void* p){ u8 v; std::memcpy(&v, p, 1); return v; }
inline float LDF(const void* p){ float v; std::memcpy(&v, p, 4); return v; }
inline double LDD(const void* p){ double v; std::memcpy(&v, p, 8); return v; }
inline void ST(void* p, U v){ std::memcpy(p, &v, 8); }
inline void ST32(void* p, u32 v){ std::memcpy(p, &v, 4); }
inline void ST16(void* p, u16 v){ std::memcpy(p, &v, 2); }
inline void ST8(void* p, u8 v){ std::memcpy(p, &v, 1); }
inline void STF(void* p, float v){ std::memcpy(p, &v, 4); }
inline void STD(void* p, double v){ std::memcpy(p, &v, 8); }
template<class F> inline F as_fn(U x){ F f; std::memcpy(&f, &x, sizeof(f)); return f; }
inline U guard_call(U g, U v){ U vt = LD((void*)g); U fn = LD((void*)(vt + 0x10)); return as_fn<U(*)(U,U)>(fn)(g, v); }
}

#if 0
0x66ce935  call 0x6769EE0
0x66ce969  call qword ptr [0xF99FFA0]
0x66ce9f9  call 0x676A670
0x66cea2c  call 0x6764990
0x66cea50  call 0x6764990
0x66ceace  call 0xE869FF0
0x66cecb3  call 0x5ABA5C0
0x66ced03  call 0x675F3B0
0x66ced3c  call qword ptr [0xF99FFA0]
0x66ced56  call 0x675FB30
0x66ced71  call qword ptr [0xF99FFA0]
0x66ceda1  call 0x6762270
0x66cedd2  call qword ptr [0xF99FFA0]
0x66cedff  call 0xE869FF0
0x66cee3c  call 0x6760710
0x66cee57  call qword ptr [0xF99FFA0]
0x66cee91  call qword ptr [0xF99FFA0]
0x66cef30  call 0x6760A80
0x66cef4b  call qword ptr [0xF99FFA0]
0x66cef7d  call qword ptr [0xF99FFA0]
0x66cefbc  call 0x1EF6F90
0x66cefd7  call qword ptr [0xF99FFA0]
0x66cf00a  call qword ptr [0xF99FFA0]
0x66cf03a  call 0x6760E60
0x66cf055  call qword ptr [0xF99FFA0]
0x66cf086  call qword ptr [0xF99FFA0]
0x66cf0c5  call 0x1EF6F90
0x66cf0e0  call qword ptr [0xF99FFA0]
0x66cf10b  call qword ptr [0xF99FFA0]
0x66cf13b  call 0x6760E60
0x66cf156  call qword ptr [0xF99FFA0]
0x66cf18d  call qword ptr [0xF99FFA0]
0x66cf1bd  call 0x6760E60
0x66cf1d8  call qword ptr [0xF99FFA0]
0x66cf201  call qword ptr [0xF99FFA0]
0x66cf231  call 0x6760E60
0x66cf24c  call qword ptr [0xF99FFA0]
0x66cf283  call qword ptr [0xF99FFA0]
0x66cf2b3  call 0x6760E60
0x66cf2ce  call qword ptr [0xF99FFA0]
0x66cf2f7  call qword ptr [0xF99FFA0]
0x66cf333  call 0x6764990
0x66cf356  call 0x6765870
0x66cf371  call qword ptr [0xF99FFA0]
0x66cf3b1  call qword ptr [0xF99FFA0]
0x66cf3d5  call 0xEEC6EC0
0x66cf3ee  call 0x5ABA6D0
0x66cf409  call qword ptr [0xF99FFA0]
0x66cf417  call 0x676A480
0x66cf460  call qword ptr [0xF99FFA0]
0x66cf487  call qword ptr [0xF99FFA0]
0x66cf4d0  call qword ptr [0xF99FFA0]
0x66cf501  call qword ptr [0xF99FFA0]
0x66cf54f  call qword ptr [0xF99FFA0]
0x66cf590  call 0xE935700
0x66cf5b9  call 0x5ABA5C0
0x66cf622  call 0x675F3B0
0x66cf667  call qword ptr [0xF99FFA0]
0x66cf679  call 0x675FB30
0x66cf694  call qword ptr [0xF99FFA0]
0x66cf6c7  call 0x6762270
0x66cf6fa  call qword ptr [0xF99FFA0]
0x66cf725  call 0xE869FF0
0x66cf75f  call 0x6760710
0x66cf77a  call qword ptr [0xF99FFA0]
0x66cf7be  call qword ptr [0xF99FFA0]
0x66cf841  call 0x6760A80
0x66cf85c  call qword ptr [0xF99FFA0]
0x66cf895  call qword ptr [0xF99FFA0]
0x66cf8cb  call 0x1EF6F90
0x66cf8e6  call qword ptr [0xF99FFA0]
0x66cf91f  call qword ptr [0xF99FFA0]
0x66cf94e  call 0x6760E60
0x66cf969  call qword ptr [0xF99FFA0]
0x66cf9a4  call qword ptr [0xF99FFA0]
0x66cf9da  call 0x1EF6F90
0x66cf9f5  call qword ptr [0xF99FFA0]
0x66cfa2e  call qword ptr [0xF99FFA0]
0x66cfa5d  call 0x6760E60
0x66cfa78  call qword ptr [0xF99FFA0]
0x66cfaa4  call qword ptr [0xF99FFA0]
0x66cfad3  call 0x6760E60
0x66cfaee  call qword ptr [0xF99FFA0]
0x66cfb2b  call qword ptr [0xF99FFA0]
0x66cfb5a  call 0x6760E60
0x66cfb75  call qword ptr [0xF99FFA0]
0x66cfba1  call qword ptr [0xF99FFA0]
0x66cfbd3  call 0x6760E60
0x66cfbee  call qword ptr [0xF99FFA0]
0x66cfc2b  call qword ptr [0xF99FFA0]
0x66cfc51  call 0xEEC6EC0
0x66cfc6d  call 0x5ABA6D0
0x66cfc88  call qword ptr [0xF99FFA0]
0x66cfca3  call 0x78ED0
0x66cfcbb  call qword ptr [0xF9A8C78]
#endif

inline void call_vtable_thunk_slot10(void* obj, std::uint8_t arg) {
    void** vtable = *reinterpret_cast<void***>(obj);
    void* target = vtable[2];
    reinterpret_cast<VtableThunkFn3>(target)(obj, arg);
}

inline void call_vtable_thunk_slot10_zx(void* obj, std::uint8_t arg) {
    void** vtable = *reinterpret_cast<void***>(obj);
    void* target = vtable[2];
    reinterpret_cast<VtableThunkFn3>(target)(obj, arg);
}

inline std::uint8_t call_data_1233e1b0_slot10(std::uint8_t arg) {
    void* obj = reinterpret_cast<void*>(native::gameData<std::uint64_t>(0x1233E1B0));
    void** vtable = *reinterpret_cast<void***>(obj);
    void* target = vtable[2];
    return (std::uint8_t)reinterpret_cast<VtableThunkFn3>(target)(obj, arg);
}

inline void call_data_1233e1b0_slot10_zx(std::uint32_t arg) {
    void* obj = reinterpret_cast<void*>(native::gameData<std::uint64_t>(0x1233E1B0));
    void** vtable = *reinterpret_cast<void***>(obj);
    void* target = vtable[2];
    reinterpret_cast<VtableThunkFn2>(target)(obj, arg);
}

inline void call_data_1233e1a8_slot10(void* arg) {
    void* obj = reinterpret_cast<void*>(native::gameData<std::uint64_t>(0x1233E1A8));
    void** vtable = *reinterpret_cast<void***>(obj);
    void* target = vtable[2];
    reinterpret_cast<VtableThunkFn4>(target)(obj, arg, nullptr, nullptr);
}

inline void call_data_f9a8c78(void) {
    void** slot = *reinterpret_cast<void***>(native::imageBase() + DATA_F9A8C78);
    void* target = *slot;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(target)(nullptr, nullptr, nullptr, nullptr);
}

using JumpTableFn = void(*)(void*, void*, void*);
inline void jump_table_f2bfad0(std::uint8_t index, void* rcx, void* rdx, void* r8) {
    std::int32_t* table = reinterpret_cast<std::int32_t*>(native::imageBase() + DATA_F2BFAD0);
    std::int32_t offset = table[index];
    void* target = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(table) + offset);
    reinterpret_cast<JumpTableFn>(target)(rcx, rdx, r8);
}

void sub_66ce8d0(std::uint64_t self, std::uint64_t input, std::uint64_t frame,
                 std::uint64_t r9_unused, std::uint64_t rsi_src, std::uint64_t scale) {
    alignas(16) std::uint8_t stack_frame[0x400] = {};
    auto* rbp = reinterpret_cast<sub_66ce8d0_rbp*>(stack_frame + 0x80);

    std::uint64_t rdi = self;
    std::uint64_t rsi = rsi_src;
    std::uint64_t rdx = input;
    std::uint64_t r14 = frame;
    std::uint64_t r15 = 0;
    std::uint64_t r8 = 0;
    std::uint64_t r12 = 0;
    std::uint64_t rax = 0;
    std::uint64_t rbx = 0;
    std::uint64_t r13 = 0;
    std::uint64_t rax2 = 0;
    std::uint64_t rax3 = 0;
    void* r13_local = nullptr;
    void** rbp_m58 = nullptr;
    std::uint64_t* rbp_m50 = nullptr;
    std::uint8_t val_160 = 0;
    std::uint8_t switch_val = 0;
    sub_66ce8d0_rcx* self_rcx = nullptr;
    std::uint64_t pool_base = 0;
    void* tls_block = nullptr;
    sub_66ce8d0_r13* rbx_tls = nullptr;
    std::uint64_t* rbp_m28 = nullptr;
    std::uint32_t count_780 = 0;
    std::uint32_t count_648 = 0;
    std::uint32_t count_660 = 0;
    void* r15_ptr = nullptr;
    std::uint32_t count_768 = 0;
    void* rdx_758 = nullptr;
    std::uint32_t count_750 = 0;
    void* rdx_8a8 = nullptr;
    std::uint32_t count_8a0 = 0;
    std::uint32_t val_300 = 0;
    std::uint32_t val_1f8 = 0;
    std::uint32_t val_570 = 0;
    std::uint32_t val_6d8 = 0;
    std::uint32_t val_858 = 0;
    std::uint32_t count_690 = 0;
    void* rbx_cleanup = nullptr;
    std::uint32_t r14_count = 0;
    std::uint32_t count_588 = 0;

    // 0x66ce8d0..0x66ce91c: block 0-1
    // 0x66ce8d0  push rbp
    // 0x66ce8d1  push r15
    // 0x66ce8d3  push r14
    // 0x66ce8d5  push r13
    // 0x66ce8d7  push r12
    // 0x66ce8d9  push rsi
    // 0x66ce8da  push rdi
    // 0x66ce8db  push rbx
    // 0x66ce8dc  sub rsp,0x398
    // 0x66ce8e3  lea rbp,[rsp+0x80]
    // 0x66ce8eb  mov qword ptr [rbp+0x310],0xFFFFFFFFFFFFFFFE
    // 0x66ce8f6  mov rax,rdx
    // 0x66ce8f9  mov rdi,rcx
    // 0x66ce8fc  mov rsi,[rbp+0x380]
    // 0x66ce903  mov rdx,[rdx]
    // 0x66ce906  test rdx,rdx
    // 0x66ce909  je 0x66CF5A2
    // 0x66ce90f  mov r14,r8
    // 0x66ce912  cmp qword ptr [r8],0
    // 0x66ce916  je 0x66CF5A2
    rbp->f310 = (std::uint64_t)0xFFFFFFFFFFFFFFFEull;
    if (rdx == 0) goto loc_66cf5a2;
    if (LD((void*)r14) == 0) goto loc_66cf5a2;

    // 0x66ce91c..0x66ce955: block 2
    // 0x66ce91c  movss xmm0,[rbp+0x388]
    // 0x66ce924  mov r8,[rax+8]
    // 0x66ce928  movss [rsp+0x20],xmm0
    // 0x66ce92e  lea rcx,[rbp+0x2E8]
    // 0x66ce935  call 0x6769EE0
    // 0x66ce93a  mov r12,[rbp+0x2E8]
    // 0x66ce941  mov rax,[rbp+0x2F0]
    // 0x66ce948  mov rbx,r12
    // 0x66ce94b  mov [rbp+0x300],rax
    // 0x66ce952  cmp r12,rax
    // 0x66ce955  je 0x66CF50F
    r8 = LD((void*)(rdx + 8));
    sub_6769ee0((void*)(rbp + 0x2E8), (void*)rdx, (void*)r8, (std::uint64_t)0, (float)scale);
    r12 = LD((void*)(rbp + 0x2E8));
    rax = LD((void*)(rbp + 0x2F0));
    rbx = r12;
    rbp->f300 = rax;
    if (r12 == rax) goto loc_66cf50f;

    // 0x66ce95b..0x66ce9d8: block 3-6
    // 0x66ce95b  mov rcx,[r14]
    // 0x66ce95e  mov rax,[rcx]
    // 0x66ce961  mov rax,[rax+0x48]
    // 0x66ce965  lea rdx,[rbp-0x28]
    // 0x66ce969  call qword ptr [0xF99FFA0]
    // 0x66ce970  mov rbx,[rbp+0x2E8]
    // 0x66ce977  mov r13,[rbp+0x2F0]
    // 0x66ce97e  mov rax,r13
    // 0x66ce981  sub rax,rbx
    // 0x66ce984  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x66ce988  je 0x66CFCA3
    // 0x66ce98e  test rbx,rbx
    // 0x66ce991  setne al
    // 0x66ce994  test r13,r13
    // 0x66ce997  sete cl
    // 0x66ce99a  or cl,al
    // 0x66ce99c  je 0x66CFCA3
    // 0x66ce9a2  test rbx,rbx
    // 0x66ce9a5  setne al
    // 0x66ce9a8  cmp r13,rbx
    // 0x66ce9ab  sete cl
    // 0x66ce9ae  or cl,al
    // 0x66ce9b0  je 0x66CFCA3
    // 0x66ce9b6  lea rax,[rbp+0x2C8]
    // 0x66ce9bd  mov [rbp+0x2B8],rax
    // 0x66ce9c4  mov rax,0x100000000
    // 0x66ce9ce  mov [rbp+0x2C0],rax
    // 0x66ce9d5  cmp r13,rbx
    // 0x66ce9d8  je short 0x66CEA08
    {
        std::uint64_t rcx = LD((void*)r14);
        std::uint64_t rax2 = LD((void*)rcx);
        rax2 = LD((void*)(rax2 + 0x48));
        reinterpret_cast<void(*)(std::uint64_t, std::uint64_t)>(rax2)(rcx, (std::uint64_t)(rbp - 0x28));
    }
    rbx = LD((void*)(rbp + 0x2E8));
    r13 = LD((void*)(rbp + 0x2F0));
    rax2 = r13 - rbx;
    if (rax2 == (std::uint64_t)0xFFFFFFFFFFFFFFE0ull) goto loc_66cfca3;
    if (!((rbx != 0) || (r13 == 0))) goto loc_66cfca3;
    if (!((rbx != 0) || (r13 == rbx))) goto loc_66cfca3;
    rax3 = (std::uint64_t)(rbp + 0x2C8);
    rbp->f2b8 = reinterpret_cast<void*>(rax3);
    rbp->f2c0 = (std::uint64_t)0x100000000ull;
    if (r13 == rbx) goto loc_66cea08;

    // 0x66ce9da..0x66cea06: block 7
    // 0x66ce9da  lea r14,[rbp+0x2B8]
    // 0x66ce9e1  lea r15,[rbp+0xA0]
    // 0x66ce9f0  mov rcx,r14
    // 0x66ce9f3  mov rdx,r15
    // 0x66ce9f6  mov r8,rbx
    // 0x66ce9f9  call 0x676A670
    // 0x66ce9ff  add rbx,0x20
    // 0x66cea03  cmp rbx,r13
    // 0x66cea06  jne short 0x66CE9F0
    r14 = (std::uint64_t)(rbp + 0x2B8);
    r15 = (std::uint64_t)(rbp + 0xA0);
    while (rbx != r13) {
        sub_676a670((void*)r14, (void*)r15, (void*)rbx);
        rbx += 0x20;
    }

    // 0x66cea08..0x66cead4: block 9
    // 0x66cea08  lea r13,[rbp-0x48]
    // 0x66cea0c  mov [rbp-0x58],r13
    // 0x66cea10  mov r14,0x100000000
    // 0x66cea1a  mov [rbp-0x50],r14
    // 0x66cea1e  lea rbx,[rbp-0x58]
    // 0x66cea22  lea rdx,[rbp+0x2B8]
    // 0x66cea29  mov rcx,rbx
    // 0x66cea2c  call 0x6764990
    // 0x66cea31  lea rax,[rbp+0xB0]
    // 0x66cea38  mov [rbp+0xA0],rax
    // 0x66cea3f  mov [rbp+0xA8],r14
    // 0x66cea46  lea rcx,[rbp+0xA0]
    // 0x66cea4d  mov rdx,rbx
    // 0x66cea50  call 0x6764990
    // 0x66cea55  movzx eax,word ptr [rsi+4]
    // 0x66cea59  mov [rbp+0xF0],ax
    // 0x66cea60  movzx eax,word ptr [rsi+8]
    // 0x66cea64  mov [rbp+0x100],ax
    // 0x66cea6b  mov eax,[rsi+0x1C]
    // 0x66cea6e  mov [rbp+0x118],eax
    // 0x66cea74  movups xmm0,[rsi+0xC]
    // 0x66cea78  movups [rbp+0x108],xmm0
    // 0x66cea7f  movzx eax,byte ptr [rsi+0x20]
    // 0x66cea83  mov [rbp+0x11C],al
    // 0x66cea89  movups xmm0,[rsi+0x24]
    // 0x66cea8d  movups [rbp+0x120],xmm0
    // 0x66cea94  movups xmm0,[rsi+0x34]
    // 0x66cea98  movups xmm1,[rsi+0x44]
    // 0x66cea9c  movups xmm2,[rsi+0x53]
    // 0x66ceaa0  movups [rbp+0x14F],xmm2
    // 0x66ceaa7  movups [rbp+0x140],xmm1
    // 0x66ceaa e  movups [rbp+0x130],xmm0
    // 0x66ceab5  mov rax,[rsi+0x68]
    // 0x66ceab9  mov [rbp+0x160],rax
    // 0x66ceac0  lea r14,[rbp+0x168]
    // 0x66ceac7  lea rdx,[rsi+0x70]
    // 0x66ceacb  mov rcx,r14
    // 0x66ceace  call 0xE869FF0
    // 0x66cead3  nop
    // 0x66cead4  mov rax,[rsi+0xE8]
    // 0x66ceadb  mov [rbp+0x1E0],rax
loc_66cea08:
    {
        std::uint64_t r13_local = (std::uint64_t)(rbp - 0x48);
        std::uint64_t* rbp_m58 = reinterpret_cast<std::uint64_t*>(rbp - 0x58);
        *rbp_m58 = r13_local;
        std::uint64_t r14_2 = (std::uint64_t)0x100000000ull;
        std::uint64_t* rbp_m50 = reinterpret_cast<std::uint64_t*>(rbp - 0x50);
        *rbp_m50 = r14_2;
        std::uint64_t rbx_2 = (std::uint64_t)(rbp - 0x58);
        sub_6764990((void*)rbx_2, (void*)(rbp + 0x2B8));
        std::uint64_t rax4 = (std::uint64_t)(rbp + 0xB0);
        rbp->fa0 = reinterpret_cast<void*>(rax4);
        rbp->fa8[0] = r14_2;
        sub_6764990((void*)(rbp + 0xA0), (void*)rbx_2);
        ST16((void*)(rbp + 0xF0), LD16((void*)(rsi + 4)));
        ST16((void*)(rbp + 0x100), LD16((void*)(rsi + 8)));
        ST32((void*)(rbp + 0x118), LD32((void*)(rsi + 0x1C)));
        std::memcpy((void*)(rbp + 0x108), (void*)(rsi + 0xC), 16);
        ST8((void*)(rbp + 0x11C), LD8((void*)(rsi + 0x20)));
        std::memcpy((void*)(rbp + 0x120), (void*)(rsi + 0x24), 16);
        std::memcpy((void*)(rbp + 0x130), (void*)(rsi + 0x34), 16);
        std::memcpy((void*)(rbp + 0x140), (void*)(rsi + 0x44), 16);
        std::memcpy((void*)(rbp + 0x14F), (void*)(rsi + 0x53), 16);
        rbp->f158[1] = LD((void*)(rsi + 0x68));
        std::uint64_t r14_3 = (std::uint64_t)(rbp + 0x168);
        sub_e869ff0((void*)r14_3, (void*)(rsi + 0x70));
        rbp->f1e0 = LD((void*)(rsi + 0xE8));
        ST((void*)(rsi + 0xE8), (U)0);
        ST8((void*)(rbp + 0x200), (u8)0xFF);
        if (LD8((void*)(rsi + 0x108)) != (u8)0xFF) {
            std::memcpy((void*)(rbp + 0x1E8), (void*)(rsi + 0xF0), 16);
            STD((void*)(rbp + 0x1F8), LDD((void*)(rsi + 0x100)));
            ST8((void*)(rbp + 0x200), (u8)0);
        }
    }

loc_66ceb22:
    std::memcpy((void*)(rbp + 0x204), (void*)(rsi + 0x10C), 16);
    rbp->f258 = 0xFF;

    val_160 = LD8((void*)(rsi + 0x160));
    if (val_160 > 1) {
        if (val_160 == 2) {
            rbp->f218[0] = LD((void*)(rsi + 0x120));
        }
        goto loc_66cebca;
    } else if (val_160 != 0) {
        std::memcpy((void*)(rbp + 0x218), (void*)(rsi + 0x120), 16);
        std::memset((void*)(rsi + 0x120), 0, 16);
        ST((void*)(rsi + 0x130), (U)0);
        rbp->f228[0] = LD((void*)(rsi + 0x130));
    } else {
        std::memcpy((void*)(rbp + 0x218), (void*)(rsi + 0x120), 16);
        std::memcpy((void*)(rbp + 0x228), (void*)(rsi + 0x130), 16);
        std::memcpy((void*)(rbp + 0x238), (void*)(rsi + 0x140), 16);
        std::memcpy((void*)(rbp + 0x248), (void*)(rsi + 0x150), 16);
    }

loc_66cebca:
    rbp->f258 = val_160;

loc_66cebd0:
    std::memcpy((void*)(rbp + 0x260), (void*)(rsi + 0x168), 16);
    ST((void*)(rsi + 0x170), (U)0);

    std::memcpy((void*)(rbp + 0x270), (void*)(rsi + 0x178), 16);
    ST((void*)(rsi + 0x178), (U)0);

    ST((void*)(rbp + 0x280), LD((void*)(rsi + 0x188)));

    rbp->f298 = 0xFF;
    switch_val = LD8((void*)(rsi + 0x1A0));
    if (switch_val <= 3) {
        jump_table_f2bfad0(switch_val, &rbp->f288, (void*)(rsi + 0x190), nullptr);
    } else {
        goto loc_66cec8e;
    }

    switch (switch_val) {
        case 0: {
            U rcx_val = LD((void*)(rsi + 0x190));
            rbp->f288 = rcx_val;
            break;
        }
        case 1: {
            std::memcpy((void*)&rbp->f288, (void*)(rsi + 0x190), 16);
            break;
        }
        case 2: {
            std::memset(&rbp->f288, 0, 16);
            U ref_ptr = LD((void*)(rsi + 0x198));
            std::uint32_t* ref_count = nullptr;
            if (ref_ptr != 0) {
                ref_count = reinterpret_cast<std::uint32_t*>(ref_ptr + 8);
                _InterlockedIncrement(reinterpret_cast<long*>(ref_count));
            }
            rbp->f290 = ref_ptr;
            U rcx_val = LD((void*)(rsi + 0x190));
            rbp->f288 = rcx_val;
            break;
        }
        case 3: break;
    }
    rbp->f298 = switch_val;

loc_66cec8e:
    rbp->f2b0 = LD((void*)(rsi + 0x1B8));
    std::memcpy((void*)(rbp + 0x2a0), (void*)(rsi + 0x1a8), 16);

    self_rcx = reinterpret_cast<sub_66ce8d0_rcx*>(self);
    pool_base = self_rcx->f0 + 0x9D0;
    tls_block = sub_5aba5c0(pool_base);
    rbx_tls = static_cast<sub_66ce8d0_r13*>(tls_block);

    std::memset(&rbp->f90, 0, 0xB0);

    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x780), &rbp->fa0);

    rbp_m28 = reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&rbp->f2c8) - 0x28);
    *rbp_m28 = 0x1000;

    count_780 = rbx_tls->f788 - rbx_tls->f780;
    count_780 = (count_780 >> 3) * 0xFFFF8BA3u;
    count_780--;
    ST16((void*)(rbp + 0x0), (std::uint16_t)count_780);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    sub_675fb30(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x648), &rbp->f218);

    call_data_1233e1b0_slot10_zx(LD8(rbp + 0x30F));

    count_648 = rbx_tls->f650 - rbx_tls->f648;
    count_648 = (count_648 >> 3) * 0xFFFF8E39u;
    count_648--;
    ST16((void*)(rbp + 0x1A), (std::uint16_t)count_648);

    sub_6762270(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x660));

    count_660 = rbx_tls->f668 - rbx_tls->f660;
    count_660 = (count_660 >> 2) * 0xFFFF8BA3u;
    count_660--;
    ST16((void*)(rbp + 0x18), (std::uint16_t)count_660);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    r15_ptr = rbx_tls->f770;
    if (r15_ptr != rbx_tls->f778) {
        *reinterpret_cast<void**>(r15_ptr) = reinterpret_cast<void*>(rbp->f168);
        sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r15_ptr) + 8), reinterpret_cast<void*>(&rbp->f168));
        *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(r15_ptr) + 0x80) = reinterpret_cast<void*>(rbp->f1e0);
        rbp->f1e0 = 0;
        rbx_tls->f770 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->f770) + 0x88);
    } else {
        sub_6760710(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x768), r15_ptr, reinterpret_cast<void*>(&rbp->f168));
    }

loc_66cee42:
    call_data_1233e1b0_slot10_zx(LD8(rbp + 0x30F));

    *rbp_m28 = 0x3003000;

    count_768 = reinterpret_cast<std::uintptr_t>(rbx_tls->f770) - reinterpret_cast<std::uintptr_t>(rbx_tls->f768);
    count_768 = (count_768 >> 3) * 0xFFFFF0F1u;
    count_768--;
    ST16((void*)(rbp + 0x2), (std::uint16_t)count_768);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    rdx_758 = rbx_tls->f758;
    if (rdx_758 != rbx_tls->f760) {
        auto* dest = reinterpret_cast<std::uint8_t*>(rdx_758);
        *reinterpret_cast<std::uint32_t*>(dest + 0x10) = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uintptr_t>(&rbp->f108) + 0x10);
        std::memcpy(dest, &rbp->f108, 16);
        dest[0x14] = static_cast<std::uint8_t>(rbp->f20[0]);
        *reinterpret_cast<float*>(dest + 0x18) = *reinterpret_cast<float*>(&rbp->f128);
        *reinterpret_cast<float*>(dest + 0x1C) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(&rbp->f128) + 4);
        *reinterpret_cast<float*>(dest + 0x20) = *reinterpret_cast<float*>(&rbp->f138);
        *reinterpret_cast<float*>(dest + 0x24) = *reinterpret_cast<float*>(reinterpret_cast<std::uintptr_t>(&rbp->f138) + 4);
        std::memcpy(dest + 0x28, &rbp->f138, 16);
        std::memcpy(dest + 0x38, &rbp->f148, 16);
        std::memcpy(dest + 0x47, reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(&rbp->f138) + 0x1F), 16);
        rbx_tls->f758 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->f758) + 0x58);
    } else {
        sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x750), nullptr, nullptr);
    }

loc_66cef36:
    call_data_1233e1b0_slot10_zx(LD8(rbp + 0x30F));

    count_750 = reinterpret_cast<std::uintptr_t>(rbx_tls->f758) - reinterpret_cast<std::uintptr_t>(rbx_tls->f750);
    count_750 = (count_750 >> 3) * 0xFFFF8BA3u;
    count_750--;
    ST16((void*)(rbp + 0x4), (std::uint16_t)count_750);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    rdx_8a8 = rbx_tls->f8a8;
    if (rdx_8a8 != rbx_tls->f8b0) {
        *reinterpret_cast<std::uint16_t*>(rbx_tls->f8a8) = static_cast<std::uint16_t>(LD16((void*)(reinterpret_cast<std::uintptr_t>(rbp) + 0x100)));
        rbx_tls->f8a8 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->f8a8) + 2);
    } else {
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x8A0), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbp) + 0x100), nullptr);
    }

loc_66cefc2:
    call_data_1233e1b0_slot10_zx(LD8(rbp + 0x30F));

    *rbp_m28 = 0x3007001;

    count_8a0 = reinterpret_cast<std::uintptr_t>(rbx_tls->f8a8) - reinterpret_cast<std::uintptr_t>(rbx_tls->f8a0);
    count_8a0 = (count_8a0 >> 1) - 1;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->f0) - 0x18) = static_cast<std::uint16_t>(count_8a0);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    if (rbx_tls->f200 != rbx_tls->f208) {
        rbx_tls->f200 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->f200) + 1);
    } else {
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x1F8), nullptr);
    }

loc_66cf040:
    call_data_1233e1b0_slot10_zx(LD8(rbp + 0x30F));

    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(&rbp->f2c8) - 0x20) = 0x80;

    val_1f8 = rbx_tls->f1f8;
    val_1f8 = ~val_1f8 + reinterpret_cast<std::uintptr_t>(rbx_tls->f200);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->f0) + 0x76) = static_cast<std::uint16_t>(val_1f8);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    if (rbx_tls->f698 != rbx_tls->f6a0) {
        *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(rbx_tls->f698)) = static_cast<std::uint16_t>(rbp->f0[0]);
        rbx_tls->f698 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->f698) + 2);
    } else {
        sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x690), reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbp) + 0x100), nullptr);
    }

loc_66cf0cb:
    call_data_1233e1b0_slot10_zx(LD8(rbp + 0x30F));

    count_690 = reinterpret_cast<std::uintptr_t>(rbx_tls->f698) - reinterpret_cast<std::uintptr_t>(rbx_tls->f690);
    count_690 = (count_690 >> 1) - 1;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->f10) + 0x4) = static_cast<std::uint16_t>(count_690);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    *rbp_m28 = 0x1000000003407001ULL;

    val_300 = rbx_tls->f300;
    val_300 = ~val_300 + static_cast<std::uintptr_t>(rbx_tls->f308);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->f60)) = static_cast<std::uint16_t>(val_300);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    if (rbx_tls->f578 != rbx_tls->f580) {
        rbx_tls->f578 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->f578) + 1);
    } else {
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x570), nullptr);
    }

loc_66cf1c3:
    call_data_1233e1b0_slot10_zx(LD8(rbp + 0x30F));

    val_570 = rbx_tls->f570;
    val_570 = ~val_570 + reinterpret_cast<std::uintptr_t>(rbx_tls->f578);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->f20) + 0xC) = static_cast<std::uint16_t>(val_570);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    if (rbx_tls->f6e0 != rbx_tls->f6e8) {
        rbx_tls->f6e0 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->f6e0) + 1);
    } else {
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x6D8), nullptr);
    }

loc_66cf237:
    call_data_1233e1b0_slot10_zx(LD8(rbp + 0x30F));

    *rbp_m28 = 0x1000000403487001ULL;

    val_6d8 = rbx_tls->f6d8;
    val_6d8 = ~val_6d8 + reinterpret_cast<std::uintptr_t>(rbx_tls->f6e0);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->f10) - 0x2) = static_cast<std::uint16_t>(val_6d8);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    if (rbx_tls->f860 != rbx_tls->f868) {
        rbx_tls->f860 = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_tls->f860) + 1);
    } else {
        sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x858), nullptr);
    }

loc_66cf2b9:
    call_data_1233e1b0_slot10_zx(LD8(rbp + 0x30F));

    val_858 = rbx_tls->f858;
    val_858 = ~val_858 + reinterpret_cast<std::uintptr_t>(rbx_tls->f860);
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->f0) - 0x12) = static_cast<std::uint16_t>(val_858);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    if (rbx_tls->f590 != rbx_tls->f598) {
        std::uintptr_t entry = reinterpret_cast<std::uintptr_t>(rbx_tls->f590);
        *reinterpret_cast<void**>(entry) = reinterpret_cast<void*>(entry + 0x10);
        *reinterpret_cast<std::uint64_t*>(entry + 8) = 0x100000000;
        sub_6764990(reinterpret_cast<void*>(entry), &rbp->fa0);
        rbx_tls->f590 = reinterpret_cast<void*>(entry + 0x30);
    } else {
        sub_6765870(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x588), reinterpret_cast<void*>(rbx_tls->f590), &rbp->fa0);
    }

loc_66cf35c:
    call_data_1233e1b0_slot10_zx(LD8(rbp + 0x30F));

    *rbp_m28 = 0x1000000603487009ULL;

    count_588 = reinterpret_cast<std::uintptr_t>(rbx_tls->f590) - static_cast<std::uintptr_t>(rbx_tls->f588);
    count_588 = (count_588 >> 4) * 0xFFFFAAABu;
    count_588--;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<std::uintptr_t>(&rbp->f20) + 0xA) = static_cast<std::uint16_t>(count_588);

    rbp->f30f = call_data_1233e1b0_slot10(0x4A);

    if (rbx_tls->f0[0] != rbx_tls->f0[1]) {
        sub_eec6ec0(reinterpret_cast<void*>(rbx_tls->f0[0]), &rbp->f2c8, 0xC8, nullptr);
        rbx_tls->f0[0] = rbx_tls->f0[0] + 0xC8;
    } else {
        sub_5aba6d0(tls_block, reinterpret_cast<void*>(rbx_tls->f0[0]), &rbp->f2c8);
    }

loc_66cf3f4:
    call_data_1233e1b0_slot10_zx(LD8(rbp + 0x30F));

    sub_676a480(&rbp->fa0);

    rbx_cleanup = *rbp_m58;
    r14_count = *rbp_m50;
    if (r14_count != 0) {
        std::uint64_t r14_shifted = static_cast<std::uint64_t>(r14_count) << 5;
        std::uint64_t r15_idx = 0;
        while (r15_idx != r14_shifted) {
            void* rcx_ref = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) + r15_idx + 8);
            if (rcx_ref) {
                std::int32_t* ref_count = reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uintptr_t>(rcx_ref) + 0xC);
                if (_InterlockedDecrement(reinterpret_cast<long volatile*>(ref_count)) == 0) {
                    void** vtable = *reinterpret_cast<void***>(rcx_ref);
                    void* dtor = vtable[1];
                    reinterpret_cast<void(*)(void*)>(dtor)(rcx_ref);
                }
            }
            r15_idx += 0x20;
        }
        rbx_cleanup = *rbp_m58;
    }

loc_66cf46c:
    if (r13_local != rbx_cleanup) {
        if (rbx_cleanup) {
            call_data_1233e1a8_slot10(rbx_cleanup);
        }
    }

loc_66cf48e:
    rbx_cleanup = rbp->f2b8;
    r14_count = rbp->f2c0;
    if (r14_count != 0) {
        std::uint64_t r14_shifted = static_cast<std::uint64_t>(r14_count) << 5;
        std::uint64_t r15_idx = 0;
        while (r15_idx != r14_shifted) {
            void* rcx_ref = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) + r15_idx + 8);
            if (rcx_ref) {
                std::int32_t* ref_count = reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uintptr_t>(rcx_ref) + 0xC);
                if (_InterlockedDecrement(reinterpret_cast<long volatile*>(ref_count)) == 0) {
                    void** vtable = *reinterpret_cast<void***>(rcx_ref);
                    void* dtor = vtable[1];
                    reinterpret_cast<void(*)(void*)>(dtor)(rcx_ref);
                }
            }
            r15_idx += 0x20;
        }
        rbx_cleanup = rbp->f2b8;
    }

loc_66cf4df:
    if (&rbp->f2c8 != rbx_cleanup) {
        if (rbx_cleanup) {
            call_data_1233e1a8_slot10(rbx_cleanup);
        }
    }

loc_66cf508:
    rbx_cleanup = rbp->f2e8;

loc_66cf50f:
    if (rbx_cleanup) {
        void* r14_end = rbp->f2f0;
        if (rbx_cleanup == r14_end) {
            goto loc_66cf55e;
        }
        while (rbx_cleanup != r14_end) {
            void* rcx_ref = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) + 8);
            if (rcx_ref) {
                std::int32_t* ref_count = reinterpret_cast<std::int32_t*>(reinterpret_cast<std::uintptr_t>(rcx_ref) + 0xC);
                if (_InterlockedDecrement(reinterpret_cast<long volatile*>(ref_count)) == 0) {
                    void** vtable = *reinterpret_cast<void***>(rcx_ref);
                    void* dtor = vtable[1];
                    reinterpret_cast<void(*)(void*)>(dtor)(rcx_ref);
                }
            }
            rbx_cleanup = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) + 0x20);
        }
    loc_66cf557:
        rbx_cleanup = rbp->f2e8;
    loc_66cf55e:
        std::uintptr_t rdx_val = rbp->f2f8 - reinterpret_cast<std::uintptr_t>(rbx_cleanup);
        if (rdx_val >= 0x1000) {
            void* rax_val = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) - 8);
            rbx_cleanup = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rbx_cleanup) - 8);
            std::uintptr_t rbx_diff = reinterpret_cast<std::uintptr_t>(rbx_cleanup) - reinterpret_cast<std::uintptr_t>(rax_val);
            if (rbx_diff >= 0x20) {
                call_data_f9a8c78();
            }
            rdx_val += 0x27;
            rbx_cleanup = rax_val;
        }
    loc_66cf58d:
        sub_e935700(rbx_cleanup);
    }

loc_66cf595:
    if (reinterpret_cast<void*>(rbp->f2e8) != reinterpret_cast<void*>(rbp->f300)) {
        goto loc_66cfc8f;
    }

    goto loc_66cfc8f_epilogue;

loc_66cf5a2:
    tls_block = sub_5aba5c0(self + 0x9D0);
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(tls_block) + 0x780),
                reinterpret_cast<void*>(static_cast<std::uintptr_t>(rsi_src) + 0x168));
    return;

loc_66cfca3:
    sub_78ed0(nullptr);

loc_66cfca3_cleanup:
    goto loc_66cfc8f_epilogue;

loc_66cfc8f:
    goto loc_66cfc8f_epilogue;

loc_66cfc8f_epilogue:
    return;
}

} // namespace native::helpers