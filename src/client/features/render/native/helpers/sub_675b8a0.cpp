// LIFT 0x675b8a0 size 0x26b 1.26.62.01 sub_675b8a0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_675b8a0.h"


// Layout assertions for liftcheck
static_assert(sizeof(native::helpers::FrameGraphNode) >= 0xd8, "FrameGraphNode layout");
static_assert(sizeof(native::helpers::FrameGraphNodeConst) >= 0xd8, "FrameGraphNodeConst layout");
static_assert(offsetof(native::helpers::FrameGraphNode, refCount) == 0x8, "FrameGraphNode refCount offset");
static_assert(offsetof(native::helpers::FrameGraphNode, ssLen) == 0x28, "FrameGraphNode ssLen offset");
static_assert(offsetof(native::helpers::FrameGraphNode, ssCap) == 0x40, "FrameGraphNode ssCap offset");

namespace native::helpers {

LIFT_FN(sub_675b8a0, "sub_675b8a0", 0x675b8a0, sub_675b8a0, nullptr);

// Verbatim call instructions from the disassembly of [0x675b8a0, 0x675bb0b) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x675b8e4  call qword ptr [0xF99FFA0]
0x675b8fa  call qword ptr [0xF99FFA0]
0x675b952  call 0xE935700
0x675bb04  call qword ptr [0xF9A8C78]
#endif

// Forward declarations for callees in the lift set
extern "C" void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);

FrameGraphNode* sub_675b8a0(FrameGraphNode* dest, const FrameGraphNodeConst* src) {
    // 0x675b8a0..0x675b8b6: basic block 0
    // 0x675b8a0  push rsi
    // 0x675b8a1  push rdi
    // 0x675b8a2  push rbx
    // 0x675b8a3  sub rsp,0x30
    // 0x675b8a7  mov rdi,rdx        ; rdi = src
    // 0x675b8aa  mov rsi,rcx        ; rsi = dest
    // 0x675b8ad  mov rax,[rdx+8]    ; rax = src->refCount
    // 0x675b8b1  test rax,rax
    // 0x675b8b4  je short 0x675B8C0 ; if src->refCount == 0 goto L_0x675b8c0
    // -> if *(a1+0x8) == 0 goto L_0x675b8c0
    // -> if *(a1+0x8) != 0 goto L_0x675b8b6
    std::uint32_t* srcRefCount = src->refCount;
    if (srcRefCount == nullptr) {
        srcRefCount = nullptr; // L_0x675b8c0: xor eax,eax
    } else {
        // 0x675b8b6..0x675b8c0: basic block 1
        // 0x675b8b6  lock inc dword ptr [rax+8]  ; increment weak ref count (at refCount+8)
        // 0x675b8ba  mov rax,[rdi+8]             ; rax = src->refCount (again)
        // 0x675b8be  jmp short 0x675B8C2         ; goto L_0x675b8c2
        _InterlockedIncrement(reinterpret_cast<long*>(srcRefCount + 2)); // +8 bytes = 2 dwords
        srcRefCount = src->refCount;
    }

    // 0x675b8c2..0x675b8d5: basic block 3
    // 0x675b8c2  mov rcx,[rdi]           ; rcx = src->vtable
    // 0x675b8c5  mov [rsi],rcx           ; dest->vtable = src->vtable
    // 0x675b8c8  mov rbx,[rsi+8]         ; rbx = dest->refCount (old)
    // 0x675b8cc  mov [rsi+8],rax         ; dest->refCount = srcRefCount (or 0)
    // 0x675b8d0  test rbx,rbx            ; if old dest->refCount == 0
    // 0x675b8d3  je short 0x675B900      ; goto L_0x675b900
    // -> if *(a0+0x8) == 0 goto L_0x675b900
    // -> if *(a0+0x8) != 0 goto L_0x675b8d5
    dest->vtable = src->vtable;
    std::uint32_t* oldDestRefCount = dest->refCount;
    dest->refCount = srcRefCount;
    if (oldDestRefCount != nullptr) {
        // 0x675b8d5..0x675b8db: basic block 4
        // 0x675b8d5  lock dec dword ptr [rbx+8]  ; decrement weak ref count
        // 0x675b8d9  jne short 0x675B900         ; if weakRefs != 0 goto L_0x675b900
        // -> if (Dec *u32(*(a0+0x8)+0x8), ?) != 0 goto L_0x675b900
        // -> if (Dec *u32(*(a0+0x8)+0x8), ?) == 0 goto L_0x675b8db
        long weakRefsAfterDec = _InterlockedDecrement(reinterpret_cast<long*>(oldDestRefCount + 2));
        if (weakRefsAfterDec == 0) {
            // 0x675b8db..0x675b8f0: basic block 5
            // 0x675b8db  mov rax,[rbx]           ; rax = oldDestRefCount->vtable
            // 0x675b8de  mov rax,[rax]           ; rax = vtable[0] (destructor/Release)
            // 0x675b8e1  mov rcx,rbx             ; rcx = oldDestRefCount
            // 0x675b8e4  call qword ptr [0xF99FFA0] ; call vtable[0](oldDestRefCount)
            // 0x675b8ea  lock dec dword ptr [rbx+0xC] ; decrement strong ref count (at +0xC)
            // 0x675b8ee  jne short 0x675B900     ; if strongRefs != 0 goto L_0x675b900
            // -> if (Dec *u32(*(a0+0x8)+0xC), ?) != 0 goto L_0x675b900
            // -> if (Dec *u32(*(a0+0x8)+0xC), ?) == 0 goto L_0x675b8f0
            {
                void** vtable = *reinterpret_cast<void***>(oldDestRefCount);
                using ReleaseFn = void(*)(void*);
                ReleaseFn release = reinterpret_cast<ReleaseFn>(vtable[0]);
                release(oldDestRefCount);
            }
            long strongRefsAfterDec = _InterlockedDecrement(reinterpret_cast<long*>(oldDestRefCount + 3)); // +0xC = 3 dwords
            if (strongRefsAfterDec == 0) {
                // 0x675b8f0..0x675b900: basic block 6
                // 0x675b8f0  mov rax,[rbx]           ; rax = oldDestRefCount->vtable
                // 0x675b8f3  mov rax,[rax+8]         ; rax = vtable[1] (delete/free)
                // 0x675b8f7  mov rcx,rbx             ; rcx = oldDestRefCount
                // 0x675b8fa  call qword ptr [0xF99FFA0] ; call vtable[1](oldDestRefCount)
                // -> if fallthrough goto L_0x675b900
                void** vtable = *reinterpret_cast<void***>(oldDestRefCount);
                using DeleteFn = void(*)(void*);
                DeleteFn deleteFn = reinterpret_cast<DeleteFn>(vtable[1]);
                deleteFn(oldDestRefCount);
            }
        }
    }

    // 0x675b900..0x675b915: basic block 7
    // 0x675b900  mov rax,[rdi+0x20]      ; rax = src->data2
    // 0x675b904  mov [rsi+0x20],rax      ; dest->data2 = src->data2
    // 0x675b908  movups xmm0,[rdi+0x10]  ; xmm0 = src->data1 (16 bytes)
    // 0x675b90c  movups [rsi+0x10],xmm0  ; dest->data1 = src->data1
    // 0x675b910  cmp rsi,rdi             ; if dest == src
    // 0x675b913  je short 0x675B991      ; goto L_0x675b991 (skip string copy)
    // -> if a0 == a1 goto L_0x675b991
    // -> if a0 != a1 goto L_0x675b915
    dest->data2 = src->data2;
    dest->data1[0] = src->data1[0];
    dest->data1[1] = src->data1[1];
    if (dest == reinterpret_cast<const FrameGraphNode*>(src)) {
        goto COPY_FLOATS;
    }

    // 0x675b915..0x675b923: basic block 8
    // 0x675b915  lea rbx,[rsi+0x28]      ; rbx = &dest->ssLen (string buffer start)
    // 0x675b919  mov rax,[rsi+0x40]      ; rax = dest->ssCap
    // 0x675b91d  cmp rax,0x10            ; if capacity < 0x10 (small string)
    // 0x675b921  jb short 0x675B957      ; goto L_0x675b957 (small string copy)
    // -> if *(a0+0x40) <u 0x10 goto L_0x675b957
    // -> if *(a0+0x40) >=u 0x10 goto L_0x675b923
    {
        char* destStrBuf = &dest->ssLen; // points to ssLen at +0x28
        std::uint64_t destCap = dest->ssCap;
        if (destCap >= 0x10) {
            // 0x675b923..0x675b933: basic block 9
            // 0x675b923  mov rcx,[rbx]           ; rcx = dest->ssPtr (heap pointer)
            // 0x675b926  lea rdx,[rax+1]         ; rdx = destCap + 1 (new size with null)
            // 0x675b92a  cmp rdx,0x1000          ; if newSize < 0x1000
            // 0x675b931  jb short 0x675B952      ; goto L_0x675b952 (call free)
            // -> if *(a0+0x40)+0x1 <u 0x1000 goto L_0x675b952
            // -> if *(a0+0x40)+0x1 >=u 0x1000 goto L_0x675b933
            void* heapPtr = *reinterpret_cast<void**>(destStrBuf); // reads 8 bytes at +0x28 (heap pointer)
            std::uint64_t newSize = destCap + 1;
            if (newSize < 0x1000) {
                // 0x675b952..0x675b957: basic block 12
                // 0x675b952  call 0xE935700          ; call free function (sub_e935700)
                // -> if fallthrough goto L_0x675b957
                sub_e935700(heapPtr, reinterpret_cast<void*>(newSize), nullptr, nullptr);
            } else {
                // 0x675b933..0x675b948: basic block 10
                // 0x675b933  mov r8,[rcx-8]          ; r8 = allocation header (size)
                // 0x675b937  add rcx,0xFFFFFFFFFFFFFFF8 ; rcx = rcx - 8 (point to header)
                // 0x675b93b  sub rcx,r8              ; rcx = header - allocationSize
                // 0x675b93e  cmp rcx,0x20            ; if (header - allocSize) >= 0x20
                // 0x675b942  jae 0x675BAF1           ; goto L_0x675baf1 (invalid free, call abort)
                // -> if (*(a0+0x28)-0x8 - *(*(a0+0x28)-0x8)) >=u 0x20 goto L_0x675baf1
                // -> if (*(a0+0x28)-0x8 - *(*(a0+0x28)-0x8)) <u 0x20 goto L_0x675b948
                std::uint64_t allocHeader = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(heapPtr) - 8);
                char* headerPtr = reinterpret_cast<char*>(heapPtr) - 8;
                std::uint64_t diff = headerPtr - reinterpret_cast<char*>(allocHeader);
                if (diff >= 0x20) {
                    goto ABORT_PATH;
                }

                // 0x675b948..0x675b952: basic block 11
                // 0x675b948  add rax,0x28            ; rax = destCap + 0x28
                // 0x675b94c  mov rdx,rax             ; rdx = size to free
                // 0x675b94f  mov rcx,r8              ; rcx = allocation header pointer
                // -> if fallthrough goto L_0x675b952
                std::uint64_t freeSize = destCap + 0x28;
                void* freePtr = reinterpret_cast<void*>(allocHeader);
                sub_e935700(freePtr, reinterpret_cast<void*>(freeSize), nullptr, nullptr);
            }
        }

        // 0x675b957..0x675b991: basic block 13
        // 0x675b957  lea rax,[rdi+0x28]      ; rax = &src->ssLen (src string buffer)
        // 0x675b95b  mov qword ptr [rsi+0x38],0 ; dest->ssPtr = 0
        // 0x675b963  mov qword ptr [rsi+0x40],0xF ; dest->ssCap = 0xF (inline capacity)
        // 0x675b96b  mov byte ptr [rsi+0x28],0  ; dest->ssLen = 0
        // 0x675b96f  movups xmm0,[rax]       ; xmm0 = src inline buffer (16 bytes at +0x28)
        // 0x675b972  movups xmm1,[rax+0x10]  ; xmm1 = src inline buffer +16
        // 0x675b976  movups [rbx+0x10],xmm1  ; dest inline buffer +16 = xmm1
        // 0x675b97a  movups [rbx],xmm0       ; dest inline buffer = xmm0
        // 0x675b97d  mov qword ptr [rdi+0x38],0 ; src->ssPtr = 0
        // 0x675b985  mov qword ptr [rdi+0x40],0xF ; src->ssCap = 0xF
        // 0x675b98d  mov byte ptr [rdi+0x28],0  ; src->ssLen = 0
        // -> if fallthrough goto L_0x675b991
        const char* srcStrBuf = &src->ssLen;
        dest->ssPtr = 0;
        dest->ssCap = 0xF;
        dest->ssLen = 0;
        // Copy 32 bytes of inline string buffer (ssLen + pad + ssPtr/inline data)
        *reinterpret_cast<__m128i*>(&dest->ssLen) = *reinterpret_cast<const __m128i*>(srcStrBuf);
        *reinterpret_cast<__m128i*>(reinterpret_cast<char*>(&dest->ssLen) + 0x10) = 
            *reinterpret_cast<const __m128i*>(srcStrBuf + 0x10);
        // Clear source string (move semantics)
        const_cast<FrameGraphNodeConst*>(src)->ssPtr = 0;
        const_cast<FrameGraphNodeConst*>(src)->ssCap = 0xF;
        const_cast<FrameGraphNodeConst*>(src)->ssLen = 0;
    }

    // 0x675b991..0x675baf1: basic block 14
    // Copy all the float parameters and matrix data
COPY_FLOATS:;
    dest->flags2 = src->flags2;  // +0x4c: movzx eax,word [rdi+0x4C]; mov [rsi+0x4C],ax
    dest->flags1 = src->flags1;  // +0x48: mov eax,[rdi+0x48]; mov [rsi+0x48],eax
    dest->flags3 = src->flags3;  // +0x50: movzx eax,byte [rdi+0x50]; mov [rsi+0x50],al

    // Matrix rows (3 rows x 16 bytes = 48 bytes at +0x54, +0x64, +0x74)
    dest->matRow0[0] = src->matRow0[0];
    dest->matRow0[1] = src->matRow0[1];
    dest->matRow1[0] = src->matRow1[0];
    dest->matRow1[1] = src->matRow1[1];
    dest->matRow2[0] = src->matRow2[0];
    dest->matRow2[1] = src->matRow2[1];
    // Note: the original also does movups at 0x7e (overlaps matRow2), but we cover it with matRow2

    // Float parameters (18 floats at +0x90 to +0xd4)
    dest->param0 = src->param0;
    dest->param1 = src->param1;
    dest->param2 = src->param2;
    dest->param3 = src->param3;
    dest->param4 = src->param4;
    dest->param5 = src->param5;
    dest->param6 = src->param6;
    dest->param7 = src->param7;
    dest->param8 = src->param8;
    dest->param9 = src->param9;
    dest->param10 = src->param10;
    dest->param11 = src->param11;
    dest->param12 = src->param12;
    dest->param13 = src->param13;
    dest->param14 = src->param14;
    dest->param15 = src->param15;
    dest->param16 = src->param16;
    dest->param17 = src->param17;

    // 0x675bae6  mov rax,rsi
    // 0x675bae9  add rsp,0x30
    // 0x675baed  pop rbx
    // 0x675baee  pop rdi
    // 0x675baef  pop rsi
    // 0x675baf0  ret
    return dest;

    // 0x675baf1..0x675bb0b: basic block 15 (abort path)
    // 0x675baf1  mov qword ptr [rsp+0x20],0
    // 0x675bafa  xor ecx,ecx
    // 0x675bafc  xor edx,edx
    // 0x675bafe  xor r8d,r8d
    // 0x675bb01  xor r9d,r9d
    // 0x675bb04  call qword ptr [0xF9A8C78]  ; call abort/terminate function
    // 0x675bb0a  int3
ABORT_PATH:;
    // Call the abort function pointer at data slot 0xF9A8C78
    using AbortFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);
    AbortFn abortFn = native::gameData<AbortFn>(0xF9A8C78);
    abortFn(0, 0, 0, 0);
    __debugbreak(); // int3
    return nullptr; // unreachable
}

} // namespace native::helpers