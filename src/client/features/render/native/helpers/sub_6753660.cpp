// LIFT 0x6753660 size 0x4e4 1.26.62.01 sub_6753660
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6753660.h"


namespace native::helpers {

// Layout assertion for the r9 state struct (offsets proven from the disassembly).
static_assert(offsetof(sub_6753660_r9, f530) == 0x530, "sub_0x6753660 r9+0x530 field");

LIFT_FN(sub_6753660, "sub_6753660", 0x6753660, sub_6753660, nullptr);

// FNV-1a 64-bit hash used by sub_6753660: offset basis 0xBF29CE484222325,
// prime 0x100000001B3, applied to the key byte (key >> 8).
static std::uint64_t fnv_hash(std::uint16_t key) {
    std::uint64_t h = 0xBF29CE484222325ull;
    h ^= static_cast<std::uint64_t>((key >> 8) & 0xff);
    h *= 0x100000001B3ull;
    return h;
}

// Look up entry with tag == key in the chain headed by head/sentinel.
// Returns the matching entry, or nullptr when not found.
// Chain: entry->f8 is next; entry->f10 is the tag byte.
static sub_6753660_entry* lookup_entry(sub_6753660_entry* head,
                                       sub_6753660_entry* sentinel,
                                       std::uint16_t key) {
    sub_6753660_entry* cur = head;
    while (cur != sentinel) {
        if (cur->f10 == static_cast<std::uint8_t>(key)) {
            return cur;
        }
        cur = static_cast<sub_6753660_entry*>(cur->f8);
    }
    return nullptr;
}

// Read the float value field of a matching entry.
static float entry_value(sub_6753660_entry* entry) {
    return entry->f14;
}

float sub_6753660(sub_6753660_r9* self, float* outFloat, sub_6753660_r8* outParams,
                  std::uint16_t key) {
    // 0x6753660..0x675366b
    // 0x6753660  push rsi
    // 0x6753661  push rdi
    // 0x6753662  test r9,r9
    // 0x6753665  je 0x6753B41
    // -> if key == 0 goto L_0x6753b41
    // -> if key != 0 goto L_0x675366b
    if (key == 0) {
        return self->f14;
    }

    // 0x675366b..0x67536bd
    // 0x675366b  movzx eax,cx
    // 0x675366e  shr eax,8
    // 0x6753671  movzx r10d,cl
    // 0x6753675  mov r11,0xBF29CE484222325
    // 0x675367f  xor r11,r10
    // 0x6753682  mov r10,0x100000001B3
    // 0x675368c  imul r11,r10
    // 0x6753690  xor rax,r11
    // 0x6753693  imul rax,r10
    // 0x6753697  mov rsi,[r9+0x230]
    // 0x675369e  and rsi,rax
    // 0x67536a1  mov r10,[r9+0x208]
    // 0x67536a8  mov rdi,[r9+0x218]
    // 0x67536af  shl rsi,4
    // 0x67536b3  mov r11,[rdi+rsi+8]
    // 0x67536b8  cmp r11,r10
    // 0x67536bb  je short 0x67536EF
    // -> if *(a3+0x218)[idx].f8 == *(a3+0x208) goto L_0x67536ef
    // -> if *(a3+0x218)[idx].f8 != *(a3+0x208) goto L_0x67536bd
    std::uint64_t hash = fnv_hash(key);
    std::uint64_t idx = hash;
    sub_6753660_r9* a3 = self;
    sub_6753660_entry* sentinel0 =
        reinterpret_cast<sub_6753660_entry*>(a3->f208);
    sub_6753660_entry* chain0 =
        reinterpret_cast<sub_6753660_entry*>(a3->f218);
    sub_6753660_entry* cur0 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain0) + (idx << 4) + 8);
    if (cur0->f8 == sentinel0) {
        goto L_0x67536ef;
    }
    // 0x67536bd..0x67536c4
    // 0x67536bd  cmp cx,[r11+0x10]
    // 0x67536c2  je short 0x67536E0
    // -> if u16(a0) == ? goto L_0x67536e0
    // -> if u16(a0) != ? goto L_0x67536c4
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur0->f10)) {
        goto L_0x67536e0;
    }
    // 0x67536c4..0x67536d0
    // 0x67536c4  mov rsi,[rdi+rsi]
    cur0 = reinterpret_cast<sub_6753660_entry*>(cur0->f8);
    goto L_0x67536d0;
L_0x67536d0:
    // 0x67536d0..0x67536d5
    // 0x67536d0  cmp r11,rsi
    // 0x67536d3  je short 0x67536EF
    // -> if ? == ? goto L_0x67536ef
    // -> if ? != ? goto L_0x67536d5
    if (cur0 == reinterpret_cast<sub_6753660_entry*>(cur0->f8)) {
        goto L_0x67536ef;
    }
    // 0x67536d5..0x67536e0
    // 0x67536d5  mov r11,[r11+8]
    // 0x67536d9  cmp cx,[r11+0x10]
    // 0x67536de  jne short 0x67536D0
    // -> if u16(a0) != ? goto L_0x67536d0
    // -> if u16(a0) == ? goto L_0x67536e0
    cur0 = reinterpret_cast<sub_6753660_entry*>(cur0->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur0->f10)) {
        goto L_0x67536d0;
    }
L_0x67536e0:
    // 0x67536e0..0x67536e5
    // 0x67536e0  cmp r11,r10
    // 0x67536e3  je short 0x67536EF
    // -> if ? == *(a3+0x208) goto L_0x67536ef
    // -> if ? != *(a3+0x208) goto L_0x67536e5
    if (cur0 == sentinel0) {
        goto L_0x67536ef;
    }
    // 0x67536e5..0x67536ef
    // 0x67536e5  movss xmm0,[r11+0x14]
    // 0x67536eb  movss [rdx],xmm0
    // -> if fallthrough goto L_0x67536ef
    *outFloat = cur0->f14;
    goto L_0x67536ef;

L_0x67536ef:
    // 0x67536ef..0x6753715
    // 0x67536ef  mov rsi,[r9+0x270]
    // 0x67536f6  and rsi,rax
    // 0x67536f9  mov r10,[r9+0x248]
    // 0x6753700  mov rdi,[r9+0x258]
    // 0x6753707  shl rsi,4
    // 0x675370b  mov r11,[rdi+rsi+8]
    // 0x6753710  cmp r11,r10
    // 0x6753713  je short 0x6753740
    // -> if *(a3+0x258)[idx].f8 == *(a3+0x248) goto L_0x6753740
    // -> if *(a3+0x258)[idx].f8 != *(a3+0x248) goto L_0x6753715
    {
    sub_6753660_entry* sentinel1 =
        reinterpret_cast<sub_6753660_entry*>(a3->f248);
    sub_6753660_entry* chain1 =
        reinterpret_cast<sub_6753660_entry*>(a3->f258);
    sub_6753660_entry* cur1 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain1) + (idx << 4) + 8);
    if (cur1->f8 == sentinel1) {
        goto L_0x6753740;
    }
    // 0x6753715..0x675371c
    // 0x6753715  cmp cx,[r11+0x10]
    // 0x675371a  je short 0x6753730
    // -> if u16(a0) == ? goto L_0x6753730
    // -> if u16(a0) != ? goto L_0x675371c
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur1->f10)) {
        goto L_0x6753730;
    }
    // 0x675371c..0x6753720
    // 0x675371c  mov rsi,[rdi+rsi]
    cur1 = reinterpret_cast<sub_6753660_entry*>(cur1->f8);
    goto L_0x6753720;
L_0x6753720:
    // 0x6753720..0x6753725
    // 0x6753720  cmp r11,rsi
    // 0x6753723  je short 0x6753740
    if (cur1 == reinterpret_cast<sub_6753660_entry*>(cur1->f8)) {
        goto L_0x6753740;
    }
    // 0x6753725..0x6753730
    // 0x6753725  mov r11,[r11+8]
    // 0x6753729  cmp cx,[r11+0x10]
    // 0x675372e  jne short 0x6753720
    cur1 = reinterpret_cast<sub_6753660_entry*>(cur1->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur1->f10)) {
        goto L_0x6753720;
    }
L_0x6753730:
    // 0x6753730..0x6753735
    // 0x6753730  cmp r11,r10
    // 0x6753733  je short 0x6753740
    if (cur1 == sentinel1) {
        goto L_0x6753740;
    }
    // 0x6753735..0x6753740
    // 0x6753735  movss xmm0,[r11+0x14]
    // 0x675373b  movss [rdx+4],xmm0
    outParams->f4 = cur1->f14;
    goto L_0x6753740;
    }

L_0x6753740:
    // 0x6753740..0x6753766
    // 0x6753740  mov rsi,[r9+0x2B0]
    // 0x6753747  and rsi,rax
    // 0x675374a  mov r10,[r9+0x288]
    // 0x6753751  mov rdi,[r9+0x298]
    // 0x6753758  shl rsi,4
    // 0x675375c  mov r11,[rdi+rsi+8]
    // 0x6753761  cmp r11,r10
    // 0x6753764  je short 0x67537A0
    // -> if *(a3+0x298)[idx].f8 == *(a3+0x288) goto L_0x67537a0
    // -> if *(a3+0x298)[idx].f8 != *(a3+0x288) goto L_0x6753766
    {
    sub_6753660_entry* sentinel2 =
        reinterpret_cast<sub_6753660_entry*>(a3->f288);
    sub_6753660_entry* chain2 =
        reinterpret_cast<sub_6753660_entry*>(a3->f298);
    sub_6753660_entry* cur2 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain2) + (idx << 4) + 8);
    if (cur2->f8 == sentinel2) {
        goto L_0x67537a0;
    }
    // 0x6753766..0x675376d
    // 0x6753766  cmp cx,[r11+0x10]
    // 0x675376b  je short 0x6753790
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur2->f10)) {
        goto L_0x6753790;
    }
    // 0x675376d..0x6753780
    // 0x675376d  mov rsi,[rdi+rsi]
    cur2 = reinterpret_cast<sub_6753660_entry*>(cur2->f8);
    goto L_0x6753780;
L_0x6753780:
    // 0x6753780..0x6753785
    // 0x6753780  cmp r11,rsi
    // 0x6753783  je short 0x67537A0
    if (cur2 == reinterpret_cast<sub_6753660_entry*>(cur2->f8)) {
        goto L_0x67537a0;
    }
    // 0x6753785..0x6753790
    // 0x6753785  mov r11,[r11+8]
    // 0x6753789  cmp cx,[r11+0x10]
    // 0x675378e  jne short 0x6753780
    cur2 = reinterpret_cast<sub_6753660_entry*>(cur2->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur2->f10)) {
        goto L_0x6753780;
    }
L_0x6753790:
    // 0x6753790..0x6753795
    // 0x6753790  cmp r11,r10
    // 0x6753793  je short 0x67537A0
    if (cur2 == sentinel2) {
        goto L_0x67537a0;
    }
    // 0x6753795..0x67537a0
    // 0x6753795  movss xmm0,[r11+0x14]
    // 0x675379b  movss [rdx+8],xmm0
    outParams->f8 = static_cast<std::uint8_t>(cur2->f14);
    goto L_0x67537a0;
    }

L_0x67537a0:
    // 0x67537a0..0x67537c6
    // 0x67537a0  mov r11,[r9+0x2F0]
    // 0x67537a7  and r11,rax
    // 0x67537aa  mov rdx,[r9+0x2C8]
    // 0x67537b1  mov rsi,[r9+0x2D8]
    // 0x67537b8  shl r11,4
    // 0x67537bc  mov r10,[rsi+r11+8]
    // 0x67537c1  cmp r10,rdx
    // 0x67537c4  je short 0x6753801
    // -> if *(a3+0x2D8)[idx].f8 == *(a3+0x2C8) goto L_0x6753801
    // -> if *(a3+0x2D8)[idx].f8 != *(a3+0x2C8) goto L_0x67537c6
    {
    sub_6753660_entry* sentinel3 =
        reinterpret_cast<sub_6753660_entry*>(a3->f2c8);
    sub_6753660_entry* chain3 =
        reinterpret_cast<sub_6753660_entry*>(a3->f2d8);
    sub_6753660_entry* cur3 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain3) + (idx << 4) + 8);
    if (cur3->f8 == sentinel3) {
        goto L_0x6753801;
    }
    // 0x67537c6..0x67537cd
    // 0x67537c6  cmp cx,[r10+0x10]
    // 0x67537cb  je short 0x67537F0
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur3->f10)) {
        goto L_0x67537f0;
    }
    // 0x67537cd..0x67537e0
    // 0x67537cd  mov r11,[rsi+r11]
    cur3 = reinterpret_cast<sub_6753660_entry*>(cur3->f8);
    goto L_0x67537e0;
L_0x67537e0:
    // 0x67537e0..0x67537e5
    // 0x67537e0  cmp r10,r11
    // 0x67537e3  je short 0x6753801
    if (cur3 == reinterpret_cast<sub_6753660_entry*>(cur3->f8)) {
        goto L_0x6753801;
    }
    // 0x67537e5..0x67537f0
    // 0x67537e5  mov r10,[r10+8]
    // 0x67537e9  cmp cx,[r10+0x10]
    // 0x67537ee  jne short 0x67537E0
    cur3 = reinterpret_cast<sub_6753660_entry*>(cur3->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur3->f10)) {
        goto L_0x67537e0;
    }
L_0x67537f0:
    // 0x67537f0..0x67537f5
    // 0x67537f0  cmp r10,rdx
    // 0x67537f3  je short 0x6753801
    if (cur3 == sentinel3) {
        goto L_0x6753801;
    }
    // 0x67537f5..0x6753801
    // 0x67537f5  movss xmm0,[r10+0x14]
    // 0x67537fb  movss [r8+0xC],xmm0
    outParams->fc = cur3->f14;
    goto L_0x6753801;
    }

L_0x6753801:
    // 0x6753801..0x6753827
    // 0x6753801  mov r11,[r9+0x330]
    // 0x6753808  and r11,rax
    // 0x675380b  mov rdx,[r9+0x308]
    // 0x6753812  mov rsi,[r9+0x318]
    // 0x6753819  shl r11,4
    // 0x675381d  mov r10,[rsi+r11+8]
    // 0x6753822  cmp r10,rdx
    // 0x6753825  je short 0x6753861
    // -> if *(a3+0x318)[idx].f8 == *(a3+0x308) goto L_0x6753861
    // -> if *(a3+0x318)[idx].f8 != *(a3+0x308) goto L_0x6753827
    {
    sub_6753660_entry* sentinel4 =
        reinterpret_cast<sub_6753660_entry*>(a3->f308);
    sub_6753660_entry* chain4 =
        reinterpret_cast<sub_6753660_entry*>(a3->f318);
    sub_6753660_entry* cur4 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain4) + (idx << 4) + 8);
    if (cur4->f8 == sentinel4) {
        goto L_0x6753861;
    }
    // 0x6753827..0x675382e
    // 0x6753827  cmp cx,[r10+0x10]
    // 0x675382c  je short 0x6753850
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur4->f10)) {
        goto L_0x6753850;
    }
    // 0x675382e..0x6753840
    // 0x675382e  mov r11,[rsi+r11]
    cur4 = reinterpret_cast<sub_6753660_entry*>(cur4->f8);
    goto L_0x6753840;
L_0x6753840:
    // 0x6753840..0x6753845
    // 0x6753840  cmp r10,r11
    // 0x6753843  je short 0x6753861
    if (cur4 == reinterpret_cast<sub_6753660_entry*>(cur4->f8)) {
        goto L_0x6753861;
    }
    // 0x6753845..0x6753850
    // 0x6753845  mov r10,[r10+8]
    // 0x6753849  cmp cx,[r10+0x10]
    // 0x675384e  jne short 0x6753840
    cur4 = reinterpret_cast<sub_6753660_entry*>(cur4->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur4->f10)) {
        goto L_0x6753840;
    }
L_0x6753850:
    // 0x6753850..0x6753855
    // 0x6753850  cmp r10,rdx
    // 0x6753853  je short 0x6753861
    if (cur4 == sentinel4) {
        goto L_0x6753861;
    }
    // 0x6753855..0x6753861
    // 0x6753855  movss xmm0,[r10+0x14]
    // 0x675385b  movss [r8+4],xmm0
    outParams->f4 = cur4->f14;
    goto L_0x6753861;
    }

L_0x6753861:
    // 0x6753861..0x6753887
    // 0x6753861  mov r11,[r9+0x370]
    // 0x6753868  and r11,rax
    // 0x675386b  mov rdx,[r9+0x348]
    // 0x6753872  mov rsi,[r9+0x358]
    // 0x6753879  shl r11,4
    // 0x675387d  mov r10,[rsi+r11+8]
    // 0x6753882  cmp r10,rdx
    // 0x6753885  je short 0x67538C1
    // -> if *(a3+0x358)[idx].f8 == *(a3+0x348) goto L_0x67538c1
    // -> if *(a3+0x358)[idx].f8 != *(a3+0x348) goto L_0x6753887
    {
    sub_6753660_entry* sentinel5 =
        reinterpret_cast<sub_6753660_entry*>(a3->f348);
    sub_6753660_entry* chain5 =
        reinterpret_cast<sub_6753660_entry*>(a3->f358);
    sub_6753660_entry* cur5 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain5) + (idx << 4) + 8);
    if (cur5->f8 == sentinel5) {
        goto L_0x67538c1;
    }
    // 0x6753887..0x675388e
    // 0x6753887  cmp cx,[r10+0x10]
    // 0x675388c  je short 0x67538B0
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur5->f10)) {
        goto L_0x67538b0;
    }
    // 0x675388e..0x67538a0
    // 0x675388e  mov r11,[rsi+r11]
    cur5 = reinterpret_cast<sub_6753660_entry*>(cur5->f8);
    goto L_0x67538a0;
L_0x67538a0:
    // 0x67538a0..0x67538a5
    // 0x67538a0  cmp r10,r11
    // 0x67538a3  je short 0x67538C1
    if (cur5 == reinterpret_cast<sub_6753660_entry*>(cur5->f8)) {
        goto L_0x67538c1;
    }
    // 0x67538a5..0x67538b0
    // 0x67538a5  mov r10,[r10+8]
    // 0x67538a9  cmp cx,[r10+0x10]
    // 0x67538ae  jne short 0x67538A0
    cur5 = reinterpret_cast<sub_6753660_entry*>(cur5->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur5->f10)) {
        goto L_0x67538a0;
    }
L_0x67538b0:
    // 0x67538b0..0x67538b5
    // 0x67538b0  cmp r10,rdx
    // 0x67538b3  je short 0x67538C1
    if (cur5 == sentinel5) {
        goto L_0x67538c1;
    }
    // 0x67538b5..0x67538c1
    // 0x67538b5  movss xmm0,[r10+0x14]
    // 0x67538bb  movss [r8+0x1C],xmm0
    outParams->f1c = cur5->f14;
    goto L_0x67538c1;
    }

L_0x67538c1:
    // 0x67538c1..0x67538e7
    // 0x67538c1  mov r11,[r9+0x3B0]
    // 0x67538c8  and r11,rax
    // 0x67538cb  mov rdx,[r9+0x388]
    // 0x67538d2  mov rsi,[r9+0x398]
    // 0x67538d9  shl r11,4
    // 0x67538dd  mov r10,[rsi+r11+8]
    // 0x67538e2  cmp r10,rdx
    // 0x67538e5  je short 0x6753921
    // -> if *(a3+0x398)[idx].f8 == *(a3+0x388) goto L_0x6753921
    // -> if *(a3+0x398)[idx].f8 != *(a3+0x388) goto L_0x67538e7
    {
    sub_6753660_entry* sentinel6 =
        reinterpret_cast<sub_6753660_entry*>(a3->f388);
    sub_6753660_entry* chain6 =
        reinterpret_cast<sub_6753660_entry*>(a3->f398);
    sub_6753660_entry* cur6 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain6) + (idx << 4) + 8);
    if (cur6->f8 == sentinel6) {
        goto L_0x6753921;
    }
    // 0x67538e7..0x67538ee
    // 0x67538e7  cmp cx,[r10+0x10]
    // 0x67538ec  je short 0x6753910
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur6->f10)) {
        goto L_0x6753910;
    }
    // 0x67538ee..0x6753900
    // 0x67538ee  mov r11,[rsi+r11]
    cur6 = reinterpret_cast<sub_6753660_entry*>(cur6->f8);
    goto L_0x6753900;
L_0x6753900:
    // 0x6753900..0x6753905
    // 0x6753900  cmp r10,r11
    // 0x6753903  je short 0x6753921
    if (cur6 == reinterpret_cast<sub_6753660_entry*>(cur6->f8)) {
        goto L_0x6753921;
    }
    // 0x6753905..0x6753910
    // 0x6753905  mov r10,[r10+8]
    // 0x6753909  cmp cx,[r10+0x10]
    // 0x675390e  jne short 0x6753900
    cur6 = reinterpret_cast<sub_6753660_entry*>(cur6->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur6->f10)) {
        goto L_0x6753900;
    }
L_0x6753910:
    // 0x6753910..0x6753915
    // 0x6753910  cmp r10,rdx
    // 0x6753913  je short 0x6753921
    if (cur6 == sentinel6) {
        goto L_0x6753921;
    }
    // 0x6753915..0x6753921
    // 0x6753915  movss xmm0,[r10+0x14]
    // 0x675391b  movss [r8+0x10],xmm0
    outParams->f10 = cur6->f14;
    goto L_0x6753921;
    }

L_0x6753921:
    // 0x6753921..0x6753947
    // 0x6753921  mov r11,[r9+0x3F0]
    // 0x6753928  and r11,rax
    // 0x675392b  mov rdx,[r9+0x3C8]
    // 0x6753932  mov rsi,[r9+0x3D8]
    // 0x6753939  shl r11,4
    // 0x675393d  mov r10,[rsi+r11+8]
    // 0x6753942  cmp r10,rdx
    // 0x6753945  je short 0x6753981
    // -> if *(a3+0x3D8)[idx].f8 == *(a3+0x3C8) goto L_0x6753981
    // -> if *(a3+0x3D8)[idx].f8 != *(a3+0x3C8) goto L_0x6753947
    {
    sub_6753660_entry* sentinel7 =
        reinterpret_cast<sub_6753660_entry*>(a3->f3c8);
    sub_6753660_entry* chain7 =
        reinterpret_cast<sub_6753660_entry*>(a3->f3d8);
    sub_6753660_entry* cur7 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain7) + (idx << 4) + 8);
    if (cur7->f8 == sentinel7) {
        goto L_0x6753981;
    }
    // 0x6753947..0x675394e
    // 0x6753947  cmp cx,[r10+0x10]
    // 0x675394c  je short 0x6753970
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur7->f10)) {
        goto L_0x6753970;
    }
    // 0x675394e..0x6753960
    // 0x675394e  mov r11,[rsi+r11]
    cur7 = reinterpret_cast<sub_6753660_entry*>(cur7->f8);
    goto L_0x6753960;
L_0x6753960:
    // 0x6753960..0x6753965
    // 0x6753960  cmp r10,r11
    // 0x6753963  je short 0x6753981
    if (cur7 == reinterpret_cast<sub_6753660_entry*>(cur7->f8)) {
        goto L_0x6753981;
    }
    // 0x6753965..0x6753970
    // 0x6753965  mov r10,[r10+8]
    // 0x6753969  cmp cx,[r10+0x10]
    // 0x675396e  jne short 0x6753960
    cur7 = reinterpret_cast<sub_6753660_entry*>(cur7->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur7->f10)) {
        goto L_0x6753960;
    }
L_0x6753970:
    // 0x6753970..0x6753975
    // 0x6753970  cmp r10,rdx
    // 0x6753973  je short 0x6753981
    if (cur7 == sentinel7) {
        goto L_0x6753981;
    }
    // 0x6753975..0x6753981
    // 0x6753975  movss xmm0,[r10+0x14]
    // 0x675397b  movss [r8+0x20],xmm0
    outParams->f20 = cur7->f14;
    goto L_0x6753981;
    }

L_0x6753981:
    // 0x6753981..0x67539a7
    // 0x6753981  mov r11,[r9+0x430]
    // 0x6753988  and r11,rax
    // 0x675398b  mov rdx,[r9+0x408]
    // 0x6753992  mov rsi,[r9+0x418]
    // 0x6753999  shl r11,4
    // 0x675399d  mov r10,[rsi+r11+8]
    // 0x67539a2  cmp r10,rdx
    // 0x67539a5  je short 0x67539E1
    // -> if *(a3+0x418)[idx].f8 == *(a3+0x408) goto L_0x67539e1
    // -> if *(a3+0x418)[idx].f8 != *(a3+0x408) goto L_0x67539a7
    {
    sub_6753660_entry* sentinel8 =
        reinterpret_cast<sub_6753660_entry*>(a3->f408);
    sub_6753660_entry* chain8 =
        reinterpret_cast<sub_6753660_entry*>(a3->f418);
    sub_6753660_entry* cur8 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain8) + (idx << 4) + 8);
    if (cur8->f8 == sentinel8) {
        goto L_0x67539e1;
    }
    // 0x67539a7..0x67539ae
    // 0x67539a7  cmp cx,[r10+0x10]
    // 0x67539ac  je short 0x67539D0
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur8->f10)) {
        goto L_0x67539d0;
    }
    // 0x67539ae..0x67539c0
    // 0x67539ae  mov r11,[rsi+r11]
    cur8 = reinterpret_cast<sub_6753660_entry*>(cur8->f8);
    goto L_0x67539c0;
L_0x67539c0:
    // 0x67539c0..0x67539c5
    // 0x67539c0  cmp r10,r11
    // 0x67539c3  je short 0x67539E1
    if (cur8 == reinterpret_cast<sub_6753660_entry*>(cur8->f8)) {
        goto L_0x67539e1;
    }
    // 0x67539c5..0x67539d0
    // 0x67539c5  mov r10,[r10+8]
    // 0x67539c9  cmp cx,[r10+0x10]
    // 0x67539ce  jne short 0x67539C0
    cur8 = reinterpret_cast<sub_6753660_entry*>(cur8->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur8->f10)) {
        goto L_0x67539c0;
    }
L_0x67539d0:
    // 0x67539d0..0x67539d5
    // 0x67539d0  cmp r10,rdx
    // 0x67539d3  je short 0x67539E1
    if (cur8 == sentinel8) {
        goto L_0x67539e1;
    }
    // 0x67539d5..0x67539e1
    // 0x67539d5  movss xmm0,[r10+0x14]
    // 0x67539db  movss [r8+0x28],xmm0
    outParams->f28 = cur8->f14;
    goto L_0x67539e1;
    }

L_0x67539e1:
    // 0x67539e1..0x6753a07
    // 0x67539e1  mov r11,[r9+0x470]
    // 0x67539e8  and r11,rax
    // 0x67539eb  mov rdx,[r9+0x448]
    // 0x67539f2  mov rsi,[r9+0x458]
    // 0x67539f9  shl r11,4
    // 0x67539fd  mov r10,[rsi+r11+8]
    // 0x6753a02  cmp r10,rdx
    // 0x6753a05  je short 0x6753A3D
    // -> if *(a3+0x458)[idx].f8 == *(a3+0x448) goto L_0x6753a3d
    // -> if *(a3+0x458)[idx].f8 != *(a3+0x448) goto L_0x6753a07
    {
    sub_6753660_entry* sentinel9 =
        reinterpret_cast<sub_6753660_entry*>(a3->f448);
    sub_6753660_entry* chain9 =
        reinterpret_cast<sub_6753660_entry*>(a3->f458);
    sub_6753660_entry* cur9 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain9) + (idx << 4) + 8);
    if (cur9->f8 == sentinel9) {
        goto L_0x6753a3d;
    }
    // 0x6753a07..0x6753a0e
    // 0x6753a07  cmp cx,[r10+0x10]
    // 0x6753a0c  je short 0x6753A30
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur9->f10)) {
        goto L_0x6753a30;
    }
    // 0x6753a0e..0x6753a20
    // 0x6753a0e  mov r11,[rsi+r11]
    cur9 = reinterpret_cast<sub_6753660_entry*>(cur9->f8);
    goto L_0x6753a20;
L_0x6753a20:
    // 0x6753a20..0x6753a25
    // 0x6753a20  cmp r10,r11
    // 0x6753a23  je short 0x6753A3D
    if (cur9 == reinterpret_cast<sub_6753660_entry*>(cur9->f8)) {
        goto L_0x6753a3d;
    }
    // 0x6753a25..0x6753a30
    // 0x6753a25  mov r10,[r10+8]
    // 0x6753a29  cmp cx,[r10+0x10]
    // 0x6753a2e  jne short 0x6753A20
    cur9 = reinterpret_cast<sub_6753660_entry*>(cur9->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur9->f10)) {
        goto L_0x6753a20;
    }
L_0x6753a30:
    // 0x6753a30..0x6753a35
    // 0x6753a30  cmp r10,rdx
    // 0x6753a33  je short 0x6753A3D
    if (cur9 == sentinel9) {
        goto L_0x6753a3d;
    }
    // 0x6753a35..0x6753a3d
    // 0x6753a35  mov edx,[r10+0x14]
    // 0x6753a39  mov [r8+8],edx
    outParams->f8 = static_cast<std::uint8_t>(cur9->f14);
    goto L_0x6753a3d;
    }

L_0x6753a3d:
    // 0x6753a3d..0x6753a63
    // 0x6753a3d  mov r11,[r9+0x4B0]
    // 0x6753a44  and r11,rax
    // 0x6753a47  mov rdx,[r9+0x488]
    // 0x6753a4e  mov rsi,[r9+0x498]
    // 0x6753a55  shl r11,4
    // 0x6753a59  mov r10,[rsi+r11+8]
    // 0x6753a61  je short 0x6753A91
    // -> if *(a3+0x498)[idx].f8 == *(a3+0x488) goto L_0x6753a91
    // -> if *(a3+0x498)[idx].f8 != *(a3+0x488) goto L_0x6753a63
    {
    sub_6753660_entry* sentinel10 =
        reinterpret_cast<sub_6753660_entry*>(a3->f488);
    sub_6753660_entry* chain10 =
        reinterpret_cast<sub_6753660_entry*>(a3->f498);
    sub_6753660_entry* cur10 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain10) + (idx << 4) + 8);
    if (cur10->f8 == sentinel10) {
        goto L_0x6753a91;
    }
    // 0x6753a63..0x6753a6a
    // 0x6753a63  cmp cx,[r10+0x10]
    // 0x6753a68  je short 0x6753A80
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur10->f10)) {
        goto L_0x6753a80;
    }
    // 0x6753a6a..0x6753a70
    // 0x6753a6a  mov r11,[rsi+r11]
    cur10 = reinterpret_cast<sub_6753660_entry*>(cur10->f8);
    goto L_0x6753a70;
L_0x6753a70:
    // 0x6753a70..0x6753a75
    // 0x6753a70  cmp r10,r11
    // 0x6753a73  je short 0x6753A91
    if (cur10 == reinterpret_cast<sub_6753660_entry*>(cur10->f8)) {
        goto L_0x6753a91;
    }
    // 0x6753a75..0x6753a80
    // 0x6753a75  mov r10,[r10+8]
    // 0x6753a79  cmp cx,[r10+0x10]
    // 0x6753a7e  jne short 0x6753A70
    cur10 = reinterpret_cast<sub_6753660_entry*>(cur10->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur10->f10)) {
        goto L_0x6753a70;
    }
L_0x6753a80:
    // 0x6753a80..0x6753a85
    // 0x6753a80  cmp r10,rdx
    // 0x6753a83  je short 0x6753A91
    if (cur10 == sentinel10) {
        goto L_0x6753a91;
    }
    // 0x6753a85..0x6753a91
    // 0x6753a85  movss xmm0,[r10+0x14]
    // 0x6753a8b  movss [r8+0x18],xmm0
    outParams->f18 = cur10->f14;
    goto L_0x6753a91;
    }

L_0x6753a91:
    // 0x6753a91..0x6753ab7
    // 0x6753a91  mov r11,[r9+0x4F0]
    // 0x6753a98  and r11,rax
    // 0x6753a9b  mov rdx,[r9+0x4C8]
    // 0x6753aa2  mov rsi,[r9+0x4D8]
    // 0x6753aa9  shl r11,4
    // 0x6753aad  mov r10,[rsi+r11+8]
    // 0x6753ab2  cmp r10,rdx
    // 0x6753ab5  je short 0x6753AF1
    // -> if *(a3+0x4D8)[idx].f8 == *(a3+0x4C8) goto L_0x6753af1
    // -> if *(a3+0x4D8)[idx].f8 != *(a3+0x4C8) goto L_0x6753ab7
    {
    sub_6753660_entry* sentinel11 =
        reinterpret_cast<sub_6753660_entry*>(a3->f4c8);
    sub_6753660_entry* chain11 =
        reinterpret_cast<sub_6753660_entry*>(a3->f4d8);
    sub_6753660_entry* cur11 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain11) + (idx << 4) + 8);
    if (cur11->f8 == sentinel11) {
        goto L_0x6753af1;
    }
    // 0x6753ab7..0x6753abe
    // 0x6753ab7  cmp cx,[r10+0x10]
    // 0x6753abc  je short 0x6753AE0
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(cur11->f10)) {
        goto L_0x6753ae0;
    }
    // 0x6753abe..0x6753ad0
    // 0x6753abe  mov r11,[rsi+r11]
    cur11 = reinterpret_cast<sub_6753660_entry*>(cur11->f8);
    goto L_0x6753ad0;
L_0x6753ad0:
    // 0x6753ad0..0x6753ad5
    // 0x6753ad0  cmp r10,r11
    // 0x6753ad3  je short 0x6753AF1
    if (cur11 == reinterpret_cast<sub_6753660_entry*>(cur11->f8)) {
        goto L_0x6753af1;
    }
    // 0x6753ad5..0x6753ae0
    // 0x6753ad5  mov r10,[r10+8]
    // 0x6753ad9  cmp cx,[r10+0x10]
    // 0x6753ade  jne short 0x6753AD0
    cur11 = reinterpret_cast<sub_6753660_entry*>(cur11->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur11->f10)) {
        goto L_0x6753ad0;
    }
L_0x6753ae0:
    // 0x6753ae0..0x6753ae5
    // 0x6753ae0  cmp r10,rdx
    // 0x6753ae3  je short 0x6753AF1
    if (cur11 == sentinel11) {
        goto L_0x6753af1;
    }
    // 0x6753ae5..0x6753af1
    // 0x6753ae5  movss xmm0,[r10+0x14]
    // 0x6753aeb  movss [r8+0x14],xmm0
    outParams->f14 = cur11->f14;
    goto L_0x6753af1;
    }

L_0x6753af1:
    // 0x6753af1..0x6753b14
    // 0x6753af1  and rax,[r9+0x530]
    // 0x6753af8  mov rdx,[r9+0x508]
    // 0x6753aff  mov r10,[r9+0x518]
    // 0x6753b06  shl rax,4
    // 0x6753b0a  mov r9,[r10+rax+8]
    // 0x6753b0f  cmp r9,rdx
    // 0x6753b12  je short 0x6753B41
    // -> if ? == *(a3+0x508) goto L_0x6753b41
    // -> if ? != *(a3+0x508) goto L_0x6753b14
    hash &= a3->f530;
    idx = hash;
    {
    sub_6753660_entry* sentinel12 =
        reinterpret_cast<sub_6753660_entry*>(a3->f508);
    sub_6753660_entry* chain12 =
        reinterpret_cast<sub_6753660_entry*>(a3->f518);
    sub_6753660_entry* cur12 =
        reinterpret_cast<sub_6753660_entry*>(
            reinterpret_cast<std::uint8_t*>(chain12) + (idx << 4) + 8);
    if (cur12->f8 == sentinel12) {
        goto L_0x6753b41;
    }
    // 0x6753b14..0x6753b1b
    // 0x6753b14  cmp cx,[r9+0x10]
    // 0x6753b19  je short 0x6753B30
    // Note: the disassembly compares cx (the original key) against [r9+0x10],
    // i.e. the context object's own tag byte at +0x10, not the entry's tag.
    if (static_cast<std::uint16_t>(key) ==
        static_cast<std::uint16_t>(a3->f10)) {
        goto L_0x6753b30;
    }
    // 0x6753b1b..0x6753b20
    // 0x6753b1b  mov rax,[r10+rax]
    cur12 = reinterpret_cast<sub_6753660_entry*>(cur12->f8);
    goto L_0x6753b20;
L_0x6753b20:
    // 0x6753b20..0x6753b25
    // 0x6753b20  cmp r9,rax
    // 0x6753b23  je short 0x6753B41
    if (cur12 == reinterpret_cast<sub_6753660_entry*>(cur12->f8)) {
        goto L_0x6753b41;
    }
    // 0x6753b25..0x6753b30
    // 0x6753b25  mov r9,[r9+8]
    // 0x6753b29  cmp cx,[r9+0x10]
    // 0x6753b2e  jne short 0x6753B20
    cur12 = reinterpret_cast<sub_6753660_entry*>(cur12->f8);
    if (static_cast<std::uint16_t>(key) !=
        static_cast<std::uint16_t>(cur12->f10)) {
        goto L_0x6753b20;
    }
L_0x6753b30:
    // 0x6753b30..0x6753b35
    // 0x6753b30  cmp r9,rdx
    // 0x6753b33  je short 0x6753B41
    if (cur12 == sentinel12) {
        goto L_0x6753b41;
    }
    // 0x6753b35..0x6753b41
    // 0x6753b35  movss xmm0,[r9+0x14]
    // 0x6753b3b  movss [r8+0x24],xmm0
    outParams->f24 = cur12->f14;
    goto L_0x6753b41;
    }

L_0x6753b41:
    // 0x6753b41..0x6753b44
    // 0x6753b41  pop rdi
    // 0x6753b42  pop rsi
    // 0x6753b43  ret
    return self->f14;
}

} // namespace native::helpers
