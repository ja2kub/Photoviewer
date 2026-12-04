// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageLayerCom::GetInputNode
// Address: 100bbe70   Size: 15 bytes
// Mangled: ?GetInputNode@ImageLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageLayerCom::GetInputNode(struct API::INode *
   *)const  */

long ImagingEngine::ImageLayerCom::GetInputNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom::GetInputNode((LayerToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::GetVisible`adjustor{4}'
// Address: 100bc9c0   Size: 10 bytes
// Mangled: ?GetVisible@ImageLayerCom@ImagingEngine@@W3BGJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::ImageLayerCom::GetVisible`adjustor{4}' (int
   *)const  */

long ImagingEngine::ImageLayerCom::GetVisible_adjustor_4__(int *param_1)

{
  long lVar1;
  
  lVar1 = CollectionLayerCom::GetVisible(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::GetTransformEffect`adjustor{4}'
// Address: 100bc9f0   Size: 10 bytes
// Mangled: ?GetTransformEffect@ImageLayerCom@ImagingEngine@@W3BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::ImageLayerCom::GetTransformEffect`adjustor{4}' (struct API::ITransformEffect *
   *)const  */

long ImagingEngine::ImageLayerCom::GetTransformEffect_adjustor_4__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom::GetTransformEffect(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::GetMaskTransformEffect`adjustor{4}'
// Address: 100bca00   Size: 10 bytes
// Mangled: ?GetMaskTransformEffect@ImageLayerCom@ImagingEngine@@W3BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::ImageLayerCom::GetMaskTransformEffect`adjustor{4}' (struct API::ITransformEffect *
   *)const  */

long ImagingEngine::ImageLayerCom::GetMaskTransformEffect_adjustor_4__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom::GetMaskTransformEffect(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::GetInputNode`adjustor{4}'
// Address: 100bca40   Size: 10 bytes
// Mangled: ?GetInputNode@ImageLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::ImageLayerCom::GetInputNode`adjustor{4}'
   (struct API::INode * *)const  */

long ImagingEngine::ImageLayerCom::GetInputNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetInputNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::SetVisible`adjustor{4}'
// Address: 100bcab0   Size: 10 bytes
// Mangled: ?SetVisible@ImageLayerCom@ImagingEngine@@W3AGJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::ImageLayerCom::SetVisible`adjustor{4}'
   (int) */

long ImagingEngine::ImageLayerCom::SetVisible_adjustor_4__(int param_1)

{
  long lVar1;
  
  lVar1 = CollectionLayerCom::SetVisible(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::`scalar_deleting_destructor'
// Address: 100c24c0   Size: 68 bytes
// Mangled: ??_GImageLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ImageLayerCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ImageLayerCom::_scalar_deleting_destructor_(ImageLayerCom *this,uint param_1)

{
  *(undefined ***)this = &_vftable__for__API__IImageLayer__;
  *(undefined ***)(this + 4) = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this + 0x14));
  *(undefined ***)(this + 4) = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::GetColorManagementEffectNode
// Address: 100c2730   Size: 233 bytes
// Mangled: ?GetColorManagementEffectNode@ImageLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageLayerCom::GetColorManagementEffectNode(struct
   API::INode * *)const  */

long ImagingEngine::ImageLayerCom::GetColorManagementEffectNode(ImageLayerCom *this,INode **param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (INode *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(this + 0x10) + 0x58);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  local_8._0_1_ = 1;
  *param_2 = local_14;
  if (local_14 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_14 != (INode *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::GetColorManagementEffect
// Address: 100c2830   Size: 236 bytes
// Mangled: ?GetColorManagementEffect@ImageLayerCom@ImagingEngine@@UBGJPAPAUIColorManagementEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageLayerCom::GetColorManagementEffect(struct
   API::IColorManagementEffect * *)const  */

long ImagingEngine::ImageLayerCom::GetColorManagementEffect
               (ImageLayerCom *this,IColorManagementEffect **param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  local_14 = (IColorManagementEffect *)0x0;
  puVar3 = *(undefined4 **)(*(int *)(*(int *)(this + 0x10) + 0x58) + 0x20);
  if (puVar3 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar3;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_dde7140a_48a3_43cd_9f0a_ceaac32db57c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar3,puVar4,ppIVar5,uVar2);
  }
  local_8._0_1_ = 1;
  *param_2 = local_14;
  if (local_14 != (IColorManagementEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_14 != (IColorManagementEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageLayerCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100c2cf0   Size: 8 bytes
// Mangled: ??_EImageLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::ImageLayerCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::ImageLayerCom::_vector_deleting_destructor__adjustor_4__
          (ImageLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

