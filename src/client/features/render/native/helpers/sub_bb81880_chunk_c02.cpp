// LIFT 0xbb81880 size 0x2231 1.26.62.01 sub_bb81880
// CHUNK 0xbb83298..0xbb83ab1
// Unit U-EX7.bb81880.c02 -- sub_bb81880 part 3/3 range 0xbb83298..0xbb83ab1
// Static step function; live state in SubBb81880ChunkC02State
// (docs/functions/bb81880.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb81880_chunk_c02.h"

// Verbatim call instructions of [0xbb83298, 0xbb83ab1), plain lines
// (two spaces after the address) for tools/sigs/verify_oc.py.
#if 0
0xbb83298  call 0x78ED0
0xbb832a3  call 0x9BC830
0xbb832b3  call 0x9BC830
0xbb832c1  call 0x9BC830
0xbb832cf  call 0x9BC830
0xbb832df  call 0x9BC830
0xbb832fd  call qword ptr [0xF9A8C78]
0xbb8330a  call 0xE938CB0
0xbb83354  call 0x5668AC0
0xbb83361  call 0xE938D70
0xbb83372  call 0xE938CB0
0xbb83395  call 0x79580
0xbb833e4  call 0xE938CB0
0xbb83407  call 0x79580
0xbb83456  call 0xE938CB0
0xbb83479  call 0x79580
0xbb834c8  call 0xE938CB0
0xbb834eb  call 0x79580
0xbb8353a  call 0xE938CB0
0xbb8355d  call 0x79580
0xbb835ac  call 0xE938CB0
0xbb835cf  call 0x79580
0xbb83629  call 0x75720
0xbb8363d  call 0x75740
0xbb83730  call 0x73150
0xbb8373c  call 0xE938D70
0xbb837e0  call 0x73150
0xbb837ec  call 0xE938D70
0xbb83890  call 0x73150
0xbb8389c  call 0xE938D70
0xbb83940  call 0x73150
0xbb8394c  call 0xE938D70
0xbb839f0  call 0x73150
0xbb839fc  call 0xE938D70
0xbb83a8d  call 0x73150
0xbb83a99  call 0xE938D70
0xbb83aaa  call 0x75740
#endif

namespace native { namespace helpers {

// Registry entry for the assembled function; this unit owns part 3/3 only.
LIFT_FN(sub_bb81880_chunk_c02, "sub_bb81880 chunk 0xbb83298..0xbb83ab1", 0xBB81880,
        sub_bb81880_chunk3, nullptr);

// --- Boundary wrappers (docs/data/native_boundary.tsv) -----------------------
static native::Boundary<void>                          kSub78ED0("sub_78ed0");     // crt, noreturn thunk
static native::Boundary<void*, std::uint64_t>          kSub9BC830("sub_9bc830");   // alloc, size -> ptr
static native::Boundary<void, void*>                   kSubE938CB0("sub_e938cb0"); // os, guard acquire
static native::Boundary<void, void*>                   kSubE938D70("sub_e938d70"); // os, guard release
static native::Boundary<void, void*, const char*>      kSub79580("sub_79580");     // stl, string ctor
static native::Boundary<void, void*>                   kSub73150("sub_73150");     // stl, string dtor
static native::Boundary<void>                          kSub75720("sub_75720");     // stl
static native::Boundary<void>                          kSub75740("sub_75740");     // stl

// [0xF9A8C78] fail-fast handler: 4 register arguments and the 5th in [rsp+0x20].
using FailFastFn = void(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t,
                        std::uint64_t);

// rbp-relative frame access; frame[] base is rbp-kFrameLow.
template <typename T>
static inline T& frameAt(SubBb81880ChunkC02State* state, std::ptrdiff_t rbpOffset) {
    return *reinterpret_cast<T*>(state->frame + (rbpOffset + kFrameLow));
}

static inline const char* gameString(std::uint32_t rva) {
    return reinterpret_cast<const char*>(native::imageBase() + rva);
}

// FNV-1a 64-bit over `size` bytes: the unrolled 4-byte body plus the tail.
// 0xbb833bc..0xbb833d8 / 0xbb8369d..0xbb83720 (SceneDepth variant).
static inline std::uint64_t fnv1a64(const std::uint8_t* data, std::uint64_t size) {
    std::uint64_t hash = kFnvOffset;
    std::uint64_t k = 0;
    if (size >= 4) {
        const std::uint64_t n = size & ~std::uint64_t(3);
        do {
            hash = (hash ^ data[k + 0]) * kFnvPrime;
            hash = (hash ^ data[k + 1]) * kFnvPrime;
            hash = (hash ^ data[k + 2]) * kFnvPrime;
            hash = (hash ^ data[k + 3]) * kFnvPrime;
            k += 4;
        } while (k != n);
        if ((size & 3) == 0)
            return hash;
    }
    do {
        hash = (hash ^ data[k]) * kFnvPrime;
        ++k;
    } while (k != size);
    return hash;
}

// Selected data pointer of the std::string at rbp+0x330 and its size.
static inline const std::uint8_t* stringData(SubBb81880ChunkC02State* state,
                                             std::uint64_t* size) {
    *size = frameAt<std::uint64_t>(state, kStringSize);
    const std::uint8_t* data = &frameAt<std::uint8_t>(state, kStringBuffer);
    if (frameAt<std::uint64_t>(state, kStringCapacity) >= 0x10)
        data = frameAt<const std::uint8_t*>(state, kStringBuffer);
    return data;
}

void sub_bb81880_chunk3(SubBb81880ChunkC02State* state) {
    switch (state->entry) {

    // 0xbb83298..0xbb832a9: noreturn thunk, then the 0x130-byte allocator retry.
    // First instruction of the chunk:
    // 0xbb83298  call 0x78ED0
    // 0xbb8329d  nop
    // 0xbb8329e  mov ecx,0x130
    // 0xbb832a3  call 0x9BC830
    // 0xbb832a8  nop
    // 0xbb832a9  jmp 0xBB8225F
    case 0xbb83298u: {
        kSub78ED0();
        state->rax = reinterpret_cast<std::uint64_t>(kSub9BC830(0x130));
        state->next = 0xBB8225F;
        return;
    }

    // 0xbb832ae..0xbb832b9: 0x340-byte allocator retry.
    // 0xbb832ae  mov ecx,0x340
    // 0xbb832b3  call 0x9BC830
    // 0xbb832b8  nop
    // 0xbb832b9  jmp 0xBB82905
    case 0xbb832AEu: {
        state->rax = reinterpret_cast<std::uint64_t>(kSub9BC830(0x340));
        state->next = 0xBB82905;
        return;
    }

    // 0xbb832be..0xbb832c7: allocator retry, size in r15.
    // 0xbb832be  mov rcx,r15
    // 0xbb832c1  call 0x9BC830
    // 0xbb832c6  nop
    // 0xbb832c7  jmp 0xBB82A71
    case 0xbb832BEu: {
        state->rax = reinterpret_cast<std::uint64_t>(kSub9BC830(state->r15));
        state->next = 0xBB82A71;
        return;
    }

    // 0xbb832cc..0xbb832d7: allocator retry, size in r15, then rbx = 0.
    // 0xbb832cc  mov rcx,r15
    // 0xbb832cf  call 0x9BC830
    // 0xbb832d4  nop
    // 0xbb832d5  xor ebx,ebx
    // 0xbb832d7  jmp 0xBB82A9C
    case 0xbb832CCu: {
        state->rax = reinterpret_cast<std::uint64_t>(kSub9BC830(state->r15));
        state->rbx = 0;
        state->next = 0xBB82A9C;
        return;
    }

    // 0xbb832dc..0xbb832e5: allocator retry, size in r15.
    // 0xbb832dc  mov rcx,r15
    // 0xbb832df  call 0x9BC830
    // 0xbb832e4  nop
    // 0xbb832e5  jmp 0xBB82BC1
    case 0xbb832DCu: {
        state->rax = reinterpret_cast<std::uint64_t>(kSub9BC830(state->r15));
        state->next = 0xBB82BC1;
        return;
    }

    // 0xbb832ea..0xbb832fd: fail-fast with all four register arguments zero.
    // 0xbb832ea  mov qword ptr [rsp+0x20],0
    // 0xbb832f3  xor ecx,ecx
    // 0xbb832f5  xor edx,edx
    // 0xbb832f7  xor r8d,r8d
    // 0xbb832fa  xor r9d,r9d
    // 0xbb832fd  call qword ptr [0xF9A8C78]
    case 0xbb832EAu: {
        frameAt<std::uint64_t>(state, kStackArg5) = 0;
        FailFastFn* const failFast = native::gameData<FailFastFn*>(kFailFastSlot);
        failFast(0, 0, 0, 0, 0);
        return;
    }

    // 0xbb83303..0xbb83366: "DeferredWater" init guard. The guarded object is
    // the 16-byte hash pair at 0x12ADEC70; sub_5668ac0 writes it from the
    // {ptr,len} pair at rbp+0xD30 and the empty range pair at rbp+0xD10.
    // 0xbb83303  lea rcx,[0x12ADEC80]
    // 0xbb8330a  call 0xE938CB0
    // 0xbb8330f  cmp dword ptr [0x12ADEC80],0xFFFFFFFF
    // 0xbb83316  jne 0xBB8192F
    // 0xbb8331c  xorps xmm0,xmm0
    // 0xbb8331f  movaps [rbp+0xD10],xmm0
    // 0xbb83326  lea rax,[0xF568536]
    // 0xbb8332d  mov [rbp+0xD30],rax
    // 0xbb83334  mov qword ptr [rbp+0xD38],0xD
    // 0xbb8333f  lea rcx,[0x12ADEC70]
    // 0xbb83346  lea rdx,[rbp+0xD30]
    // 0xbb8334d  lea r8,[rbp+0xD10]
    // 0xbb83354  call 0x5668AC0
    // 0xbb83359  nop
    // 0xbb8335a  lea rcx,[0x12ADEC80]
    // 0xbb83361  call 0xE938D70
    // 0xbb83366  jmp 0xBB8192F
    case 0xbb83303u: {
        kSubE938CB0(&native::gameData<std::uint32_t>(kDeferredWaterGuard));
        if (native::gameData<std::uint32_t>(kDeferredWaterGuard) != 0xFFFFFFFFu) {
            state->next = 0xBB8192F;
            return;
        }
        frameAt<std::uint64_t>(state, kDeferredOut + 0x0) = 0;  // movaps 16 zero bytes
        frameAt<std::uint64_t>(state, kDeferredOut + 0x8) = 0;
        frameAt<const char*>(state, kDeferredName) = gameString(0xF568536);
        frameAt<std::uint64_t>(state, kDeferredNameLen) = 0xD;
        sub_5668ac0(&native::gameData<std::uint64_t>(kDeferredWaterHash),
                    &frameAt<std::uint8_t>(state, kDeferredName),
                    &frameAt<std::uint8_t>(state, kDeferredOut));
        kSubE938D70(&native::gameData<std::uint32_t>(kDeferredWaterGuard));
        state->next = 0xBB8192F;
        return;
    }

    // 0xbb8336b..0xbb833d8, 0xbb83643..0xbb8364d, 0xbb8369d..0xbb83720,
    // 0xbb83722..0xbb83748: "SceneDepth" guard; std::string at rbp+0x330, then
    // FNV-1a of its bytes into 0x12ADEC88.
    // 0xbb8336b  lea rcx,[0x12ADEC90]
    // 0xbb83372  call 0xE938CB0
    // 0xbb83377  cmp dword ptr [0x12ADEC90],0xFFFFFFFF
    // 0xbb8337e  jne 0xBB81C6B
    // 0xbb83384  lea rdx,[0xF5ADE70]
    // 0xbb8338b  lea r15,[rbp+0x330]
    // 0xbb83392  mov rcx,r15
    // 0xbb83395  call 0x79580
    // 0xbb8339a  nop
    // 0xbb8339b  mov rdx,[rbp+0x340]
    // 0xbb833a2  cmp qword ptr [rbp+0x348],0x10
    // 0xbb833aa  jb short 0xBB833B3
    // 0xbb833ac  mov r15,[rbp+0x330]
    // 0xbb833b3  test rdx,rdx
    // 0xbb833b6  je 0xBB83643
    // 0xbb833bc  mov eax,edx
    // 0xbb833be  and eax,3
    // 0xbb833c1  cmp rdx,4
    // 0xbb833c5  jae 0xBB8369D
    // 0xbb833cb  mov rcx,0xCBF29CE484222325
    // 0xbb833d5  xor r8d,r8d
    // 0xbb833d8  jmp 0xBB836F9
    // 0xbb83643  mov rcx,0xCBF29CE484222325
    // 0xbb8364d  jmp 0xBB83722
    // 0xbb83722  mov [0x12ADEC88],rcx
    // 0xbb83729  lea rcx,[rbp+0x330]
    // 0xbb83730  call 0x73150
    // 0xbb83735  lea rcx,[0x12ADEC90]
    // 0xbb8373c  call 0xE938D70
    // 0xbb83741  lea r12,[rbp+0x330]
    // 0xbb83748  jmp 0xBB81C6B
    case 0xbb8336Bu: {
        kSubE938CB0(&native::gameData<std::uint32_t>(kSceneDepthGuard));
        if (native::gameData<std::uint32_t>(kSceneDepthGuard) != 0xFFFFFFFFu) {
            state->next = 0xBB81C6B;
            return;
        }
        state->r15 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSub79580(&frameAt<std::uint8_t>(state, kStringBuffer), gameString(0xF5ADE70));
        std::uint64_t size = 0;
        const std::uint8_t* data = stringData(state, &size);
        state->r15 = reinterpret_cast<std::uint64_t>(data);
        std::uint64_t hash;
        if (size == 0) {
            hash = kFnvOffset;                       // 0xbb83643..0xbb8364d
        } else {
            hash = fnv1a64(data, size);              // 0xbb8369d..0xbb83720
        }
        native::gameData<std::uint64_t>(kSceneDepthHash) = hash;
        kSub73150(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSubE938D70(&native::gameData<std::uint32_t>(kSceneDepthGuard));
        state->r12 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        state->next = 0xBB81C6B;
        return;
    }

    // 0xbb833dd..0xbb8344a, 0xbb83652..0xbb8365c, 0xbb8374d..0xbb837d0,
    // 0xbb837d2..0xbb837f8: "WaterDepth" guard, hash into 0x12ADEC98.
    // 0xbb833dd  lea rcx,[0x12ADECA0]
    // 0xbb833e4  call 0xE938CB0
    // 0xbb833e9  cmp dword ptr [0x12ADECA0],0xFFFFFFFF
    // 0xbb833f0  jne 0xBB81C90
    // 0xbb833f6  lea rdx,[0xF5ADDFD]
    // 0xbb833fd  lea r15,[rbp+0x330]
    // 0xbb83404  mov rcx,r15
    // 0xbb83407  call 0x79580
    // 0xbb8340c  nop
    // 0xbb8340d  mov rdx,[rbp+0x340]
    // 0xbb83414  cmp qword ptr [rbp+0x348],0x10
    // 0xbb8341c  jb short 0xBB83425
    // 0xbb8341e  mov r15,[rbp+0x330]
    // 0xbb83425  test rdx,rdx
    // 0xbb83428  je 0xBB83652
    // 0xbb8342e  mov eax,edx
    // 0xbb83430  and eax,3
    // 0xbb83433  cmp rdx,4
    // 0xbb83437  jae 0xBB8374D
    // 0xbb8343d  mov rcx,0xCBF29CE484222325
    // 0xbb83447  xor r8d,r8d
    // 0xbb8344a  jmp 0xBB837A9
    // 0xbb83652  mov rcx,0xCBF29CE484222325
    // 0xbb8365c  jmp 0xBB837D2
    // 0xbb837d2  mov [0x12ADEC98],rcx
    // 0xbb837d9  lea rcx,[rbp+0x330]
    // 0xbb837e0  call 0x73150
    // 0xbb837e5  lea rcx,[0x12ADECA0]
    // 0xbb837ec  call 0xE938D70
    // 0xbb837f1  lea r12,[rbp+0x330]
    // 0xbb837f8  jmp 0xBB81C90
    case 0xbb833DDu: {
        kSubE938CB0(&native::gameData<std::uint32_t>(kWaterDepthGuard));
        if (native::gameData<std::uint32_t>(kWaterDepthGuard) != 0xFFFFFFFFu) {
            state->next = 0xBB81C90;
            return;
        }
        state->r15 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSub79580(&frameAt<std::uint8_t>(state, kStringBuffer), gameString(0xF5ADDFD));
        std::uint64_t size = 0;
        const std::uint8_t* data = stringData(state, &size);
        state->r15 = reinterpret_cast<std::uint64_t>(data);
        std::uint64_t hash;
        if (size == 0) {
            hash = kFnvOffset;                       // 0xbb83652..0xbb8365c
        } else {
            hash = fnv1a64(data, size);              // 0xbb8374d..0xbb837d0
        }
        native::gameData<std::uint64_t>(kWaterDepthHash) = hash;
        kSub73150(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSubE938D70(&native::gameData<std::uint32_t>(kWaterDepthGuard));
        state->r12 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        state->next = 0xBB81C90;
        return;
    }

    // 0xbb8344f..0xbb834bc, 0xbb83661..0xbb8366b, 0xbb837fd..0xbb83880,
    // 0xbb83882..0xbb838a8: "ColorMetalnessSubsurface" guard, hash 0x12ADECA8.
    // 0xbb8344f  lea rcx,[0x12ADECB0]
    // 0xbb83456  call 0xE938CB0
    // 0xbb8345b  cmp dword ptr [0x12ADECB0],0xFFFFFFFF
    // 0xbb83462  jne 0xBB81CB5
    // 0xbb83468  lea rdx,[0xF5EA304]
    // 0xbb8346f  lea r15,[rbp+0x330]
    // 0xbb83476  mov rcx,r15
    // 0xbb83479  call 0x79580
    // 0xbb8347e  nop
    // 0xbb8347f  mov rdx,[rbp+0x340]
    // 0xbb83486  cmp qword ptr [rbp+0x348],0x10
    // 0xbb8348e  jb short 0xBB83497
    // 0xbb83490  mov r15,[rbp+0x330]
    // 0xbb83497  test rdx,rdx
    // 0xbb8349a  je 0xBB83661
    // 0xbb834a0  mov eax,edx
    // 0xbb834a2  and eax,3
    // 0xbb834a5  cmp rdx,4
    // 0xbb834a9  jae 0xBB837FD
    // 0xbb834af  mov rcx,0xCBF29CE484222325
    // 0xbb834b9  xor r8d,r8d
    // 0xbb834bc  jmp 0xBB83859
    // 0xbb83661  mov rcx,0xCBF29CE484222325
    // 0xbb8366b  jmp 0xBB83882
    // 0xbb83882  mov [0x12ADECA8],rcx
    // 0xbb83889  lea rcx,[rbp+0x330]
    // 0xbb83890  call 0x73150
    // 0xbb83895  lea rcx,[0x12ADECB0]
    // 0xbb8389c  call 0xE938D70
    // 0xbb838a1  lea r12,[rbp+0x330]
    // 0xbb838a8  jmp 0xBB81CB5
    case 0xbb8344Fu: {
        kSubE938CB0(&native::gameData<std::uint32_t>(kColorMetalGuard));
        if (native::gameData<std::uint32_t>(kColorMetalGuard) != 0xFFFFFFFFu) {
            state->next = 0xBB81CB5;
            return;
        }
        state->r15 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSub79580(&frameAt<std::uint8_t>(state, kStringBuffer), gameString(0xF5EA304));
        std::uint64_t size = 0;
        const std::uint8_t* data = stringData(state, &size);
        state->r15 = reinterpret_cast<std::uint64_t>(data);
        std::uint64_t hash;
        if (size == 0) {
            hash = kFnvOffset;                       // 0xbb83661..0xbb8366b
        } else {
            hash = fnv1a64(data, size);              // 0xbb837fd..0xbb83880
        }
        native::gameData<std::uint64_t>(kColorMetalHash) = hash;
        kSub73150(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSubE938D70(&native::gameData<std::uint32_t>(kColorMetalGuard));
        state->r12 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        state->next = 0xBB81CB5;
        return;
    }

    // 0xbb834c1..0xbb8352e, 0xbb83670..0xbb8367a, 0xbb838ad..0xbb83930,
    // 0xbb83932..0xbb83958: "Normal" guard, hash 0x12ADECB8.
    // 0xbb834c1  lea rcx,[0x12ADECC0]
    // 0xbb834c8  call 0xE938CB0
    // 0xbb834cd  cmp dword ptr [0x12ADECC0],0xFFFFFFFF
    // 0xbb834d4  jne 0xBB81CDA
    // 0xbb834da  lea rdx,[0xF5A6305]
    // 0xbb834e1  lea r15,[rbp+0x330]
    // 0xbb834e8  mov rcx,r15
    // 0xbb834eb  call 0x79580
    // 0xbb834f0  nop
    // 0xbb834f1  mov rdx,[rbp+0x340]
    // 0xbb834f8  cmp qword ptr [rbp+0x348],0x10
    // 0xbb83500  jb short 0xBB83509
    // 0xbb83502  mov r15,[rbp+0x330]
    // 0xbb83509  test rdx,rdx
    // 0xbb8350c  je 0xBB83670
    // 0xbb83512  mov eax,edx
    // 0xbb83514  and eax,3
    // 0xbb83517  cmp rdx,4
    // 0xbb8351b  jae 0xBB838AD
    // 0xbb83521  mov rcx,0xCBF29CE484222325
    // 0xbb8352b  xor r8d,r8d
    // 0xbb8352e  jmp 0xBB83909
    // 0xbb83670  mov rcx,0xCBF29CE484222325
    // 0xbb8367a  jmp 0xBB83932
    // 0xbb83932  mov [0x12ADECB8],rcx
    // 0xbb83939  lea rcx,[rbp+0x330]
    // 0xbb83940  call 0x73150
    // 0xbb83945  lea rcx,[0x12ADECC0]
    // 0xbb8394c  call 0xE938D70
    // 0xbb83951  lea r12,[rbp+0x330]
    // 0xbb83958  jmp 0xBB81CDA
    case 0xbb834C1u: {
        kSubE938CB0(&native::gameData<std::uint32_t>(kNormalGuard));
        if (native::gameData<std::uint32_t>(kNormalGuard) != 0xFFFFFFFFu) {
            state->next = 0xBB81CDA;
            return;
        }
        state->r15 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSub79580(&frameAt<std::uint8_t>(state, kStringBuffer), gameString(0xF5A6305));
        std::uint64_t size = 0;
        const std::uint8_t* data = stringData(state, &size);
        state->r15 = reinterpret_cast<std::uint64_t>(data);
        std::uint64_t hash;
        if (size == 0) {
            hash = kFnvOffset;                       // 0xbb83670..0xbb8367a
        } else {
            hash = fnv1a64(data, size);              // 0xbb838ad..0xbb83930
        }
        native::gameData<std::uint64_t>(kNormalHash) = hash;
        kSub73150(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSubE938D70(&native::gameData<std::uint32_t>(kNormalGuard));
        state->r12 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        state->next = 0xBB81CDA;
        return;
    }

    // 0xbb83533..0xbb835a0, 0xbb8367f..0xbb83689, 0xbb8395d..0xbb839e0,
    // 0xbb839e2..0xbb83a08: "EmissiveAmbientLinearRoughness" guard, hash 0x12ADECC8.
    // 0xbb83533  lea rcx,[0x12ADECD0]
    // 0xbb8353a  call 0xE938CB0
    // 0xbb8353f  cmp dword ptr [0x12ADECD0],0xFFFFFFFF
    // 0xbb83546  jne 0xBB81CFF
    // 0xbb8354c  lea rdx,[0xF547D4B]
    // 0xbb83553  lea r15,[rbp+0x330]
    // 0xbb8355a  mov rcx,r15
    // 0xbb8355d  call 0x79580
    // 0xbb83562  nop
    // 0xbb83563  mov rdx,[rbp+0x340]
    // 0xbb8356a  cmp qword ptr [rbp+0x348],0x10
    // 0xbb83572  jb short 0xBB8357B
    // 0xbb83574  mov r15,[rbp+0x330]
    // 0xbb8357b  test rdx,rdx
    // 0xbb8357e  je 0xBB8367F
    // 0xbb83584  mov eax,edx
    // 0xbb83586  and eax,3
    // 0xbb83589  cmp rdx,4
    // 0xbb8358d  jae 0xBB8395D
    // 0xbb83593  mov rcx,0xCBF29CE484222325
    // 0xbb8359d  xor r8d,r8d
    // 0xbb835a0  jmp 0xBB839B9
    // 0xbb8367f  mov rcx,0xCBF29CE484222325
    // 0xbb83689  jmp 0xBB839E2
    // 0xbb839e2  mov [0x12ADECC8],rcx
    // 0xbb839e9  lea rcx,[rbp+0x330]
    // 0xbb839f0  call 0x73150
    // 0xbb839f5  lea rcx,[0x12ADECD0]
    // 0xbb839fc  call 0xE938D70
    // 0xbb83a01  lea r12,[rbp+0x330]
    // 0xbb83a08  jmp 0xBB81CFF
    case 0xbb83533u: {
        kSubE938CB0(&native::gameData<std::uint32_t>(kEmissiveGuard));
        if (native::gameData<std::uint32_t>(kEmissiveGuard) != 0xFFFFFFFFu) {
            state->next = 0xBB81CFF;
            return;
        }
        state->r15 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSub79580(&frameAt<std::uint8_t>(state, kStringBuffer), gameString(0xF547D4B));
        std::uint64_t size = 0;
        const std::uint8_t* data = stringData(state, &size);
        state->r15 = reinterpret_cast<std::uint64_t>(data);
        std::uint64_t hash;
        if (size == 0) {
            hash = kFnvOffset;                       // 0xbb8367f..0xbb83689
        } else {
            hash = fnv1a64(data, size);              // 0xbb8395d..0xbb839e0
        }
        native::gameData<std::uint64_t>(kEmissiveHash) = hash;
        kSub73150(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSubE938D70(&native::gameData<std::uint32_t>(kEmissiveGuard));
        state->r12 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        state->next = 0xBB81CFF;
        return;
    }

    // 0xbb835a5..0xbb8361d, 0xbb8368e..0xbb83698, 0xbb83a0d..0xbb83a5d,
    // 0xbb83a5f..0xbb83a7d, 0xbb83a7f..0xbb83aa5: "CameraIsUnderwater" guard,
    // hash 0x12ADECD8. This copy keeps the FNV accumulator in rdx and the prime
    // in rcx (size in r8); the arithmetic is the same FNV-1a loop as above.
    // 0xbb835a5  lea rcx,[0x12ADECE0]
    // 0xbb835ac  call 0xE938CB0
    // 0xbb835b1  cmp dword ptr [0x12ADECE0],0xFFFFFFFF
    // 0xbb835b8  jne 0xBB81D24
    // 0xbb835be  lea rdx,[0xF567FAB]
    // 0xbb835c5  lea r15,[rbp+0x330]
    // 0xbb835cc  mov rcx,r15
    // 0xbb835cf  call 0x79580
    // 0xbb835d4  nop
    // 0xbb835d5  mov r8,[rbp+0x340]
    // 0xbb835dc  cmp qword ptr [rbp+0x348],0x10
    // 0xbb835e4  jb short 0xBB835ED
    // 0xbb835e6  mov r15,[rbp+0x330]
    // 0xbb835ed  test r8,r8
    // 0xbb835f0  je 0xBB8368E
    // 0xbb835f6  mov eax,r8d
    // 0xbb835f9  and eax,3
    // 0xbb835fc  mov rcx,0x100000001B3
    // 0xbb83606  cmp r8,4
    // 0xbb8360a  jae 0xBB83A0D
    // 0xbb83610  mov rdx,0xCBF29CE484222325
    // 0xbb8361a  xor r9d,r9d
    // 0xbb8361d  jmp 0xBB83A5F
    // 0xbb8368e  mov rdx,0xCBF29CE484222325
    // 0xbb83698  jmp 0xBB83A7F
    // 0xbb83a7f  mov [0x12ADECD8],rdx
    // 0xbb83a86  lea rcx,[rbp+0x330]
    // 0xbb83a8d  call 0x73150
    // 0xbb83a92  lea rcx,[0x12ADECE0]
    // 0xbb83a99  call 0xE938D70
    // 0xbb83a9e  lea r12,[rbp+0x330]
    // 0xbb83aa5  jmp 0xBB81D24
    case 0xbb835A5u: {
        kSubE938CB0(&native::gameData<std::uint32_t>(kCameraGuard));
        if (native::gameData<std::uint32_t>(kCameraGuard) != 0xFFFFFFFFu) {
            state->next = 0xBB81D24;
            return;
        }
        state->r15 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSub79580(&frameAt<std::uint8_t>(state, kStringBuffer), gameString(0xF567FAB));
        std::uint64_t size = 0;
        const std::uint8_t* data = stringData(state, &size);
        state->r15 = reinterpret_cast<std::uint64_t>(data);
        std::uint64_t hash;
        if (size == 0) {
            hash = kFnvOffset;                       // 0xbb8368e..0xbb83698
        } else {
            hash = fnv1a64(data, size);              // 0xbb83a0d..0xbb83a7d
        }
        native::gameData<std::uint64_t>(kCameraHash) = hash;
        kSub73150(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSubE938D70(&native::gameData<std::uint32_t>(kCameraGuard));
        state->r12 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        state->next = 0xBB81D24;
        return;
    }

    // 0xbb83622..0xbb83642 and fallthrough 0xbb83643..0xbb8364d,
    // 0xbb83722..0xbb83748: cold cleanup entry that stores rbx/rcx/r9 and then
    // runs the empty "SceneDepth" hash completion (basis, no bytes hashed).
    // 0xbb83622  mov [rbp+0xEB0],rbx
    // 0xbb83629  call 0x75720
    // 0xbb8362e  nop
    // 0xbb8362f  mov [rbp+0xEA0],rcx
    // 0xbb83636  mov [rbp+0xEB0],r9
    // 0xbb8363d  call 0x75740
    // 0xbb83642  nop
    // 0xbb83643  mov rcx,0xCBF29CE484222325
    // 0xbb8364d  jmp 0xBB83722
    // 0xbb83722  mov [0x12ADEC88],rcx
    // 0xbb83729  lea rcx,[rbp+0x330]
    // 0xbb83730  call 0x73150
    // 0xbb83735  lea rcx,[0x12ADEC90]
    // 0xbb8373c  call 0xE938D70
    // 0xbb83741  lea r12,[rbp+0x330]
    // 0xbb83748  jmp 0xBB81C6B
    case 0xbb83622u: {
        frameAt<std::uint64_t>(state, kColdEb0) = state->rbx;
        kSub75720();
        frameAt<std::uint64_t>(state, kColdEa0) = state->rcx;
        frameAt<std::uint64_t>(state, kColdEb0) = state->r9;
        kSub75740();
        native::gameData<std::uint64_t>(kSceneDepthHash) = kFnvOffset;
        kSub73150(&frameAt<std::uint8_t>(state, kStringBuffer));
        kSubE938D70(&native::gameData<std::uint32_t>(kSceneDepthGuard));
        state->r12 = reinterpret_cast<std::uint64_t>(&frameAt<std::uint8_t>(state, kStringBuffer));
        state->next = 0xBB81C6B;
        return;
    }

    // 0xbb83aaa..0xbb83ab0: final cleanup call, then the int3 guard.
    // 0xbb83aaa  call 0x75740
    // 0xbb83aaf  nop
    // Last instruction of the chunk:
    // 0xbb83ab0  int3
    case 0xbb83AAAu: {
        kSub75740();
        __debugbreak();
        return;
    }
    }
}

} } // namespace native::helpers
