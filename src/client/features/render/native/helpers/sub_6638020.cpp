// LIFT 0x6638020 size 0x4b7 1.26.62.01 sub_6638020
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6638020.h"
#include "client/features/render/native/helpers/sub_74cb90.h"
#include <cstring>
extern "C" void* sub_eec6ed0(void*, int, std::size_t);
extern "C" void* sub_eec6de0(void*, const void*, std::size_t);
extern "C" void sub_eec59e0();
namespace native::helpers {
LIFT_FN(sub_6638020, "sub_6638020", 0x6638020, sub_6638020, nullptr);
#if 0
0x663807b call 0xEEC6ED0
0x663821c call qword ptr [0xF99FFA0]
0x6638281 call qword ptr [0xF99FFA0]
0x66382c2 call qword ptr [0xF99FFA0]
0x6638302 call qword ptr [0xF99FFA0]
0x663833f call 0xEEC6DE0
0x6638355 call 0x74CB90
0x66384cb call 0xEEC59E0
0x66384d1 call 0xEEC59E0
#endif
void sub_6638020(sub_6638020_rcx* s,float a1,float a2,float a3) {
 // 0x6638020..0x6638084
 std::int64_t count=s->f728;
 if(s->f28!=(std::uint64_t)count){sub_eec6ed0((char*)s+0x30,0,0x650);s->f28=count;}
 // 0x6638084..0x66380a3
 bool flag=(a1>a2)&&(s->f72c!=0);float value=flag?a1:a2;
 // 0x66380a3..0x6638131
 float t=::native::gameData<float>(0xF09BE3C);t=t<s->f20?t:s->f20;
 s->f6fc=value<=a3;value=value>a3?value:a3;s->f750=a1;s->f74c=a2;s->f744=a3;s->f748=flag;s->f6f0=s->f70c;
 if(value>0.0f&&!(::native::gameData<float>(0xF07D0F8)<value)){if(s->f8){float x=s->f4;value=(value-x)*s->f0+x;s->f4=value;}else{s->f4=value;s->f8=1;}s->f734=value;}
 // 0x6638131..0x6638199
 if(t>0.0f&&!(::native::gameData<float>(0xF07D0F8)<t)){if(s->f14){float x=s->f10;s->f10=(t-x)*s->fc+x;}else{s->f10=t;s->f14=1;}}
 // 0x6638199..0x6638206
 double sample=(t-s->f20)>s->f724?*reinterpret_cast<double*>(::native::imageBase()+0xEEC8068):0.0;
 std::uint64_t ix=s->f678++;std::uint32_t slot=static_cast<std::uint32_t>(ix-((ix/200)*200));double sum=s->f670-*reinterpret_cast<double*>(reinterpret_cast<char*>(s)+0x30+slot*8);*reinterpret_cast<double*>(reinterpret_cast<char*>(s)+0x30+slot*8)=sample;s->f670=sum+sample;
 // 0x6638206..0x6638227
 // 0x6638227..0x66382a8
 float* first=s->f680;float* last=s->f688;std::int64_t n=last-first;while(n>0){std::int64_t m=n/2;float q=first[m];if(q<t){first+=m+1;n-=m+1;}else n=m;}
 // 0x66382a8..0x66382c8
 // 0x66382c8..0x6638369
 // 0x6638369..0x66384a5
 float now=a3;float result=0;s->f6e4=0;
 if(now>0&&!(::native::gameData<float>(0xF07D0F8)<now)){std::uint32_t limit=s->f678<200?(std::uint32_t)s->f678:200;if(s->f718<limit){switch(s->f714){case 1:result=now-s->f6f4;break;case 2:result=now-s->f6ec;break;case 3:result=now-s->f704;break;}result*=s->f710;if(s->f700==1){float k=result>0?result:*reinterpret_cast<float*>(::native::imageBase()+0xEEC8060);result*=k;}s->f6e4=result;}s->f73c=result;s->f730=s->f6d8;s->f738=s->f72d?::native::gameData<float>(0xEF1D470):result+s->f6d8;s->f6ec=now;if(s->f6f8){float old=s->f6f4;s->f6f4=(now-old)*s->f6f0+old;}else{s->f6f4=now;s->f6f8=1;}}
 // 0x66384a5..0x66384ca
}
}
