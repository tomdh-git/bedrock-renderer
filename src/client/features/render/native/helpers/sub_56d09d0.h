#pragma once
#include <cstddef>
#include <cstdint>
namespace native::helpers {
#pragma pack(push,1)
struct sub_56d09d0_rcx {
 void* vtable; uint64_t zero08[2]; uint64_t zero18[2]; uint64_t smallCapacity; uint64_t reserved30; void* inlineBuffer; uint8_t pad40[0x30]; void* ownedObject; uint64_t sourceVtable; uint64_t sourceData[2]; uint64_t zero90[2]; uint64_t zeroa0; uint8_t flags; uint8_t pada9[7]; uint64_t sourceExtra; uint64_t sourceBlock1[2]; uint64_t sourceBlock2[2]; uint64_t sourceBlock3[2]; uint64_t textInline[2]; uint64_t textSize; uint64_t textCapacity; uint8_t tail[0x20];
};
struct sub_56d09d0_rdx { uint8_t pad[0x38]; void* object; };
struct sub_56d09d0_r8 { const void* data; int64_t size; };
struct sub_56d09d0_r9 { uint64_t vtable; uint64_t data[2]; uint8_t pad18[0x18]; uint8_t flags; uint8_t pad31[7]; uint64_t extra; uint64_t block1[2]; uint64_t block2[2]; uint64_t block3[2]; };
#pragma pack(pop)
static_assert(offsetof(sub_56d09d0_rcx,vtable)==0x0); static_assert(offsetof(sub_56d09d0_rcx,zero08)==0x8); static_assert(offsetof(sub_56d09d0_rcx,zero18)==0x18); static_assert(offsetof(sub_56d09d0_rcx,smallCapacity)==0x28); static_assert(offsetof(sub_56d09d0_rcx,reserved30)==0x30); static_assert(offsetof(sub_56d09d0_rcx,inlineBuffer)==0x38); static_assert(offsetof(sub_56d09d0_rcx,ownedObject)==0x70); static_assert(offsetof(sub_56d09d0_rcx,sourceVtable)==0x78); static_assert(offsetof(sub_56d09d0_rcx,sourceData)==0x80); static_assert(offsetof(sub_56d09d0_rcx,zero90)==0x90); static_assert(offsetof(sub_56d09d0_rcx,zeroa0)==0xa0); static_assert(offsetof(sub_56d09d0_rcx,flags)==0xa8); static_assert(offsetof(sub_56d09d0_rcx,sourceExtra)==0xb0); static_assert(offsetof(sub_56d09d0_rcx,sourceBlock1)==0xb8); static_assert(offsetof(sub_56d09d0_rcx,sourceBlock2)==0xc8); static_assert(offsetof(sub_56d09d0_rcx,sourceBlock3)==0xd8); static_assert(offsetof(sub_56d09d0_rcx,textInline)==0xe8); static_assert(offsetof(sub_56d09d0_rcx,textSize)==0xf8); static_assert(offsetof(sub_56d09d0_rdx,object)==0x38); static_assert(offsetof(sub_56d09d0_r8,data)==0); static_assert(offsetof(sub_56d09d0_r8,size)==8); static_assert(offsetof(sub_56d09d0_r9,flags)==0x30); static_assert(offsetof(sub_56d09d0_r9,extra)==0x38); static_assert(offsetof(sub_56d09d0_r9,block1)==0x40); static_assert(offsetof(sub_56d09d0_r9,block2)==0x50); static_assert(offsetof(sub_56d09d0_r9,block3)==0x60);
uintptr_t sub_56d09d0(sub_56d09d0_rcx*,sub_56d09d0_rdx*,sub_56d09d0_r8*,sub_56d09d0_r9*);
}
