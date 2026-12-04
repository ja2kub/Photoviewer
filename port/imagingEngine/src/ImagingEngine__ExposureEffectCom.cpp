// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ExposureEffectCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ExposureEffectCom__GetEffectName
// Address: 100a07a0   Size: 52 bytes
// Mangled: ?GetEffectName@ExposureEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ExposureEffectCom_GetEffectName(unsigned short *
   *) */

long ImagingEngine_ExposureEffectCom_GetEffectName(ExposureEffectCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ExposureEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__ExposureEffectCom__GhidraQ_scalar_deleting_destructor
// Address: 100a07e0   Size: 82 bytes
// Mangled: ??_GExposureEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ExposureEffectCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ExposureEffectCom___scalar_deleting_destructor_(ExposureEffectCom *self,uint param_1)

{
  self->vftable = (ExposureEffectCom_vtbl *)&_vftable_;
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
// Address: 100a0c20   Size: 200 bytes
// Mangled: ?GetPointCount@ExposureEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@PAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ExposureEffectCom_GetPointCount(enum
   ChannelIndex,unsigned int *)const  */

long ImagingEngine_ExposureEffectCom_GetPointCount
               (ExposureEffectCom *self,ChannelIndex param_2,uint *param_3)

{
  ColorExposureEffect *this_00;
  FPUStateSaver local_14 [4];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0b90;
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
  this_00 = *(ColorExposureEffect **)(*(int *)((int)&self->field_0x10 + 4) + 0xc);
  local_8 = 1;
  ColorExposureEffect__EnsureBaseEffectData(this_00);
  *param_3 = *(uint *)(*(int *)&this_00->field_0xc + 0x14 + param_2 * 0x10);
  FPUStateSaver__dtor_FPUStateSaver(local_14);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetCurve
// Address: 100a0d00   Size: 219 bytes
// Mangled: ?GetCurve@ExposureEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@PAUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ExposureEffectCom_GetCurve(enum
   ChannelIndex,struct PointF *,unsigned int)const  */

long ImagingEngine_ExposureEffectCom_GetCurve
               (ExposureEffectCom *self,ChannelIndex param_2,PointF *param_3,uint param_4)

{
  ColorExposureEffect *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0d1d;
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
    this_00 = *(ColorExposureEffect **)(*(int *)((int)&self->field_0x10 + 4) + 0xc);
    ColorExposureEffect__EnsureBaseEffectData(this_00);
    CurveEffect__GetCurve(*(CurveEffect **)&this_00->field_0xc,param_2,param_3,param_4);
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7fffbffd;
}

// ==========================================================================
// SetBlackWhitePoints
// Address: 100a0e30   Size: 175 bytes
// Mangled: ?SetBlackWhitePoints@ExposureEffectCom@ImagingEngine@@UAGJPBUPointF@API@@0@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ExposureEffectCom_SetBlackWhitePoints(struct
   PointF const *,struct PointF const *) */

long ImagingEngine_ExposureEffectCom_SetBlackWhitePoints
               (ExposureEffectCom *self,PointF *param_2,PointF *param_3)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0d4d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (PointF *)0x0) || (param_3 == (PointF *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ExposureEffect__SetBlackWhitePoints
            (*(ExposureEffect **)((int)&self->field_0x10 + 4),param_2,param_3);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetBlackWhitePoints
// Address: 100a0f30   Size: 179 bytes
// Mangled: ?GetBlackWhitePoints@ExposureEffectCom@ImagingEngine@@UBGJPAUPointF@API@@0@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ExposureEffectCom_GetBlackWhitePoints(struct
   PointF *,struct PointF *)const  */

long ImagingEngine_ExposureEffectCom_GetBlackWhitePoints
               (ExposureEffectCom *self,PointF *param_2,PointF *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  FPUStateSaver local_14 [4];
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101c0d70;
  local_10 = ExceptionList;
  if (param_2 == param_3) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_14);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  if (param_2 != (PointF *)0x0) {
    iVar2 = *(int *)(iVar1 + 0xc);
    uVar3 = *(undefined4 *)(iVar2 + 0x14);
    *(undefined4 *)param_2 = *(undefined4 *)(iVar2 + 0x10);
    *(undefined4 *)(param_2 + 4) = uVar3;
  }
  if (param_3 != (PointF *)0x0) {
    iVar1 = *(int *)(iVar1 + 0xc);
    uVar3 = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)param_3 = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(param_3 + 4) = uVar3;
  }
  FPUStateSaver__dtor_FPUStateSaver(local_14);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ConvertExposureValueToWhitePoint
// Address: 100a1000   Size: 153 bytes
// Mangled: ?ConvertExposureValueToWhitePoint@ExposureEffectCom@ImagingEngine@@UBGJMPAUPointF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ExposureEffectCom_ConvertExposureValueToWhitePoint(float,struct PointF
   *)const  */

long ImagingEngine_ExposureEffectCom_ConvertExposureValueToWhitePoint
               (ExposureEffectCom *self,float param_2,PointF *param_3)

{
  float fVar1;
  float fVar2;
  FPUStateSaver local_8 [4];
  
  if (1.0 < ABS(param_2)) {
    return -0x7ff8ffa9;
  }
  if (param_3 == (PointF *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  fVar1 = 1.0;
  if (param_2 < 0.0) {
    fVar2 = param_2 + 1.0;
  }
  else {
    fVar2 = 1.0;
    fVar1 = 1.0 - param_2;
  }
  *(float *)param_3 = fVar1;
  *(float *)(param_3 + 4) = fVar2;
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ConvertWhitePointToExposureValue
// Address: 100a10a0   Size: 255 bytes
// Mangled: ?ConvertWhitePointToExposureValue@ExposureEffectCom@ImagingEngine@@UBGJPBUPointF@API@@PAM@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ExposureEffectCom_ConvertWhitePointToExposureValue(struct PointF const
   *,float *)const  */

long ImagingEngine_ExposureEffectCom_ConvertWhitePointToExposureValue
               (ExposureEffectCom *self,PointF *param_2,float *param_3)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0dad;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (PointF *)0x0) || (param_3 == (float *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  if (*(float *)(param_2 + 4) == 1.0) {
    *param_3 = 1.0 - *(float *)param_2;
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  if (*(float *)param_2 != 1.0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  *param_3 = *(float *)(param_2 + 4) - 1.0;
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__ExposureEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100a1780   Size: 8 bytes
// Mangled: ??_EExposureEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ExposureEffectCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__ExposureEffectCom___vector_deleting_destructor__adjustor_4__
          (ExposureEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((ExposureEffectCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

