// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RedEyeFixEffectCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__RedEyeFixEffectCom__HardwareRenderGhidraQ_adjustor_4
// Address: 1003eae0   Size: 10 bytes
// Mangled: ?HardwareRender@RedEyeFixEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_RedEyeFixEffectCom_HardwareRender_adjustor_4 (struct IBufferSource const
   *,struct ViewContext const *,enum PixelFormat,enum
   Mode,struct SourceContext *,struct IImageBuffer * *) */

long ImagingEngine__RedEyeFixEffectCom__HardwareRender_adjustor_4__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = ColorFillEffectToCom__HardwareRender(param_1 + -4,param_2,param_3,param_4,param_5,param_6)
  ;
  return lVar1;
}

// ==========================================================================
// GetMatrix
// Address: 1005dcd0   Size: 107 bytes
// Mangled: ?GetMatrix@RedEyeFixEffectCom@ImagingEngine@@UBGJPAUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeFixEffectCom_GetMatrix(struct Matrix
   *)const  */

long ImagingEngine_RedEyeFixEffectCom_GetMatrix(RedEyeFixEffectCom *self,Matrix *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (Matrix *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  uVar3 = *(undefined4 *)(iVar1 + 0x14);
  uVar4 = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  uVar2 = *(undefined4 *)(iVar1 + 0x20);
  uVar3 = *(undefined4 *)(iVar1 + 0x24);
  uVar4 = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(param_2 + 0x14) = uVar2;
  *(undefined4 *)(param_2 + 0x18) = uVar3;
  *(undefined4 *)(param_2 + 0x1c) = uVar4;
  uVar2 = *(undefined4 *)(iVar1 + 0x30);
  uVar3 = *(undefined4 *)(iVar1 + 0x34);
  uVar4 = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(param_2 + 0x24) = uVar2;
  *(undefined4 *)(param_2 + 0x28) = uVar3;
  *(undefined4 *)(param_2 + 0x2c) = uVar4;
  uVar2 = *(undefined4 *)(iVar1 + 0x40);
  uVar3 = *(undefined4 *)(iVar1 + 0x44);
  uVar4 = *(undefined4 *)(iVar1 + 0x48);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar1 + 0x3c);
  *(undefined4 *)(param_2 + 0x34) = uVar2;
  *(undefined4 *)(param_2 + 0x38) = uVar3;
  *(undefined4 *)(param_2 + 0x3c) = uVar4;
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// SetMatrix
// Address: 100a7d20   Size: 158 bytes
// Mangled: ?SetMatrix@RedEyeFixEffectCom@ImagingEngine@@UAGJPBUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeFixEffectCom_SetMatrix(struct Matrix
   const *) */

long ImagingEngine_RedEyeFixEffectCom_SetMatrix(RedEyeFixEffectCom *self,Matrix *param_2)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c138d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (Matrix *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  RedEyeFixEffect__SetMatrix(*(RedEyeFixEffect **)((int)&self->field_0x10 + 4),param_2);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__RedEyeFixEffectCom__GetEffectName
// Address: 100bff10   Size: 52 bytes
// Mangled: ?GetEffectName@RedEyeFixEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeFixEffectCom_GetEffectName(unsigned short *
   *) */

long ImagingEngine_RedEyeFixEffectCom_GetEffectName(RedEyeFixEffectCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"RedEyeFixEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__RedEyeFixEffectCom__GhidraQ_vector_deleting_destructor
// Address: 100bff50   Size: 82 bytes
// Mangled: ??_ERedEyeFixEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__RedEyeFixEffectCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__RedEyeFixEffectCom___vector_deleting_destructor_
          (RedEyeFixEffectCom *self,uint param_1)

{
  self->vftable = (RedEyeFixEffectCom_vtbl *)&_vftable_;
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
// ImagingEngine__RedEyeFixEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100c1200   Size: 8 bytes
// Mangled: ??_ERedEyeFixEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__RedEyeFixEffectCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__RedEyeFixEffectCom___vector_deleting_destructor__adjustor_4__
          (RedEyeFixEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((RedEyeFixEffectCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

