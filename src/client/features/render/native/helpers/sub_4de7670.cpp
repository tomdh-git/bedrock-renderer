// LIFT 0x4de7670 size 0x31e 1.26.62.01 sub_4de7670
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_4de7670.h"
#include "client/features/render/native/helpers/sub_3b2020.h"


namespace native::helpers {

static_assert(offsetof(RefCountedObject, vtable) == 0x0, "RefCountedObject vtable offset");
static_assert(offsetof(RefCountedObject, strongRefs) == 0x8, "RefCountedObject strongRefs offset");
static_assert(offsetof(RefCountedObject, weakRefs) == 0x0C, "RefCountedObject weakRefs offset");
static_assert(offsetof(GlobalState1, state) == 0x0, "GlobalState1 state offset");
static_assert(offsetof(GlobalState1, vtable) == 0x8, "GlobalState1 vtable offset");
static_assert(offsetof(GlobalState2, strongRefs) == 0x8, "GlobalState2 strongRefs offset");

LIFT_FN(sub_4de7670, "sub_4de7670", 0x4de7670, sub_4de7670, nullptr);

// Verbatim call instructions from the disassembly of [0x4de7670, 0x4de798e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x4de768f  call 0xE943178
0x4de769f  call 0xE94319C
0x4de76fe  call 0x3B2020
0x4de772c  call qword ptr [0xF99FFA0]
0x4de7742  call qword ptr [0xF99FFA0]
0x4de7768  call qword ptr [0xF99FFA0]
0x4de777e  call qword ptr [0xF99FFA0]
0x4de7798  call 0x3B2020
0x4de780b  call qword ptr [0xF99FFA0]
0x4de782f  call qword ptr [0xF99FFA0]
0x4de7845  call qword ptr [0xF99FFA0]
0x4de786b  call qword ptr [0xF99FFA0]
0x4de7881  call qword ptr [0xF99FFA0]
0x4de78c5  call qword ptr [0xF99FFA0]
0x4de78db  call qword ptr [0xF99FFA0]
0x4de7909  call qword ptr [0xF99FFA0]
0x4de7923  call qword ptr [0xF99FFA0]
0x4de7969  call qword ptr [0xF99FFA0]
0x4de7983  call qword ptr [0xF99FFA0]
#endif

// Helper to call vtable slot 0 (destructor)
static void callVtable0(RefCountedObject* obj) {
    if (obj && obj->vtable) {
        VtableFunc0_t fn = reinterpret_cast<VtableFunc0_t>(obj->vtable[0]);
        fn(obj);
    }
}

// Helper to call vtable slot 1 (cleanup)
static void callVtable1(RefCountedObject* obj) {
    if (obj && obj->vtable) {
        VtableFunc1_t fn = reinterpret_cast<VtableFunc1_t>(obj->vtable[1]);
        fn(obj);
    }
}

uintptr_t sub_4de7670(void* self) {
    // Declare all variables at function start to avoid goto initialization skipping
    sub_3b2020_state* objA = nullptr;
    GlobalState1* state1 = nullptr;
    GlobalState2* state2 = nullptr;
    RefCountedObject* objC = nullptr;
    sub_3b2020_state* savedObj = nullptr;  // holds &global_obj_A (sub_3b2020_state*)
    uint8_t pathFlag = 0;
    RefCountedObject* localObj1 = nullptr;
    RefCountedObject* localObj2 = nullptr;
    RefCountedObject* resultObj = nullptr;
    RefCountedObject* tempObj = nullptr;
    RefCountedObject* rdi = nullptr;
    RefCountedObject* rsi = nullptr;
    int32_t bl = 0;
    RefCountedObject* rdx = nullptr;

    // 0x4de7670..0x4de76b0: basic block 0
    // 0x4de7670  push rbp
    // 0x4de7671  push rsi
    // 0x4de7672  push rdi
    // 0x4de7673  push rbx
    // 0x4de7674  sub rsp,0x68
    // 0x4de7678  lea rbp,[rsp+0x60]
    // 0x4de767d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x4de7685  lea rsi,[0x128C4FD0]
    // 0x4de768c  mov rcx,rsi
    // 0x4de768f  call 0xE943178
    // 0x4de7694  lock inc qword ptr [0x128C5030]
    // 0x4de769c  mov rcx,rsi
    // 0x4de769f  call 0xE94319C
    // 0x4de76a4  mov rax,[0x128C5038]
    // 0x4de76ab  test rax,rax
    // 0x4de76ae  je short 0x4DE76DC
    // -> if *(&data_128c5038) == 0 goto L_0x4de76dc
    // -> if *(&data_128c5038) != 0 goto L_0x4de76b0
    L_0x4de7670:;
    objA = reinterpret_cast<sub_3b2020_state*>(native::imageBase() + 0x128c4fd0);
    reinterpret_cast<SubE943178_t>(native::boundaryAddress("sub_e943178"))(objA);
    _InterlockedIncrement64(reinterpret_cast<volatile long long*>(native::imageBase() + GLOBAL_COUNTER_B));
    reinterpret_cast<SubE94319C_t>(native::boundaryAddress("sub_e94319c"))(objA);

    state1 = gameData<GlobalState1*>(GLOBAL_STATE1_PTR);
    if (!state1) {
        goto L_0x4de76dc;
    }

    // 0x4de76b0..0x4de76b5: basic block 1
    // 0x4de76b0  cmp byte ptr [rax],1
    // 0x4de76b3  jne short 0x4DE76DC
    // -> if *u8(*(&data_128c5038)) != 0x1 goto L_0x4de76dc
    // -> if *u8(*(&data_128c5038)) == 0x1 goto L_0x4de76b5
    L_0x4de76b0:;
    if (state1->state != 1) {
        goto L_0x4de76dc;
    }

    // 0x4de76b5..0x4de76c5: basic block 2
    // 0x4de76b5  mov rcx,[0x128C5040]
    // 0x4de76bc  test rcx,rcx
    // 0x4de76bf  je 0x4DE77A9
    // -> if *(&data_128c5040) == 0 goto L_0x4de77a9
    // -> if *(&data_128c5040) != 0 goto L_0x4de76c5
    L_0x4de76b5:;
    state2 = gameData<GlobalState2*>(GLOBAL_STATE2_PTR);
    if (!state2) {
        goto L_0x4de77a9;
    }

    // 0x4de76c5..0x4de76dc: basic block 3
    // 0x4de76c5  lock inc dword ptr [rcx+8]
    // 0x4de76c9  mov rax,[0x128C5038]
    // 0x4de76d0  mov rdx,[0x128C5040]
    // 0x4de76d7  jmp 0x4DE77AB
    // -> if jmp goto L_0x4de77ab
    L_0x4de76c5:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&state2->strongRefs));
    state1 = gameData<GlobalState1*>(GLOBAL_STATE1_PTR);
    state2 = gameData<GlobalState2*>(GLOBAL_STATE2_PTR);
    goto L_0x4de77ab;

    // 0x4de76dc..0x4de7703: basic block 4
    // 0x4de76dc  mov qword ptr [rbp-0x28],0
    // 0x4de76e4  mov byte ptr [rbp-0x20],0
    // 0x4de76e8  xorps xmm0,xmm0
    // 0x4de76eb  movups [rbp-0x18],xmm0
    // 0x4de76ef  mov qword ptr [rbp-8],0
    // 0x4de76f7  lea rcx,[0x128C4FD0]
    // 0x4de76fe  call 0x3B2020
    // -> if fallthrough goto L_0x4de7703
    L_0x4de76dc:;
    savedObj = nullptr;
    pathFlag = 0;
    localObj1 = nullptr;
    localObj2 = nullptr;
    resultObj = nullptr;

    sub_3b2020(objA);

    // 0x4de7703..0x4de770b: basic block 5
    // 0x4de7703  mov qword ptr [rbp-0x30],0
    // -> if fallthrough goto L_0x4de770b
    L_0x4de7703:;
    tempObj = nullptr;

    // 0x4de770b..0x4de770d: basic block 6
    // 0x4de770b  xor esi,esi
    // -> if fallthrough goto L_0x4de770d
    L_0x4de770b:;

    // 0x4de770d..0x4de771d: basic block 7
    // 0x4de770d  xorps xmm0,xmm0
    // 0x4de7710  mov rdi,[rbp-0x10]
    // 0x4de7714  movups [rbp-0x18],xmm0
    // 0x4de7718  test rdi,rdi
    // 0x4de771b  je short 0x4DE7786
    // -> if ? == 0 goto L_0x4de7786
    // -> if ? != 0 goto L_0x4de771d
    L_0x4de770d:;
    localObj1 = nullptr;
    localObj2 = nullptr;
    rdi = localObj2;
    if (!rdi) {
        goto L_0x4de7786;
    }

    // 0x4de771d..0x4de7723: basic block 8
    // 0x4de771d  lock dec dword ptr [rdi+8]
    // 0x4de7721  jne short 0x4DE7748
    // -> if (Dec ?, ?) != 0 goto L_0x4de7748
    // -> if (Dec ?, ?) == 0 goto L_0x4de7723
    L_0x4de771d:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->strongRefs)) != 0) {
        goto L_0x4de7748;
    }

    // 0x4de7723..0x4de7738: basic block 9
    // 0x4de7723  mov rax,[rdi]
    // 0x4de7726  mov rax,[rax]
    // 0x4de7729  mov rcx,rdi
    // 0x4de772c  call qword ptr [0xF99FFA0]
    // 0x4de7732  lock dec dword ptr [rdi+0xC]
    // 0x4de7736  jne short 0x4DE7748
    // -> if (Dec ?, ?) != 0 goto L_0x4de7748
    // -> if (Dec ?, ?) == 0 goto L_0x4de7738
    L_0x4de7723:;
    callVtable0(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->weakRefs)) != 0) {
        goto L_0x4de7748;
    }

    // 0x4de7738..0x4de7748: basic block 10
    // 0x4de7738  mov rax,[rdi]
    // 0x4de773b  mov rax,[rax+8]
    // 0x4de773f  mov rcx,rdi
    // 0x4de7742  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4de7748
    L_0x4de7738:;
    callVtable1(rdi);

    // 0x4de7748..0x4de7759: basic block 11
    // 0x4de7748  mov rdi,[rbp-0x10]
    // 0x4de774c  mov qword ptr [rbp-8],0
    // 0x4de7754  test rdi,rdi
    // 0x4de7757  je short 0x4DE778E
    // -> if ? == 0 goto L_0x4de778e
    // -> if ? != 0 goto L_0x4de7759
    L_0x4de7748:;
    rdi = localObj2;
    resultObj = nullptr;
    if (!rdi) {
        goto L_0x4de778e;
    }

    // 0x4de7759..0x4de775f: basic block 12
    // 0x4de7759  lock dec dword ptr [rdi+8]
    // 0x4de775d  jne short 0x4DE778E
    // -> if (Dec ?, ?) != 0 goto L_0x4de778e
    // -> if (Dec ?, ?) == 0 goto L_0x4de775f
    L_0x4de7759:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->strongRefs)) != 0) {
        goto L_0x4de778e;
    }

    // 0x4de775f..0x4de7774: basic block 13
    // 0x4de775f  mov rax,[rdi]
    // 0x4de7762  mov rax,[rax]
    // 0x4de7765  mov rcx,rdi
    // 0x4de7768  call qword ptr [0xF99FFA0]
    // 0x4de776e  lock dec dword ptr [rdi+0xC]
    // 0x4de7772  jne short 0x4DE778E
    // -> if (Dec ?, ?) != 0 goto L_0x4de778e
    // -> if (Dec ?, ?) == 0 goto L_0x4de7774
    L_0x4de775f:;
    callVtable0(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->weakRefs)) != 0) {
        goto L_0x4de778e;
    }

    // 0x4de7774..0x4de7786: basic block 14
    // 0x4de7774  mov rax,[rdi]
    // 0x4de7777  mov rax,[rax+8]
    // 0x4de777b  mov rcx,rdi
    // 0x4de777e  call qword ptr [0xF99FFA0]
    // 0x4de7784  jmp short 0x4DE778E
    // -> if jmp goto L_0x4de778e
    L_0x4de7774:;
    callVtable1(rdi);
    goto L_0x4de778e;

    // 0x4de7786..0x4de778e: basic block 15
    // 0x4de7786  mov qword ptr [rbp-8],0
    // -> if fallthrough goto L_0x4de778e
    L_0x4de7786:;
    resultObj = nullptr;

    // 0x4de778e..0x4de7794: basic block 16
    // 0x4de778e  cmp byte ptr [rbp-0x20],1
    // 0x4de7792  jne short 0x4DE779D
    // -> if ? != 0x1 goto L_0x4de779d
    // -> if ? == 0x1 goto L_0x4de7794
    L_0x4de778e:;
    if (pathFlag != 1) {
        goto L_0x4de779d;
    }

    // 0x4de7794..0x4de779d: basic block 17
    // 0x4de7794  mov rcx,[rbp-0x28]
    // 0x4de7798  call 0x3B2020
    // -> if fallthrough goto L_0x4de779d
    L_0x4de7794:;
    sub_3b2020(savedObj);

    // 0x4de779d..0x4de77a9: basic block 18
    // 0x4de779d  mov rax,rsi
    // 0x4de77a0  add rsp,0x68
    // 0x4de77a4  pop rbx
    // 0x4de77a5  pop rdi
    // 0x4de77a6  pop rsi
    // 0x4de77a7  pop rbp
    // 0x4de77a8  ret
    // -> (fall-through / ret / end)
    L_0x4de779d:;
    return reinterpret_cast<uintptr_t>(objA);

    // 0x4de77a9..0x4de77ab: basic block 19
    // 0x4de77a9  xor edx,edx
    // -> if fallthrough goto L_0x4de77ab
    L_0x4de77a9:;
    rdx = nullptr;

    // 0x4de77ab..0x4de77d2: basic block 20
    // 0x4de77ab  mov rcx,[0x128C5048]
    // 0x4de77b2  mov [rbp-0x28],rsi
    // 0x4de77b6  mov byte ptr [rbp-0x20],1
    // 0x4de77ba  mov [rbp-0x18],rax
    // 0x4de77be  mov [rbp-0x10],rdx
    // 0x4de77c2  mov [rbp-8],rcx
    // 0x4de77c6  xorps xmm0,xmm0
    // 0x4de77c9  movaps [rbp-0x40],xmm0
    // 0x4de77cd  test rdx,rdx
    // 0x4de77d0  je short 0x4DE77E4
    // -> if ? == 0 goto L_0x4de77e4
    // -> if ? != 0 goto L_0x4de77d2
    L_0x4de77ab:;
    objC = gameData<RefCountedObject*>(GLOBAL_OBJ_C_PTR);
    savedObj = objA;
    pathFlag = 1;
    localObj1 = reinterpret_cast<RefCountedObject*>(state1);
    localObj2 = rdx;
    resultObj = objC;
    if (!rdx) {
        goto L_0x4de77e4;
    }

    // 0x4de77d2..0x4de77e4: basic block 21
    // 0x4de77d2  lock inc dword ptr [rdx+8]
    // 0x4de77d6  mov rax,[rbp-0x18]
    // 0x4de77da  mov rsi,[rbp-0x10]
    // 0x4de77de  mov rcx,[rbp-8]
    // 0x4de77e2  jmp short 0x4de77E6
    // -> if jmp goto L_0x4de77e6
    L_0x4de77d2:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&rdx->strongRefs));
    state1 = reinterpret_cast<GlobalState1*>(localObj1);
    rdx = localObj2;
    objC = resultObj;
    goto L_0x4de77e6;

    // 0x4de77e4..0x4de77e6: basic block 22
    // 0x4de77e4  xor esi,esi
    // -> if fallthrough goto L_0x4de77e6
    L_0x4de77e4:;

    // 0x4de77e6..0x4de77fb: basic block 23
    // 0x4de77e6  mov [rbp-0x40],rax
    // 0x4de77ea  mov [rbp-0x38],rsi
    // 0x4de77ee  mov [rbp-0x30],rcx
    // 0x4de77f2  test rax,rax
    // 0x4de77f5  je 0x4DE78A9
    // -> if *(&data_128c5038) == 0 goto L_0x4de78a9
    // -> if *(&data_128c5038) != 0 goto L_0x4de77fb
    L_0x4de77e6:;
    localObj1 = reinterpret_cast<RefCountedObject*>(state1);
    rsi = rdx;
    objC = resultObj;
    if (!state1) {
        goto L_0x4de78a9;
    }

    // 0x4de77fb..0x4de7804: basic block 24
    // 0x4de77fb  cmp byte ptr [rax],1
    // 0x4de77fe  jne 0x4DE78A9
    // -> if *u8(*(&data_128c5038)) != 0x1 goto L_0x4de78a9
    // -> if *u8(*(&data_128c5038)) == 0x1 goto L_0x4de7804
    L_0x4de77fb:;
    if (state1->state != 1) {
        goto L_0x4de78a9;
    }

    // 0x4de7804..0x4de7820: basic block 25
    // 0x4de7804  mov rax,[rcx]
    // 0x4de7807  mov rax,[rax+8]
    // 0x4de780b  call qword ptr [0xF99FFA0]
    // 0x4de7811  nop
    // 0x4de7812  mov ebx,eax
    // 0x4de7814  xorps xmm0,xmm0
    // 0x4de7817  movaps [rbp-0x40],xmm0
    // 0x4de781b  test rsi,rsi
    // 0x4de781e  je short 0x4DE7887
    // -> if ? == 0 goto L_0x4de7887
    // -> if ? != 0 goto L_0x4de7820
    L_0x4de7804:;
    callVtable1(objC);
    bl = 0;
    if (!rsi) {
        goto L_0x4de7887;
    }

    // 0x4de7820..0x4de7826: basic block 26
    // 0x4de7820  lock dec dword ptr [rsi+8]
    // 0x4de7824  jne short 0x4DE784B
    // -> if (Dec ?, ?) != 0 goto L_0x4de784b
    // -> if (Dec ?, ?) == 0 goto L_0x4de7826
    L_0x4de7820:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->strongRefs)) != 0) {
        goto L_0x4de784b;
    }

    // 0x4de7826..0x4de783b: basic block 27
    // 0x4de7826  mov rax,[rsi]
    // 0x4de7829  mov rax,[rax]
    // 0x4de782c  mov rcx,rsi
    // 0x4de782f  call qword ptr [0xF99FFA0]
    // 0x4de7835  lock dec dword ptr [rsi+0xC]
    // 0x4de7839  jne short 0x4DE784B
    // -> if (Dec ?, ?) != 0 goto L_0x4de784b
    // -> if (Dec ?, ?) == 0 goto L_0x4de783b
    L_0x4de7826:;
    callVtable0(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->weakRefs)) != 0) {
        goto L_0x4de784b;
    }

    // 0x4de783b..0x4de784b: basic block 28
    // 0x4de783b  mov rax,[rsi]
    // 0x4de783e  mov rax,[rax+8]
    // 0x4de7842  mov rcx,rsi
    // 0x4de7845  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4de784b
    L_0x4de783b:;
    callVtable1(rsi);

    // 0x4de784b..0x4de785c: basic block 29
    // 0x4de784b  mov rsi,[rbp-0x38]
    // 0x4de784f  mov qword ptr [rbp-0x30],0
    // 0x4de7857  test rsi,rsi
    // 0x4de785a  je short 0x4DE7887
    // -> if ? == 0 goto L_0x4de7887
    // -> if ? != 0 goto L_0x4de785c
    L_0x4de784b:;
    rsi = rdx;
    objC = nullptr;
    if (!rsi) {
        goto L_0x4de7887;
    }

    // 0x4de785c..0x4de7862: basic block 30
    // 0x4de785c  lock dec dword ptr [rsi+8]
    // 0x4de7860  jne short 0x4DE7887
    // -> if (Dec ?, ?) != 0 goto L_0x4de7887
    // -> if (Dec ?, ?) == 0 goto L_0x4de7862
    L_0x4de785c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->strongRefs)) != 0) {
        goto L_0x4de7887;
    }

    // 0x4de7862..0x4de7877: basic block 31
    // 0x4de7862  mov rax,[rsi]
    // 0x4de7865  mov rax,[rax]
    // 0x4de7868  mov rcx,rsi
    // 0x4de786b  call qword ptr [0xF99FFA0]
    // 0x4de7871  lock dec dword ptr [rsi+0xC]
    // 0x4de7875  jne short 0x4DE7887
    // -> if (Dec ?, ?) != 0 goto L_0x4de7887
    // -> if (Dec ?, ?) == 0 goto L_0x4de7877
    L_0x4de7862:;
    callVtable0(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->weakRefs)) != 0) {
        goto L_0x4de7887;
    }

    // 0x4de7877..0x4de7887: basic block 32
    // 0x4de7877  mov rax,[rsi]
    // 0x4de787a  mov rax,[rax+8]
    // 0x4de787e  mov rcx,rsi
    // 0x4de7881  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4de7887
    L_0x4de7877:;
    callVtable1(rsi);

    // 0x4de7887..0x4de788f: basic block 33
    // 0x4de7887  test bl,bl
    // 0x4de7889  je 0x4DE770B
    // -> if u8(u32(u32(ret@4de780b))) == 0 goto L_0x4de770b
    // -> if u8(u32(u32(ret@4de780b))) != 0 goto L_0x4de788f
    L_0x4de7887:;
    if (bl == 0) {
        goto L_0x4de770b;
    }

    // 0x4de788f..0x4de789c: basic block 34
    // 0x4de788f  mov rax,[rbp-0x10]
    // 0x4de7893  test rax,rax
    // 0x4de7896  je 0x4DE792E
    // -> if ? == 0 goto L_0x4de792e
    // -> if ? != 0 goto L_0x4de789c
    L_0x4de788f:;
    rdi = localObj2;
    if (!rdi) {
        goto L_0x4de792e;
    }

    // 0x4de789c..0x4de78a9: basic block 35
    // 0x4de789c  lock inc dword ptr [rax+8]
    // 0x4de78a0  mov rdi,[rbp-0x10]
    // 0x4de78a4  jmp 0x4DE7930
    // -> if jmp goto L_0x4de7930
    L_0x4de789c:;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&rdi->strongRefs));
    rdi = localObj2;
    goto L_0x4de7930;

    // 0x4de78a9..0x4de78b6: basic block 36
    // 0x4de78a9  movaps [rbp-0x40],xmm0
    // 0x4de78ad  test rsi,rsi
    // 0x4de78b0  je 0x4DE7703
    // -> if ? == 0 goto L_0x4de7703
    // -> if ? != 0 goto L_0x4de78b6
    L_0x4de78a9:;
    if (!rsi) {
        goto L_0x4de7703;
    }

    // 0x4de78b6..0x4de78bc: basic block 37
    // 0x4de78b6  lock dec dword ptr [rsi+8]
    // 0x4de78ba  jne short 0x4DE78E1
    // -> if (Dec ?, ?) != 0 goto L_0x4de78e1
    // -> if (Dec ?, ?) == 0 goto L_0x4de78bc
    L_0x4de78b6:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->strongRefs)) != 0) {
        goto L_0x4de78e1;
    }

    // 0x4de78bc..0x4de78d1: basic block 38
    // 0x4de78bc  mov rax,[rsi]
    // 0x4de78bf  mov rax,[rax]
    // 0x4de78c2  mov rcx,rsi
    // 0x4de78c5  call qword ptr [0xF99FFA0]
    // 0x4de78cb  lock dec dword ptr [rsi+0xC]
    // 0x4de78cf  jne short 0x4DE78E1
    // -> if (Dec ?, ?) != 0 goto L_0x4de78e1
    // -> if (Dec ?, ?) == 0 goto L_0x4de78d1
    L_0x4de78bc:;
    callVtable0(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->weakRefs)) != 0) {
        goto L_0x4de78e1;
    }

    // 0x4de78d1..0x4de78e1: basic block 39
    // 0x4de78d1  mov rax,[rsi]
    // 0x4de78d4  mov rax,[rax+8]
    // 0x4de78d8  mov rcx,rsi
    // 0x4de78db  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x4de78e1
    L_0x4de78d1:;
    callVtable1(rsi);

    // 0x4de78e1..0x4de78f6: basic block 40
    // 0x4de78e1  mov rsi,[rbp-0x38]
    // 0x4de78e5  mov qword ptr [rbp-0x30],0
    // 0x4de78ed  test rsi,rsi
    // 0x4de78f0  je 0x4DE770B
    // -> if ? == 0 goto L_0x4de770b
    // -> if ? != 0 goto L_0x4de78f6
    L_0x4de78e1:;
    rsi = rdx;
    objC = nullptr;
    if (!rsi) {
        goto L_0x4de770b;
    }

    // 0x4de78f6..0x4de7900: basic block 41
    // 0x4de78f6  lock dec dword ptr [rsi+8]
    // 0x4de78fa  jne 0x4DE770B
    // -> if (Dec ?, ?) != 0 goto L_0x4de770b
    // -> if (Dec ?, ?) == 0 goto L_0x4de7900
    L_0x4de78f6:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->strongRefs)) != 0) {
        goto L_0x4de770b;
    }

    // 0x4de7900..0x4de7919: basic block 42
    // 0x4de7900  mov rax,[rsi]
    // 0x4de7903  mov rax,[rax]
    // 0x4de7906  mov rcx,rsi
    // 0x4de7909  call qword ptr [0xF99FFA0]
    // 0x4de790f  lock dec dword ptr [rsi+0xC]
    // 0x4de7913  jne 0x4DE770B
    // -> if (Dec ?, ?) != 0 goto L_0x4de770b
    // -> if (Dec ?, ?) == 0 goto L_0x4de7919
    L_0x4de7900:;
    callVtable0(rsi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->weakRefs)) != 0) {
        goto L_0x4de770b;
    }

    // 0x4de7919..0x4de792e: basic block 43
    // 0x4de7919  mov rax,[rsi]
    // 0x4de791c  mov rax,[rax+8]
    // 0x4de7920  mov rcx,rsi
    // 0x4de7923  call qword ptr [0xF99FFA0]
    // 0x4de7929  jmp 0x4DE770B
    // -> if jmp goto L_0x4de770b
    L_0x4de7919:;
    callVtable1(rsi);
    goto L_0x4de770b;

    // 0x4de792e..0x4de7930: basic block 44
    // 0x4de792e  xor edi,edi
    // -> if fallthrough goto L_0x4de7930
    L_0x4de792e:;
    rdi = nullptr;

    // 0x4de7930..0x4de793d: basic block 45
    // 0x4de7930  mov rax,[rbp-0x18]
    // 0x4de7934  mov rsi,[rbp-8]
    // 0x4de7938  test rax,rax
    // 0x4de793b  je short 0x4DE794D
    // -> if *(&data_128c5038) == 0 goto L_0x4de794d
    // -> if *(&data_128c5038) != 0 goto L_0x4de793d
    L_0x4de7930:;
    state1 = reinterpret_cast<GlobalState1*>(localObj1);
    objC = resultObj;
    if (!state1) {
        goto L_0x4de794d;
    }

    // 0x4de793d..0x4de7942: basic block 46
    // 0x4de793d  cmp byte ptr [rax],0
    // 0x4de7940  jne short 0x4DE794D
    // -> if *u8(*(&data_128c5038)) != 0x0 goto L_0x4de794d
    // -> if *u8(*(&data_128c5038)) == 0x0 goto L_0x4de7942
    L_0x4de793d:;
    if (state1->state != 0) {
        goto L_0x4de794d;
    }

    // 0x4de7942..0x4de794d: basic block 47
    // 0x4de7942  mov dword ptr [0],0xDEADC0DE
    // -> if fallthrough goto L_0x4de794d
    L_0x4de7942:;
    *reinterpret_cast<uint32_t*>(0) = 0xDEADC0DE;

    // 0x4de794d..0x4de7956: basic block 48
    // 0x4de794d  test rdi,rdi
    // 0x4de7950  je 0x4DE770D
    // -> if ? == 0 goto L_0x4de770d
    // -> if ? != 0 goto L_0x4de7956
    L_0x4de794d:;
    if (!rdi) {
        goto L_0x4de770d;
    }

    // 0x4de7956..0x4de7960: basic block 49
    // 0x4de7956  lock dec dword ptr [rdi+8]
    // 0x4de795a  jne 0x4DE770D
    // -> if (Dec ?, ?) != 0 goto L_0x4de770d
    // -> if (Dec ?, ?) == 0 goto L_0x4de7960
    L_0x4de7956:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->strongRefs)) != 0) {
        goto L_0x4de770d;
    }

    // 0x4de7960..0x4de7979: basic block 50
    // 0x4de7960  mov rax,[rdi]
    // 0x4de7963  mov rax,[rax]
    // 0x4de7966  mov rcx,rdi
    // 0x4de7969  call qword ptr [0xF99FFA0]
    // 0x4de796f  lock dec dword ptr [rdi+0xC]
    // 0x4de7973  jne 0x4DE770D
    // -> if (Dec ?, ?) != 0 goto L_0x4de770d
    // -> if (Dec ?, ?) == 0 goto L_0x4de7979
    L_0x4de7960:;
    callVtable0(rdi);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->weakRefs)) != 0) {
        goto L_0x4de770d;
    }

    // 0x4de7979..0x4de798e: basic block 51
    // 0x4de7979  mov rax,[rdi]
    // 0x4de797c  mov rax,[rax+8]
    // 0x4de7980  mov rcx,rdi
    // 0x4de7983  call qword ptr [0xF99FFA0]
    // 0x4de7989  jmp 0x4DE770D
    // -> if jmp goto L_0x4de770d
    L_0x4de7979:;
    callVtable1(rdi);
    goto L_0x4de770d;

    // Should never reach here
    return 0;
}

} // namespace native::helpers