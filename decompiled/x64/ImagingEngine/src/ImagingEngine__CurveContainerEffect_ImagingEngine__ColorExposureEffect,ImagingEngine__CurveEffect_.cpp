// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::GetCurve
// Address: 18005b6e4   Size: 73 bytes
// Mangled: ?GetCurve@?$CurveContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@QEBAXW4ChannelIndex@API@@PEAUPointF@4@I@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::CurveContainerEffect<class
   ImagingEngine::ColorExposureEffect,class ImagingEngine::CurveEffect>::GetCurve(enum
   API::ChannelIndex,struct API::PointF * __ptr64,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine::CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::
GetCurve(CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect> *this,
        ChannelIndex param_1,PointF *param_2,uint param_3)

{
  ColorExposureEffect::EnsureBaseEffectData((ColorExposureEffect *)this);
  CurveEffect::GetCurve((CurveEffect *)this->field_0x18,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// ImagingEngine::CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::GetPointCount
// Address: 18005b834   Size: 44 bytes
// Mangled: ?GetPointCount@?$CurveContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@QEBAIW4ChannelIndex@API@@@Z
// ==========================================================================
/* public: unsigned int __cdecl ImagingEngine::CurveContainerEffect<class
   ImagingEngine::ColorExposureEffect,class ImagingEngine::CurveEffect>::GetPointCount(enum
   API::ChannelIndex)const __ptr64 */

uint __thiscall
ImagingEngine::CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::
GetPointCount(CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>
              *this,ChannelIndex param_1)

{
  ColorExposureEffect::EnsureBaseEffectData((ColorExposureEffect *)this);
  return *(uint *)((longlong)(int)param_1 * 0x20 + 0x28 + this->field_0x18);
}

