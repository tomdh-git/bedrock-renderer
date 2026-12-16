// LIFT 0x6b84e60 size 0x1bf0 1.26.62.01 insert<RenderSkinnedMeshDescription> general
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6b84e60.h"

namespace native {
namespace framebuilder {

static_assert(Offsets_6b84e60::FRAME_SIZE == 0x3D8, "frame size 0x3D8");
static_assert(Offsets_6b84e60::RBP_BIAS == 0x80, "rbp = rsp + 0x80");
static_assert(offsetof(State_6b84e60, arg5) == 0x440, "arg5 slot");
static_assert(offsetof(State_6b84e60, arg6) == 0x448, "arg6 slot");
static_assert(offsetof(State_6b84e60, arg12) == 0x478, "arg12 slot");
static_assert(sizeof(RenderSkinnedMeshDescription) == 0x1D0, "ctor output size");

// ---------------------------------------------------------------------------
// Shared helpers. The exe repeats these instruction sequences inline at every
// site; the helper bodies below are those instructions with the same reads,
// writes and call order.
// ---------------------------------------------------------------------------

// Release a shared_ptr control block: [ctrl+8] strong, [ctrl+0xC] weak.
// Call sites: 0x6b854dc, 0x6b8554f, 0x6b8559b, 0x6b85665, 0x6b856b1,
// 0x6b85778, 0x6b857c4, 0x6b8588b, 0x6b858d7, 0x6b8599e, 0x6b859ea,
// 0x6b85b99, 0x6b85bc6, 0x6b85d4c, 0x6b85d64, 0x6b85dc9, 0x6b85de1,
// 0x6b85e0d, 0x6b85e25, 0x6b85e4a, 0x6b85e62, 0x6b85f1c, 0x6b85f34,
// 0x6b85f81, 0x6b85f99, 0x6b85fce, 0x6b85fe6, 0x6b86019, 0x6b86031,
// 0x6b86067, 0x6b8607f, 0x6b860a0, 0x6b860b8, 0x6b860db, 0x6b860f3,
// 0x6b86118, 0x6b86130, 0x6b86153, 0x6b8616b, 0x6b8618e, 0x6b861a6,
// 0x6b861c8, 0x6b861e0, 0x6b86203, 0x6b8621b, 0x6b86246, 0x6b8625e,
// 0x6b86281, 0x6b86299, 0x6b862bc, 0x6b862d4, 0x6b862f7, 0x6b8630f,
// 0x6b86332, 0x6b8634a, 0x6b8636c, 0x6b86384, 0x6b863a9, 0x6b863c1,
// 0x6b86722, 0x6b8673a, 0x6b86764, 0x6b8677c.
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
// 0x6b853da, 0x6b855f0, 0x6b85703, 0x6b85816, 0x6b85929, 0x6b85cc4..0x6b85ce3,
// 0x6b85e94, 0x6b86064, 0x6b86223, 0x6b86623, 0x6b867a9, 0x6b867e6).
static inline bool tls_guard_expired_6b84e60(uint32_t guardRva) {
    uint32_t value = *reinterpret_cast<uint32_t*>(imageBase() + guardRva);
    uint32_t index = *reinterpret_cast<uint32_t*>(imageBase() + Offsets_6b84e60::TLS_INDEX);
    uint8_t* slot = *reinterpret_cast<uint8_t**>(__readgsqword(0x58) + static_cast<uint64_t>(index) * 8);
    return static_cast<int32_t>(value) > *reinterpret_cast<int32_t*>(slot + 4);
}

// Cold copy of the 0x128D8FC8 guard initialization. The hot-path return targets
// are 0x6b85228, 0x6b853ff, 0x6b85615, 0x6b85ce9, 0x6b85728, 0x6b85eb9,
// 0x6b8583b, 0x6b86089, 0x6b8594e and 0x6b86248; the cold blocks themselves
// live at 0x6b867a9..0x6b869c5 (ten identical copies).
static inline void cold_init_128d8fc8_6b84e60() {
    uint8_t* guard = reinterpret_cast<uint8_t*>(imageBase() + Offsets_6b84e60::GUARD_TLS);
    boundary::sub_e938cb0(guard);
    if (*reinterpret_cast<int32_t*>(guard) != -1) return;
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::TRACE_INIT_FN));
    boundary::sub_e938d70(guard);
}

// Acquire the shared_ptr pair reached through the given pair pointer into the
// frame pair at [rbp+dstOff]. 0x6b8523d..0x6b85512 (dst 0x310, source [rdi]),
// 0x6b85412..0x6b8557b (dst 0x60, source [rdi]), 0x6b85628..0x6b85697
// (source [rdi+8]), 0x6b8573b..0x6b857aa (source [rdi+0x18]),
// 0x6b8584e..0x6b858bd (source [rdi+0x28]), 0x6b85961..0x6b859d0
// (source [rdi+0x30]).
static inline void load_pair_6b84e60(State_6b84e60& s,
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

// Acquire the shared_ptr pair reached through [rdi+fieldOff] into the scratch
// pair at [rbp+0x310]/[rbp+0x318]. 0x6B85CFE..0x6B85D7D, 0x6B85ECE..0x6B85F4E,
// 0x6B8609E..0x6B8611E, 0x6B8625D..0x6B862DD.
static inline void load_source_6b84e60(State_6b84e60& s, uint32_t fieldOff) {
    uint8_t* pair = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(s.rdi) + fieldOff);
    s.at<uint64_t>(0x310) = 0;                 // 0x6b85d02..0x6b85d06 pxor/movdqa
    s.at<uint64_t>(0x318) = 0;
    if (*reinterpret_cast<void**>(pair) != nullptr) {
        (void)*reinterpret_cast<uint16_t*>(*reinterpret_cast<uint8_t**>(pair) + 0x10); // 0x6b85d16
    }
    void* ctrl = *reinterpret_cast<void**>(pair + 8); // 0x6b85d1a
    if (ctrl != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(ctrl) + 8));
        ctrl = *reinterpret_cast<void**>(pair + 8);
    }
    s.at<void*>(0x310) = *reinterpret_cast<void**>(pair); // 0x6b85d2f..0x6b85d32
    void* previous = s.at<void*>(0x318);                  // 0x6b85d39
    s.at<void*>(0x318) = ctrl;                            // 0x6b85d40
    release_control_6b84e60(previous);                    // 0x6b85d4c..0x6b85d77
}

// Copy [rbp+0x60]/[rbp+0x68] (sub_4DFB570 output) into a variant record with a
// strong reference on the control block. 0x6B85D96..0x6B85DF4 (A),
// 0x6B85F66..0x6B85FC4 (B), 0x6B8612F..0x6B8618D (C), 0x6B862EE..0x6B8634C (D).
static inline void copy_output_6b84e60(State_6b84e60& s,
                                       uint32_t dstPtr, uint32_t dstCtrl) {
    void* ctrl = s.at<void*>(0x68);
    if (ctrl != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<uint8_t*>(ctrl) + 8));
        ctrl = s.at<void*>(0x68);
    } else {
        ctrl = nullptr;
    }
    s.at<void*>(dstPtr) = s.at<void*>(0x60);
    void* previous = s.at<void*>(dstCtrl);
    s.at<void*>(dstCtrl) = ctrl;
    release_control_6b84e60(previous);
}

// Fill one 0x1A8-byte variant record at `record`. 0x6b84fa5..0x6b85032 (quad
// container) and 0x6b85308..0x6b85390 (tri container).
static inline void build_record_6b84e60(State_6b84e60& s,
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
static inline bool insert_source_6b84e60(State_6b84e60& s,
                                         uintptr_t rdi, uintptr_t rsi,
                                         uint32_t fieldOff, uint32_t arg4) {
    uintptr_t source = *reinterpret_cast<uintptr_t*>(rdi + fieldOff);
    if (source == 0) return false;
    uintptr_t object = *reinterpret_cast<uintptr_t*>(source);
    if (object == 0) return false;
    if (tls_guard_expired_6b84e60(Offsets_6b84e60::GUARD_TLS)) {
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
static inline void material_tail_6b84e60(State_6b84e60& s,
                                         uintptr_t rsi, uintptr_t mesh, uintptr_t arg6) {
    uint32_t eax = *reinterpret_cast<uint16_t*>(mesh + 0x1D8);
    uint32_t ecx = *reinterpret_cast<uint16_t*>(mesh + 0x1F8);
    bool flag2 = false;
    if ((ecx | eax) == 0) {
        // 0x6b85a33..0x6b85a69
        if (const16_equal_6b84e60(mesh, 0x1DA, Offsets_6b84e60::CONST_A) &&
            const16_equal_6b84e60(mesh, 0x1E8, Offsets_6b84e60::CONST_B)) {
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
                const16_equal_6b84e60(mesh, 0x1FE, Offsets_6b84e60::CONST_A) &&
                const16_equal_6b84e60(mesh, 0x20C, Offsets_6b84e60::CONST_B)) {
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
                  reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::STR_MESH));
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

// 0x6B867A4..0x6B867DF: vector-range failure path. 0x78ED0 does not return;
// the following guard initialization and the jump to 0x6B85228 belong to part 1.
static inline void throw_range_6b84e60() {
    boundary::sub_78ed0();
    boundary::sub_e938cb0(reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::GUARD_TLS));
    if (*reinterpret_cast<int32_t*>(imageBase() + Offsets_6b84e60::GUARD_TLS) != -1) return;
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::TRACE_INIT_FN));
    boundary::sub_e938d70(reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::GUARD_TLS));
}

// 0x6B869C5..0x6B86A4B: static initialization for the insert trace category at
// 0x129C1A28, then jump back to 0x6B86648.
static inline void cold_init_insert_trace_6b84e60(State_6b84e60& s) {
    uint8_t* guard = reinterpret_cast<uint8_t*>(imageBase() + Offsets_6b84e60::GUARD_INSERT);
    boundary::sub_e938cb0(guard);
    if (*reinterpret_cast<int32_t*>(guard) != -1) return;
    s.at<void*>(0x238) = reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::STR_INSERT);
    s.at<uint64_t>(0x240) = Offsets_6b84e60::STR_INSERT_LEN;
    *reinterpret_cast<__m128i*>(s.addr(0x30)) =
        *reinterpret_cast<const __m128i*>(imageBase() + Offsets_6b84e60::TRACE_CTX_DATA);
    sub_2fe330(reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::TRACE_CATEGORY),
               s.addr(0x30), 1, s.addr(0x238), 0,
               reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::TRACE_CTX_CB));
    boundary::sub_e935740(reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::TRACE_ATEXIT_FN));
    boundary::sub_e938d70(guard);
}

} // namespace framebuilder
} // namespace native

namespace native {

void sub_6b84e60(void* self, void* description, void* arg3, void* material,
                 uint32_t arg5, void* arg6, void* arg7, void* arg8,
                 void* arg9, void* arg10, uint8_t arg11, uint8_t arg12) {
    using namespace framebuilder;

    // All locals are declared and initialized up front so that the gotos to
    // the cleanup entries and to the variant-B entry never jump past an
    // initialization.
    State_6b84e60 s{};
    s.rcx = reinterpret_cast<uintptr_t>(self);
    s.rdx = reinterpret_cast<uintptr_t>(description);
    s.r8 = reinterpret_cast<uintptr_t>(arg3);
    s.r9 = reinterpret_cast<uintptr_t>(material);
    s.rsi = reinterpret_cast<uintptr_t>(description);
    s.r14 = reinterpret_cast<uintptr_t>(self);
    s.r15 = reinterpret_cast<uintptr_t>(material);
    s.arg5 = arg5;
    s.arg6 = reinterpret_cast<uintptr_t>(arg6);
    s.arg7 = reinterpret_cast<uintptr_t>(arg7);
    s.arg8 = reinterpret_cast<uintptr_t>(arg8);
    s.arg9 = reinterpret_cast<uintptr_t>(arg9);
    s.arg10 = reinterpret_cast<uintptr_t>(arg10);
    s.arg11 = arg11;
    s.arg12 = arg12;

    uintptr_t rsi = s.rdx;
    uintptr_t r14 = s.rcx;
    uintptr_t r15 = s.r9;
    uintptr_t rbx = 0;
    uintptr_t rdi = 0;
    uintptr_t r12 = 0;
    uintptr_t r13 = 0;
    uintptr_t rax = 0;
    uint32_t index = 0;
    uintptr_t arg6v = 0;
    uintptr_t materialv = 0;
    uintptr_t container = 0;
    uintptr_t current = 0;
    uintptr_t this4E0 = 0;
    uintptr_t pair = 0;
    uint64_t ctrl64 = 0;
    uint64_t previous64 = 0;
    bool hasMesh = false;
    void* recordA = nullptr;
    void* varSource = nullptr;
    void* varObject = nullptr;
    int outcome = 0; // 0 = build, 1 = cleanup, 2 = "mesh material" error then cleanup
    void* materialSource = nullptr;
    void* node = nullptr;
    void* controller = nullptr;
    bool controllerNull = false;
    bool materialNull = false;
    uint8_t* map = nullptr;
    uint64_t hashIndex = 0;
    uint64_t hashMask = 0;
    void* element = nullptr;
    uint8_t* param = nullptr;
    uint8_t f3 = 0;
    uint8_t* descriptionBytes = nullptr;
    void* arg9v = nullptr;
    void* matrixB = nullptr;
    uint8_t* rawDescription = nullptr;
    uint32_t valueB8 = 0;
    void* block154 = nullptr;
    uint64_t begin0 = 0;
    uint64_t end0 = 0;
    uint64_t diff0 = 0;
    uint64_t begin1 = 0;
    uint64_t end1 = 0;
    uint64_t diff1 = 0;
    uint8_t byte1CE = 0;
    uint8_t f2 = 0;
    uint8_t f1 = 0;
    uint8_t f0 = 0;
    void* block164 = nullptr;
    uint32_t ctorCount = 0;
    uint16_t flags1CC = 0;
    void* overrideVec = nullptr;
    void* traceOut = nullptr;
    uintptr_t traceResult = 0;
    void* builder = nullptr;
    void* moduleObject = nullptr;
    void* descriptionCtrl = nullptr;
    void* remainingCtrl = nullptr;

    // CHUNK 0x6b84e60..0x6b85cb8
    // 0x6b84e60..0x6b84e7b  prologue frame cookie (the pushes/sub rsp are the
    // real prologue of this assembled function; the store is part of the body).
    s.at<uint64_t>(0x350) = 0xFFFFFFFFFFFFFFFEull;

    // 0x6b84e86..0x6b84e89  gate on the first byte of `this`
    if (*reinterpret_cast<uint8_t*>(r14) != 1) {
        // 0x6b86790  add rsp,0x3D8; pops; ret
        return;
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
            index = *reinterpret_cast<uint32_t*>(r14 + 0x1F8) & 2;
            arg6v = s.arg6;
            materialv = *reinterpret_cast<uintptr_t*>(arg6v + index * 8);
            if (materialv == 0 || *reinterpret_cast<uint64_t*>(materialv + 0x40) == 0) {
                // 0x6b85272..0x6b8528b  "Quad material doesn't exist"
                sub_eaa30(reinterpret_cast<void*>(1), 3, 0x1A,
                          reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::STR_QUAD));
            } else {
                // 0x6b84f6a..0x6b84f7c
                container = sub_6b86e80(
                    reinterpret_cast<void*>(rbx), r15,
                    reinterpret_cast<void*>(arg6v + index * 8),
                    rdi, reinterpret_cast<void*>(r12));
                rdi = container;
                this4E0 = r14 + 0x4E0;
                s.at<uint8_t>(0x290) = 1;
                s.at<uint64_t>(0x60) = r14;
                current = *reinterpret_cast<uintptr_t*>(container + 0x10);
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
            goto L_cleanup_skip;
        }
        // 0x6b852a4..0x6b852c7
        index = *reinterpret_cast<uint32_t*>(r14 + 0x458) & 2;
        arg6v = s.arg6;
        materialv = *reinterpret_cast<uintptr_t*>(arg6v + index * 8);
        if (materialv == 0 || *reinterpret_cast<uint64_t*>(materialv + 0x40) == 0) {
            // 0x6b8539d..0x6b853b7  "Tri material doesn't exist"
            sub_eaa30(reinterpret_cast<void*>(1), 3, 0x1A,
                      reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::STR_TRI));
            goto L_cleanup_skip;
        }
        // 0x6b852cd..0x6b852df
        container = sub_6b86e80(
            reinterpret_cast<void*>(rbx), r15,
            reinterpret_cast<void*>(arg6v + index * 8),
            rdi, reinterpret_cast<void*>(r12));
        rdi = container;
        rbx = r14 + 0x4E0;
        s.at<uint8_t>(0x290) = 1;
        s.at<uint64_t>(0x60) = r14;
        current = *reinterpret_cast<uintptr_t*>(container + 0x10);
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
        goto L_cleanup_skip;
    }

    // ---- constant copy loop 0x6b8503f..0x6b85144 --------------------------
    if (*reinterpret_cast<uint64_t*>(r14 + 0x10) != *reinterpret_cast<uint64_t*>(r14 + 8)) {
        uint64_t offset = 0;
        uint64_t count = 0;
        for (;;) {
            // 0x6b85146..0x6b85159
            uintptr_t r8v = *reinterpret_cast<uintptr_t*>(rsi + 0x20);
            uintptr_t source = *reinterpret_cast<uintptr_t*>(r14 + 0x4E0);
            uintptr_t destination = 0;
            if (*reinterpret_cast<uint8_t*>(r14 + 0x530) == 1) {
                // 0x6b8515f..0x6b85175
                r8v = *reinterpret_cast<uintptr_t*>(r8v + 0xA8);
                destination = *reinterpret_cast<uintptr_t*>(r8v + 0x40) + offset;
            } else {
                // 0x6b85060..0x6b85070
                r8v = *reinterpret_cast<uintptr_t*>(r8v + 0xB0);
                destination = *reinterpret_cast<uintptr_t*>(r8v + 0x40);
            }
            // 0x6b85075..0x6b85123  sixteen 4-byte copies
            *reinterpret_cast<uint32_t*>(destination) =
                *reinterpret_cast<uint32_t*>(source + offset);
            for (int i = 1; i < 16; ++i) {
                *reinterpret_cast<uint32_t*>(destination + i * 4) =
                    *reinterpret_cast<uint32_t*>(source + offset + i * 4);
            }
            // 0x6b85129..0x6b85144
            *reinterpret_cast<uint8_t*>(r8v + 0x31) = 1;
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
    hasMesh = sub_4def080(reinterpret_cast<void*>(r13));
    rbx = hasMesh ? r13 : r14 + 0x280;
    if (!sub_4def080(reinterpret_cast<void*>(rbx))) {
        goto L_cleanup_skip;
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
        goto L_cleanup_skip;
    }

    // ---- first variant record 0x6b851b1..0x6b85c6e ------------------------
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x2B8)), _mm_setzero_si128()); // 0x6b851b5 movdqu
    s.at<uint8_t>(0x2C8) = 0;                   // 0x6b851bd
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x290)), _mm_setzero_si128()); // 0x6b851c4 movdqa
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x2A0)), _mm_setzero_si128()); // 0x6b851cc movdqa
    s.at<uint8_t>(0x2B0) = 0;                   // 0x6b851d4
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x2D0)), _mm_setzero_si128()); // 0x6b851db movdqa
    _mm_storeu_si128(reinterpret_cast<__m128i*>(s.addr(0x2E0)), _mm_setzero_si128()); // 0x6b851e3 movdqa

    pair = *reinterpret_cast<uintptr_t*>(rdi);
    if (pair != 0) {
        // 0x6b851f7..0x6b851fd
        r12 = *reinterpret_cast<uintptr_t*>(pair);
        if (r12 != 0) {
            // 0x6b85203..0x6b85222
            if (tls_guard_expired_6b84e60(Offsets_6b84e60::GUARD_TLS)) {
                cold_init_128d8fc8_6b84e60();
            }
            // 0x6b85228..0x6b85237
            _InterlockedIncrement16(reinterpret_cast<volatile short*>(r12 + 0x10));
            if ((*reinterpret_cast<uint8_t*>(r12 + 0x12) & 1) != 0) {
                // 0x6b8523d..0x6b8551e
                load_pair_6b84e60(s, reinterpret_cast<uint8_t*>(pair), 0x310);
                sub_4dfb570(s.addr(0x60), s.addr(0x310));
                // 0x6b85524..0x6b85c2e
                ctrl64 = *reinterpret_cast<uint64_t*>(s.addr(0x68));
                if (ctrl64 != 0) {
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(ctrl64 + 8));
                    ctrl64 = *reinterpret_cast<uint64_t*>(s.addr(0x68));
                } else {
                    ctrl64 = 0;
                }
                s.at<uint64_t>(0x290) = *reinterpret_cast<uint64_t*>(s.addr(0x60));
                previous64 = *reinterpret_cast<uint64_t*>(s.addr(0x298));
                s.at<uint64_t>(0x298) = ctrl64;
                release_control_6b84e60(reinterpret_cast<void*>(previous64));
                // 0x6b85c34..0x6b85c68
                release_control_6b84e60(s.at<void*>(0x68));
                // 0x6b85c6e..0x6b85ca5
                release_control_6b84e60(s.at<void*>(0x318));
            }
        }
    }

    // 0x6b85cab..0x6b85cb2
    rax = *reinterpret_cast<uintptr_t*>(rdi + 8);
    s.rsi = rsi;
    s.rdi = rdi;
    s.r14 = r14;
    s.r15 = r15;
    s.rbx = rbx;
    s.rax = rax;
    if (rax == 0) {
        goto L_variant_b;
    }

    // CHUNK 0x6b85cb8..0x6b86a50
    // 0x6b85cb8..0x6b85e7b  variant record A (source [rdi+8])
    // 0x6b85cb8  mov r12,[rax]
    recordA = *reinterpret_cast<void**>(s.rax);
    if (recordA != nullptr) {
        // 0x6b85cbb  test r12,r12
        // 0x6b85cbe  je 0x6B85E7B
        // 0x6b85cc4..0x6b85ce3  guard compare
        if (tls_guard_expired_6b84e60(Offsets_6b84e60::GUARD_TLS)) {
            cold_init_128d8fc8_6b84e60();
        }
        // 0x6b85ce9  lock inc word ptr [r12+0x10]
        _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<uint8_t*>(recordA) + 0x10));
        // 0x6b85cf0..0x6b85cf8  flags bit 0
        if ((static_cast<uint8_t*>(recordA)[0x12] & 1) != 0) {
            // 0x6b85cfe  mov rax,[rdi+8]
            load_source_6b84e60(s, 8);
            // 0x6b85d7e..0x6b85d89  texture/material resolve
            sub_4dfb570(s.addr(0x60), s.addr(0x310));
            // 0x6b85d8f..0x6b85d93  byte staged with the output
            s.at<uint8_t>(0x70) = reinterpret_cast<uint8_t*>(s.rdi)[0x10];
            // 0x6b85dab..0x6b85df4  record A pair
            copy_output_6b84e60(s, 0x2A0, 0x2A8);
            // 0x6b85dfa..0x6b85dfe  record A byte
            s.at<uint8_t>(0x2B0) = s.at<uint8_t>(0x70);
            // 0x6b85e04..0x6b85e38  release temporary pair
            release_control_6b84e60(s.at<void*>(0x68));
            // 0x6b85e3e..0x6b85e75  release scratch pair
            release_control_6b84e60(s.at<void*>(0x318));
        }
    }

L_variant_b:
    // 0x6b85e7b..0x6b8604b  variant record B (source [rdi+0x18])
    // 0x6b85e7b  mov rax,[rdi+0x18]
    varSource = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rdi) + 0x18);
    if (varSource != nullptr) {
        // 0x6b85e88  mov r12,[rax]
        varObject = *reinterpret_cast<void**>(varSource);
        if (varObject != nullptr) {
            // 0x6b85e94..0x6b85eb3  guard compare
            if (tls_guard_expired_6b84e60(Offsets_6b84e60::GUARD_TLS)) {
                cold_init_128d8fc8_6b84e60();
            }
            // 0x6b85eb9  lock inc word ptr [r12+0x10]
            _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<uint8_t*>(varObject) + 0x10));
            // 0x6b85ec0..0x6b85ec8  flags bit 0
            if ((static_cast<uint8_t*>(varObject)[0x12] & 1) != 0) {
                // 0x6b85ece  mov rax,[rdi+0x18]
                load_source_6b84e60(s, 0x18);
                // 0x6b85f4e..0x6b85f59  texture/material resolve
                sub_4dfb570(s.addr(0x60), s.addr(0x310));
                // 0x6b85f5f..0x6b85f63  byte staged with the output
                s.at<uint8_t>(0x70) = reinterpret_cast<uint8_t*>(s.rdi)[0x20];
                // 0x6b85f66..0x6b85fc4  record B pair
                copy_output_6b84e60(s, 0x2B8, 0x2C0);
                // 0x6b85fca..0x6b85fce  record B byte
                s.at<uint8_t>(0x2C8) = s.at<uint8_t>(0x70);
                // 0x6b85fce..0x6b86008  release temporary pair
                release_control_6b84e60(s.at<void*>(0x68));
                // 0x6b8600e..0x6b86045  release scratch pair
                release_control_6b84e60(s.at<void*>(0x318));
            }
        }
    }

    // 0x6b8604b..0x6b8620a  variant record C (source [rdi+0x28])
    // 0x6b8604b  mov rax,[rdi+0x28]
    varSource = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rdi) + 0x28);
    if (varSource != nullptr) {
        // 0x6b86058  mov r12,[rax]
        varObject = *reinterpret_cast<void**>(varSource);
        if (varObject != nullptr) {
            // 0x6b86064..0x6b86083  guard compare
            if (tls_guard_expired_6b84e60(Offsets_6b84e60::GUARD_TLS)) {
                cold_init_128d8fc8_6b84e60();
            }
            // 0x6b86089  lock inc word ptr [r12+0x10]
            _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<uint8_t*>(varObject) + 0x10));
            // 0x6b86090..0x6b86098  flags bit 0
            if ((static_cast<uint8_t*>(varObject)[0x12] & 1) != 0) {
                // 0x6b8609e  mov rax,[rdi+0x28]
                load_source_6b84e60(s, 0x28);
                // 0x6b8611e..0x6b86129  texture/material resolve
                sub_4dfb570(s.addr(0x60), s.addr(0x310));
                // 0x6b8612f..0x6b8618d  record C pair
                copy_output_6b84e60(s, 0x2D0, 0x2D8);
                // 0x6b86193..0x6b861c7  release temporary pair
                release_control_6b84e60(s.at<void*>(0x68));
                // 0x6b861cd..0x6b86204  release scratch pair
                release_control_6b84e60(s.at<void*>(0x318));
            }
        }
    }

    // 0x6b8620a..0x6b863c9  variant record D (source [rdi+0x30])
    // 0x6b8620a  mov rax,[rdi+0x30]
    varSource = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rdi) + 0x30);
    if (varSource != nullptr) {
        // 0x6b86217  mov r12,[rax]
        varObject = *reinterpret_cast<void**>(varSource);
        if (varObject != nullptr) {
            // 0x6b86223..0x6b86242  guard compare
            if (tls_guard_expired_6b84e60(Offsets_6b84e60::GUARD_TLS)) {
                cold_init_128d8fc8_6b84e60();
            }
            // 0x6b86248  lock inc word ptr [r12+0x10]
            _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<uint8_t*>(varObject) + 0x10));
            // 0x6b8624f..0x6b86257  flags bit 0
            if ((static_cast<uint8_t*>(varObject)[0x12] & 1) != 0) {
                // 0x6b8625d  mov rax,[rdi+0x30]
                load_source_6b84e60(s, 0x30);
                // 0x6b862dd..0x6b862e8  texture/material resolve
                sub_4dfb570(s.addr(0x60), s.addr(0x310));
                // 0x6b862ee..0x6b8634c  record D pair
                copy_output_6b84e60(s, 0x2E0, 0x2E8);
                // 0x6b86352..0x6b86386  release temporary pair
                release_control_6b84e60(s.at<void*>(0x68));
                // 0x6b8638c..0x6b863c3  release scratch pair
                release_control_6b84e60(s.at<void*>(0x318));
            }
        }
    }

    // 0x6b863c9..0x6b866e4  material validation, description build, record insert
    materialSource = s.at<void*>(0x3C8);
    node = *reinterpret_cast<void**>(materialSource);
    if (node != nullptr) {
        // 0x6b863d9..0x6b863ed  call only when both controller and material exist
        controller = *reinterpret_cast<void**>(static_cast<uint8_t*>(node) + 0x40);
        controllerNull = (controller == nullptr);
        materialNull = (s.r15 == 0);
        if (!(controllerNull | materialNull)) {
            // 0x6b863ef..0x6b863f9  material resolve
            if (!sub_4df6a90(controller, s.addr(0x290), reinterpret_cast<void*>(s.r15))) {
                // 0x6b86401  je 0x6B866FE
                outcome = 1;
            } else {
                // 0x6b86407  mov rax,[r12]
                node = *reinterpret_cast<void**>(materialSource);
            }
        }
    }
    if (outcome == 0) {
        // 0x6b8640f..0x6b8641d  missing mesh material
        if (node == nullptr) {
            outcome = 2;
        } else if (*reinterpret_cast<void**>(static_cast<uint8_t*>(node) + 0x40) == nullptr) {
            outcome = 2;
        }
    }
    if (outcome == 0) {
        // 0x6b86423..0x6b86443  hash-table element (matrix A / default matrix B)
        map = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(s.rsi) + 0x18);
        hashIndex = *reinterpret_cast<uint64_t*>(map + 0x60) +
                    *reinterpret_cast<uint64_t*>(map + 0x58) - 1;
        hashMask = *reinterpret_cast<uint64_t*>(map + 0x50) - 1;
        element = *reinterpret_cast<void**>(
            *reinterpret_cast<uint8_t**>(map + 0x48) + (hashIndex & hashMask) * 8);
        // 0x6b86447..0x6b8644e  byte from the ParamVariant source
        param = reinterpret_cast<uint8_t*>(s.at<void*>(0x308));
        f3 = static_cast<uint8_t>(param[0x10]);
        // 0x6b86452..0x6b86475  description object is required
        descriptionBytes = reinterpret_cast<uint8_t*>(s.at<void*>(0x2F0));
        if (descriptionBytes == nullptr) *reinterpret_cast<volatile uint32_t*>(0) = 0xDEADC0DEu;
        arg9v = s.at<void*>(0x3E0);
        if (descriptionBytes[0] == 0) *reinterpret_cast<volatile uint32_t*>(0) = 0xDEADC0DEu;
        // 0x6b86480..0x6b86485  matrix B = arg9, or the hash element when arg9 is empty
        matrixB = (static_cast<uint8_t*>(arg9v)[0x40] != 0) ? arg9v : element;
        // 0x6b86489  raw description pointer staged for the builder
        rawDescription = reinterpret_cast<uint8_t*>(s.at<void*>(0x300));
        // 0x6b86490..0x6b864aa  OptionalVec4 from this+0x510/+0x520
        *reinterpret_cast<__m128i*>(s.addr(0x40)) =
            *reinterpret_cast<const __m128i*>(s.r14 + 0x510);
        *reinterpret_cast<uint64_t*>(s.addr(0x50)) = *reinterpret_cast<uint64_t*>(s.r14 + 0x520);
        s.addr(0x58)[0] = 0;
        // 0x6b864ae..0x6b864b5  valueB8 and block154/bounds source
        valueB8 = *reinterpret_cast<uint32_t*>(s.r14 + 0x528);
        block154 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(s.rsi) + 0x30);
        // 0x6b864b9..0x6b864fd  first vector range: count and begin
        begin0 = *reinterpret_cast<uint64_t*>(s.r14 + 0x4E0);
        end0 = *reinterpret_cast<uint64_t*>(s.r14 + 0x4E8);
        diff0 = end0 - begin0;
        s.at<uint64_t>(0x248) = static_cast<uint64_t>(static_cast<int64_t>(diff0) >> 6);
        if (static_cast<int64_t>(diff0) == -0x40) throw_range_6b84e60();
        s.at<uint64_t>(0x250) = begin0;
        if (((begin0 != 0) | (end0 == 0)) == 0) throw_range_6b84e60();
        // 0x6b86503..0x6b86529  second vector range: count and begin
        begin1 = *reinterpret_cast<uint64_t*>(s.r14 + 0x4F8);
        end1 = *reinterpret_cast<uint64_t*>(s.r14 + 0x500);
        diff1 = end1 - begin1;
        s.at<uint64_t>(0x258) = static_cast<uint64_t>(static_cast<int64_t>(diff1) >> 6);
        if (static_cast<int64_t>(diff1) == -0x40) throw_range_6b84e60();
        // 0x6b8652f  description raw pointer saved for the insert step
        s.at<void*>(0x288) = rawDescription;
        s.at<uint64_t>(0x260) = begin1;
        if (((begin1 != 0) | (end1 == 0)) == 0) throw_range_6b84e60();
        // 0x6b86554..0x6b86581  constructor arguments read in exe order
        byte1CE = s.at<uint8_t>(0x3F8);
        f2 = s.at<uint8_t>(0x3F0);
        block164 = s.at<void*>(0x3E8);
        ctorCount = s.at<uint32_t>(0x3C0);
        f1 = reinterpret_cast<uint8_t*>(s.rsi)[0x75];
        f0 = reinterpret_cast<uint8_t*>(s.rsi)[0x76];
        flags1CC = *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s.rsi) + 0x74);
        overrideVec = reinterpret_cast<uint8_t*>(s.rsi) + 0x60;
        // 0x6b86616  call 0x668D350
        sub_668d350(reinterpret_cast<RenderSkinnedMeshDescription*>(s.addr(0x60)),
                    reinterpret_cast<const float*>(element),
                    reinterpret_cast<const float*>(matrixB),
                    reinterpret_cast<const OptionalAabb*>(block154),
                    reinterpret_cast<const MeshSource*>(s.rbx),
                    valueB8,
                    reinterpret_cast<const SkinRefs*>(s.addr(0x290)),
                    reinterpret_cast<const MaterialSource*>(materialSource),
                    reinterpret_cast<const float*>(block154),
                    reinterpret_cast<const float*>(s.addr(0x248)),
                    reinterpret_cast<const float*>(s.addr(0x258)),
                    f0, f1, f2, f3, flags1CC,
                    reinterpret_cast<const ParamVariant*>(param),
                    reinterpret_cast<const Block164Source*>(block164),
                    reinterpret_cast<const OptionalVec4*>(s.addr(0x40)),
                    ctorCount,
                    byte1CE);
        // 0x6b86623..0x6b86642  insert trace category guard
        if (tls_guard_expired_6b84e60(Offsets_6b84e60::GUARD_INSERT)) {
            cold_init_insert_trace_6b84e60(s);
        }
        // 0x6b86648..0x6b86680  trace record and sub_39A7D40
        s.at<void*>(0x268) = reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::TRACE_CATEGORY);
        s.at<uint8_t>(0x270) = 0;
        traceOut = s.addr(0x278);
        s.at<uint64_t>(0x280) = 0;
        s.at<uint8_t>(0x348) = 0;
        traceResult = sub_39a7d40(
            reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::TRACE_CATEGORY),
            traceOut, s.addr(0x310));
        // 0x6b86686..0x6b86693  result byte and 7-tagged record
        s.at<uint8_t>(0x270) = static_cast<uint8_t>(traceResult);
        s.at<void*>(0x310) = s.addr(0x60);
        s.at<uint8_t>(0x318) = 7;
        // 0x6b8669a..0x6b866ae  builder vtable slot 111 insert
        {
            builder = s.at<void*>(0x288);
            using InsertFn = void (*)(void*, void*);
            void** vtable = *reinterpret_cast<void***>(builder);
            reinterpret_cast<InsertFn>(vtable[0x378 / 8])(builder, s.addr(0x310));
        }
        // 0x6b866b5..0x6b866d3  optional module callback
        if (s.at<uint8_t>(0x270) == 1) {
            moduleObject = static_cast<uint8_t*>(s.at<void*>(0x268)) + 0x60;
            sub_77a2500(reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::TRACE_MODULE),
                        traceOut, moduleObject);
        }
        // 0x6b866d9..0x6b866dd  description destructor
        sub_4e69270(s.addr(0x60));
    }
    if (outcome == 2) {
        // 0x6b866e4..0x6b866f8  "Mesh material doesn't exist"
        sub_eaa30(reinterpret_cast<void*>(1), 3, 0x1A,
                  reinterpret_cast<void*>(imageBase() + Offsets_6b84e60::STR_MESH_MISSING));
    }

L_cleanup_full:
    // 0x6b866fe..0x6b86705  destroy material temp
    sub_4e3b020(s.addr(0x290));
L_cleanup_skip:
    // 0x6b8670a..0x6b867a3  release description, epilogue
    descriptionCtrl = s.at<void*>(0x2F8);
    s.at<uint64_t>(0x2F0) = 0;
    s.at<uint64_t>(0x2F8) = 0;
    release_control_6b84e60(descriptionCtrl);
    remainingCtrl = s.at<void*>(0x2F8);
    s.at<void*>(0x300) = nullptr;
    release_control_6b84e60(remainingCtrl);
    // 0x6b86790  add rsp,0x3D8; 0x6b86797..0x6b867a3  pop rbx..rbp; ret
    return;
}

} // namespace native

// Registry entry for the assembled function (LIFT_FN).
LIFT_FN(sub_6b84e60, "sub_6b84e60", 0x6b84e60, native::sub_6b84e60, nullptr);

// Verbatim instruction quotes for the whole function (liftcheck reads plain
// lines here).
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
0x6b85cb8  mov r12,[rax]
0x6b85d5e  call qword ptr [0xF99FFA0]
0x6b85d77  call qword ptr [0xF99FFA0]
0x6b85d89  call 0x4DFB570
0x6b85ddb  call qword ptr [0xF99FFA0]
0x6b85df4  call qword ptr [0xF99FFA0]
0x6b85e1f  call qword ptr [0xF99FFA0]
0x6b85e38  call qword ptr [0xF99FFA0]
0x6b85e5c  call qword ptr [0xF99FFA0]
0x6b85e75  call qword ptr [0xF99FFA0]
0x6b85f2e  call qword ptr [0xF99FFA0]
0x6b85f47  call qword ptr [0xF99FFA0]
0x6b85f59  call 0x4DFB570
0x6b85fab  call qword ptr [0xF99FFA0]
0x6b85fc4  call qword ptr [0xF99FFA0]
0x6b85fef  call qword ptr [0xF99FFA0]
0x6b86008  call qword ptr [0xF99FFA0]
0x6b8602c  call qword ptr [0xF99FFA0]
0x6b86045  call qword ptr [0xF99FFA0]
0x6b860fe  call qword ptr [0xF99FFA0]
0x6b86117  call qword ptr [0xF99FFA0]
0x6b86129  call 0x4DFB570
0x6b86174  call qword ptr [0xF99FFA0]
0x6b8618d  call qword ptr [0xF99FFA0]
0x6b861ae  call qword ptr [0xF99FFA0]
0x6b861c7  call qword ptr [0xF99FFA0]
0x6b861eb  call qword ptr [0xF99FFA0]
0x6b86204  call qword ptr [0xF99FFA0]
0x6b862bd  call qword ptr [0xF99FFA0]
0x6b862d6  call qword ptr [0xF99FFA0]
0x6b862e8  call 0x4DFB570
0x6b86333  call qword ptr [0xF99FFA0]
0x6b8634c  call qword ptr [0xF99FFA0]
0x6b8636d  call qword ptr [0xF99FFA0]
0x6b86386  call qword ptr [0xF99FFA0]
0x6b863aa  call qword ptr [0xF99FFA0]
0x6b863c3  call qword ptr [0xF99FFA0]
0x6b863f9  call 0x4DF6A90
0x6b86616  call 0x668D350
0x6b86680  call 0x39A7D40
0x6b866ae  call qword ptr [0xF99FFA0]
0x6b866d3  call 0x77A2500
0x6b866dd  call 0x4E69270
0x6b866f8  call 0xEAA30
0x6b86705  call 0x4E3B020
0x6b86731  call qword ptr [0xF99FFA0]
0x6b86747  call qword ptr [0xF99FFA0]
0x6b86773  call qword ptr [0xF99FFA0]
0x6b86789  call qword ptr [0xF99FFA0]
0x6b867a4  call 0x78ED0
0x6b867b0  call 0xE938CB0
0x6b867c9  call 0xE935740
0x6b867d5  call 0xE938D70
0x6b867e6  call 0xE938CB0
0x6b867ff  call 0xE935740
0x6b8680b  call 0xE938D70
0x6b8681c  call 0xE938CB0
0x6b86835  call 0xE935740
0x6b86841  call 0xE938D70
0x6b86852  call 0xE938CB0
0x6b8686b  call 0xE935740
0x6b86877  call 0xE938D70
0x6b86888  call 0xE938CB0
0x6b868a1  call 0xE935740
0x6b868ad  call 0xE938D70
0x6b868be  call 0xE938CB0
0x6b868d7  call 0xE935740
0x6b868e3  call 0xE938D70
0x6b868f4  call 0xE938CB0
0x6b8690d  call 0xE935740
0x6b86919  call 0xE938D70
0x6b8692a  call 0xE938CB0
0x6b86943  call 0xE935740
0x6b8694f  call 0xE938D70
0x6b86960  call 0xE938CB0
0x6b86979  call 0xE935740
0x6b86985  call 0xE938D70
0x6b86996  call 0xE938CB0
0x6b869af  call 0xE935740
0x6b869bb  call 0xE938D70
0x6b869cc  call 0xE938CB0
0x6b86a2d  call 0x2FE330
0x6b86a3a  call 0xE935740
0x6b86a46  call 0xE938D70
0x6b86a4b  jmp 0x6B86648
#endif
