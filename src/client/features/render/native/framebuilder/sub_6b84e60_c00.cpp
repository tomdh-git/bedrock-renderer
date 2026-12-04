// LIFT 0x6b84e60 size 0x1bf0 1.26.62.01 insert<RenderSkinnedMeshDescription> general
// CHUNK 0x6b84e60..0x6b85cb8
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6b84e60_c00.h"
#include <intrin.h>

namespace native {
namespace framebuilder {

// ---------------------------------------------------------------------------
// Shared helpers. The exe repeats these instruction sequences inline at every
// site; the helper bodies below are those instructions with the same reads,
// writes and call order.
// ---------------------------------------------------------------------------

// Release a shared_ptr control block: [ctrl+8] strong, [ctrl+0xC] weak.
// Call sites in this chunk: 0x6b854dc..0x6b85512, 0x6b8554f..0x6b8557b,
// 0x6b8559b..0x6b855cb, 0x6b85665..0x6b85691, 0x6b856b1..0x6b856e1,
// 0x6b85778..0x6b857a4, 0x6b857c4..0x6b857f4, 0x6b8588b..0x6b858b7,
// 0x6b858d7..0x6b85907, 0x6b8599e..0x6b859ca, 0x6b859ea..0x6b85a1a,
// 0x6b85b99..0x6b85bc6.
static inline void release_control_6b84e60(void* ctrl) {
    if (ctrl == nullptr) return;
    uint8_t* block = static_cast<uint8_t*>(ctrl);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(block + 8)) != 0) return;
    void** vtable = *reinterpret_cast<void***>(block);
    using DestroyFn = void (*)(void*);
    reinterpret_cast<DestroyFn>(vtable[0])(block);
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(block + 0xC)) != 0) return;
    vtable = *reinterpret_cast<void***>(block);
    reinterpret_cast<DestroyFn>(vtable[1])(block);
}

// Thread-safe static guard at 0x128D8FC8: signed compare of the guard word with
// the thread-local slot word at [tls+4] (0x6b85203..0x6b85222 and copies at
// 0x6b853da, 0x6b855f0, 0x6b85703, 0x6b85816, 0x6b85929).
static inline bool tls_guard_expired_6b84e60(uint32_t guardRva) {
    uint32_t value = *reinterpret_cast<uint32_t*>(imageBase() + guardRva);
    uint32_t index = *reinterpret_cast<uint32_t*>(imageBase() + ChunkOffsets_6b84e60_c00::TLS_INDEX);
    uint8_t* slot = *reinterpret_cast<uint8_t**>(__readgsqword(0x58) + static_cast<uint64_t>(index) * 8);
    return static_cast<int32_t>(value) > *reinterpret_cast<int32_t*>(slot + 4);
}

// Cold copy of the 0x128D8FC8 guard initialization. The hot-path return targets
// are 0x6b85228, 0x6b853ff, 0x6b85615, 0x6b85728, 0x6b8583b and 0x6b8594e; the
// cold blocks themselves live at 0x6b867a9, 0x6b867df, 0x6b86815, 0x6b86881,
// 0x6b868ed and 0x6b86959 (part 2 of this function).
static inline void cold_init_128d8fc8_6b84e60() {
    uint8_t* guard = reinterpret_cast<uint8_t*>(imageBase() + ChunkOffsets_6b84e60_c00::GUARD_TLS);
    boundary::sub_e938cb0(guard);
    if (*reinterpret_cast<int32_t*>(guard) != -1) return;
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + 0xA771D0));
    boundary::sub_e938d70(guard);
}

// Acquire the shared_ptr pair reached through the given pair pointer into the
// frame pair at [rbp+dstOff]. 0x6b8523d..0x6b85512 (dst 0x310, source [rdi]),
// 0x6b85412..0x6b8557b (dst 0x60, source [rdi]), 0x6b85628..0x6b85697
// (source [rdi+8]), 0x6b8573b..0x6b857aa (source [rdi+0x18]),
// 0x6b8584e..0x6b858bd (source [rdi+0x28]), 0x6b85961..0x6b859d0
// (source [rdi+0x30]).
static inline void load_pair_6b84e60(ChunkState_6b84e60_c00& s,
                                     uint8_t* pair, uint32_t dstOff) {
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(dstOff)), _mm_setzero_si128());
    if (*reinterpret_cast<void**>(pair) != nullptr) {
        (void)*reinterpret_cast<uint16_t*>(*reinterpret_cast<uint8_t**>(pair) + 0x10);
    }
    void* ctrl = *reinterpret_cast<void**>(pair + 8);
    if (ctrl != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(ctrl) + 8));
        ctrl = *reinterpret_cast<void**>(pair + 8);
    }
    void* object = *reinterpret_cast<void**>(pair);
    void* previous = *reinterpret_cast<void**>(s.addr(dstOff + 8));
    *reinterpret_cast<void**>(s.addr(dstOff)) = object;
    *reinterpret_cast<void**>(s.addr(dstOff + 8)) = ctrl;
    release_control_6b84e60(previous);
}

// Fill one 0x1A8-byte variant record at `record`. 0x6b84fa5..0x6b85032 (quad
// container) and 0x6b85308..0x6b85390 (tri container).
static inline void build_record_6b84e60(ChunkState_6b84e60_c00& s,
                                        uintptr_t record, uintptr_t thisPtr) {
    // 0x6b84fa5..0x6b84fdb
    *reinterpret_cast<uintptr_t*>(record) = thisPtr;
    *reinterpret_cast<uint8_t*>(record + 8) = 1;
    *reinterpret_cast<int64_t*>(record + 0x10) =
        static_cast<int64_t>(*reinterpret_cast<int32_t*>(thisPtr + 0x528));
    uintptr_t src = *reinterpret_cast<uintptr_t*>(s.rsi + 0x30);
    *reinterpret_cast<uint32_t*>(record + 0x28) = *reinterpret_cast<uint32_t*>(src + 0x10);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(record + 0x18),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(src)));
    src = *reinterpret_cast<uintptr_t*>(s.rsi + 0x38);
    *reinterpret_cast<uint32_t*>(record + 0x3C) = *reinterpret_cast<uint32_t*>(src + 0x10);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(record + 0x2C),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(src)));
    // 0x6b84fe1..0x6b84fe8
    sub_6b87e00(reinterpret_cast<void*>(record + 0x40), reinterpret_cast<void*>(s.rsi));
    // 0x6b84fed..0x6b85032
    _mm_storeu_si128(reinterpret_cast<__m128i*>(record + 0x190), _mm_setzero_si128());
    *reinterpret_cast<uint64_t*>(record + 0x1A0) = 0;
    uint64_t count = (*reinterpret_cast<uint64_t*>(thisPtr + 0x4E8) -
                      *reinterpret_cast<uint64_t*>(thisPtr + 0x4E0)) >> 6;
    sub_6760560(reinterpret_cast<void*>(record + 0x190), count,
                reinterpret_cast<void*>(thisPtr + 0x4E0),
                reinterpret_cast<void*>(thisPtr + 0x4E8));
}

// Insert one of the five variant sources. 0x6b853bc..0x6b855d1 (source [rdi]),
// 0x6b855d7..0x6b856e7 ([rdi+8]), 0x6b856ea..0x6b857fa ([rdi+0x18]),
// 0x6b857fd..0x6b8590d ([rdi+0x28]), 0x6b85910..0x6b85a1a ([rdi+0x30]).
// Returns true when the call and its release ran (caller maintains the count).
static inline bool insert_source_6b84e60(ChunkState_6b84e60_c00& s,
                                         uintptr_t rdi, uintptr_t rsi,
                                         uint32_t fieldOff, uint32_t arg4) {
    uintptr_t source = *reinterpret_cast<uintptr_t*>(rdi + fieldOff);
    if (source == 0) return false;
    uintptr_t object = *reinterpret_cast<uintptr_t*>(source);
    if (object == 0) return false;
    if (tls_guard_expired_6b84e60(ChunkOffsets_6b84e60_c00::GUARD_TLS)) {
        cold_init_128d8fc8_6b84e60();
    }
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(object + 0x10));
    if ((*reinterpret_cast<uint8_t*>(object + 0x12) & 1) == 0) return false;
    load_pair_6b84e60(s, reinterpret_cast<uint8_t*>(source), 0x60);
    sub_4e00090(reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rsi + 0x10)),
                reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(rsi + 0x20) + 0x128),
                s.addr(0x60), arg4);
    release_control_6b84e60(s.at<void*>(0x68));
    return true;
}

// 16-byte constant compare used by the material-selection tail. The exe builds
// the mask with pcmpeqb/pand/pmovmskb and requires all 16 bytes equal
// (0x6b85a33..0x6b85a69 and 0x6b85a8b..0x6b85ac1).
static inline bool const16_equal_6b84e60(uintptr_t base, uint32_t offA, uint32_t constB) {
    __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(base + offA));
    __m128i c = _mm_loadu_si128(reinterpret_cast<const __m128i*>(imageBase() + constB));
    return _mm_movemask_epi8(_mm_cmpeq_epi8(a, c)) == 0xFFFF;
}

// Material selection and the final insert<RenderMeshFallbackDescription> call.
// 0x6b85a20..0x6b85bcc.
static inline void material_tail_6b84e60(ChunkState_6b84e60_c00& s,
                                         uintptr_t rsi, uintptr_t mesh, uintptr_t arg6) {
    uint32_t eax = *reinterpret_cast<uint16_t*>(mesh + 0x1D8);
    uint32_t ecx = *reinterpret_cast<uint16_t*>(mesh + 0x1F8);
    bool flag2 = false;
    if ((ecx | eax) == 0) {
        // 0x6b85a33..0x6b85a69
        if (const16_equal_6b84e60(mesh, 0x1DA, ChunkOffsets_6b84e60_c00::CONST_A) &&
            const16_equal_6b84e60(mesh, 0x1E8, ChunkOffsets_6b84e60_c00::CONST_B)) {
            flag2 = true;
        }
    }
    uint32_t selected = 0;
    if (!flag2) {
        if (*reinterpret_cast<uint8_t*>(mesh + 0x244) == 1) {
            // 0x6b85a78..0x6b85ac7
            uint32_t ecx2 = *reinterpret_cast<uint16_t*>(mesh + 0x1FC);
            uint32_t edx2 = *reinterpret_cast<uint16_t*>(mesh + 0x21C);
            if ((edx2 | ecx2) == 0 &&
                const16_equal_6b84e60(mesh, 0x1FE, ChunkOffsets_6b84e60_c00::CONST_A) &&
                const16_equal_6b84e60(mesh, 0x20C, ChunkOffsets_6b84e60_c00::CONST_B)) {
                flag2 = true;
            }
            if (!flag2) {
                if (((eax | ecx2) & 2) != 0) selected = 0x10;
            }
        } else {
            // 0x6b85ad4..0x6b85ad8
            if ((eax & 2) != 0) selected = 0x10;
        }
    }
    if (flag2) {
        // 0x6b85bd1..0x6b85bde
        if (*reinterpret_cast<uint8_t*>(mesh + 0x1A1) != 0) selected = 0x10;
    }
    // 0x6b85ada..0x6b85b19
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x310)), _mm_setzero_si128());
    uintptr_t ctrl = *reinterpret_cast<uintptr_t*>(arg6 + selected + 8);
    if (ctrl != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(ctrl + 8));
        ctrl = *reinterpret_cast<uintptr_t*>(arg6 + selected + 8);
    } else {
        ctrl = 0;
    }
    uintptr_t object = *reinterpret_cast<uintptr_t*>(arg6 + selected);
    s.at<uint64_t>(0x310) = object;
    s.at<uint64_t>(0x318) = ctrl;
    if (object == 0 || *reinterpret_cast<uint64_t*>(object + 0x40) == 0) {
        // 0x6b85b6f..0x6b85b83  "Mesh material doesn't exist"
        sub_eaa30(reinterpret_cast<void*>(1), 3, 0x1A,
                  reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c00::STR_MESH));
    } else {
        // 0x6b85b1b..0x6b85b67
        uintptr_t payload = s.at<uint64_t>(0x308) + 0x18;
        uintptr_t ctx = rsi + 0x10;
        s.at<uint8_t>(0x2C8) = 0;
        boundary::sub_eec6ed0(s.addr(0x60), 0, 0x148);
        sub_4def480(reinterpret_cast<void*>(mesh), reinterpret_cast<void*>(ctx),
                    s.addr(0x310), s.addr(0x60),
                    nullptr, nullptr, reinterpret_cast<void*>(payload), nullptr,
                    s.addr(0x290));
    }
    // 0x6b85b89..0x6b85bcc
    release_control_6b84e60(s.at<void*>(0x318));
}

static inline uintptr_t sub_6b84e60_chunk_c00(ChunkState_6b84e60_c00& s) {
    uintptr_t rsi = s.rdx;
    uintptr_t r14 = s.rcx;
    uintptr_t r15 = s.r9;
    uintptr_t rbx = 0;
    uintptr_t rdi = 0;
    uintptr_t r12 = 0;
    uintptr_t r13 = 0;
    uintptr_t rax = 0;

    auto finish = [&](uintptr_t next) -> uintptr_t {
        s.rbx = rbx;
        s.rsi = rsi;
        s.rdi = rdi;
        s.r12 = r12;
        s.r13 = r13;
        s.r14 = r14;
        s.r15 = r15;
        s.rax = rax;
        return next;
    };

    // 0x6b84e60..0x6b84e7b  prologue frame cookie (pushes/sub rsp done by the
    // assembled thunk; the store is part of the function body).
    s.at<uint64_t>(0x350) = 0xFFFFFFFFFFFFFFFEull;

    // 0x6b84e86..0x6b84e89  gate on the first byte of `this`
    if (*reinterpret_cast<uint8_t*>(r14) != 1) {
        return finish(0x6B86790);
    }

    // 0x6b84e8f..0x6b84e9c
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x2F0)), _mm_setzero_si128());

    // 0x6b84ea4..0x6b84ebb  acquire [rsi+0x110]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x110);
    if (rax != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        rax = *reinterpret_cast<uintptr_t*>(rsi + 0x110);
    } else {
        rax = 0;
    }

    // 0x6b84ebf..0x6b84f06  description triple + arg3 slot
    uintptr_t rdx = *reinterpret_cast<uintptr_t*>(rsi + 0x108);
    s.at<uint64_t>(0x2F0) = rdx;
    s.at<uint64_t>(0x2F8) = rax;
    uintptr_t rcx = *reinterpret_cast<uintptr_t*>(rsi + 0x118);
    s.at<uint64_t>(0x300) = rcx;
    s.at<uint64_t>(0x308) = s.r8;
    if (rdx != 0 && *reinterpret_cast<uint8_t*>(rdx) == 1) {
        // 0x6b84ef3..0x6b84efa  virtual slot 1 on [rsi+0x118]
        void** vtable = *reinterpret_cast<void***>(rcx);
        using Slot1 = uint32_t (*)(void*);
        r12 = reinterpret_cast<Slot1>(vtable[1])(reinterpret_cast<void*>(rcx));
    } else {
        // 0x6b84f06
        r12 = 0;
    }

    // 0x6b84f09..0x6b84f23
    rbx = s.arg8;
    rdi = s.arg7;

    if (rbx != 0 && static_cast<uint8_t>(r12) == 0) {
        // ---- quad container 0x6b84f29..0x6b8503a --------------------------
        r12 = rdi;
        rdi = r14 + 0x20;
        if (sub_4def080(reinterpret_cast<void*>(rdi))) {
            // 0x6b84f41..0x6b84f64
            uint32_t index = *reinterpret_cast<uint32_t*>(r14 + 0x1F8) & 2;
            uintptr_t arg6 = s.arg6;
            uintptr_t material = *reinterpret_cast<uintptr_t*>(arg6 + index * 8);
            if (material == 0 || *reinterpret_cast<uint64_t*>(material + 0x40) == 0) {
                // 0x6b85272..0x6b8528b  "Quad material doesn't exist"
                sub_eaa30(reinterpret_cast<void*>(1), 3, 0x1A,
                          reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c00::STR_QUAD));
            } else {
                // 0x6b84f6a..0x6b84f7c
                uintptr_t container = sub_6b86e80(
                    reinterpret_cast<void*>(rbx), r15,
                    reinterpret_cast<void*>(arg6 + index * 8),
                    rdi, reinterpret_cast<void*>(r12));
                rdi = container;
                uintptr_t this4E0 = r14 + 0x4E0;
                s.at<uint8_t>(0x290) = 1;
                s.at<uint64_t>(0x60) = r14;
                uintptr_t current = *reinterpret_cast<uintptr_t*>(container + 0x10);
                if (current == *reinterpret_cast<uintptr_t*>(container + 0x18)) {
                    // 0x6b85450..0x6b85483
                    sub_6be16b0(reinterpret_cast<void*>(container + 8),
                                reinterpret_cast<void*>(current),
                                reinterpret_cast<void*>(rsi),
                                s.addr(0x60),
                                s.addr(0x290),
                                reinterpret_cast<void*>(r14 + 0x528),
                                reinterpret_cast<void*>(this4E0));
                } else {
                    // 0x6b84fa5..0x6b85032
                    build_record_6b84e60(s, current, r14);
                    *reinterpret_cast<uint64_t*>(container + 0x10) += 0x1A8;
                }
            }
        }

        // ---- tri container 0x6b8528c..0x6b854bd ---------------------------
        rdi = r14 + 0x280;
        if (!sub_4def080(reinterpret_cast<void*>(rdi))) {
            return finish(0x6B8670A);
        }
        // 0x6b852a4..0x6b852c7
        uint32_t index = *reinterpret_cast<uint32_t*>(r14 + 0x458) & 2;
        uintptr_t arg6 = s.arg6;
        uintptr_t material = *reinterpret_cast<uintptr_t*>(arg6 + index * 8);
        if (material == 0 || *reinterpret_cast<uint64_t*>(material + 0x40) == 0) {
            // 0x6b8539d..0x6b853b7  "Tri material doesn't exist"
            sub_eaa30(reinterpret_cast<void*>(1), 3, 0x1A,
                      reinterpret_cast<void*>(imageBase() + ChunkOffsets_6b84e60_c00::STR_TRI));
            return finish(0x6B8670A);
        }
        // 0x6b852cd..0x6b852df
        uintptr_t container = sub_6b86e80(
            reinterpret_cast<void*>(rbx), r15,
            reinterpret_cast<void*>(arg6 + index * 8),
            rdi, reinterpret_cast<void*>(r12));
        rdi = container;
        rbx = r14 + 0x4E0;
        s.at<uint8_t>(0x290) = 1;
        s.at<uint64_t>(0x60) = r14;
        uintptr_t current = *reinterpret_cast<uintptr_t*>(container + 0x10);
        if (current == *reinterpret_cast<uintptr_t*>(container + 0x18)) {
            // 0x6b85489..0x6b854bd
            r14 += 0x528;
            sub_6be16b0(reinterpret_cast<void*>(container + 8),
                        reinterpret_cast<void*>(current),
                        reinterpret_cast<void*>(rsi),
                        s.addr(0x60),
                        s.addr(0x290),
                        reinterpret_cast<void*>(r14),
                        reinterpret_cast<void*>(rbx));
        } else {
            // 0x6b85308..0x6b85390
            build_record_6b84e60(s, current, r14);
            *reinterpret_cast<uint64_t*>(container + 0x10) += 0x1A8;
        }
        return finish(0x6B8670A);
    }

    // ---- constant copy loop 0x6b8503f..0x6b85144 --------------------------
    if (*reinterpret_cast<uint64_t*>(r14 + 0x10) != *reinterpret_cast<uint64_t*>(r14 + 8)) {
        uint64_t offset = 0;
        uint64_t count = 0;
        for (;;) {
            // 0x6b85146..0x6b85159
            uintptr_t r8 = *reinterpret_cast<uintptr_t*>(rsi + 0x20);
            uintptr_t source = *reinterpret_cast<uintptr_t*>(r14 + 0x4E0);
            uintptr_t destination;
            if (*reinterpret_cast<uint8_t*>(r14 + 0x530) == 1) {
                // 0x6b8515f..0x6b85175
                r8 = *reinterpret_cast<uintptr_t*>(r8 + 0xA8);
                destination = *reinterpret_cast<uintptr_t*>(r8 + 0x40) + offset;
            } else {
                // 0x6b85060..0x6b85070
                r8 = *reinterpret_cast<uintptr_t*>(r8 + 0xB0);
                destination = *reinterpret_cast<uintptr_t*>(r8 + 0x40);
            }
            // 0x6b85075..0x6b85123  sixteen 4-byte copies
            *reinterpret_cast<uint32_t*>(destination) =
                *reinterpret_cast<uint32_t*>(source + offset);
            for (int i = 1; i < 16; ++i) {
                *reinterpret_cast<uint32_t*>(destination + i * 4) =
                    *reinterpret_cast<uint32_t*>(source + offset + i * 4);
            }
            // 0x6b85129..0x6b85144
            *reinterpret_cast<uint8_t*>(r8 + 0x31) = 1;
            uint64_t total = static_cast<uint64_t>(
                (static_cast<int64_t>(*reinterpret_cast<uint64_t*>(r14 + 0x10)) -
                 static_cast<int64_t>(*reinterpret_cast<uint64_t*>(r14 + 8))) >> 3);
            ++count;
            offset += 0x40;
            if (count == total) break;
        }
    }

    // 0x6b8517d..0x6b851ab
    r13 = r14 + 0x20;
    bool hasMesh = sub_4def080(reinterpret_cast<void*>(r13));
    rbx = hasMesh ? r13 : r14 + 0x280;
    if (!sub_4def080(reinterpret_cast<void*>(rbx))) {
        return finish(0x6B8670A);
    }
    if (static_cast<uint8_t>(r12) == 0) {
        // ---- five variant inserts 0x6b853bc..0x6b85bcc --------------------
        uint32_t count = 0;
        if (insert_source_6b84e60(s, rdi, rsi, 0, count)) {
            count = 1; // 0x6b855d1
        }
        if (insert_source_6b84e60(s, rdi, rsi, 8, count)) {
            ++count; // 0x6b856e7
        }
        if (insert_source_6b84e60(s, rdi, rsi, 0x18, count)) {
            ++count; // 0x6b857fa
        }
        if (insert_source_6b84e60(s, rdi, rsi, 0x28, count)) {
            ++count; // 0x6b8590d
        }
        (void)insert_source_6b84e60(s, rdi, rsi, 0x30, count);
        material_tail_6b84e60(s, rsi, rbx, s.arg6);
        return finish(0x6B8670A);
    }

    // ---- first variant record 0x6b851b1..0x6b85c6e ------------------------
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x2B8)), _mm_setzero_si128()); // 0x6b851b5 movdqu
    s.at<uint8_t>(0x2C8) = 0;                   // 0x6b851bd
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x290)), _mm_setzero_si128()); // 0x6b851c4 movdqa
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x2A0)), _mm_setzero_si128()); // 0x6b851cc movdqa
    s.at<uint8_t>(0x2B0) = 0;                   // 0x6b851d4
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x2D0)), _mm_setzero_si128()); // 0x6b851db movdqa
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x2E0)), _mm_setzero_si128()); // 0x6b851e3 movdqa

    uintptr_t pair = *reinterpret_cast<uintptr_t*>(rdi);
    if (pair != 0) {
        // 0x6b851f7..0x6b851fd
        r12 = *reinterpret_cast<uintptr_t*>(pair);
        if (r12 != 0) {
            // 0x6b85203..0x6b85222
            if (tls_guard_expired_6b84e60(ChunkOffsets_6b84e60_c00::GUARD_TLS)) {
                cold_init_128d8fc8_6b84e60();
            }
            // 0x6b85228..0x6b85237
            _InterlockedIncrement16(reinterpret_cast<volatile short*>(r12 + 0x10));
            if ((*reinterpret_cast<uint8_t*>(r12 + 0x12) & 1) != 0) {
                // 0x6b8523d..0x6b8551e
                load_pair_6b84e60(s, reinterpret_cast<uint8_t*>(pair), 0x310);
                sub_4dfb570(s.addr(0x60), s.addr(0x310));
                // 0x6b85524..0x6b85c2e
                uint64_t ctrl = *reinterpret_cast<uint64_t*>(s.addr(0x68));
                if (ctrl != 0) {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(ctrl + 8));
                    ctrl = *reinterpret_cast<uint64_t*>(s.addr(0x68));
                } else {
                    ctrl = 0;
                }
                s.at<uint64_t>(0x290) = *reinterpret_cast<uint64_t*>(s.addr(0x60));
                uint64_t previous = *reinterpret_cast<uint64_t*>(s.addr(0x298));
                s.at<uint64_t>(0x298) = ctrl;
                release_control_6b84e60(reinterpret_cast<void*>(previous));
                // 0x6b85c34..0x6b85c68
                release_control_6b84e60(s.at<void*>(0x68));
                // 0x6b85c6e..0x6b85ca5
                release_control_6b84e60(s.at<void*>(0x318));
            }
        }
    }

    // 0x6b85cab..0x6b85cb2
    rax = *reinterpret_cast<uintptr_t*>(rdi + 8);
    if (rax == 0) {
        return finish(0x6B85E7B);
    }
    return finish(0x6B85CB8);
}

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN). The chunk step is
// called by the assembler; the registry always points at the assembled body,
// which is declared in sub_6b84e60_c00.h.
LIFT_FN(sub_6b84e60, "sub_6b84e60", 0x6b84e60, native::sub_6b84e60, nullptr);

// Verbatim instruction quotes for the chunk (liftcheck reads plain lines here).
#if 0
0x6b84e60  push rbp
0x6b84e7b  mov qword ptr [rbp+0x350],0xFFFFFFFFFFFFFFFE
0x6b84efa  call qword ptr [0xF99FFA0]
0x6b84f33  call 0x4DEF080
0x6b84f7c  call 0x6B86E80
0x6b84fe8  call 0x6B87E00
0x6b8502c  call 0x6760560
0x6b85184  call 0x4DEF080
0x6b8519a  call 0x4DEF080
0x6b85286  call 0xEAA30
0x6b85296  call 0x4DEF080
0x6b852df  call 0x6B86E80
0x6b8534a  call 0x6B87E00
0x6b8538a  call 0x6760560
0x6b853b1  call 0xEAA30
0x6b8547e  call 0x6BE16B0
0x6b854b7  call 0x6BE16B0
0x6b854f3  call qword ptr [0xF99FFA0]
0x6b8550c  call qword ptr [0xF99FFA0]
0x6b8551e  call 0x4DFB570
0x6b85564  call qword ptr [0xF99FFA0]
0x6b8557b  call qword ptr [0xF99FFA0]
0x6b85595  call 0x4E00090
0x6b855b4  call qword ptr [0xF99FFA0]
0x6b855cb  call qword ptr [0xF99FFA0]
0x6b8567a  call qword ptr [0xF99FFA0]
0x6b85691  call qword ptr [0xF99FFA0]
0x6b856ab  call 0x4E00090
0x6b856ca  call qword ptr [0xF99FFA0]
0x6b856e1  call qword ptr [0xF99FFA0]
0x6b8578d  call qword ptr [0xF99FFA0]
0x6b857a4  call qword ptr [0xF99FFA0]
0x6b857be  call 0x4E00090
0x6b857dd  call qword ptr [0xF99FFA0]
0x6b857f4  call qword ptr [0xF99FFA0]
0x6b858a0  call qword ptr [0xF99FFA0]
0x6b858b7  call qword ptr [0xF99FFA0]
0x6b858d1  call 0x4E00090
0x6b858f0  call qword ptr [0xF99FFA0]
0x6b85907  call qword ptr [0xF99FFA0]
0x6b859b3  call qword ptr [0xF99FFA0]
0x6b859ca  call qword ptr [0xF99FFA0]
0x6b859e4  call 0x4E00090
0x6b85a03  call qword ptr [0xF99FFA0]
0x6b85a1a  call qword ptr [0xF99FFA0]
0x6b85b40  call 0xEEC6ED0
0x6b85b67  call 0x4DEF480
0x6b85b83  call 0xEAA30
0x6b85bac  call qword ptr [0xF99FFA0]
0x6b85bc6  call qword ptr [0xF99FFA0]
0x6b85c15  call qword ptr [0xF99FFA0]
0x6b85c2e  call qword ptr [0xF99FFA0]
0x6b85c4f  call qword ptr [0xF99FFA0]
0x6b85c68  call qword ptr [0xF99FFA0]
0x6b85c8c  call qword ptr [0xF99FFA0]
0x6b85ca5  call qword ptr [0xF99FFA0]
0x6b85cab  mov rax,[rdi+8]
0x6b85cb2  je 0x6B85E7B
#endif
