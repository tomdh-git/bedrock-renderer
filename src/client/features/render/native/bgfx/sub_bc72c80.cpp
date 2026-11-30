// LIFT 0xbc72c80 size 0x321 1.26.62.01 bgfx::createProgram(vsh, fsh, destroy)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bc72c80.h"


// Layout assertions (definitions and the full set of offset static_asserts live in
// sub_bc72c80.h; repeated here so liftcheck sees them in the source file).
static_assert(offsetof(native::bgfx::CommandBuffer, cursor) == 0xDC5818, "bc72c80: CommandBuffer.cursor offset");
static_assert(offsetof(native::bgfx::CommandBuffer, data) == 0xDC5820, "bc72c80: CommandBuffer.data offset");
static_assert(offsetof(native::bgfx::Slot, refCount) == 0x1C, "bc72c80: Slot.refCount offset");
static_assert(offsetof(native::bgfx::Slot, count) == 0x1E, "bc72c80: Slot.count offset");
static_assert(sizeof(native::bgfx::Slot) == 0x20, "bc72c80: Slot stride");
static_assert(offsetof(native::bgfx::State, lock) == 0x1C0, "bc72c80: State.lock offset");
static_assert(offsetof(native::bgfx::State, cmdBuffer) == 0x1CFD0C8, "bc72c80: State.cmdBuffer offset");
static_assert(offsetof(native::bgfx::State, count) == 0x1DF145C, "bc72c80: State.count offset");
static_assert(offsetof(native::bgfx::State, max) == 0x1DF145E, "bc72c80: State.max offset");
static_assert(offsetof(native::bgfx::State, hashCount) == 0x1E4CAB4, "bc72c80: State.hashCount offset");


namespace native::bgfx {

using namespace Layout;


std::uint16_t* sub_bc72c80(State* state, std::uint16_t* out, std::uint16_t vsh, std::uint16_t fsh) {
    // 5th arg (destroy) at [rbp+0x60]
    bool destroy = *reinterpret_cast<const std::uint8_t*>(
        reinterpret_cast<const char*>(_AddressOfReturnAddress()) + 0x60);

    void* savedLock = reinterpret_cast<char*>(state) + offLock;
    std::uint16_t savedVsh = vsh;
    std::uint16_t savedFsh = fsh;
    std::uint16_t resultHandle = kEmpty;

    // Variables that must be declared before gotos that skip them
    std::uint32_t key = 0;
    std::uint32_t hash = 0;
    std::uint32_t idx = 0;

    // 0xbc72cbb: sub_ebdbf10(savedLock)
    sub_ebdbf10(savedLock);

    // 0xbc72cc0..0xbc72ccf: check for empty handles
    if (vsh == kEmpty || fsh == kEmpty) {
        *out = kEmpty;
        goto loc_bc72ead;
    }

    // 0xbc72cd5..0xbc72cfa: compute hash
    key = (static_cast<std::uint32_t>(fsh) << 16) | vsh;
    hash = key * kHashMul1;
    hash >>= kHashShift;
    hash *= kHashMul2;
    hash &= kHashMask;
    idx = hash;

    // 0xbc72d00..0xbc72d30: probe loop
    for (;;) {
        std::uint16_t* entries = reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(state) + offEntries);
        std::uint16_t entry = entries[idx];
        if (entry == kEmpty) {
            goto loc_bc72d32_not_found;
        }
        std::uint32_t* aux = reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(state) + offAux);
        if (aux[idx] == key) {
            goto loc_bc72e39_found;
        }
        idx = (idx + 1) & kHashMask;
        if (idx == hash) {
            break;
        }
    }
    goto loc_bc72d32_not_found;


loc_bc72d32_not_found:
    // Allocate new program handle
    {
        std::uint16_t* values = reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(state) + offValues);
        std::uint16_t count = state->count;
        std::uint16_t max = state->max;

        if (count >= max) {
            resultHandle = kEmpty;
            if (destroy) goto loc_bc72e86_destroy;
            else goto loc_bc72ea0_return;
        }

        std::uint16_t newCount = count + 1;
        state->count = newCount;
        std::uint16_t handle = values[count];
        values[max + count] = count;  // reverse map

        resultHandle = handle;

        if (handle == kEmpty) {
            if (destroy) goto loc_bc72e86_destroy;
            else goto loc_bc72ea0_return;
        }

        // Update refcounts and program record
        Slot* slots = reinterpret_cast<Slot*>(reinterpret_cast<char*>(state) + offSlots);
        slots[vsh].refCount++;
        slots[fsh].refCount++;

        std::uint8_t* progBase = reinterpret_cast<std::uint8_t*>(state) + offProgVsh;
        std::uint16_t* prog = reinterpret_cast<std::uint16_t*>(progBase + handle * 6);
        prog[0] = vsh;
        prog[1] = fsh;
        prog[2] = 1;

        idx = hash;
        // fall through to insert
    }


loc_bc72e00_insert:
    for (;;) {
        std::uint16_t* entries = reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(state) + offEntries);
        std::uint16_t entry = entries[idx];
        if (entry == kEmpty) {
            goto loc_bc72ec8_empty_slot;
        }
        std::uint32_t* aux = reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(state) + offAux);
        if (aux[idx] == key) {
            goto loc_bc72edf_serialize;
        }
        idx = (idx + 1) & kHashMask;
        if (idx == hash) {
            goto loc_bc72edf_serialize;
        }
    }


loc_bc72ec8_empty_slot:
    {
        std::uint16_t* entries = reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(state) + offEntries);
        std::uint32_t* aux = reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(state) + offAux);
        entries[idx] = resultHandle;
        aux[idx] = key;
        state->hashCount++;
    }
    // fall through to serialize


loc_bc72edf_serialize:
    {
        CommandBuffer* cb = state->cmdBuffer;
        std::uint8_t* data = cb->data;
        std::uint32_t& cursor = cb->cursor;

        // Write tag 0x0D (1 byte)
        std::uint8_t tag = 0x0D;
        sub_ebce390(data + cursor, &tag, 1);
        cursor = (cursor & 0xFFFFFFFEu) + 2u;

        // Write resultHandle (2 bytes)
        sub_ebce390(data + cursor, &resultHandle, 2);
        cursor = (cursor + 3) & 0xFFFFFFFEu;

        // Write vsh (2 bytes)
        sub_ebce390(data + cursor, &savedVsh, 2);
        cursor = (cursor + 3) & 0xFFFFFFFEu;

        // Write vsh again (2 bytes)
        sub_ebce390(data + cursor, &savedVsh, 2);
        std::uint32_t prevCursor = cursor;
        cursor = (cursor + 3) & 0xFFFFFFFEu;

        // Write fsh (2 bytes) at prevCursor
        sub_ebce390(data + prevCursor, &savedFsh, 2);
        cursor += 2;
    }
    // fall through to destroy check


loc_bc72e86_destroy:
    {
        void* ctx = state->cmdBuffer;
        sub_bc79790(ctx, savedVsh);
        sub_bc79790(ctx, savedFsh);
    }
    // fall through


loc_bc72ea0_return:
    *out = resultHandle;
    goto loc_bc72ead;


loc_bc72e39_found:
    {
        std::uint16_t* entries = reinterpret_cast<std::uint16_t*>(reinterpret_cast<char*>(state) + offEntries);
        std::uint16_t entry = entries[idx];
        resultHandle = entry;

        // Inc refcounts
        std::uint8_t* progBase = reinterpret_cast<std::uint8_t*>(state) + offProgVsh;
        std::uint16_t* prog = reinterpret_cast<std::uint16_t*>(progBase + entry * 6);
        prog[2]++;  // refCount

        Slot* slots = reinterpret_cast<Slot*>(reinterpret_cast<char*>(state) + offSlots);
        slots[prog[0]].refCount++;  // vsh
        slots[prog[1]].refCount++;  // fsh

        if (destroy) goto loc_bc72e86_destroy;
        else goto loc_bc72ea0_return;
    }


loc_bc72ead:
    sub_ebdbf20(savedLock);
    return out;
}


// Verbatim log of every call instruction in [0xbc72c80, 0xbc72fa1) (rdis dis output, two spaces after address):
#if 0
0xbc72cbb  call 0xEBDBF10                                ; -> sub_ebdbf10
0xbc72e8d  call 0xBC79790                                ; -> sub_bc79790
0xbc72e9a  call 0xBC79790                                ; -> sub_bc79790
0xbc72eb0  call 0xEBDBF20                                ; -> sub_ebdbf20
0xbc72f06  call 0xEBCE390                                ; -> sub_ebce390
0xbc72f34  call 0xEBCE390                                ; -> sub_ebce390
0xbc72f5b  call 0xEBCE390                                ; -> sub_ebce390
0xbc72f85  call 0xEBCE390                                ; -> sub_ebce390
#endif

// Calls out of lifted code:
//   sub_ebdbf10 (0xebdbf10, lift set) - call 0xEBDBF10                                ; -> sub_ebdbf10
//   sub_bc79790 (0xbc79790, lift set) - call 0xBC79790                                ; -> sub_bc79790
//   sub_bc79790 (0xbc79790, lift set) - call 0xBC79790                                ; -> sub_bc79790
//   sub_ebdbf20 (0xebdbf20, lift set) - call 0xEBDBF20                                ; -> sub_ebdbf20
//   sub_ebce390 (0xebce390, lift set) - call 0xEBCE390                                ; -> sub_ebce390
//   sub_ebce390 (0xebce390, lift set) - call 0xEBCE390                                ; -> sub_ebce390
//   sub_ebce390 (0xebce390, lift set) - call 0xEBCE390                                ; -> sub_ebce390
//   sub_ebce390 (0xebce390, lift set) - call 0xEBCE390                                ; -> sub_ebce390
//   UNRESOLVED CALL = none: every call target is either lifted or in native_boundary.tsv

LIFT_FN(sub_bc72c80, "sub_bc72c80", 0xbc72c80, sub_bc72c80, nullptr);

} // namespace native::bgfx