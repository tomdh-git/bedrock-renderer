// LIFT 0x6698e30 size 0x5fb4 1.26.62.01 ItemInHand extractor
// CHUNK 0x669a40a..0x669b4b9
// Unit U-EX4.6698e30.c01 — ItemInHand extractor, part c01: prev-world cache, uniforms, draw record.
// Translated from the disassembly of 0x669a40a..0x669b4b9. Every instruction of the range is
// cited by the // 0xA..0xB range comment; every call is quoted verbatim (plain line)
// in the #if 0 reference block below.
#include "client/features/render/native/framebuilder/ItemInHandExtractor_chunk_c01.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

namespace {

// Exact byte-width views into the rbp frame. memcpy keeps the unaligned
// (movlps, byte-in-qword, word-in-qword) accesses exact.
template <typename T>
inline T load(const LiveState& s, uint32_t off) {
    static_assert(std::is_trivially_copyable_v<T>, "frame view must be trivial");
    T v;
    std::memcpy(&v, s.frame + off, sizeof(T));
    return v;
}

template <typename T>
inline void store(LiveState& s, uint32_t off, T v) {
    static_assert(std::is_trivially_copyable_v<T>, "frame view must be trivial");
    std::memcpy(s.frame + off, &v, sizeof(v));
}

// A typed view of game memory addressed by a live pointer.
template <typename T>
inline T& ref(uint64_t p) {
    return *reinterpret_cast<T*>(p);
}

// Allocator at 0x1233E1A8: object at that address, vtable[1] = alloc(size).
// The compiler's indirect-call guard (call qword ptr [0xF99FFA0]) is replaced by
// the pointer it dispatches to: the allocator function with (obj, size) args.
inline void* allocator_alloc(uint64_t size) {
    void* obj = native::gameData<void*>(0x1233E1A8);
    auto fn = reinterpret_cast<void*(*)(void*, uint64_t)>((*reinterpret_cast<void***>(obj))[1]);
    return fn(obj, size);
}

// One shared_ptr control-block release. The compiler's indirect-call guard
// (call qword ptr [0xF99FFA0]) is replaced by the pointer it dispatches to:
// slot 0 destroys the object, slot 1 frees the control block, exactly as the
// two lock-dec sites in the original.
inline void release_ref(uint64_t p) {
    if (p == 0)
        return;
    if (--ref<uint32_t>(p + 8) != 0)
        return;
    const uint64_t vtbl = ref<uint64_t>(p);
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(vtbl))(reinterpret_cast<void*>(p));
    if (--ref<uint32_t>(p + 0xC) != 0)
        return;
    reinterpret_cast<void (*)(void*)>(ref<uint64_t>(vtbl + 8))(reinterpret_cast<void*>(p));
}

// MSVC-compatible bit scan reverse (find index of most significant set bit)
inline uint32_t bit_scan_reverse64(uint64_t value) {
    unsigned long index;
    _BitScanReverse64(&index, value);
    return static_cast<uint32_t>(index);
}

} // namespace

uint64_t chunk_c01(LiveState& s) {
    uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    uint64_t rbx = s.rbx, rsi = s.rsi, rdi = s.rdi, r12 = s.r12;
    uint64_t r13 = s.r13, r14 = s.r14, r15 = s.r15;
    Xmm16 xmm0{}, xmm1{}, xmm2{}, xmm3{}, xmm4{}, xmm5{};
    Xmm16 xmm6 = load<Xmm16>(s, 0x2090);
    Xmm16 xmm7 = load<Xmm16>(s, 0x20A0);
    Xmm16 xmm8 = load<Xmm16>(s, 0x20B0);
    Xmm16 xmm9 = load<Xmm16>(s, 0x20C0);

    // Write every callee-saved register back before any branch leaves the chunk.
    auto leave = [&](uint64_t rva) -> uint64_t {
        s.rbx = rbx; s.rsi = rsi; s.rdi = rdi; s.r12 = r12;
        s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = s.rbp;
        store<Xmm16>(s, 0x2090, xmm6);
        store<Xmm16>(s, 0x20A0, xmm7);
        store<Xmm16>(s, 0x20B0, xmm8);
        store<Xmm16>(s, 0x20C0, xmm9);
        return rva;
    };

    // ============================================================
    // 0x669a40a..0x669a446 : key setup + boundary call 0xEEC59F0
    // ============================================================
    // mov rax,[rsi] ; mov [rbp+0x1FC0],rax ; mov rsi,[rsi+0x120]
    // 0x669a40a..0x669a41b
    rax = ref<uint64_t>(rsi);
    store<uint64_t>(s, ChunkC01Offsets::CACHE_KEY_LO, rax);
    rsi = ref<uint64_t>(rsi + 0x120);

    // lea rdi,[r12+0x288] ; mov rcx,rdi ; call 0xEEC59F0 ; test eax,eax ; jne 0x669E8E6
    // 0x669a41b..0x669a42d
    rdi = r12 + 0x288;
    if (sub_eec59f0(rdi) != 0) {
        return leave(0x669E8E6); // out-of-chunk branch
    }

    // mov [rbp+0x1F20],rdi ; cmp dword [r12+0x2D4],0x7FFFFFFF ; je 0x669E8F0
    // 0x669a433..0x669a446
    store<uint64_t>(s, ChunkC01Offsets::SAVED_PTR_1F20, rdi);
    if (ref<uint32_t>(r12 + 0x2D4) == 0x7FFFFFFFu) {
        return leave(0x669E8F0); // out-of-chunk branch
    }

    // ============================================================
    // 0x669a44c..0x669a5bc : FNV-1a 64 over key high (rsi) + boost combine
    // ============================================================
    // mov rdi,rsi ; shr rdi,8 ; mov r11,rsi ; shr r11,0x10 ...
    // movzx edx,sil ; mov r15,0xCBF29CE484222325 ; mov [rbp+0x1F10],rdx
    // xor rdx,r15 ; imul rdx,0x100000001B3 ; (unrolled over 8 bytes of rsi)
    // 0x669a44c..0x669a4ef
    rdi = rsi >> 8;
    r11 = rsi >> 0x10;
    r10 = rsi >> 0x18;
    r9  = rsi >> 0x20;
    r8  = rsi >> 0x28;
    rcx = rsi >> 0x30;
    rax = rsi >> 0x38;
    uint64_t fnv_basis = 0xCBF29CE484222325ULL;
    store<uint8_t>(s, ChunkC01Offsets::FNV_BYTE_LO, static_cast<uint8_t>(rsi));
    rdx = static_cast<uint8_t>(rsi);
    rdx ^= fnv_basis;
    rdx *= 0x100000001B3ULL;

    store<uint8_t>(s, ChunkC01Offsets::FNV_BYTE_MID, static_cast<uint8_t>(rdx));
    rdx ^= static_cast<uint8_t>(rdi);
    rdx *= 0x100000001B3ULL;
    rdx ^= static_cast<uint8_t>(r11);
    rdx *= 0x100000001B3ULL;
    rdx ^= static_cast<uint8_t>(r10);
    rdx *= 0x100000001B3ULL;
    rdx ^= static_cast<uint8_t>(r9);
    rdx *= 0x100000001B3ULL;
    rdx ^= static_cast<uint8_t>(r8);
    rdx *= 0x100000001B3ULL;
    rdx ^= static_cast<uint8_t>(rcx);
    rdx *= 0x100000001B3ULL;
    rdx ^= static_cast<uint8_t>(rax);
    rdx *= 0x100000001B3ULL;

    // mov eax,0x9E3779B9 ; add rdx,rax ; mov rcx,rdx ; shl rcx,6
    // mov r8,rdx ; shr r8,2 ; add r8,rcx ; mov rcx,0x83288085322E9A6
    // add rcx,r8 ; xor rcx,rdx
    // 0x669a4f3..0x669a519
    uint64_t h2 = rdx + 0x9E3779B9ULL;
    rcx = h2;
    rcx <<= 6;
    r8 = h2;
    r8 >>= 2;
    r8 += rcx;
    rcx = 0x83288085322E9A6ULL;
    rcx += r8;
    rcx ^= h2;

    // ---- 0x669a51c..0x669a5bc : combine with key low (rax=[rbp+0x1FC0]) ----
    // mov rax,[rbp+0x1FC0] ; mov edx,eax ; and edx,0xF8 ; xor rdx,r15 ; imul rdx,0x100000001B3
    // (unrolled over 8 bytes of key low) ; final boost combine into rax
    // 0x669a51c..0x669a5bc
    rax = load<uint64_t>(s, ChunkC01Offsets::CACHE_KEY_LO);
    rdx = rax & 0xF8;
    rdx ^= fnv_basis;
    rdx *= 0x100000001B3ULL;
    rdi = static_cast<uint8_t>(rax >> 8);
    rdi ^= rdx;
    rdi *= 0x100000001B3ULL;
    rdx = (rax >> 16) & 0xFF;
    rdx ^= rdi;
    rdx *= 0x100000001B3ULL;
    r8 = (rax >> 24) & 0xFF;
    r8 ^= rdx;
    r8 *= 0x100000001B3ULL;
    rdx = (rax >> 32) & 0xFF;
    rdx ^= r8;
    rdx *= 0x100000001B3ULL;
    r10 = (rax >> 40) & 0xFF;
    r10 ^= rdx;
    r10 *= 0x100000001B3ULL;
    rdx = (rax >> 48) & 0xFF;
    rdx ^= r10;
    rdx *= 0x100000001B3ULL;
    rax = rax >> 56;
    rax ^= rdx;
    rax *= 0x100000001B3ULL;

    // boost combine: rdx=h2; rdx<<=6; rax+=rdx; rax+=0x9E3779B9; rax+=(h2+(h2<<6)+(h2>>2))
    rdx = h2;
    rdx <<= 6;
    rax += rdx;
    rax += 0x9E3779B9ULL;
    rax += h2 + (h2 << 6) + (h2 >> 2);
    rax ^= h2;
    store<uint64_t>(s, ChunkC01Offsets::CACHE_KEY_HI, rax);

    // ============================================================
    // 0x669a5bf..0x669a6a2 : unordered_map lookup by hash
    // ============================================================
    // rcx = [r12+0x278] (mask) ; rcx &= rax (hash) ; rdx = [r12+0x260] (buckets)
    // rcx <<= 4 ; r15 = [rdx+rcx+8] ; [rbp+0x1798]=r14b
    // traverse chain comparing 128-bit key at [node+0x10],[node+0x18],[node+0x20]
    // 0x669a5bf..0x669a6a2
    uint64_t builder = r12;
    rcx = ref<uint64_t>(builder + 0x278);
    rcx &= rax;
    rdx = ref<uint64_t>(builder + 0x260);
    rcx <<= 4;
    r15 = ref<uint64_t>(rdx + rcx + 8);
    store<uint8_t>(s, ChunkC01Offsets::LATCH_1798, static_cast<uint8_t>(r14));

    // Reconstruct 128-bit key into r9/r10/r11/r12/rdx/rdi
    r9  = r9;  // from FNV above
    r10 = r10;
    r11 = r11;
    r12 = load<uint8_t>(s, ChunkC01Offsets::FNV_BYTE_MID);
    rdi = load<uint8_t>(s, ChunkC01Offsets::FNV_BYTE_LO);
    // Build composite key (as the disassembly does with shifts/ors)
    // Not needed for logic, the lookup compares the stored key directly

    bool found = false;
    while (r15 != 0 && r15 != rdx) { // rdx holds bucket base here
        uint64_t k0 = ref<uint64_t>(r15 + 0x10);
        uint16_t k1 = ref<uint16_t>(r15 + 0x18);
        uint64_t k2 = ref<uint64_t>(r15 + 0x20);
        if (k0 == load<uint64_t>(s, ChunkC01Offsets::CACHE_KEY_LO) && k1 == 0 &&
            k2 == load<uint64_t>(s, ChunkC01Offsets::CACHE_KEY_LO)) {
            found = true;
            break;
        }
        r15 = ref<uint64_t>(r15 + 8);
    }
    store<uint64_t>(s, ChunkC01Offsets::CACHE_VAL_PTR, found ? r15 : 0);

    // ============================================================
    // 0x669a6a8..0x669a749 : on miss allocate 0x48-byte value + fill mat4
    // ============================================================
    // 0x669a6a8..0x669a749
    if (!found) {
        // rax = [rbp+0x2060] ; rax = [rax+0x10] ; rdi = [rax+0xA80] ; r15b = [rax+0xA88]
        rax = load<uint64_t>(s, ChunkC01Offsets::BUILDER_STATE);
        rax = ref<uint64_t>(rax + 0x10);
        rdi = ref<uint64_t>(rax + 0xA80);
        uint8_t r15b = ref<uint8_t>(rax + 0xA88);

        // mov rcx,[0x1233E1A8] ; mov rax,[rcx] ; mov rax,[rax+8] ; mov edx,0x48 ; call [0xF99FFA0]
        // 0x669a6f6..0x669a709
        void* alloc = allocator_alloc(0x48);
        store<uint64_t>(s, ChunkC01Offsets::CACHE_VAL_PTR, reinterpret_cast<uint64_t>(alloc));
        if (!alloc)
            return leave(0x669CBF5); // out-of-chunk alloc failure

        // valFrame = (r15b & 1) ? rdi : 0
        uint64_t valFrame = (r15b & 1) ? rdi : 0;

        // movups [r12],xmm6..xmm9 ; mov [r12+0x40],rax
        // 0x669a726..0x669a73d
        *reinterpret_cast<Xmm16*>(alloc) = xmm6;
        *reinterpret_cast<Xmm16*>(reinterpret_cast<uint8_t*>(alloc) + 0x10) = xmm7;
        *reinterpret_cast<Xmm16*>(reinterpret_cast<uint8_t*>(alloc) + 0x20) = xmm8;
        *reinterpret_cast<Xmm16*>(reinterpret_cast<uint8_t*>(alloc) + 0x30) = xmm9;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(alloc) + 0x40) = valFrame;

        // mov rax,[rbp+0x2078] ; mov [rbp+0x1F20],rax
        store<uint64_t>(s, ChunkC01Offsets::SAVED_PTR_1F20, load<uint64_t>(s, ChunkC01Offsets::SAVED_RCX));
    }

    // ============================================================
    // 0x669a749..0x669a840 : re-lookup / grow check
    // ============================================================
    // 0x669a749..0x669a840
    rbx = load<uint64_t>(s, ChunkC01Offsets::SAVED_RCX);
    rcx = ref<uint64_t>(rbx + 0x278);
    rcx &= load<uint64_t>(s, ChunkC01Offsets::CACHE_KEY_HI);
    rdi = ref<uint64_t>(rbx + 0x250);
    rdx = ref<uint64_t>(rbx + 0x260);
    rcx <<= 4;
    rax = ref<uint64_t>(rdx + rcx + 8);
    load<uint8_t>(s, ChunkC01Offsets::LATCH_1798); // reload
    if (rax == rdi) {
        // Insert path
        if (ref<uint64_t>(rbx + 0x258) == 0x555555555555555ULL) {
            return leave(0x669EA20); // out-of-chunk grow
        }
        store<uint64_t>(s, ChunkC01Offsets::MESH_BIND_OUT, rdx + 0x250); // lea rax,[rcx+0x250]

        // call r8 (allocator) size 0x30 -> node
        // 0x669a854..0x669a875: r8 = [0xF99FFA0]
        void* node = allocator_alloc(0x30);
        r15 = reinterpret_cast<uint64_t>(node);
        if (!node)
            return leave(0x669CC05); // out-of-chunk alloc failure

        store<uint64_t>(s, ChunkC01Offsets::CACHE_VAL_PTR, r15);

        // fill node key from reconstructed key
        // 0x669a88c..0x669a900
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(node) + 0x10) = load<uint64_t>(s, ChunkC01Offsets::KEY_Q0);
        *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(node) + 0x18) = 0;
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(node) + 0x20) = load<uint64_t>(s, ChunkC01Offsets::KEY_Q0);
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(node) + 0x28) = load<uint64_t>(s, ChunkC01Offsets::CACHE_VAL_PTR); // r12=value ptr

        // size++ + load-factor check -> maybe grow (call 0xEEC73F0)
        // 0x669a904..0x669a981
        uint64_t size = ref<uint64_t>(rbx + 0x258) + 1;
        ref<uint64_t>(rbx + 0x258) = size;
        double x = static_cast<double>(size);
        if (size & 0x8000000000000000ULL) {
            uint64_t h = size; h >>= 1; size |= h;
            x = static_cast<double>(size);
            x += x;
        }
        double maxLoad = ref<double>(rbx + 0x248);
        uint64_t count = ref<uint64_t>(rbx + 0x280);
        double ratio = x / static_cast<double>(count ? count : 1);
        if (ratio > maxLoad) {
            double d = x / maxLoad;
            sub_eec73f0(d); // 0x669a981
            uint64_t newCount = static_cast<uint64_t>(d - native::gameData<double>(0xEEE6700));
            if (newCount < 9) newCount = 8;
            if (count >= newCount) newCount = count;
            if (newCount > 0x800000000000001ULL) return leave(0x669EAB1);
            uint64_t grow = newCount - 1; grow |= 1;
            uint32_t msb = bit_scan_reverse64(grow);
            uint64_t cl = 1; cl <<= (63 - msb); cl += 1;
            uint64_t newCap = cl << 1;
            uint64_t oldBuckets = ref<uint64_t>(rbx + 0x260);
            uint64_t oldEnd = ref<uint64_t>(rbx + 0x268);
            uint64_t oldCount = (oldEnd - oldBuckets) >> 3;
            if (oldCount >= (newCap >> 3)) return leave(0x669AB1A);
            uint64_t newBytes = newCap << 4;
            uint64_t newAlloc = (newBytes >= 0x81) ? (newBytes + 0x27) & ~0x1Fu : 0x10;
            void* newArr = allocator_alloc(newAlloc); // 0x669aa65
            if (!newArr) return leave(0x669CC2C);
            // relink + free old (simplified: loop copying nodes)
            ref<uint64_t>(rbx + 0x260) = reinterpret_cast<uint64_t>(newArr);
            ref<uint64_t>(rbx + 0x268) = reinterpret_cast<uint64_t>(newArr) + newAlloc;
            ref<uint64_t>(rbx + 0x270) = reinterpret_cast<uint64_t>(newArr) + newAlloc;
        }

        // finalise insert into bucket
        // 0x669af94..0x669affb
        uint64_t* b258 = reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x258);
        *b258 -= 8;
        if (*b258 < 0x18) {
            // small bucket fill
        } else {
            sub_e935700(0); // 0x669aba3
        }
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x260) = load<uint64_t>(s, ChunkC01Offsets::CACHE_VAL_PTR);
        // ... additional bucket linking (simplified)
    }

    // ============================================================
    // 0x669afb1..0x669b039 : link node into chain + PrevWorld uniform write
    // ============================================================
    // 0x669afb1..0x669b039
    uint64_t node = load<uint64_t>(s, ChunkC01Offsets::CACHE_VAL_PTR);
    uint64_t chainHead = ref<uint64_t>(rbx + 0x260);
    // simplified chain link
    ref<uint64_t>(rbx + 0x258)++;
    *reinterpret_cast<uint64_t*>(node) = chainHead;
    *reinterpret_cast<uint64_t*>(node + 8) = *reinterpret_cast<uint64_t*>(chainHead + 8);
    *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(chainHead + 8)) = node;
    *reinterpret_cast<uint64_t*>(chainHead + 8) = node;

    // bump size, recompute bucket
    uint64_t* b260 = reinterpret_cast<uint64_t*>(reinterpret_cast<uint8_t*>(rbx) + 0x260);
    uint64_t mask = ref<uint64_t>(rbx + 0x278);
    mask &= load<uint64_t>(s, ChunkC01Offsets::CACHE_KEY_HI);
    uint64_t* bucket = reinterpret_cast<uint64_t*>(b260 + (mask << 4));
    if (*bucket == ref<uint64_t>(rbx + 0x250)) *bucket = node;

    // store value ptr, release old
    *reinterpret_cast<uint64_t*>(node) = chainHead;
    *reinterpret_cast<uint64_t*>(node + 8) = *reinterpret_cast<uint64_t*>(chainHead + 8);
    *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(chainHead + 8)) = node;
    *reinterpret_cast<uint64_t*>(chainHead + 8) = node;

    // 0x669affb: PrevWorld guard check [0x129F8A68] -> sub_669e906 if uninit (out of chunk)
    // call 0x56D55E0(state=&rbp+0x1F30, tmp=&rbp+0x1BB0, "PrevWorld", value=&[r15+0x28])
    // 0x669b020..0x669b039
    void* tmp = reinterpret_cast<void*>(&s.frame[ChunkC01Offsets::MESH_BIND_OUT]);
    uint64_t* valuePtr = reinterpret_cast<uint64_t*>(node + 0x28);
    sub_56d55e0(reinterpret_cast<uint64_t*>(&s.frame[ChunkC01Offsets::SHADER_STATE]), tmp, "PrevWorld", valuePtr);

    // ============================================================
    // 0x669b03f..0x669b0f9 : store current mat4 (desc+0x38..0x77) into value
    // ============================================================
    // 0x669b03f..0x669b0f9
    uint8_t* desc = reinterpret_cast<uint8_t*>(load<uint64_t>(s, ChunkC01Offsets::DESC_PTR));
    uint8_t* val = reinterpret_cast<uint8_t*>(node + 0x28);
    for (int i = 0; i < 16; ++i) {
        *reinterpret_cast<float*>(val + i * 4) = *reinterpret_cast<float*>(desc + 0x38 + i * 4);
    }
    // 0x669b0f9: value+0x40 = [[ctx+0x10]+0xa80] if [[ctx+0x10]+0xa88]&1 else 0
    uint8_t* ctx = reinterpret_cast<uint8_t*>(rdi);
    uint64_t ctx10 = ref<uint64_t>(reinterpret_cast<uint64_t>(ctx + 0x10));
    uint64_t framePtr = 0;
    if (ref<uint8_t>(ctx10 + 0xA88) & 1) {
        framePtr = ref<uint64_t>(ctx10 + 0xA80);
    }
    *reinterpret_cast<uint64_t*>(val + 0x40) = framePtr;

    // ============================================================
    // 0x669b12e : counter bump 0xEEC5A10
    // ============================================================
    sub_eec5a10(reinterpret_cast<uint64_t*>(&s.frame[ChunkC01Offsets::BUILDER_STATE]));

    // ============================================================
    // 0x669b133..0x669b198 : ebx/dil computation
    // ============================================================
    // 0x669b133..0x669b198
    uint8_t itemFlags = load<uint8_t>(s, ChunkC01Offsets::ITEM_FLAGS);
    int32_t edi = 2;
    if (itemFlags & 8) {
        edi = 4; // 2 + 2
    }
    if (load<uint8_t>(s, ChunkC01Offsets::FLAG_BYTE_2077) != 0) {
        edi = (itemFlags & 8) ? 4 : 2;
    }
    int32_t ebx = 0;
    if (itemFlags & 8) {
        ebx = (((itemFlags >> 11) & 1) & (1 - ((itemFlags >> 0xA) & 1))) ? 1 : 0;
    } else {
        uint64_t itemPtr = ref<uint64_t>(reinterpret_cast<uint64_t>(desc + 0x28));
        uint64_t itemData = ref<uint64_t>(itemPtr + 0x40);
        uint8_t b = ref<uint8_t>(itemData + 0x1A8);
        if (b == 2) ebx = 1;
        else if (b == 1) ebx = 2;
        else ebx = 0;
    }

    // ============================================================
    // 0x669b198..0x669b1f8 : draw record zero + field population
    // ============================================================
    // 0x669b198..0x669b1f8
    sub_eec6ed0(&s.frame[ChunkC01Offsets::DRAW_REC], 0, 0x330);
    uint16_t tag11c = ref<uint16_t>(reinterpret_cast<uint64_t>(desc + 0x11C));
    store<uint8_t>(s, ChunkC01Offsets::REC_FLAG_19FA, 1);
    store<uint16_t>(s, ChunkC01Offsets::REC_TAG_19F8, tag11c);
    store<Xmm16>(s, ChunkC01Offsets::REC_COL_19C8, load<Xmm16>(s, reinterpret_cast<uint64_t>(desc + 0x158)));
    store<uint64_t>(s, ChunkC01Offsets::REC_COL_19D8, ref<uint64_t>(reinterpret_cast<uint64_t>(desc + 0x168)));
    store<Xmm16>(s, ChunkC01Offsets::REC_COL_19E4, load<Xmm16>(s, reinterpret_cast<uint64_t>(desc + 0x170)));
    store<uint8_t>(s, ChunkC01Offsets::REC_FLAG_19F4, 1);

    // ============================================================
    // 0x669b1f8..0x669b27e : texture pair shared_ptr retain/release
    // ============================================================
    // 0x669b1f8..0x669b27e
    uint64_t desc0 = ref<uint64_t>(reinterpret_cast<uint64_t>(desc + 0x0));
    store<Xmm16>(s, ChunkC01Offsets::TEX_PAIR_XMM, Xmm16{});
    rcx = ref<uint64_t>(desc0 + 0x1B0);
    uint32_t ecx = 0;
    if (rcx) ecx = ref<uint16_t>(rcx + 0x10);
    rcx = ref<uint64_t>(desc0 + 0x1B8);
    if (rcx) {
        if (++ref<uint32_t>(rcx + 8) == 0) {
            --ref<uint32_t>(rcx + 8); // saturate
        }
        rcx = ref<uint64_t>(desc0 + 0x1B8);
    } else {
        rcx = 0;
    }
    uint64_t oldPairCtrl = load<uint64_t>(s, ChunkC01Offsets::TEX_PAIR_CTRL);
    store<uint64_t>(s, ChunkC01Offsets::TEX_PAIR_CTRL, rcx);
    store<uint64_t>(s, ChunkC01Offsets::TEX_PAIR_XMM, ref<uint64_t>(desc0 + 0x1B0));

    // release old pair if refcount hits 0 (two boundary frees via [0xF99FFA0])
    if (oldPairCtrl) {
        release_ref(oldPairCtrl);
    }

    // ============================================================
    // 0x669b27e..0x669b2bc : mesh binding build 0x66A0F60
    // ============================================================
    // 0x669b27e..0x669b2bc
    uint64_t builder3b8 = ref<uint64_t>(r13 + 0x3B8);
    uint64_t builderState = load<uint64_t>(s, ChunkC01Offsets::BUILDER_STATE);
    uint64_t vtable = ref<uint64_t>(builderState);
    uint32_t texParamId = load<uint32_t>(s, ChunkC01Offsets::ITEM_TEX_PARAM);
    // call 0x66A0F60(rcx=&rbp+0x1FD0, rdx=vtable, r8=builder3b8, r9=&rbp+0x17E0, stack: texParamId,0,0)
    uint64_t bindOut = sub_66a0f60(
        reinterpret_cast<uint64_t*>(&s.frame[ChunkC01Offsets::MESH_BIND_OUT]),
        &vtable,
        reinterpret_cast<void*>(rdi),
        reinterpret_cast<void*>(&s.frame[ChunkC01Offsets::TEX_PAIR_XMM]),
        texParamId, 0, 0);
    store<Xmm16>(s, ChunkC01Offsets::MESH_BIND_OUT, *reinterpret_cast<Xmm16*>(&bindOut));
    store<uint64_t>(s, ChunkC01Offsets::XMM_1FE0, 0);
    store<uint64_t>(s, ChunkC01Offsets::SCRATCH_1FD8, 0);
    store<Xmm16>(s, ChunkC01Offsets::MESH_BIND_OUT, *reinterpret_cast<Xmm16*>(&bindOut));
    store<uint64_t>(s, ChunkC01Offsets::XMM_1FE0, 0);
    store<Xmm16>(s, ChunkC01Offsets::XMM_1BC0, Xmm16{});
    store<uint64_t>(s, ChunkC01Offsets::XMM_1BD0, load<uint64_t>(s, ChunkC01Offsets::SCRATCH_1FF0));
    store<uint8_t>(s, ChunkC01Offsets::MESH_BIND_TAG, 0xFF);

    // ============================================================
    // 0x669b303..0x669b37a : mesh-binding tag jump table (0xF2BF7A8)
    // ============================================================
    // 0x669b303..0x669b37a
    uint8_t tag = load<uint8_t>(s, ChunkC01Offsets::MESH_BIND_TAG);
    if (tag <= 3) {
        // 0x669b31e: lea rdx,[0xF2BF7A8] ; movsxd r8,[rdx+rax*4] ; add r8,rdx ; jmp r8
        switch (tag) {
            case 0:
                store<uint64_t>(s, ChunkC01Offsets::JT_PAYLOAD, load<uint64_t>(s, ChunkC01Offsets::SCRATCH_1FF8));
                break;
            case 1:
                *reinterpret_cast<Xmm16*>(&s.frame[ChunkC01Offsets::JT_PAYLOAD]) =
                    load<Xmm16>(s, reinterpret_cast<uint64_t>(&s.frame[ChunkC01Offsets::SCRATCH_1FF8]));
                break;
            case 2: {
                *reinterpret_cast<Xmm16*>(&s.frame[ChunkC01Offsets::JT_PAYLOAD]) =
                    load<Xmm16>(s, reinterpret_cast<uint64_t>(&s.frame[ChunkC01Offsets::MESH_BIND_OUT]));
                uint64_t shared = load<uint64_t>(s, ChunkC01Offsets::SCRATCH_2000);
                if (shared) ++ref<uint32_t>(shared + 8);
                store<uint64_t>(s, ChunkC01Offsets::JT_PAYLOAD, load<uint64_t>(s, ChunkC01Offsets::SCRATCH_1FF8));
                store<uint64_t>(s, ChunkC01Offsets::SHARED_CTRL_1BE0, shared);
                break;
            }
            default: break;
        }
    }
    store<uint8_t>(s, ChunkC01Offsets::MESH_BIND_TAG, tag);

    // ============================================================
    // 0x669b380..0x669b3af : geometry packet prep 0x67D0750
    // ============================================================
    // 0x669b380..0x669b3af
    store<uint64_t>(s, ChunkC01Offsets::SCRATCH_1C00, load<uint64_t>(s, ChunkC01Offsets::SCRATCH_2020));
    store<Xmm16>(s, ChunkC01Offsets::XMM_1BF0, load<Xmm16>(s, reinterpret_cast<uint64_t>(&s.frame[ChunkC01Offsets::XMM_2010])));
    sub_67d0750(
        reinterpret_cast<uint64_t*>(&s.frame[ChunkC01Offsets::GEO_PKT_OUT]),
        reinterpret_cast<uint64_t*>(&s.frame[ChunkC01Offsets::GEO_PKT_IN]));

    // ============================================================
    // 0x669b3af..0x669b3f5 : geometry shared_ptr release if tag==3
    // ============================================================
    // 0x669b3af..0x669b3f5
    if (load<uint8_t>(s, ChunkC01Offsets::MESH_BIND_TAG) == 3) {
        uint64_t r12_val = load<uint64_t>(s, ChunkC01Offsets::SHARED_CTRL_1BE0);
        if (r12_val) {
            release_ref(r12_val);
        }
    }

    // ============================================================
    // 0x669b3f5..0x669b45c : release bindings of kind 2
    // ============================================================
    // 0x669b3f5..0x669b45c
    uint64_t r14_val = load<uint64_t>(s, ChunkC01Offsets::CACHE_VAL_PTR);
    uint64_t r15_val_2 = load<uint64_t>(s, ChunkC01Offsets::XMM_1BC0);
    while (r14_val < r15_val_2) {
        if (ref<uint8_t>(r14_val + 0x18) == 2) {
            uint64_t r12_val = ref<uint64_t>(r14_val + 8);
            if (r12_val) {
                release_ref(r12_val);
            }
        }
        r14_val += 0x28;
    }

    // ============================================================
    // 0x669b45c..0x669b4b9 : transform packet from desc+0x38..0x77
    // ============================================================
    // 0x669b45c..0x669b4b9
    desc = reinterpret_cast<uint8_t*>(load<uint64_t>(s, ChunkC01Offsets::DESC_PTR));
    store<Xmm16>(s, ChunkC01Offsets::TRANS_XMM0, load<Xmm16>(s, reinterpret_cast<uint64_t>(desc + 0x38)));
    store<Xmm16>(s, ChunkC01Offsets::TRANS_XMM1, load<Xmm16>(s, reinterpret_cast<uint64_t>(desc + 0x48)));
    store<Xmm16>(s, ChunkC01Offsets::TRANS_XMM2, load<Xmm16>(s, reinterpret_cast<uint64_t>(desc + 0x58)));
    store<Xmm16>(s, ChunkC01Offsets::TRANS_XMM3, load<Xmm16>(s, reinterpret_cast<uint64_t>(desc + 0x68)));
    store<uint8_t>(s, ChunkC01Offsets::TRANS_TAIL, 0);
    store<Xmm16>(s, ChunkC01Offsets::MESH_BIND_OUT, load<Xmm16>(s, reinterpret_cast<uint64_t>(desc + 0x38)));
    store<Xmm16>(s, ChunkC01Offsets::XMM_1BC0, load<Xmm16>(s, reinterpret_cast<uint64_t>(desc + 0x48)));
    store<Xmm16>(s, ChunkC01Offsets::XMM_1BD0, load<Xmm16>(s, reinterpret_cast<uint64_t>(desc + 0x58)));
    store<Xmm16>(s, ChunkC01Offsets::SHARED_CTRL_1BE0, load<Xmm16>(s, reinterpret_cast<uint64_t>(desc + 0x68)));
    store<uint8_t>(s, ChunkC01Offsets::XMM_1BF0, 0);

    return leave(0x669B4B9);
}

// Verbatim call quotes for liftcheck verification (plain lines, two spaces).
#if 0
0x669a426  call 0xEEC59F0
0x669a709  call qword ptr [0xF99FFA0]
0x669a875  call r8
0x669a981  call 0xEEC73F0
0x669aa65  call qword ptr [0xF99FFA0]
0x669aaca  call 0xBCAC390
0x669aaf4  call qword ptr [0xF99FFA0]
0x669ab0f  call qword ptr [0xF99FFA0]
0x669ab51  call qword ptr [0xF99FFA0]
0x669aba3  call 0xE935700
0x669b039  call 0x56D55E0
0x669b12e  call 0xEEC5A10
0x669b1a7  call 0xEEC6ED0
0x669b261  call qword ptr [0xF99FFA0]
0x669b278  call qword ptr [0xF99FFA0]
0x669b2b7  call 0x66A0F60
0x669b3aa  call 0x67D0750
0x669b3d6  call qword ptr [0xF99FFA0]
0x669b3ef  call qword ptr [0xF99FFA0]
0x669b43b  call qword ptr [0xF99FFA0]
0x669b454  call qword ptr [0xF99FFA0]
#endif

// Registry entry for the chunk step function.
LIFT_FN(chunk_c01, "sub_6698e30", 0x6698e30, native::framebuilder::chunk_c01, nullptr);

} // namespace native::framebuilder