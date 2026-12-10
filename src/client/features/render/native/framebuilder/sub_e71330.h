#pragma once

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_668b400.h"
#include "client/features/render/native/framebuilder/sub_668c750.h"


namespace native {

static_assert(sizeof(void*) == 8, "sub_e71330: x64 pointer size");
static_assert(kEnvText_Size == 0xE8, "sub_e71330: EnvironmentalText description size");
static_assert(sizeof(RenderUITextDescription) == 0x60, "sub_e71330: UIText description size");

extern "C" void sub_e71330(void* builder, void* description, void* context, void* extra);

extern "C" std::uint8_t sub_e7e150(void* sharedPtr);
extern "C" std::uint8_t sub_39a7d40(void* out, void* input, void* context);
extern "C" void sub_4defed0(void* item, void* first, void* second, void* third,
    std::uint32_t arg4, std::uint16_t arg5, std::uint8_t arg6);
extern "C" void sub_77a2500(void* context, void* input, void* output);
extern "C" void sub_2fe330(void* out, void* input, std::uint8_t flag, void* text);
extern "C" void sub_3b2020(void* context);
extern "C" void sub_e935700(void* ptr, std::uint32_t size);
extern "C" void sub_e943178(void* lock);
extern "C" void sub_e94319c(void* lock);

} // namespace native
