// LIFT 0xbcd77b0 size 0x33b4 1.26.62.01 sub_bcd77b0 chunk c02 (0xbcda2a5..0xbcdab64)
#include "client/features/render/native/helpers/sub_bcd77b0_chunk_c02.h"

#include <intrin.h>

// Verbatim call instructions from the disassembly of [0xbcda2a5, 0xbcdab64)
// (rdis `dis 0xbcda2a5`). Plain lines, two spaces after the address, parseable
// by tools/sigs/verify_oc.py. Preprocessor-excluded so the file stays valid C++.
#if 0
0xbcda2af  call 0x73150
0xbcda2bb  call 0xE938D70
0xbcda2ca  call 0x9BC830
0xbcda2dc  call 0xE938CB0
0xbcda2f8  call 0x79580
0xbcda3e0  call 0x73150
0xbcda3ec  call 0xE938D70
0xbcda40e  call 0x56D5810
0xbcda41b  call 0x9BD3C0
0xbcda49b  call qword ptr [0xF99FFA0]
0xbcda4bc  call qword ptr [0xF99FFA0]
0xbcda4d2  call qword ptr [0xF99FFA0]
0xbcda4f3  call qword ptr [0xF99FFA0]
0xbcda509  call qword ptr [0xF99FFA0]
0xbcda539  call 0x78ED0
0xbcda551  call qword ptr [0xF9A8C78]
0xbcda55f  call 0x75720
0xbcda57a  call 0x75740
0xbcda580  call 0x75740
0xbcda58d  call 0xE938CB0
0xbcda5d7  call 0x5668AC0
0xbcda5e4  call 0xE938D70
0xbcda5fc  call 0xE938CB0
0xbcda646  call 0x5668AC0
0xbcda653  call 0xE938D70
0xbcda66b  call 0xE938CB0
0xbcda68e  call 0x79580
0xbcda6dd  call 0xE938CB0
0xbcda700  call 0x79580
0xbcda74f  call 0xE938CB0
0xbcda772  call 0x79580
0xbcda7c1  call 0xE938CB0
0xbcda7e4  call 0x79580
0xbcda8f6  call 0x73150
0xbcda902  call 0xE938D70
0xbcda9b6  call 0x73150
0xbcda9c2  call 0xE938D70
0xbcdaa76  call 0x73150
0xbcdaa82  call 0xE938D70
0xbcdab36  call 0x73150
0xbcdab42  call 0xE938D70
#endif

// CHUNK 0xbcda2a5..0xbcdab64

namespace native { namespace helpers {

// Ranges: every instruction of [0xbcda2a5, 0xbcdab64) lies inside one of the
// five tiled ranges below and is mapped to source in the matching case.
//   0xbcda2a5..0xbcda3ff   Color0 cold fragment and its FNV-1 hash
//   0xbcda404..0xbcda557   destructor chain, epilogue, fail-fast fragment
//   0xbcda558..0xbcda663   throw path, CubemapTransfer, Core/Screen/Blit
//   0xbcda664..0xbcda7b9   CurrentMip and CurrentFace entry fragments
//   0xbcda7ba..0xbcdab64   SrcTextureCube, DummyUniform and FNV-1a hashes

// Leaving this chunk: the source jmp lands in chunk 1 or chunk 2 of sub_bcd77b0.
static inline void chunk_c02_jump(SubBcd77b0ChunkC02State& s, std::uintptr_t target) {
    s.jump_taken = true;
    s.jump_target = target;
}

// 0xbcda50f..0xbcda538: restore xmm6/xmm7/xmm8, add rsp,0xF88, pop rbx/rdi/rsi/
// r12/r13/r14/r15/rbp, ret. The frame belongs to the assembled function, so the
// lifted chunk marks the return; the caller performs the physical teardown.
static inline void chunk_c02_epilogue(SubBcd77b0ChunkC02State& s) {
    // 0xbcda50f  movaps xmm6,[rbp+0xED0]
    // 0xbcda516  movaps xmm7,[rbp+0xEE0]
    // 0xbcda51d  movaps xmm8,[rbp+0xEF0]
    // 0xbcda525  add rsp,0xF88
    // 0xbcda52c  pop rbx
    // 0xbcda52d  pop rdi
    // 0xbcda52e  pop rsi
    // 0xbcda52f  pop r12
    // 0xbcda531  pop r13
    // 0xbcda533  pop r14
    // 0xbcda535  pop r15
    // 0xbcda537  pop rbp
    // 0xbcda538  ret
    s.returned = true;
}

static inline void sub_bcd77b0_chunk_c02_step(SubBcd77b0ChunkC02State& s) {
    switch (s.entry_point) {

    // 0xbcda2a5..0xbcda2c0: store rdx into the qword static, destroy the string
    // held in r14, release the guard at 0x12AE29E8, continue in chunk 1.
    case ChunkEntryPoint::Bcda2a5: {
        // 0xbcda2a5  mov [0x12AE29E0],rdx
        ::native::gameData<std::uintptr_t>(kData12AE29E0) = s.rdx;
        // 0xbcda2ac  mov rcx,r14
        // 0xbcda2af  call 0x73150
        sub_73150(reinterpret_cast<void*>(s.r14));
        // 0xbcda2b4  lea rcx,[0x12AE29E8]
        // 0xbcda2bb  call 0xE938D70
        sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + kData12AE29E8));
        // 0xbcda2c0  jmp 0xBCD85BC
        chunk_c02_jump(s, 0xBCD85BC);
        return;
    }

    // 0xbcda2c5..0xbcda2d0: allocate 0x20 bytes from the arena helper and
    // continue at 0xBCD7C07 with rax holding the block.
    case ChunkEntryPoint::Bcda2c5: {
        // 0xbcda2c5  mov ecx,0x20
        // 0xbcda2ca  call 0x9BC830
        s.rax = reinterpret_cast<std::uintptr_t>(sub_9bc830(0x20));
        // 0xbcda2cf  nop
        // 0xbcda2d0  jmp 0xBCD7C07
        chunk_c02_jump(s, 0xBCD7C07);
        return;
    }

    // 0xbcda2d5..0xbcda3ff: first-use initialisation of the "Color0" name hash.
    // Guard 0x12AE29D8 is tested against -1; the string is built in r14 and the
    // bytes are hashed with FNV-1 (multiply before xor), unlike the four names
    // below which use FNV-1a.
    case ChunkEntryPoint::Bcda2d5: {
        // 0xbcda2d5  lea rcx,[0x12AE29D8]
        // 0xbcda2dc  call 0xE938CB0
        sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + kData12AE29D8));
        // 0xbcda2e1  cmp dword ptr [0x12AE29D8],0xFFFFFFFF
        if (::native::gameData<std::uint32_t>(kData12AE29D8) != 0xFFFFFFFFu) {
            // 0xbcda2e8  jne 0xBCD7B8C
            chunk_c02_jump(s, 0xBCD7B8C);
            return;
        }
        // 0xbcda2ee  mov rcx,r14
        // 0xbcda2f1  lea rdx,[0xF7E41CA]
        // 0xbcda2f8  call 0x79580
        sub_79580(reinterpret_cast<void*>(s.r14),
                  reinterpret_cast<const char*>(::native::imageBase() + kStrColor0));
        // 0xbcda2fd  nop
        // 0xbcda2fe  cmp qword ptr [rbp+0x838],0x10
        // 0xbcda306  lea rax,[rbp+0x820]
        // 0xbcda30d  jb short 0xBCDA316
        // 0xbcda30f  mov rax,[rbp+0x820]
        // 0xbcda316  mov r8,[rbp+0x830]
        const std::uint8_t* data = string_data(static_cast<std::uintptr_t>(s.rbp + kSlot820));
        const std::uint64_t size = frame_load<std::uint64_t>(s, kSlot830);
        // 0xbcda31d  mov rdx,0xCBF29CE484222325
        // 0xbcda327  test r8,r8
        // 0xbcda32a  mov r15,0x100000001B3
        s.r15 = kFnvPrime;
        // 0xbcda334  je 0xBCDA3CF
        std::uint64_t hash = kFnvOffset;
        if (size != 0) {
            // 0xbcda33a  mov ecx,r8d
            // 0xbcda33d  and ecx,7
            // 0xbcda340  cmp r8,8
            // 0xbcda344  jb short 0xBCDA3B8
            // 0xbcda346  and r8,0xFFFFFFFFFFFFFFF8
            // 0xbcda34a..0xbcda3b1: eight unrolled multiply-then-xor steps per pass
            // 0xbcda3b3  test rcx,rcx
            // 0xbcda3b6  je short 0xBCDA3CF
            // 0xbcda3b8  xor r8d,r8d
            // 0xbcda3bb..0xbcda3cd: remaining size&7 bytes, multiply-then-xor
            hash = fnv1_64(data, size);
        }
        // 0xbcda3cf  mov [0x12AE29D0],rdx
        ::native::gameData<std::uint64_t>(kData12AE29D0) = hash;
        // 0xbcda3d6  lea r14,[rbp+0x820]
        s.r14 = static_cast<std::uintptr_t>(s.rbp + kSlot820);
        // 0xbcda3dd  mov rcx,r14
        // 0xbcda3e0  call 0x73150
        sub_73150(reinterpret_cast<void*>(s.r14));
        // 0xbcda3e5  lea rcx,[0x12AE29D8]
        // 0xbcda3ec  call 0xE938D70
        sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + kData12AE29D8));
        // 0xbcda3f1  mov r12,[rbp+0xEC0]
        s.r12 = frame_load<std::uintptr_t>(s, kSlotEC0);
        // 0xbcda3f8  lea r13,[rbp+0x848]
        s.r13 = static_cast<std::uintptr_t>(s.rbp + kSlot848);
        // 0xbcda3ff  jmp 0xBCD7B8C
        chunk_c02_jump(s, 0xBCD7B8C);
        return;
    }

    // 0xbcda404..0xbcda538: destructor chain and function epilogue.
    case ChunkEntryPoint::Bcda404: {
        // 0xbcda404  lea rsi,[rbp+0x5F8]
        const std::uintptr_t rsi = static_cast<std::uintptr_t>(s.rbp + kSlot5F8);
        // 0xbcda40b  mov rcx,rsi
        // 0xbcda40e  call 0x56D5810
        sub_56d5810(reinterpret_cast<void*>(rsi));
        // 0xbcda413  nop
        // 0xbcda414  lea rcx,[rbp+0x698]
        // 0xbcda41b  call 0x9BD3C0
        ::native::sub_9bd3c0(reinterpret_cast<void*>(s.rbp + kSlot698));
        // 0xbcda420  mov rax,[rbp+0x638]
        std::uintptr_t rax = frame_load<std::uintptr_t>(s, kSlot638);
        // 0xbcda427  lea r8,[rbp+0x638]
        const std::uintptr_t r8 = static_cast<std::uintptr_t>(s.rbp + kSlot638);
        // 0xbcda42e  cmp rax,r8
        // 0xbcda431  je short 0xBCDA461
        if (rax != r8) {
            // 0xbcda433  nop [rax+rax] (alignment)
            // 0xbcda440..0xbcda45f: unlink every node of the circular list,
            // reinitialising the node links, then reload the head.
            do {
                // 0xbcda440  mov rcx,[rax]
                const std::uintptr_t rcx = *reinterpret_cast<const std::uintptr_t*>(rax);
                // 0xbcda443  mov rdx,[rax+8]
                const std::uintptr_t rdx = *reinterpret_cast<const std::uintptr_t*>(rax + 8);
                // 0xbcda447  mov [rdx],rcx
                *reinterpret_cast<std::uintptr_t*>(rdx) = rcx;
                // 0xbcda44a  mov [rcx+8],rdx
                *reinterpret_cast<std::uintptr_t*>(rcx + 8) = rdx;
                // 0xbcda44e  mov [rax],rax
                *reinterpret_cast<std::uintptr_t*>(rax) = rax;
                // 0xbcda451  mov [rax+8],rax
                *reinterpret_cast<std::uintptr_t*>(rax + 8) = rax;
                // 0xbcda455  mov rax,[rbp+0x638]
                rax = frame_load<std::uintptr_t>(s, kSlot638);
                // 0xbcda45c  cmp rax,r8
                // 0xbcda45f  jne short 0xBCDA440
            } while (rax != r8);
        }
        // 0xbcda461  cmp rax,r8
        // 0xbcda464  je short 0xBCDA482
        if (rax != r8) {
            // 0xbcda466  mov rcx,[rbp+0x640]
            const std::uintptr_t rcx = frame_load<std::uintptr_t>(s, kSlot640);
            // 0xbcda46d  mov [rcx],rax
            *reinterpret_cast<std::uintptr_t*>(rcx) = rax;
            // 0xbcda470  mov [rax+8],rcx
            *reinterpret_cast<std::uintptr_t*>(rax + 8) = rcx;
            // 0xbcda474  mov [rbp+0x638],r8
            frame_store<std::uintptr_t>(s, kSlot638, r8);
            // 0xbcda47b  mov [rbp+0x640],r8
            frame_store<std::uintptr_t>(s, kSlot640, r8);
        }
        // 0xbcda482  mov rcx,[rbp+0x630]
        std::uintptr_t rcx = frame_load<std::uintptr_t>(s, kSlot630);
        // 0xbcda489  test rcx,rcx
        // 0xbcda48c  je short 0xBCDA4A1
        if (rcx != 0) {
            // 0xbcda48e  cmp rcx,rsi
            // 0xbcda491  setne dl
            const unsigned char dl = (rcx != rsi) ? 1u : 0u;
            // 0xbcda494  mov rax,[rcx]
            const std::uintptr_t vtable = *reinterpret_cast<const std::uintptr_t*>(rcx);
            // 0xbcda497  mov rax,[rax+0x20]
            const std::uintptr_t fn = *reinterpret_cast<const std::uintptr_t*>(vtable + 0x20);
            // 0xbcda49b  call qword ptr [0xF99FFA0]
            // The thunk at 0xF99FFA0 jumps to rax; call the loaded vtable[4]
            // directly with rcx = object and dl = (object != &frame[0x5F8]).
            using DestroyVtableFn = void (*)(void*, unsigned char);
            reinterpret_cast<DestroyVtableFn>(fn)(reinterpret_cast<void*>(rcx), dl);
        }
        // 0xbcda4a1  mov rsi,[rbp+0xCD0]
        std::uintptr_t rsi2 = frame_load<std::uintptr_t>(s, kSlotCD0);
        // 0xbcda4a8  test rsi,rsi
        // 0xbcda4ab  je short 0xBCDA4D8
        if (rsi2 != 0) {
            // 0xbcda4ad  lock dec dword ptr [rsi+8]
            volatile long* strong = reinterpret_cast<volatile long*>(rsi2 + 8);
            const long strong_after = _InterlockedDecrement(strong);
            // 0xbcda4b1  jne short 0xBCDA4D8
            if (strong_after == 0) {
                // 0xbcda4b3  mov rax,[rsi]
                // 0xbcda4b6  mov rax,[rax]
                const std::uintptr_t vtable = *reinterpret_cast<const std::uintptr_t*>(rsi2);
                const std::uintptr_t destroy_fn = *reinterpret_cast<const std::uintptr_t*>(vtable);
                // 0xbcda4b9  mov rcx,rsi
                // 0xbcda4bc  call qword ptr [0xF99FFA0]
                using DestroyFn = void (*)(void*);
                reinterpret_cast<DestroyFn>(destroy_fn)(reinterpret_cast<void*>(rsi2));
                // 0xbcda4c2  lock dec dword ptr [rsi+0xC]
                volatile long* weak = reinterpret_cast<volatile long*>(rsi2 + 0xC);
                const long weak_after = _InterlockedDecrement(weak);
                // 0xbcda4c6  jne short 0xBCDA4D8
                if (weak_after == 0) {
                    // 0xbcda4c8  mov rax,[rsi]
                    // 0xbcda4cb  mov rax,[rax+8]
                    const std::uintptr_t vtable2 = *reinterpret_cast<const std::uintptr_t*>(rsi2);
                    const std::uintptr_t free_fn = *reinterpret_cast<const std::uintptr_t*>(vtable2 + 8);
                    // 0xbcda4cf  mov rcx,rsi
                    // 0xbcda4d2  call qword ptr [0xF99FFA0]
                    using FreeFn = void (*)(void*);
                    reinterpret_cast<FreeFn>(free_fn)(reinterpret_cast<void*>(rsi2));
                }
            }
        }
        // 0xbcda4d8  mov rsi,[rbp+0xCC0]
        std::uintptr_t rsi3 = frame_load<std::uintptr_t>(s, kSlotCC0);
        // 0xbcda4df  test rsi,rsi
        // 0xbcda4e2  je short 0xBCDA50F
        if (rsi3 != 0) {
            // 0xbcda4e4  lock dec dword ptr [rsi+8]
            volatile long* strong = reinterpret_cast<volatile long*>(rsi3 + 8);
            const long strong_after = _InterlockedDecrement(strong);
            // 0xbcda4e8  jne short 0xBCDA50F
            if (strong_after == 0) {
                // 0xbcda4ea  mov rax,[rsi]
                // 0xbcda4ed  mov rax,[rax]
                const std::uintptr_t vtable = *reinterpret_cast<const std::uintptr_t*>(rsi3);
                const std::uintptr_t destroy_fn = *reinterpret_cast<const std::uintptr_t*>(vtable);
                // 0xbcda4f0  mov rcx,rsi
                // 0xbcda4f3  call qword ptr [0xF99FFA0]
                using DestroyFn = void (*)(void*);
                reinterpret_cast<DestroyFn>(destroy_fn)(reinterpret_cast<void*>(rsi3));
                // 0xbcda4f9  lock dec dword ptr [rsi+0xC]
                volatile long* weak = reinterpret_cast<volatile long*>(rsi3 + 0xC);
                const long weak_after = _InterlockedDecrement(weak);
                // 0xbcda4fd  jne short 0xBCDA50F
                if (weak_after == 0) {
                    // 0xbcda4ff  mov rax,[rsi]
                    // 0xbcda502  mov rax,[rax+8]
                    const std::uintptr_t vtable2 = *reinterpret_cast<const std::uintptr_t*>(rsi3);
                    const std::uintptr_t free_fn = *reinterpret_cast<const std::uintptr_t*>(vtable2 + 8);
                    // 0xbcda506  mov rcx,rsi
                    // 0xbcda509  call qword ptr [0xF99FFA0]
                    using FreeFn = void (*)(void*);
                    reinterpret_cast<FreeFn>(free_fn)(reinterpret_cast<void*>(rsi3));
                }
            }
        }
        chunk_c02_epilogue(s);
        return;
    }

    // 0xbcda539..0xbcda557: fail-fast fragment. 0xbcda539 enters it after the
    // CRT fail call; 0xbcda53e is entered directly by two chunk-1/2 callers
    // which skip the 0x78ED0 call.
    case ChunkEntryPoint::Bcda539: {
        // 0xbcda539  call 0x78ED0
        sub_78ed0();
        // Fall into the shared 0xbcda53e body below.
        [[fallthrough]];
    }
    case ChunkEntryPoint::Bcda53e: {
        // 0xbcda53e  mov qword ptr [rsp+0x20],0
        frame_store<std::uintptr_t>(s, kRsp20Slot, 0);
        // 0xbcda547  xor ecx,ecx
        // 0xbcda549  xor edx,edx
        // 0xbcda54b  xor r8d,r8d
        // 0xbcda54e  xor r9d,r9d
        // 0xbcda551  call qword ptr [0xF9A8C78]
        // The slot holds the five-argument fail handler. Read the pointer from
        // the image and call it with the same zero arguments as the listing.
        FailHandlerFn fail_handler =
            reinterpret_cast<FailHandlerFn>(::native::gameData<void*>(kFailHandlerSlot));
        fail_handler(nullptr, nullptr, nullptr, nullptr, nullptr);
        // 0xbcda557  nop
        // Linear fallthrough continues at 0xbcda558 when the handler returns.
        s.entry_point = ChunkEntryPoint::Bcda558;
        return;
    }

    // 0xbcda558..0xbcda585: string-length throw fragment. Three noreturn STL
    // throw helpers are invoked in listing order; the stores before them are
    // preserved. If execution were to continue, 0xbcda586 follows.
    case ChunkEntryPoint::Bcda558: {
        // 0xbcda558  mov [rbp+0xEB8],rdi
        frame_store<std::uintptr_t>(s, kSlotEB8, s.rdi);
        // 0xbcda55f  call 0x75720
        sub_75720();
        // 0xbcda564  nop
        // 0xbcda565  mov [rbp+0xE98],rdx
        frame_store<std::uintptr_t>(s, kSlotE98, s.rdx);
        // 0xbcda56c  mov [rbp+0xD58],r9
        frame_store<std::uintptr_t>(s, kSlotD58, s.r9);
        // 0xbcda573  mov [rbp+0xEB8],rdi
        frame_store<std::uintptr_t>(s, kSlotEB8, s.rdi);
        // 0xbcda57a  call 0x75740
        sub_75740();
        // 0xbcda57f  nop
        // 0xbcda580  call 0x75740
        sub_75740();
        // 0xbcda585  nop
        s.entry_point = ChunkEntryPoint::Bcda586;
        return;
    }

    // 0xbcda586..0xbcda5f0: first-use initialisation of the "CubemapTransfer"
    // descriptor. The guard 0x12AE2970 is tested against -1; the descriptor text
    // pointer and length are written into the frame at 0xC00/0xC08, the value
    // storage at 0x5D0 is zeroed, and sub_5668ac0 builds the static object.
    case ChunkEntryPoint::Bcda586: {
        // 0xbcda586  lea rcx,[0x12AE2970]
        // 0xbcda58d  call 0xE938CB0
        sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + kData12AE2970));
        // 0xbcda592  cmp dword ptr [0x12AE2970],0xFFFFFFFF
        if (::native::gameData<std::uint32_t>(kData12AE2970) != 0xFFFFFFFFu) {
            // 0xbcda599  jne 0xBCD7824
            chunk_c02_jump(s, 0xBCD7824);
            return;
        }
        // 0xbcda59f  xorps xmm0,xmm0
        // 0xbcda5a2  movaps [rbp+0x5D0],xmm0
        frame_store<std::uint64_t>(s, kSlot5D0, 0);
        frame_store<std::uint64_t>(s, kSlot5D0 + 8, 0);
        // 0xbcda5a9  lea rax,[0xF56E968]
        // 0xbcda5b0  mov [rbp+0xC00],rax
        frame_store<std::uintptr_t>(s, kSlotC00,
            ::native::imageBase() + kStrCubemapTransfer);
        // 0xbcda5b7  mov qword ptr [rbp+0xC08],0xF
        frame_store<std::uint64_t>(s, kSlotC08, 0xF);
        // 0xbcda5c2  lea rcx,[0x12AE2960]
        // 0xbcda5c9  lea rdx,[rbp+0xC00]
        // 0xbcda5d0  lea r8,[rbp+0x5D0]
        // 0xbcda5d7  call 0x5668AC0
        sub_5668ac0(reinterpret_cast<void*>(::native::imageBase() + kData12AE2960),
                    reinterpret_cast<void*>(s.rbp + kSlotC00),
                    reinterpret_cast<void*>(s.rbp + kSlot5D0));
        // 0xbcda5dc  nop
        // 0xbcda5dd  lea rcx,[0x12AE2970]
        // 0xbcda5e4  call 0xE938D70
        sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + kData12AE2970));
        // 0xbcda5e9  mov r12,[rbp+0xEC0]
        s.r12 = frame_load<std::uintptr_t>(s, kSlotEC0);
        // 0xbcda5f0  jmp 0xBCD7824
        chunk_c02_jump(s, 0xBCD7824);
        return;
    }

    // 0xbcda5f5..0xbcda65f: first-use initialisation of the "Core/Screen/Blit"
    // descriptor (guard 0x12AE2988, object 0x12AE2978, text length 0x10).
    case ChunkEntryPoint::Bcda5f5: {
        // 0xbcda5f5  lea rcx,[0x12AE2988]
        // 0xbcda5fc  call 0xE938CB0
        sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + kData12AE2988));
        // 0xbcda601  cmp dword ptr [0x12AE2988],0xFFFFFFFF
        if (::native::gameData<std::uint32_t>(kData12AE2988) != 0xFFFFFFFFu) {
            // 0xbcda608  jne 0xBCD789D
            chunk_c02_jump(s, 0xBCD789D);
            return;
        }
        // 0xbcda60e  xorps xmm0,xmm0
        // 0xbcda611  movaps [rbp+0x5E0],xmm0
        frame_store<std::uint64_t>(s, kSlot5E0, 0);
        frame_store<std::uint64_t>(s, kSlot5E0 + 8, 0);
        // 0xbcda618  lea rax,[0xF539A84]
        // 0xbcda61f  mov [rbp+0xC10],rax
        frame_store<std::uintptr_t>(s, kSlotC10,
            ::native::imageBase() + kStrCoreScreenBlit);
        // 0xbcda626  mov qword ptr [rbp+0xC18],0x10
        frame_store<std::uint64_t>(s, kSlotC18, 0x10);
        // 0xbcda631  lea rcx,[0x12AE2978]
        // 0xbcda638  lea rdx,[rbp+0xC10]
        // 0xbcda63f  lea r8,[rbp+0x5E0]
        // 0xbcda646  call 0x5668AC0
        sub_5668ac0(reinterpret_cast<void*>(::native::imageBase() + kData12AE2978),
                    reinterpret_cast<void*>(s.rbp + kSlotC10),
                    reinterpret_cast<void*>(s.rbp + kSlot5E0));
        // 0xbcda64b  nop
        // 0xbcda64c  lea rcx,[0x12AE2988]
        // 0xbcda653  call 0xE938D70
        sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + kData12AE2988));
        // 0xbcda658  mov r12,[rbp+0xEC0]
        s.r12 = frame_load<std::uintptr_t>(s, kSlotEC0);
        // 0xbcda65f  jmp 0xBCD789D
        chunk_c02_jump(s, 0xBCD789D);
        return;
    }

    // 0xbcda664..0xbcda6d1 and 0xbcda864..0xbcda91f: first-use initialisation of
    // "CurrentMip". The name
    // is built into the frame string at 0x820 and hashed with FNV-1a (xor then
    // multiply). Empty names take the 0xbcda828 path, which stores the FNV offset.
    case ChunkEntryPoint::Bcda664: {
        // 0xbcda664  lea rcx,[0x12AE2998]
        // 0xbcda66b  call 0xE938CB0
        sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + kData12AE2998));
        // 0xbcda670  cmp dword ptr [0x12AE2998],0xFFFFFFFF
        if (::native::gameData<std::uint32_t>(kData12AE2998) != 0xFFFFFFFFu) {
            // 0xbcda677  jne 0xBCD79A6
            chunk_c02_jump(s, 0xBCD79A6);
            return;
        }
        // 0xbcda67d  lea rdx,[0xF57D68B]
        // 0xbcda684  lea rdi,[rbp+0x820]
        // 0xbcda68b  mov rcx,rdi
        // 0xbcda68e  call 0x79580
        const std::uintptr_t string_obj = static_cast<std::uintptr_t>(s.rbp + kSlot820);
        sub_79580(reinterpret_cast<void*>(string_obj),
                  reinterpret_cast<const char*>(::native::imageBase() + kStrCurrentMip));
        // 0xbcda693  nop
        // 0xbcda694  mov rdx,[rbp+0x830]
        // 0xbcda69b  cmp qword ptr [rbp+0x838],0x10
        // 0xbcda6a3  jb short 0xBCDA6AC
        // 0xbcda6a5  mov rdi,[rbp+0x820]
        const std::uint8_t* data = string_data(string_obj);
        s.rdi = reinterpret_cast<std::uintptr_t>(data);
        // 0xbcda6ac  test rdx,rdx
        // 0xbcda6af  je 0xBCDA828
        std::uint64_t hash;
        if (frame_load<std::uint64_t>(s, kSlot830) == 0) {
            // 0xbcda828  mov rcx,0xCBF29CE484222325
            // 0xbcda832  jmp 0xBCDA8E8
            hash = kFnvOffset;
        } else {
            // 0xbcda6b5  mov eax,edx
            // 0xbcda6b7  and eax,3
            // 0xbcda6ba  cmp rdx,4
            // 0xbcda6be  jae 0xBCDA864
            // 0xbcda6c4  mov rcx,0xCBF29CE484222325
            // 0xbcda6ce  xor r8d,r8d
            // 0xbcda6d1  jmp 0xBCDA8C0
            // 0xbcda864..0xbcda8b9 four bytes per iteration, xor then multiply
            // 0xbcda8bb  test rax,rax
            // 0xbcda8be  je short 0xBCDA8E8
            // 0xbcda8c0..0xbcda8e6 tail, one byte per iteration, xor then multiply
            hash = fnv1a_64(data, frame_load<std::uint64_t>(s, kSlot830));
        }
        // 0xbcda8e8  mov [0x12AE2990],rcx
        ::native::gameData<std::uint64_t>(kData12AE2990) = hash;
        // 0xbcda8ef  lea rcx,[rbp+0x820]
        // 0xbcda8f6  call 0x73150
        sub_73150(reinterpret_cast<void*>(string_obj));
        // 0xbcda8fb  lea rcx,[0x12AE2998]
        // 0xbcda902  call 0xE938D70
        sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + kData12AE2998));
        // 0xbcda907  mov r12,[rbp+0xEC0]
        s.r12 = frame_load<std::uintptr_t>(s, kSlotEC0);
        // 0xbcda90e  lea r13,[rbp+0x820]
        s.r13 = string_obj;
        // 0xbcda915  mov r15,0x100000001B3
        s.r15 = kFnvPrime;
        // 0xbcda91f  jmp 0xBCD79A6
        chunk_c02_jump(s, 0xBCD79A6);
        return;
    }

    // 0xbcda6d6..0xbcda743 and 0xbcda924..0xbcda9df: first-use initialisation of
    // "CurrentFace"
    // (guard 0x12AE29A8, hash slot 0x12AE29A0). Same FNV-1a shape as CurrentMip.
    case ChunkEntryPoint::Bcda6d6: {
        // 0xbcda6d6  lea rcx,[0x12AE29A8]
        // 0xbcda6dd  call 0xE938CB0
        sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + kData12AE29A8));
        // 0xbcda6e2  cmp dword ptr [0x12AE29A8],0xFFFFFFFF
        if (::native::gameData<std::uint32_t>(kData12AE29A8) != 0xFFFFFFFFu) {
            // 0xbcda6e9  jne 0xBCD79CB
            chunk_c02_jump(s, 0xBCD79CB);
            return;
        }
        // 0xbcda6ef  lea rdx,[0xF5EA814]
        // 0xbcda6f6  lea rdi,[rbp+0x820]
        // 0xbcda6fd  mov rcx,rdi
        // 0xbcda700  call 0x79580
        const std::uintptr_t string_obj = static_cast<std::uintptr_t>(s.rbp + kSlot820);
        sub_79580(reinterpret_cast<void*>(string_obj),
                  reinterpret_cast<const char*>(::native::imageBase() + kStrCurrentFace));
        // 0xbcda705  nop
        // 0xbcda706  mov rdx,[rbp+0x830]
        // 0xbcda70d  cmp qword ptr [rbp+0x838],0x10
        // 0xbcda715  jb short 0xBCDA71E
        // 0xbcda717  mov rdi,[rbp+0x820]
        const std::uint8_t* data = string_data(string_obj);
        s.rdi = reinterpret_cast<std::uintptr_t>(data);
        // 0xbcda71e  test rdx,rdx
        // 0xbcda721  je 0xBCDA837
        std::uint64_t hash;
        if (frame_load<std::uint64_t>(s, kSlot830) == 0) {
            // 0xbcda837  mov rcx,0xCBF29CE484222325
            // 0xbcda841  jmp 0xBCDA9A8
            hash = kFnvOffset;
        } else {
            // 0xbcda727  mov eax,edx
            // 0xbcda729  and eax,3
            // 0xbcda72c  cmp rdx,4
            // 0xbcda730  jae 0xBCDA924
            // 0xbcda736  mov rcx,0xCBF29CE484222325
            // 0xbcda740  xor r8d,r8d
            // 0xbcda743  jmp 0xBCDA980
            // 0xbcda924..0xbcda979 four bytes per iteration, xor then multiply
            // 0xbcda97b  test rax,rax
            // 0xbcda97e  je short 0xBCDA9A8
            // 0xbcda980..0xbcda9a6 tail, one byte per iteration, xor then multiply
            hash = fnv1a_64(data, frame_load<std::uint64_t>(s, kSlot830));
        }
        // 0xbcda9a8  mov [0x12AE29A0],rcx
        ::native::gameData<std::uint64_t>(kData12AE29A0) = hash;
        // 0xbcda9af  lea rcx,[rbp+0x820]
        // 0xbcda9b6  call 0x73150
        sub_73150(reinterpret_cast<void*>(string_obj));
        // 0xbcda9bb  lea rcx,[0x12AE29A8]
        // 0xbcda9c2  call 0xE938D70
        sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + kData12AE29A8));
        // 0xbcda9c7  mov r12,[rbp+0xEC0]
        s.r12 = frame_load<std::uintptr_t>(s, kSlotEC0);
        // 0xbcda9ce  lea r13,[rbp+0x820]
        s.r13 = string_obj;
        // 0xbcda9d5  mov r15,0x100000001B3
        s.r15 = kFnvPrime;
        // 0xbcda9df  jmp 0xBCD79CB
        chunk_c02_jump(s, 0xBCD79CB);
        return;
    }

    // 0xbcda748..0xbcda7b5 and 0xbcda9e4..0xbcdaa9f: first-use initialisation of
    // "SrcTextureCube"
    // (guard 0x12AE29B8, hash slot 0x12AE29B0). Same FNV-1a shape; the tail
    // installs r14 rather than r13.
    case ChunkEntryPoint::Bcda748: {
        // 0xbcda748  lea rcx,[0x12AE29B8]
        // 0xbcda74f  call 0xE938CB0
        sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + kData12AE29B8));
        // 0xbcda754  cmp dword ptr [0x12AE29B8],0xFFFFFFFF
        if (::native::gameData<std::uint32_t>(kData12AE29B8) != 0xFFFFFFFFu) {
            // 0xbcda75b  jne 0xBCD79F3
            chunk_c02_jump(s, 0xBCD79F3);
            return;
        }
        // 0xbcda761  lea rdx,[0xF5EA99A]
        // 0xbcda768  lea rdi,[rbp+0x820]
        // 0xbcda76f  mov rcx,rdi
        // 0xbcda772  call 0x79580
        const std::uintptr_t string_obj = static_cast<std::uintptr_t>(s.rbp + kSlot820);
        sub_79580(reinterpret_cast<void*>(string_obj),
                  reinterpret_cast<const char*>(::native::imageBase() + kStrSrcTextureCube));
        // 0xbcda777  nop
        // 0xbcda778  mov rdx,[rbp+0x830]
        // 0xbcda77f  cmp qword ptr [rbp+0x838],0x10
        // 0xbcda787  jb short 0xBCDA790
        // 0xbcda789  mov rdi,[rbp+0x820]
        const std::uint8_t* data = string_data(string_obj);
        s.rdi = reinterpret_cast<std::uintptr_t>(data);
        // 0xbcda790  test rdx,rdx
        // 0xbcda793  je 0xBCDA846
        std::uint64_t hash;
        if (frame_load<std::uint64_t>(s, kSlot830) == 0) {
            // 0xbcda846  mov rcx,0xCBF29CE484222325
            // 0xbcda850  jmp 0xBCDAA68
            hash = kFnvOffset;
        } else {
            // 0xbcda799  mov eax,edx
            // 0xbcda79b  and eax,3
            // 0xbcda79e  cmp rdx,4
            // 0xbcda7a2  jae 0xBCDA9E4
            // 0xbcda7a8  mov rcx,0xCBF29CE484222325
            // 0xbcda7b2  xor r8d,r8d
            // 0xbcda7b5  jmp 0xBCDAA40
            // 0xbcda9e4..0xbcdaa39 four bytes per iteration, xor then multiply
            // 0xbcdaa3b  test rax,rax
            // 0xbcdaa3e  je short 0xBCDAA68
            // 0xbcdaa40..0xbcdaa66 tail, one byte per iteration, xor then multiply
            hash = fnv1a_64(data, frame_load<std::uint64_t>(s, kSlot830));
        }
        // 0xbcdaa68  mov [0x12AE29B0],rcx
        ::native::gameData<std::uint64_t>(kData12AE29B0) = hash;
        // 0xbcdaa6f  lea rcx,[rbp+0x820]
        // 0xbcdaa76  call 0x73150
        sub_73150(reinterpret_cast<void*>(string_obj));
        // 0xbcdaa7b  lea rcx,[0x12AE29B8]
        // 0xbcdaa82  call 0xE938D70
        sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + kData12AE29B8));
        // 0xbcdaa87  mov r12,[rbp+0xEC0]
        s.r12 = frame_load<std::uintptr_t>(s, kSlotEC0);
        // 0xbcdaa8e  lea r14,[rbp+0x820]
        s.r14 = string_obj;
        // 0xbcdaa95  mov r15,0x100000001B3
        s.r15 = kFnvPrime;
        // 0xbcdaa9f  jmp 0xBCD79F3
        chunk_c02_jump(s, 0xBCD79F3);
        return;
    }

    // 0xbcda7ba..0xbcda823 and 0xbcdaaa4..0xbcdab64: first-use initialisation of
    // "DummyUniform"
    // (guard 0x12AE29C8, hash slot 0x12AE29C0). Same FNV-1a shape; the tail
    // installs r14 and jumps to 0xBCD7A18.
    case ChunkEntryPoint::Bcda7ba: {
        // 0xbcda7ba  lea rcx,[0x12AE29C8]
        // 0xbcda7c1  call 0xE938CB0
        sub_e938cb0(reinterpret_cast<void*>(::native::imageBase() + kData12AE29C8));
        // 0xbcda7c6  cmp dword ptr [0x12AE29C8],0xFFFFFFFF
        if (::native::gameData<std::uint32_t>(kData12AE29C8) != 0xFFFFFFFFu) {
            // 0xbcda7cd  jne 0xBCD7A18
            chunk_c02_jump(s, 0xBCD7A18);
            return;
        }
        // 0xbcda7d3  lea rdx,[0xF5998C8]
        // 0xbcda7da  lea rdi,[rbp+0x820]
        // 0xbcda7e1  mov rcx,rdi
        // 0xbcda7e4  call 0x79580
        const std::uintptr_t string_obj = static_cast<std::uintptr_t>(s.rbp + kSlot820);
        sub_79580(reinterpret_cast<void*>(string_obj),
                  reinterpret_cast<const char*>(::native::imageBase() + kStrDummyUniform));
        // 0xbcda7e9  nop
        // 0xbcda7ea  mov rdx,[rbp+0x830]
        // 0xbcda7f1  cmp qword ptr [rbp+0x838],0x10
        // 0xbcda7f9  jb short 0xBCDA802
        // 0xbcda7fb  mov rdi,[rbp+0x820]
        const std::uint8_t* data = string_data(string_obj);
        s.rdi = reinterpret_cast<std::uintptr_t>(data);
        // 0xbcda802  test rdx,rdx
        // 0xbcda805  je short 0xBCDA855
        std::uint64_t hash;
        if (frame_load<std::uint64_t>(s, kSlot830) == 0) {
            // 0xbcda855  mov rcx,0xCBF29CE484222325
            // 0xbcda85f  jmp 0xBCDAB28
            hash = kFnvOffset;
        } else {
            // 0xbcda807  mov eax,edx
            // 0xbcda809  and eax,3
            // 0xbcda80c  cmp rdx,4
            // 0xbcda810  jae 0xBCDAAA4
            // 0xbcda816  mov rcx,0xCBF29CE484222325
            // 0xbcda820  xor r8d,r8d
            // 0xbcda823  jmp 0xBCDAB00
            // 0xbcdaaa4..0xbcdaaf9 four bytes per iteration, xor then multiply
            // 0xbcdaafb  test rax,rax
            // 0xbcdaafe  je short 0xBCDAB28
            // 0xbcdab00..0xbcdab26 tail, one byte per iteration, xor then multiply
            hash = fnv1a_64(data, frame_load<std::uint64_t>(s, kSlot830));
        }
        // 0xbcdab28  mov [0x12AE29C0],rcx
        ::native::gameData<std::uint64_t>(kData12AE29C0) = hash;
        // 0xbcdab2f  lea rcx,[rbp+0x820]
        // 0xbcdab36  call 0x73150
        sub_73150(reinterpret_cast<void*>(string_obj));
        // 0xbcdab3b  lea rcx,[0x12AE29C8]
        // 0xbcdab42  call 0xE938D70
        sub_e938d70(reinterpret_cast<void*>(::native::imageBase() + kData12AE29C8));
        // 0xbcdab47  mov r12,[rbp+0xEC0]
        s.r12 = frame_load<std::uintptr_t>(s, kSlotEC0);
        // 0xbcdab4e  lea r14,[rbp+0x820]
        s.r14 = string_obj;
        // 0xbcdab55  mov r15,0x100000001B3
        s.r15 = kFnvPrime;
        // 0xbcdab5f  jmp 0xBCD7A18
        chunk_c02_jump(s, 0xBCD7A18);
        return;
    }

    default: {
        // Every entry point is listed above; an unknown value cannot occur.
        return;
    }
    }
}

// LIFT_FN registration for the chunk (the assembled function uses the step above)
LIFT_FN(sub_bcd77b0_chunk_c02, "sub_bcd77b0 chunk c02 0xbcda2a5..0xbcdab64", 0xbcd77b0,
        sub_bcd77b0_chunk_c02_step, nullptr);

}} // namespace native::helpers
