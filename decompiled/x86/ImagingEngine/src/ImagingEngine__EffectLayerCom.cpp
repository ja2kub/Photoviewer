// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectLayerCom::EffectLayerCom
// Address: 100bbe00   Size: 100 bytes
// Mangled: ??0EffectLayerCom@ImagingEngine@@IAE@PAVEffectLayer@1@@Z
// ==========================================================================
/* protected: __thiscall ImagingEngine::EffectLayerCom::EffectLayerCom(class
   ImagingEngine::EffectLayer *) */

EffectLayerCom * __thiscall
ImagingEngine::EffectLayerCom::EffectLayerCom(EffectLayerCom *this,EffectLayer *param_1)

{
  CNodeVariable *pCVar1;
  Engine *pEVar2;
  
  *(undefined ***)(this->pad_0x0 + 4) = &LayerToCom::_vftable_;
  *(EffectLayer **)&this->field_0x8 = param_1;
  if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar2);
  }
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IEffectLayer__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__LayerToCom__;
  *(EffectLayer **)&this->field_0x10 = param_1;
  if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar2);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::SetInputNode
// Address: 100bbe90   Size: 15 bytes
// Mangled: ?SetInputNode@EffectLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectLayerCom::SetInputNode(struct API::INode *)
    */

long ImagingEngine::EffectLayerCom::SetInputNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom::SetInputNode((LayerToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::`scalar_deleting_destructor'
// Address: 100bc030   Size: 68 bytes
// Mangled: ??_GEffectLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::EffectLayerCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::EffectLayerCom::_scalar_deleting_destructor_(EffectLayerCom *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IEffectLayer__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)((int)&this->field_0x10 + 4));
  *(undefined ***)(this->pad_0x0 + 4) = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)((int)&this->field_0x8 + 4));
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::GetEffectNode
// Address: 100bc3e0   Size: 233 bytes
// Mangled: ?GetEffectNode@EffectLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectLayerCom::GetEffectNode(struct API::INode *
   *)const  */

long ImagingEngine::EffectLayerCom::GetEffectNode(EffectLayerCom *this,INode **param_2)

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
  puVar3 = *(undefined4 **)(*(int *)&this->field_0x10 + 0x50);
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
// ImagingEngine::EffectLayerCom::SetEffectNode
// Address: 100bc4e0   Size: 222 bytes
// Mangled: ?SetEffectNode@EffectLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::EffectLayerCom::SetEffectNode(struct API::INode *)
    */

long ImagingEngine::EffectLayerCom::SetEffectNode(EffectLayerCom *this,INode *param_2)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (Node *)0x0;
  local_8 = 2;
  ToNative<API::INode,ImagingEngine::Node>(pIVar3,unaff_EDI);
  pNVar4 = local_18;
  piVar1 = *(int **)&this->field_0x10;
  if ((Node *)piVar1[0x14] != local_18) {
    NodeInLayerPtrRef::operator=((NodeInLayerPtrRef *)(piVar1 + 0x14),local_18);
    pCVar2 = *(CNodeVariable **)(*piVar1 + 0x4c);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)();
  }
  if (pNVar4 != (Node *)0x0) {
    pCVar2 = *(CNodeVariable **)(*(int *)pNVar4->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pNVar4);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::SetInputNode`adjustor{4}'
// Address: 100bc9d0   Size: 10 bytes
// Mangled: ?SetInputNode@EffectLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::EffectLayerCom::SetInputNode`adjustor{4}'
   (struct API::INode *) */

long ImagingEngine::EffectLayerCom::SetInputNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetInputNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100bca90   Size: 8 bytes
// Mangled: ??_EEffectLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::EffectLayerCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::EffectLayerCom::_vector_deleting_destructor__adjustor_4__
          (EffectLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((EffectLayerCom *)((int)&this[-1].field_0x10 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::EffectLayerCom::GetOutputNode`adjustor{4}'
// Address: 100bcaa0   Size: 10 bytes
// Mangled: ?GetOutputNode@EffectLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::EffectLayerCom::GetOutputNode`adjustor{4}'
   (struct API::INode * *)const  */

long ImagingEngine::EffectLayerCom::GetOutputNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = MultiCurveLayerCom::GetOutputNode(param_1 + -1);
  return lVar1;
}

