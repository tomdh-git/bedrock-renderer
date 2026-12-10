// LIFT 0x6606580 size 0xb18 1.26.62.01 Cubemap description producer
#include "client/features/render/native/framebuilder/sub_6606580.h"
#include "client/features/render/native/Lift.h"

namespace native {

static_assert(sizeof(void*) == 8, "sub_6606580: x64 ABI");

static Boundary<void, void*> b_e943178("sub_e943178");
static Boundary<void, void*> b_e94319c("sub_e94319c");
static Boundary<void, sub_3b2020_state*> b_3b2020("sub_3b2020");
static Boundary<void, void*, void*, void*, void*, void*, float, void*, std::uint8_t, std::uint8_t> b_6609f20("sub_6609f20");
static Boundary<void, void*, void*> b_660b720("sub_660b720");
static Boundary<RenderCubemapDescription*, RenderCubemapDescription*, const helpers::sub_4dfb570_handle*, const float*, std::uint16_t, std::uint8_t> b_668eb10("sub_668eb10");
static Boundary<void, float*, const float*, const float*> b_aa6580("sub_aa6580");
static Boundary<void, void*> b_1166e0("sub_1166e0");
static Boundary<void, void*> b_e938cb0("sub_e938cb0");
static Boundary<void, void*> b_e935740("sub_e935740");
static Boundary<void, void*> b_e938d70("sub_e938d70");

LIFT_FN(sub_6606580, "sub_6606580", 0x6606580, sub_6606580, nullptr);

#if 0
0x66065d2  call 0xE943178
0x66065e2  call 0xE94319C
0x6606648  call 0x3B2020
0x6606739  call 0x6609F20
0x6606778  call qword ptr [0xF99FFA0]
0x66067a5  call qword ptr [0xF99FFA0]
0x6606b44  call qword ptr [0xF99FFA0]
0x6606b5d  call qword ptr [0xF99FFA0]
0x6606b8c  call qword ptr [0xF99FFA0]
0x6606ba7  call qword ptr [0xF99FFA0]
0x6606bd5  call qword ptr [0xF99FFA0]
0x6606bec  call qword ptr [0xF99FFA0]
0x6606c13  call qword ptr [0xF99FFA0]
0x6606c2a  call qword ptr [0xF99FFA0]
0x6606c7d  call 0xAA6580
0x6606d1e  call 0x668EB10
0x6606d2b  call 0x660B720
0x6606dbf  call 0x6609F20
0x6606de1  call qword ptr [0xF99FFA0]
0x6606df8  call qword ptr [0xF99FFA0]
0x6606e1e  call qword ptr [0xF99FFA0]
0x6606e34  call qword ptr [0xF99FFA0]
0x6606e5f  call qword ptr [0xF99FFA0]
0x6606e75  call qword ptr [0xF99FFA0]
0x6606ea1  call qword ptr [0xF99FFA0]
0x6606eb7  call qword ptr [0xF99FFA0]
0x6606ecd  call 0x3B2020
0x6606efc  call 0x1166E0
0x6606f09  call 0xE938CB0
0x6606f22  call 0xE935740
0x6606f2e  call 0xE938D70
0x6606f3f  call 0xE938CB0
0x6606f58  call 0xE935740
0x6606f64  call 0xE938D70
0x6606f75  call 0xE938CB0
0x6606f95  call 0xE935740
0x6606fa1  call 0xE938D70
0x6606fb9  call 0xE938CB0
0x6606fd9  call 0xE935740
0x6606fe5  call 0xE938D70
0x6606ffd  call 0xE938CB0
0x6607016  call 0xE935740
0x6607022  call 0xE938D70
0x6607033  call 0xE938CB0
0x660704c  call 0xE935740
0x6607058  call 0xE938D70
0x6607069  call 0xE938CB0
0x6607082  call 0xE935740
0x660708e  call 0xE938D70
#endif

// 0x6606580..0x66065C8  prologue and x64 stack-argument setup
// 0x66065C8..0x6606683  global state snapshot
// 0x6606683..0x66066D5  dispatch on the cubemap type byte at a7+8
// 0x66066D5..0x6606740  type 0: build descriptor and call sub_6609f20
// 0x66066AA..0x66067C0  type 1: descriptor, two virtual calls, fetch *(a3)
// 0x66067C0..0x6606B1E  face scan (six faces) with the thread guard
// 0x6606B1E..0x6606C39  earlier shared-pointer releases
// 0x6606C39..0x6606D35  matrix build, cross product, sub_668eb10, sub_660b720
// 0x6606D3A..0x6606DC5  fallback descriptor and call sub_6609f20
// 0x6606DC5..0x6606EFB  releases, global-state teardown, epilogue
// 0x6606EFC..0x6607098  type-other call and the seven guard retry blocks

namespace {

inline std::uintptr_t base() { return native::imageBase(); }

inline void* at(std::uint32_t rva) {
    return reinterpret_cast<void*>(base() + rva);
}

// 0x6606B32..0x6606B5D (and the same shape at 0x6606B78, 0x6606BC5, 0x6606C03,
// 0x6606DD1, 0x6606E0F, 0x6606E50, 0x6606E92): lock dec [p+8]; when it reaches
// zero call the control block's first two slots, the weak count guarded the same way.
void releaseControl(void* p) {
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(p) + 8)) == 0) {
        void** vt = *reinterpret_cast<void***>(p);
        reinterpret_cast<void (*)(void*)>(vt[0])(p);
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(static_cast<char*>(p) + 0xC)) == 0) {
            void** vt2 = *reinterpret_cast<void***>(p);
            reinterpret_cast<void (*)(void*)>(vt2[1])(p);
        }
    }
}

// 0x66067C0 / 0x6606815 / 0x660688D / 0x6606909 / 0x6606985 / 0x6606A0B / 0x6606A94
// eax=[0x128D8FC8]; ecx=[0x128767C8]; rdx=gs:[0x58]; rcx=[rdx+rcx*8]; cmp eax,[rcx+4]; jg retry
bool guardTrips() {
    const std::uint32_t counter = *reinterpret_cast<const std::uint32_t*>(base() + 0x128D8FC8);
    const std::uint32_t index = *reinterpret_cast<const std::uint32_t*>(base() + 0x128767C8);
    const std::uint8_t* tls = reinterpret_cast<const std::uint8_t*>(__readgsqword(0x58));
    const void* block = *reinterpret_cast<void* const*>(tls + static_cast<std::size_t>(index) * 8);
    return static_cast<std::int32_t>(counter) > *reinterpret_cast<const std::int32_t*>(static_cast<const char*>(block) + 4);
}

// 0x6606F02 / 0x6606F38 / 0x6606F6E / 0x6606FB2 / 0x6606FF6 / 0x660702C / 0x6607062
// e938cb0(&counter); if counter == -1: e935740(0xA771D0); e938d70(&counter); then the face label
void guardRetry() {
    b_e938cb0(at(0x128D8FC8));
    if (*reinterpret_cast<const std::uint32_t*>(base() + 0x128D8FC8) != 0xFFFFFFFFu)
        return;
    b_e935740(at(0xA771D0));
    b_e938d70(at(0x128D8FC8));
}

} // namespace

extern "C" void sub_6606580(RenderContext* a1, CubemapFaceArray* a2, void* a3, void* a4,
                            void* a5, float a6, CubemapTypeObject* a7) {
    const std::uintptr_t image = base();

    void* savedPtr;
    void* savedShared;
    void* savedField;
    void* savedG;
    std::uint8_t savedFlag;
    void* desc[3] = {nullptr, nullptr, nullptr};
    alignas(16) std::uint8_t localArg[16];
    alignas(16) float matA[16];
    alignas(16) float matOut[16];
    alignas(16) float cross[16];
    void* state;
    void* shared;
    void* field;
    void* r14desc;
    void* t1_r13;
    void* t1_r12;
    void* t1_r15;
    void* r15obj;
    void* releaseP;
    void* vt;
    void* faceObj;
    void* faceCtrl;
    void* compareObj;
    void* compareLimit;
    std::uint32_t face0id;
    std::uint32_t faceId;
    bool faceFlag;
    std::uint32_t n;
    std::uint8_t type;
    std::uint8_t type0;

    // 0x6606580..0x66065C8
    savedG = at(0x128C4FD0);
    b_e943178(savedG);
    _InterlockedIncrement64(reinterpret_cast<volatile __int64*>(image + 0x128C5030));
    b_e94319c(savedG);

    // 0x66065C8..0x6606683
    state = *reinterpret_cast<void**>(image + 0x128C5038);
    shared = nullptr;
    field = nullptr;
    if (state != nullptr && *reinterpret_cast<std::uint8_t*>(state) == 1) {
        shared = *reinterpret_cast<void**>(image + 0x128C5040);
        if (shared != nullptr) {
            _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(shared) + 8));
            state = *reinterpret_cast<void**>(image + 0x128C5038);
            shared = *reinterpret_cast<void**>(image + 0x128C5040);
        }
        field = *reinterpret_cast<void**>(image + 0x128C5048);
        savedPtr = state;
        savedShared = shared;
        savedField = field;
        savedFlag = 1;
    } else {
        savedPtr = nullptr;
        savedShared = nullptr;
        savedField = nullptr;
        savedFlag = 0;
        b_3b2020(reinterpret_cast<sub_3b2020_state*>(savedG));
    }

    // 0x6606683..0x66066D5
    type = a7->type;
    if (type == 0)
        goto L_type0;
    if (type == 1)
        goto L_type1;
    goto L_other;

L_type0:
    // 0x66066D5..0x6606740
    desc[0] = nullptr;
    desc[1] = nullptr;
    if (savedShared != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(savedShared) + 8));
        desc[0] = savedPtr;
        desc[1] = savedShared;
        desc[2] = savedField;
    } else {
        desc[0] = savedPtr;
        desc[1] = nullptr;
        desc[2] = savedField;
    }
    r14desc = desc[1];
    b_6609f20(desc, a1, a2, a4, a5, a6, a7, 1, 0);
    goto L_dc5;

L_type1:
    // 0x66066AA..0x66067C0
    desc[0] = nullptr;
    desc[1] = nullptr;
    t1_r13 = savedPtr;
    t1_r12 = savedShared;
    t1_r15 = savedField;
    if (savedShared != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(savedShared) + 8));
    } else {
        t1_r12 = nullptr;
    }
    desc[0] = t1_r13;
    desc[1] = t1_r12;
    desc[2] = t1_r15;
    if (t1_r13 == nullptr)
        *reinterpret_cast<volatile std::uint32_t*>(0) = 0xDEADC0DEu;
    if (*reinterpret_cast<std::uint8_t*>(t1_r13) == 0)
        *reinterpret_cast<volatile std::uint32_t*>(0) = 0xDEADC0DEu;
    vt = *reinterpret_cast<void**>(t1_r15);
    {
        typedef bool (*Vt1)(void*);
        Vt1 fn = reinterpret_cast<Vt1>(reinterpret_cast<void**>(vt)[1]);
        if (!fn(t1_r15))
            goto L_b22;
    }
    if (*reinterpret_cast<std::uint8_t*>(t1_r13) == 0)
        *reinterpret_cast<volatile std::uint32_t*>(0) = 0xDEADC0DEu;
    vt = *reinterpret_cast<void**>(t1_r15);
    {
        typedef bool (*Vt6)(void*, std::uint8_t);
        Vt6 fn = reinterpret_cast<Vt6>(reinterpret_cast<void**>(vt)[6]);
        if (!fn(t1_r15, 0x13))
            goto L_b22;
    }
    r15obj = *reinterpret_cast<void**>(a3);
    if (r15obj == nullptr)
        goto L_b22;
    goto L_guardFirst;

L_guardFirst:
    // 0x66067C0..0x66067E5
    if (guardTrips())
        guardRetry();

L_faceStart:
    // 0x66067E5..0x66067F8
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<char*>(r15obj) + 0x10));
    if ((*reinterpret_cast<std::uint8_t*>(static_cast<char*>(r15obj) + 0x12) & 1u) == 0)
        goto L_b22;

    // face 0: 0x66067F8..0x6606876
    faceObj = a2->face0;
    faceCtrl = *reinterpret_cast<void**>(faceObj != nullptr ? faceObj : at(0x129C1210));
    if (faceCtrl == nullptr)
        goto L_bb2;
    if (guardTrips())
        guardRetry();
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<char*>(faceCtrl) + 0x10));
    if ((*reinterpret_cast<std::uint8_t*>(static_cast<char*>(faceCtrl) + 0x12) & 1u) == 0)
        goto L_bb2;
    compareObj = a2->face0;
    compareLimit = compareObj != nullptr ? static_cast<void*>(static_cast<char*>(compareObj) + 0x10) : at(0x129C1220);
    if (compareObj == nullptr)
        compareObj = at(0x129C1210);
    face0id = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(compareObj) + 0x10);
    if (face0id != *reinterpret_cast<std::uint32_t*>(static_cast<char*>(compareLimit) + 4))
        goto L_bb2;

    // faces 1..4: 0x6606876..0x6606AB9
    for (n = 1; n <= 4; ++n) {
        faceObj = *reinterpret_cast<void**>(reinterpret_cast<char*>(a2) + static_cast<std::size_t>(n) * 0x20);
        faceCtrl = *reinterpret_cast<void**>(faceObj != nullptr ? faceObj : at(0x129C1210));
        if (faceCtrl == nullptr)
            goto L_bb2;
        if (guardTrips())
            guardRetry();
        _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<char*>(faceCtrl) + 0x10));
        if ((*reinterpret_cast<std::uint8_t*>(static_cast<char*>(faceCtrl) + 0x12) & 1u) == 0)
            goto L_bb2;
        compareObj = *reinterpret_cast<void**>(reinterpret_cast<char*>(a2) + static_cast<std::size_t>(n) * 0x20);
        compareLimit = compareObj != nullptr ? static_cast<void*>(static_cast<char*>(compareObj) + 0x10) : at(0x129C1220);
        if (compareObj == nullptr)
            compareObj = at(0x129C1210);
        faceId = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(compareObj) + 0x10);
        faceFlag = false;
        if (face0id != faceId)
            goto L_bb5;
        if (faceId != *reinterpret_cast<std::uint32_t*>(static_cast<char*>(compareLimit) + 4))
            goto L_bb5;
    }

    // face 5: 0x6606A7A..0x6606B03
    faceObj = a2->face5;
    faceCtrl = *reinterpret_cast<void**>(faceObj != nullptr ? faceObj : at(0x129C1210));
    if (faceCtrl == nullptr)
        goto L_bb2;
    if (guardTrips())
        guardRetry();
    _InterlockedIncrement16(reinterpret_cast<volatile short*>(static_cast<char*>(faceCtrl) + 0x10));
    if ((*reinterpret_cast<std::uint8_t*>(static_cast<char*>(faceCtrl) + 0x12) & 1u) == 0)
        goto L_bb2;
    compareObj = a2->face5;
    if (compareObj != nullptr) {
        compareLimit = static_cast<void*>(static_cast<char*>(compareObj) + 0x10);
    } else {
        compareObj = at(0x129C1210);
        compareLimit = at(0x129C1220);
    }
    faceId = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(compareObj) + 0x10);
    {
        std::uint32_t diff = *reinterpret_cast<std::uint32_t*>(static_cast<char*>(compareLimit) + 4) ^ faceId;
        std::uint32_t acc = face0id ^ faceId;
        faceFlag = ((acc | diff) == 0);
    }
    goto L_bb5;

L_bb2:
    // 0x6606BB2
    faceFlag = false;

L_bb5:
    // 0x6606BB5..0x6606C39
    releaseP = desc[1];
    desc[0] = nullptr;
    desc[1] = nullptr;
    if (releaseP != nullptr)
        releaseControl(releaseP);
    releaseP = desc[1];
    desc[2] = nullptr;
    if (releaseP != nullptr)
        releaseControl(releaseP);
    if (!faceFlag)
        goto L_d3a;

    // 0x6606C39..0x6606C83
    {
        const float* c0 = reinterpret_cast<const float*>(image + 0x12938BDC);
        const float* c1 = reinterpret_cast<const float*>(image + 0x12938BEC);
        const float* c2 = reinterpret_cast<const float*>(image + 0x12938BFC);
        const float* c3 = reinterpret_cast<const float*>(image + 0x12938C0C);
        for (n = 0; n < 4; ++n) {
            matA[n] = c0[n] * a6;
            matA[4 + n] = c1[n] * a6;
            matA[8 + n] = c2[n] * a6;
            matA[12 + n] = c3[n];
        }
    }
    b_aa6580(matOut, matA, reinterpret_cast<const float*>(a4));

    // 0x6606C83..0x6606CDD
    {
        const float* k = reinterpret_cast<const float*>(image + 0xF2BD8E0);
        for (n = 0; n < 4; ++n) {
            cross[n] = -matOut[n] + matOut[8 + n] * k[n];
            cross[4 + n] = matOut[4 + n];
            cross[8 + n] = -matOut[n] * k[n] - matOut[8 + n];
            cross[12 + n] = matOut[12 + n];
        }
    }

    // 0x6606CDD..0x6606D35
    if (savedPtr != nullptr && *reinterpret_cast<std::uint8_t*>(savedPtr) == 0)
        *reinterpret_cast<volatile std::uint32_t*>(0) = 0xDEADC0DEu;
    b_668eb10(reinterpret_cast<RenderCubemapDescription*>(matOut),
              reinterpret_cast<const helpers::sub_4dfb570_handle*>(a3),
              cross,
              static_cast<std::uint16_t>(*reinterpret_cast<std::uint8_t*>(reinterpret_cast<char*>(a1) + 0x74)),
              *reinterpret_cast<std::uint8_t*>(a7));
    b_660b720(savedField, matOut);
    goto L_e0a;

L_b22:
    // 0x6606B22..0x6606B72: the early type-1 exits release the local descriptor reference
    releaseP = desc[1];
    desc[0] = nullptr;
    desc[1] = nullptr;
    if (releaseP != nullptr)
        releaseControl(releaseP);
    desc[2] = nullptr;
    if (desc[1] != nullptr)
        releaseControl(desc[1]);
    goto L_d3a;

L_d3a:
    // 0x6606D3A..0x6606DC5
    type0 = *reinterpret_cast<std::uint8_t*>(a7);
    *reinterpret_cast<std::uint32_t*>(localArg) = 0;
    *reinterpret_cast<std::uint16_t*>(localArg + 4) = 0;
    desc[0] = nullptr;
    desc[1] = nullptr;
    if (savedShared != nullptr) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(static_cast<char*>(savedShared) + 8));
        r14desc = savedShared;
    } else {
        r14desc = nullptr;
    }
    desc[0] = savedPtr;
    desc[1] = r14desc;
    desc[2] = savedField;
    b_6609f20(desc, a1, a2, a4, a5, a6, localArg, 0, type0);
    goto L_dc5;

L_dc5:
    // 0x6606DC5..0x6606E0A
    desc[0] = nullptr;
    desc[1] = nullptr;
    if (r14desc != nullptr)
        releaseControl(r14desc);
    desc[2] = nullptr;

L_e0a:
    // 0x6606E0A..0x6606E3A
    if (desc[1] != nullptr)
        releaseControl(desc[1]);

L_e3a:
    // 0x6606E3A..0x6606EFB
    releaseP = savedShared;
    savedPtr = nullptr;
    savedShared = nullptr;
    if (releaseP != nullptr)
        releaseControl(releaseP);
    savedField = nullptr;
    if (savedShared != nullptr)
        releaseControl(savedShared);
    if (savedFlag == 1)
        b_3b2020(reinterpret_cast<sub_3b2020_state*>(savedG));
    return;

L_other:
    // 0x6606EFC..0x6606F02: the call is followed by the first guard retry block
    b_1166e0(reinterpret_cast<void*>(static_cast<std::uintptr_t>(type)));
    guardRetry();
    r15obj = savedField;
    goto L_faceStart;
}

} // namespace native
