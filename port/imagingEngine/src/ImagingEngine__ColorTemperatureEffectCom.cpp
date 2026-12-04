// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ColorTemperatureEffectCom
#include "../compat.h"

// ==========================================================================
// SetReceiver
// Address: 100387b0   Size: 15 bytes
// Mangled: ?SetReceiver@ColorTemperatureEffectCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorTemperatureEffectCom_SetReceiver(struct
   IEffectEventReceiver *) */

long ImagingEngine_ColorTemperatureEffectCom_SetReceiver(IEffectEventReceiver *param_1)

{
  long lVar1;
  IEffectEventReceiver *in_stack_00000008;
  
  lVar1 = EffectToCom__SetReceiver((EffectToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ColorTemperatureEffectCom__DoesModifyContext
// Address: 100387f0   Size: 15 bytes
// Mangled: ?DoesModifyContext@ColorTemperatureEffectCom@ImagingEngine@@UAGJIPAH@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorTemperatureEffectCom_DoesModifyContext(unsigned int,int *) */

long ImagingEngine_ColorTemperatureEffectCom_DoesModifyContext(uint param_1,int *param_2)

{
  long lVar1;
  int *in_stack_0000000c;
  
  lVar1 = EffectToCom__DoesModifyContext
                    ((EffectToCom *)(param_1 + 4),(uint)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ColorTemperatureEffectCom__ModifyContext
// Address: 10038810   Size: 15 bytes
// Mangled: ?ModifyContext@ColorTemperatureEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorTemperatureEffectCom_ModifyContext(struct
   IBufferSource const *,unsigned int,struct ViewContext *) */

long ImagingEngine_ColorTemperatureEffectCom_ModifyContext
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  ViewContext *in_stack_00000010;
  
  lVar1 = EffectToCom__ModifyContext
                    ((EffectToCom *)(param_1 + 4),(IBufferSource *)param_2,(uint)param_3,
                     in_stack_00000010);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__SetReceiverGhidraQ_adjustor_4
// Address: 1003ec80   Size: 10 bytes
// Mangled: ?SetReceiver@ColorTemperatureEffectCom@ImagingEngine@@W3AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_ColorTemperatureEffectCom_SetReceiver_adjustor_4 (struct
   IEffectEventReceiver *) */

long ImagingEngine__ColorTemperatureEffectCom__SetReceiver_adjustor_4__
               (IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__GetEffectName
// Address: 100a19b0   Size: 52 bytes
// Mangled: ?GetEffectName@ColorTemperatureEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorTemperatureEffectCom_GetEffectName(unsigned
   short * *) */

long ImagingEngine_ColorTemperatureEffectCom_GetEffectName
               (ColorTemperatureEffectCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ColorTemperatureEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__GhidraQ_vector_deleting_destructor
// Address: 100a19f0   Size: 82 bytes
// Mangled: ??_EColorTemperatureEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ColorTemperatureEffectCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ColorTemperatureEffectCom___vector_deleting_destructor_
          (ColorTemperatureEffectCom *self,uint param_1)

{
  self->vftable = (ColorTemperatureEffectCom_vtbl *)&_vftable_;
  *(undefined ***)&self->field_0x4 = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  *(undefined ***)&self->field_0x4 = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// GetPointCount
// Address: 100a1fb0   Size: 211 bytes
// Mangled: ?GetPointCount@ColorTemperatureEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@PAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorTemperatureEffectCom_GetPointCount(enum
   ChannelIndex,unsigned int *)const  */

long ImagingEngine_ColorTemperatureEffectCom_GetPointCount
               (ColorTemperatureEffectCom *self,ChannelIndex param_2,uint *param_3)

{
  ColorTemperatureEffect *this_00;
  ColorExposureEffect *this_01;
  FPUStateSaver local_14 [4];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0f40;
  local_10 = ExceptionList;
  if (3 < param_2) {
    return -0x7ff8ffa9;
  }
  if (param_3 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_14);
  _control87(0x8001f,0x8031f);
  this_00 = *(ColorTemperatureEffect **)((int)&self->field_0x10 + 4);
  local_8 = 1;
  ColorTemperatureEffect__EnsureBaseEffectData(this_00);
  this_01 = *(ColorExposureEffect **)&this_00->field_0xc;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  ColorExposureEffect__EnsureBaseEffectData(this_01);
  *param_3 = *(uint *)(*(int *)&this_01->field_0xc + 0x14 + param_2 * 0x10);
  FPUStateSaver__dtor_FPUStateSaver(local_14);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetCurve
// Address: 100a2090   Size: 232 bytes
// Mangled: ?GetCurve@ColorTemperatureEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@PAUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorTemperatureEffectCom_GetCurve(enum
   ChannelIndex,struct PointF *,unsigned int)const  */

long ImagingEngine_ColorTemperatureEffectCom_GetCurve
               (ColorTemperatureEffectCom *self,ChannelIndex param_2,PointF *param_3,uint param_4)

{
  ColorTemperatureEffect *this_00;
  ColorExposureEffect *this_01;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0f7d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (3 < param_2) {
    return -0x7ff8ffa9;
  }
  if ((param_4 == 0) || (param_3 != (PointF *)0x0)) {
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    this_00 = *(ColorTemperatureEffect **)((int)&self->field_0x10 + 4);
    ColorTemperatureEffect__EnsureBaseEffectData(this_00);
    this_01 = *(ColorExposureEffect **)&this_00->field_0xc;
    ColorExposureEffect__EnsureBaseEffectData(this_01);
    CurveEffect__GetCurve(*(CurveEffect **)&this_01->field_0xc,param_2,param_3,param_4);
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7fffbffd;
}

// ==========================================================================
// SetCameraSettingsColorTemperature
// Address: 100a21c0   Size: 190 bytes
// Mangled: ?SetCameraSettingsColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorTemperatureEffectCom_SetCameraSettingsColorTemperature(float) */

long ImagingEngine_ColorTemperatureEffectCom_SetCameraSettingsColorTemperature
               (ColorTemperatureEffectCom *self,float param_2)

{
  Effect *this_00;
  FPUStateSaver local_14 [4];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0fad;
  local_10 = ExceptionList;
  if ((1500.0 <= param_2) && (param_2 <= 15000.0)) {
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_14);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    this_00 = *(Effect **)((int)&self->field_0x10 + 4);
    if (*(float *)&this_00[1].field_0x4 != param_2) {
      *(float *)&this_00[1].field_0x4 = param_2;
      local_8 = 2;
      this_00[2].field_0x4 = 0;
      Effect__EffectChanged(this_00);
    }
    FPUStateSaver__dtor_FPUStateSaver(local_14);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// SetSceneColorTemperature
// Address: 100a2290   Size: 190 bytes
// Mangled: ?SetSceneColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorTemperatureEffectCom_SetSceneColorTemperature(float) */

long ImagingEngine_ColorTemperatureEffectCom_SetSceneColorTemperature
               (ColorTemperatureEffectCom *self,float param_2)

{
  Effect *this_00;
  FPUStateSaver local_14 [4];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0fad;
  local_10 = ExceptionList;
  if ((1500.0 <= param_2) && (param_2 <= 15000.0)) {
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_14);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    this_00 = *(Effect **)((int)&self->field_0x10 + 4);
    if ((float)(intptr_t)this_00[1].vftable != param_2) {
      this_00[1].vftable = (Effect_vtbl *)(long long)param_2;
      local_8 = 2;
      this_00[2].field_0x4 = 0;
      Effect__EffectChanged(this_00);
    }
    FPUStateSaver__dtor_FPUStateSaver(local_14);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// SetCameraSettingsGreenTint
// Address: 100a2360   Size: 192 bytes
// Mangled: ?SetCameraSettingsGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorTemperatureEffectCom_SetCameraSettingsGreenTint(float) */

long ImagingEngine_ColorTemperatureEffectCom_SetCameraSettingsGreenTint
               (ColorTemperatureEffectCom *self,float param_2)

{
  Effect *this_00;
  FPUStateSaver local_14 [4];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0fad;
  local_10 = ExceptionList;
  if (1e+06 < ABS(param_2)) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_14);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&self->field_0x10 + 4);
  if (*(float *)((int)&this_00[1].field_0x8 + 4) != param_2) {
    *(float *)((int)&this_00[1].field_0x8 + 4) = param_2;
    local_8 = 2;
    this_00[2].field_0x4 = 0;
    Effect__EffectChanged(this_00);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_14);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SetSceneGreenTint
// Address: 100a2430   Size: 192 bytes
// Mangled: ?SetSceneGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorTemperatureEffectCom_SetSceneGreenTint(float)
    */

long ImagingEngine_ColorTemperatureEffectCom_SetSceneGreenTint
               (ColorTemperatureEffectCom *self,float param_2)

{
  Effect *this_00;
  FPUStateSaver local_14 [4];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0fad;
  local_10 = ExceptionList;
  if (1e+06 < ABS(param_2)) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_14);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&self->field_0x10 + 4);
  if (*(float *)&this_00[1].field_0x8 != param_2) {
    *(float *)&this_00[1].field_0x8 = param_2;
    local_8 = 2;
    this_00[2].field_0x4 = 0;
    Effect__EffectChanged(this_00);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_14);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetCameraSettingsGreenTint
// Address: 100a2500   Size: 81 bytes
// Mangled: ?GetCameraSettingsGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UBGJPAM@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorTemperatureEffectCom_GetCameraSettingsGreenTint(float *)const  */

long ImagingEngine_ColorTemperatureEffectCom_GetCameraSettingsGreenTint
               (ColorTemperatureEffectCom *self,float *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (float *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(float *)(*(int *)((int)&self->field_0x10 + 4) + 0x1c);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// GetSceneGreenTint
// Address: 100a2560   Size: 81 bytes
// Mangled: ?GetSceneGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UBGJPAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorTemperatureEffectCom_GetSceneGreenTint(float *)const  */

long ImagingEngine_ColorTemperatureEffectCom_GetSceneGreenTint
               (ColorTemperatureEffectCom *self,float *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (float *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(float *)(*(int *)((int)&self->field_0x10 + 4) + 0x18);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// AdjustSceneTemperatureAndTint
// Address: 100a25c0   Size: 158 bytes
// Mangled: ?AdjustSceneTemperatureAndTint@ColorTemperatureEffectCom@ImagingEngine@@UAGJPBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorTemperatureEffectCom_AdjustSceneTemperatureAndTint(struct ColorF const
   *) */

long ImagingEngine_ColorTemperatureEffectCom_AdjustSceneTemperatureAndTint
               (ColorTemperatureEffectCom *self,ColorF *param_2)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0fdd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ColorF *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ColorTemperatureEffect__AdjustSceneTemperatureAndTint
            (*(ColorTemperatureEffect **)((int)&self->field_0x10 + 4),param_2);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// CalculateSceneTemperatureAndTint
// Address: 100a26b0   Size: 188 bytes
// Mangled: ?CalculateSceneTemperatureAndTint@ColorTemperatureEffectCom@ImagingEngine@@UBGJPBUColorF@API@@PAM1@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorTemperatureEffectCom_CalculateSceneTemperatureAndTint(struct ColorF
   const *,float *,float *)const  */

long ImagingEngine_ColorTemperatureEffectCom_CalculateSceneTemperatureAndTint
               (ColorTemperatureEffectCom *self,ColorF *param_2,float *param_3,float *param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c100d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (((param_2 == (ColorF *)0x0) || (param_3 == (float *)0x0)) || (param_4 == (float *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ColorTemperatureEffect__CalculateSceneTemperatureAndTint
            (*(ColorTemperatureEffect **)((int)&self->field_0x10 + 4),param_2,param_3,param_4);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100a2d30   Size: 8 bytes
// Mangled: ??_EColorTemperatureEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ColorTemperatureEffectCom__GhidraQ_vector____deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__ColorTemperatureEffectCom___vector_deleting_destructor__adjustor_4__
          (ColorTemperatureEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((ColorTemperatureEffectCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

