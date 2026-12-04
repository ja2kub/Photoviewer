// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorTemperatureEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::SoftwareRender`adjustor{8}'
// Address: 180008c90   Size: 9 bytes
// Mangled: ?SoftwareRender@ColorTemperatureEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::ColorTemperatureEffectCom::SoftwareRender`adjustor{8}' (struct API::IBufferSource
   const * __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::SoftwareRender_adjustor_8__
          (ColorTemperatureEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = CurveEffectCom::SoftwareRender
                    ((CurveEffectCom *)&this[-1].field_0x30,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::~ColorTemperatureEffectCom
// Address: 18005c120   Size: 86 bytes
// Mangled: ??1ColorTemperatureEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl
   ImagingEngine::ColorTemperatureEffectCom::~ColorTemperatureEffectCom(void) __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureEffectCom::~ColorTemperatureEffectCom
          (ColorTemperatureEffectCom *this)

{
  this->vftable = (ColorTemperatureEffectCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 18005c1a0   Size: 9 bytes
// Mangled: ??_EColorTemperatureEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl
   ImagingEngine::ColorTemperatureEffectCom::`vector deleting destructor'`adjustor{8}' (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::ColorTemperatureEffectCom::_vector_deleting_destructor__adjustor_8__
          (ColorTemperatureEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ColorTemperatureEffectCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::`scalar_deleting_destructor'
// Address: 18005c28c   Size: 52 bytes
// Mangled: ??_GColorTemperatureEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ColorTemperatureEffectCom::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ColorTemperatureEffectCom::_scalar_deleting_destructor_
          (ColorTemperatureEffectCom *this,uint param_1)

{
  ~ColorTemperatureEffectCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::AdjustSceneTemperatureAndTint
// Address: 18005c330   Size: 88 bytes
// Mangled: ?AdjustSceneTemperatureAndTint@ColorTemperatureEffectCom@ImagingEngine@@UEAAJPEBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::ColorTemperatureEffectCom::AdjustSceneTemperatureAndTint(struct API::ColorF const
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::AdjustSceneTemperatureAndTint
          (ColorTemperatureEffectCom *this,ColorF *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ColorTemperatureEffect::AdjustSceneTemperatureAndTint
              ((ColorTemperatureEffect *)this->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::CalculateSceneTemperatureAndTint
// Address: 18005c4a0   Size: 129 bytes
// Mangled: ?CalculateSceneTemperatureAndTint@ColorTemperatureEffectCom@ImagingEngine@@UEBAJPEBUColorF@API@@PEAM1@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::ColorTemperatureEffectCom::CalculateSceneTemperatureAndTint(struct API::ColorF
   const * __ptr64,float * __ptr64,float * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::CalculateSceneTemperatureAndTint
          (ColorTemperatureEffectCom *this,ColorF *param_1,float *param_2,float *param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (((param_1 == (ColorF *)0x0) || (param_2 == (float *)0x0)) || (param_3 == (float *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ColorTemperatureEffect::CalculateSceneTemperatureAndTint
              ((ColorTemperatureEffect *)this->field_0x28,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetCameraSettingsColorTemperature
// Address: 18005c940   Size: 84 bytes
// Mangled: ?GetCameraSettingsColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::ColorTemperatureEffectCom::GetCameraSettingsColorTemperature(float * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::GetCameraSettingsColorTemperature
          (ColorTemperatureEffectCom *this,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(this->field_0x28 + 0x24);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetCameraSettingsGreenTint
// Address: 18005c9c0   Size: 84 bytes
// Mangled: ?GetCameraSettingsGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::ColorTemperatureEffectCom::GetCameraSettingsGreenTint(float * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::GetCameraSettingsGreenTint
          (ColorTemperatureEffectCom *this,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(this->field_0x28 + 0x2c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetCurve
// Address: 18005ca40   Size: 150 bytes
// Mangled: ?GetCurve@ColorTemperatureEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorTemperatureEffectCom::GetCurve(enum
   API::ChannelIndex,struct API::PointF * __ptr64,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::GetCurve
          (ColorTemperatureEffectCom *this,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  ColorTemperatureEffect *this_00;
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if ((param_3 == 0) || (param_2 != (PointF *)0x0)) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      this_00 = (ColorTemperatureEffect *)this->field_0x28;
      ColorTemperatureEffect::EnsureBaseEffectData(this_00);
      CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::GetCurve
                ((CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>
                  *)this_00->field_0x18,param_1,param_2,param_3);
      _controlfp(local_res10[0],0x308031f);
      lVar1 = 0;
    }
    else {
      lVar1 = -0x7fffbffd;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetEffectName
// Address: 18005cb00   Size: 61 bytes
// Mangled: ?GetEffectName@ColorTemperatureEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorTemperatureEffectCom::GetEffectName(unsigned
   short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::GetEffectName
          (ColorTemperatureEffectCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"ColorTemperatureEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetPointCount
// Address: 18005cb50   Size: 125 bytes
// Mangled: ?GetPointCount@ColorTemperatureEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorTemperatureEffectCom::GetPointCount(enum
   API::ChannelIndex,unsigned int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::GetPointCount
          (ColorTemperatureEffectCom *this,ChannelIndex param_1,uint *param_2)

{
  ColorTemperatureEffect *this_00;
  long lVar1;
  uint uVar2;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if (param_2 == (uint *)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      this_00 = (ColorTemperatureEffect *)this->field_0x28;
      ColorTemperatureEffect::EnsureBaseEffectData(this_00);
      uVar2 = CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::
              GetPointCount((CurveContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>
                             *)this_00->field_0x18,param_1);
      *param_2 = uVar2;
      _controlfp(local_res10[0],0x308031f);
      lVar1 = 0;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetSceneColorTemperature
// Address: 18005cbf0   Size: 84 bytes
// Mangled: ?GetSceneColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::ColorTemperatureEffectCom::GetSceneColorTemperature(float * __ptr64)const __ptr64
    */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::GetSceneColorTemperature
          (ColorTemperatureEffectCom *this,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(this->field_0x28 + 0x20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetSceneGreenTint
// Address: 18005cc70   Size: 84 bytes
// Mangled: ?GetSceneGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorTemperatureEffectCom::GetSceneGreenTint(float *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::GetSceneGreenTint
          (ColorTemperatureEffectCom *this,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(this->field_0x28 + 0x28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsColorTemperature
// Address: 18005d010   Size: 96 bytes
// Mangled: ?SetCameraSettingsColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsColorTemperature(float) __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsColorTemperature
          (ColorTemperatureEffectCom *this,float param_1)

{
  bool bVar1;
  long lVar2;
  ulong in_EDX;
  uint local_res18 [4];
  
  bVar1 = ColorTemperatureEffect::IsValidTemperature(param_1);
  if (bVar1) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,in_EDX);
    ColorTemperatureEffect::SetCameraSettingsColorTemperature
              ((ColorTemperatureEffect *)this->field_0x28,param_1);
    _controlfp(local_res18[0],0x308031f);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsGreenTint
// Address: 18005d150   Size: 107 bytes
// Mangled: ?SetCameraSettingsGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsGreenTint(float) __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsGreenTint
          (ColorTemperatureEffectCom *this,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (ABS(param_1) <= 1e+06) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    ColorTemperatureEffect::SetCameraSettingsGreenTint
              ((ColorTemperatureEffect *)this->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::SetSceneColorTemperature
// Address: 18005d290   Size: 96 bytes
// Mangled: ?SetSceneColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine::ColorTemperatureEffectCom::SetSceneColorTemperature(float) __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::SetSceneColorTemperature
          (ColorTemperatureEffectCom *this,float param_1)

{
  bool bVar1;
  long lVar2;
  ulong in_EDX;
  uint local_res18 [4];
  
  bVar1 = ColorTemperatureEffect::IsValidTemperature(param_1);
  if (bVar1) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,in_EDX);
    ColorTemperatureEffect::SetSceneColorTemperature
              ((ColorTemperatureEffect *)this->field_0x28,param_1);
    _controlfp(local_res18[0],0x308031f);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::SetSceneGreenTint
// Address: 18005d3d0   Size: 107 bytes
// Mangled: ?SetSceneGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorTemperatureEffectCom::SetSceneGreenTint(float)
   __ptr64 */

long __thiscall
ImagingEngine::ColorTemperatureEffectCom::SetSceneGreenTint
          (ColorTemperatureEffectCom *this,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (ABS(param_1) <= 1e+06) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    ColorTemperatureEffect::SetSceneGreenTint((ColorTemperatureEffect *)this->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

