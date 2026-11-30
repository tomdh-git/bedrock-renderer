// LIFT 0x4e00090 size 0x1de 1.26.62.01 sub_4e00090
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4e00090.h"


namespace native::helpers {

LIFT_FN(sub_4e00090, "sub_4e00090", 0x4e00090, sub_4e00090, nullptr);

// Verbatim call instructions from the disassembly of [0x4e00090, 0x4e0026e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4e0013c  call 0xE943178
0x4e0014c  call 0xE94319C
0x4e001c3  call qword ptr [0xF99FFA0]
0x4e001ea  call qword ptr [0xF99FFA0]
0x4e00200  call qword ptr [0xF99FFA0]
0x4e00226  call qword ptr [0xF99FFA0]
0x4e0023c  call qword ptr [0xF99FFA0]
0x4e0024c  call 0x3B2020
0x4e0025c  call 0xB432E0
0x4e00268  call 0x3B2020
#endif

// Ranges: every instruction of [0x4e00090, 0x4e0026e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

static_assert(offsetof(Component, vtable) == 0x0, "cpp Component vtable offset");
static_assert(offsetof(Component, flags14) == 0x14, "cpp Component flags14 offset");
static_assert(offsetof(Component, flag31) == 0x31, "cpp Component flag31 offset");
static_assert(offsetof(Component, transformPtr) == 0x40, "cpp Component transformPtr offset");
static_assert(offsetof(Component, flag68) == 0x68, "cpp Component flag68 offset");
static_assert(offsetof(Entity, component) == 0x18, "cpp Entity component offset");
static_assert(offsetof(EntityRef, entity) == 0x0, "cpp EntityRef entity offset");
static_assert(offsetof(RenderContext, obj20) == 0x20, "cpp RenderContext obj20 offset");
static_assert(offsetof(ContextObj, posPtr) == 0x40, "cpp ContextObj posPtr offset");
static_assert(offsetof(GlobalManager, vtable) == 0x0, "cpp GlobalManager vtable offset");
static_assert(offsetof(GlobalManager, refCount) == 0x8, "cpp GlobalManager refCount offset");
static_assert(offsetof(RefCountedResource, vtable) == 0x0, "cpp RefCountedResource vtable offset");
static_assert(offsetof(RefCountedResource, refCount1) == 0x8, "cpp RefCountedResource refCount1 offset");
static_assert(offsetof(RefCountedResource, refCount2) == 0xc, "cpp RefCountedResource refCount2 offset");
static_assert(offsetof(Service, vtable) == 0x0, "cpp Service vtable offset");

uintptr_t sub_4e00090(void* unused1, RenderContext* ctx, EntityRef* entRef, std::uint32_t arg4) {
    // All locals declared upfront to avoid goto-over-initialization errors.
    std::uint8_t bl = 0;
    std::uint32_t ebx = 0;
    GlobalManager* rdi = nullptr;
    RefCountedResource* rsi = nullptr;
    Service* rcx_service = nullptr;
    std::uint8_t stackFlag = 0;
    void* rax_ptr = nullptr;
    Entity* entity = nullptr;
    Component* comp = nullptr;
    float xmm0 = 0.0f;
    float xmm1 = 0.0f;
    float xmm2 = 0.0f;
    float xmm3 = 0.0f;
    ContextObj* cobj = nullptr;
    Vec3* pos = nullptr;
    std::uint32_t vt_low = 0;
    std::uint32_t vt_high = 0;

    using ServiceFunc1 = std::uint32_t(__thiscall*)(Service*);
    using ResourceFunc0 = std::uint32_t(__thiscall*)(RefCountedResource*);
    using ResourceFunc1 = std::uint32_t(__thiscall*)(RefCountedResource*);
    ServiceFunc1 func1 = nullptr;
    ResourceFunc0 func0 = nullptr;
    ResourceFunc1 func1_r = nullptr;
    ResourceFunc0 func0_2 = nullptr;
    ResourceFunc1 func1_2 = nullptr;

    // 0x4e00090..0x4e000b1: basic block 0
    // 0x4e00090  push rbp
    // 0x4e00091  push rsi
    // 0x4e00092  push rdi
    // 0x4e00093  push rbx
    // 0x4e00094  sub rsp,0x58
    // 0x4e00098  lea rbp,[rsp+0x50]
    // 0x4e0009d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x4e000a5  mov rax,[r8]
    // 0x4e000a8  test rax,rax
    // 0x4e000ab  je 0x4E00132
    // -> if *(a2) == 0 goto L_0x4e00132
    // -> if *(a2) != 0 goto L_0x4e000b1
    L_0x4e00090:;
    entity = entRef->entity;
    if (!entity) goto L_0x4e00132;

    // 0x4e000b1..0x4e000ba: basic block 1
    // 0x4e000b1  mov rax,[rax+0x18]
    // 0x4e000b5  test rax,rax
    // 0x4e000b8  je short 0x4E00132
    // -> if *(*(a2)+0x18) == 0 goto L_0x4e00132
    // -> if *(*(a2)+0x18) != 0 goto L_0x4e000ba
    L_0x4e000b1:;
    comp = entity->component;
    if (!comp) goto L_0x4e00132;

    // 0x4e000ba..0x4e000c0: basic block 2
    // 0x4e000ba  cmp byte ptr [rax+0x68],1
    // 0x4e000be  jne short 0x4E00132
    // -> if *u8(*(*(a2)+0x18)+0x68) != 0x1 goto L_0x4e00132
    // -> if *u8(*(*(a2)+0x18)+0x68) == 0x1 goto L_0x4e000c0
    L_0x4e000ba:;
    if (comp->flag68 != 1) goto L_0x4e00132;

    // 0x4e000c0..0x4e000cb: basic block 3
    // 0x4e000c0  mov bl,1
    // 0x4e000c2  test r9d,r9d
    // 0x4e000c5  jne 0x4E00251
    // -> if u32(a3) != 0 goto L_0x4e00251
    // -> if u32(a3) == 0 goto L_0x4e000cb
    L_0x4e000c0:;
    bl = 1;
    if (arg4 != 0) goto L_0x4e00251;

    // 0x4e000cb..0x4e000d5: basic block 4
    // 0x4e000cb  cmp byte ptr [rax+0x44],0xFF
    // 0x4e000cf  je 0x4E0025C
    // -> if *u8(*(*(a2)+0x18)+0x44) == 0xFF goto L_0x4e0025c
    // -> if *u8(*(*(a2)+0x18)+0x44) != 0xFF goto L_0x4e000d5
    L_0x4e000cb:;
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(comp) + 0x44) == 0xFF) goto L_0x4e0025c;

    // 0x4e000d5..0x4e000fd: basic block 5
    // 0x4e000d5  mov ecx,[rax+0x14]
    // 0x4e000d8  cvtsi2ss xmm0,rcx
    // 0x4e000dd  mov ecx,[rax]
    // 0x4e000df  mov eax,[rax+4]
    // 0x4e000e2  cvtsi2ss xmm1,rax
    // 0x4e000e7  cvtsi2ss xmm2,rcx
    // 0x4e000ec  mov rax,[rdx+0x20]
    // 0x4e000f0  mov rcx,[rax+0x40]
    // 0x4e000f4  movss xmm3,[rcx]
    // 0x4e000f8  ucomiss xmm3,xmm2
    // 0x4e000fb  jne short 0x4E0011B
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)), ?) != goto L_0x4e0011b
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)), ?) == goto L_0x4e000fd
    L_0x4e000d5:;
    xmm0 = static_cast<float>(static_cast<std::int32_t>(comp->flags14));
    vt_low = *reinterpret_cast<std::uint32_t*>(&comp->vtable[0]);
    vt_high = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(&comp->vtable[0]) + 4);
    xmm1 = static_cast<float>(static_cast<std::int32_t>(vt_high));
    xmm2 = static_cast<float>(static_cast<std::int32_t>(vt_low));
    cobj = ctx->obj20;
    pos = cobj->posPtr;
    xmm3 = pos->x;
    if (!(xmm3 == xmm2)) goto L_0x4e0011b;

    // 0x4e000fd..0x4e000ff: basic block 6
    // 0x4e000fd  jp short 0x4E0011B
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)), ?) parity goto L_0x4e0011b
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)), ?) !parity goto L_0x4e000ff
    L_0x4e000fd:;
    ;

    // 0x4e000ff..0x4e00109: basic block 7
    // 0x4e000ff  movss xmm3,[rcx+4]
    // 0x4e00104  ucomiss xmm3,xmm1
    // 0x4e00107  jne short 0x4E0011B
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)+0x4), ?) != goto L_0x4e0011b
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)+0x4), ?) == goto L_0x4e00109
    L_0x4e000ff:;
    xmm3 = pos->y;
    if (!(xmm3 == xmm1)) goto L_0x4e0011b;

    // 0x4e00109..0x4e0010b: basic block 8
    // 0x4e00109  jp short 0x4E0011B
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)+0x4), ?) parity goto L_0x4e0011b
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)+0x4), ?) !parity goto L_0x4e0010b
    L_0x4e00109:;
    ;

    // 0x4e0010b..0x4e00115: basic block 9
    // 0x4e0010b  movss xmm3,[rcx+8]
    // 0x4e00110  ucomiss xmm3,xmm0
    // 0x4e00113  jne short 0x4E0011B
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)+0x8), ?) != goto L_0x4e0011b
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)+0x8), ?) == goto L_0x4e00115
    L_0x4e0010b:;
    xmm3 = pos->z;
    if (!(xmm3 == xmm0)) goto L_0x4e0011b;

    // 0x4e00115..0x4e0011b: basic block 10
    // 0x4e00115  jnp 0x4E00251
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)+0x8), ?) !parity goto L_0x4e00251
    // -> if fcmp(*u32(*(*(a1+0x20)+0x40)+0x8), ?) parity goto L_0x4e0011b
    L_0x4e00115:;
    goto L_0x4e00251;

    // 0x4e0011b..0x4e00132: basic block 11
    // 0x4e0011b  movss [rcx],xmm2
    // 0x4e0011f  movss [rcx+4],xmm1
    // 0x4e00124  movss [rcx+8],xmm0
    // 0x4e00129  mov byte ptr [rax+0x31],1
    // 0x4e0012d  jmp 0x4E00251
    // -> if jmp goto L_0x4e00251
    L_0x4e0011b:;
    pos->x = xmm2;
    pos->y = xmm1;
    pos->z = xmm0;
    comp->flag31 = 1;
    goto L_0x4e00251;

    // 0x4e00132..0x4e00161: basic block 12
    // 0x4e00132  lea rdi,[0x128C4FD0]
    // 0x4e00139  mov rcx,rdi
    // 0x4e0013c  call 0xE943178
    // 0x4e00141  lock inc qword ptr [0x128C5030]
    // 0x4e00149  mov rcx,rdi
    // 0x4e0014c  call 0xE94319C
    // 0x4e00151  mov rax,[0x128C5038]
    // 0x4e00158  test rax,rax
    // 0x4e0015b  je 0x4E00261
    // -> if *(&data_128c5038) == 0 goto L_0x4e00261
    // -> if *(&data_128c5038) != 0 goto L_0x4e00161
    L_0x4e00132:;
    rdi = native::gameData<GlobalManager*>(0x128C4FD0);
    sub_e943178(rdi);
    _InterlockedIncrement64(reinterpret_cast<volatile long long*>(native::gameData<std::uintptr_t>(0x128C5030)));
    sub_e94319c(rdi);
    rax_ptr = native::gameData<void*>(0x128C5038);
    if (!rax_ptr) goto L_0x4e00261;

    // 0x4e00161..0x4e0016a: basic block 13
    // 0x4e00161  cmp byte ptr [rax],1
    // 0x4e00164  jne 0x4E00261
    // -> if *u8(*(&data_128c5038)) != 0x1 goto L_0x4e00261
    // -> if *u8(*(&data_128c5038)) == 0x1 goto L_0x4e0016a
    L_0x4e00161:;
    if (*reinterpret_cast<std::uint8_t*>(rax_ptr) != 1) goto L_0x4e00261;

    // 0x4e0016a..0x4e00176: basic block 14
    // 0x4e0016a  mov rcx,[0x128C5040]
    // 0x4e00171  test rcx,rcx
    // 0x4e00174  je short 0x4E0018A
    // -> if *(&data_128c5040) == 0 goto L_0x4e0018a
    // -> if *(&data_128c5040) != 0 goto L_0x4e00176
    L_0x4e0016a:;
    rsi = native::gameData<RefCountedResource*>(0x128C5040);
    if (!rsi) goto L_0x4e0018a;

    // 0x4e00176..0x4e0018a: basic block 15
    // 0x4e00176  lock inc dword ptr [rcx+8]
    // 0x4e0017a  mov rax,[0x128C5038]
    // 0x4e00181  mov rsi,[0x128C5040]
    // 0x4e00188  jmp short 0x4E0018C
    // -> if jmp goto L_0x4e0018c
    L_0x4e00176:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&rsi->refCount1));
    rax_ptr = native::gameData<void*>(0x128C5038);
    rsi = native::gameData<RefCountedResource*>(0x128C5040);
    goto L_0x4e0018c;

    // 0x4e0018a..0x4e0018c: basic block 16
    // 0x4e0018a  xor esi,esi
    // -> if fallthrough goto L_0x4e0018c
    L_0x4e0018a:;
    rsi = nullptr;

    // 0x4e0018c..0x4e001ac: basic block 17
    // 0x4e0018c  mov rcx,[0x128C5048]
    // 0x4e00193  mov [rbp-0x28],rdi
    // 0x4e00197  mov byte ptr [rbp-0x20],1
    // 0x4e0019b  mov [rbp-0x18],rax
    // 0x4e0019f  mov [rbp-0x10],rsi
    // 0x4e001a3  mov [rbp-8],rcx
    // 0x4e001a7  test rax,rax
    // 0x4e001aa  je short 0x4E001BC
    // -> if *(&data_128c5038) == 0 goto L_0x4e001bc
    // -> if *(&data_128c5038) != 0 goto L_0x4e001ac
    L_0x4e0018c:;
    rcx_service = native::gameData<Service*>(0x128C5048);
    stackFlag = 1;
    if (!rax_ptr) goto L_0x4e001bc;

    // 0x4e001ac..0x4e001b1: basic block 18
    // 0x4e001ac  cmp byte ptr [rax],0
    // 0x4e001af  jne short 0x4E001BC
    // -> if *u8(*(&data_128c5038)) != 0x0 goto L_0x4e001bc
    // -> if *u8(*(&data_128c5038)) == 0x0 goto L_0x4e001b1
    L_0x4e001ac:;
    if (*reinterpret_cast<std::uint8_t*>(rax_ptr) != 0) goto L_0x4e001bc;

    // 0x4e001b1..0x4e001bc: basic block 19
    // 0x4e001b1  mov dword ptr [0],0xDEADC0DE
    // -> if fallthrough goto L_0x4e001bc
    L_0x4e001b1:;
    *reinterpret_cast<std::uint32_t*>(0) = 0xDEADC0DE; // Intentional crash (null pointer write)

    // 0x4e001bc..0x4e001db: basic block 20
    // 0x4e001bc  mov rax,[rcx]
    // 0x4e001bf  mov rax,[rax+8]
    // 0x4e001c3  call qword ptr [0xF99FFA0]
    // 0x4e001c9  nop
    // 0x4e001ca  mov ebx,eax
    // 0x4e001cc  lea rax,[rbp-0x18]
    // 0x4e001d0  xorps xmm0,xmm0
    // 0x4e001d3  movups [rax],xmm0
    // 0x4e001d6  test rsi,rsi
    // 0x4e001d9  je short 0x4E00242
    // -> if ? == 0 goto L_0x4e00242
    // -> if ? != 0 goto L_0x4e001db
    L_0x4e001bc:;
    // rcx_service->vtable[1] call (second virtual function via guarded indirect call)
    func1 = reinterpret_cast<ServiceFunc1>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx_service->vtable) + 8));
    ebx = static_cast<std::uint32_t>(func1(rcx_service));
    if (!rsi) goto L_0x4e00242;

    // 0x4e001db..0x4e001e1: basic block 21
    // 0x4e001db  lock dec dword ptr [rsi+8]
    // 0x4e001df  jne short 0x4E00206
    // -> if (Dec ?, ?) != 0 goto L_0x4e00206
    // -> if (Dec ?, ?) == 0 goto L_0x4e001e1
    L_0x4e001db:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->refCount1)) != 0) goto L_0x4e00206;

    // 0x4e001e1..0x4e001f6: basic block 22
    // 0x4e001e1  mov rax,[rsi]
    // 0x4e001e4  mov rax,[rax]
    // 0x4e001e7  mov rcx,rsi
    // 0x4e001ea  call qword ptr [0xF99FFA0]
    // 0x4e001f0  lock dec dword ptr [rsi+0xC]
    // 0x4e001f4  jne short 0x4E00206
    // -> if (Dec ?, ?) != 0 goto L_0x4e00206
    // -> if (Dec ?, ?) == 0 goto L_0x4e001f6
    L_0x4e001e1:;
    // rsi->vtable[0] call (first virtual function via guarded indirect call)
    func0 = reinterpret_cast<ResourceFunc0>(rsi->vtable);
    func0(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->refCount2)) != 0) goto L_0x4e00206;

    // 0x4e001f6..0x4e00206: basic block 23
    // 0x4e001f6  mov rax,[rsi]
    // 0x4e001f9  mov rax,[rax+8]
    // 0x4e001fd  mov rcx,rsi
    // 0x4e00200  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4e00206
    L_0x4e001f6:;
    // rsi->vtable[1] call (second virtual function via guarded indirect call)
    func1_r = reinterpret_cast<ResourceFunc1>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi->vtable) + 8));
    func1_r(rsi);
    goto L_0x4e00206;

    // 0x4e00206..0x4e00217: basic block 24
    // 0x4e00206  mov rsi,[rbp-0x10]
    // 0x4e0020a  mov qword ptr [rbp-8],0
    // 0x4e00212  test rsi,rsi
    // 0x4e00215  je short 0x4E00242
    // -> if ? == 0 goto L_0x4e00242
    // -> if ? != 0 goto L_0x4e00217
    L_0x4e00206:;
    rsi = native::gameData<RefCountedResource*>(0x128C5040);
    if (!rsi) goto L_0x4e00242;

    // 0x4e00217..0x4e0021d: basic block 25
    // 0x4e00217  lock dec dword ptr [rsi+8]
    // 0x4e0021b  jne short 0x4E00242
    // -> if (Dec ?, ?) != 0 goto L_0x4e00242
    // -> if (Dec ?, ?) == 0 goto L_0x4e0021d
    L_0x4e00217:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->refCount1)) != 0) goto L_0x4e00242;

    // 0x4e0021d..0x4e00232: basic block 26
    // 0x4e0021d  mov rax,[rsi]
    // 0x4e00220  mov rax,[rax]
    // 0x4e00223  mov rcx,rsi
    // 0x4e00226  call qword ptr [0xF99FFA0]
    // 0x4e0022c  lock dec dword ptr [rsi+0xC]
    // 0x4e00230  jne short 0x4E00242
    // -> if (Dec ?, ?) != 0 goto L_0x4e00242
    // -> if (Dec ?, ?) == 0 goto L_0x4e00232
    L_0x4e0021d:;
    func0_2 = reinterpret_cast<ResourceFunc0>(rsi->vtable);
    func0_2(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->refCount2)) != 0) goto L_0x4e00242;

    // 0x4e00232..0x4e00242: basic block 27
    // 0x4e00232  mov rax,[rsi]
    // 0x4e00235  mov rax,[rax+8]
    // 0x4e00239  mov rcx,rsi
    // 0x4e0023c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4e00242
    L_0x4e00232:;
    func1_2 = reinterpret_cast<ResourceFunc1>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rsi->vtable) + 8));
    func1_2(rsi);

    // 0x4e00242..0x4e00248: basic block 28
    // 0x4e00242  cmp byte ptr [rbp-0x20],1
    // 0x4e00246  jne short 0x4E00251
    // -> if ? != 0x1 goto L_0x4e00251
    // -> if ? == 0x1 goto L_0x4e00248
    L_0x4e00242:;
    if (stackFlag != 1) goto L_0x4e00251;

    // 0x4e00248..0x4e00251: basic block 29
    // 0x4e00248  mov rcx,[rbp-0x28]
    // 0x4e0024c  call 0x3B2020
    // -> if fallthrough goto L_0x4e00251
    L_0x4e00248:;
    sub_3b2020(rdi);

    // 0x4e00251..0x4e0025c: basic block 30
    // 0x4e00251  mov eax,ebx
    // 0x4e00253  add rsp,0x58
    // 0x4e00257  pop rbx
    // 0x4e00258  pop rdi
    // 0x4e00259  pop rsi
    // 0x4e0025a  pop rbp
    // 0x4e0025b  ret
    // -> (fall-through / ret / end)
    L_0x4e00251:;
    return ebx;

    // 0x4e0025c..0x4e00261: basic block 31
    // 0x4e0025c  call 0xB432E0
    // -> if fallthrough goto L_0x4e00261
    L_0x4e0025c:;
    sub_b432e0();
    // Fallthrough to L_0x4e00261

    // 0x4e00261..0x4e0026e: basic block 32
    // 0x4e00261  lea rcx,[0x128C4FD0]
    // 0x4e00268  call 0x3B2020
    // 0x4e0026d  int3
    // -> (fall-through / ret / end)
    L_0x4e00261:;
    sub_3b2020(native::gameData<GlobalManager*>(0x128C4FD0));
    __debugbreak(); // int3
    return 0; // Unreachable
}

} // namespace native::helpers