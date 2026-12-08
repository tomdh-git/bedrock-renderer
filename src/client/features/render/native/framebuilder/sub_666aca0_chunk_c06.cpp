// LIFT 0x666aca0 size 0x6c7c 1.26.62.01 Effect group visitor, dispatch reversed
// CHUNK 0x666f327..0x6670032
// Unit U-EX4.666aca0.c06 -- shared tail / epilogue preparation (chunk 7/9).
// Static inline step function; live state in ChunkState_666aca0_c06
// (docs/functions/0x666aca0.md section 'Chunk state (unit c06)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_666aca0_chunk_c06.h"
#include <cstring>
#include <intrin.h>

#if 0
// Verbatim calls of liftcheck --range 0x666aca0 0x666f327 0x6670032.
// First instruction: 0x666f327  mov rax,[rbp+0x668]
// Last instruction:  0x667002d  call 0xE935700 (range end 0x6670032 is exclusive)
// Variant table at 0xF2BF4C0 (4 s32, decoded from the exe): tag0 0x66707b7,
// tag1 0x666f4c3, tag2 0x6670771, tag3 0x6670781.
0x666f327  mov rax,[rbp+0x668]
0x666f368  je 0x66715F7
0x666f40c  call 0xE869FF0
0x666f4a6  ja 0x66707BD
0x666f519  call 0x5ABA5C0
0x666f56f  call 0x675F3B0
0x666f5a8  call qword ptr [0xF99FFA0]
0x666f5d6  call 0xE869FF0
0x666f613  call 0x6760710
0x666f62e  call qword ptr [0xF99FFA0]
0x666f660  call qword ptr [0xF99FFA0]
0x666f6ff  call 0x6760A80
0x666f71a  call qword ptr [0xF99FFA0]
0x666f754  call qword ptr [0xF99FFA0]
0x666f793  call 0x1EF6F90
0x666f7ae  call qword ptr [0xF99FFA0]
0x666f7d9  call qword ptr [0xF99FFA0]
0x666f7f6  call 0x675FB30
0x666f811  call qword ptr [0xF99FFA0]
0x666f843  call qword ptr [0xF99FFA0]
0x666f888  je 0x667118C
0x666f8c1  jae 0x66715FD
0x666f8dc  call qword ptr [0xF99FFA0]
0x666f8e9  je 0x6670A6C
0x666f911  call qword ptr [0xF99FFA0]
0x666f923  call 0x9BC830
0x666f94c  call 0xEEC6DE0
0x666f973  call 0xEEC6DE0
0x666f9a6  jae 0x6670A7A
0x666f9b3  call 0xE935700
0x666f9e8  call qword ptr [0xF99FFA0]
0x666fa1f  call qword ptr [0xF99FFA0]
0x666fa42  call 0xEEC6EC0
0x666fa5a  call 0x5ABA6D0
0x666fa75  call qword ptr [0xF99FFA0]
0x666fa83  call 0x66E5B10
0x666facc  call 0xE935700
0x666fb02  call qword ptr [0xF99FFA0]
0x666fb18  call qword ptr [0xF99FFA0]
0x666fb5a  call qword ptr [0xF99FFA0]
0x666fb70  call qword ptr [0xF99FFA0]
0x666fb9b  call qword ptr [0xF99FFA0]
0x666fbb5  call qword ptr [0xF99FFA0]
0x666fc8c  call 0x9B250
0x666fc99  call 0xE935700
0x666fcf7  call qword ptr [0xF99FFA0]
0x666fd5e  call 0x76B30
0x666fd9b  call 0xAA840
0x666fdfb  call 0x66A02D0
0x666fe37  call 0x67CFD80
0x666febc  call qword ptr [0xF99FFA0]
0x666fed2  call qword ptr [0xF99FFA0]
0x666ff3b  call qword ptr [0xF99FFA0]
0x666ff55  call qword ptr [0xF99FFA0]
0x666ff7b  call qword ptr [0xF99FFA0]
0x666ff91  call qword ptr [0xF99FFA0]
0x666ffd2  call 0xE935700
0x6670007  call 0x9B250
0x6670014  call 0xE935700
0x667002d  call 0xE935700
#endif

namespace native { namespace framebuilder {

// 16-byte copy / clear helpers: the original moves frame slots with movups/movaps.
static inline void c06_copy16(void* dst, const void* src) {
    std::memcpy(dst, src, 16);
}
static inline void c06_zero16(void* dst) {
    std::uint64_t zero[2] = { 0, 0 };
    std::memcpy(dst, zero, 16);
}
// call qword ptr [0xF99FFA0] is the compiler's jmp-rax thunk: the real target is
// the pointer loaded into RAX just before it. Call that pointer.
static inline void c06_vcall_void(void* object, std::size_t slotByteOffset) {
    void** vt = *reinterpret_cast<void***>(object);
    auto fn = reinterpret_cast<void (*)(void*)>(vt[slotByteOffset / sizeof(void*)]);
    fn(object);
}
// profiler marker: rcx = *[0x1233E1B0], rax = [[rcx]+0x10], rdx = argument,
// al = result. Used both for begin (arg 0x4A) and end (arg = stored cookie).
static inline std::uint8_t c06_prof(std::uint32_t arg) {
    void* obj = *reinterpret_cast<void**>(native::imageBase() + kC06DataProfiler);
    void** vt = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<std::uint8_t (*)(void*, std::uint32_t)>(vt[0x10 / sizeof(void*)]);
    return fn(obj, arg);
}
// rcx = *[0x1233E1A8], rax = [[rcx]+8], rdx = size, call rax.
static inline void* c06_alloc(std::uint64_t size) {
    void* obj = *reinterpret_cast<void**>(native::imageBase() + kC06DataAlloc);
    void** vt = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<void* (*)(void*, std::uint64_t)>(vt[8 / sizeof(void*)]);
    return fn(obj, size);
}
// shared_ptr/control-block release shape used all over this chunk:
//   if (cb) { if (--[cb+8]==0) { vcall(cb,0); if (--[cb+0xC]==0) vcall(cb,8); } }
// The second decrement is inside the first if.
static inline void c06_release(void* cb) {
    if (cb == nullptr) {
        return;
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(cb) + 8)) != 0) {
        return;
    }
    c06_vcall_void(cb, 0);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(cb) + 0xC)) != 0) {
        return;
    }
    c06_vcall_void(cb, 8);
}

// 0x666f327..0x6670032 -- shared tail: builds the effect command record from the
// saved description, appends it to four pass-object vectors and to a hash map, then
// releases the temporaries and transfers to the epilogue chunk.
static inline void sub_666aca0_chunk_c06_step(ChunkState_666aca0_c06* s) {
    std::uint8_t* const fb = s->frame;                              // [rsp+0x000]
    std::uint8_t* const rb = fb + kC06RbpOff;                       // [rbp+0x000]
    std::uint64_t rax = reinterpret_cast<std::uint64_t>(s->rax);
    std::uint64_t rbx = reinterpret_cast<std::uint64_t>(s->rbx);
    std::uint64_t r12 = reinterpret_cast<std::uint64_t>(s->r12);
    std::uint64_t r15 = reinterpret_cast<std::uint64_t>(s->r15);
    std::uint64_t rsi = reinterpret_cast<std::uint64_t>(s->rsi);
    std::uint64_t rdi = reinterpret_cast<std::uint64_t>(s->rdi);
    std::uint64_t r13 = s->r13;
    std::uint64_t r14 = s->r14;
    std::uint64_t r8 = s->r8;
    std::uint64_t r9 = s->r9;
    std::uint64_t rdx = reinterpret_cast<std::uint64_t>(s->rdx);
    std::uint64_t r10 = reinterpret_cast<std::uint64_t>(s->r10);
    std::uint64_t r11 = reinterpret_cast<std::uint64_t>(s->r11);
    std::uint64_t rcx = reinterpret_cast<std::uint64_t>(s->rcx);
    std::uint8_t al = s->al;
    std::uint8_t cookie = static_cast<std::uint8_t>(*(rb + kC06Slot670)); // [rbp+0x670]
    std::uint32_t eax = 0;
    std::uint64_t t0 = 0, t1 = 0, t2 = 0, t3 = 0;
    std::uint16_t si16 = 0;
    std::uint32_t oldSize = 0;
    std::uint32_t profArg = 0;
    std::uint64_t newCap = 0;
    std::uint64_t newBegin = 0;

    auto leave = [&](std::uintptr_t to) {
        s->rax = reinterpret_cast<void*>(rax); s->rbx = reinterpret_cast<void*>(rbx);
        s->r12 = reinterpret_cast<void*>(r12); s->r15 = reinterpret_cast<void*>(r15);
        s->rsi = reinterpret_cast<void*>(rsi); s->rdi = reinterpret_cast<void*>(rdi);
        s->r13 = r13; s->r14 = r14; s->r8 = r8; s->r9 = r9;
        s->rdx = reinterpret_cast<void*>(rdx); s->r10 = reinterpret_cast<void*>(r10);
        s->r11 = reinterpret_cast<void*>(r11); s->rcx = reinterpret_cast<void*>(rcx);
        s->al = al;
        s->nextRva = to;
        s->transfer = true;
    };

    switch (s->nextRva) {
    case 0x666f327: goto loc_666f327;
    case 0x666f4d6: goto loc_666f4d6;
    case 0x666f4d8: goto loc_666f4d8;
    case 0x666f4ed: goto loc_666f4ed;
    case 0x666f4f3: goto loc_666f4f3;
    case 0x666fb78: goto loc_666fb78;
    case 0x666fb88: goto loc_666fb88;
    case 0x666fbc0: goto loc_666fbc0;
    case 0x666fbc3: goto loc_666fbc3;
    case 0x666fbca: goto loc_666fbca;
    case 0x666fc1b: goto loc_666fc1b;
    case 0x666fc1e: goto loc_666fc1e;
    case 0x666fc25: goto loc_666fc25;
    case 0x666fc88: goto loc_666fc88;
    case 0x666fc9e: goto loc_666fc9e;
    case 0x666fd0a: goto loc_666fd0a;
    case 0x666f8ef: goto loc_666f8ef;
    case 0x666fe83: goto loc_666fe83;
    case 0x6670021: goto loc_6670021;
    case 0x667002d: goto loc_667002d;
    default: __assume(0);
    }

    // 0x666f327..0x666f374: copy four 16-byte blocks out of the saved description
    // (desc+0x18/0x28/0x38/0x48) into the record at rbp+0x340..0x380, tag byte 0.
loc_666f327:
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot668);      // 0x666f327  mov rax,[rbp+0x668]
    c06_copy16(rb + 0x340, reinterpret_cast<void*>(rax + 0x18));    // 0x666f32e  movups xmm0,[rax+0x18] ; 0x666f332  movaps [rbp+0x340],xmm0
    c06_copy16(rb + 0x350, reinterpret_cast<void*>(rax + 0x28));    // 0x666f339  movups xmm1,[rax+0x28] ; 0x666f33d  movaps [rbp+0x350],xmm1
    c06_copy16(rb + 0x360, reinterpret_cast<void*>(rax + 0x38));    // 0x666f344  movups xmm2,[rax+0x38] ; 0x666f348  movaps [rbp+0x360],xmm2
    c06_copy16(rb + 0x370, reinterpret_cast<void*>(rax + 0x48));    // 0x666f34f  movups xmm3,[rax+0x48] ; 0x666f353  movaps [rbp+0x370],xmm3
    *(rb + 0x380) = 0;                                             // 0x666f35a  mov byte ptr [rbp+0x380],0
    if (*(rb + 0x228) == 0) {                                       // 0x666f361  cmp byte ptr [rbp+0x228],0
        leave(0x66715F7);                                           // 0x666f368  je 0x66715F7
        return;
    }
    si16 = *reinterpret_cast<std::uint16_t*>(rax + 0x88);          // 0x666f36e  mov si,[rax+0x88]
    rsi = (rsi & 0xFFFFFFFFFFFF0000ull) | si16;
    // 0x666f375..0x666f3f0: second record: same four blocks at rbp+0x3F8..0x438,
    // then the 0x60-byte material record rbp+0x2A0..0x2FF copied to rbp+0x440.
    c06_copy16(rb + 0x3F8, rb + 0x340);                            // 0x666f375  movups [rbp+0x3F8],xmm0
    c06_copy16(rb + 0x408, rb + 0x350);                            // 0x666f37c  movups [rbp+0x408],xmm1
    c06_copy16(rb + 0x418, rb + 0x360);                            // 0x666f383  movups [rbp+0x418],xmm2
    c06_copy16(rb + 0x428, rb + 0x370);                            // 0x666f38a  movups [rbp+0x428],xmm3
    *(rb + 0x438) = 0;                                             // 0x666f391  mov byte ptr [rbp+0x438],0
    c06_copy16(rb + 0x440, rb + 0x2A0);                            // 0x666f398  movups xmm0,[rbp+0x2A0] ; 0x666f39f  movups [rbp+0x440],xmm0
    *reinterpret_cast<std::uint32_t*>(rb + 0x450) =
        *reinterpret_cast<std::uint32_t const*>(rb + 0x2B0);        // 0x666f3a6  mov eax,[rbp+0x2B0] ; 0x666f3ac  mov [rbp+0x450],eax
    *(rb + 0x454) = *(rb + 0x2B4);                                 // 0x666f3b2  movzx eax,byte ptr [rbp+0x2B4] ; 0x666f3b9  mov [rbp+0x454],al
    c06_copy16(rb + 0x458, rb + 0x2B8);                            // 0x666f3bf  movups xmm0,[rbp+0x2B8] ; 0x666f3c6  movups [rbp+0x458],xmm0
    c06_copy16(rb + 0x468, rb + 0x2C8);                            // 0x666f3cd  movups xmm0,[rbp+0x2C8] ; 0x666f3d4  movups [rbp+0x468],xmm0
    c06_copy16(rb + 0x478, rb + 0x2D8);                            // 0x666f3db  movups xmm0,[rbp+0x2D8] ; 0x666f3e2  movups [rbp+0x478],xmm0
    c06_copy16(rb + 0x487, rb + 0x2E7);                            // 0x666f3e9  movups xmm0,[rbp+0x2E7] ; 0x666f3f0  movups [rbp+0x487],xmm0
    rcx = *reinterpret_cast<std::uint64_t*>(rb);                    // 0x666f3f7  mov rax,[rbp]
    *reinterpret_cast<std::uint64_t*>(rb + 0x498) = rcx;            // 0x666f3fb  mov [rbp+0x498],rax
    rcx = reinterpret_cast<std::uint64_t>(rb + 0x4A0);              // 0x666f402  lea rcx,[rbp+0x4A0]
    rdx = rbx;                                                      // 0x666f409  mov rdx,rbx
    sub_e869ff0(reinterpret_cast<void*>(rb + 0x4A0),
                reinterpret_cast<void*>(rbx));                       // 0x666f40c  call 0xE869FF0

    // 0x666f412..0x666f452: build the effect command record at rbp+0x518..0x550.
    // [rbp+0x80] is moved out (zeroed), [rbp+0x1D0..0x1F8) is moved down to rbp+0x528
    // with its two pointer slots at 0x1D8 and 0x1E0 cleared.
    rax = reinterpret_cast<std::uint64_t>(rb + 0x3F8);              // 0x666f412  lea rax,[rbp+0x3F8]
    r10 = reinterpret_cast<std::uint64_t>(rb + 0x440);              // 0x666f419  lea r10,[rbp+0x440]
    r9 = reinterpret_cast<std::uint64_t>(rb + 0x498);               // 0x666f420  lea r9,[rbp+0x498]
    rcx = *reinterpret_cast<std::uint64_t*>(rb + 0x80);             // 0x666f427  mov rcx,[rbp+0x80]
    *reinterpret_cast<std::uint64_t*>(rb + 0x518) = rcx;            // 0x666f42e  mov [rbp+0x518],rcx
    *reinterpret_cast<std::uint64_t*>(rb + 0x80) = 0;               // 0x666f435  mov qword ptr [rbp+0x80],0
    r8 = reinterpret_cast<std::uint64_t>(rb + 0x520);               // 0x666f440  lea r8,[rbp+0x520]
    *reinterpret_cast<std::uint16_t*>(rb + 0x520) =
        static_cast<std::uint16_t>(rsi);                            // 0x666f447  mov [rbp+0x520],si
    rdx = reinterpret_cast<std::uint64_t>(rb + 0x528);              // 0x666f44e  lea rdx,[rbp+0x528]
    t0 = *reinterpret_cast<std::uint64_t*>(rb + 0x1D0);             // 0x666f455  movaps xmm0,[rbp+0x1D0]
    t1 = *reinterpret_cast<std::uint64_t*>(rb + 0x1D8);
    t2 = *reinterpret_cast<std::uint64_t*>(rb + 0x1E0);             // 0x666f45c  movaps xmm1,[rbp+0x1E0]
    t3 = *reinterpret_cast<std::uint64_t*>(rb + 0x1E8);
    *reinterpret_cast<std::uint64_t*>(rb + 0x1D8) = 0;              // 0x666f463  mov qword ptr [rbp+0x1D8],0
    *reinterpret_cast<std::uint64_t*>(rb + 0x528) = t0;             // 0x666f46e  movups [rbp+0x528],xmm0
    *reinterpret_cast<std::uint64_t*>(rb + 0x530) = t1;
    *reinterpret_cast<std::uint64_t*>(rb + 0x1E0) = 0;              // 0x666f475  xorps xmm0,xmm0 ; 0x666f478  movaps [rbp+0x1E0],xmm0
    *reinterpret_cast<std::uint64_t*>(rb + 0x1E8) = 0;
    *reinterpret_cast<std::uint64_t*>(rb + 0x538) = t2;             // 0x666f47f  movups [rbp+0x538],xmm1
    *reinterpret_cast<std::uint64_t*>(rb + 0x540) = t3;
    *reinterpret_cast<std::uint64_t*>(rb + 0x548) =
        *reinterpret_cast<std::uint64_t*>(rb + 0x1F0);              // 0x666f486  mov rcx,[rbp+0x1F0] ; 0x666f48d  mov [rbp+0x548],rcx
    *(rb + 0x560) = 0xFF;                                           // 0x666f494  mov byte ptr [rbp+0x560],0xFF

    // 0x666f49b..0x666f4c1: variant switch on byte [rbp+0x208] through the 4-entry
    // s32 table at 0xF2BF4C0; r11 = &record payload, rbx = resolved target address.
    rcx = *(rb + 0x208);                                            // 0x666f49b  movzx ecx,byte ptr [rbp+0x208]
    if (rcx > 3) {                                                  // 0x666f4a2  cmp rcx,3
        leave(0x66707BD);                                           // 0x666f4a6  ja 0x66707BD
        return;
    }
    r11 = reinterpret_cast<std::uint64_t>(rb + 0x550);              // 0x666f4ac  lea r11,[rbp+0x550]
    rsi = static_cast<std::uint64_t>(native::imageBase() + kC06JmpTable); // 0x666f4b3  lea rsi,[0xF2BF4C0]
    switch (rcx) {
    case 0:                                                         // 0x666f4ba  movsxd rbx,[rsi+rcx*4] ; 0x666f4be  add rbx,rsi ; 0x666f4c1  jmp rbx
        rbx = static_cast<std::uint64_t>(native::imageBase() + 0x66707B7);
        leave(0x66707B7);
        return;
    case 1:
        rbx = static_cast<std::uint64_t>(native::imageBase() + 0x666f4C3);
        goto loc_666f4c3;
    case 2:
        rbx = static_cast<std::uint64_t>(native::imageBase() + 0x6670771);
        leave(0x6670771);
        return;
    default:
        rbx = static_cast<std::uint64_t>(native::imageBase() + 0x6670781);
        leave(0x6670781);
        return;
    }

    // 0x666f4c3..0x666f4d1 (table tag 1): payload is the pointer at [rbp+0x1F8].
loc_666f4c3:
    r11 = *reinterpret_cast<std::uint64_t*>(rb + 0x1F8);            // 0x666f4c3  mov r11,[rbp+0x1F8]
    *reinterpret_cast<std::uint64_t*>(rb + 0x550) = r11;            // 0x666f4ca  mov [rbp+0x550],r11
    leave(0x66707B7);                                               // 0x666f4d1  jmp 0x66707B7
    return;

    // 0x666f4d6..0x666f4d8 (entry labels 0x666e2e1 / 0x666e2f2): payload slot takes
    // [rbp+0x368] and the zero from ECX.
loc_666f4d6:
    rcx = 0;                                                        // 0x666f4d6  xor ecx,ecx
loc_666f4d8:
    rdx = *reinterpret_cast<std::uint64_t*>(rb + 0x368);            // 0x666f4d8  mov rdx,[rbp+0x368]
    *reinterpret_cast<std::uint64_t*>(rb + 0x550) = rdx;            // 0x666f4df  mov [rbp+0x550],rdx
    *reinterpret_cast<std::uint64_t*>(rb + 0x558) = rcx;            // 0x666f4e6  mov [rbp+0x558],rcx
    // 0x666f4ed..0x666f508 (entry labels 0x666d24f/0x666e2cc and 0x666d223).
loc_666f4ed:
    *(rb + 0x560) = al;                                             // 0x666f4ed  mov [rbp+0x560],al
loc_666f4f3:
    rax = *reinterpret_cast<std::uint64_t*>(rb + 0x390);            // 0x666f4f3  mov rax,[rbp+0x390]
    *reinterpret_cast<std::uint64_t*>(rb + 0x578) = rax;            // 0x666f4fa  mov [rbp+0x578],rax
    c06_copy16(rb + 0x568, rb + 0x380);                             // 0x666f501  movaps xmm0,[rbp+0x380] ; 0x666f508  movups [rbp+0x568],xmm0

    // 0x666f50f..0x666f574: acquire the pass object (frame_ctx->[0x10]+0x9D0), clear
    // the 0xC8-byte command record at rbp+0x08..0xC8, init pass+0x780, set the 0x1000
    // marker at [rbp] and the vector-size counter at [rbp+0x28].
    rcx = 0x9D0;                                                    // 0x666f50f  mov ecx,0x9D0
    rcx += *reinterpret_cast<std::uint64_t*>(r12 + 0x10);           // 0x666f514  add rcx,[r12+0x10]
    rax = reinterpret_cast<std::uint64_t>(
        sub_5aba5c0(reinterpret_cast<void*>(rcx)));                 // 0x666f519  call 0x5ABA5C0
    rsi = rax;                                                      // 0x666f51f  mov rsi,rax
    rdx = reinterpret_cast<std::uint64_t>(rb + 0x528);              // 0x666f522  lea rdx,[rbp+0x528]
    c06_zero16(rb + 0xB8);                                          // 0x666f529..0x666f564: 12x movups [rbp+0x??],xmm0 (xmm0 = 0)
    c06_zero16(rb + 0xA8);
    c06_zero16(rb + 0x98);
    c06_zero16(rb + 0x88);
    c06_zero16(rb + 0x78);
    c06_zero16(rb + 0x68);
    c06_zero16(rb + 0x58);
    c06_zero16(rb + 0x48);
    c06_zero16(rb + 0x38);
    c06_zero16(rb + 0x28);
    c06_zero16(rb + 0x18);
    c06_zero16(rb + 0x08);
    rcx = rax + 0x780;                                              // 0x666f568  lea rcx,[rax+0x780]
    sub_675f3b0(reinterpret_cast<void*>(rcx));                      // 0x666f56f  call 0x675F3B0
    *reinterpret_cast<std::uint64_t*>(rb) = 0x1000;                  // 0x666f575  mov qword ptr [rbp],0x1000
    eax = *reinterpret_cast<std::uint32_t*>(rsi + 0x788);           // 0x666f57d  mov eax,[rsi+0x788]
    eax -= *reinterpret_cast<std::uint32_t*>(rsi + 0x780);          // 0x666f583  sub eax,[rsi+0x780]
    eax >>= 3;                                                      // 0x666f589  shr eax,3
    eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3u);            // 0x666f58c  imul eax,0xFFFF8BA3
    eax -= 1;                                                       // 0x666f592  dec eax
    *reinterpret_cast<std::uint16_t*>(rb + 0x28) =
        static_cast<std::uint16_t>(eax);                            // 0x666f594  mov [rbp+0x28],ax
    cookie = c06_prof(0x4A);                                        // 0x666f598  mov rcx,[0x1233E1B0] ; 0x666f5a2  mov rax,[rax+0x10] ; 0x666f5a6  mov dl,0x4A ; 0x666f5a8  call qword ptr [0xF99FFA0]
    *(rb + kC06Slot670) = cookie;                                   // 0x666f5af  mov [rbp+0x670],al

    // 0x666f5b5..0x666f619: append one 0x88-byte element to the vector at pass+0x768
    // (element [0] = u64 from rbp+0x4A0, +8 = copy ctor from RDI, +0x80 = u64 from
    // rbp+0x520 which is then cleared). Full vector goes through 0x6760710.
    rbx = *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot770);     // 0x666f5b5  mov rbx,[rsi+0x770]
    if (rbx == *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot778)) { // 0x666f5bc  cmp rbx,[rsi+0x778]
        r8 = reinterpret_cast<std::uint64_t>(rb + 0x4A0);           // 0x666f602  lea r8,[rbp+0x4A0]
        rcx = rsi + kC06Slot768;                                    // 0x666f609  lea rcx,[rsi+0x768]
        rdx = rbx;                                                  // 0x666f610  mov rdx,rbx
        sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                    reinterpret_cast<void*>(r8));                   // 0x666f613  call 0x6760710
    } else {
        rax = *reinterpret_cast<std::uint64_t*>(rb + 0x4A0);        // 0x666f5c5  mov rax,[rbp+0x4A0]
        *reinterpret_cast<std::uint64_t*>(rbx) = rax;               // 0x666f5cc  mov [rbx],rax
        rcx = rbx + 8;                                              // 0x666f5cf  lea rcx,[rbx+8]
        rdx = rdi;                                                  // 0x666f5d3  mov rdx,rdi
        sub_e869ff0(reinterpret_cast<void*>(rcx),
                    reinterpret_cast<void*>(rdx));                  // 0x666f5d6  call 0xE869FF0
        rax = *reinterpret_cast<std::uint64_t*>(rb + 0x520);        // 0x666f5dc  mov rax,[rbp+0x520]
        *reinterpret_cast<std::uint64_t*>(rbx + 0x80) = rax;        // 0x666f5e3  mov [rbx+0x80],rax
        *reinterpret_cast<std::uint64_t*>(rb + 0x520) = 0;          // 0x666f5ea  mov qword ptr [rbp+0x520],0
        *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot770) += 0x88; // 0x666f5f5  add qword ptr [rsi+0x770],0x88
    }
    // 0x666f619..0x666f64c: end the marker, store the 0x88-vector element count.
    c06_prof(cookie);                                               // 0x666f619  mov rcx,[0x1233E1B0] ; 0x666f62e  call qword ptr [0xF99FFA0]
    eax = *reinterpret_cast<std::uint32_t*>(rsi + kC06Slot770);     // 0x666f635  mov eax,[rsi+0x770]
    eax -= *reinterpret_cast<std::uint32_t*>(rsi + kC06Slot768);    // 0x666f63b  sub eax,[rsi+0x768]
    eax >>= 3;                                                      // 0x666f641  shr eax,3
    eax = static_cast<std::uint32_t>(eax * 0xFFFFF0F1u);            // 0x666f644  imul eax,0xFFFFF0F1
    eax -= 1;                                                       // 0x666f64a  dec eax
    *reinterpret_cast<std::uint16_t*>(rb + 0x2A) =
        static_cast<std::uint16_t>(eax);                            // 0x666f64c  mov [rbp+0x2A],ax

    // 0x666f650..0x666f705: append one 0x58-byte element to the vector at pass+0x750,
    // built from rbp+0x448..0x458 (16 bytes), u32 rbp+0x458, byte rbp+0x45C, four
    // floats rbp+0x460..0x46C and 0x2F bytes from rbp+0x470. Full vector: 0x6760A80.
    cookie = c06_prof(0x4A);                                        // 0x666f650  mov rcx,[0x1233E1B0] ; 0x666f65e  mov dl,0x4A ; 0x666f660  call qword ptr [0xF99FFA0]
    *(rb + kC06Slot670) = cookie;                                   // 0x666f667  mov [rbp+0x670],al
    r8 = reinterpret_cast<std::uint64_t>(rb + 0x448);               // 0x666f66d  lea r8,[rbp+0x448]
    rdx = *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot758);     // 0x666f674  mov rdx,[rsi+0x758]
    if (rdx == *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot760)) { // 0x666f67b  cmp rdx,[rsi+0x760]
        rcx = rsi + kC06Slot750;                                    // 0x666f6f8  lea rcx,[rsi+0x750]
        sub_6760a80(reinterpret_cast<void*>(rcx));                  // 0x666f6ff  call 0x6760A80
    } else {
        rax = reinterpret_cast<std::uint64_t>(rb + 0x470);          // 0x666f684  lea rax,[rbp+0x470]
        *reinterpret_cast<std::uint32_t*>(rdx + 0x10) =
            *reinterpret_cast<std::uint32_t const*>(r8 + 0x10);     // 0x666f68b  mov ecx,[r8+0x10] ; 0x666f68f  mov [rdx+0x10],ecx
        c06_copy16(reinterpret_cast<void*>(rdx), rb + 0x448);       // 0x666f692  movups xmm0,[r8] ; 0x666f696  movups [rdx],xmm0
        *(reinterpret_cast<std::uint8_t*>(rdx) + 0x14) = *(rb + 0x45C); // 0x666f699  movzx ecx,byte ptr [rbp+0x45C] ; 0x666f6a0  mov [rdx+0x14],cl
        *reinterpret_cast<float*>(rdx + 0x18) =
            *reinterpret_cast<float const*>(rb + 0x460);            // 0x666f6a3  movss xmm0,[rbp+0x460] ; 0x666f6ab  movss [rdx+0x18],xmm0
        *reinterpret_cast<float*>(rdx + 0x1C) =
            *reinterpret_cast<float const*>(rb + 0x464);            // 0x666f6b0  movss xmm0,[rbp+0x464] ; 0x666f6b8  movss [rdx+0x1C],xmm0
        *reinterpret_cast<float*>(rdx + 0x20) =
            *reinterpret_cast<float const*>(rb + 0x468);            // 0x666f6bd  movss xmm0,[rbp+0x468] ; 0x666f6c5  movss [rdx+0x20],xmm0
        *reinterpret_cast<float*>(rdx + 0x24) =
            *reinterpret_cast<float const*>(rb + 0x46C);            // 0x666f6ca  movss xmm0,[rbp+0x46C] ; 0x666f6d2  movss [rdx+0x24],xmm0
        c06_copy16(reinterpret_cast<void*>(rdx + 0x28),
                   reinterpret_cast<void*>(rax));                   // 0x666f6d7  movups xmm0,[rax] ; 0x666f6e2  movups [rdx+0x28],xmm0
        c06_copy16(reinterpret_cast<void*>(rdx + 0x38),
                   reinterpret_cast<void*>(rax + 0x10));            // 0x666f6da  movups xmm1,[rax+0x10] ; 0x666f6e6  movups [rdx+0x38],xmm1
        c06_copy16(reinterpret_cast<void*>(rdx + 0x47),
                   reinterpret_cast<void*>(rax + 0x1F));            // 0x666f6de  movups xmm2,[rax+0x1F] ; 0x666f6ea  movups [rdx+0x47],xmm2
        *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot758) += 0x58; // 0x666f6ee  add qword ptr [rsi+0x758],0x58
    }
    // 0x666f705..0x666f740: end the marker, store the 0x58-vector element count and
    // the 0x7000 marker at [rbp].
    c06_prof(cookie);                                               // 0x666f705  mov rcx,[0x1233E1B0] ; 0x666f71a  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint64_t*>(rb) = 0x7000;                 // 0x666f721  mov qword ptr [rbp],0x7000
    eax = *reinterpret_cast<std::uint32_t*>(rsi + kC06Slot758);     // 0x666f729  mov eax,[rsi+0x758]
    eax -= *reinterpret_cast<std::uint32_t*>(rsi + kC06Slot750);    // 0x666f72f  sub eax,[rsi+0x750]
    eax >>= 3;                                                      // 0x666f735  shr eax,3
    eax = static_cast<std::uint32_t>(eax * 0xFFFF8BA3u);            // 0x666f738  imul eax,0xFFFF8BA3
    eax -= 1;                                                       // 0x666f73e  dec eax
    *reinterpret_cast<std::uint16_t*>(rb + 0x2C) =
        static_cast<std::uint16_t>(eax);                            // 0x666f740  mov [rbp+0x2C],ax

    // 0x666f744..0x666f7b5: append the u16 [rbp+0x440] to the vector at pass+0x8A0
    // (grow helper 0x1EF6F90), then store its element count at [rbp+0x10].
    cookie = c06_prof(0x4A);                                        // 0x666f744  mov rcx,[0x1233E1B0] ; 0x666f752  mov dl,0x4A ; 0x666f754  call qword ptr [0xF99FFA0]
    *(rb + kC06Slot670) = cookie;                                   // 0x666f75b  mov [rbp+0x670],al
    rdx = *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot8A8);     // 0x666f761  mov rdx,[rsi+0x8A8]
    if (rdx == *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot8B0)) { // 0x666f768  cmp rdx,[rsi+0x8B0]
        r8 = reinterpret_cast<std::uint64_t>(rb + 0x440);           // 0x666f785  lea r8,[rbp+0x440]
        rcx = rsi + kC06Slot8A0;                                    // 0x666f78c  lea rcx,[rsi+0x8A0]
        sub_1ef6f90(reinterpret_cast<void*>(rcx),
                    reinterpret_cast<void*>(r8));                   // 0x666f793  call 0x1EF6F90
    } else {
        *reinterpret_cast<std::uint16_t*>(rdx) =
            *reinterpret_cast<std::uint16_t const*>(rb + 0x440);    // 0x666f771  movzx eax,word ptr [rbp+0x440] ; 0x666f778  mov [rdx],ax
        *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot8A8) += 2;  // 0x666f77b  add qword ptr [rsi+0x8A8],2
    }
    c06_prof(cookie);                                               // 0x666f799  mov rcx,[0x1233E1B0] ; 0x666f7ae  call qword ptr [0xF99FFA0]
    eax = *reinterpret_cast<std::uint32_t*>(rsi + kC06Slot8A8);     // 0x666f7b5  mov eax,[rsi+0x8A8]
    eax -= *reinterpret_cast<std::uint32_t*>(rsi + kC06Slot8A0);    // 0x666f7bb  sub eax,[rsi+0x8A0]
    eax >>= 1;                                                      // 0x666f7c1  shr eax,1
    eax -= 1;                                                       // 0x666f7c3  dec eax
    *reinterpret_cast<std::uint16_t*>(rb + 0x10) =
        static_cast<std::uint16_t>(eax);                            // 0x666f7c5  mov [rbp+0x10],ax

    // 0x666f7c9..0x666f82f: append the second record (rbp+0x3F8) to the vector at
    // pass+0x648 through 0x675FB30, then store its element count at [rbp+0x42].
    cookie = c06_prof(0x4A);                                        // 0x666f7c9  mov rcx,[0x1233E1B0] ; 0x666f7d7  mov dl,0x4A ; 0x666f7d9  call qword ptr [0xF99FFA0]
    *(rb + kC06Slot670) = cookie;                                   // 0x666f7df  mov [rbp+0x670],al
    rdx = reinterpret_cast<std::uint64_t>(rb + 0x3F8);              // 0x666f7e5  lea rdx,[rbp+0x3F8]
    rcx = rsi + kC06Slot648;                                        // 0x666f7ec  mov rcx,rsi ; 0x666f7ef  add rcx,0x648
    sub_675fb30(reinterpret_cast<void*>(rcx),
                reinterpret_cast<void*>(rdx));                       // 0x666f7f6  call 0x675FB30
    c06_prof(cookie);                                               // 0x666f7fc  mov rcx,[0x1233E1B0] ; 0x666f811  call qword ptr [0xF99FFA0]
    eax = *reinterpret_cast<std::uint32_t*>(rsi + 0x650);           // 0x666f818  mov eax,[rsi+0x650]
    eax -= *reinterpret_cast<std::uint32_t*>(rsi + 0x648);          // 0x666f81e  sub eax,[rsi+0x648]
    eax >>= 3;                                                      // 0x666f824  shr eax,3
    eax = static_cast<std::uint32_t>(eax * 0xFFFF8E39u);            // 0x666f827  imul eax,0xFFFF8E39
    eax -= 1;                                                       // 0x666f82d  dec eax
    *reinterpret_cast<std::uint16_t*>(rb + 0x42) =
        static_cast<std::uint16_t>(eax);                            // 0x666f82f  mov [rbp+0x42],ax

    // 0x666f833..0x666f9d3: append one byte to the vector at pass+0x4F8. The fast path
    // only bumps the end pointer; the full path recomputes the capacity
    // (size + size/2, at least size+1, capped at 0x7FFFFFFFFFFFFFFF), allocates,
    // copies the two live ranges and frees the old block (MSVC large-block free reads
    // the header value at p-8 and checks (p-8)-h < 0x20 before calling free).
    profArg = c06_prof(0x4A);                                       // 0x666f833  mov rcx,[0x1233E1B0] ; 0x666f841  mov dl,0x4A ; 0x666f843  call qword ptr [0xF99FFA0]
    rbx = *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot500);     // 0x666f84c  mov rbx,[rsi+0x500]
    if (rbx == *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot508)) { // 0x666f853  cmp rbx,[rsi+0x508]
        r13 = rbx - *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot4F8); // 0x666f86b  mov r13,rbx ; 0x666f86e  sub r13,[rsi+0x4F8]
        if (r13 == 0x7FFFFFFFFFFFFFFFull) {                         // 0x666f875  mov rax,0x7FFFFFFFFFFFFFFF ; 0x666f87f  cmp r13,rax
            *(rb + kC06Slot670) = static_cast<std::uint8_t>(profArg); // 0x666f882  mov [rbp+0x670],dl
            leave(0x667118C);                                       // 0x666f888  je 0x667118C
            return;
        }
        r12 = r13 + 1;                                              // 0x666f88e  lea r12,[r13+1]
        rdi = r13 >> 1;                                             // 0x666f892  mov rdi,r13 ; 0x666f895  shr rdi,1
        rcx = rdi ^ 0x7FFFFFFFFFFFFFFFull;                          // 0x666f898  mov rcx,rdi ; 0x666f89b  xor rcx,rax
        rdi += r13;                                                 // 0x666f89e  add rdi,r13
        if (rdi <= r12) { rdi = r12; }                              // 0x666f8a1  cmp rdi,r12 ; 0x666f8a4  cmovbe rdi,r12
        if (r13 > rcx) { rdi = 0x7FFFFFFFFFFFFFFFull; }             // 0x666f8a8  cmp r13,rcx ; 0x666f8ab  cmova rdi,rax
        newCap = rdi;
        oldSize = static_cast<std::uint32_t>(r13);
        if (newCap == 0) {                                          // 0x666f8af  test rdi,rdi
            r14 = 0;                                                // 0x666f8b2  je 0x666F929 ; 0x666f929  xor r14d,r14d
            goto loc_666f92c;
        }
        if (newCap < 0x1000) {                                      // 0x666f8b4  cmp rdi,0x1000
            r14 = reinterpret_cast<std::uint64_t>(
                c06_alloc(newCap));                                 // 0x666f900  mov rcx,[0x1233E1A8] ; 0x666f90e  mov rdx,rdi ; 0x666f911  call qword ptr [0xF99FFA0]
            if (r14 == 0) {                                         // 0x666f91b  test rax,rax
                sub_9bc830(newCap);                                 // 0x666f920  mov rcx,rdi ; 0x666f923  call 0x9BC830
                r14 = 0;                                            // 0x666f929  xor r14d,r14d
            }
            goto loc_666f92c;                                       // 0x666f91e  jne 0x666F92C
        }
        if (newCap >= 0xFFFFFFFFFFFFFFD9ull) {                      // 0x666f8bd  cmp rdi,0xFFFFFFFFFFFFFFD9
            leave(0x66715FD);                                       // 0x666f8c1  jae 0x66715FD
            return;
        }
        r15 = newCap + 0x27;                                        // 0x666f8c7  lea r15,[rdi+0x27]
        r14 = reinterpret_cast<std::uint64_t>(
            c06_alloc(r15));                                        // 0x666f8cb  mov rcx,[0x1233E1A8] ; 0x666f8d9  mov rdx,r15 ; 0x666f8dc  call qword ptr [0xF99FFA0]
        if (r14 == 0) {                                             // 0x666f8e6  test rax,rax
            leave(0x6670A6C);                                       // 0x666f8e9  je 0x6670A6C
            return;
        }
        goto loc_666f8ef;                                           // 0x666f8e3  mov r14,rax ; 0x666f8fe  jmp 0x666F92C (via 0x666f8ef)
    }
    rbx += 1;                                                       // 0x666f85c  inc rbx
    *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot500) = rbx;     // 0x666f85f  mov [rsi+0x500],rbx
    goto loc_666f9da;                                               // 0x666f866  jmp 0x666F9DA

    // 0x666f8ef..0x666f8fe (entry label from 0x6670a75): align the new block by 0x20
    // and store the raw pointer in the 8 bytes before it.
loc_666f8ef:
    rax = r14;                                                      // 0x666f8ef  mov rax,r14
    r14 += 0x27;                                                    // 0x666f8f2  add r14,0x27
    r14 &= 0xFFFFFFFFFFFFFFE0ull;                                   // 0x666f8f6  and r14,0xFFFFFFFFFFFFFFE0
    *reinterpret_cast<std::uint64_t*>(r14 - 8) = rax;               // 0x666f8fa  mov [r14-8],rax

    // 0x666f92c..0x666f9d3: copy both live ranges into the new block, free the old one
    // and publish begin/end/capacity.
loc_666f92c:
    if (rbx != *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot500)) { // 0x666f92c  cmp rbx,[rsi+0x500]
        r15 = r14 + r13 + 1;                                        // 0x666f935  lea r15,[r14+r13] ; 0x666f939  inc r15
        rdx = *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot4F8); // 0x666f93c  mov rdx,[rsi+0x4F8]
        r8 = rbx - rdx;                                             // 0x666f943  mov r8,rbx ; 0x666f946  sub r8,rdx
        rcx = r14;                                                  // 0x666f949  mov rcx,r14
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                    r8);                                            // 0x666f94c  call 0xEEC6DE0
        r8 = *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot500) - rbx; // 0x666f951  mov r8,[rsi+0x500] ; 0x666f958  sub r8,rbx
        rcx = r15;                                                  // 0x666f95b  mov rcx,r15
        rdx = rbx;                                                  // 0x666f95e  mov rdx,rbx
    } else {
        rdx = *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot4F8); // 0x666f963  mov rdx,[rsi+0x4F8]
        rbx -= rdx;                                                 // 0x666f96a  sub rbx,rdx
        rcx = r14;                                                  // 0x666f96d  mov rcx,r14
        r8 = rbx;                                                   // 0x666f970  mov r8,rbx
    }
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                r8);                                                // 0x666f973  call 0xEEC6DE0
    rcx = *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot4F8);     // 0x666f978  mov rcx,[rsi+0x4F8]
    if (rcx != 0) {                                                 // 0x666f97f  test rcx,rcx
        rdx = *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot508) - rcx; // 0x666f984  mov rdx,[rsi+0x508] ; 0x666f98b  sub rdx,rcx
        if (rdx >= 0x1000) {                                        // 0x666f98e  cmp rdx,0x1000
            rax = *reinterpret_cast<std::uint64_t*>(rcx - 8);       // 0x666f997  mov rax,[rcx-8]
            rcx += 0xFFFFFFFFFFFFFFF8ull;                           // 0x666f99b  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= rax;                                             // 0x666f99f  sub rcx,rax
            if (rcx >= 0x20) {                                      // 0x666f9a2  cmp rcx,0x20
                leave(0x6670A7A);                                   // 0x666f9a6  jae 0x6670A7A
                return;
            }
            rdx += 0x27;                                            // 0x666f9ac  add rdx,0x27
            rcx = rax;                                              // 0x666f9b0  mov rcx,rax
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);             // 0x666f9b3  call 0xE935700
    }
    *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot4F8) = r14;     // 0x666f9b8  mov [rsi+0x4F8],r14
    r12 += r14;                                                     // 0x666f9bf  add r12,r14
    *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot500) = r12;     // 0x666f9c2  mov [rsi+0x500],r12
    rdi += r14;                                                     // 0x666f9c9  add rdi,r14
    *reinterpret_cast<std::uint64_t*>(rsi + kC06Slot508) = rdi;     // 0x666f9cc  mov [rsi+0x508],rdi
    profArg = *(rb + kC06Slot670);                                  // 0x666f9d3  movzx edx,byte ptr [rbp+0x670]
loc_666f9da:
    // 0x666f9da..0x666fa7c: end the marker, stamp the 0xC8-byte command record header
    // (0x8002007001 at [rbp]) and its index byte at [rbp+0x5E], append the record to the
    // vector at pass+0x00 (grow helper 0x5ABA6D0), then run 0x66E5B10 on rbp+0x3F0.
    c06_prof(profArg);                                              // 0x666f9da  mov rcx,[0x1233E1B0] ; 0x666f9e8  call qword ptr [0xF99FFA0]
    *reinterpret_cast<std::uint64_t*>(rb) = 0x8002007001ull;        // 0x666f9ef  mov rax,0x8002007001 ; 0x666f9f9  mov [rbp],rax
    eax = *reinterpret_cast<std::uint32_t*>(rsi + kC06Slot4F8);     // 0x666f9fd  mov eax,[rsi+0x4F8]
    eax = ~eax;                                                     // 0x666fa03  not eax
    eax += *reinterpret_cast<std::uint32_t*>(rsi + kC06Slot500);    // 0x666fa05  add eax,[rsi+0x500]
    *reinterpret_cast<std::uint16_t*>(rb + 0x5E) =
        static_cast<std::uint16_t>(eax);                            // 0x666fa0b  mov [rbp+0x5E],ax
    cookie = c06_prof(0x4A);                                        // 0x666fa0f  mov rcx,[0x1233E1B0] ; 0x666fa1d  mov dl,0x4A ; 0x666fa1f  call qword ptr [0xF99FFA0]
    *(rb + kC06Slot670) = cookie;                                   // 0x666fa26  mov [rbp+0x670],al
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 8);               // 0x666fa2c  mov rax,[rsi+8]
    if (rax == *reinterpret_cast<std::uint64_t*>(rsi + 0x10)) {     // 0x666fa30  cmp rax,[rsi+0x10]
        r8 = reinterpret_cast<std::uint64_t>(rb);                   // 0x666fa51  mov r8,rbp
        rcx = rsi;                                                  // 0x666fa54  mov rcx,rsi
        rdx = rax;                                                  // 0x666fa57  mov rdx,rax
        sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                    reinterpret_cast<void*>(r8));                   // 0x666fa5a  call 0x5ABA6D0
    } else {
        rdx = reinterpret_cast<std::uint64_t>(rb);                  // 0x666fa36  mov rdx,rbp
        r8 = 0xC8;                                                  // 0x666fa39  mov r8d,0xC8
        rcx = rax;                                                  // 0x666fa3f  mov rcx,rax
        sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                    r8);                                            // 0x666fa42  call 0xEEC6EC0
        *reinterpret_cast<std::uint64_t*>(rsi + 8) += 0xC8;         // 0x666fa47  add qword ptr [rsi+8],0xC8
    }
    c06_prof(cookie);                                               // 0x666fa60  mov rcx,[0x1233E1B0] ; 0x666fa75  call qword ptr [0xF99FFA0]
    rcx = reinterpret_cast<std::uint64_t>(rb + 0x3F0);              // 0x666fa7c  lea rcx,[rbp+0x3F0]
    sub_66e5b10(reinterpret_cast<void*>(rcx));                      // 0x666fa83  call 0x66E5B10

    // 0x666fa88..0x666fad1: release the [rbp+0x2A0] block when the tag byte at
    // [rbp+0x2E0] is 1 (large-block free shape; this path uses OR 0x27, not ADD).
    if (*(rb + 0x2E0) == 1) {                                       // 0x666fa88  cmp byte ptr [rbp+0x2E0],1
        rcx = *reinterpret_cast<std::uint64_t*>(rb + 0x2A0);        // 0x666fa91  mov rcx,[rbp+0x2A0]
        if (rcx != 0) {                                             // 0x666fa98  test rcx,rcx
            rdx = *reinterpret_cast<std::uint64_t*>(rb + 0x2B0) - rcx; // 0x666fa9d  mov rdx,[rbp+0x2B0] ; 0x666faa4  sub rdx,rcx
            if (rdx >= 0x1000) {                                    // 0x666faa7  cmp rdx,0x1000
                rax = *reinterpret_cast<std::uint64_t*>(rcx - 8);   // 0x666fab0  mov rax,[rcx-8]
                rcx += 0xFFFFFFFFFFFFFFF8ull;                       // 0x666fab4  add rcx,0xFFFFFFFFFFFFFFF8
                rcx -= rax;                                         // 0x666fab8  sub rcx,rax
                if (rcx >= 0x20) {                                  // 0x666fabb  cmp rcx,0x20
                    leave(0x6670A7A);                               // 0x666fabf  jae 0x6670A7A
                    return;
                }
                rdx |= 0x27;                                        // 0x666fac5  or rdx,0x27
                rcx = rax;                                          // 0x666fac9  mov rcx,rax
            }
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);         // 0x666facc  call 0xE935700
        }
    }

    // 0x666fad1..0x666fb76: when [rbp+0x398]==1 release the shared_ptr at rbp+0x370
    // (tag byte [rbp+0x378]==3), then walk the 0x28-byte records at rbp+0x348..0x350
    // and release the shared_ptr held at +8 of every record whose +0x18 byte is 2.
    if (*(rb + 0x398) == 1) {                                       // 0x666fad1  cmp byte ptr [rbp+0x398],1
        if (*(rb + 0x378) == 3) {                                   // 0x666fade  cmp byte ptr [rbp+0x378],3
            c06_release(reinterpret_cast<void*>(
                *reinterpret_cast<std::uint64_t*>(rb + 0x370)));    // 0x666fae7  mov rsi,[rbp+0x370] ; 0x666faf3  lock dec dword ptr [rsi+8] ; 0x666fb02  call qword ptr [0xF99FFA0] ; 0x666fb08  lock dec dword ptr [rsi+0xC] ; 0x666fb18  call qword ptr [0xF99FFA0]
        }
        rdi = *reinterpret_cast<std::uint64_t*>(rb + 0x348);        // 0x666fb1e  mov rdi,[rbp+0x348]
        if (rdi == 0) {                                             // 0x666fb25  test rdi,rdi
            goto loc_666fb78;                                       // 0x666fb28  je 0x666FB78
        }
        rbx = *reinterpret_cast<std::uint64_t*>(rb + 0x350);        // 0x666fb2a  mov rbx,[rbp+0x350]
        goto loc_666fb37;                                           // 0x666fb31  jmp 0x666FB37
loc_666fb33:
        rdi += 0x28;                                                // 0x666fb33  add rdi,0x28
loc_666fb37:
        if (rdi == rbx) {                                           // 0x666fb37  cmp rdi,rbx
            goto loc_666fb78;                                       // 0x666fb3a  je 0x666FB78
        }
        if (*(reinterpret_cast<std::uint8_t*>(rdi) + 0x18) != 2) {  // 0x666fb3c  cmp byte ptr [rdi+0x18],2
            goto loc_666fb33;                                       // 0x666fb40  jne 0x666FB33
        }
        c06_release(reinterpret_cast<void*>(
            *reinterpret_cast<std::uint64_t*>(rdi + 8)));           // 0x666fb42  mov rsi,[rdi+8] ; 0x666fb4b  lock dec dword ptr [rsi+8] ; 0x666fb5a  call qword ptr [0xF99FFA0] ; 0x666fb60  lock dec dword ptr [rsi+0xC] ; 0x666fb70  call qword ptr [0xF99FFA0]
        goto loc_666fb33;                                           // 0x666fb76  jmp 0x666FB33
    }

    // 0x666fb78..0x666fbbb: release the shared_ptr at rbp+0x638 and transfer to the
    // epilogue chunk at 0x6670032.
loc_666fb78:
    rsi = *reinterpret_cast<std::uint64_t*>(rb + 0x638);            // 0x666fb78  mov rsi,[rbp+0x638]
    if (rsi == 0) {                                                 // 0x666fb7f  test rsi,rsi
        leave(0x6670032);                                           // 0x666fb82  je 0x6670032
        return;
    }
loc_666fb88:
    c06_release(reinterpret_cast<void*>(rsi));                      // 0x666fb88  lock dec dword ptr [rsi+8] ; 0x666fb9b  call qword ptr [0xF99FFA0] ; 0x666fba1  lock dec dword ptr [rsi+0xC] ; 0x666fbb5  call qword ptr [0xF99FFA0]
    leave(0x6670032);                                               // 0x666fbbb  jmp 0x6670032
    return;

    // 0x666fbc0..0x666fc7c: hash-map node insert (MSVC unordered_map). The new node is
    // R14, the bucket list head pointer is [rbp+0x5E8]; the predecessor node is RAX
    // (from [RBX]) or RBX itself, RDX is its next pointer.
loc_666fbc0:
    rax = *reinterpret_cast<std::uint64_t*>(rbx);                   // 0x666fbc0  mov rax,[rbx]
loc_666fbc3:
    r14 = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot658);      // 0x666fbc3  mov r14,[rbp+0x658]
loc_666fbca:
    *reinterpret_cast<std::uint64_t*>(rb + 0x3F8) = 0;              // 0x666fbca  mov qword ptr [rbp+0x3F8],0
    rdx = *reinterpret_cast<std::uint64_t*>(rax + 8);               // 0x666fbd5  mov rdx,[rax+8]
    *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5F0) += 1;       // 0x666fbd9  inc qword ptr [rbp+0x5F0]
    *reinterpret_cast<std::uint64_t*>(r14) = rax;                   // 0x666fbe0  mov [r14],rax
    *reinterpret_cast<std::uint64_t*>(r14 + 8) = rdx;               // 0x666fbe3  mov [r14+8],rdx
    *reinterpret_cast<std::uint64_t*>(rdx) = r14;                   // 0x666fbe7  mov [rdx],r14
    *reinterpret_cast<std::uint64_t*>(rax + 8) = r14;               // 0x666fbea  mov [rax+8],r14
    rcx = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5F8);      // 0x666fbee  mov rcx,[rbp+0x5F8]
    rdi &= *reinterpret_cast<std::uint64_t*>(rb + kC06Slot610);     // 0x666fbf5  and rdi,[rbp+0x610]
    rdi <<= 4;                                                      // 0x666fbfc  shl rdi,4
    r8 = *reinterpret_cast<std::uint64_t*>(rcx + rdi);              // 0x666fc00  mov r8,[rcx+rdi]
    if (r8 == *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5E8)) { // 0x666fc04  cmp r8,[rbp+0x5E8]
        goto loc_666fc73;                                           // 0x666fc0b  je 0x666FC73
    }
    if (r8 == rax) {                                                // 0x666fc0d  cmp r8,rax
        goto loc_666fc6d;                                           // 0x666fc10  je 0x666FC6D
    }
loc_666fc12:
    if (*reinterpret_cast<std::uint64_t*>(rcx + rdi + 8) != rdx) {  // 0x666fc12  cmp [rcx+rdi+8],rdx
        goto loc_666fc7c;                                           // 0x666fc17  jne 0x666FC7C
    }
    goto loc_666fc77;                                               // 0x666fc19  jmp 0x666FC77

    // 0x666fc1b..0x666fc25 (entry labels from the tag case bodies): same insert with
    // the predecessor node already in RBX / RAX.
loc_666fc1b:
    rax = rbx;                                                      // 0x666fc1b  mov rax,rbx
loc_666fc1e:
    r14 = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot658);      // 0x666fc1e  mov r14,[rbp+0x658]
loc_666fc25:
    *reinterpret_cast<std::uint64_t*>(rb + 0x3F8) = 0;              // 0x666fc25  mov qword ptr [rbp+0x3F8],0
    rdx = *reinterpret_cast<std::uint64_t*>(rax + 8);               // 0x666fc30  mov rdx,[rax+8]
    *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5F0) += 1;       // 0x666fc34  inc qword ptr [rbp+0x5F0]
    *reinterpret_cast<std::uint64_t*>(r14) = rax;                   // 0x666fc3b  mov [r14],rax
    *reinterpret_cast<std::uint64_t*>(r14 + 8) = rdx;               // 0x666fc3e  mov [r14+8],rdx
    *reinterpret_cast<std::uint64_t*>(rdx) = r14;                   // 0x666fc42  mov [rdx],r14
    *reinterpret_cast<std::uint64_t*>(rax + 8) = r14;               // 0x666fc45  mov [rax+8],r14
    rcx = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5F8);      // 0x666fc49  mov rcx,[rbp+0x5F8]
    rdi &= *reinterpret_cast<std::uint64_t*>(rb + kC06Slot610);     // 0x666fc50  and rdi,[rbp+0x610]
    rdi <<= 4;                                                      // 0x666fc57  shl rdi,4
    r8 = *reinterpret_cast<std::uint64_t*>(rcx + rdi);              // 0x666fc5b  mov r8,[rcx+rdi]
    if (r8 == *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5E8)) { // 0x666fc5f  cmp r8,[rbp+0x5E8]
        goto loc_666fc73;                                           // 0x666fc66  je 0x666FC73
    }
    if (r8 != rax) {                                                // 0x666fc68  cmp r8,rax
        goto loc_666fc12;                                           // 0x666fc6b  jne 0x666FC12
    }
loc_666fc6d:
    *reinterpret_cast<std::uint64_t*>(rcx + rdi) = r14;             // 0x666fc6d  mov [rcx+rdi],r14
    goto loc_666fc7c;                                               // 0x666fc71  jmp 0x666FC7C
loc_666fc73:
    *reinterpret_cast<std::uint64_t*>(rcx + rdi) = r14;             // 0x666fc73  mov [rcx+rdi],r14
loc_666fc77:
    *reinterpret_cast<std::uint64_t*>(rcx + rdi + 8) = r14;         // 0x666fc77  mov [rcx+rdi+8],r14
loc_666fc7c:
    // 0x666fc7c..0x666fc9e: dispose the node that was displaced into [rbp+0x3F8].
    r14 = *reinterpret_cast<std::uint64_t*>(rb + 0x3F8);            // 0x666fc7c  mov r14,[rbp+0x3F8]
    if (r14 == 0) {                                                 // 0x666fc83  test r14,r14
        goto loc_666fc9e;                                           // 0x666fc86  je 0x666FC9E
    }
loc_666fc88:
    rcx = r14 + 0x10;                                               // 0x666fc88  lea rcx,[r14+0x10]
    sub_9b250(reinterpret_cast<void*>(rcx));                        // 0x666fc8c  call 0x9B250
    rdx = 0x50;                                                     // 0x666fc91  mov edx,0x50
    rcx = r14;                                                      // 0x666fc96  mov rcx,r14
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);                 // 0x666fc99  call 0xE935700
loc_666fc9e:
    // 0x666fc9e..0x666fcb8: resolve the lookup string (std::string at 0x129F9228):
    // heap pointer when size >= 0x10, the SSO buffer address otherwise.
    if (*reinterpret_cast<std::uint64_t*>(native::imageBase() + kC06DataStrSize) < 0x10) { // 0x666fc9e  cmp qword ptr [0x129F9240],0x10
        r13 = static_cast<std::uint64_t>(native::imageBase() + kC06DataStrData); // 0x666fcb1  lea r13,[0x129F9228]
    } else {
        r13 = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kC06DataStrData); // 0x666fca8  mov r13,[0x129F9228]
    }
loc_666fcb8:
    // 0x666fcb8..0x666fd4e: read frame resources ([rbp+0x650]->+0x40 / +0x68), the
    // string length, copy the u32 [rbp+0x5E0] to rbp+0x300 and allocate the 0x50-byte
    // hash node through the allocator singleton.
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot650);       // 0x666fcb8  mov rax,[rbp+0x650]
    rbx = *reinterpret_cast<std::uint64_t*>(rax + 0x40);             // 0x666fcbf  mov rbx,[rax+0x40]
    r15 = *reinterpret_cast<std::uint64_t*>(rax + 0x68);             // 0x666fcc3  mov r15,[rax+0x68]
    rdi = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kC06DataStrLen); // 0x666fcc7  mov rdi,[0x129F9238]
    eax = *reinterpret_cast<std::uint32_t*>(rb + kC06Slot5E0);       // 0x666fcce  mov eax,[rbp+0x5E0]
    *reinterpret_cast<std::uint32_t*>(rb + 0x300) = eax;            // 0x666fcd4  mov [rbp+0x300],eax
    c06_zero16(rb + 0x308);                                         // 0x666fcda  xorps xmm0,xmm0 ; 0x666fcdd  movups [rbp+0x308],xmm0
    rsi = reinterpret_cast<std::uint64_t>(
        c06_alloc(0x50));                                           // 0x666fce4  mov rcx,[0x1233E1A8] ; 0x666fcf2  mov edx,0x50 ; 0x666fcf7  call qword ptr [0xF99FFA0]
    if (rsi == 0) {                                                 // 0x666fd01  test rax,rax
        leave(0x66709C7);                                           // 0x666fd04  je 0x66709C7
        return;
    }
loc_666fd0a:
    // 0x666fd0a..0x666fd5e (entry label from 0x66709d2): initialise the node, the
    // temporary hash-map record at rbp+0x300 and call the map init with the bucket
    // count ((rbp+0x600 - rbp+0x5F8) >> 3, signed).
    *reinterpret_cast<std::uint64_t*>(rb + kC06Slot660) = rdi;       // 0x666fd0a  mov [rbp+0x660],rdi
    *reinterpret_cast<std::uint64_t*>(rsi) = rsi;                    // 0x666fd11  mov [rsi],rsi
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = rsi;                // 0x666fd14  mov [rsi+8],rsi
    *reinterpret_cast<std::uint64_t*>(rb + 0x308) = rsi;             // 0x666fd18  mov [rbp+0x308],rsi
    rcx = reinterpret_cast<std::uint64_t>(rb + 0x318);               // 0x666fd1f  lea rcx,[rbp+0x318]
    c06_zero16(rb + 0x318);                                         // 0x666fd26  xorps xmm0,xmm0 ; 0x666fd29  movups [rbp+0x318],xmm0
    *reinterpret_cast<std::uint64_t*>(rb + 0x328) = 0;               // 0x666fd30  mov qword ptr [rbp+0x328],0
    c06_copy16(rb + 0x330, rb + 0x610);                             // 0x666fd3b  movups xmm0,[rbp+0x610] ; 0x666fd42  movups [rbp+0x330],xmm0
    rdx = *reinterpret_cast<std::uint64_t*>(rb + 0x600) -
          *reinterpret_cast<std::uint64_t*>(rb + 0x5F8);            // 0x666fd49  mov rdx,[rbp+0x600] ; 0x666fd50  sub rdx,[rbp+0x5F8]
    rdx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdx) >> 3); // 0x666fd57  sar rdx,3
    r8 = rsi;                                                       // 0x666fd5b  mov r8,rsi
    sub_76b30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
              reinterpret_cast<void*>(r8));                         // 0x666fd5e  call 0x76B30

    // 0x666fd64..0x666fdaa: walk the map bucket list from the sentinel
    // [rbp+0x5E8]->[0] and run 0xAA840 on every node payload (node+0x10).
    r14 = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5E8);       // 0x666fd64  mov r14,[rbp+0x5E8]
    r12 = *reinterpret_cast<std::uint64_t*>(r14);                    // 0x666fd6b  mov r12,[r14]
    if (r12 != r14) {                                               // 0x666fd6e  cmp r12,r14
        rsi = reinterpret_cast<std::uint64_t>(rb + 0x300);          // 0x666fd73  lea rsi,[rbp+0x300]
        rdi = reinterpret_cast<std::uint64_t>(rb + 0x3F0);          // 0x666fd7a  lea rdi,[rbp+0x3F0]
        do {
            r8 = r12 + 0x10;                                        // 0x666fd90  lea r8,[r12+0x10]
            rcx = rsi;                                              // 0x666fd95  mov rcx,rsi
            rdx = rdi;                                              // 0x666fd98  mov rdx,rdi
            sub_aa840(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                      reinterpret_cast<void*>(r8));                 // 0x666fd9b  call 0xAA840
            r12 = *reinterpret_cast<std::uint64_t*>(r12);           // 0x666fda1  mov r12,[r12]
        } while (r12 != r14);                                       // 0x666fda5  cmp r12,r14 ; 0x666fda8  jne 0x666FD90
    }
loc_666fdaa:
    // 0x666fdaa..0x666fe37: resolve the string again, set the key string_view at
    // rbp+0x630, call 0x66A02D0(rbp, &key, rbp+0x300) and 0x67CFD80(r15, rbp+0x5C0,
    // rbp, rsi, rbp+0x3F0, rbp+0x5E0) with the two stack arguments.
    if (*reinterpret_cast<std::uint64_t*>(native::imageBase() + kC06DataStrSize) < 0x10) { // 0x666fdaa  cmp qword ptr [0x129F9240],0x10
        rax = static_cast<std::uint64_t>(native::imageBase() + kC06DataStrData); // 0x666fdbd  lea rax,[0x129F9228]
    } else {
        rax = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kC06DataStrData); // 0x666fdb4  mov rax,[0x129F9228]
    }
loc_666fdc4:
    r14 = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot650);       // 0x666fdc4  mov r14,[rbp+0x650]
    rsi = rbx;                                                      // 0x666fdcb  mov rsi,rbx
    rbx = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot660);       // 0x666fdce  mov rbx,[rbp+0x660]
    rcx = *reinterpret_cast<std::uint64_t*>(native::imageBase() + kC06DataStrLen); // 0x666fdd5  mov rcx,[0x129F9238]
    *reinterpret_cast<std::uint64_t*>(rb + kC06Slot630) = rax;       // 0x666fddc  mov [rbp+0x630],rax
    *reinterpret_cast<std::uint64_t*>(rb + 0x638) = rcx;             // 0x666fde3  mov [rbp+0x638],rcx
    rcx = reinterpret_cast<std::uint64_t>(rb);                       // 0x666fdea  mov rcx,rbp
    rdx = reinterpret_cast<std::uint64_t>(rb + kC06Slot630);         // 0x666fded  lea rdx,[rbp+0x630]
    r8 = reinterpret_cast<std::uint64_t>(rb + 0x300);                // 0x666fdf4  lea r8,[rbp+0x300]
    sub_66a02d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8));                        // 0x666fdfb  call 0x66A02D0
    *reinterpret_cast<std::uint64_t*>(rb + 0x3F0) = r13;             // 0x666fe01  mov [rbp+0x3F0],r13
    *reinterpret_cast<std::uint64_t*>(rb + 0x3F8) = rbx;             // 0x666fe08  mov [rbp+0x3F8],rbx
    rax = reinterpret_cast<std::uint64_t>(rb + kC06Slot5E0);         // 0x666fe0f  lea rax,[rbp+0x5E0]
    *reinterpret_cast<std::uint64_t*>(fb + 0x28) = rax;              // 0x666fe16  mov [rsp+0x28],rax
    rax = reinterpret_cast<std::uint64_t>(rb + 0x3F0);               // 0x666fe1b  lea rax,[rbp+0x3F0]
    *reinterpret_cast<std::uint64_t*>(fb + 0x20) = rax;              // 0x666fe22  mov [rsp+0x20],rax
    rdx = reinterpret_cast<std::uint64_t>(rb + kC06Slot5C0);         // 0x666fe27  lea rdx,[rbp+0x5C0]
    r8 = reinterpret_cast<std::uint64_t>(rb);                        // 0x666fe2e  mov r8,rbp
    rcx = r15;                                                      // 0x666fe31  mov rcx,r15
    r9 = rsi;                                                       // 0x666fe34  mov r9,rsi
    sub_67cfd80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9),
                reinterpret_cast<void*>(rb + 0x3F0),
                reinterpret_cast<void*>(rb + kC06Slot5E0));          // 0x666fe37  call 0x67CFD80

    // 0x666fe3d..0x666fe83: load the shared_ptr result at rbp+0x5C0 and check the
    // profiler TLS counter against the current value.
    rdi = reinterpret_cast<std::uint64_t>(rb + kC06Slot5F8);         // 0x666fe3d  lea rdi,[rbp+0x5F8]
    rsi = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5C0);       // 0x666fe44  mov rsi,[rbp+0x5C0]
    rbx = *reinterpret_cast<std::uint64_t*>(rsi);                    // 0x666fe4b  mov rbx,[rsi]
    r12 = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot648);       // 0x666fe51  mov r12,[rbp+0x648]
    if (rbx != 0) {                                                  // 0x666fe4e  test rbx,rbx
        eax = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kC06Data129CA5E0); // 0x666fe5e  mov eax,[0x129CA5E0]
        rcx = *reinterpret_cast<std::uint32_t*>(native::imageBase() + kC06Data128767C8); // 0x666fe64  mov ecx,[0x128767C8]
        rdx = __readgsqword(0x58);                                  // 0x666fe6a  mov rdx,gs:[0x58]
        rcx = *reinterpret_cast<std::uint64_t*>(rdx + rcx * 8);      // 0x666fe73  mov rcx,[rdx+rcx*8]
        if (static_cast<std::int32_t>(eax) > *reinterpret_cast<std::int32_t*>(rcx + 4)) { // 0x666fe77  cmp eax,[rcx+4]
            leave(0x66710A5);                                       // 0x666fe7d  jg 0x66710A5
            return;
        }
loc_666fe83:
        // 0x666fe83..0x666fee4 (entry label from 0x66710b8 / 0x66710f1): take the
        // control block of the result, bump its strong count, follow the payload's
        // +0x18 vtable-less pointer and keep [that] in RBX.
        if (*(reinterpret_cast<std::uint8_t*>(rbx) + 0x10) != 1) {  // 0x666fe83  cmp byte ptr [rbx+0x10],1
            goto loc_666ff60;                                       // 0x666fe87  jne 0x666FF60
        }
        rax = *reinterpret_cast<std::uint64_t*>(rsi + 8);            // 0x666fe8d  mov rax,[rsi+8]
        if (rax != 0) {                                             // 0x666fe91  test rax,rax
            _InterlockedIncrement(reinterpret_cast<volatile long*>(
                reinterpret_cast<char*>(rax) + 8));                 // 0x666fe96  lock inc dword ptr [rax+8]
            rax = *reinterpret_cast<std::uint64_t*>(rsi);            // 0x666fe9a  mov rax,[rsi]
            rsi = *reinterpret_cast<std::uint64_t*>(rsi + 8);        // 0x666fe9d  mov rsi,[rsi+8]
            rax = *reinterpret_cast<std::uint64_t*>(rax + 0x18);     // 0x666fea1  mov rax,[rax+0x18]
            rbx = *reinterpret_cast<std::uint64_t*>(rax);            // 0x666fea5  mov rbx,[rax]
            c06_release(reinterpret_cast<void*>(rsi));              // 0x666fead  lock dec dword ptr [rsi+8] ; 0x666febc  call qword ptr [0xF99FFA0] ; 0x666fec2  lock dec dword ptr [rsi+0xC] ; 0x666fed2  call qword ptr [0xF99FFA0]
        } else {
            rax = *reinterpret_cast<std::uint64_t*>(rsi);            // 0x666feda  mov rax,[rsi]
            rax = *reinterpret_cast<std::uint64_t*>(rax + 0x18);     // 0x666fedd  mov rax,[rax+0x18]
            rbx = *reinterpret_cast<std::uint64_t*>(rax);            // 0x666fee1  mov rbx,[rax]
        }
loc_666fee4:
        // 0x666fee4..0x666ff5b: if the pointer survived, move the shared_ptr at
        // rbp+0x5C0 into rbp+0x3F0 (increment new control block, release old one).
        if (rbx == 0) {                                             // 0x666fee4  test rbx,rbx
            goto loc_666ff60;                                       // 0x666fee7  je 0x666FF60
        }
        rbx = *reinterpret_cast<std::uint64_t*>(r14);                // 0x666fee9  mov rbx,[r14]
        rax = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5C0);   // 0x666feec  mov rax,[rbp+0x5C0]
        c06_zero16(rb + 0x3F0);                                     // 0x666fef3  xorps xmm0,xmm0 ; 0x666fef6  movaps [rbp+0x3F0],xmm0
        rcx = *reinterpret_cast<std::uint64_t*>(rax + 8);            // 0x666fefd  mov rcx,[rax+8]
        if (rcx == 0) {                                             // 0x666ff01  test rcx,rcx
            leave(0x667005C);                                       // 0x666ff04  je 0x667005C
            return;
        }
        _InterlockedIncrement(reinterpret_cast<volatile long*>(
            reinterpret_cast<char*>(rcx) + 8));                     // 0x666ff0a  lock inc dword ptr [rcx+8]
        rsi = *reinterpret_cast<std::uint64_t*>(rb + 0x3F8);         // 0x666ff0e  mov rsi,[rbp+0x3F8]
        c06_copy16(rb + 0x3F0, reinterpret_cast<void*>(rax));        // 0x666ff15  movups xmm0,[rax] ; 0x666ff18  movaps [rbp+0x3F0],xmm0
        if (rsi != 0) {                                             // 0x666ff1f  test rsi,rsi
            c06_release(reinterpret_cast<void*>(rsi));              // 0x666ff28  lock dec dword ptr [rsi+8] ; 0x666ff3b  call qword ptr [0xF99FFA0] ; 0x666ff41  lock dec dword ptr [rsi+0xC] ; 0x666ff55  call qword ptr [0xF99FFA0]
            leave(0x6670071);                                       // 0x666ff5b  jmp 0x6670071
            return;
        }
        leave(0x6670071);                                           // 0x666ff22  je 0x6670071
        return;
    }

    // 0x666ff60..0x666ffe5: release the result control block at rbp+0x5C8, free the
    // bucket array at rbp+0x5F8 (large-block free shape) and clear its 24 bytes.
loc_666ff60:
    rsi = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5C8);       // 0x666ff60  mov rsi,[rbp+0x5C8]
    c06_release(reinterpret_cast<void*>(rsi));                      // 0x666ff6c  lock dec dword ptr [rsi+8] ; 0x666ff7b  call qword ptr [0xF99FFA0] ; 0x666ff81  lock dec dword ptr [rsi+0xC] ; 0x666ff91  call qword ptr [0xF99FFA0]
loc_666ff97:
    rcx = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5F8);       // 0x666ff97  mov rcx,[rbp+0x5F8]
    if (rcx != 0) {                                                 // 0x666ff9e  test rcx,rcx
        rdx = *reinterpret_cast<std::uint64_t*>(rb + 0x608) - rcx;  // 0x666ffa3  mov rdx,[rbp+0x608] ; 0x666ffaa  sub rdx,rcx
        if (rdx >= 0x1000) {                                        // 0x666ffad  cmp rdx,0x1000
            rax = *reinterpret_cast<std::uint64_t*>(rcx - 8);       // 0x666ffb6  mov rax,[rcx-8]
            rcx += 0xFFFFFFFFFFFFFFF8ull;                           // 0x666ffba  add rcx,0xFFFFFFFFFFFFFFF8
            rcx -= rax;                                             // 0x666ffbe  sub rcx,rax
            if (rcx >= 0x20) {                                      // 0x666ffc1  cmp rcx,0x20
                leave(0x6670A7A);                                   // 0x666ffc5  jae 0x6670A7A
                return;
            }
            rdx += 0x27;                                            // 0x666ffcb  add rdx,0x27
            rcx = rax;                                              // 0x666ffcf  mov rcx,rax
        }
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);             // 0x666ffd2  call 0xE935700
        c06_zero16(reinterpret_cast<void*>(rdi));                   // 0x666ffd7  xorps xmm0,xmm0 ; 0x666ffda  movups [rdi],xmm0
        *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = 0;          // 0x666ffdd  mov qword ptr [rdi+0x10],0
    }
loc_666ffe5:
    // 0x666ffe5..0x667001f: clear the sentinel's first pointer and walk the whole node
    // list, running 0x9B250 on node+0x10 and freeing each node with size 0x50.
    rax = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5E8);       // 0x666ffe5  mov rax,[rbp+0x5E8]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 8);                // 0x666ffec  mov rcx,[rax+8]
    *reinterpret_cast<std::uint64_t*>(rcx) = 0;                     // 0x666fff0  mov qword ptr [rcx],0
    rsi = *reinterpret_cast<std::uint64_t*>(rax);                    // 0x666fff7  mov rsi,[rax]
    if (rsi != 0) {                                                 // 0x666fffa  test rsi,rsi
        do {
            rdi = *reinterpret_cast<std::uint64_t*>(rsi);            // 0x6670000  mov rdi,[rsi]
            rcx = rsi + 0x10;                                       // 0x6670003  lea rcx,[rsi+0x10]
            sub_9b250(reinterpret_cast<void*>(rcx));                // 0x6670007  call 0x9B250
            rdx = 0x50;                                             // 0x667000c  mov edx,0x50
            rcx = rsi;                                              // 0x6670011  mov rcx,rsi
            sub_e935700(reinterpret_cast<void*>(rcx), rdx);         // 0x6670014  call 0xE935700
            rsi = rdi;                                              // 0x6670019  mov rsi,rdi
        } while (rdi != 0);                                         // 0x667001c  test rdi,rdi ; 0x667001f  jne 0x6670000
    }
loc_6670021:
    // 0x6670021..0x667002d (entry label from 0x6670745 / 0x667076c): free the map
    // sentinel itself, size 0x50, then transfer to the epilogue chunk.
    rcx = *reinterpret_cast<std::uint64_t*>(rb + kC06Slot5E8);       // 0x6670021  mov rcx,[rbp+0x5E8]
    rdx = 0x50;                                                     // 0x6670028  mov edx,0x50
loc_667002d:
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);                 // 0x667002d  call 0xE935700
    leave(0x6670032);                                               // fall through to 0x6670032
    return;
}

LIFT_FN(sub_666aca0_chunk_c06, "sub_666aca0 chunk 0x666f327..0x6670032", 0x666aca0,
        sub_666aca0_chunk_c06_step, nullptr);

} } // namespace native::framebuilder
