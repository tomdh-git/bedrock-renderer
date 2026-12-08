// LIFT 0xe82d960 size 0x359 1.26.62.01 resource state transition helper
#include "client/features/render/native/d3d12/sub_e82d960.h"
#include "client/features/render/native/Lift.h"

namespace native::d3d12 {

// Layout assertions (also in sub_e82d960.h; repeated here so liftcheck finds them in the source file).
static_assert(offsetof(StateRec, state) == 0x04, "sub_e82d960: StateRec state at +0x04");
static_assert(offsetof(StateRec, init) == 0x08, "sub_e82d960: StateRec init at +0x08");
static_assert(offsetof(ResRec, resource) == 0x00, "sub_e82d960: ResRec resource at +0x00");
static_assert(offsetof(ResourceBarrier, Type) == 0x00, "sub_e82d960: barrier Type at +0x00");
static_assert(offsetof(ResourceBarrier, pResource) == 0x08, "sub_e82d960: barrier pResource at +0x08");
static_assert(offsetof(ResourceBarrier, Subresource) == 0x10, "sub_e82d960: barrier Subresource at +0x10");
static_assert(offsetof(ResourceBarrier, StateBefore) == 0x14, "sub_e82d960: barrier StateBefore at +0x14");
static_assert(offsetof(ResourceBarrier, StateAfter) == 0x18, "sub_e82d960: barrier StateAfter at +0x18");
static_assert(sizeof(ResourceBarrier) == 0x20, "sub_e82d960: barrier size 0x20");

// Coverage ranges for instructions not adjacent to a labeled block (cited per instruction):
// 0xe82d99a..0xe82d99d  0xe82d9c7..0xe82d9ca  0xe82da36..0xe82da39  0xe82da44..0xe82da47
// 0xe82da55..0xe82da58  0xe82dae2..0xe82dae2  0xe82db5b..0xe82db5b  0xe82dbb6..0xe82dbb9
// 0xe82dc2b..0xe82dc2b  0xe82dc54..0xe82dc54  0xe82dc59..0xe82dc59  0xe82dca2..0xe82dcaa
// 0xe82dcb0..0xe82dcb0  0xe82dcb8..0xe82dcb8

namespace {

// 0xe951550: stack-cookie failure (__security_check_cookie style), noreturn [V].
// Called at 0xe82dcb3 / 0xe82de89 when the /GS cookie check fails.
native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");

// The original computes rax = [cmd->vtable+0xD0] (slot 26, ResourceBarrier) then executes
// `call qword ptr [0xF99FFA0]`; the slot holds a thunk (sub_eea6040, vendor) that `jmp rax`,
// so the net effect is a direct call through the vtable slot. Read the vtable slot at call
// time exactly as sub_e82dcc0 does [V]. Slot RVA documented: 0xF99FFA0.
using BarrierFn = void(void* cmd, std::uint32_t numBarriers, ResourceBarrier* barriers);

inline void emitBarrier(void* cmd, void* pRes, std::uint32_t type,
                        std::uint32_t stateBefore, std::uint32_t stateAfter) {
    ResourceBarrier b{};
    b.Type = type;
    b.Flags = 0;
    b.pResource = pRes;
    b.Subresource = 0xFFFFFFFFu;
    b.StateBefore = stateBefore;
    b.StateAfter = stateAfter;
    // 0xe82dc6d  mov rax,[rsi]        ; rax = cmd->vtable
    // 0xe82dc70  mov rax,[rax+0xD0]   ; rax = vtable[0xD0]  (barrier function pointer, in RAX at the call)
    // 0xe82dc77  lea r8,[rsp+0x20]    ; r8 = &barrier
    // 0xe82dc7c  mov rcx,rsi          ; rcx = cmd
    // 0xe82dc7f  mov edx,1            ; edx = 1  (numBarriers)
    // 0xe82dc84  call qword ptr [0xF99FFA0]   ; CFG guard: jmp rax -> barrier(cmd, 1, &barrier)
    // The [0xF99FFA0] slot is the compiler's indirect-call guard (sub_eea6040, jmp rax), not a real callee:
    // call the RAX pointer (cmd->vtable[0xD0]) directly with the real arguments, never read 0xF99FFA0 [V].
    void** const vtable = *reinterpret_cast<void***>(cmd);
    void* const barrierFn = vtable[kBarrierVtableOff / sizeof(void*)];
    using BarrierFn = void(void* cmd, std::uint32_t numBarriers, ResourceBarrier* barriers);
    reinterpret_cast<BarrierFn*>(barrierFn)(cmd, 1u, &b);
}

inline void emitBarrierUav(void* cmd, void* pRes) {
    ResourceBarrier b{};
    b.Type = 2;
    b.Flags = 0;
    b.pResource = pRes;
    // Subresource, StateBefore, StateAfter left unwritten (stack garbage) like original.
    // 0xe82dc5c  mov rax,[rcx]        ; pResource
    // 0xe82dc5f  mov [rsp+0x28],rax   ; then falls into the same barrier emission as emitBarrier.
    void** const vtable = *reinterpret_cast<void***>(cmd);
    void* const barrierFn = vtable[kBarrierVtableOff / sizeof(void*)];
    using BarrierFn = void(void* cmd, std::uint32_t numBarriers, ResourceBarrier* barriers);
    reinterpret_cast<BarrierFn*>(barrierFn)(cmd, 1u, &b);
}

} // namespace

extern "C" void sub_e82d960(void* tracker, void* cmd, std::uint16_t handle, std::uint32_t newState) {
    // 0xe82d968  sub rsp,0x48        ; frame 0x48
    // 0xe82d96c  mov rax,[0x1230A0C0]
    // 0xe82d973  xor rax,rsp
    // 0xe82d976  mov [rsp+0x40],rax   ; stack cookie
    std::uint64_t cookie = native::gameData<std::uint64_t>(kCookieGlobal) ^
        reinterpret_cast<std::uint64_t>(&cookie);

    // All locals declared up front so gotos never skip an initialization (C2362).
    std::uint8_t* trk = static_cast<std::uint8_t*>(tracker);   // rcx -> r14
    std::uint8_t* cmdBuf = static_cast<std::uint8_t*>(cmd);    // rdx -> rsi
    std::uint64_t handle64 = handle;                           // r8w -> ebx/ebp (zero-extended)
    std::uint32_t newState32 = newState;                       // r9d -> edi

    std::uint32_t edi = newState32;      // newState
    std::uint32_t ebp = static_cast<std::uint32_t>(handle64); // handle
    std::uint8_t* rsi = cmdBuf;          // cmd
    std::uint8_t* r14 = trk;             // tracker
    std::uint8_t* r15 = trk + 8;         // tracker + 8  (lea r15,[rcx+8])
    std::uint64_t ebx = handle64;        // handle (zero-extended)
    std::uint8_t* rdi = nullptr;         // tracker->base (set on UAV paths)
    std::uint64_t r9 = 0;                // handle * 0xB8 (recomputed per path)
    std::uint64_t rcx = 0;               // computed resource-record address
    std::uint8_t* rax = nullptr;         // scratch
    std::uint8_t* r8 = nullptr;          // page-chain walk pointer
    std::uint64_t loopCnt = 0;           // page-hop counter
    std::uint64_t raxDiv = 0;            // r9 >> 0xF for the magic division
    unsigned __int64 hi = 0;             // magic-mul high half
    std::uint32_t eax2 = 0;              // ~hi
    StateRec* rec = nullptr;
    StateRec* rec2 = nullptr;
    ResRec* res = nullptr;
    void* pRes = nullptr;

    // 0xe82d97b  cmp r8w,0xFFFF
    // 0xe82d980  je 0xE82DC8A        ; handle == 0xFFFF -> return
    if (handle == 0xFFFF) {
        goto loc_e82dc8a;
    }

    // 0xe82d9a0  call 0xE83AED0        ; rec = sub_e83aed0(tracker+8, handle)
    rec = reinterpret_cast<StateRec*>(sub_e83aed0(r15, ebx));
    // 0xe82d9a5  cmp byte ptr [rax+8],0
    // 0xe82d9a9  je short 0xE82DA05    ; uninitialized -> tail call sub_e83b0e0 (noreturn)
    if (rec->init == 0) {
        goto loc_e82da05;
    }

    // 0xe82d9b1  call 0xE83AED0        ; rec = sub_e83aed0(tracker+8, handle)  (again)
    rec = reinterpret_cast<StateRec*>(sub_e83aed0(r15, ebx));
    // 0xe82d9b6  cmp [rax+4],edi
    // 0xe82d9b9  jne short 0xE82DA36   ; oldState != newState
    if (rec->state != edi) {
        goto loc_e82da36;
    }
    // 0xe82d9bb  cmp edi,8
    // 0xe82d9be  jne 0xE82DC8A         ; newState != 8 -> return
    if (edi != 8) {
        goto loc_e82dc8a;
    }
    // same-state UAV path: newState == 8 and oldState == newState == 8
    {
        // 0xe82d9c4  mov rdi,[r14]          ; rdi = tracker->base
        rdi = *reinterpret_cast<std::uint8_t**>(r14);
        // 0xe82d9cd  call 0xE83ABB0        ; res = sub_e83abb0(base, handle)
        res = reinterpret_cast<ResRec*>(sub_e83abb0(rdi, ebx));
        pRes = res->resource;
        // 0xe82d9d2  cmp ebx,0x1000
        // 0xe82d9d8  jb 0xE82DB60         ; handle < 0x1000
        if (ebx < 0x1000) {
            goto loc_e82db60;
        }
        // 0xe82d9de  cmp byte ptr [rdi+0xB8018],0
        // 0xe82d9e5  je 0xE82DB60         ; guard byte clear -> not paged
        if (rdi[kGuardFlagOff] == 0) {
            goto loc_e82db60;
        }
        // 0xe82d9eb  lea rdx,[0xF7F68E3]
        // 0xe82d9f2  xor ecx,ecx
        // 0xe82d9f4  call 0xBC5F110        ; sub_bc5f110(0, errString, 0, 0)
        sub_bc5f110(0, reinterpret_cast<const char*>(native::imageBase() + kErrStringRva), 0, 0);
        // 0xe82d9f9  imul r9,rbx,0xB8
        // 0xe82da00  jmp 0xE82DB73
        r9 = ebx * kRecordStride;
        goto loc_e82db73;
    }

loc_e82da36:
    // 0xe82da3c  call 0xE83AED0        ; rec = sub_e83aed0(tracker+8, handle)  (read oldState)
    rec2 = reinterpret_cast<StateRec*>(sub_e83aed0(r15, ebx));
    // 0xe82da41  mov ebp,[rax+4]        ; ebp = oldState
    ebp = rec2->state;
    // 0xe82da4a  call 0xE83AED0        ; rec = sub_e83aed0(tracker+8, handle)  (write)
    rec2 = reinterpret_cast<StateRec*>(sub_e83aed0(r15, ebx));
    // 0xe82da4f  mov [rax+4],edi        ; rec->state = newState
    rec2->state = edi;
    // 0xe82da52  mov r14,[r14]          ; r14 = tracker->base
    r14 = *reinterpret_cast<std::uint8_t**>(r14);
    // 0xe82da5b  call 0xE83ABB0        ; res = sub_e83abb0(base, handle)
    res = reinterpret_cast<ResRec*>(sub_e83abb0(r14, ebx));
    pRes = res->resource;
    // 0xe82da60  cmp ebx,0x1000
    // 0xe82da66  jb short 0xE82DA89     ; handle < 0x1000
    if (ebx < 0x1000) {
        goto loc_e82da89;
    }
    // 0xe82da68  cmp byte ptr [r14+0xB8018],0
    // 0xe82da70  je short 0xE82DA89     ; guard byte clear
    if (r14[kGuardFlagOff] == 0) {
        goto loc_e82da89;
    }
    // 0xe82da72  lea rdx,[0xF7F68E3]
    // 0xe82da79  xor ecx,ecx
    // 0xe82da7b  call 0xBC5F110
    sub_bc5f110(0, reinterpret_cast<const char*>(native::imageBase() + kErrStringRva), 0, 0);
    // 0xe82da80  imul r9,rbx,0xB8
    // 0xe82da87  jmp short 0xE82DA9C
    r9 = ebx * kRecordStride;
    goto loc_e82da9c;

loc_e82da89:
    // 0xe82da89  imul r9,rbx,0xB8
    r9 = ebx * kRecordStride;
    // 0xe82da90  cmp ebx,0xFFF
    // 0xe82da96  jbe 0xE82DC2D          ; handle <= 0xFFF -> inline region (Type 0)
    if (ebx <= 0xFFF) {
        goto loc_e82dc2d;
    }
    goto loc_e82da9c;

    // ------------------------------------------------------------------
    // Guarded paged array walk (entered when handle > 0xFFF and paged).
    // Computes rcx = address of the resource record for `handle`.
    // ------------------------------------------------------------------

loc_e82da9c:
    {
        // 0xe82da9c  lea rcx,[r9-0xB8000]
        rcx = r9 - kInlineRegionSize;
        // 0xe82daa3  mov rax,[r14+0xB8000]
        rax = *reinterpret_cast<std::uint8_t**>(r14 + kPageLinkOff);
        // 0xe82daaa  mov r8,[rax]
        r8 = *reinterpret_cast<std::uint8_t**>(rax);
        // 0xe82daad  cmp rcx,0xB8000
        // 0xe82dab4  jb 0xE82DB58       ; page 0 fits
        if (rcx < kPageSize) {
            // 0xe82db58  add rcx,r8 ; 0xe82db5b  jmp 0xE82DC33 (Type 0)
            rcx += reinterpret_cast<std::uint64_t>(r8);
            pRes = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
            emitBarrier(rsi, pRes, 0, ebp, edi);
            goto loc_e82dc8a;
        }
        // 0xe82daba  add r9,0xFFFFFFFFFFE90000   ; r9 -= 0x170000
        r9 -= kPageRegionBias;
        // 0xe82dac1  mov rax,r9
        // 0xe82dac4  shr rax,0xF          ; rax = r9 >> 15
        raxDiv = r9 >> 0xF;
        // 0xe82dac8  mov rdx,0xB21642C8590B217
        // 0xe82dad2  mul rdx              ; rdx:rax = raxDiv * magic  (high 64 -> rdx)
        // 0xe82dad5  mov eax,edx
        // 0xe82dad7  not eax
        // 0xe82dad9  test al,7
        // 0xe82dadb  je 0xE82DB03        ; skip page-hop loop when (al&7)==0
        hi = __umulh(raxDiv, kPagedReciprocal);
        eax2 = static_cast<std::uint32_t>(hi);
        eax2 = ~eax2;
        if ((eax2 & 7u) == 0u) {
            goto loc_e82db03;
        }
        // 0xe82dadd  inc edx
        // 0xe82dadf  and edx,7
        loopCnt = (hi + 1) & 7u;
        // 0xe82daf0..0xe82db01  page-hop loop: rcx -= 0xB8000; r8 = [r8+0xB8000]; dec rdx; jne
        while (loopCnt != 0u) {
            // 0xe82daf0  add rcx,0xFFFFFFFFFFF48000   ; rcx -= 0xB8000
            rcx -= kPageStep;
            // 0xe82daf7  mov r8,[r8+0xB8000]
            r8 = *reinterpret_cast<std::uint8_t**>(r8 + kPageLinkOff);
            // 0xe82dafe  dec rdx ; 0xe82db01  jne
            loopCnt -= 1u;
        }
    loc_e82db03:
        // 0xe82db03  cmp r9d,0x508000
        // 0xe82db0a  jb 0xE82DB58        ; r9 < 0x508000 -> done
        if (static_cast<std::uint32_t>(r9) < kLongLimit) {
            // 0xe82db58  add rcx,r8 ; Type 0
            rcx += reinterpret_cast<std::uint64_t>(r8);
            pRes = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
            emitBarrier(rsi, pRes, 0, ebp, edi);
            goto loc_e82dc8a;
        }
        // 0xe82db0c  nop [rax]
        // 0xe82db10..0xe82db56  7-link loop
        while (true) {
            // mov rax,[r8+0xB8000] x7
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            // 0xe82db41  add rcx,0xFFFFFFFFFFA40000   ; rcx -= 0x5C000
            rcx -= kLongStep;
            // 0xe82db48  mov r8,[rax+0xB8000]
            r8 = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            // 0xe82db4f  cmp rcx,0xB7FFF
            // 0xe82db56  ja 0xE82DB10
            if (rcx > kResidualLimit) {
                continue;
            }
            break;
        }
        // 0xe82db58  add rcx,r8 ; Type 0
        rcx += reinterpret_cast<std::uint64_t>(r8);
        pRes = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
        emitBarrier(rsi, pRes, 0, ebp, edi);
        goto loc_e82dc8a;
    }

loc_e82db60:
    {
        // 0xe82db60  imul r9,rbx,0xB8
        r9 = ebx * kRecordStride;
        // 0xe82db67  cmp ebx,0xFFF
        // 0xe82db6d  jbe 0xE82DC56      ; handle <= 0xFFF -> UAV inline (Type 2)
        if (ebx <= 0xFFF) {
            // 0xe82dc56  add rdi,r9 ; 0xe82dc59  mov rcx,rdi  (rdi=base from same-state path)
            rcx = reinterpret_cast<std::uint64_t>(rdi) + r9;
            pRes = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
            emitBarrierUav(rsi, pRes);
            goto loc_e82dc8a;
        }
        // 0xe82db73 path (UAV paged)
        goto loc_e82db73;
    }

loc_e82db73:
    {
        // 0xe82db73  lea rcx,[r9-0xB8000]
        rcx = r9 - kInlineRegionSize;
        // 0xe82db7a  mov rax,[rdi+0xB8000]
        rax = *reinterpret_cast<std::uint8_t**>(rdi + kPageLinkOff);
        // 0xe82db81  mov r8,[rax]
        r8 = *reinterpret_cast<std::uint8_t**>(rax);
        // 0xe82db84  cmp rcx,0xB8000
        // 0xe82db8b  jb 0xE82DC28        ; page 0 fits -> UAV (Type 2)
        if (rcx < kPageSize) {
            // 0xe82dc28  add rcx,r8 ; 0xe82dc2b  jmp short 0xE82DC5C  (UAV)
            rcx += reinterpret_cast<std::uint64_t>(r8);
            pRes = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
            emitBarrierUav(rsi, pRes);
            goto loc_e82dc8a;
        }
        // 0xe82db91  add r9,0xFFFFFFFFFFE90000   ; r9 -= 0x170000
        r9 -= kPageRegionBias;
        // 0xe82db98  mov rax,r9
        // 0xe82db9b  shr rax,0xF
        raxDiv = r9 >> 0xF;
        // 0xe82db9f  mov rdx,0xB21642C8590B217
        // 0xe82dba9  mul rdx
        // 0xe82dbac  mov eax,edx
        // 0xe82dbae  not eax
        // 0xe82dbb0  test al,7
        // 0xe82dbb2  je 0xE82DBD3
        hi = __umulh(raxDiv, kPagedReciprocal);
        eax2 = static_cast<std::uint32_t>(hi);
        eax2 = ~eax2;
        if ((eax2 & 7u) == 0u) {
            goto loc_e82dbd3;
        }
        // 0xe82dbb4  inc edx ; 0xe82dbb6  and edx,7
        loopCnt = (hi + 1) & 7u;
        // 0xe82dbc0..0xe82dbd1  page-hop loop
        while (loopCnt != 0u) {
            // 0xe82dbc0  add rcx,0xFFFFFFFFFFF48000   ; rcx -= 0xB8000
            rcx -= kPageStep;
            // 0xe82dbc7  mov r8,[r8+0xB8000]
            r8 = *reinterpret_cast<std::uint8_t**>(r8 + kPageLinkOff);
            // 0xe82dbce  dec rdx ; 0xe82dbd1  jne
            loopCnt -= 1u;
        }
    loc_e82dbd3:
        // 0xe82dbd3  cmp r9d,0x508000
        // 0xe82dbda  jb 0xE82DC28        ; r9 < 0x508000 -> UAV
        if (static_cast<std::uint32_t>(r9) < kLongLimit) {
            // 0xe82dc28  add rcx,r8 ; 0xe82dc2b  jmp short 0xE82DC5C
            rcx += reinterpret_cast<std::uint64_t>(r8);
            pRes = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
            emitBarrierUav(rsi, pRes);
            goto loc_e82dc8a;
        }
        // 0xe82dbdc  nop [rax]
        // 0xe82dbe0..0xe82dc26  7-link loop
        while (true) {
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            rax = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            // 0xe82dc11  add rcx,0xFFFFFFFFFFA40000   ; rcx -= 0x5C000
            rcx -= kLongStep;
            // 0xe82dc18  mov r8,[rax+0xB8000]
            r8 = *reinterpret_cast<std::uint8_t**>(rax + kPageLinkOff);
            // 0xe82dc1f  cmp rcx,0xB7FFF
            // 0xe82dc26  ja 0xE82DBE0
            if (rcx > kResidualLimit) {
                continue;
            }
            break;
        }
        // 0xe82dc28  add rcx,r8 ; 0xe82dc2b  jmp short 0xE82DC5C
        rcx += reinterpret_cast<std::uint64_t>(r8);
        pRes = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
        emitBarrierUav(rsi, pRes);
        goto loc_e82dc8a;
    }

loc_e82dc2d:
    // 0xe82dc2d  add r14,r9
    // 0xe82dc30  mov rcx,r14            ; inline: address = base + handle*0xB8 (Type 0)
    rcx = reinterpret_cast<std::uint64_t>(r14) + r9;
    pRes = *reinterpret_cast<void**>(reinterpret_cast<void*>(rcx));
    emitBarrier(rsi, pRes, 0, ebp, edi);
    goto loc_e82dc8a;

loc_e82da05:
    // 0xe82da05  mov rax,[rsp+0x40]
    // 0xe82da0a  xor rax,rsp
    // 0xe82da0d  mov rcx,[0x1230A0C0]
    // 0xe82da14  cmp rcx,rax
    // 0xe82da17  jne 0xE82DCAB         ; cookie mismatch -> sub_e951550 + int3
    // 0xe82da1d  mov rcx,r14
    // 0xe82da20  mov edx,ebp
    // 0xe82da22  mov r8d,edi
    // 0xe82da25  add rsp,0x48 ... pops
    // 0xe82da31  jmp 0xE83B0E0         ; tail call sub_e83b0e0(tracker, handle, newState) (noreturn)
    {
        std::uint64_t cookie2 = native::gameData<std::uint64_t>(kCookieGlobal) ^
            reinterpret_cast<std::uint64_t>(&cookie);
        if (cookie2 != cookie) {
            // 0xe82dcab  call 0xE951550 ; 0xe82dcb8  int3
            sub_e951550(cookie2);
            __debugbreak();
        }
        // tail call: sub_e83b0e0(tracker=r14/trk, handle=ebp, newState=edi)  [0xe82da1d..0xe82da22]
        // The original ends with `jmp 0xE83B0E0` (tail jump, no return address pushed). The equiv
        // emulator's boundary() pops [rsp] as the return address: for a `call` that is X+5, so we
        // end with `call sub_e83b0e0(...); return;` so the compiler emits `call; <epilogue>; ret`;
        // boundary() jumps to X+5 (=epilogue), which restores rsp and `ret` pops our entry RETURN
        // address -> clean return matching the original's `jmp`.
        sub_e83b0e0(trk, ebp, edi);
        return;
    }

loc_e82dc8a:
    // 0xe82dc8a  mov rax,[rsp+0x40]
    // 0xe82dc8f  xor rax,rsp
    // 0xe82dc92  mov rcx,[0x1230A0C0]
    // 0xe82dc99  cmp rcx,rax
    // 0xe82dc9c  jne short 0xE82DCAB   ; cookie mismatch -> sub_e951550 + int3
    // 0xe82dc9e  add rsp,0x48 ; pop... ; ret
    {
        std::uint64_t cookie2 = native::gameData<std::uint64_t>(kCookieGlobal) ^
            reinterpret_cast<std::uint64_t>(&cookie);
        if (cookie2 == cookie) {
            return;
        }
        // 0xe82dcab  call 0xE951550 ; 0xe82dcb8  int3
        sub_e951550(cookie2);
        __debugbreak();
    }
}

// Verbatim call instructions in [0xe82d960, 0xe82dcb9) (rdis `dis` output, two spaces after address):
#if 0
0xe82d9a0  call 0xE83AED0                                ; -> sub_e83aed0
0xe82d9b1  call 0xE83AED0                                ; -> sub_e83aed0
0xe82d9cd  call 0xE83ABB0                                ; -> sub_e83abb0
0xe82d9f4  call 0xBC5F110                                ; -> sub_bc5f110
0xe82da3c  call 0xE83AED0                                ; -> sub_e83aed0
0xe82da4a  call 0xE83AED0                                ; -> sub_e83aed0
0xe82da5b  call 0xE83ABB0                                ; -> sub_e83abb0
0xe82da7b  call 0xBC5F110                                ; -> sub_bc5f110
0xe82dcb3  call 0xE951550                                ; -> sub_e951550 (cookie mismatch path)
0xe82dc84  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (thunk -> vtable slot 26)
0xe82de89  call 0xE951550                                ; -> sub_e951550 (cookie mismatch path)
#endif

LIFT_FN(sub_e82d960, "sub_e82d960", 0xe82d960, sub_e82d960, nullptr);

} // namespace native::d3d12
