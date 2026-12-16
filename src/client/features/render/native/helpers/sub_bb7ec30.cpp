// LIFT 0xbb7ec30 size 0x2b8 1.26.62.01 sub_bb7ec30
#include "client/features/render/native/helpers/sub_bb7ec30.h"
#include "client/features/render/native/helpers/sub_bb66e20.h"
#include "client/features/render/native/helpers/sub_5669ae0.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bb7ec30, "sub_bb7ec30", 0xbb7ec30, sub_bb7ec30, nullptr);

// Layout assertions mirroring sub_bb7ec30.h (offsets proven from the listing).
static_assert(SubBb7ec30StackLayout::kOutFieldA8 == 0x68, "sub_bb7ec30 out field at +0xA8");
static_assert(SubBb7ec30StackLayout::kSentinel == 0x248, "sub_bb7ec30 sentinel at +0x248");
static_assert(SubBb7ec30StackLayout::kObj190 == 0x190, "sub_bb7ec30 obj190 at +0x190");
static_assert(SubBb7ec30StackLayout::kObj190Flag == 0x1A0, "sub_bb7ec30 obj190 flag at +0x1A0");
static_assert(SubBb7ec30StackLayout::kObj1b0 == 0x1B0, "sub_bb7ec30 obj1b0 at +0x1B0");
static_assert(SubBb7ec30StackLayout::kObj1c8 == 0x1C8, "sub_bb7ec30 obj1c8 at +0x1C8");
static_assert(SubBb7ec30StackLayout::kString1 == 0x1E0, "sub_bb7ec30 string1 at +0x1E0");
static_assert(SubBb7ec30StackLayout::kString2 == 0x208, "sub_bb7ec30 string2 at +0x208");
static_assert(SubBb7ec30StackLayout::kVec == 0x238, "sub_bb7ec30 vec at +0x238");
static_assert(SubBb7ec30StackLayout::kParamA4 == 0x290, "sub_bb7ec30 param a4 at entry rsp+0x28");
static_assert(SubBb7ec30StackLayout::kParamA5 == 0x298, "sub_bb7ec30 param a5 at entry rsp+0x30");
static_assert(SubBb7ec30StackLayout::kParamA6 == 0x2A0, "sub_bb7ec30 param a6 at entry rsp+0x38");
static_assert(SubBb7ec30StackLayout::kParamA7 == 0x2A8, "sub_bb7ec30 param a7 at entry rsp+0x40");
static_assert(SubBb7ec30StackLayout::kParamA8 == 0x2B0, "sub_bb7ec30 param a8 at entry rsp+0x48");
static_assert(SubBb7ec30Obj1c8Layout::kField00 == 0x00, "sub_bb7ec30 obj1c8 field at +0x00");
static_assert(SubBb7ec30Obj1c8Layout::kField08 == 0x08, "sub_bb7ec30 obj1c8 field at +0x08");
static_assert(SubBb7ec30Obj1c8Layout::kField10Byte == 0x10, "sub_bb7ec30 obj1c8 byte at +0x10");
static_assert(SubBb7ec30Obj1c8Layout::kStr1Ptr == 0x18, "sub_bb7ec30 obj1c8 string1 ptr at +0x18");
static_assert(SubBb7ec30Obj1c8Layout::kStr1Size == 0x28, "sub_bb7ec30 obj1c8 string1 size at +0x28");
static_assert(SubBb7ec30Obj1c8Layout::kStr1Cap == 0x30, "sub_bb7ec30 obj1c8 string1 cap at +0x30");
static_assert(SubBb7ec30Obj1c8Layout::kField38 == 0x38, "sub_bb7ec30 obj1c8 field at +0x38");
static_assert(SubBb7ec30Obj1c8Layout::kStr2Ptr == 0x40, "sub_bb7ec30 obj1c8 string2 ptr at +0x40");
static_assert(SubBb7ec30Obj1c8Layout::kStr2Cap == 0x58, "sub_bb7ec30 obj1c8 string2 cap at +0x58");
static_assert(SubBb7ec30Obj1c8Layout::kField60 == 0x60, "sub_bb7ec30 obj1c8 field at +0x60");

// Boundary wrappers for the callees outside the lift set for this unit.
namespace {
    native::Boundary<void, void*, std::uint64_t, void*, const char*> gSub9d6d0{"sub_9d6d0"};
    native::Boundary<void, void*> gSub9bc830{"sub_9bc830"};
    native::Boundary<void, void*, void*, void*, void*, void*, void*> gSubBc0fd00{"sub_bc0fd00"};
    native::Boundary<void*, void*, std::uint64_t> gSubE935700{"sub_e935700"};

    // 0xbb7eece..0xbb7eee7: xor-zero five arguments (the fifth stored at
    // [rsp+0x20]), call through the data slot, then int3. Never returns on
    // the original path.
    [[noreturn]] void fail_fast() {
        using FailFn = void (*)(std::uint64_t, std::uint64_t, std::uint64_t,
                                std::uint64_t, std::uint64_t);
        native::gameData<FailFn>(SubBb7ec30Data::kFailSlot)(0, 0, 0, 0, 0);  // 0xbb7eee1  call qword ptr [0xF9A8C78]
        __debugbreak();  // 0xbb7eee7  int3
        __assume(0);
    }
} // namespace

// Verbatim instruction quotes for liftcheck verification (rdis `dis` output
// for [0xbb7ec30, 0xbb7eee8), 1.26.62.01). Plain lines, two spaces after the
// address; parseable by tools/sigs/verify_oc.py. Trailing rdis annotations
// ('; -> loc_...' / '; [data_...]') are stripped here; they appear in the
// raw listing only as comments.
#if 0
0xbb7ec30  push rbp
0xbb7ec31  push rsi
0xbb7ec32  push rdi
0xbb7ec33  sub rsp,0x2D0
0xbb7ec3a  lea rbp,[rsp+0x80]
0xbb7ec42  mov qword ptr [rbp+0x248],0xFFFFFFFFFFFFFFFE
0xbb7ec4d  mov r8,r9
0xbb7ec50  mov rsi,rcx
0xbb7ec53  mov rax,[rbp+0x290]
0xbb7ec5a  mov rcx,[rbp+0x298]
0xbb7ec61  mov r9,[rbp+0x2B0]
0xbb7ec68  mov r10,[rbp+0x2A8]
0xbb7ec6f  movss xmm0,[r10+8]
0xbb7ec75  subss xmm0,[r9+8]
0xbb7ec7b  movsd xmm1,[r10]
0xbb7ec80  movsd xmm2,[r9]
0xbb7ec85  subps xmm1,xmm2
0xbb7ec88  movlps [rbp+0x238],xmm1
0xbb7ec8f  movss [rbp+0x240],xmm0
0xbb7ec97  movups xmm0,[rcx]
0xbb7ec9a  movaps [rbp+0x190],xmm0
0xbb7eca1  mov byte ptr [rbp+0x1A0],1
0xbb7eca8  mov rcx,0x100000000
0xbb7ecb2  mov [rbp+0x110],rcx
0xbb7ecb9  mov byte ptr [rbp+0x119],0
0xbb7ecc0  mov rcx,0x100000002
0xbb7ecca  mov [rbp+0x11C],rcx
0xbb7ecd1  mov dword ptr [rbp+0x124],0x1020101
0xbb7ecdb  mov byte ptr [rbp+0x12C],0
0xbb7ece2  mov byte ptr [rbp+0x144],0
0xbb7ece9  mov byte ptr [rbp+0x154],0
0xbb7ecf0  mov byte ptr [rbp+0x168],0
0xbb7ecf7  mov byte ptr [rbp+0x17C],0
0xbb7ecfe  mov byte ptr [rbp+0x181],0
0xbb7ed05  mov byte ptr [rbp+0x183],0
0xbb7ed0c  mov byte ptr [rbp+0x185],0
0xbb7ed13  mov byte ptr [rbp+0x188],1
0xbb7ed1a  movups xmm0,[rax]
0xbb7ed1d  movaps [rbp+0x1B0],xmm0
0xbb7ed24  lea rax,[rbp+0x238]
0xbb7ed2b  mov [rsp+0x30],rax
0xbb7ed30  lea rax,[rbp+0x190]
0xbb7ed37  mov [rsp+0x28],rax
0xbb7ed3c  lea rax,[rbp+0x110]
0xbb7ed43  mov [rsp+0x20],rax
0xbb7ed48  lea rcx,[rbp-0x40]
0xbb7ed4c  lea r9,[rbp+0x1B0]
0xbb7ed53  call 0xBB66E20
0xbb7ed58  mov qword ptr [rbp+0x1C8],0xA
0xbb7ed63  mov qword ptr [rbp+0x1D0],0x200
0xbb7ed6e  mov byte ptr [rbp+0x1D8],5
0xbb7ed75  mov qword ptr [rbp+0x1E8],0
0xbb7ed80  mov rcx,[0x1233E1A8]
0xbb7ed87  mov rax,[rcx]
0xbb7ed8a  mov rax,[rax+8]
0xbb7ed8e  mov edx,0x20
0xbb7ed93  call qword ptr [0xF99FFA0]
0xbb7ed99  nop
0xbb7ed9a  mov rdi,rax
0xbb7ed9d  test rax,rax
0xbb7eda0  je 0xBB7EEBE
0xbb7eda6  mov [rbp+0x1E0],rdi
0xbb7edad  mov qword ptr [rbp+0x1F0],0x12
0xbb7edb8  mov qword ptr [rbp+0x1F8],0x1F
0xbb7edc3  movups xmm0,[0xF5ADE7B]
0xbb7edca  movups [rdi],xmm0
0xbb7edcd  mov word ptr [rdi+0x10],0x6874
0xbb7edd3  mov byte ptr [rdi+0x12],0
0xbb7edd7  lea rcx,[rbp+0x208]
0xbb7edde  xorps xmm0,xmm0
0xbb7ede1  movaps [rbp+0x210],xmm0
0xbb7ede8  movaps [rbp+0x200],xmm0
0xbb7edef  mov qword ptr [rbp+0x220],0xF
0xbb7edfa  mov qword ptr [rbp+0x228],0
0xbb7ee05  lea r9,[0xF52CF20]
0xbb7ee0c  mov edx,0x12
0xbb7ee11  call 0x9D6D0
0xbb7ee16  nop
0xbb7ee17  mov rax,[rbp+0x2A0]
0xbb7ee1e  lea rdx,[rbp+0x68]
0xbb7ee22  mov rcx,0x2D9D2EAC17667206
0xbb7ee2c  mov [rbp+0x200],rcx
0xbb7ee33  mov [rsp+0x28],rax
0xbb7ee38  lea rax,[rbp+0x1C8]
0xbb7ee3f  mov [rsp+0x20],rax
0xbb7ee44  lea r8,[rbp+0x200]
0xbb7ee4b  lea r9,[rbp+0x1E0]
0xbb7ee52  mov rcx,rsi
0xbb7ee55  call 0xBC0FD00
0xbb7ee5a  nop
0xbb7ee5b  mov rax,[rbp+0x220]
0xbb7ee62  cmp rax,0x10
0xbb7ee66  jb short 0xBB7EE9C
0xbb7ee68  mov rcx,[rbp+0x208]
0xbb7ee6f  lea rdx,[rax+1]
0xbb7ee73  cmp rdx,0x1000
0xbb7ee7a  jb short 0xBB7EE97
0xbb7ee7c  mov r8,[rcx-8]
0xbb7ee80  add rcx,0xFFFFFFFFFFFFFFF8
0xbb7ee84  sub rcx,r8
0xbb7ee87  cmp rcx,0x20
0xbb7ee8b  jae short 0xBB7EECE
0xbb7ee8d  add rax,0x28
0xbb7ee91  mov rdx,rax
0xbb7ee94  mov rcx,r8
0xbb7ee97  call 0xE935700
0xbb7ee9c  mov edx,0x20
0xbb7eea1  mov rcx,rdi
0xbb7eea4  call 0xE935700
0xbb7eea9  lea rcx,[rbp-0x40]
0xbb7eead  call 0x5669AE0
0xbb7eeb2  nop
0xbb7eeb3  add rsp,0x2D0
0xbb7eeba  pop rdi
0xbb7eebb  pop rsi
0xbb7eebc  pop rbp
0xbb7eebd  ret
0xbb7eebe  mov ecx,0x20
0xbb7eec3  call 0x9BC830
0xbb7eec8  nop
0xbb7eec9  jmp 0xBB7EDA6
0xbb7eece  mov qword ptr [rsp+0x20],0
0xbb7eed7  xor ecx,ecx
0xbb7eed9  xor edx,edx
0xbb7eedb  xor r8d,r8d
0xbb7eede  xor r9d,r9d
0xbb7eee1  call qword ptr [0xF9A8C78]
0xbb7eee7  int3
#endif

// sub_bb7ec30 (0xbb7ec30, size 0x2b8, 1.26.62.01): builds a 0x290-byte output
// object with sub_bb66e20 from a synthesized defaults object, two 16-byte
// parameter copies and the vec3 difference a7-a8; then registers the result
// through sub_bc0fd00 with a parameter object holding two strings, and
// releases the temporaries. The function returns void: no return value is
// set on the normal path. No null guards and no SEH exist in the original;
// none are added (the allocation-failure branch still calls the handler and
// rejoins into the string setup with the null pointer, exactly as the
// original rejoins at 0xbb7eda6).
//
// x64 Microsoft ABI: RCX=a0, RDX=a1, R8=a2 (dead at entry), R9=a3, stack
// a4=[rsp+0x28], a5=[rsp+0x30], a6=[rsp+0x38], a7=[rsp+0x40], a8=[rsp+0x48].
void sub_bb7ec30(
    void* a0,           // RCX
    void* a1,           // RDX
    void* /*a2*/,       // R8: dead at entry (`mov r8,r9` at 0xbb7ec4d overwrites it)
    void* a3,           // R9
    void* a4,           // [rsp+0x28]
    void* a5,           // [rsp+0x30]
    void* a6,           // [rsp+0x38]
    const float* a7,    // [rsp+0x40] vec3 minuend
    const float* a8     // [rsp+0x48] vec3 subtrahend
)
{
    using L = SubBb7ec30StackLayout;
    using O = SubBb7ec30Obj1c8Layout;

    // 0xbb7ec30..0xbb7ec50  push rbp; push rsi; push rdi; sub rsp,0x2D0;
    //                       lea rbp,[rsp+0x80]; sentinel store;
    //                       mov r8,r9 (a2 dead); mov rsi,rcx (a0 -> rsi)
    std::uint64_t const sentinel = L::kSentinelValue;  // 0xbb7ec42  mov [rbp+0x248],0xFFFF...FFFE (never read)
    (void)sentinel;
    void* const savedA0 = a0;  // 0xbb7ec50  mov rsi,rcx

    // 0xbb7ec53..0xbb7ec8f  parameter loads and vec3 = a7 - a8:
    // z via movss/subss at +8, x/y via movsd/subps/movlps.
    alignas(16) float vec[3];  // [rbp+0x238]
    vec[2] = a7[2] - a8[2];    // 0xbb7ec6f..0xbb7ec75 (z)
    vec[0] = a7[0] - a8[0];    // 0xbb7ec7b..0xbb7ec88 (x,y)
    vec[1] = a7[1] - a8[1];

    // 0xbb7ec97..0xbb7eca8  obj190 = first 16 bytes of *a5; flag byte 1 at +0x10.
    alignas(16) std::uint8_t obj190[0x20];  // [rbp+0x190]
    std::memcpy(obj190, a5, 16);            // 0xbb7ec97  movups xmm0,[rcx] / 0xbb7ec9a  movaps [rbp+0x190],xmm0
    obj190[0x10] = 1;                       // 0xbb7eca1  mov byte ptr [rbp+0x1A0],1

    // 0xbb7eca8..0xbb7ed1a  synthesized defaults object at [rbp+0x110];
    // only the listed bytes are written (the rest of the 0x80 bytes is
    // untouched in both the original and here).
    alignas(16) std::uint8_t defaults[L::kDefaultsSize];  // [rbp+0x110]
    *reinterpret_cast<std::uint64_t*>(defaults + 0x00) = 0x100000000ULL;  // 0xbb7ecb2  mov [rbp+0x110],rcx
    defaults[0x09] = 0;                                            // 0xbb7ecb9  mov byte ptr [rbp+0x119],0
    *reinterpret_cast<std::uint64_t*>(defaults + 0x0C) = 0x100000002ULL;  // 0xbb7ecca  mov [rbp+0x11C],rcx
    *reinterpret_cast<std::uint32_t*>(defaults + 0x14) = 0x1020101u;      // 0xbb7ecd1  mov dword ptr [rbp+0x124],0x1020101
    defaults[0x1C] = 0;                                            // 0xbb7ecdb  mov byte ptr [rbp+0x12C],0
    defaults[0x34] = 0;                                            // 0xbb7ece2  mov byte ptr [rbp+0x144],0
    defaults[0x44] = 0;                                            // 0xbb7ece9  mov byte ptr [rbp+0x154],0
    defaults[0x58] = 0;                                            // 0xbb7ecf0  mov byte ptr [rbp+0x168],0
    defaults[0x6C] = 0;                                            // 0xbb7ecf7  mov byte ptr [rbp+0x17C],0
    defaults[0x71] = 0;                                            // 0xbb7ecfe  mov byte ptr [rbp+0x181],0
    defaults[0x73] = 0;                                            // 0xbb7ed05  mov byte ptr [rbp+0x183],0
    defaults[0x75] = 0;                                            // 0xbb7ed0c  mov byte ptr [rbp+0x185],0
    defaults[0x78] = 1;                                            // 0xbb7ed13  mov byte ptr [rbp+0x188],1

    // 0xbb7ed1a..0xbb7ed53  obj1b0 = first 16 bytes of *a4.
    alignas(16) std::uint8_t obj1b0[0x10];         // [rbp+0x1B0]
    std::memcpy(obj1b0, a4, 16);                   // 0xbb7ed1a  movups xmm0,[rax] / 0xbb7ed1d  movaps [rbp+0x1B0],xmm0

    // 0xbb7ed24..0xbb7ed4c  stack argument stores for sub_bb66e20:
    // [rsp+0x30]=&vec, [rsp+0x28]=&obj190, [rsp+0x20]=&defaults.
    // (argument order preserved by the call below.)

    // out object at [rbp-0x40], built by sub_bb66e20(out, a1, a3, &obj1b0,
    // &defaults, &obj190, &vec); note R8=a3 at entry (mov r8,r9 at 0xbb7ec4d).
    alignas(16) std::uint8_t out[L::kOutSize];  // [rbp-0x40]
    (void)sub_bb66e20(out, a1, a3, obj1b0, defaults, obj190,
                      reinterpret_cast<const double*>(vec));  // 0xbb7ed53  call 0xBB66E20

    // 0xbb7ed58..0xbb7ed75  parameter object head fields.
    alignas(16) std::uint8_t obj1c8[0x68];  // [rbp+0x1C8]
    *reinterpret_cast<std::uint64_t*>(obj1c8 + O::kField00) = 10;      // 0xbb7ed58  mov qword ptr [rbp+0x1C8],0xA
    *reinterpret_cast<std::uint64_t*>(obj1c8 + O::kField08) = 0x200;   // 0xbb7ed63  mov qword ptr [rbp+0x1D0],0x200
    obj1c8[O::kField10Byte] = 5;                                       // 0xbb7ed6e  mov byte ptr [rbp+0x1D8],5
    *reinterpret_cast<std::uint64_t*>(obj1c8 + 0x20) = 0;              // 0xbb7ed75  mov qword ptr [rbp+0x1E8],0

    // 0xbb7ed80..0xbb7eda0  0x20-byte allocation:
    // RCX = context [0x1233E1A8]; RAX = [context]; RAX = [RAX+8] (the
    // allocator entry, the callee target); EDX = 0x20; the 0xF99FFA0 cell
    // reached by the call is the `jmp rax` guard thunk. Null result jumps to
    // the failure path at 0xbb7eebe and rejoins at 0xbb7eda6 with rdi = null.
    const std::uintptr_t allocContext =
        native::gameData<std::uintptr_t>(SubBb7ec30Data::kAllocContext);  // 0xbb7ed80  mov rcx,[0x1233E1A8]
    void* const allocTable =
        *reinterpret_cast<void**>(allocContext);                        // 0xbb7ed87  mov rax,[rcx]
    using AllocFn = void* (*)(std::uintptr_t, std::uint64_t);
    AllocFn const allocFn =
        reinterpret_cast<AllocFn>(
            *reinterpret_cast<void**>(
                static_cast<std::uint8_t*>(allocTable) + 8));           // 0xbb7ed8a  mov rax,[rax+8] -> target in RAX
    // 0xbb7ed93  call qword ptr [0xF99FFA0]  with RCX=context, RDX=0x20:
    void* const heapBlock =
        allocFn(allocContext, 0x20);
    void* const rdi = heapBlock;                                        // 0xbb7ed9a  mov rdi,rax
    if (rdi == nullptr) {                                               // 0xbb7ed9d  test rax,rax / 0xbb7eda0  je 0xBB7EEBE
        // 0xbb7eebe..0xbb7eec9  mov ecx,0x20; call 0x9BC830; jmp 0xBB7EDA6
        gSub9bc830(reinterpret_cast<void*>(static_cast<std::uintptr_t>(0x20)));  // 0xbb7eec3  call 0x9BC830
        // rejoin: rdi stays null
    }

    // 0xbb7eda6..0xbb7edd7  string1 header (size 0x12, capacity 0x1F) and its
    // contents in the heap block: 16-byte literal from [0xF5ADE7B] at run
    // time, tail word 0x6874 at +0x10, NUL byte at +0x12.
    *reinterpret_cast<void**>(obj1c8 + O::kStr1Ptr) = rdi;                       // 0xbb7eda6  mov [rbp+0x1E0],rdi
    *reinterpret_cast<std::uint64_t*>(obj1c8 + O::kStr1Size) = 0x12;             // 0xbb7edad  mov qword ptr [rbp+0x1F0],0x12
    *reinterpret_cast<std::uint64_t*>(obj1c8 + O::kStr1Cap) = 0x1F;              // 0xbb7edb8  mov qword ptr [rbp+0x1F8],0x1F
    std::memcpy(rdi, reinterpret_cast<const void*>(
                  native::imageBase() + SubBb7ec30Data::kStr1Literal), 16);      // 0xbb7edc3  movups xmm0,[0xF5ADE7B] / 0xbb7edca  movups [rdi],xmm0
    *reinterpret_cast<std::uint16_t*>(static_cast<std::uint8_t*>(rdi) + 0x10) = 0x6874;  // 0xbb7edcd  mov word ptr [rdi+0x10],0x6874
    static_cast<std::uint8_t*>(rdi)[0x12] = 0;                                   // 0xbb7edd3  mov byte ptr [rdi+0x12],0

    // 0xbb7edd7..0xbb7ee11  string2: two 16-byte zero stores covering
    // [rbp+0x200]..[rbp+0x21F] (obj1c8+0x38..+0x57), capacity preset 0xF at
    // [rbp+0x220], field at [rbp+0x228] zeroed; then sub_9d6d0(&string2,
    // 0x12, unused, literal) with the literal loaded from [0xF52CF20].
    // R8 is stale at the call in the original and is never read by the
    // callee.
    std::memset(obj1c8 + O::kField38, 0, 0x20);     // 0xbb7ede1..0xbb7ede8
    *reinterpret_cast<std::uint64_t*>(obj1c8 + O::kStr2Cap) = 0xF;   // 0xbb7edef  mov qword ptr [rbp+0x220],0xF
    *reinterpret_cast<std::uint64_t*>(obj1c8 + O::kField60) = 0;     // 0xbb7edfa  mov qword ptr [rbp+0x228],0
    gSub9d6d0(obj1c8 + O::kStr2Ptr, 0x12, nullptr,
              reinterpret_cast<const char*>(
                  native::imageBase() + SubBb7ec30Data::kStr2Literal));  // 0xbb7ee11  call 0x9D6D0

    // 0xbb7ee17..0xbb7ee55  hash qword stored at [rbp+0x200] (obj1c8+0x38),
    // then sub_bc0fd00(a0, out+0xA8, &hash, &string1, &obj1c8, a6); RCX is
    // restored from rsi (saved a0) at 0xbb7ee52.
    *reinterpret_cast<std::uint64_t*>(obj1c8 + O::kField38) = 0x2D9D2EAC17667206ULL;  // 0xbb7ee2c  mov [rbp+0x200],rcx
    gSubBc0fd00(savedA0, out + (L::kOutFieldA8 - L::kOutBase),
                obj1c8 + O::kField38, obj1c8 + O::kStr1Ptr, obj1c8, a6);  // 0xbb7ee55  call 0xBC0FD00

    // 0xbb7ee5b..0xbb7ee97  conditional string2 heap free. Skipped when the
    // capacity field at [rbp+0x220] is below 0x10. Size argument is
    // capacity+1. Small path frees (pointer, size). Large path reads the
    // header value at pointer-8 (never dereferenced as a pointer),
    // requires (pointer-8)-header < 0x20 (else the fail path at
    // 0xbb7eece), and frees (header, size+0x27).
    const std::uint64_t str2Cap =
        *reinterpret_cast<const std::uint64_t*>(obj1c8 + O::kStr2Cap);  // 0xbb7ee5b  mov rax,[rbp+0x220]
    if (str2Cap >= 0x10) {                                              // 0xbb7ee62  cmp rax,0x10 / 0xbb7ee66  jb short 0xBB7EE9C (inverse)
        void* const str2Ptr =
            *reinterpret_cast<void* const*>(obj1c8 + O::kStr2Ptr);      // 0xbb7ee68  mov rcx,[rbp+0x208]
        const std::uint64_t str2Size = str2Cap + 1;                     // 0xbb7ee6f  lea rdx,[rax+1]
        if (str2Size < 0x1000) {                                        // 0xbb7ee73  cmp rdx,0x1000 / 0xbb7ee7a  jb short 0xBB7EE97 (inverse)
            (void)gSubE935700(str2Ptr, str2Size);                       // 0xbb7ee97  call 0xE935700
        } else {
            const std::uint64_t blockHeader =
                *reinterpret_cast<const std::uint64_t*>(
                    static_cast<const std::uint8_t*>(str2Ptr) - 8);     // 0xbb7ee7c  mov r8,[rcx-8]
            const std::uintptr_t delta =
                reinterpret_cast<std::uintptr_t>(
                    static_cast<const std::uint8_t*>(str2Ptr) - 8) -    // 0xbb7ee80  add rcx,-8
                blockHeader;                                            // 0xbb7ee84  sub rcx,r8
            if (delta >= 0x20) {                                        // 0xbb7ee87  cmp rcx,0x20 / 0xbb7ee8b  jae short 0xBB7EECE
                fail_fast();                                            // 0xbb7eece..0xbb7eee7  fail slot + int3
            }
            (void)gSubE935700(reinterpret_cast<void*>(blockHeader),
                              str2Size + 0x27);                         // 0xbb7ee97  call 0xE935700 (rdx = capacity+0x28)
        }
    }

    // 0xbb7ee9c..0xbb7eebd  free the string1 heap block (size 0x20), release
    // the output object, epilogue, return void.
    (void)gSubE935700(rdi, 0x20);                                       // 0xbb7eea4  call 0xE935700
    sub_5669ae0(out);                                                   // 0xbb7eead  call 0x5669AE0
    return;
}

} // namespace native::helpers
