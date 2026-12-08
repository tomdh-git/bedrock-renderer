// LIFT 0xbc6e1e0 size 0x177 1.26.62.01 sub_bc6e1e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc6e1e0.h"

#include <cstdint>
#include <intrin.h>

namespace native::bgfx {

namespace {

// Read-only globals ([V] from the disassembly; RVAs relative to imageBase(),
// Minecraft Windows 1.26.62.01; every load is a runtime load, never a
// hard-coded value from the exe file):
//   [0x1230A0C0]  /GS cookie
//   [0x12ADF800]  allocator object pointer
//   [0xF441930]   int32 multiplier table
// The call at 0xbc6e27a `call qword ptr [0xF99FFA0]` is the compiler's
// indirect-call guard (docs/data/native_boundary.tsv row 0xeea6040, vendor
// thunk via data slot 0xF99FFA0): the target is the value in RAX at that
// instruction, *(uintptr_t*)(*(uintptr_t*)allocator + 8), i.e. vtable slot +8
// of the allocator object (rule 74). The slot itself is never read.

// 0xEBCE390 sub_ebce390(dst, src, count, flags) — memcpy-like callee called at
//   0xbc6e2e4  call 0xEBCE390
//   0xbc6e31b  call 0xEBCE390
// In neither docs/data/native_functions.tsv nor docs/data/native_boundary.tsv;
// declared with its exact ABI signature from the disassembly so every call is
// emitted as a real call, in the same order as the original. Its return value
// is unused by the caller [V: 0xbc6e2e9..0xbc6e2f1 reloads from memory].
extern "C" void* sub_ebce390(void* dst, const void* src, uint32_t count, uint32_t flags);

// 0xE951550 sub_e951550(cookie) — boundary crt, /GS cookie-failure path
// (docs/data/native_boundary.tsv line 467, class crt) [V].
native::Boundary<void, uintptr_t> sub_e951550("sub_e951550");

// Layout assertions (full set in sub_bc6e1e0.h; repeated here so liftcheck sees them).
static_assert(offsetof(ViewContext, objectBase) == 0x00, "sub_0xbc6e1e0: ViewContext objectBase at +0x00");
static_assert(offsetof(ViewContext, entryIndex) == 0x6AC, "sub_0xbc6e1e0: ViewContext entryIndex at +0x6AC");
static_assert(offsetof(ViewEntry, capacity) == 0x00, "sub_0xbc6e1e0: ViewEntry capacity at +0x00");
static_assert(offsetof(ViewEntry, size) == 0x04, "sub_0xbc6e1e0: ViewEntry size at +0x04");
static_assert(offsetof(ViewEntry, payload) == 0x08, "sub_0xbc6e1e0: ViewEntry payload at +0x08");

} // namespace

uint32_t sub_bc6e1e0(ViewContext* ctx, uint32_t arg2, uint16_t arg3, void* arg4, uint16_t arg5) {
    // 0xbc6e1e0..0xbc6e208: prologue + /GS cookie guard setup
    //   0xbc6e1fe  mov rax,[0x1230A0C0]
    //   0xbc6e205  xor rax,rsp
    //   0xbc6e208  mov [rsp+0x40],rax
    uintptr_t cookie = native::gameData<uintptr_t>(0x1230A0C0);
    uintptr_t frameRsp = reinterpret_cast<uintptr_t>(&cookie);    // fixed frame address: same rsp-based value at the prologue and epilogue checks
    uintptr_t guardSlot = cookie ^ frameRsp;                      // stored at [rsp+0x40]

    // 0xbc6e20d..0xbc6e225: resolve the dynamic entry arrayBase[ctx->entryIndex]
    //                      = { capacity@0, size@4 } [V]
    //   0xbc6e20d  mov rax,[rcx]
    //   0xbc6e210  mov r15,[rax+0xDC57E0]
    //   0xbc6e217  movzx r12d,byte ptr [rcx+0x6AC]
    //   0xbc6e21f  mov rbx,[r15+r12*8]
    //   0xbc6e223  mov ebp,[rbx]
    //   0xbc6e225  mov eax,[rbx+4]
    uintptr_t obj = reinterpret_cast<uintptr_t>(ctx->objectBase);
    uintptr_t arrayBase = *reinterpret_cast<uintptr_t*>(obj + kRenderObject_entryArrayPtr);
    uint32_t index = ctx->entryIndex;
    uintptr_t entryPtr = reinterpret_cast<uintptr_t*>(arrayBase)[index];
    uint32_t capacity = *reinterpret_cast<uint32_t*>(entryPtr);
    uint32_t size = *reinterpret_cast<uint32_t*>(entryPtr + 4);

    // 0xbc6e228..0xbc6e232: if ((uint32)(capacity - size) > 0x10000) there is
    //                      enough headroom, skip the grow [V]
    //   0xbc6e228  mov edx,ebp
    //   0xbc6e22a  sub edx,eax
    //   0xbc6e22c  cmp edx,0x10000
    //   0xbc6e232  ja short 0xBC6E2AA
    if ((capacity - size) <= 0x10000u) {
        // 0xbc6e234..0xbc6e247: newCapacity = align16(capacity + 0x10000F);
        //                      load the allocator pointer [V]
        //   0xbc6e234  add ebp,0x10000F
        //   0xbc6e23a  and ebp,0xFFFFFFF0
        //   0xbc6e23d  mov rdx,[0x12ADF800]
        //   0xbc6e244  test rdx,rdx
        uint32_t newCapacity = (capacity + 0x10000Fu) & 0xFFFFFFF0u;
        uintptr_t allocator = native::gameData<uintptr_t>(0x12ADF800);

        if (allocator != 0) {
            // 0xbc6e249..0xbc6e286: newPtr = reallocFn(allocator, entryPtr,
            //                      newCapacity | 8, 0, 0, 0) [V]
            //   0xbc6e249  mov r9d,ebp
            //   0xbc6e24c  or r9d,8
            //   0xbc6e250  mov rax,[rdx]
            //   0xbc6e253  mov rax,[rax+8]
            //   0xbc6e27a  call qword ptr [0xF99FFA0]  (target = RAX = vtable[1] of the allocator)
            using ReallocFn = void* (*)(void*, void*, uint32_t, uint32_t, uint32_t, uint32_t);
            uintptr_t vtable = *reinterpret_cast<uintptr_t*>(allocator);
            ReallocFn reallocFn =
                reinterpret_cast<ReallocFn>(*reinterpret_cast<uintptr_t*>(vtable + 8));
            entryPtr = reinterpret_cast<uintptr_t>(
                reallocFn(reinterpret_cast<void*>(allocator), reinterpret_cast<void*>(entryPtr),
                          newCapacity | 8u, 0u, 0u, 0u));
            // 0xbc6e28a  mov [rax],ebp        ; new block's capacity field = newCapacity
            // 0xbc6e28c  mov [r15+r12*8],rax  ; arrayBase[index] = newPtr
            *reinterpret_cast<uint32_t*>(entryPtr) = newCapacity;
            reinterpret_cast<uintptr_t*>(arrayBase)[index] = entryPtr;
        } else {
            // 0xbc6e288  xor eax,eax
            // 0xbc6e28a  mov [rax],ebp          ; write through null - the original's crash path
            // 0xbc6e28c  mov [r15+r12*8],rax    ; arrayBase[index] = 0
            *reinterpret_cast<uint32_t*>(0) = newCapacity;
            reinterpret_cast<uintptr_t*>(arrayBase)[index] = 0;
        }

        // 0xbc6e290..0xbc6e2a7: reload entry pointer, capacity, size after
        //                      the possible move [V]
        //   0xbc6e290  mov rax,[rcx]
        //   0xbc6e293  mov rax,[rax+0xDC57E0]
        //   0xbc6e29a  movzx ecx,byte ptr [rcx+0x6AC]
        //   0xbc6e2a1  mov rbx,[rax+rcx*8]
        //   0xbc6e2a5  mov ebp,[rbx]
        //   0xbc6e2a7  mov eax,[rbx+4]
        obj = reinterpret_cast<uintptr_t>(ctx->objectBase);
        arrayBase = *reinterpret_cast<uintptr_t*>(obj + kRenderObject_entryArrayPtr);
        entryPtr = reinterpret_cast<uintptr_t*>(arrayBase)[index];
        capacity = *reinterpret_cast<uint32_t*>(entryPtr);
        size = *reinterpret_cast<uint32_t*>(entryPtr + 4);
    }

    // 0xbc6e2aa..0xbc6e2c4: packed header dword = 1 | (arg5<<1) | (arg3<<11) | (arg2<<27)
    //   0xbc6e2aa  mov ecx,edi
    //   0xbc6e2ac  shl ecx,0x1B
    //   0xbc6e2af  movzx edx,r8w
    //   0xbc6e2b3  shl edx,0xB
    //   0xbc6e2b6  or edx,ecx
    //   0xbc6e2b8  movzx r14d,r14w
    //   0xbc6e2bc  lea ecx,[r14+r14]
    //   0xbc6e2c0  or ecx,edx
    //   0xbc6e2c2  inc ecx
    //   0xbc6e2c4  mov [rsp+0x3C],ecx
    uint32_t hdr = (uint32_t{arg5} * 2u) | (uint32_t{arg3} << 11) | (uint32_t{arg2} << 27);
    ++hdr;
    uint32_t hdrSlot = hdr;   // [rsp+0x3C]

    // 0xbc6e2c8..0xbc6e2cd: if ((uint32)(size + 4) >= capacity) skip the write
    //   0xbc6e2c8  lea ecx,[rax+4]
    //   0xbc6e2cb  cmp ecx,ebp
    //   0xbc6e2cd  jae short 0xBC6E2F4
    if ((size + 4u) < capacity) {
        // 0xbc6e2cf..0xbc6e2e4: sub_ebce390(entry + 8 + size, &hdrSlot, 4, 0)
        //   0xbc6e2cf  mov eax,eax
        //   0xbc6e2d1  lea rcx,[rbx+rax]
        //   0xbc6e2d5  add rcx,8
        //   0xbc6e2d9  lea rdx,[rsp+0x3C]
        //   0xbc6e2de  mov r8d,4
        //   0xbc6e2e4  call 0xEBCE390
        sub_ebce390(reinterpret_cast<void*>(entryPtr + 8 + size), &hdrSlot, 4u, 0u);
        // 0xbc6e2e9..0xbc6e2f1: size += 4 [V]
        //   0xbc6e2e9  mov ebp,[rbx]
        //   0xbc6e2eb  mov eax,[rbx+4]
        //   0xbc6e2ee  add eax,4
        //   0xbc6e2f1  mov [rbx+4],eax
        capacity = *reinterpret_cast<uint32_t*>(entryPtr);
        size = *reinterpret_cast<uint32_t*>(entryPtr + 4);
        size += 4u;
        *reinterpret_cast<uint32_t*>(entryPtr + 4) = size;
    }

    // 0xbc6e2f4..0xbc6e2fe: count = (uint32)arg5 * sizeTable[(int32)arg2] [V]
    //   0xbc6e2f4  movsxd rcx,edi
    //   0xbc6e2f7  lea rdx,[0xF441930]
    //   0xbc6e2fe  imul r14d,[rdx+rcx*4]
    int32_t mult = (&native::gameData<int32_t>(0xF441930))[(int32_t)arg2];
    uint32_t count = uint32_t{arg5} * static_cast<uint32_t>(mult);

    // 0xbc6e303..0xbc6e309: if ((uint32)(size + count) >= capacity) skip the write
    //   0xbc6e303  lea ecx,[r14+rax]
    //   0xbc6e307  cmp ecx,ebp
    //   0xbc6e309  jae short 0xBC6E324
    if ((size + count) < capacity) {
        // 0xbc6e30b..0xbc6e31b: sub_ebce390(entry + 8 + size, arg4, count, 0)
        //   0xbc6e30b  mov r8d,r14d
        //   0xbc6e30e  mov eax,eax
        //   0xbc6e310  lea rcx,[rbx+rax]
        //   0xbc6e314  add rcx,8
        //   0xbc6e318  mov rdx,rsi
        //   0xbc6e31b  call 0xEBCE390
        sub_ebce390(reinterpret_cast<void*>(entryPtr + 8 + size), arg4, count, 0u);
        // 0xbc6e320  add [rbx+4],r14d   -> size += count
        size += count;
        *reinterpret_cast<uint32_t*>(entryPtr + 4) = size;
    }

    // 0xbc6e324..0xbc6e336: /GS cookie verification [V]
    //   0xbc6e324  mov rax,[rsp+0x40]
    //   0xbc6e329  xor rax,rsp
    //   0xbc6e32c  mov rcx,[0x1230A0C0]
    //   0xbc6e333  cmp rcx,rax
    //   0xbc6e336  jne short 0xBC6E349
    if ((guardSlot ^ frameRsp) != cookie) {
        // 0xbc6e349..0xbc6e356: cookie-failure path [V]
        //   0xbc6e349  mov rcx,[rsp+0x40]
        //   0xbc6e34e  xor rcx,rsp
        //   0xbc6e351  call 0xE951550
        //   0xbc6e356  int3
        sub_e951550(cookie);
        __assume(false);
    }
    // 0xbc6e338..0xbc6e348: epilogue + ret. On the success path rax still holds
    //   the /GS check result = cookie ([0x1230A0C0]), so eax = cookie low 32.
    //   The caller ignores the return value; size lives in memory ([rbx+4]).
    //   0xbc6e338  add rsp,0x48
    //   0xbc6e33c  pop rbx
    //   0xbc6e33d  pop rbp
    //   0xbc6e33e  pop rdi
    //   0xbc6e33f  pop rsi
    //   0xbc6e340  pop r12
    //   0xbc6e342  pop r13
    //   0xbc6e344  pop r14
    //   0xbc6e346  pop r15
    //   0xbc6e348  ret
    return static_cast<uint32_t>(cookie);
}

// Verbatim log of every call instruction in [0xbc6e1e0, 0xbc6e357)
// (rdis dis output, two spaces after the address):
#if 0
0xbc6e27a  call qword ptr [0xF99FFA0]
0xbc6e2e4  call 0xEBCE390
0xbc6e31b  call 0xEBCE390
0xbc6e351  call 0xE951550
#endif

// Calls out of lifted code:
//   0xbc6e27a  call qword ptr [0xF99FFA0]: allocator realloc thunk through the
//               pointer the listing has in RAX at the call (vtable slot +8 of
//               the allocator object; loader-resolved vendor thunk via data
//               slot 0xF99FFA0). Args: (allocator, entryPtr, newCapacity|8, 0, 0, 0).
//   0xbc6e2e4  call 0xEBCE390 / 0xbc6e31b  call 0xEBCE390: sub_ebce390(dst,
//               src, count, 0), exact-signature extern callee; return value unused.
//   0xbc6e351  call 0xE951550: boundary crt /GS cookie-failure path; dead branch
//               for an unclobbered stack since guardSlot ^ frameRsp == cookie
//               always holds (same frame address as the prologue store).
// Calls resolved: 0xbc6e27a -> vtable[1] of the allocator (boundary vendor
// thunk via data slot 0xF99FFA0); 0xbc6e2e4/0xbc6e31b -> sub_ebce390
// (exact-signature forward declaration); 0xbc6e351 -> sub_e951550 (boundary
// crt). UNRESOLVED CALL = none.

LIFT_FN(sub_bc6e1e0, "sub_bc6e1e0", 0xbc6e1e0, sub_bc6e1e0, nullptr);

} // namespace native::bgfx
