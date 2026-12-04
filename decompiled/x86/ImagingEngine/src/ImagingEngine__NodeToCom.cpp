// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NodeToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::NodeToCom::`scalar_deleting_destructor'
// Address: 100f7480   Size: 46 bytes
// Mangled: ??_GNodeToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NodeToCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NodeToCom::_scalar_deleting_destructor_(NodeToCom *this,uint param_1)

{
  this->vftable = (NodeToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetInputCount
// Address: 100fc930   Size: 173 bytes
// Mangled: ?GetInputCount@NodeToCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NodeToCom::GetInputCount(unsigned int *) */

long ImagingEngine::NodeToCom::GetInputCount(NodeToCom *this,uint *param_2)

{
  CNodeVariable *this_00;
  uint uVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c581d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)(*(int *)&this->field_0x4 + 0x20) + 0x10);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)();
  *param_2 = uVar1;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetInput
// Address: 100fca30   Size: 306 bytes
// Mangled: ?GetInput@NodeToCom@ImagingEngine@@UAGJIPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NodeToCom::GetInput(unsigned int,struct API::INode
   * *) */

long ImagingEngine::NodeToCom::GetInput(NodeToCom *this,uint param_2,INode **param_3)

{
  CNodeVariable *pCVar1;
  long lVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *piVar6;
  NodeToCom *pNVar7;
  uint *puVar8;
  uint uStack_40;
  uint local_20;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5855;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  if (param_3 == (INode **)0x0) {
    return -0x7fffbffd;
  }
  pCVar1 = this->vftable->GetInputCount;
  puVar8 = &local_20;
  ExceptionList = &local_10;
  pNVar7 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar2 = (*(code *)pCVar1)(pNVar7,puVar8);
  if (-1 < lVar2) {
    if (local_20 <= param_2) {
      ExceptionList = local_10;
      return -0x7ff8ffa9;
    }
    FPUStateSaver::SaveState(local_1c);
    _control87(0x8001f,0x8031f);
    local_18 = (int *)0x0;
    local_8 = 2;
    if (*(uint *)(*(int *)&this->field_0x4 + 0x28) <= param_2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    puVar3 = *(undefined4 **)(*(int *)(*(int *)&this->field_0x4 + 0x24) + param_2 * 4);
    if (puVar3 != (undefined4 *)0x0) {
      pCVar1 = *(CNodeVariable **)*puVar3;
      ppiVar5 = &local_18;
      puVar4 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(puVar3,puVar4,ppiVar5);
    }
    ATL::CComPtrBase<API::IEffect>::CopyTo
              ((CComPtrBase<API::IEffect> *)&local_18,(IEffect **)param_3);
    local_8 = CONCAT31(local_8._1_3_,3);
    if (local_18 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*local_18 + 8);
      piVar6 = local_18;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar6);
    }
    FPUStateSaver::~FPUStateSaver(local_1c);
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ImagingEngine::NodeToCom::SetInput
// Address: 100fcbb0   Size: 248 bytes
// Mangled: ?SetInput@NodeToCom@ImagingEngine@@UAGJIPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NodeToCom::SetInput(unsigned int,struct API::INode
   *) */

long ImagingEngine::NodeToCom::SetInput(NodeToCom *this,uint param_2,INode *param_3)

{
  CNodeVariable *pCVar1;
  long lVar2;
  Node *pNVar3;
  NodeToCom *pNVar4;
  Node **ppNVar5;
  uint uStack_40;
  Node *local_20;
  FPUStateSaver local_1c [4];
  Node *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5895;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  pCVar1 = this->vftable->GetInputCount;
  ppNVar5 = &local_20;
  pNVar4 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  lVar2 = (*(code *)pCVar1)();
  if (lVar2 < 0) {
    ExceptionList = local_10;
    return lVar2;
  }
  if (local_20 <= param_2) {
    ExceptionList = local_10;
    return -0x7ff8ffa9;
  }
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (Node *)0x0;
  local_8 = 2;
  ToNative<API::INode,ImagingEngine::Node>((INode *)pNVar4,ppNVar5);
  pNVar3 = local_18;
  Node::SetInput(*(Node **)&this->field_0x4,param_2,local_18);
  if (pNVar3 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar3->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar3);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetEffect
// Address: 100fcce0   Size: 288 bytes
// Mangled: ?GetEffect@NodeToCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NodeToCom::GetEffect(struct API::IEffect * *) */

long ImagingEngine::NodeToCom::GetEffect(NodeToCom *this,IEffect **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  IEffect **ppIVar5;
  IEffect *pIVar6;
  int *piVar7;
  FPUStateSaver local_18 [4];
  IEffect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c58c0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (IEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  piVar7 = *(int **)(*(int *)&this->field_0x4 + 0x20);
  local_8 = 2;
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 4);
    piVar3 = piVar7;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,uVar2);
  }
  local_14 = (IEffect *)0x0;
  local_8._0_1_ = 3;
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*piVar7;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
    piVar3 = piVar7;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,puVar4,ppIVar5);
  }
  local_8._0_1_ = 4;
  *param_2 = local_14;
  if (local_14 != (IEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8._0_1_ = 5;
  if (local_14 != (IEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,6);
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetBounds
// Address: 100fce10   Size: 204 bytes
// Mangled: ?GetBounds@NodeToCom@ImagingEngine@@UAGJW4BoundsType@API@@PAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NodeToCom::GetBounds(enum API::BoundsType,struct
   tagRECT *) */

long ImagingEngine::NodeToCom::GetBounds(NodeToCom *this,BoundsType param_2,tagRECT *param_3)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  RectT<ImagingEngine::IntegerTypes> *pRVar4;
  uint uStack_4c;
  RectT<ImagingEngine::IntegerTypes> local_3c [2];
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c58fd;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_4c;
  if (param_3 == (tagRECT *)0x0) {
    return -0x7fffbffd;
  }
  if ((param_2 == 0) || (param_2 == 1)) {
    ExceptionList = &local_10;
    FPUStateSaver::SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    pRVar4 = Node::GetBounds(*(Node **)&this->field_0x4,local_3c,param_2);
    LVar1 = *(LONG *)(pRVar4->pad_0x0 + 4);
    LVar2 = *(LONG *)&pRVar4->field_0x8;
    LVar3 = *(LONG *)((int)&pRVar4->field_0x8 + 4);
    param_3->left = *(LONG *)pRVar4->pad_0x0;
    param_3->top = LVar1;
    param_3->right = LVar2;
    param_3->bottom = LVar3;
    FPUStateSaver::~FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ImagingEngine::NodeToCom::Advise
// Address: 100fcf30   Size: 170 bytes
// Mangled: ?Advise@NodeToCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NodeToCom::Advise(struct API::IEffectEventReceiver
   *) */

long ImagingEngine::NodeToCom::Advise(NodeToCom *this,IEffectEventReceiver *param_2)

{
  bool bVar1;
  long lVar2;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c592d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (IEffectEventReceiver *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  bVar1 = Node::Advise(*(Node **)&this->field_0x4,param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  lVar2 = -0x79eafff9;
  if (bVar1) {
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ImagingEngine::NodeToCom::Unadvise
// Address: 100fd020   Size: 170 bytes
// Mangled: ?Unadvise@NodeToCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NodeToCom::Unadvise(struct
   API::IEffectEventReceiver *) */

long ImagingEngine::NodeToCom::Unadvise(NodeToCom *this,IEffectEventReceiver *param_2)

{
  bool bVar1;
  long lVar2;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c595d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (IEffectEventReceiver *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  bVar1 = Node::Unadvise(*(Node **)&this->field_0x4,param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  lVar2 = -0x79eafff8;
  if (bVar1) {
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetInstanceId
// Address: 100fd110   Size: 78 bytes
// Mangled: ?GetInstanceId@NodeToCom@ImagingEngine@@UAGJPAPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NodeToCom::GetInstanceId(void const * *) */

long ImagingEngine::NodeToCom::GetInstanceId(NodeToCom *this,void **param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (void **)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(void **)&this->field_0x4;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::NodeToCom::SetUIInfoEnabled
// Address: 100fd170   Size: 161 bytes
// Mangled: ?SetUIInfoEnabled@NodeToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NodeToCom::SetUIInfoEnabled(int) */

long ImagingEngine::NodeToCom::SetUIInfoEnabled(NodeToCom *this,int param_2)

{
  Node *this_00;
  Node *pNVar1;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c598d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Node **)&this->field_0x4;
  if ((bool)*(char *)((int)&this_00->field_0xe8 + 4) != (param_2 != 0)) {
    *(bool *)((int)&this_00->field_0xe8 + 4) = param_2 != 0;
    pNVar1 = this_00;
    if (param_2 == 0) {
      pNVar1 = (Node *)0x0;
    }
    *(Node **)&this_00->field_0xf0 = pNVar1;
    Node::BroadcastNodeChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::NodeToCom::GetUIInfoEnabled
// Address: 100fd260   Size: 85 bytes
// Mangled: ?GetUIInfoEnabled@NodeToCom@ImagingEngine@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NodeToCom::GetUIInfoEnabled(int *) */

long ImagingEngine::NodeToCom::GetUIInfoEnabled(NodeToCom *this,int *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = (uint)*(byte *)(*(int *)&this->field_0x4 + 0xec);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

