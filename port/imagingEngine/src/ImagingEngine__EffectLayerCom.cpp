// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EffectLayerCom
#include "../compat.h"

// ==========================================================================
// EffectLayerCom__EffectLayerCom
// Address: 100bbe00   Size: 100 bytes
// Mangled: ??0EffectLayerCom@ImagingEngine@@IAE@PAVEffectLayer@1@@Z
// ==========================================================================
/* protected: __thiscall ImagingEngine_EffectLayerCom_EffectLayerCom(class
   EffectLayer *) */

EffectLayerCom * __thiscall
ImagingEngine_EffectLayerCom_EffectLayerCom(EffectLayerCom *self,EffectLayer *param_1)

{
  CNodeVariable *pCVar1;
  Engine *pEVar2;
  
  *(undefined ***)(self->pad_0x0 + 4) = &LayerToCom___vftable_;
  *(EffectLayer **)&self->field_0x8 = param_1;
  if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pEVar2);
  }
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_API__IEffectLayer__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
  *(EffectLayer **)&self->field_0x10 = param_1;
  if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pEVar2);
  }
  return self;
}

// ==========================================================================
// SetInputNode
// Address: 100bbe90   Size: 15 bytes
// Mangled: ?SetInputNode@EffectLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_EffectLayerCom_SetInputNode(struct INode *)
    */

long ImagingEngine_EffectLayerCom_SetInputNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom__SetInputNode((LayerToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom__GhidraQ_scalar_deleting_destructor
// Address: 100bc030   Size: 68 bytes
// Mangled: ??_GEffectLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__EffectLayerCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__EffectLayerCom___scalar_deleting_destructor_(EffectLayerCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_API__IEffectLayer__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)((int)&self->field_0x10 + 4));
  *(undefined ***)(self->pad_0x0 + 4) = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)((int)&self->field_0x8 + 4));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// EffectLayerCom__GetEffectNode
// Address: 100bc3e0   Size: 233 bytes
// Mangled: ?GetEffectNode@EffectLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_EffectLayerCom_GetEffectNode(struct INode *
   *)const  */

long ImagingEngine_EffectLayerCom_GetEffectNode(EffectLayerCom *self,INode **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  INode **ppIVar5;
  INode *pIVar6;
  FPUStateSaver local_18 [4];
  INode *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1da0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (INode *)0x0;
  puVar3 = *(undefined4 **)(*(int *)&self->field_0x10 + 0x50);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = (undefined*)&__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  GhidraSub(&(local_8), 0, 1) = 1;
  *param_2 = local_14;
  if (local_14 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  if (local_14 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// EffectLayerCom__SetEffectNode
// Address: 100bc4e0   Size: 222 bytes
// Mangled: ?SetEffectNode@EffectLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_EffectLayerCom_SetEffectNode(struct INode *)
    */

long ImagingEngine_EffectLayerCom_SetEffectNode(EffectLayerCom *self,INode *param_2)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  INode *pIVar3;
  Node **unaff_EDI;
  undefined1 auStackY_c4 [128];
  Node *pNVar4;
  FPUStateSaver local_1c [4];
  Node *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1de5;
  local_10 = ExceptionList;
  pIVar3 = (INode *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (INode *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (Node *)0x0;
  local_8 = 2;
  ToNative_INode_Node(pIVar3,unaff_EDI);
  pNVar4 = local_18;
  piVar1 = *(int **)&self->field_0x10;
  if ((Node *)piVar1[0x14] != local_18) {
    NodeInLayerPtrRef____operator_assign((NodeInLayerPtrRef *)(piVar1 + 0x14),local_18);
    pCVar2 = *(CNodeVariable **)(*piVar1 + 0x4c);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)();
  }
  if (pNVar4 != (Node *)0x0) {
    pCVar2 = *(CNodeVariable **)(*(int *)pNVar4->pad_0x0 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(pNVar4);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom__SetInputNodeGhidraQ_adjustor_4
// Address: 100bc9d0   Size: 10 bytes
// Mangled: ?SetInputNode@EffectLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_EffectLayerCom_SetInputNode_adjustor_4
   (struct INode *) */

long ImagingEngine__EffectLayerCom__SetInputNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetInputNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100bca90   Size: 8 bytes
// Mangled: ??_EEffectLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__EffectLayerCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__EffectLayerCom___vector_deleting_destructor__adjustor_4__
          (EffectLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((EffectLayerCom *)((int)&self[-1].field_0x10 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__EffectLayerCom__GetOutputNodeGhidraQ_adjustor_4
// Address: 100bcaa0   Size: 10 bytes
// Mangled: ?GetOutputNode@EffectLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_EffectLayerCom_GetOutputNode_adjustor_4
   (struct INode * *)const  */

long ImagingEngine__EffectLayerCom__GetOutputNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = MultiCurveLayerCom__GetOutputNode(param_1 + -1);
  return lVar1;
}

