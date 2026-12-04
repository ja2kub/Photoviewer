// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ContrastEffectCom
#include "../compat.h"

// ==========================================================================
// ContrastEffectCom__SoftwareRender
// Address: 10038870   Size: 15 bytes
// Mangled: ?SoftwareRender@ContrastEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ContrastEffectCom_SoftwareRender(struct
   IBufferSource const *,struct ViewContext const *,enum
   PixelFormat,enum Mode,struct SourceContext *,struct
   IImageBuffer * *) */

long ImagingEngine_ContrastEffectCom_SoftwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom__SoftwareRender
                    ((EffectToCom *)(param_1 + 4),(IBufferSource *)param_2,(ViewContext *)param_3,
                     param_4,(Mode)(intptr_t)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ContrastEffectCom__GetEffectName
// Address: 1009f4b0   Size: 52 bytes
// Mangled: ?GetEffectName@ContrastEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ContrastEffectCom_GetEffectName(unsigned short *
   *) */

long ImagingEngine_ContrastEffectCom_GetEffectName(ContrastEffectCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ContrastEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__ContrastEffectCom__GhidraQ_vector_deleting_destructor
// Address: 1009f4f0   Size: 82 bytes
// Mangled: ??_EContrastEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ContrastEffectCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ContrastEffectCom___vector_deleting_destructor_(ContrastEffectCom *self,uint param_1)

{
  self->vftable = (ContrastEffectCom_vtbl *)&_vftable_;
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
// Address: 1009fab0   Size: 197 bytes
// Mangled: ?GetPointCount@ContrastEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@PAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ContrastEffectCom_GetPointCount(enum
   ChannelIndex,unsigned int *)const  */

long ImagingEngine_ContrastEffectCom_GetPointCount
               (ContrastEffectCom *self,ChannelIndex param_2,uint *param_3)

{
  ContrastEffect *this_00;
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
  this_00 = *(ContrastEffect **)((int)&self->field_0x10 + 4);
  local_8 = 1;
  ContrastEffect__EnsureBaseEffectData(this_00);
  *param_3 = *(uint *)(*(int *)&this_00->field_0xc + 0x14 + param_2 * 0x10);
  FPUStateSaver__dtor_FPUStateSaver(local_14);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetCurve
// Address: 1009fb80   Size: 216 bytes
// Mangled: ?GetCurve@ContrastEffectCom@ImagingEngine@@UBGJW4ChannelIndex@API@@PAUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ContrastEffectCom_GetCurve(enum
   ChannelIndex,struct PointF *,unsigned int)const  */

long ImagingEngine_ContrastEffectCom_GetCurve
               (ContrastEffectCom *self,ChannelIndex param_2,PointF *param_3,uint param_4)

{
  ContrastEffect *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0bcd;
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
    this_00 = *(ContrastEffect **)((int)&self->field_0x10 + 4);
    ContrastEffect__EnsureBaseEffectData(this_00);
    CurveEffect__GetCurve(*(CurveEffect **)&this_00->field_0xc,param_2,param_3,param_4);
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7fffbffd;
}

// ==========================================================================
// SetContrast
// Address: 1009fca0   Size: 394 bytes
// Mangled: ?SetContrast@ContrastEffectCom@ImagingEngine@@UAGJMMMM@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ContrastEffectCom_SetContrast(float,float,float,float) */

long ImagingEngine_ContrastEffectCom_SetContrast
               (ContrastEffectCom *self,float param_2,float param_3,float param_4,float param_5)

{
  Effect *this_00;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0bfd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if ((((1.0 < ABS(param_2)) || (1.0 < ABS(param_3))) || (1.0 < ABS(param_4))) ||
     (1.0 < ABS(param_5))) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&self->field_0x10 + 4);
  bVar1 = (float)(intptr_t)this_00[1].vftable != param_2;
  if (bVar1) {
    this_00[1].vftable = (Effect_vtbl *)(long long)param_2;
    *(undefined1 *)&this_00[2].vftable = 0;
  }
  bVar2 = *(float *)&this_00[1].field_0x4 != param_3;
  if (bVar2) {
    *(float *)&this_00[1].field_0x4 = param_3;
    *(undefined1 *)((int)&this_00[2].vftable + 1) = 0;
  }
  bVar3 = *(float *)&this_00[1].field_0x8 != param_4;
  if (bVar3) {
    *(float *)&this_00[1].field_0x8 = param_4;
    *(undefined1 *)((int)&this_00[2].vftable + 2) = 0;
  }
  if (*(float *)((int)&this_00[1].field_0x8 + 4) != param_5) {
    *(float *)((int)&this_00[1].field_0x8 + 4) = param_5;
    *(undefined1 *)((int)&this_00[2].vftable + 3) = 0;
    Effect__EffectChanged(this_00);
    FPUStateSaver__dtor_FPUStateSaver(local_1c);
    ExceptionList = local_10;
    return 0;
  }
  if (bVar3 || (bVar2 || bVar1)) {
    Effect__EffectChanged(this_00);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetContrast
// Address: 1009fe70   Size: 179 bytes
// Mangled: ?GetContrast@ContrastEffectCom@ImagingEngine@@UBGJPAM000@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ContrastEffectCom_GetContrast(float *,float
   *,float *,float *)const  */

long ImagingEngine_ContrastEffectCom_GetContrast
               (ContrastEffectCom *self,float *param_2,float *param_3,float *param_4,float *param_5)

{
  int iVar1;
  FPUStateSaver local_8 [4];
  
  iVar1 = 0;
  if (param_2 != (float *)0x0) {
    if (param_2 == param_3) {
      return -0x7fffbffd;
    }
    if (param_2 == param_4) {
      return -0x7fffbffd;
    }
    if (param_2 == param_5) {
      return -0x7fffbffd;
    }
    iVar1 = 1;
  }
  if (param_3 != (float *)0x0) {
    if (param_3 == param_4) {
      return -0x7fffbffd;
    }
    if (param_3 == param_5) {
      return -0x7fffbffd;
    }
    iVar1 = iVar1 + 1;
  }
  if (param_4 != (float *)0x0) {
    if (param_4 == param_5) {
      return -0x7fffbffd;
    }
    iVar1 = iVar1 + 1;
  }
  if ((iVar1 == 0) && (param_5 == (float *)0x0)) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  if (param_2 != (float *)0x0) {
    *param_2 = *(float *)(iVar1 + 0x10);
  }
  if (param_3 != (float *)0x0) {
    *param_3 = *(float *)(iVar1 + 0x14);
  }
  if (param_4 != (float *)0x0) {
    *param_4 = *(float *)(iVar1 + 0x18);
  }
  if (param_5 != (float *)0x0) {
    *param_5 = *(float *)(iVar1 + 0x1c);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine__ContrastEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100a0530   Size: 8 bytes
// Mangled: ??_EContrastEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ContrastEffectCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__ContrastEffectCom___vector_deleting_destructor__adjustor_4__
          (ContrastEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((ContrastEffectCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

