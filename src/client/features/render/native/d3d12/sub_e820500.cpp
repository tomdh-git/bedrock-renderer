// LIFT 0xe820500 size 0x409 1.26.62.01 sub_e820500
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e820500.h"
#include "client/features/render/native/d3d12/sub_e806410.h"
#include "client/features/render/native/bgfx/HashMurmur2A_add.h"

namespace native::d3d12 {

namespace boundary {
    // 0xE951550: __report_gsfailure (crt boundary, noreturn), docs/data/native_boundary.tsv row crt.
    native::Boundary<void, std::uintptr_t> sub_e951550("sub_e951550");
} // namespace boundary

// Lifted callee (X2.e805e50): void* sub_e805e50(void* map, void* out, void* key) in native::d3d12.
extern "C" void* sub_e805e50(void* a0, void* a1, void* a2);

namespace {

constexpr std::uint32_t kMurmurC = 0x5BD1E995u;

inline std::uint32_t mul32(std::uint32_t a, std::uint32_t b) {
    return static_cast<std::uint32_t>(static_cast<std::uint64_t>(a) * b);
}

} // namespace

std::uint16_t sub_e820500(void* self, const std::uint32_t* flags,
                          std::uint32_t count, const float (*border)[4]) {
    char* s = static_cast<char*>(self);

    // Stack cookie slot (GS). 0xe820526..0xe82053d
    std::uintptr_t cookieSlot = native::gameData<std::uintptr_t>(kGblCookieRva) ^
                                reinterpret_cast<std::uintptr_t>(&cookieSlot);

    // 0xe820520..0xe820539  ebp=count, edi=min(count,16)
    std::uint32_t ebp = count;
    std::uint32_t edi = 0x10;
    if (count < 0x10) edi = count;

    // 0xe82054d..0xe82055f  HashMurmur2A state zeroed, add(flags, edi*4)
    native::bgfx::HashMurmur2A hs{};
    native::bgfx::HashMurmur2A_add(&hs, flags, edi * 4);

    // 0xe820564..0xe8205bf  murmur2 finalisation -> key (r10d)
    std::uint32_t eax = mul32(hs.m_tail, kMurmurC);
    std::uint32_t ecx = eax ^ (eax >> 0x18);
    eax = mul32(ecx, kMurmurC);
    hs.m_tail = eax;
    ecx = mul32(hs.m_hash, kMurmurC);
    ecx ^= eax;
    eax = mul32(hs.m_nbytes, kMurmurC);
    std::uint32_t edx = eax ^ (eax >> 0x18);
    eax = mul32(edx, kMurmurC);
    hs.m_nbytes = eax;
    ecx = mul32(ecx, kMurmurC);
    ecx ^= eax;
    eax = ecx ^ (ecx >> 0xD);
    edx = mul32(eax, kMurmurC);
    std::uint32_t r10d = edx ^ (edx >> 0xF);
    hs.m_hash = r10d;

    // 0xe8205c4..0xe820633  bucket index over signed key bytes, head/end
    std::uint64_t* b = *reinterpret_cast<std::uint64_t**>(s + kBucketsBeginOff);
    std::uint64_t* e = *reinterpret_cast<std::uint64_t**>(s + kBucketsEndOff);
    std::uint64_t nbuckets = static_cast<std::uint64_t>(e - b);
    std::int64_t r8 = static_cast<std::int8_t>(r10d & 0xFF);
    std::int64_t r9 = static_cast<std::int8_t>((r10d >> 8) & 0xFF);
    r8 = r8 * 0x1003F + r9;
    r9 = static_cast<std::int8_t>((r10d >> 16) & 0xFF);
    r8 = r8 * 0x1003F + r9;
    std::int64_t rdx = static_cast<std::int8_t>((r10d >> 0x18) & 0xFF);
    r8 = r8 * 0x1003F + rdx;
    std::uint64_t r9h = 0xFC5D1543EC5F01ull * static_cast<std::uint64_t>(r8);
    std::uint64_t idx = (nbuckets - 2) & r9h;
    std::uint64_t* node = reinterpret_cast<std::uint64_t*>(b[idx]);
    std::uint64_t* endp = reinterpret_cast<std::uint64_t*>(b[idx + 1]);

    std::uint64_t savedKey = r10d;   // [rsp+0x40]
    std::uint64_t savedIdx = idx;    // [rsp+0x38]
    std::uint16_t slot = 0xFFFF;     // r8w default

    bool created = false;
    if (node != endp) {
        for (;;) {
            // 0xe820640  cmp [rdx],r10 ; je hit
            if (*node == r10d) {
                // 0xe820890  hit: ebx = node->slot (u16 @+8)
                std::uint16_t hitSlot = *reinterpret_cast<std::uint16_t*>(
                    reinterpret_cast<char*>(node) + 8);
                if (hitSlot != 0xFFFF) {
                    return hitSlot;  // 0xe820898 jne -> epilogue
                }
                break;  // 0xe82089a -> re-create (miss path)
            }
            node = *reinterpret_cast<std::uint64_t**>(reinterpret_cast<char*>(node) + 0x10);
            if (node == endp) break;  // 0xe820650 jne loop else fall to miss
        }
    }

    // 0xe820652..0xe82068b  miss: take a slot from the free ring
    {
        std::uint16_t* ring = *reinterpret_cast<std::uint16_t**>(s + kFreeRingOff);
        std::uint16_t head = ring[0];
        std::uint16_t cnt = ring[1];
        if (head < cnt) {
            slot = ring[2 + head];
            ring[0] = head + 1;
            ring[2 + cnt + slot] = head;
        }
        // else slot stays 0xFFFF
    }
    savedKey = r10d;
    savedIdx = idx;

    // 0xe820690..0xe820697  if count == 0 skip creation
    if (ebp != 0) {
        // 0xe82069d..0xe8206ca  device, MaxAnisotropy, loop setup
        char* ctx = native::gameData<char*>(kGblRenderD3D12);
        void* device = *reinterpret_cast<void**>(ctx + kDeviceOff);
        std::uint32_t maxAniso = *reinterpret_cast<std::uint32_t*>(ctx + kMaxAnisoOff);
        std::uint16_t r14 = slot;
        std::uint32_t r12 = edi;
        const std::uint8_t* filterTab =
            reinterpret_cast<const std::uint8_t*>(native::imageBase() + kFilterTableRva);
        const std::uint32_t* addrTab =
            reinterpret_cast<const std::uint32_t*>(native::imageBase() + kAddrModeRva);
        const std::uint32_t* cmpTab =
            reinterpret_cast<const std::uint32_t*>(native::imageBase() + kCompareTableRva);
        const float* maxLodTab =
            reinterpret_cast<const float*>(native::imageBase() + kMaxLodTableRva);

        for (std::uint32_t i = 0;; ++i) {
            SamplerDesc desc;
            // 0xe82073e..0xe8207a6  decode Filter + AddressU/V/W from the flag word
            std::uint32_t f = *(flags + i);
            std::uint32_t cmpIdx = (f >> 0x10) & 0xF;
            std::uint32_t cmpNE = (cmpIdx != 0) ? 1u : 0u;
            std::uint32_t mag = (f >> 6) & 3;
            std::uint32_t minf = (f >> 8) & 3;
            std::uint8_t filterByte = filterTab[3 + minf];
            std::uint32_t mipBit = (f & 0x400u) ? 1u : 0u;  // bt eax,0xA ; adc
            std::uint8_t mipf = filterTab[6 + mipBit];
            std::uint32_t cmpFlag = cmpNE << 7;
            filterByte |= filterTab[0 + mag];
            std::uint32_t filter = static_cast<std::uint8_t>(filterByte) | cmpFlag | mipf;
            desc.Filter = filter;
            desc.AddressU = addrTab[(f >> 0) & 3];
            desc.AddressV = addrTab[(f >> 2) & 3];
            desc.AddressW = addrTab[(f >> 4) & 3];
            desc.MipLODBias = 0.0f;
            desc.MaxAnisotropy = maxAniso;
            // 0xe8207d9..0xe8207f5  ComparisonFunc
            desc.ComparisonFunc = (cmpIdx != 0) ? cmpTab[cmpIdx] : 1u;

            // 0xe8207fc..0xe82083f  border colour decision
            bool copyBorder = false;
            if (border != nullptr) {
                std::uint32_t uw = f & 0x30u;          // ~f & 0x30 == 0  <=>  (f&0x30)==0x30
                if ((f & 0x30u) == 0x30u) copyBorder = true;       // je loc_e820824
                else if ((f & 3u) == 3u) copyBorder = true;        // cmp edx,3 je
                else if ((f & 0xC) == 0xC) copyBorder = true;      // else fall to copy
                (void)uw;
            }
            if (copyBorder) {
                // 0xe820824..0xe82083f  copy border[(f>>24)&0xF]
                std::uint32_t bidx = (f >> 0x14) & 0xF0;  // ((f>>24)&0xF)*16
                const float* src = reinterpret_cast<const float*>(
                    reinterpret_cast<const char*>(border) + bidx);
                desc.BorderColor[0] = src[0];
                desc.BorderColor[1] = src[1];
                desc.BorderColor[2] = src[2];
                desc.BorderColor[3] = src[3];
            } else {
                // 0xe8206d0  zero border colour
                desc.BorderColor[0] = 0.0f;
                desc.BorderColor[1] = 0.0f;
                desc.BorderColor[2] = 0.0f;
                desc.BorderColor[3] = 0.0f;
            }

            // 0xe8206db..0xe820716  MinLOD=0, MaxLOD, cpu handle
            desc.MinLOD = 0.0f;
            std::uint32_t lodSel = (f & 0x10000000u) ? 0u : 1u;  // sete cl
            desc.MaxLOD = maxLodTab[lodSel];
            std::uint32_t off = (*reinterpret_cast<std::uint16_t*>(s + kDescPerGroupOff) *
                                     r14 + i) *
                                 *reinterpret_cast<std::uint32_t*>(s + kDescIncrementOff);
            std::uint64_t handle = static_cast<std::uint64_t>(off) +
                                   *reinterpret_cast<std::uint64_t*>(s + kCpuHandleBaseOff);

            // 0xe82071a..0xe82072c  device->CreateSampler(device,&desc,handle)
            void** vt = *reinterpret_cast<void***>(device);
            using CreateSamplerFn = void (*)(void*, void*, void*);
            reinterpret_cast<CreateSamplerFn>(vt[kCreateSamplerSlot / 8])(device, &desc,
                                                                          (void*)handle);

            // 0xe820732..0xe820738  i++, stop when i == count
            if (r12 == i + 1) break;
        }
    }

    // 0xe820844..0xe820876  re-lookup bucket for insertion
    std::uint64_t* b2 = *reinterpret_cast<std::uint64_t**>(s + kBucketsBeginOff);
    std::uint64_t* e2 = *reinterpret_cast<std::uint64_t**>(s + kBucketsEndOff);
    std::uint64_t nb2 = static_cast<std::uint64_t>(e2 - b2);
    std::uint64_t idx2 = (nb2 - 2) & savedIdx;
    std::uint64_t* nd = reinterpret_cast<std::uint64_t*>(b2[idx2]);
    std::uint64_t* en = reinterpret_cast<std::uint64_t*>(b2[idx2 + 1]);
    void* map = s + kMapOff;

    // 0xe820880..0xe82088e  traverse; if existing node with key found, remove it
    if (nd != en) {
        for (;;) {
            if (*nd == savedKey) {
                // 0xe82089f..0xe8208a7  sub_e806410(map, node)
                native::sub_e806410(map, nd);
                break;
            }
            nd = *reinterpret_cast<std::uint64_t**>(reinterpret_cast<char*>(nd) + 0x10);
            if (nd == en) break;  // 0xe82088c jne loop else -> insert
        }
    }

    // 0xe8208aa..0xe8208be  insert {key -> slot} via sub_e805e50
    {
        std::uint8_t nodebuf[16];
        std::memset(nodebuf, 0, sizeof(nodebuf));
        *reinterpret_cast<std::uint64_t*>(nodebuf + 0x0) = savedKey;       // [rsp+0x70]
        *reinterpret_cast<std::uint16_t*>(nodebuf + 0x8) = slot;           // [rsp+0x78]
        std::uint8_t outbuf[8];
        sub_e805e50(map, outbuf, nodebuf);
    }

    // 0xe8208c3..0xe8208d8  GS cookie check
    if (native::gameData<std::uintptr_t>(kGblCookieRva) !=
        (cookieSlot ^ reinterpret_cast<std::uintptr_t>(&cookieSlot))) {
        // 0xe8208f8..0xe820908  __report_gsfailure (noreturn), then int3
        boundary::sub_e951550(cookieSlot ^ reinterpret_cast<std::uintptr_t>(&cookieSlot));
    }

    // 0xe8208da  mov eax,ebx -> return slot
    (void)created;
    return slot;
}

// Verbatim log of every call instruction in [0xe820500, 0xe820909)
#if 0
0xe82055f  call 0xBC76610                                ; -> sub_bc76610
0xe82072c  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8208a2  call 0xE806410                                ; -> sub_e806410
0xe8208be  call 0xE805E50                                ; -> sub_e805e50
0xe820903  call 0xE951550                                ; -> sub_e951550
#endif

// Calls out of lifted code:
//   sub_bc76610  (0xbc76610, lift) -> native::bgfx::HashMurmur2A_add
//   call qword ptr [0xF99FFA0] (indirect: CFG thunk sub_eea6040; target in RAX = device vtable +0xB0 CreateSampler) read-at-call-time
//   sub_e806410  (0xe806410, lift) -> native::sub_e806410
//   sub_e805e50  (0xe805e50, lift) -> native::sub_e805e50
//   sub_e951550  (0xe951550, crt boundary) -> native::boundary::sub_e951550

LIFT_FN(sub_e820500, "sub_e820500", 0xe820500, sub_e820500, nullptr);

} // namespace native::d3d12