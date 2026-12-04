// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImageLayerCom
#include "../compat.h"

// ==========================================================================
// GetInputNode
// Address: 100bbe70   Size: 15 bytes
// Mangled: ?GetInputNode@ImageLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageLayerCom_GetInputNode(struct INode *
   *)const  */

long ImagingEngine_ImageLayerCom_GetInputNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom__GetInputNode((LayerToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__GetVisibleGhidraQ_adjustor_4
// Address: 100bc9c0   Size: 10 bytes
// Mangled: ?GetVisible@ImageLayerCom@ImagingEngine@@W3BGJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_ImageLayerCom_GetVisible_adjustor_4 (int *)const  */

long ImagingEngine__ImageLayerCom__GetVisible_adjustor_4__(int *param_1)

{
  long lVar1;
  
  lVar1 = CollectionLayerCom__GetVisible(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__GetTransformEffectGhidraQ_adjustor_4
// Address: 100bc9f0   Size: 10 bytes
// Mangled: ?GetTransformEffect@ImageLayerCom@ImagingEngine@@W3BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_ImageLayerCom_GetTransformEffect_adjustor_4 (struct ITransformEffect *
   *)const  */

long ImagingEngine__ImageLayerCom__GetTransformEffect_adjustor_4__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom__GetTransformEffect(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__GetMaskTransformEffectGhidraQ_adjustor_4
// Address: 100bca00   Size: 10 bytes
// Mangled: ?GetMaskTransformEffect@ImageLayerCom@ImagingEngine@@W3BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_ImageLayerCom_GetMaskTransformEffect_adjustor_4 (struct ITransformEffect *
   *)const  */

long ImagingEngine__ImageLayerCom__GetMaskTransformEffect_adjustor_4__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom__GetMaskTransformEffect(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__GetInputNodeGhidraQ_adjustor_4
// Address: 100bca40   Size: 10 bytes
// Mangled: ?GetInputNode@ImageLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_ImageLayerCom_GetInputNode_adjustor_4
   (struct INode * *)const  */

long ImagingEngine__ImageLayerCom__GetInputNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetInputNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__SetVisibleGhidraQ_adjustor_4
// Address: 100bcab0   Size: 10 bytes
// Mangled: ?SetVisible@ImageLayerCom@ImagingEngine@@W3AGJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_ImageLayerCom_SetVisible_adjustor_4
   (int) */

long ImagingEngine__ImageLayerCom__SetVisible_adjustor_4__(int param_1)

{
  long lVar1;
  
  lVar1 = CollectionLayerCom__SetVisible(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__GhidraQ_scalar_deleting_destructor
// Address: 100c24c0   Size: 68 bytes
// Mangled: ??_GImageLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ImageLayerCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ImageLayerCom___scalar_deleting_destructor_(ImageLayerCom *self,uint param_1)

{
  *(undefined ***)self = &GhidraVftable_vftable_for_API__IImageLayer__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0x14));
  *(undefined ***)(self + 4) = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ImageLayerCom__GetColorManagementEffectNode
// Address: 100c2730   Size: 233 bytes
// Mangled: ?GetColorManagementEffectNode@ImageLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageLayerCom_GetColorManagementEffectNode(struct
   INode * *)const  */

long ImagingEngine_ImageLayerCom_GetColorManagementEffectNode(ImageLayerCom *self,INode **param_2)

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
  puVar3 = *(undefined4 **)(*(int *)(self + 0x10) + 0x58);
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
// ImagingEngine__ImageLayerCom__GetColorManagementEffect
// Address: 100c2830   Size: 236 bytes
// Mangled: ?GetColorManagementEffect@ImageLayerCom@ImagingEngine@@UBGJPAPAUIColorManagementEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageLayerCom_GetColorManagementEffect(struct
   IColorManagementEffect * *)const  */

long ImagingEngine_ImageLayerCom_GetColorManagementEffect
               (ImageLayerCom *self,IColorManagementEffect **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  IColorManagementEffect **ppIVar5;
  IColorManagementEffect *pIVar6;
  FPUStateSaver local_18 [4];
  IColorManagementEffect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2550;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (IColorManagementEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (IColorManagementEffect *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(self + 0x10) + 0x58) + 0x20);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = (undefined1*)&__GUID_dde7140a_48a3_43cd_9f0a_ceaac32db57c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  GhidraSub(&(local_8), 0, 1) = 1;
  *param_2 = local_14;
  if (local_14 != (IColorManagementEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  if (local_14 != (IColorManagementEffect *)0x0) {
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
// ImagingEngine__ImageLayerCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100c2cf0   Size: 8 bytes
// Mangled: ??_EImageLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ImageLayerCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__ImageLayerCom___vector_deleting_destructor__adjustor_4__
          (ImageLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

