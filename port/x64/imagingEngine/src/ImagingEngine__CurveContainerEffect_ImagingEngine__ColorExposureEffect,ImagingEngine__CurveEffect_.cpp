// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CurveContainerEffect<ImagingEngine__ColorExposureEffect,ImagingEngine__CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine__CurveContainerEffect<ImagingEngine__ColorExposureEffect,ImagingEngine__CurveEffect>::GetCurve
// Address: 18005b6e4   Size: 73 bytes
// Mangled: ?GetCurve@?$CurveContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@QEBAXW4ChannelIndex@API@@PEAUPointF@4@I@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__CurveContainerEffect<class
   ImagingEngine__ColorExposureEffect,class ImagingEngine__CurveEffect>::GetCurve(enum
   API__ChannelIndex,struct API__PointF * __ptr64,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine__CurveContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect__GetCurve(CurveContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect *self,
        ChannelIndex param_1,PointF *param_2,uint param_3)

{
  ColorExposureEffect__EnsureBaseEffectData((ColorExposureEffect *)self);
  ImagingEngine__CurveEffect__GetCurve((CurveEffect *)self->field_0x18,param_1,param_2,param_3);
  return;
}

// ==========================================================================
// ImagingEngine__CurveContainerEffect<ImagingEngine__ColorExposureEffect,ImagingEngine__CurveEffect>::GetPointCount
// Address: 18005b834   Size: 44 bytes
// Mangled: ?GetPointCount@?$CurveContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@QEBAIW4ChannelIndex@API@@@Z
// ==========================================================================
/* public: unsigned int __cdecl ImagingEngine__CurveContainerEffect<class
   ImagingEngine__ColorExposureEffect,class ImagingEngine__CurveEffect>::GetPointCount(enum
   API__ChannelIndex)const __ptr64 */

uint __thiscall
ImagingEngine__CurveContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect__GetPointCount(CurveContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect
              *self,ChannelIndex param_1)

{
  ColorExposureEffect__EnsureBaseEffectData((ColorExposureEffect *)self);
  return *(uint *)((longlong)(int)param_1 * 0x20 + 0x28 + self->field_0x18);
}

