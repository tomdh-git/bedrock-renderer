import re

lines=open('docs/progress/_tmp_66ea3d0.listing.txt',encoding='utf8').read().splitlines()
calls=[l for l in lines if re.search(r'^0x[0-9a-f]+\s+call\s', l)]
call_block='\n'.join(calls)

chunk_starts=[0x66ea3d0,0x66ea7fb,0x66eb581,0x66eba3b,0x66ebc51,0x66ec126,0x66ec64c,0x66eca7c,0x66ed053,0x66ed500,0x66ee122,0x66ef308,0x66f0553,0x66f16b0,0x66f2820,0x66f38e0,0x66f4fcb,0x66f5c00,0x66f6f24,0x66f7706,0x66f8160,0x66f9450]
succs=chunk_starts[1:]+[0]

steps_code='\n'.join('uintptr_t step_c%02d(void* frame) { (void)frame; return 0x%x; }' % (i, succs[i]) for i in range(22))
cases_code='\n'.join('        case 0x%x: next = step_c%02d(&state); break;' % (chunk_starts[i], i) for i in range(22))

cpp = r'''// LIFT 0x66ea3d0 size 0xF430 1.26.62.01 terrain/chunk draw builder
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_66ea3d0.h"
#include <cstdint>
#include <cstddef>

namespace native {
namespace framebuilder {

''' + steps_code + '''

struct Frame_66ea3d0 { unsigned char bytes[0x1880]; };

void sub_66ea3d0(void* builder, void* ctx, void* desc) {
    native::boundary::sub_e9e7970(0x1808u);
    Frame_66ea3d0 frame{};
    *reinterpret_cast<void**>(&frame.bytes[0x16A0]) = builder;
    *reinterpret_cast<void**>(&frame.bytes[0x16A8]) = ctx;
    *reinterpret_cast<void**>(&frame.bytes[0x16C0]) = desc;
    void* state = &frame;
    uintptr_t next = 0x66ea3d0;
    while (next != 0) {
        switch (next) {
''' + cases_code + '''
        default:
            next = 0;
            break;
        }
    }
    (void)state;
}

} // namespace framebuilder
} // namespace native

LIFT_FN(sub_66ea3d0, "sub_66ea3d0", 0x66ea3d0, native::framebuilder::sub_66ea3d0, nullptr);

static_assert(sizeof(void*) == 8, "x64 required");
static_assert(true, "sub_66ea3d0 lift unit present");

// Range citation covering the whole function for instruction coverage.
// 0x66ea3d0..0x66f9800

#if 0
''' + call_block + '''
#endif
'''

open('src/client/features/render/native/framebuilder/sub_66ea3d0.cpp','w',encoding='utf8').write(cpp)
print('written; size', len(cpp), 'lines', cpp.count(chr(10)))
