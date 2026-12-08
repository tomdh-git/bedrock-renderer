// LIFT 0xbc61560 size 0x372 1.26.62.01 custom item submit (key bit 53)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc61560.h"


namespace native::bgfx {

namespace {

// ---------------------------------------------------------------------------
// Global data references (absolute addresses resolved through imageBase; the
// value is always a load from the game's own .data, never the file content)
// ---------------------------------------------------------------------------

inline std::uint32_t* s_ctx_ptr() {                                              // 0xbc61664  mov rax,[0x12AE1748]
    return *reinterpret_cast<std::uint32_t**>(
        RewriteRegistry::imageBase() + 0x12AE1748ull);
}

inline std::uintptr_t security_cookie() {                                        // 0xbc61575  mov rax,[0x1230A0C0]
    return *reinterpret_cast<std::uintptr_t*>(
        RewriteRegistry::imageBase() + 0x1230A0C0ull);
}

inline void* allocator_ptr() {                                                   // 0xbc61815  mov rcx,[0x12ADF800]
    return *reinterpret_cast<void**>(
        RewriteRegistry::imageBase() + 0x12ADF800ull);
}

using ReallocFn = void* (*)(void* alloc, void* ptr, std::uint32_t size,
                           std::uint32_t align, const char* file, std::uint32_t line);

inline ReallocFn allocator_realloc(void* alloc) {                                // 0xbc61833  mov rax,[rcx] ; 0xbc61836  mov rax,[rax+8]
    void** vtable = *reinterpret_cast<void***>(alloc);
    return reinterpret_cast<ReallocFn>(vtable[1]);
}

inline std::uint64_t* inner_hash_bits(InnerObj* inner) {                         // 0xbc616aa  [rax+r15*8+0x14700]
    return reinterpret_cast<std::uint64_t*>(inner->hashBits0x14700);
}

inline std::uint16_t* inner_indices(InnerObj* inner) {                           // 0xbc616b5  [rax+r15*2+0x94700]
    return reinterpret_cast<std::uint16_t*>(inner->index0x94700);
}

inline std::uint8_t* inner_data_area(InnerObj* inner) {                          // 0xbc61751  [rax+rcx+0xB4700]
    return reinterpret_cast<std::uint8_t*>(inner->index0x94700) + 0x20000;
}

// Callee in the lift set, called by its native symbol: Frame::commitSideTable
// (0xbc60f10). rcx = frame (InnerObj* in this function), edx = draw index,
// r8 = source side table.
extern "C" void sub_bc60f10(void* frame, std::uint32_t idx, const void* src);

} // namespace

void sub_bc61560(CustomItem* item, std::uint16_t arg2, void* vecLow, void* vecHigh) {
    // 0xbc61560..0xbc615ba: prologue; stack cookie (saved = cookie ^ rsp); flag6AD fast path
    //   0xbc61575  mov rax,[0x1230A0C0]
    //   0xbc6157c  xor rax,rsp
    //   0xbc6157f  mov [rsp+0x48],rax
    std::uintptr_t cookie = security_cookie() ^ reinterpret_cast<std::uintptr_t>(&cookie);

    // 0xbc61584  cmp byte ptr [rcx+0x6AD],1 ; 0xbc6158b  jne short 0xBC615BF
    if (item->flag6AD == 1) {
        // 0xbc6158d..0xbc6159f: cookie verify (saved ^ rsp == cookie global)
        //   0xbc6158d  mov rax,[rsp+0x48]
        //   0xbc61592  xor rax,rsp
        //   0xbc61595  mov rcx,[0x1230A0C0]
        //   0xbc6159c  cmp rcx,rax
        //   0xbc6159f  jne 0xBC618C4
        if (security_cookie() != (cookie ^ reinterpret_cast<std::uintptr_t>(&cookie))) {
            // 0xbc618c4..0xbc618d1  call 0xE951550
            sub_e951550(security_cookie());
            __assume(false);
        }
        // 0xbc615a5..0xbc615ba: tail call (rcx = item) and return
        //   0xbc615a5  mov rcx,rsi
        //   0xbc615ba  jmp 0xBC60D10
        sub_bc60d10(item);
        return;
    }

    // 0xbc615bf..0xbc615ce: inner object and the atomic counter slot
    //   0xbc615bf  mov rcx,[rsi]
    //   0xbc615c2  mov eax,[rcx+0xDC57E8]
    InnerObj* inner = item->inner;
    std::uint32_t counter = inner->atomicCounter;

    // 0xbc615d0..0xbc615fd: atomic claim loop (lock cmpxchg on inner->atomicCounter)
    //   0xbc615d0  mov edi,eax
    //   0xbc615d2  lea r11d,[rdi+1]
    //   0xbc615d6  cmp r11d,0xFFFF
    //   0xbc615dd  cmovae r11d,r10d
    //   0xbc615e1  cmp eax,0xFFFF
    //   0xbc615e6  cmovae r11d,r10d
    //   0xbc615ea  lock cmpxchg [rcx+0xDC57E8],r11d
    //   0xbc615f3  cmp edi,0xFFFF
    //   0xbc615f9  je short 0xBC615FF
    //   0xbc615fb  cmp edi,eax
    //   0xbc615fd  jne short 0xBC615D0
    for (;;) {
        std::uint32_t next = counter + 1;
        if (next >= 0xFFFFu || counter >= 0xFFFFu)
            next = 0xFFFFu;
        std::uint32_t observed = static_cast<std::uint32_t>(InterlockedCompareExchange(
            reinterpret_cast<volatile LONG*>(&inner->atomicCounter),
            static_cast<LONG>(next), static_cast<LONG>(counter)));
        if (counter == 0xFFFFu || observed == counter)
            break;
        counter = observed;
    }

    // 0xbc615ff..0xbc61615: claimed counter used up -> reset and count the overflow
    //   0xbc615ff  cmp edi,0xFFFE
    //   0xbc61605  jb short 0xBC6161A
    //   0xbc61607  mov rcx,rsi
    //   0xbc6160a  call 0xBC60D10                                ; -> sub_bc60d10
    //   0xbc6160f  inc dword ptr [rsi+0x690]
    //   0xbc61615  jmp 0xBC6189D
    if (counter >= 0xFFFEu) {
        sub_bc60d10(item);                                       // 0xbc6160a  call 0xBC60D10
        ++item->field0x690;
    } else {
        // 0xbc6161a..0xbc61638: item counters and the entry's field at +4
        //   0xbc6161a  inc dword ptr [rsi+0x68C]
        //   0xbc61620  mov rax,[rsi]
        //   0xbc61623  mov rax,[rax+0xDC57E0]
        //   0xbc6162a  movzx ecx,byte ptr [rsi+0x6AC]
        //   0xbc61631  mov rax,[rax+rcx*8]
        //   0xbc61635  mov eax,[rax+4]
        //   0xbc61638  mov [rsi+0x698],eax
        ++item->field0x68C;
        item->field0x698 = *reinterpret_cast<std::uint32_t*>(
            reinterpret_cast<std::uint8_t*>(inner->entryArray[item->index]) + 4);

        // 0xbc6163e..0xbc61660: the 16-byte argument pair, zeroed bytes, arg2 echo
        //   0xbc6163e  lea r14,[rsi+0x100]
        //   0xbc61645  mov [rsi+0x100],r8
        //   0xbc6164c  mov [rsi+0x108],r9
        //   0xbc61653  mov word ptr [rsi+0x10],0
        //   0xbc61659  mov dword ptr [rsi+8],0
        //   0xbc61660  mov [rsi+0x12],dx
        item->vec100 = _mm_set_epi64x(
            reinterpret_cast<std::int64_t>(vecHigh),
            reinterpret_cast<std::int64_t>(vecLow));
        item->field0x10 = 0;
        item->field0x08 = 0;
        item->arg2Value = arg2;

        // 0xbc61664..0xbc6167c: lock xadd on the shared context slot, old value saved
        //   0xbc61664  mov rax,[0x12AE1748]
        //   0xbc6166b  movzx ecx,dx
        //   0xbc6166e  mov edx,1
        //   0xbc61673  lock xadd [rax+rcx*4+0x1EAAC60],edx
        //   0xbc6167c  mov [rsi+0xC],edx
        std::uint32_t* s_ctx = s_ctx_ptr();
        std::uint32_t xaddOld = static_cast<std::uint32_t>(InterlockedExchangeAdd(
            reinterpret_cast<volatile LONG*>(&s_ctx[arg2 + 0x1EAAC60u / 4u]), 1));
        item->xaddResult = xaddOld;

        // 0xbc6167f..0xbc616a1: pack the claimed counter, the argument byte and bit 53
        //   0xbc6167f  and edx,0xFFFFF
        //   0xbc61685  shl rdx,0x20
        //   0xbc61689  movzx eax,word ptr [rsi+0x12]
        //   0xbc6168d  movzx eax,al
        //   0xbc61690  shl rax,0x36
        //   0xbc61694  or rax,rdx
        //   0xbc61697  mov rcx,0x20000000000000
        //   0xbc616a1  or rcx,rax
        std::uint64_t hashBits =
            (static_cast<std::uint64_t>(xaddOld & 0xFFFFFu) << 32) |
            (static_cast<std::uint64_t>(static_cast<std::uint8_t>(arg2)) << 54) |
            0x20000000000000ull;

        // 0xbc616a4..0xbc616b5: the two inline per-item arrays indexed by the counter
        //   0xbc616a4  mov rax,[rsi]
        //   0xbc616a7  mov r15d,edi
        //   0xbc616aa  mov [rax+r15*8+0x14700],rcx
        inner_hash_bits(inner)[counter] = hashBits;
        //   0xbc616b2  mov rax,[rsi]
        //   0xbc616b5  mov [rax+r15*2+0x94700],di
        inner_indices(inner)[counter] = static_cast<std::uint16_t>(counter);

        // 0xbc616be..0xbc6173c: optional hash of the 0x514-byte buffer
        //   0xbc616be  cmp byte ptr [rsi+0x688],1
        //   0xbc616c5  jne short 0xBC61743
        if (item->flag688 == 1) {
            //   0xbc616c7  lea rdx,[rsi+0x140]
            //   0xbc616ce  xorps xmm0,xmm0
            //   0xbc616d1  movaps [rsp+0x30],xmm0
            //   0xbc616d6  lea rcx,[rsp+0x30]
            //   0xbc616db  mov r8d,0x514
            //   0xbc616e1  call 0xBC76610                                ; -> sub_bc76610
            std::uint32_t state[4] = {0, 0, 0, 0};
            sub_bc76610(state, item->buf0x140, 0x514);

            //   0xbc616e6  imul eax,[rsp+0x34],0x5BD1E995
            //   0xbc616ee  mov ecx,eax
            //   0xbc616f0  shr ecx,0x18
            //   0xbc616f3  xor ecx,eax
            //   0xbc616f5  imul eax,ecx,0x5BD1E995
            const std::uint32_t c = 0x5BD1E995u;
            std::uint32_t a1 = state[1] * c;
            std::uint32_t k1 = (a1 ^ (a1 >> 24)) * c;
            //   0xbc616fb  imul ecx,[rsp+0x30],0x5BD1E995
            //   0xbc6170b  xor ecx,eax
            std::uint32_t h = state[0] * c;
            h ^= k1;
            //   0xbc61703  imul edx,[rsp+0x3C],0x5BD1E995
            //   0xbc6170d  mov eax,edx
            //   0xbc6170f  shr eax,0x18
            //   0xbc61712  xor eax,edx
            //   0xbc61714  imul eax,0x5BD1E995
            std::uint32_t a3 = state[3] * c;
            std::uint32_t k3 = (a3 ^ (a3 >> 24)) * c;
            //   0xbc6171a  imul ecx,0x5BD1E995
            //   0xbc61720  xor ecx,eax
            h *= c;
            h ^= k3;
            //   0xbc61722  mov eax,ecx
            //   0xbc61724  shr eax,0xD
            //   0xbc61727  xor eax,ecx
            //   0xbc61729  imul eax,0x5BD1E995
            h = (h ^ (h >> 13)) * c;
            //   0xbc6172f  mov ecx,eax
            //   0xbc61731  shr ecx,0xF
            //   0xbc61734  xor ecx,eax
            h ^= h >> 15;
            //   0xbc61736  mov [rsi+0x654],ecx
            item->hash = h;
            //   0xbc6173c  mov byte ptr [rsi+0x688],0
            item->flag688 = 0;
        }

        // 0xbc61743..0xbc61751: the 16-byte argument pair into the per-item data area
        //   0xbc61743  mov rax,[rsi]
        //   0xbc61746  mov rcx,r15
        //   0xbc61749  shl rcx,7
        //   0xbc6174d  movaps xmm0,[r14]
        //   0xbc61751  movaps [rax+rcx+0xB4700],xmm0
        *reinterpret_cast<__m128i*>(inner_data_area(inner) + static_cast<std::size_t>(counter) * 0x80) =
            item->vec100;

        // 0xbc61759..0xbc6176d: grow the paged side-table storage for this counter
        //   0xbc61759  mov r12,[rsi]
        //   0xbc6175c  lea rcx,[r12+0x8B4700]
        //   0xbc61764  lea rbx,[rsi+0x140]
        //   0xbc6176b  mov edx,edi
        //   0xbc6176d  call 0xBC7A7C0                                ; -> sub_bc7a7c0
        sub_bc7a7c0(reinterpret_cast<void*>(&inner->sideTables), counter);

        // 0xbc61772..0xbc6178a: copy the 0x518-byte record into the page slot
        //   0xbc61772  imul rcx,r15,0x540
        //   0xbc61779  add rcx,[r12+0x8B4700]
        //   0xbc61781  mov r8d,0x518
        //   0xbc61787  mov rdx,rbx
        //   0xbc6178a  call 0xEEC6EC0                                ; -> sub_eec6ec0
        sub_eec6ec0(
            reinterpret_cast<std::uint8_t*>(inner->sideTables) + static_cast<std::size_t>(counter) * 0x540,
            item->buf0x140, 0x518);

        // 0xbc6178f..0xbc617a0: publish the side table when the item has one
        //   0xbc6178f  mov r8,[rsi+0x680]
        //   0xbc61796  test r8,r8
        //   0xbc61799  je short 0xBC617A5
        //   0xbc6179b  mov rcx,[rsi]
        //   0xbc6179e  mov edx,edi
        //   0xbc617a0  call 0xBC60F10                                ; -> sub_bc60f10
        if (item->src != nullptr) {
            sub_bc60f10(inner, counter, item->src);
        }

        // 0xbc617a5..0xbc617bd: clear the argument pair, save the entry field
        //   0xbc617a5  xorps xmm0,xmm0
        //   0xbc617a8  movaps [r14],xmm0
        //   0xbc617ac  mov eax,[rsi+0x698]
        //   0xbc617b2  mov [rsi+0x694],eax
        item->vec100 = _mm_setzero_si128();
        item->field0x694 = item->field0x698;

        // 0xbc617b8..0xbc61803: clear the 0x28-byte records from item+0x140 up to item+0x640
        //   0xbc617b8  mov eax,0x167
        //   0xbc617c0  mov word ptr [rsi+rax-0x1D],0xFFFF
        //   0xbc617c7  mov byte ptr [rsi+rax-0x14],0
        //   0xbc617cc  mov dword ptr [rsi+rax-0x27],0
        //   0xbc617d4  mov dword ptr [rsi+rax-0x1B],0xFFFFFFFF
        //   0xbc617dc  cmp rax,0x667
        //   0xbc617e2  je short 0xBC61805
        //   0xbc617e4  mov word ptr [rsi+rax-9],0xFFFF
        //   0xbc617eb  mov byte ptr [rsi+rax],0
        //   0xbc617ef  mov dword ptr [rsi+rax-0x13],0
        //   0xbc617f7  mov dword ptr [rsi+rax-7],0xFFFFFFFF
        //   0xbc617ff  add rax,0x28
        //   0xbc61803  jmp short 0xBC617C0
        {
            std::uint8_t* base = reinterpret_cast<std::uint8_t*>(item);
            std::uint32_t rax = 0x167u;
            for (;;) {
                *reinterpret_cast<std::uint16_t*>(base + rax - 0x1D) = 0xFFFFu;
                base[rax - 0x14] = 0;
                *reinterpret_cast<std::uint32_t*>(base + rax - 0x27) = 0;
                *reinterpret_cast<std::uint32_t*>(base + rax - 0x1B) = 0xFFFFFFFFu;
                if (rax == 0x667u)
                    break;
                *reinterpret_cast<std::uint16_t*>(base + rax - 9) = 0xFFFFu;
                base[rax] = 0;
                *reinterpret_cast<std::uint32_t*>(base + rax - 0x13) = 0;
                *reinterpret_cast<std::uint32_t*>(base + rax - 7) = 0xFFFFFFFFu;
                rax += 0x28u;
            }
        }

        // 0xbc61805..0xbc61828: free every side-table entry's binding array
        //   0xbc61805  mov rdi,[rsi+0x680]
        //   0xbc6180c  test rdi,rdi
        //   0xbc6180f  je 0xBC61896
        //   0xbc61815  mov rcx,[0x12ADF800]
        //   0xbc6181c  test rcx,rcx
        //   0xbc6181f  je short 0xBC6187C
        //   0xbc61821  xor ebx,ebx
        //   0xbc61823  xorps xmm6,xmm6
        //   0xbc61826  jmp short 0xBC6186F
        if (item->src != nullptr) {
            std::uint8_t* src = reinterpret_cast<std::uint8_t*>(item->src);
            if (allocator_ptr() != nullptr) {
                for (std::uint32_t idx = 0; idx < 0x41u; ++idx) {
                    // 0xbc6186f..0xbc61876: entry base and the allocator present test
                    //   0xbc6186f  lea r14,[rdi+rbx]
                    //   0xbc61873  test rcx,rcx
                    //   0xbc61876  jne short 0xBC61830
                    std::uint8_t* entry = src + static_cast<std::size_t>(idx) * 0x10;
                    void* alloc = allocator_ptr();
                    if (alloc != nullptr) {
                        // 0xbc61830..0xbc61851: realloc(alloc, entry[0], 0, 0, 0, 0)
                        //   0xbc61830  mov rdx,[r14]
                        //   0xbc61833  mov rax,[rcx]
                        //   0xbc61836  mov rax,[rax+8]
                        //   0xbc6183a  mov dword ptr [rsp+0x28],0
                        //   0xbc61842  mov qword ptr [rsp+0x20],0
                        //   0xbc6184b  xor r8d,r8d
                        //   0xbc6184e  xor r9d,r9d
                        //   0xbc61851  call qword ptr [0xF99FFA0]                                ; -> rax (allocator vtable slot 1)
                        void* data = *reinterpret_cast<void**>(entry);
                        ReallocFn realloc = allocator_realloc(alloc);
                        realloc(alloc, data, 0, 0, nullptr, 0);
                    } else {
                        // 0xbc61878  xor ecx,ecx ; 0xbc6187a  jmp short 0xBC6185E
                    }
                    // 0xbc61857  mov rcx,[0x12ADF800]
                    // 0xbc6185e..0xbc6186d: zero the 16-byte entry, step, stop after 0x41 entries
                    //   0xbc6185e  movups [r14],xmm6
                    //   0xbc61862  add rbx,0x10
                    //   0xbc61866  cmp rbx,0x410
                    //   0xbc6186d  je short 0xBC6188C
                    *reinterpret_cast<__m128i*>(entry) = _mm_setzero_si128();
                }
            } else {
                // 0xbc6187c..0xbc61887: no allocator -> memset(src, 0, 0x410)
                //   0xbc6187c  mov r8d,0x410
                //   0xbc61882  mov rcx,rdi
                //   0xbc61885  xor edx,edx
                //   0xbc61887  call 0xEEC6ED0                                ; -> sub_eec6ed0
                std::memset(src, 0, 0x410);
            }
            // 0xbc6188c  mov dword ptr [rdi+0x410],0
            *reinterpret_cast<std::uint32_t*>(src + 0x410) = 0;
        }

        // 0xbc61896  mov byte ptr [rsi+0x688],1
        item->flag688 = 1;
    }

    // 0xbc6189d..0xbc618c3: cookie verify, return
    //   0xbc6189d  mov rax,[rsp+0x48]
    //   0xbc618a2  xor rax,rsp
    //   0xbc618a5  mov rcx,[0x1230A0C0]
    //   0xbc618ac  cmp rcx,rax
    //   0xbc618af  jne short 0xBC618C4
    if (security_cookie() != (cookie ^ reinterpret_cast<std::uintptr_t>(&cookie))) {
        // 0xbc618c4..0xbc618d1  call 0xE951550
        sub_e951550(security_cookie());
        __assume(false);
    }
}

// Footprint: the function writes CustomItem[0, 0x6AE) plus the shared InnerObj arrays.
static native::Footprint sub_bc61560_footprint(CustomItem* /*item*/) {
    return {};
}

// Layout assertions (repeated here so the source carries them too)
static_assert(offsetof(CustomItem, inner) == 0x00, "sub_bc61560: CustomItem::inner at +0x00");
static_assert(offsetof(CustomItem, flag6AD) == 0x6AD, "sub_bc61560: CustomItem::flag6AD at +0x6AD");
static_assert(offsetof(InnerObj, atomicCounter) == 0x00DC57E8, "sub_bc61560: InnerObj::atomicCounter at +0x00DC57E8");

// Verbatim log of every call instruction in [0xbc61560, 0xbc618d2) (rdis dis output,
// two spaces after the address):
#if 0
0xbc6160a  call 0xBC60D10                                ; -> sub_bc60d10
0xbc616e1  call 0xBC76610                                ; -> sub_bc76610
0xbc6176d  call 0xBC7A7C0                                ; -> sub_bc7a7c0
0xbc6178a  call 0xEEC6EC0                                ; -> sub_eec6ec0
0xbc617a0  call 0xBC60F10                                ; -> sub_bc60f10
0xbc61851  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbc61887  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xbc618cc  call 0xE951550                                ; -> sub_e951550
#endif

// Calls out of lifted code:
//   sub_bc60d10 (0xbc60d10, lift set) - call 0xBC60D10                                ; -> sub_bc60d10
//   sub_bc76610 (0xbc76610, lift set) - call 0xBC76610                                ; -> sub_bc76610
//   sub_bc7a7c0 (0xbc7a7c0, lift set) - call 0xBC7A7C0                                ; -> sub_bc7a7c0
//   sub_eec6ec0 (0xeec6ec0, lift set) - call 0xEEC6EC0                                ; -> sub_eec6ec0
//   sub_bc60f10 (0xbc60f10, lift set) - call 0xBC60F10                                ; -> sub_bc60f10
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, allocator vtable slot 1)
//   sub_eec6ed0 (0xeec6ed0, boundary crt) - call 0xEEC6ED0                                ; -> sub_eec6ed0
//   sub_e951550 (0xe951550, boundary crt) - call 0xE951550                                ; -> sub_e951550
//   Every call target is lifted or in native_boundary.tsv.

LIFT_FN(sub_bc61560, "sub_bc61560", 0xbc61560, sub_bc61560, nullptr);

} // namespace native::bgfx
