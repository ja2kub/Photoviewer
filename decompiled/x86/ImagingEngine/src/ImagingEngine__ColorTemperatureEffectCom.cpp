// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorTemperatureEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::SetReceiver
// Address: 100387b0   Size: 15 bytes
// Mangled: ?SetReceiver@ColorTemperatureEffectCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorTemperatureEffectCom::SetReceiver(struct
   API::IEffectEventReceiver *) */

long ImagingEngine::ColorTemperatureEffectCom::SetReceiver(IEffectEventReceiver *param_1)

{
  long lVar1;
  IEffectEventReceiver *in_stack_00000008;
  
  lVar1 = EffectToCom::SetReceiver((EffectToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::DoesModifyContext
// Address: 100387f0   Size: 15 bytes
// Mangled: ?DoesModifyContext@ColorTemperatureEffectCom@ImagingEngine@@UAGJIPAH@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorTemperatureEffectCom::DoesModifyContext(unsigned int,int *) */

long ImagingEngine::ColorTemperatureEffectCom::DoesModifyContext(uint param_1,int *param_2)

{
  long lVar1;
  int *in_stack_0000000c;
  
  lVar1 = EffectToCom::DoesModifyContext
                    ((EffectToCom *)(param_1 + 4),(uint)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::ModifyContext
// Address: 10038810   Size: 15 bytes
// Mangled: ?ModifyContext@ColorTemperatureEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorTemperatureEffectCom::ModifyContext(struct
   API::IBufferSource const *,unsigned int,struct API::ViewContext *) */

long ImagingEngine::ColorTemperatureEffectCom::ModifyContext
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  ViewContext *in_stack_00000010;
  
  lVar1 = EffectToCom::ModifyContext
                    ((EffectToCom *)(param_1 + 4),(IBufferSource *)param_2,(uint)param_3,
                     in_stack_00000010);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::SetReceiver`adjustor{4}'
// Address: 1003ec80   Size: 10 bytes
// Mangled: ?SetReceiver@ColorTemperatureEffectCom@ImagingEngine@@W3AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::ColorTemperatureEffectCom::SetReceiver`adjustor{4}' (struct
   API::IEffectEventReceiver *) */

long ImagingEngine::ColorTemperatureEffectCom::SetReceiver_adjustor_4__
               (IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetEffectName
// Address: 100a19b0   Size: 52 bytes
// Mangled: ?GetEffectName@ColorTemperatureEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorTemperatureEffectCom::GetEffectName(unsigned
   short * *) */

long ImagingEngine::ColorTemperatureEffectCom::GetEffectName
               (ColorTemperatureEffectCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ColorTemperatureEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::`vector_deleting_destructor'
// Address: 100a19f0   Size: 82 bytes
// Mangled: ??_EColorTemperatureEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ColorTemperatureEffectCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ColorTemperatureEffectCom::_vector_deleting_destructor_
          (ColorTemperatureEffectCom *this,uint param_1)

{
  this->vftable = (ColorTemperatureEffectCom_vtbl *)&_vftable_;
  *(undefined ***)&this->field_0x4 = &_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  *(undefined ***)&this->field_0x4 = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetPointCount
// Address: 100a1fb0   Size: 211 bytes
// Mangled: ?GetPointCount@ColorTemperatureEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@PAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorTemperatureEffectCom::GetPointCount(enum
   API::ChannelIndex,unsigned int *)const  */

long ImagingEngine::ColorTemperatureEffectCom::GetPointCount
               (ColorTemperatureEffectCom *this,ChannelIndex param_2,uint *param_3)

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
  FPUStateSaver::SaveState(local_14);
  _control87(0x8001f,0x8031f);
  this_00 = *(ColorTemperatureEffect **)((int)&this->field_0x10 + 4);
  local_8 = 1;
  ColorTemperatureEffect::EnsureBaseEffectData(this_00);
  this_01 = *(ColorExposureEffect **)&this_00->field_0xc;
  local_8 = CONCAT31(local_8._1_3_,2);
  ColorExposureEffect::EnsureBaseEffectData(this_01);
  *param_3 = *(uint *)(*(int *)&this_01->field_0xc + 0x14 + param_2 * 0x10);
  FPUStateSaver::~FPUStateSaver(local_14);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetCurve
// Address: 100a2090   Size: 232 bytes
// Mangled: ?GetCurve@ColorTemperatureEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@PAUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorTemperatureEffectCom::GetCurve(enum
   API::ChannelIndex,struct API::PointF *,unsigned int)const  */

long ImagingEngine::ColorTemperatureEffectCom::GetCurve
               (ColorTemperatureEffectCom *this,ChannelIndex param_2,PointF *param_3,uint param_4)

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
    FPUStateSaver::SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    this_00 = *(ColorTemperatureEffect **)((int)&this->field_0x10 + 4);
    ColorTemperatureEffect::EnsureBaseEffectData(this_00);
    this_01 = *(ColorExposureEffect **)&this_00->field_0xc;
    ColorExposureEffect::EnsureBaseEffectData(this_01);
    CurveEffect::GetCurve(*(CurveEffect **)&this_01->field_0xc,param_2,param_3,param_4);
    FPUStateSaver::~FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsColorTemperature
// Address: 100a21c0   Size: 190 bytes
// Mangled: ?SetCameraSettingsColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsColorTemperature(float) */

long ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsColorTemperature
               (ColorTemperatureEffectCom *this,float param_2)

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
    FPUStateSaver::SaveState(local_14);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    this_00 = *(Effect **)((int)&this->field_0x10 + 4);
    if (*(float *)&this_00[1].field_0x4 != param_2) {
      *(float *)&this_00[1].field_0x4 = param_2;
      local_8 = 2;
      this_00[2].field_0x4 = 0;
      Effect::EffectChanged(this_00);
    }
    FPUStateSaver::~FPUStateSaver(local_14);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::SetSceneColorTemperature
// Address: 100a2290   Size: 190 bytes
// Mangled: ?SetSceneColorTemperature@ColorTemperatureEffectCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorTemperatureEffectCom::SetSceneColorTemperature(float) */

long ImagingEngine::ColorTemperatureEffectCom::SetSceneColorTemperature
               (ColorTemperatureEffectCom *this,float param_2)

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
    FPUStateSaver::SaveState(local_14);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    this_00 = *(Effect **)((int)&this->field_0x10 + 4);
    if ((float)this_00[1].vftable != param_2) {
      this_00[1].vftable = (Effect_vtbl *)param_2;
      local_8 = 2;
      this_00[2].field_0x4 = 0;
      Effect::EffectChanged(this_00);
    }
    FPUStateSaver::~FPUStateSaver(local_14);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsGreenTint
// Address: 100a2360   Size: 192 bytes
// Mangled: ?SetCameraSettingsGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsGreenTint(float) */

long ImagingEngine::ColorTemperatureEffectCom::SetCameraSettingsGreenTint
               (ColorTemperatureEffectCom *this,float param_2)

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
  FPUStateSaver::SaveState(local_14);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if (*(float *)((int)&this_00[1].field_0x8 + 4) != param_2) {
    *(float *)((int)&this_00[1].field_0x8 + 4) = param_2;
    local_8 = 2;
    this_00[2].field_0x4 = 0;
    Effect::EffectChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_14);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::SetSceneGreenTint
// Address: 100a2430   Size: 192 bytes
// Mangled: ?SetSceneGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorTemperatureEffectCom::SetSceneGreenTint(float)
    */

long ImagingEngine::ColorTemperatureEffectCom::SetSceneGreenTint
               (ColorTemperatureEffectCom *this,float param_2)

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
  FPUStateSaver::SaveState(local_14);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if (*(float *)&this_00[1].field_0x8 != param_2) {
    *(float *)&this_00[1].field_0x8 = param_2;
    local_8 = 2;
    this_00[2].field_0x4 = 0;
    Effect::EffectChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_14);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetCameraSettingsGreenTint
// Address: 100a2500   Size: 81 bytes
// Mangled: ?GetCameraSettingsGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UBGJPAM@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorTemperatureEffectCom::GetCameraSettingsGreenTint(float *)const  */

long ImagingEngine::ColorTemperatureEffectCom::GetCameraSettingsGreenTint
               (ColorTemperatureEffectCom *this,float *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (float *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(float *)(*(int *)((int)&this->field_0x10 + 4) + 0x1c);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::GetSceneGreenTint
// Address: 100a2560   Size: 81 bytes
// Mangled: ?GetSceneGreenTint@ColorTemperatureEffectCom@ImagingEngine@@UBGJPAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorTemperatureEffectCom::GetSceneGreenTint(float
   *)const  */

long ImagingEngine::ColorTemperatureEffectCom::GetSceneGreenTint
               (ColorTemperatureEffectCom *this,float *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (float *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(float *)(*(int *)((int)&this->field_0x10 + 4) + 0x18);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::AdjustSceneTemperatureAndTint
// Address: 100a25c0   Size: 158 bytes
// Mangled: ?AdjustSceneTemperatureAndTint@ColorTemperatureEffectCom@ImagingEngine@@UAGJPBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorTemperatureEffectCom::AdjustSceneTemperatureAndTint(struct API::ColorF const
   *) */

long ImagingEngine::ColorTemperatureEffectCom::AdjustSceneTemperatureAndTint
               (ColorTemperatureEffectCom *this,ColorF *param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ColorTemperatureEffect::AdjustSceneTemperatureAndTint
            (*(ColorTemperatureEffect **)((int)&this->field_0x10 + 4),param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::CalculateSceneTemperatureAndTint
// Address: 100a26b0   Size: 188 bytes
// Mangled: ?CalculateSceneTemperatureAndTint@ColorTemperatureEffectCom@ImagingEngine@@UBGJPBUColorF@API@@PAM1@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorTemperatureEffectCom::CalculateSceneTemperatureAndTint(struct API::ColorF
   const *,float *,float *)const  */

long ImagingEngine::ColorTemperatureEffectCom::CalculateSceneTemperatureAndTint
               (ColorTemperatureEffectCom *this,ColorF *param_2,float *param_3,float *param_4)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ColorTemperatureEffect::CalculateSceneTemperatureAndTint
            (*(ColorTemperatureEffect **)((int)&this->field_0x10 + 4),param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffectCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100a2d30   Size: 8 bytes
// Mangled: ??_EColorTemperatureEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::ColorTemperatureEffectCom::`vector
   deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::ColorTemperatureEffectCom::_vector_deleting_destructor__adjustor_4__
          (ColorTemperatureEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((ColorTemperatureEffectCom *)((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

