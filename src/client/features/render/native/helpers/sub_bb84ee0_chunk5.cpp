// LIFT 0xbb84ee0 size 0x5bc4 1.26.62.01 sub_bb84ee0
// CHUNK 0xbb893fa..0xbb8aaa4
// Unit U-EX7.bb84ee0.c04 -- sub_bb84ee0 part 5/5 range 0xbb893fa..0xbb8aaa4 (role epilog_cleanup)
// Static step function; live state in ChunkState_bb84ee0_c05
// (docs/functions/bb84ee0.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb84ee0_chunk5.h"
#include <emmintrin.h>

// Verbatim call instructions of [0xbb893fa, 0xbb8aaa4), plain lines
// (two spaces after the address) for tools/sigs/verify_oc.py.
#if 0
0xbb89401  call 0xE938CB0
0xbb89421  call 0x79580
0xbb89482  call 0xE938CB0
0xbb894a2  call 0x79580
0xbb89503  call 0xE938CB0
0xbb89523  call 0x79580
0xbb89584  call 0xE938CB0
0xbb895a4  call 0x79580
0xbb89605  call 0xE938CB0
0xbb89625  call 0x79580
0xbb89686  call 0xE938CB0
0xbb896a6  call 0x79580
0xbb89707  call 0xE938CB0
0xbb89727  call 0x79580
0xbb89788  call 0xE938CB0
0xbb897a8  call 0x79580
0xbb89809  call 0xE938CB0
0xbb89829  call 0x79580
0xbb8988a  call 0xE938CB0
0xbb898aa  call 0x79580
0xbb8990b  call 0xE938CB0
0xbb8992b  call 0x79580
0xbb8998c  call 0xE938CB0
0xbb899ac  call 0x79580
0xbb89a0d  call 0xE938CB0
0xbb89a2d  call 0x79580
0xbb89a8e  call 0xE938CB0
0xbb89aae  call 0x79580
0xbb89b0f  call 0xE938CB0
0xbb89b2f  call 0x79580
0xbb89b90  call 0xE938CB0
0xbb89bb0  call 0x79580
0xbb89c11  call 0xE938CB0
0xbb89c31  call 0x79580
0xbb89d15  call 0x73150
0xbb89d21  call 0xE938D70
0xbb89dca  call 0x73150
0xbb89dd6  call 0xE938D70
0xbb89e7f  call 0x73150
0xbb89e8b  call 0xE938D70
0xbb89f34  call 0x73150
0xbb89f40  call 0xE938D70
0xbb89fe9  call 0x73150
0xbb89ff5  call 0xE938D70
0xbb8a09e  call 0x73150
0xbb8a0aa  call 0xE938D70
0xbb8a153  call 0x73150
0xbb8a15f  call 0xE938D70
0xbb8a208  call 0x73150
0xbb8a214  call 0xE938D70
0xbb8a2bd  call 0x73150
0xbb8a2c9  call 0xE938D70
0xbb8a372  call 0x73150
0xbb8a37e  call 0xE938D70
0xbb8a427  call 0x73150
0xbb8a433  call 0xE938D70
0xbb8a4dc  call 0x73150
0xbb8a4e8  call 0xE938D70
0xbb8a591  call 0x73150
0xbb8a59d  call 0xE938D70
0xbb8a646  call 0x73150
0xbb8a652  call 0xE938D70
0xbb8a6fb  call 0x73150
0xbb8a707  call 0xE938D70
0xbb8a7b0  call 0x73150
0xbb8a7bc  call 0xE938D70
0xbb8a865  call 0x73150
0xbb8a871  call 0xE938D70
0xbb8a8c2  call 0x78ED0
0xbb8a8f5  call qword ptr [0xF9A8C78]
0xbb8a8fc  call 0x75720
0xbb8a902  call 0x75B60
0xbb8a90d  call 0x9BC830
0xbb8a91d  call 0x9BC830
0xbb8a92d  call 0x9BC830
0xbb8a93d  call 0x9BC830
0xbb8a94d  call 0x9BC830
0xbb8a958  call 0x75B60
0xbb8a95e  call 0x75B60
0xbb8a96b  call 0xE938CB0
0xbb8a98e  call 0x79580
0xbb8aa8e  call 0x73150
0xbb8aa9a  call 0xE938D70
// first and last instruction of the chunk range
0xbb893fa  lea rcx,[0x12ADED18]
0xbb8aa9f  jmp 0xBB8507F
#endif

namespace native {
namespace helpers {

using namespace boundary;

// --- Frame accessors (rbp-relative; frame[] base is rbp at chunk entry) -------
template <typename T>
static inline T& frameAt(ChunkState_bb84ee0_c05& s, std::ptrdiff_t rbpOffset) {
    return *reinterpret_cast<T*>(s.frame + rbpOffset);
}

// --- Local std::string image at rbp+0xCD0 ------------------------------------
// data pointer uses the object itself while capacity < 0x10, else the heap
// pointer stored at object+0x00; size is object+0x10.
static inline const uint8_t* local_string_bytes(ChunkState_bb84ee0_c05& s) {
    if (frameAt<uint64_t>(s, kSlot_0x0CE8) < 0x10)
        return s.frame + kSlot_0x0CD0;
    return *reinterpret_cast<const uint8_t* const*>(s.frame + kSlot_0x0CD0);
}

// --- FNV-1a 64 used by the first 17 cached names (0xbb89c8b..0xbb89d3b) ------
// xor byte then multiply for every byte, in address order.
static inline uint64_t fnv1a_xor_mul(const uint8_t* data, uint64_t size) {
    uint64_t h = 0xCBF29CE484222325ull;
    const uint8_t* p = data;
    const uint8_t* const end = data + size;
    for (; p != end; ++p)
        h = (h ^ *p) * 0x100000001B3ull;
    return h;
}

// --- 64-bit variant used by the 18th cached name (0xbb8a9da..0xbb8aa80) -----
// multiply then xor for every byte, in address order.
static inline uint64_t fnv1a_mul_xor(const uint8_t* data, uint64_t size) {
    uint64_t h = 0xCBF29CE484222325ull;
    const uint8_t* p = data;
    const uint8_t* const end = data + size;
    for (; p != end; ++p)
        h = (h * 0x100000001B3ull) ^ *p;
    return h;
}

// --- One cached-name block (17 copies, 0xbb893fa..0xbb89c8a) ----------------
// Guard is a dword: -1 means "not hashed yet"; any other value skips the
// literal construction and leaves rdi/rbx/r14 untouched, exactly like the exe.
// Returns true when the hashing path ran and rdi/rbx/r14 were reloaded.
static inline bool cache_name_block(ChunkState_bb84ee0_c05& s,
                                    std::uint32_t guard_rva,
                                    std::uint32_t hash_rva,
                                    std::uint32_t literal_rva) {
    void* const guard = reinterpret_cast<void*>(imageBase() + guard_rva);
    sub_e938cb0(guard);
    if (gameData<std::uint32_t>(guard_rva) != 0xFFFFFFFFu)
        return false;

    uint8_t* const str = s.frame + kSlot_0x0CD0;
    sub_79580(str, reinterpret_cast<const char*>(imageBase() + literal_rva));
    const uint64_t size = frameAt<uint64_t>(s, kSlot_0x0CE0);
    gameData<uint64_t>(hash_rva) = fnv1a_xor_mul(local_string_bytes(s), size);
    sub_73150(str);
    sub_e938d70(guard);
    return true;
}

// --- The 18th cached-name block body, 0xbb8a964..0xbb8aa9f ------------------
// Uses the multiply-then-xor variant and does not reload rdi/rbx/r14.
static inline void cache_name_block_18(ChunkState_bb84ee0_c05& s) {
    void* const guard = reinterpret_cast<void*>(imageBase() + kData_0x12ADEE28);
    sub_e938cb0(guard);
    if (gameData<std::uint32_t>(kData_0x12ADEE28) != 0xFFFFFFFFu)
        return;

    uint8_t* const str = s.frame + kSlot_0x0CD0;
    sub_79580(str, reinterpret_cast<const char*>(imageBase() + kLiteral_0xF7E41CA));
    const uint64_t size = frameAt<uint64_t>(s, kSlot_0x0CE0);
    gameData<uint64_t>(kData_0x12ADEE20) = fnv1a_mul_xor(local_string_bytes(s), size);
    sub_73150(str);
    sub_e938d70(guard);
}

// ===========================================================================
// Step function for chunk 5/5: 0xbb893fa..0xbb8aaa4
// ===========================================================================
static inline void chunk_bb84ee0_c05(ChunkState_bb84ee0_c05& s) {
    // Register mirrors from state struct
    uint64_t rax = s.rax;
    uint64_t rbx = s.rbx;
    uint64_t rcx = s.rcx;
    uint64_t rdx = s.rdx;
    uint64_t rdi = s.rdi;
    uint64_t r8  = s.r8;
    uint64_t r9  = s.r9;
    uint64_t r10 = s.r10;
    uint64_t r11 = s.r11;
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    __m128 xmm6 = s.xmm6;
    __m128 xmm7 = s.xmm7;
    __m128 xmm8 = s.xmm8;
    __m128 xmm9 = s.xmm9;
    uint64_t rbp = s.rbp;
    uint64_t rsp = s.rsp;
    uint8_t* const frame = s.frame;

    // Entry dispatch: this chunk can be entered at 0xbb893fa, at any of the 16
    // following cached-name block heads, at the epilogue, or at one of the cold
    // blocks reached from chunk 4 (0xbb8a8c2/0xbb8a8e2/0xbb8a890/0xbb8a918..).
    switch (s.next_rva) {
    case 0xBB893FAull: goto loc_bb893fa;
    case 0xBB8947Bull: goto loc_bb8947b;
    case 0xBB894FCull: goto loc_bb894fc;
    case 0xBB8957Dull: goto loc_bb8957d;
    case 0xBB895FEull: goto loc_bb895fe;
    case 0xBB8967Full: goto loc_bb8967f;
    case 0xBB89700ull: goto loc_bb89700;
    case 0xBB89781ull: goto loc_bb89781;
    case 0xBB89802ull: goto loc_bb89802;
    case 0xBB89883ull: goto loc_bb89883;
    case 0xBB89904ull: goto loc_bb89904;
    case 0xBB89985ull: goto loc_bb89985;
    case 0xBB89A06ull: goto loc_bb89a06;
    case 0xBB89A87ull: goto loc_bb89a87;
    case 0xBB89B08ull: goto loc_bb89b08;
    case 0xBB89B89ull: goto loc_bb89b89;
    case 0xBB89C0Aull: goto loc_bb89c0a;
    case 0xBB8A890ull: goto loc_bb8a890;
    case 0xBB8A8C2ull: goto loc_bb8a8c2;
    case 0xBB8A8E2ull: goto loc_bb8a8e2;
    case 0xBB8A918ull: goto loc_bb8a918;
    case 0xBB8A928ull: goto loc_bb8a928;
    case 0xBB8A938ull: goto loc_bb8a938;
    case 0xBB8A948ull: goto loc_bb8a948;
    case 0xBB8A958ull: goto loc_bb8a958;
    case 0xBB8A964ull: goto loc_bb8a964;
    default:           goto loc_bb893fa;
    }

    // 0xbb893fa..0xbb89476 + 0xbb89c8b..0xbb89d3b
    // guard 0x12ADED18, hash 0x12ADED10, literal 0xF563BB9, exit 0xBB87881
loc_bb893fa:
    if (cache_name_block(s, kData_0x12ADED18, kData_0x12ADED10, kLiteral_0xF563BB9)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB87881;
    goto done;

    // 0xbb8947b..0xbb894f7 + 0xbb89d40..0xbb89df0
    // guard 0x12ADED28, hash 0x12ADED20, literal 0xF5ADE48, exit 0xBB878DC
loc_bb8947b:
    if (cache_name_block(s, kData_0x12ADED28, kData_0x12ADED20, kLiteral_0xF5ADE48)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB878DC;
    goto done;

    // 0xbb894fc..0xbb89578 + 0xbb89df5..0xbb89ea5
    // guard 0x12ADED38, hash 0x12ADED30, literal 0xF563BCF, exit 0xBB87937
loc_bb894fc:
    if (cache_name_block(s, kData_0x12ADED38, kData_0x12ADED30, kLiteral_0xF563BCF)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB87937;
    goto done;

    // 0xbb8957d..0xbb895f9 + 0xbb89eaa..0xbb89f5a
    // guard 0x12ADED48, hash 0x12ADED40, literal 0xF5ADE5E, exit 0xBB87996
loc_bb8957d:
    if (cache_name_block(s, kData_0x12ADED48, kData_0x12ADED40, kLiteral_0xF5ADE5E)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB87996;
    goto done;

    // 0xbb895fe..0xbb8967a + 0xbb89f5f..0xbb8a00f
    // guard 0x12ADED58, hash 0x12ADED50, literal 0xF5BBFAF, exit 0xBB879F4
loc_bb895fe:
    if (cache_name_block(s, kData_0x12ADED58, kData_0x12ADED50, kLiteral_0xF5BBFAF)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB879F4;
    goto done;

    // 0xbb8967f..0xbb896fb + 0xbb8a014..0xbb8a0c4
    // guard 0x12ADED68, hash 0x12ADED60, literal 0xF5639B8, exit 0xBB87AD7
loc_bb8967f:
    if (cache_name_block(s, kData_0x12ADED68, kData_0x12ADED60, kLiteral_0xF5639B8)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB87AD7;
    goto done;

    // 0xbb89700..0xbb8977c + 0xbb8a0c9..0xbb8a179
    // guard 0x12ADED78, hash 0x12ADED70, literal 0xF60E182, exit 0xBB87BA7
loc_bb89700:
    if (cache_name_block(s, kData_0x12ADED78, kData_0x12ADED70, kLiteral_0xF60E182)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB87BA7;
    goto done;

    // 0xbb89781..0xbb897fd + 0xbb8a17e..0xbb8a22e
    // guard 0x12ADED88, hash 0x12ADED80, literal 0xF563BF7, exit 0xBB87C77
loc_bb89781:
    if (cache_name_block(s, kData_0x12ADED88, kData_0x12ADED80, kLiteral_0xF563BF7)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB87C77;
    goto done;

    // 0xbb89802..0xbb8987e + 0xbb8a233..0xbb8a2e3
    // guard 0x12ADED98, hash 0x12ADED90, literal 0xF5AEDCF, exit 0xBB87D47
loc_bb89802:
    if (cache_name_block(s, kData_0x12ADED98, kData_0x12ADED90, kLiteral_0xF5AEDCF)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB87D47;
    goto done;

    // 0xbb89883..0xbb898ff + 0xbb8a2e8..0xbb8a398
    // guard 0x12ADEDA8, hash 0x12ADEDA0, literal 0xF547C0F, exit 0xBB87E17
loc_bb89883:
    if (cache_name_block(s, kData_0x12ADEDA8, kData_0x12ADEDA0, kLiteral_0xF547C0F)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB87E17;
    goto done;

    // 0xbb89904..0xbb89980 + 0xbb8a39d..0xbb8a44d
    // guard 0x12ADEDB8, hash 0x12ADEDB0, literal 0xF563C68, exit 0xBB87EE7
loc_bb89904:
    if (cache_name_block(s, kData_0x12ADEDB8, kData_0x12ADEDB0, kLiteral_0xF563C68)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB87EE7;
    goto done;

    // 0xbb89985..0xbb89a01 + 0xbb8a452..0xbb8a502
    // guard 0x12ADEDC8, hash 0x12ADEDC0, literal 0xF60E191, exit 0xBB87FB7
loc_bb89985:
    if (cache_name_block(s, kData_0x12ADEDC8, kData_0x12ADEDC0, kLiteral_0xF60E191)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB87FB7;
    goto done;

    // 0xbb89a06..0xbb89a82 + 0xbb8a507..0xbb8a5b7
    // guard 0x12ADEDD8, hash 0x12ADEDD0, literal 0xF5B058B, exit 0xBB88087
loc_bb89a06:
    if (cache_name_block(s, kData_0x12ADEDD8, kData_0x12ADEDD0, kLiteral_0xF5B058B)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB88087;
    goto done;

    // 0xbb89a87..0xbb89b03 + 0xbb8a5bc..0xbb8a66c
    // guard 0x12ADEDE8, hash 0x12ADEDE0, literal 0xF5885DC, exit 0xBB88157
loc_bb89a87:
    if (cache_name_block(s, kData_0x12ADEDE8, kData_0x12ADEDE0, kLiteral_0xF5885DC)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB88157;
    goto done;

    // 0xbb89b08..0xbb89b84 + 0xbb8a671..0xbb8a721
    // guard 0x12ADEDF8, hash 0x12ADEDF0, literal 0xF522B08, exit 0xBB88284
loc_bb89b08:
    if (cache_name_block(s, kData_0x12ADEDF8, kData_0x12ADEDF0, kLiteral_0xF522B08)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB88284;
    goto done;

    // 0xbb89b89..0xbb89c05 + 0xbb8a726..0xbb8a7d6
    // guard 0x12ADEE08, hash 0x12ADEE00, literal 0xF5C6B3C, exit 0xBB88387
loc_bb89b89:
    if (cache_name_block(s, kData_0x12ADEE08, kData_0x12ADEE00, kLiteral_0xF5C6B3C)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB88387;
    goto done;

    // 0xbb89c0a..0xbb89c86 + 0xbb8a7db..0xbb8a88b
    // guard 0x12ADEE18, hash 0x12ADEE10, literal 0xF5FA786, exit 0xBB88453
loc_bb89c0a:
    if (cache_name_block(s, kData_0x12ADEE18, kData_0x12ADEE10, kLiteral_0xF5FA786)) {
        rdi = frameAt<uint64_t>(s, kSlot_0x14B8);
        rbx = reinterpret_cast<uint64_t>(frame + kSlot_0x0900);
        r14 = reinterpret_cast<uint64_t>(frame + kSlot_0x12E0);
    }
    s.next_rva = 0xBB88453;
    goto done;

    // 0xbb8a890..0xbb8a8c1 : function epilogue
loc_bb8a890:
    xmm6 = *reinterpret_cast<const __m128*>(frame + kSlot_0x14D0);
    xmm7 = *reinterpret_cast<const __m128*>(frame + kSlot_0x14E0);
    xmm8 = *reinterpret_cast<const __m128*>(frame + kSlot_0x14F0);
    xmm9 = *reinterpret_cast<const __m128*>(frame + kSlot_0x1500);
    rsp += 0x1598;
    // pop rbx, rdi, rsi, r12, r13, r14, r15, rbp and ret are the wrapper's
    // callee-save restore; next_rva 0 marks the function return.
    s.next_rva = 0;
    goto done;

    // 0xbb8a8c2..0xbb8a8dd : cold path, object table lookup
loc_bb8a8c2:
    {
        const uint64_t object = reinterpret_cast<uint64_t>(sub_78ed0());
        const uint64_t index = *reinterpret_cast<const uint16_t*>(object + 0xBE);
        rax = index * 0x58u;
        rax += *reinterpret_cast<const uint64_t*>(rcx + 0x60);
        frameAt<uint64_t>(s, kSlot_0x14B8) = rax;
    }
    s.next_rva = 0xBB84FA6;
    goto done;

    // 0xbb8a8e2..0xbb8a913 : cold path, dispatcher call and allocator reset
loc_bb8a8e2:
    *reinterpret_cast<uint64_t*>(rsp + 0x20) = 0;
    rcx = 0;
    rdx = 0;
    r8 = 0;
    r9 = 0;
    {
        using slot_fn = void (*)(void*, void*, void*, void*);
        const slot_fn fn = gameData<slot_fn>(kData_0xF9A8C78);
        fn(nullptr, nullptr, nullptr, nullptr);
    }
    sub_75720();
    sub_75b60();
    rcx = 0x20;
    rax = reinterpret_cast<uint64_t>(sub_9bc830(0x20));
    s.next_rva = 0xBB85643;
    goto done;

    // 0xbb8a918..0xbb8a923
loc_bb8a918:
    rcx = 0x20;
    rax = reinterpret_cast<uint64_t>(sub_9bc830(0x20));
    s.next_rva = 0xBB8574C;
    goto done;

    // 0xbb8a928..0xbb8a933
loc_bb8a928:
    rcx = 0x20;
    rax = reinterpret_cast<uint64_t>(sub_9bc830(0x20));
    s.next_rva = 0xBB85839;
    goto done;

    // 0xbb8a938..0xbb8a943
loc_bb8a938:
    rcx = 0x20;
    rax = reinterpret_cast<uint64_t>(sub_9bc830(0x20));
    s.next_rva = 0xBB85930;
    goto done;

    // 0xbb8a948..0xbb8a953
loc_bb8a948:
    rcx = 0x20;
    rax = reinterpret_cast<uint64_t>(sub_9bc830(0x20));
    s.next_rva = 0xBB85A20;
    goto done;

    // 0xbb8a958..0xbb8a963 : two crt calls then the 18th cached-name block
loc_bb8a958:
    sub_75b60();
    sub_75b60();

    // 0xbb8a964..0xbb8aa9f
    // guard 0x12ADEE28, hash 0x12ADEE20, literal 0xF7E41CA, exit 0xBB8507F
loc_bb8a964:
    cache_name_block_18(s);
    s.next_rva = 0xBB8507F;
    goto done;

done:
    // Write back register state to struct
    s.rax = rax;
    s.rbx = rbx;
    s.rcx = rcx;
    s.rdx = rdx;
    s.rdi = rdi;
    s.r8 = r8;
    s.r9 = r9;
    s.r10 = r10;
    s.r11 = r11;
    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.xmm6 = xmm6;
    s.xmm7 = xmm7;
    s.xmm8 = xmm8;
    s.xmm9 = xmm9;
    s.rbp = rbp;
    s.rsp = rsp;
}

// Registry entry for the assembled function (part 5/5).
LIFT_FN(sub_bb84ee0_chunk5, "sub_bb84ee0 chunk 0xbb893fa..0xbb8aaa4", 0xBB84EE0,
        chunk_bb84ee0_c05, nullptr);

} // namespace helpers
} // namespace native
