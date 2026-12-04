// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RedEyeMaskEffectCom
#include "../compat.h"

// ==========================================================================
// RedEyeMaskEffectCom__Clone
// Address: 10038750   Size: 15 bytes
// Mangled: ?Clone@RedEyeMaskEffectCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeMaskEffectCom_Clone(struct IEffect * *)
    */

long ImagingEngine_RedEyeMaskEffectCom_Clone(IEffect **param_1)

{
  long lVar1;
  IEffect **in_stack_00000008;
  
  lVar1 = EffectToCom__Clone((EffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// RedEyeMaskEffectCom__GetReceiver
// Address: 100387d0   Size: 15 bytes
// Mangled: ?GetReceiver@RedEyeMaskEffectCom@ImagingEngine@@UAGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeMaskEffectCom_GetReceiver(struct
   IEffectEventReceiver * *) */

long ImagingEngine_RedEyeMaskEffectCom_GetReceiver(IEffectEventReceiver **param_1)

{
  long lVar1;
  IEffectEventReceiver **in_stack_00000008;
  
  lVar1 = EffectToCom__GetReceiver((EffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom__DoesModifyContextGhidraQ_adjustor_4
// Address: 1003eaf0   Size: 10 bytes
// Mangled: ?DoesModifyContext@RedEyeMaskEffectCom@ImagingEngine@@W3AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_RedEyeMaskEffectCom_DoesModifyContext_adjustor_4 (unsigned int,int *) */

long ImagingEngine__RedEyeMaskEffectCom__DoesModifyContext_adjustor_4__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = ColorTemperatureEffectCom__DoesModifyContext(param_1 - 4,param_2);
  return lVar1;
}

// ==========================================================================
// GetEyesCount
// Address: 100740b0   Size: 81 bytes
// Mangled: ?GetEyesCount@RedEyeMaskEffectCom@ImagingEngine@@UBGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeMaskEffectCom_GetEyesCount(unsigned int
   *)const  */

long ImagingEngine_RedEyeMaskEffectCom_GetEyesCount(RedEyeMaskEffectCom *self,uint *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(uint *)(*(int *)((int)&self->field_0x10 + 4) + 0x10);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom__GetEffectName
// Address: 100be6d0   Size: 52 bytes
// Mangled: ?GetEffectName@RedEyeMaskEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeMaskEffectCom_GetEffectName(unsigned short *
   *) */

long ImagingEngine_RedEyeMaskEffectCom_GetEffectName(RedEyeMaskEffectCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"RedEyeMaskEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom__GhidraQ_scalar_deleting_destructor
// Address: 100be710   Size: 82 bytes
// Mangled: ??_GRedEyeMaskEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__RedEyeMaskEffectCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__RedEyeMaskEffectCom___scalar_deleting_destructor_
          (RedEyeMaskEffectCom *self,uint param_1)

{
  self->vftable = (RedEyeMaskEffectCom_vtbl *)&_vftable_;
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
// SetEyesData
// Address: 100bf3b0   Size: 203 bytes
// Mangled: ?SetEyesData@RedEyeMaskEffectCom@ImagingEngine@@UAGJPBUEyeData@IRedEyeLayer@API@@PAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeMaskEffectCom_SetEyesData(struct
   EyeData const *,struct IImageBuffer *,unsigned int) */

long ImagingEngine_RedEyeMaskEffectCom_SetEyesData
               (RedEyeMaskEffectCom *self,EyeData *param_2,IImageBuffer *param_3,uint param_4)

{
  CNodeVariable *this_00;
  IImageBuffer *pIVar1;
  ImageBuffer **unaff_EDI;
  undefined1 auStackY_c8 [128];
  ImageBuffer *pIVar2;
  FPUStateSaver local_1c [4];
  ImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2245;
  local_10 = ExceptionList;
  pIVar1 = (IImageBuffer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c8 + 0x8c;
  if (param_2 == (EyeData *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ImageBuffer *)0x0;
  local_8 = 2;
  ToNative_IImageBuffer_ImageBuffer(pIVar1,unaff_EDI);
  pIVar2 = local_18;
  RedEyeMaskEffect__SetEyesData
            (*(RedEyeMaskEffect **)((int)&self->field_0x10 + 4),param_2,local_18,param_4);
  if (pIVar2 != (ImageBuffer *)0x0) {
    this_00 = pIVar2->vftable->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(pIVar2);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// AppendEyesData
// Address: 100bf4d0   Size: 200 bytes
// Mangled: ?AppendEyesData@RedEyeMaskEffectCom@ImagingEngine@@UAGJPBUEyeData@IRedEyeLayer@API@@PAUIImageBuffer@5@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeMaskEffectCom_AppendEyesData(struct
   EyeData const *,struct IImageBuffer *) */

long ImagingEngine_RedEyeMaskEffectCom_AppendEyesData
               (RedEyeMaskEffectCom *self,EyeData *param_2,IImageBuffer *param_3)

{
  CNodeVariable *this_00;
  IImageBuffer *pIVar1;
  ImageBuffer **unaff_EDI;
  undefined1 auStackY_c4 [128];
  ImageBuffer *pIVar2;
  FPUStateSaver local_1c [4];
  ImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2285;
  local_10 = ExceptionList;
  pIVar1 = (IImageBuffer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (EyeData *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ImageBuffer *)0x0;
  local_8 = 2;
  ToNative_IImageBuffer_ImageBuffer(pIVar1,unaff_EDI);
  pIVar2 = local_18;
  RedEyeMaskEffect__AppendEyesData
            (*(RedEyeMaskEffect **)((int)&self->field_0x10 + 4),param_2,local_18);
  if (pIVar2 != (ImageBuffer *)0x0) {
    this_00 = pIVar2->vftable->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(pIVar2);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// RemoveLastEyesData
// Address: 100bf5e0   Size: 144 bytes
// Mangled: ?RemoveLastEyesData@RedEyeMaskEffectCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeMaskEffectCom_RemoveLastEyesData(void) */

long ImagingEngine_RedEyeMaskEffectCom_RemoveLastEyesData(RedEyeMaskEffectCom *self)

{
  CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
  *this_00;
  Effect *this_01;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c22bd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_01 = *(Effect **)((int)&self->field_0x10 + 4);
  if (this_01[1].vftable != (Effect_vtbl *)0x0) {
    this_00 = (CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative *)((int)&this_01->field_0x8 + 4);

    SetCount(this_00,(uint)((int)&this_01[1].vftable[-1]._scalar_deleting_destructor_ + 3),
               (int)this_00);
    Effect__EffectChanged(this_01);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetEyesData
// Address: 100bf6c0   Size: 298 bytes
// Mangled: ?GetEyesData@RedEyeMaskEffectCom@ImagingEngine@@UBGJPAUEyeData@IRedEyeLayer@API@@PAPAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeMaskEffectCom_GetEyesData(struct
   EyeData *,struct IImageBuffer * *,unsigned int)const  */

long ImagingEngine_RedEyeMaskEffectCom_GetEyesData
               (RedEyeMaskEffectCom *self,EyeData *param_2,IImageBuffer **param_3,uint param_4)

{
  CNodeVariable *pCVar1;
  ImageBuffer *pIVar2;
  undefined *puVar3;
  IImageBuffer **ppIVar4;
  IImageBuffer *pIVar5;
  ImageBuffer *pIVar6;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  ImageBuffer *local_1c;
  IImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c22f5;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if ((param_2 == (EyeData *)0x0) || (param_3 == (IImageBuffer **)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_1c = (ImageBuffer *)0x0;
  local_8 = 2;
  RedEyeMaskEffect__GetEyesData
            (*(RedEyeMaskEffect **)((int)&self->field_0x10 + 4),param_2,&local_1c,param_4);
  pIVar6 = local_1c;
  local_18 = (IImageBuffer *)0x0;
  if (local_1c != (ImageBuffer *)0x0) {
    pCVar1 = local_1c->vftable->__o__purecall;
    ppIVar4 = &local_18;
    puVar3 = (undefined*)&__GUID_2a46fd13_636c_44c6_af27_347fdc4a1208;
    pIVar2 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar2,puVar3,ppIVar4);
  }
  GhidraSub(&(local_8), 0, 1) = 3;
  *param_3 = local_18;
  if (local_18 != (IImageBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar5 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_18 != (IImageBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar5 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar5);
  }
  if (pIVar6 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar6->vftable->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// FindClosestEye
// Address: 100bf830   Size: 164 bytes
// Mangled: ?FindClosestEye@RedEyeMaskEffectCom@ImagingEngine@@UBGJPBUPointF@API@@PAIPAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeMaskEffectCom_FindClosestEye(struct
   PointF const *,unsigned int *,float *)const  */

long ImagingEngine_RedEyeMaskEffectCom_FindClosestEye
               (RedEyeMaskEffectCom *self,PointF *param_2,uint *param_3,float *param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c232d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_3 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  RedEyeMaskEffect__FindClosestEye
            (*(RedEyeMaskEffect **)((int)&self->field_0x10 + 4),param_2,param_3,param_4);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100bfe80   Size: 8 bytes
// Mangled: ??_ERedEyeMaskEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__RedEyeMaskEffectCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__RedEyeMaskEffectCom___vector_deleting_destructor__adjustor_4__
          (RedEyeMaskEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((RedEyeMaskEffectCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

