// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ColorTemperatureEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__SoftwareRenderGhidraQ_adjustor{8}
// Address: 180008c90   Size: 9 bytes
// Mangled: ?SoftwareRender@ColorTemperatureEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__ColorTemperatureEffectCom__SoftwareRenderGh_adjustor_8 (struct API__IBufferSource
   const * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__SoftwareRender_adjustor_8__
          (ColorTemperatureEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = CurveEffectCom__SoftwareRender
                    ((CurveEffectCom *)&self[-1].field_0x30,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__dtor_ColorTemperatureEffectCom
// Address: 18005c120   Size: 86 bytes
// Mangled: ??1ColorTemperatureEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl
   ImagingEngine__ColorTemperatureEffectCom__dtor_ColorTemperatureEffectCom(void) __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureEffectCom__dtor_ColorTemperatureEffectCom
          (ColorTemperatureEffectCom *self)

{
  self->vftable = (ColorTemperatureEffectCom_vtbl *)&ImagingEngine_ColorTemperatureEffectCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18005c1a0   Size: 9 bytes
// Mangled: ??_EColorTemperatureEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl
   ImagingEngine__ColorTemperatureEffectCom__Gh_vector_deleting_destructorGh_adjustor_8 (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__ColorTemperatureEffectCom___vector_deleting_destructor__adjustor_8__
          (ColorTemperatureEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ColorTemperatureEffectCom___scalar_deleting_destructor_((ColorTemperatureEffectCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom::GhidraQ_scalar_deleting_destructor
// Address: 18005c28c   Size: 52 bytes
// Mangled: ??_GColorTemperatureEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ColorTemperatureEffectCom::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorTemperatureEffectCom___scalar_deleting_destructor_
          (ColorTemperatureEffectCom *self,uint param_1)

{
  ColorTemperatureEffectCom__dtor_ColorTemperatureEffectCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__AdjustSceneTemperatureAndTint
// Address: 18005c330   Size: 88 bytes
// Mangled: ?AdjustSceneTemperatureAndTint@ColorTemperatureEffectCom@ImagingEngine@@UEAAJPEBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorTemperatureEffectCom__AdjustSceneTemperatureAndTint(struct API__ColorF const
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__AdjustSceneTemperatureAndTint
          (ColorTemperatureEffectCom *self,ColorF *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ColorTemperatureEffect__AdjustSceneTemperatureAndTint
              ((ColorTemperatureEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__CalculateSceneTemperatureAndTint
// Address: 18005c4a0   Size: 129 bytes
// Mangled: ?CalculateSceneTemperatureAndTint@ColorTemperatureEffectCom@ImagingEngine@@UEBAJPEBUColorF@API@@PEAM1@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorTemperatureEffectCom__CalculateSceneTemperatureAndTint(struct API__ColorF
   const * __ptr64,float * __ptr64,float * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__CalculateSceneTemperatureAndTint
          (ColorTemperatureEffectCom *self,ColorF *param_1,float *param_2,float *param_3)

{
  long lVar1;
  uint local_res10 [2];
  
  if (((param_1 == (ColorF *)0x0) || (param_2 == (float *)0x0)) || (param_3 == (float *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ColorTemperatureEffect__CalculateSceneTemperatureAndTint
              ((ColorTemperatureEffect *)self->field_0x28,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__GetCameraSettingsColorTemperature
// Address: 18005c940   Size: 84 bytes
// Mangled: ?GetCameraSettingsColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorTemperatureEffectCom__GetCameraSettingsColorTemperature(float * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__GetCameraSettingsColorTemperature
          (ColorTemperatureEffectCom *self,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(self->field_0x28 + 0x24);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__GetCameraSettingsGreenTint
// Address: 18005c9c0   Size: 84 bytes
// Mangled: ?GetCameraSettingsGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorTemperatureEffectCom__GetCameraSettingsGreenTint(float * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__GetCameraSettingsGreenTint
          (ColorTemperatureEffectCom *self,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(self->field_0x28 + 0x2c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__GetCurve
// Address: 18005ca40   Size: 150 bytes
// Mangled: ?GetCurve@ColorTemperatureEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorTemperatureEffectCom__GetCurve(enum
   API__ChannelIndex,struct API__PointF * __ptr64,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__GetCurve
          (ColorTemperatureEffectCom *self,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  ColorTemperatureEffect *this_00;
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if ((param_3 == 0) || (param_2 != (PointF *)0x0)) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      this_00 = (ColorTemperatureEffect *)self->field_0x28;
      ColorTemperatureEffect__EnsureBaseEffectData(this_00);
      CurveContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect__GetCurve
                ((CurveContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect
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
// ImagingEngine__ColorTemperatureEffectCom__GetEffectName
// Address: 18005cb00   Size: 61 bytes
// Mangled: ?GetEffectName@ColorTemperatureEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorTemperatureEffectCom__GetEffectName(unsigned
   short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__GetEffectName
          (ColorTemperatureEffectCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"ColorTemperatureEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__GetPointCount
// Address: 18005cb50   Size: 125 bytes
// Mangled: ?GetPointCount@ColorTemperatureEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorTemperatureEffectCom__GetPointCount(enum
   API__ChannelIndex,unsigned int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__GetPointCount
          (ColorTemperatureEffectCom *self,ChannelIndex param_1,uint *param_2)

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
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      this_00 = (ColorTemperatureEffect *)self->field_0x28;
      ColorTemperatureEffect__EnsureBaseEffectData(this_00);
      uVar2 = CurveContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect__GetPointCount((CurveContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect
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
// ImagingEngine__ColorTemperatureEffectCom__GetSceneColorTemperature
// Address: 18005cbf0   Size: 84 bytes
// Mangled: ?GetSceneColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorTemperatureEffectCom__GetSceneColorTemperature(float * __ptr64)const __ptr64
    */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__GetSceneColorTemperature
          (ColorTemperatureEffectCom *self,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(self->field_0x28 + 0x20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__GetSceneGreenTint
// Address: 18005cc70   Size: 84 bytes
// Mangled: ?GetSceneGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UEBAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorTemperatureEffectCom__GetSceneGreenTint(float *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__GetSceneGreenTint
          (ColorTemperatureEffectCom *self,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(self->field_0x28 + 0x28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__SetCameraSettingsColorTemperature
// Address: 18005d010   Size: 96 bytes
// Mangled: ?SetCameraSettingsColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorTemperatureEffectCom__SetCameraSettingsColorTemperature(float) __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__SetCameraSettingsColorTemperature
          (ColorTemperatureEffectCom *self,float param_1)

{
  bool bVar1;
  long lVar2;
  ulong in_EDX;
  uint local_res18 [4];
  
  bVar1 = ColorTemperatureEffect__IsValidTemperature(param_1);
  if (bVar1) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,in_EDX);
    ColorTemperatureEffect__SetCameraSettingsColorTemperature
              ((ColorTemperatureEffect *)self->field_0x28,param_1);
    _controlfp(local_res18[0],0x308031f);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__SetCameraSettingsGreenTint
// Address: 18005d150   Size: 107 bytes
// Mangled: ?SetCameraSettingsGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorTemperatureEffectCom__SetCameraSettingsGreenTint(float) __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__SetCameraSettingsGreenTint
          (ColorTemperatureEffectCom *self,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (ABS(param_1) <= 1e+06) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    ColorTemperatureEffect__SetCameraSettingsGreenTint
              ((ColorTemperatureEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__SetSceneColorTemperature
// Address: 18005d290   Size: 96 bytes
// Mangled: ?SetSceneColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorTemperatureEffectCom__SetSceneColorTemperature(float) __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__SetSceneColorTemperature
          (ColorTemperatureEffectCom *self,float param_1)

{
  bool bVar1;
  long lVar2;
  ulong in_EDX;
  uint local_res18 [4];
  
  bVar1 = ColorTemperatureEffect__IsValidTemperature(param_1);
  if (bVar1) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,in_EDX);
    ColorTemperatureEffect__SetSceneColorTemperature
              ((ColorTemperatureEffect *)self->field_0x28,param_1);
    _controlfp(local_res18[0],0x308031f);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__SetSceneGreenTint
// Address: 18005d3d0   Size: 107 bytes
// Mangled: ?SetSceneGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorTemperatureEffectCom__SetSceneGreenTint(float)
   __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureEffectCom__SetSceneGreenTint
          (ColorTemperatureEffectCom *self,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (ABS(param_1) <= 1e+06) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    ColorTemperatureEffect__SetSceneGreenTint((ColorTemperatureEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

