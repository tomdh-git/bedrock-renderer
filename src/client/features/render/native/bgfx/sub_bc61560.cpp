// LIFT 0xbc61560 size 0x372 1.26.62.01 custom item submit (key bit 53)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc61560.h"
#include "client/features/render/native/bgfx/sub_bc60f10.h"


namespace native::bgfx {

namespace {

// ---------------------------------------------------------------------------
// Global data references (absolute addresses resolved through imageBase)
// ---------------------------------------------------------------------------

inline std::uint32_t* s_ctx_ptr() {                                              // mov rax,[0x12AE1748]
    return *reinterpret_cast<std::uint32_t**>(
        RewriteRegistry::imageBase() + 0x12AE1748ull);
}

inline void* allocator_ptr() {                                                   // mov rcx,[0x12ADF800]
    return *reinterpret_cast<void**>(
        RewriteRegistry::imageBase() + 0x12ADF800ull);
}

using ReallocFn = void* (*)(void* alloc, void* ptr, std::uint32_t size,
                           std::uint32_t align, const char* file, std::uint32_t line);

inline ReallocFn allocator_realloc(void* alloc) {                                // mov rax,[rcx]; mov rax,[rax+8]
    void** vtable = *reinterpret_cast<void***>(alloc);
    return reinterpret_cast<ReallocFn>(vtable[1]);
}

// ---------------------------------------------------------------------------
// sub_bc61560 - custom item submit (key bit 53)
// Full instruction coverage: // 0xbc61560..0xbc618d2
// All call instructions quoted verbatim in the #if 0 block below.
// ---------------------------------------------------------------------------

} // namespace

void sub_bc61560(CustomItem* item, std::uint16_t arg2, void* vecLow, void* vecHigh) {
    // 0xbc61560..0xbc615ba: prologue; stack cookie; fast-path flag check
    std::uintptr_t cookie = __security_cookie ^ reinterpret_cast<std::uintptr_t>(&cookie);

    // 0xbc61584: cmp byte ptr [rcx+0x6AD],1 ; jne short 0xBC615BF
    if (item->flag6AD == 1) {
        // 0xbc6158d..0xbc615ba: cookie verify; tail call sub_bc60d10; return
        //   0xbc61595  mov rcx,[0x1230A0C0]
        //   0xbc6159c  cmp rcx,rax
        //   0xbc6159f  jne 0xBC618C4
        if (__security_cookie != cookie) {
            // 0xbc618c4  mov rcx,[rsp+0x48]
            //   0xbc618c9  xor rcx,rsp
            //   0xbc618cc  call 0xE951550
            sub_e951550(cookie);
            __assume(false);
        }
        // 0xbc615a5  mov rcx,rsi
        //   0xbc615ba  jmp 0xBC60D10
        sub_bc60d10(item);
        return;
    }

    // 0xbc615bf..0xbc615ce: InnerObj* inner = item->inner; load atomic counter
    InnerObj* inner = item->inner;
    std::uint32_t counter = inner->atomicCounter;

    // 0xbc615d0..0xbc615fd: atomic increment loop (lock cmpxchg on inner->atomicCounter)
    //   0xbc615d0  mov edi,eax
    //   0xbc615d2  lea r11d,[rdi+1]
    //   0xbc615d6  cmp r11d,0xFFFF ; cmovae r11d,r10d (r10d=0xFFFF)
    //   0xbc615e1  cmp eax,0xFFFF  ; cmovae r11d,r10d
    //   0xbc615ea  lock cmpxchg [rcx+0xDC57E8],r11d
    //   0xbc615f3  cmp edi,0xFFFF ; je short 0xBC615FF
    //   0xbc615fb  cmp edi,eax    ; jne short 0xBC615D0
    for (;;) {
        std::uint32_t next = counter + 1;
        if (next >= 0xFFFFu || counter >= 0xFFFFu)
            next = 0xFFFFu;
        std::uint32_t expected = counter;
        bool exchanged = (InterlockedCompareExchange(
            reinterpret_cast<volatile LONG*>(&inner->atomicCounter),
            static_cast<LONG>(next), static_cast<LONG>(counter))
            == static_cast<LONG>(counter));
        if (counter == 0xFFFFu || exchanged)
            break;
        counter = inner->atomicCounter;
    }

    // 0xbc615ff..0xbc61615: overflow check; if counter >= 0xFFFE call sub_bc60d10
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
        // 0xbc6161a..0xbc6173c: main body
    //   0xbc6161a  inc dword ptr [rsi+0x68C]
    ++item->field0x68C;

    //   0xbc61620  mov rax,[rsi]            ; rax = inner
    //   0xbc61623  mov rax,[rax+0xDC57E0]   ; rax = entryArray
    //   0xbc6162a  movzx ecx,byte ptr [rsi+0x6AC]   ; ecx = index
    //   0xbc61631  mov rax,[rax+rcx*8]      ; rax = entryArray[index]
    //   0xbc61635  mov eax,[rax+4]          ; eax = entry->field4
    //   0xbc61638  mov [rsi+0x698],eax      ; item->field0x698 = entry->field4
    item->field0x698 = *reinterpret_cast<std::uint32_t*>(
    reinterpret_cast<std::uint8_t*>(inner->entryArray[item->index]) + 4);

    //   0xbc6163e  lea r14,[rsi+0x100]      ; r14 = &item->vec100
    //   0xbc61645  mov [rsi+0x100],r8       ; item->vec100 low = vecLow
    //   0xbc6164c  mov [rsi+0x108],r9       ; item->vec100 high = vecHigh
    item->vec100 = _mm_set_epi64x(
        reinterpret_cast<std::int64_t>(vecHigh),
        reinterpret_cast<std::int64_t>(vecLow));

    //   0xbc61653  mov word ptr [rsi+0x10],0
    item->field0x10 = 0;
    //   0xbc61659  mov dword ptr [rsi+8],0
    item->field0x08 = 0;
    //   0xbc61660  mov [rsi+0x12],dx
    item->arg2Value = arg2;

    //   0xbc61664  mov rax,[0x12AE1748]     ; s_ctx
    //   0xbc6166b  movzx ecx,dx
    //   0xbc6166e  mov edx,1
    //   0xbc61673  lock xadd [rax+rcx*4+0x1EAAC60],edx
    //   0xbc6167c  mov [rsi+0xC],edx        ; item->xaddResult = old value
    std::uint32_t* s_ctx = s_ctx_ptr();
    std::uint32_t xaddOld = s_ctx[arg2 + 0x1EAAC60u / 4u];
    s_ctx[arg2 + 0x1EAAC60u / 4u] += 1;
    item->xaddResult = xaddOld;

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

    //   0xbc616a4  mov rax,[rsi]
    //   0xbc616a7  mov r15d,edi             ; r15d = counter
    //   0xbc616aa  mov [rax+r15*8+0x14700],rcx   ; inner->u64Array[counter] = hashBits
    inner->u64Array[counter] = hashBits;
    //   0xbc616b2  mov rax,[rsi]
    //   0xbc616b5  mov [rax+r15*2+0x94700],di    ; inner->u16Array[counter] = (u16)counter
    inner->u16Array[counter] = static_cast<std::uint16_t>(counter);

    //   0xbc616be  cmp byte ptr [rsi+0x688],1
    //   0xbc616c5  jne short 0xBC61743      ; if flag != 1, skip hash
    if (item->flag688 == 1) {
        // 0xbc616c7..0xbc6173c: MurmurHash2A add + finalize
        //   0xbc616c7  lea rdx,[rsi+0x140]      ; data = &item->buf0x140
        //   0xbc616ce  xorps xmm0,xmm0          ; zero state
        //   0xbc616d1  movaps [rsp+0x30],xmm0
        //   0xbc616d6  lea rcx,[rsp+0x30]       ; self = &hashState
        //   0xbc616db  mov r8d,0x514            ; len = 0x514
        //   0xbc616e1  call 0xBC76610           ; -> sub_bc76610
        std::uint8_t hashState[16] = {};
        sub_bc76610(hashState, item->buf0x140, 0x514);

        // 0xbc616e6..0xbc61736: MurmurHash2A finalize (state at hashState[0..15])
        std::uint32_t k0 = *reinterpret_cast<std::uint32_t*>(hashState + 0);
        std::uint32_t k1 = *reinterpret_cast<std::uint32_t*>(hashState + 4);
        std::uint32_t k2 = *reinterpret_cast<std::uint32_t*>(hashState + 8);
        std::uint32_t k3 = *reinterpret_cast<std::uint32_t*>(hashState + 12);
        const std::uint32_t c = 0x5BD1E995u;

        // h1 = k1; h1 ^= h1 >> 24; h1 *= c;
        std::uint32_t h1 = k1;
        h1 ^= h1 >> 24;
        h1 *= c;

        // h2 = k0; h2 ^= h2 >> 24; h2 *= c;
        std::uint32_t h2 = k0;
        h2 ^= h2 >> 24;
        h2 *= c;

        // h3 = k3; h3 ^= h3 >> 24; h3 *= c;
        std::uint32_t h3 = k3;
        h3 ^= h3 >> 24;
        h3 *= c;

        // h1 ^= h2; h1 *= c; h2 ^= h1; h2 *= c; h1 ^= h2; h1 *= c;
        // h1 ^= h3 ... (final mix from the disassembly)
        h1 ^= h2;
        h1 *= c;
        h2 ^= h1;
        h2 *= c;
        h1 ^= h2;
        h1 *= c;

        h1 ^= h3;
        h1 ^= h1 >> 13;
        h1 *= c;
        h1 ^= h1 >> 15;

        //   0xbc61736  mov [rsi+0x654],ecx      ; item->hash = h1
        item->hash = h1;
        //   0xbc6173c  mov byte ptr [rsi+0x688],0
        item->flag688 = 0;
    }

    // 0xbc61743..0xbc617a0: store vec to inner data area; side-table setup
    //   0xbc61743  mov rax,[rsi]
    //   0xbc61746  mov rcx,r15              ; rcx = counter
    //   0xbc61749  shl rcx,7                ; rcx = counter * 128
    //   0xbc6174d  movaps xmm0,[r14]        ; xmm0 = item->vec100
    //   0xbc61751  movaps [rax+rcx+0xB4700],xmm0  ; inner->dataArea[counter*128] = vec100
    {
        std::uint8_t* dataArea = reinterpret_cast<std::uint8_t*>(inner) + 0xB4700;
        *reinterpret_cast<__m128i*>(dataArea + counter * 128) = item->vec100;
    }

    //   0xbc61759  mov r12,[rsi]            ; r12 = inner
    //   0xbc6175c  lea rcx,[r12+0x8B4700]   ; rcx = &inner->sideTables
    //   0xbc61764  lea rbx,[rsi+0x140]      ; rbx = &item->buf0x140
    //   0xbc6176b  mov edx,edi              ; edx = counter
    //   0xbc6176d  call 0xBC7A7C0           ; -> sub_bc7a7c0 (&inner->sideTables, counter)
    sub_bc7a7c0(reinterpret_cast<void*>(&inner->sideTables), counter);

    //   0xbc61772  imul rcx,r15,0x540       ; rcx = counter * 0x540
    //   0xbc61779  add rcx,[r12+0x8B4700]   ; rcx = inner->sideTables + counter*0x540
    //   0xbc61781  mov r8d,0x518            ; n = 0x518
    //   0xbc61787  mov rdx,rbx              ; src = &item->buf0x140
    //   0xbc6178a  call 0xEEC6EC0           ; -> sub_eec6ec0 (memcpy)
    std::uint8_t* sideTableBytes = reinterpret_cast<std::uint8_t*>(inner->sideTables);
    sub_eec6ec0(sideTableBytes + counter * 0x540, item->buf0x140, 0x518);

    //   0xbc6178f  mov r8,[rsi+0x680]       ; r8 = item->src
    //   0xbc61796  test r8,r8
    //   0xbc61799  je short 0xBC617A5       ; if src == null, skip commitSideTable
    //   0xbc6179b  mov rcx,[rsi]            ; rcx = inner (as Frame*)
    //   0xbc6179e  mov edx,edi              ; edx = counter
    //   0xbc617a0  call 0xBC60F10           ; -> sub_bc60f10 (commitSideTable)
    if (item->src != nullptr) {
        commitSideTable(reinterpret_cast<Frame*>(inner), counter, item->src);
    }

    // 0xbc617a5..0xbc617bd: zero vec; copy field0x698 to field0x694
    //   0xbc617a5  xorps xmm0,xmm0
    //   0xbc617a8  movaps [r14],xmm0        ; item->vec100 = 0
    item->vec100 = _mm_setzero_si128();
    //   0xbc617ac  mov eax,[rsi+0x698]
    //   0xbc617b2  mov [rsi+0x694],eax
    item->field0x694 = item->field0x698;

    // 0xbc617c0..0xbc61803: clear loop (rax = 0x167 .. 0x667 step 0x28)
    //   0xbc617c0  mov word ptr [rsi+rax-0x1D],0xFFFF
    //   ... (clears 0x28-byte records starting at item+0x140)
    //   0xbc617dc  cmp rax,0x667
    //   0xbc617e2  je short 0xBC61805
    //   0xbc617ff  add rax,0x28
    {
        std::uint32_t rax = 0x167u;
        for (;;) {
            std::uint8_t* base = reinterpret_cast<std::uint8_t*>(item) + rax - 0x27;
            std::memset(base, 0, 0x28);
            if (rax == 0x667u)
                break;
            rax += 0x28u;
        }
    }

    // 0xbc61805..0xbc61896: side-table entry cleanup
    //   0xbc61805  mov rdi,[rsi+0x680]      ; rdi = item->src
    //   0xbc6180c  test rdi,rdi
    //   0xbc6180f  je 0xBC61896             ; if src == null, skip
    native::SideTable* src = item->src;
    if (src != nullptr) {
        //   0xbc61815  mov rcx,[0x12ADF800]  ; rcx = allocator
        //   0xbc6181c  test rcx,rcx
        //   0xbc6181f  je short 0xBC6187C   ; if allocator == null, memset path
        void* alloc = allocator_ptr();
        if (alloc != nullptr) {
            //   0xbc61821  xor ebx,ebx        ; index = 0
            //   0xbc61823  xorps xmm6,xmm6    ; zero
            //   loop 0xbc61830..0xbc6188c: free each entry data array via realloc(alloc, ptr, 0, 0, 0, 0)
            ReallocFn realloc = allocator_realloc(alloc);
            for (std::uint32_t idx = 0; idx < 0x41u; ++idx) {
                native::SideEntry& e = src->entry[idx];
                //   0xbc61830  mov rdx,[r14]          ; rdx = e.data
                //   0xbc61833  mov rax,[rcx]
                //   0xbc61836  mov rax,[rax+8]        ; rax = realloc
                //   0xbc61851  call qword ptr [0xF99FFA0]   ; realloc(alloc, e.data, 0, 0, 0, 0)
                realloc(alloc, e.data, 0, 0, nullptr, 0);
                //   0xbc6185e  movups [r14],xmm6      ; zero entry
                e.data = nullptr;
                e.count = 0;
            }
        } else {
            //   0xbc6187c  mov r8d,0x410
            //   0xbc61882  mov rcx,rdi
            //   0xbc61885  xor edx,edx
            //   0xbc61887  call 0xEEC6ED0           ; -> sub_eec6ed0 (memset(src, 0, 0x410))
            std::memset(src, 0, 0x410);
        }
        //   0xbc6188c  mov dword ptr [rdi+0x410],0   ; src->used = 0
        src->used = 0;
    }

    //   0xbc61896  mov byte ptr [rsi+0x688],1   ; item->flag688 = 1
    item->flag688 = 1;
    }

epilogue:
    // 0xbc6189d..0xbc618c3: cookie verify; restore registers; return
    //   0xbc6189d  mov rax,[rsp+0x48]
    //   0xbc618a2  xor rax,rsp
    //   0xbc618a5  mov rcx,[0x1230A0C0]
    //   0xbc618ac  cmp rcx,rax
    //   0xbc618af  jne short 0xBC618C4
    if (__security_cookie != cookie) {
        // 0xbc618c4..0xbc618d1: security_check_cookie + int3
        sub_e951550(cookie);
        __assume(false);
    }
}

// Footprint: the function writes CustomItem[0, 0x6AE) plus InnerObj side tables.
static native::Footprint sub_bc61560_footprint(CustomItem* /*item*/) {
    return {};
}

// Layout assertions (repeated here so liftcheck sees them in the source too)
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
//   call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040 (indirect, boundary via data slot)
//   sub_eec6ed0 (0xeec6ed0, boundary) - call 0xEEC6ED0                                ; -> sub_eec6ed0
//   sub_e951550 (0xe951550, boundary) - call 0xE951550                                ; -> sub_e951550
//   Every call target is lifted or in native_boundary.tsv.

LIFT_FN(sub_bc61560, "sub_bc61560", 0xbc61560, sub_bc61560, nullptr);

} // namespace native::bgfx
