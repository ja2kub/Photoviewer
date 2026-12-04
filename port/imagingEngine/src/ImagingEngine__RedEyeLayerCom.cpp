// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RedEyeLayerCom
#include "../compat.h"

// ==========================================================================
// GetEffectNode
// Address: 100c2da0   Size: 15 bytes
// Mangled: ?GetEffectNode@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetEffectNode(struct INode *
   *)const  */

long ImagingEngine_RedEyeLayerCom_GetEffectNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = EffectLayerCom__GetEffectNode((EffectLayerCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// SetEffectNode
// Address: 100c2dc0   Size: 15 bytes
// Mangled: ?SetEffectNode@RedEyeLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetEffectNode(struct INode *)
    */

long ImagingEngine_RedEyeLayerCom_SetEffectNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = EffectLayerCom__SetEffectNode((EffectLayerCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetInputNode
// Address: 100c2de0   Size: 15 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetInputNode(struct INode *
   *)const  */

long ImagingEngine_RedEyeLayerCom_GetInputNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom__GetInputNode((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// SetInputNode
// Address: 100c2e00   Size: 15 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetInputNode(struct INode *)
    */

long ImagingEngine_RedEyeLayerCom_SetInputNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom__SetInputNode((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetOutputNode
// Address: 100c2e20   Size: 15 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetOutputNode(struct INode *
   *)const  */

long ImagingEngine_RedEyeLayerCom_GetOutputNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom__GetOutputNode((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetBlendNode
// Address: 100c2e40   Size: 15 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetBlendNode(struct INode *
   *)const  */

long ImagingEngine_RedEyeLayerCom_GetBlendNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom__GetBlendNode((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// SetBlendNode
// Address: 100c2e60   Size: 15 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetBlendNode(struct INode *)
    */

long ImagingEngine_RedEyeLayerCom_SetBlendNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom__SetBlendNode((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// CreateDefaultBlendNode
// Address: 100c2e80   Size: 20 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_CreateDefaultBlendNode(void) */

long ImagingEngine_RedEyeLayerCom_CreateDefaultBlendNode(void)

{
  long lVar1;
  int in_stack_00000004;
  
  lVar1 = LayerToCom__CreateDefaultBlendNode((LayerToCom *)(in_stack_00000004 + 8));
  return lVar1;
}

// ==========================================================================
// GetMaskNode
// Address: 100c2ea0   Size: 15 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetMaskNode(struct INode *
   *)const  */

long ImagingEngine_RedEyeLayerCom_GetMaskNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom__GetMaskNode((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// SetMaskNode
// Address: 100c2ec0   Size: 15 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetMaskNode(struct INode *) */

long ImagingEngine_RedEyeLayerCom_SetMaskNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom__SetMaskNode((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetMaskTransformEffect
// Address: 100c2ee0   Size: 15 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetMaskTransformEffect(struct
   ITransformEffect * *)const  */

long ImagingEngine_RedEyeLayerCom_GetMaskTransformEffect(ITransformEffect **param_1)

{
  long lVar1;
  ITransformEffect **in_stack_00000008;
  
  lVar1 = LayerToCom__GetMaskTransformEffect((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetTransformEffect
// Address: 100c2f00   Size: 15 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetTransformEffect(struct
   ITransformEffect * *)const  */

long ImagingEngine_RedEyeLayerCom_GetTransformEffect(ITransformEffect **param_1)

{
  long lVar1;
  ITransformEffect **in_stack_00000008;
  
  lVar1 = LayerToCom__GetTransformEffect((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetVisible
// Address: 100c2f20   Size: 15 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@UBGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetVisible(int *)const  */

long ImagingEngine_RedEyeLayerCom_GetVisible(int *param_1)

{
  long lVar1;
  int *in_stack_00000008;
  
  lVar1 = LayerToCom__GetVisible((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// SetVisible
// Address: 100c2f40   Size: 15 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetVisible(int) */

long ImagingEngine_RedEyeLayerCom_SetVisible(int param_1)

{
  long lVar1;
  int in_stack_00000008;
  
  lVar1 = LayerToCom__SetVisible((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// Advise
// Address: 100c2f60   Size: 15 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@UAGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_Advise(struct
   ILayerEventReceiver *) */

long ImagingEngine_RedEyeLayerCom_Advise(ILayerEventReceiver *param_1)

{
  long lVar1;
  ILayerEventReceiver *in_stack_00000008;
  
  lVar1 = LayerToCom__Advise((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// Unadvise
// Address: 100c2f80   Size: 15 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@UAGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_Unadvise(struct
   ILayerEventReceiver *) */

long ImagingEngine_RedEyeLayerCom_Unadvise(ILayerEventReceiver *param_1)

{
  long lVar1;
  ILayerEventReceiver *in_stack_00000008;
  
  lVar1 = LayerToCom__Unadvise((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GhidraQ_vector_deleting_destructor
// Address: 100c2fa0   Size: 97 bytes
// Mangled: ??_ERedEyeLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__RedEyeLayerCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__RedEyeLayerCom___vector_deleting_destructor_(RedEyeLayerCom *self,uint param_1)

{
  self->vftable = (RedEyeLayerCom_vtbl *)&_vftable_;
  *(undefined ***)&self->field_0x4 = &GhidraVftable_vftable_for_API__IEffectLayer__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  *(undefined ***)&self->field_0x4 = &EffectLayerCom__GhidraVftable_vftable_for_API__IEffectLayer__;
  *(undefined ***)&self->field_0x8 = &EffectLayerCom__GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  *(undefined ***)&self->field_0x8 = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x24);
  }
  return self;
}

// ==========================================================================
// SetEyesData
// Address: 100c35d0   Size: 223 bytes
// Mangled: ?SetEyesData@RedEyeLayerCom@ImagingEngine@@UAGJPBUEyeData@IRedEyeLayer@API@@PAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetEyesData(struct
   EyeData const *,struct IImageBuffer *,unsigned int) */

long ImagingEngine_RedEyeLayerCom_SetEyesData
               (RedEyeLayerCom *self,EyeData *param_2,IImageBuffer *param_3,uint param_4)

{
  CNodeVariable *pCVar1;
  IImageBuffer *pIVar2;
  int iVar3;
  ImageBuffer **unaff_EDI;
  undefined1 auStackY_c8 [128];
  ImageBuffer *pIVar4;
  FPUStateSaver local_1c [4];
  ImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2645;
  local_10 = ExceptionList;
  pIVar2 = (IImageBuffer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c8 + 0x8c;
  if (param_2 == (EyeData *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ImageBuffer *)0x0;
  local_8 = 2;
  ToNative_IImageBuffer_ImageBuffer(pIVar2,unaff_EDI);
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&self->field_0x18 + 4) + 0x28);
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)();
  pIVar4 = local_18;
  RedEyeMaskEffect__SetEyesData(*(RedEyeMaskEffect **)(iVar3 + 0x20),param_2,local_18,param_4);
  if (pIVar4 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar4->vftable->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar4);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// AppendEyesData
// Address: 100c3700   Size: 220 bytes
// Mangled: ?AppendEyesData@RedEyeLayerCom@ImagingEngine@@UAGJPBUEyeData@IRedEyeLayer@API@@PAUIImageBuffer@5@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_AppendEyesData(struct
   EyeData const *,struct IImageBuffer *) */

long ImagingEngine_RedEyeLayerCom_AppendEyesData
               (RedEyeLayerCom *self,EyeData *param_2,IImageBuffer *param_3)

{
  CNodeVariable *pCVar1;
  IImageBuffer *pIVar2;
  int iVar3;
  ImageBuffer **unaff_EDI;
  undefined1 auStackY_c4 [128];
  ImageBuffer *pIVar4;
  FPUStateSaver local_1c [4];
  ImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2685;
  local_10 = ExceptionList;
  pIVar2 = (IImageBuffer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (EyeData *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ImageBuffer *)0x0;
  local_8 = 2;
  ToNative_IImageBuffer_ImageBuffer(pIVar2,unaff_EDI);
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&self->field_0x18 + 4) + 0x28);
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)();
  pIVar4 = local_18;
  RedEyeMaskEffect__AppendEyesData(*(RedEyeMaskEffect **)(iVar3 + 0x20),param_2,local_18);
  if (pIVar4 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar4->vftable->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar4);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// RemoveLastEyesData
// Address: 100c3830   Size: 164 bytes
// Mangled: ?RemoveLastEyesData@RedEyeLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_RemoveLastEyesData(void) */

long ImagingEngine_RedEyeLayerCom_RemoveLastEyesData(RedEyeLayerCom *self)

{
  CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative
  *this_00;
  CNodeVariable *this_01;
  Effect *this_02;
  int iVar1;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c26bd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_01 = *(CNodeVariable **)(**(int **)((int)&self->field_0x18 + 4) + 0x28);
  D3DXShader_CNodeVariable_Print(this_01);
  iVar1 = ((code)this_01)();
  this_02 = *(Effect **)(iVar1 + 0x20);
  if (this_02[1].vftable != (Effect_vtbl *)0x0) {
    this_00 = (CAtlArray_ImagingEngine_EyeDataInternalNative_ATL_CElementTraits_ImagingEngine_EyeDataInternalNative *)((int)&this_02->field_0x8 + 4);

    SetCount(this_00,(uint)((int)&this_02[1].vftable[-1]._scalar_deleting_destructor_ + 3),
               (int)this_00);
    Effect__EffectChanged(this_02);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetEyesCount
// Address: 100c3920   Size: 105 bytes
// Mangled: ?GetEyesCount@RedEyeLayerCom@ImagingEngine@@UBGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetEyesCount(unsigned int *)const
    */

long ImagingEngine_RedEyeLayerCom_GetEyesCount(RedEyeLayerCom *self,uint *param_2)

{
  CNodeVariable *this_00;
  int iVar1;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  this_00 = *(CNodeVariable **)(**(int **)((int)&self->field_0x18 + 4) + 0x28);
  D3DXShader_CNodeVariable_Print(this_00);
  iVar1 = ((code)this_00)();
  *param_2 = *(uint *)(*(int *)(iVar1 + 0x20) + 0x10);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// GetEyesData
// Address: 100c3990   Size: 319 bytes
// Mangled: ?GetEyesData@RedEyeLayerCom@ImagingEngine@@UBGJPAUEyeData@IRedEyeLayer@API@@PAPAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetEyesData(struct
   EyeData *,struct IImageBuffer * *,unsigned int)const  */

long ImagingEngine_RedEyeLayerCom_GetEyesData
               (RedEyeLayerCom *self,EyeData *param_2,IImageBuffer **param_3,uint param_4)

{
  CNodeVariable *pCVar1;
  int iVar2;
  ImageBuffer *pIVar3;
  undefined *puVar4;
  IImageBuffer **ppIVar5;
  IImageBuffer *pIVar6;
  ImageBuffer *pIVar7;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  ImageBuffer *local_1c;
  IImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c26f5;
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
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&self->field_0x18 + 4) + 0x28);
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar2 = ((code)pCVar1)();
  RedEyeMaskEffect__GetEyesData(*(RedEyeMaskEffect **)(iVar2 + 0x20),param_2,&local_1c,param_4);
  pIVar7 = local_1c;
  local_18 = (IImageBuffer *)0x0;
  if (local_1c != (ImageBuffer *)0x0) {
    pCVar1 = local_1c->vftable->__o__purecall;
    ppIVar5 = &local_18;
    puVar4 = (undefined*)&__GUID_2a46fd13_636c_44c6_af27_347fdc4a1208;
    pIVar3 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar3,puVar4,ppIVar5);
  }
  GhidraSub(&(local_8), 0, 1) = 3;
  *param_3 = local_18;
  if (local_18 != (IImageBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar6 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_18 != (IImageBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar6 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  if (pIVar7 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar7->vftable->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar7);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// FindClosestEye
// Address: 100c3b20   Size: 198 bytes
// Mangled: ?FindClosestEye@RedEyeLayerCom@ImagingEngine@@UBGJPBUPointF@API@@PAIPAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_FindClosestEye(struct PointF
   const *,unsigned int *,float *)const  */

long ImagingEngine_RedEyeLayerCom_FindClosestEye
               (RedEyeLayerCom *self,PointF *param_2,uint *param_3,float *param_4)

{
  CNodeVariable *this_00;
  int iVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c272d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (PointF *)0x0) || (param_3 == (uint *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)((int)&self->field_0x18 + 4) + 0x28);
  D3DXShader_CNodeVariable_Print(this_00);
  iVar1 = ((code)this_00)();
  RedEyeMaskEffect__FindClosestEye(*(RedEyeMaskEffect **)(iVar1 + 0x20),param_2,param_3,param_4);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetUIInfoNodeInstanceId
// Address: 100c3c30   Size: 216 bytes
// Mangled: ?GetUIInfoNodeInstanceId@RedEyeLayerCom@ImagingEngine@@UBGJPAPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetUIInfoNodeInstanceId(void const
   * *)const  */

long ImagingEngine_RedEyeLayerCom_GetUIInfoNodeInstanceId(RedEyeLayerCom *self,void **param_2)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  Node *this_00;
  void *pvVar3;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c275d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (void **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  piVar1 = *(int **)((int)&self->field_0x18 + 4);
  pCVar2 = *(CNodeVariable **)(*piVar1 + 0x28);
  D3DXShader_CNodeVariable_Print(pCVar2);
  this_00 = (Node *)((code)pCVar2)();
  if (*(char *)((int)&this_00->field_0xe8 + 4) != '\x01') {
    *(undefined1 *)((int)&this_00->field_0xe8 + 4) = 1;
    *(Node **)&this_00->field_0xf0 = this_00;
    Node__BroadcastNodeChanged(this_00);
  }
  pCVar2 = *(CNodeVariable **)(*piVar1 + 0x28);
  D3DXShader_CNodeVariable_Print(pCVar2);
  pvVar3 = (void *)((code)pCVar2)();
  *param_2 = pvVar3;
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PrepareAnalysis
// Address: 100c3d50   Size: 377 bytes
// Mangled: ?PrepareAnalysis@RedEyeLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_PrepareAnalysis(void) */

long ImagingEngine_RedEyeLayerCom_PrepareAnalysis(void)

{
  CNodeVariable *pCVar1;
  Node *pNVar2;
  int *piVar3;
  long lVar4;
  Transform *self;
  Node **unaff_EDI;
  int *piVar5;
  int in_stack_00000004;
  undefined1 auStackY_10c [128];
  Node *this_00;
  FPUStateSaver local_64 [4];
  int *local_60;
  Node *local_5c;
  Matrix local_58;
  Node *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c279d;
  local_10 = ExceptionList;
  pNVar2 = (Node *)(___security_cookie ^ (uint)(local_64 + 0x60));
  local_14 = auStackY_10c + 0x88;
  ExceptionList = &local_10;
  local_18 = pNVar2;
  FPUStateSaver_SaveState(local_64);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  piVar5 = *(int **)(in_stack_00000004 + 0x1c);
  local_5c = (Node *)piVar5[0x16];
  local_60 = piVar5;
  if (local_5c == (Node *)0x0) {
    if (piVar5[0x17] == 0) {
      TransformEffect__Create((TransformEffect **)pNVar2);
    }
    local_5c = (Node *)0x0;
    GhidraSub(&(local_8), 0, 1) = 2;
    Node__Create((IEffectNative *)pNVar2,unaff_EDI);
    this_00 = local_5c;
    BufferView__Create(pNVar2,(BufferView **)unaff_EDI);
    pCVar1 = *(CNodeVariable **)(*piVar5 + 0x10);
    D3DXShader_CNodeVariable_Print(pCVar1);
    pNVar2 = (Node *)((code)pCVar1)();
    Node__SetInput(this_00,0,pNVar2);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    if (this_00 != (Node *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(this_00);
    }
    piVar5 = local_60;
  }
  else {
    pCVar1 = *(CNodeVariable **)(*(int *)local_5c->pad_0x0 + 0x18);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)();
  }
  pCVar1 = *(CNodeVariable **)(*piVar5 + 0x30);
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar3 = (int *)((code)pCVar1)();
  local_5c = (Node *)piVar3;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
    piVar5 = piVar3;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar5);
    piVar5 = local_60;
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
  Matrix_SetIdentity(&local_58);
  if (piVar3 != (int *)0x0) {
    GhidraSub(&(local_58.pad_0x0), 0, 4) = piVar3[3];
    GhidraSub(&(local_58.pad_0x0), 4, 4) = piVar3[4];
    GhidraSub(&(local_58.field_0x8), 0, 4) = piVar3[5];
    GhidraSub(&(local_58.field_0x8), 4, 4) = piVar3[6];
    GhidraSub(&(local_58.field_0x10), 0, 4) = piVar3[7];
    GhidraSub(&(local_58.field_0x10), 4, 4) = piVar3[8];
    GhidraSub(&(local_58.field_0x18), 0, 4) = piVar3[9];
    GhidraSub(&(local_58.field_0x18), 4, 4) = piVar3[10];
    GhidraSub(&(local_58.field_0x20), 0, 4) = piVar3[0xb];
    GhidraSub(&(local_58.field_0x20), 4, 4) = piVar3[0xc];
    GhidraSub(&(local_58.field_0x28), 0, 4) = piVar3[0xd];
    GhidraSub(&(local_58.field_0x28), 4, 4) = piVar3[0xe];
    GhidraSub(&(local_58.field_0x30), 0, 4) = piVar3[0xf];
    GhidraSub(&(local_58.field_0x30), 4, 4) = piVar3[0x10];
    GhidraSub(&(local_58.field_0x38), 0, 4) = piVar3[0x11];
    GhidraSub(&(local_58.field_0x38), 4, 4) = piVar3[0x12];
    Transform__Invert(self);
  }
  TransformEffect__SetTransform((TransformEffect *)piVar5[0x17],(Transform *)&local_58);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_64);
  lVar4 = FUN_100c3ef5();
  return lVar4;
}

// ==========================================================================
// Analyze
// Address: 100c3f20   Size: 290 bytes
// Mangled: ?Analyze@RedEyeLayerCom@ImagingEngine@@UAGJPBURectF@API@@PAUEyeData@IRedEyeLayer@4@PAPAUIImageBuffer@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_Analyze(struct RectF const
   *,struct EyeData *,struct IImageBuffer * *) */

long ImagingEngine_RedEyeLayerCom_Analyze
               (RedEyeLayerCom *self,RectF *param_2,EyeData *param_3,IImageBuffer **param_4)

{
  CNodeVariable *pCVar1;
  ImageBuffer *pIVar2;
  undefined *puVar3;
  int **ppiVar4;
  int *piVar5;
  ImageBuffer *pIVar6;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  ImageBuffer *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c27e5;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if (((param_2 == (RectF *)0x0) || (param_3 == (EyeData *)0x0)) ||
     (param_4 == (IImageBuffer **)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_1c = (ImageBuffer *)0x0;
  local_8 = 2;
  RedEyeLayer__Analyze(*(RedEyeLayer **)((int)&self->field_0x18 + 4),param_2,param_3,&local_1c);
  pIVar6 = local_1c;
  local_18 = (int *)0x0;
  if (local_1c != (ImageBuffer *)0x0) {
    pCVar1 = local_1c->vftable->__o__purecall;
    ppiVar4 = &local_18;
    puVar3 = (undefined*)&__GUID_2a46fd13_636c_44c6_af27_347fdc4a1208;
    pIVar2 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar2,puVar3,ppiVar4);
  }
  ATL__CComPtrBase_API_IEffect__CopyTo((CComPtrBase_API_IEffect *)&local_18,(IEffect **)param_4)
  ;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar5 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar5);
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
// ImagingEngine__RedEyeLayerCom__SetBlendNodeGhidraQ_adjustor_8
// Address: 100c4500   Size: 10 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@W7AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetBlendNode_adjustor_8
   (struct INode *) */

long ImagingEngine__RedEyeLayerCom__SetBlendNode_adjustor_8__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetBlendNode(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetBlendNodeGhidraQ_adjustor_8
// Address: 100c4510   Size: 10 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetBlendNode_adjustor_8
   (struct INode * *)const  */

long ImagingEngine__RedEyeLayerCom__GetBlendNode_adjustor_8__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetBlendNode(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetInputNodeGhidraQ_adjustor_4
// Address: 100c4520   Size: 10 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetInputNode_adjustor_4
   (struct INode * *)const  */

long ImagingEngine__RedEyeLayerCom__GetInputNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetInputNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetMaskTransformEffectGhidraQ_adjustor_4
// Address: 100c4530   Size: 10 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_RedEyeLayerCom_GetMaskTransformEffect_adjustor_4 (struct ITransformEffect
   * *)const  */

long ImagingEngine__RedEyeLayerCom__GetMaskTransformEffect_adjustor_4__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskTransformEffect(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 100c4550   Size: 8 bytes
// Mangled: ??_ERedEyeLayerCom@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__RedEyeLayerCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_8 (unsigned int) */

void * __thiscall
ImagingEngine__RedEyeLayerCom___vector_deleting_destructor__adjustor_8__
          (RedEyeLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((RedEyeLayerCom *)&self[-1].field_0x20,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetInputNodeGhidraQ_adjustor_8
// Address: 100c4570   Size: 10 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetInputNode_adjustor_8
   (struct INode * *)const  */

long ImagingEngine__RedEyeLayerCom__GetInputNode_adjustor_8__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetInputNode(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetMaskNodeGhidraQ_adjustor_4
// Address: 100c4580   Size: 10 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetMaskNode_adjustor_4
   (struct INode * *)const  */

long ImagingEngine__RedEyeLayerCom__GetMaskNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__UnadviseGhidraQ_adjustor_4
// Address: 100c4590   Size: 10 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@W3AGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_Unadvise_adjustor_4
   (struct ILayerEventReceiver *) */

long ImagingEngine__RedEyeLayerCom__Unadvise_adjustor_4__(ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Unadvise(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetMaskTransformEffectGhidraQ_adjustor_8
// Address: 100c45a0   Size: 10 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_RedEyeLayerCom_GetMaskTransformEffect_adjustor_8 (struct ITransformEffect
   * *)const  */

long ImagingEngine__RedEyeLayerCom__GetMaskTransformEffect_adjustor_8__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskTransformEffect(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetEffectNodeGhidraQ_adjustor_4
// Address: 100c45b0   Size: 10 bytes
// Mangled: ?SetEffectNode@RedEyeLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetEffectNode_adjustor_4
   (struct INode *) */

long ImagingEngine__RedEyeLayerCom__SetEffectNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetEffectNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetMaskNodeGhidraQ_adjustor_4
// Address: 100c45c0   Size: 10 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetMaskNode_adjustor_4
   (struct INode *) */

long ImagingEngine__RedEyeLayerCom__SetMaskNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetMaskNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetMaskNodeGhidraQ_adjustor_8
// Address: 100c45d0   Size: 10 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetMaskNode_adjustor_8
   (struct INode * *)const  */

long ImagingEngine__RedEyeLayerCom__GetMaskNode_adjustor_8__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskNode(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__UnadviseGhidraQ_adjustor_8
// Address: 100c45e0   Size: 10 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@W7AGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_Unadvise_adjustor_8
   (struct ILayerEventReceiver *) */

long ImagingEngine__RedEyeLayerCom__Unadvise_adjustor_8__(ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Unadvise(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetMaskNodeGhidraQ_adjustor_8
// Address: 100c45f0   Size: 10 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@W7AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetMaskNode_adjustor_8
   (struct INode *) */

long ImagingEngine__RedEyeLayerCom__SetMaskNode_adjustor_8__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetMaskNode(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetVisibleGhidraQ_adjustor_4
// Address: 100c4600   Size: 10 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@W3AGJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetVisible_adjustor_4
   (int) */

long ImagingEngine__RedEyeLayerCom__SetVisible_adjustor_4__(int param_1)

{
  long lVar1;
  
  lVar1 = SetVisible(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetInputNodeGhidraQ_adjustor_4
// Address: 100c4610   Size: 10 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetInputNode_adjustor_4
   (struct INode *) */

long ImagingEngine__RedEyeLayerCom__SetInputNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetInputNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetVisibleGhidraQ_adjustor_4
// Address: 100c4620   Size: 10 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@W3BGJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetVisible_adjustor_4
   (int *)const  */

long ImagingEngine__RedEyeLayerCom__GetVisible_adjustor_4__(int *param_1)

{
  long lVar1;
  
  lVar1 = GetVisible(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetVisibleGhidraQ_adjustor_8
// Address: 100c4630   Size: 10 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@W7AGJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetVisible_adjustor_8
   (int) */

long ImagingEngine__RedEyeLayerCom__SetVisible_adjustor_8__(int param_1)

{
  long lVar1;
  
  lVar1 = SetVisible(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetInputNodeGhidraQ_adjustor_8
// Address: 100c4640   Size: 10 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@W7AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetInputNode_adjustor_8
   (struct INode *) */

long ImagingEngine__RedEyeLayerCom__SetInputNode_adjustor_8__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetInputNode(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNodeGhidraQ_adjustor_4
// Address: 100c4650   Size: 10 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@W3AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_RedEyeLayerCom_CreateDefaultBlendNode_adjustor_4 (void) */

long ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNode_adjustor_4__(void)

{
  long lVar1;
  
  lVar1 = CreateDefaultBlendNode();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetVisibleGhidraQ_adjustor_8
// Address: 100c4670   Size: 10 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@W7BGJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetVisible_adjustor_8
   (int *)const  */

long ImagingEngine__RedEyeLayerCom__GetVisible_adjustor_8__(int *param_1)

{
  long lVar1;
  
  lVar1 = GetVisible(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNodeGhidraQ_adjustor_8
// Address: 100c4690   Size: 10 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@W7AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_RedEyeLayerCom_CreateDefaultBlendNode_adjustor_8 (void) */

long ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNode_adjustor_8__(void)

{
  long lVar1;
  
  lVar1 = CreateDefaultBlendNode();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__AdviseGhidraQ_adjustor_4
// Address: 100c46a0   Size: 10 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@W3AGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_Advise_adjustor_4 (struct
   ILayerEventReceiver *) */

long ImagingEngine__RedEyeLayerCom__Advise_adjustor_4__(ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Advise(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetTransformEffectGhidraQ_adjustor_4
// Address: 100c46d0   Size: 10 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_RedEyeLayerCom_GetTransformEffect_adjustor_4 (struct ITransformEffect *
   *)const  */

long ImagingEngine__RedEyeLayerCom__GetTransformEffect_adjustor_4__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetTransformEffect(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__AdviseGhidraQ_adjustor_8
// Address: 100c46e0   Size: 10 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@W7AGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_Advise_adjustor_8 (struct
   ILayerEventReceiver *) */

long ImagingEngine__RedEyeLayerCom__Advise_adjustor_8__(ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Advise(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetEffectNodeGhidraQ_adjustor_4
// Address: 100c46f0   Size: 10 bytes
// Mangled: ?GetEffectNode@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetEffectNode_adjustor_4
   (struct INode * *)const  */

long ImagingEngine__RedEyeLayerCom__GetEffectNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetOutputNodeGhidraQ_adjustor_4
// Address: 100c4700   Size: 10 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetOutputNode_adjustor_4
   (struct INode * *)const  */

long ImagingEngine__RedEyeLayerCom__GetOutputNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetOutputNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetTransformEffectGhidraQ_adjustor_8
// Address: 100c4710   Size: 10 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_RedEyeLayerCom_GetTransformEffect_adjustor_8 (struct ITransformEffect *
   *)const  */

long ImagingEngine__RedEyeLayerCom__GetTransformEffect_adjustor_8__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetTransformEffect(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetBlendNodeGhidraQ_adjustor_4
// Address: 100c4720   Size: 10 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_SetBlendNode_adjustor_4
   (struct INode *) */

long ImagingEngine__RedEyeLayerCom__SetBlendNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetBlendNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetBlendNodeGhidraQ_adjustor_4
// Address: 100c4730   Size: 10 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetBlendNode_adjustor_4
   (struct INode * *)const  */

long ImagingEngine__RedEyeLayerCom__GetBlendNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetBlendNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetOutputNodeGhidraQ_adjustor_8
// Address: 100c4740   Size: 10 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_RedEyeLayerCom_GetOutputNode_adjustor_8
   (struct INode * *)const  */

long ImagingEngine__RedEyeLayerCom__GetOutputNode_adjustor_8__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetOutputNode(param_1 + -2);
  return lVar1;
}

