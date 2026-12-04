// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Node
#include "../types.h"

// ==========================================================================
// ImagingEngine::Node::ThreadGuardianTakeControl
// Address: 10038420   Size: 3 bytes
// Mangled: ?ThreadGuardianTakeControl@Node@ImagingEngine@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall ImagingEngine::Node::ThreadGuardianTakeControl(void) */

bool __thiscall ImagingEngine::Node::ThreadGuardianTakeControl(Node *this)

{
  return true;
}

// ==========================================================================
// ImagingEngine::Node::Node
// Address: 100f74f0   Size: 623 bytes
// Mangled: ??0Node@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine::Node::Node(void) */

Node * __thiscall ImagingEngine::Node::Node(Node *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  RectT<ImagingEngine::IntegerTypes> *pRVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c51d6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)(this->pad_0x0 + 4) = &API::IEffectEventReceiver::_vftable_;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::Node,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined4 *)&this->field_0x8 = 0xffffffff;
  *(undefined1 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)((int)&this->field_0x38 + 4);
  local_8 = 6;
  iVar3 = 4;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar4);
    pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar4->field_0x8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined1 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  Matrix::SetIdentity((Matrix *)((int)&this->field_0x68 + 4));
  *(undefined2 *)((int)&this->field_0xb0 + 4) = 0;
  pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)&this->field_0xb8;
  local_8._0_1_ = 7;
  iVar3 = 4;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar4);
    pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar4->field_0x8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined2 *)((int)&this->field_0xe8 + 2) = 0;
  *(undefined1 *)((int)&this->field_0xe8 + 4) = 0;
  *(undefined4 *)&this->field_0xf0 = 0;
  *(undefined2 *)((int)&this->field_0xf0 + 4) = 0;
  *(undefined4 *)&this->field_0xf8 = 0;
  *(undefined4 *)((int)&this->field_0xf8 + 4) = 0;
  *(undefined4 *)&this->field_0x100 = 0;
  *(undefined4 *)((int)&this->field_0x100 + 4) = 0;
  *(undefined2 *)&this->field_0x108 = 0;
  *(undefined4 *)((int)&this->field_0x108 + 4) = 0;
  *(undefined4 *)&this->field_0x110 = 0;
  *(undefined4 *)((int)&this->field_0x110 + 4) = 0;
  *(undefined4 *)&this->field_0x118 = 0;
  pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)&this->field_0x120;
  local_8._0_1_ = 10;
  iVar3 = 4;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar4);
    pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar4->field_0x8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)&this->field_0x120 = 0;
  pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)&this->field_0x140;
  *(undefined4 *)((int)&this->field_0x120 + 4) = 0;
  *(undefined4 *)&this->field_0x128 = 0;
  *(undefined4 *)((int)&this->field_0x128 + 4) = 0;
  *(undefined4 *)&this->field_0x130 = 0;
  *(undefined4 *)((int)&this->field_0x130 + 4) = 0;
  *(undefined4 *)&this->field_0x138 = 0;
  *(undefined4 *)((int)&this->field_0x138 + 4) = 0;
  local_8._0_1_ = 0xb;
  iVar3 = 4;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar4);
    pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar4->field_0x8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined4 *)&this->field_0x140 = 0;
  *(undefined4 *)((int)&this->field_0x140 + 4) = 0;
  *(undefined4 *)&this->field_0x148 = 0;
  *(undefined4 *)((int)&this->field_0x148 + 4) = 0;
  *(undefined4 *)&this->field_0x150 = 0;
  *(undefined4 *)((int)&this->field_0x150 + 4) = 0;
  *(undefined4 *)&this->field_0x158 = 0;
  *(undefined4 *)((int)&this->field_0x158 + 4) = 0;
  *(undefined4 *)&this->field_0x160 = 0;
  *(undefined4 *)((int)&this->field_0x160 + 4) = 0;
  *(undefined4 *)&this->field_0x168 = 0;
  local_8 = CONCAT31(local_8._1_3_,0xd);
  piVar2 = BasePrivate::New(0x24,true);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = 0;
    piVar2[6] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
    piVar2[7] = 0;
    *piVar2 = (int)&NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::
                    _vftable__for__ImagingEngine__BufferSource__;
    piVar2[6] = (int)&NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::
                      _vftable__for__Base__RefCountBase__;
    piVar2[8] = 0;
    pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
    piVar5 = piVar2;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
  }
  piVar2[1] = (int)this;
  *(int **)((int)&this->field_0x30 + 4) = piVar2;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar5 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar5);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar2);
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::Node::`scalar_deleting_destructor'
// Address: 100f7770   Size: 40 bytes
// Mangled: ??_GNode@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::Node::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall ImagingEngine::Node::_scalar_deleting_destructor_(Node *this,uint param_1)

{
  ~Node(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x16c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Node::~Node
// Address: 100f77c0   Size: 328 bytes
// Mangled: ??1Node@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::Node::~Node(void) */

void __thiscall ImagingEngine::Node::~Node(Node *this)

{
  CNodeVariable *pCVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  CrossRenderCacheEntry *pCVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5200;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&this->field_0x20;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::Node,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  pCVar5 = (CrossRenderCacheEntry *)0x0;
  pCVar1 = *(CNodeVariable **)(*piVar4 + 0x20);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  local_8 = 0;
  piVar4 = *(int **)&this->field_0x168;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
    *(undefined4 *)&this->field_0x168 = 0;
  }
  iVar2 = *(int *)((int)&this->field_0x108 + 4);
  if (iVar2 != 0) {
    o_free(iVar2);
  }
  if (*(int *)&this->field_0xf8 != 0) {
    o_free(*(int *)&this->field_0xf8);
  }
  piVar4 = *(int **)&this->field_0x38;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
    *(undefined4 *)&this->field_0x38 = 0;
  }
  piVar4 = *(int **)((int)&this->field_0x30 + 4);
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
    *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  }
  if (*(int *)((int)&this->field_0x20 + 4) != 0) {
    ATL::
    CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
    ::CallDestructors((PtrRef<ImagingEngine::Node> *)pCVar5,uVar3);
    o_free(*(undefined4 *)((int)&this->field_0x20 + 4));
  }
  local_8 = 1;
  piVar4 = *(int **)&this->field_0x20;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
    *(undefined4 *)&this->field_0x20 = 0;
  }
  if (*(int *)&this->field_0x10 != 0) {
    ATL::
    CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
    ::CallDestructors(pCVar5,uVar3);
    o_free(*(undefined4 *)&this->field_0x10);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Node::Create
// Address: 100f7920   Size: 242 bytes
// Mangled: ?Create@Node@ImagingEngine@@SGXPAUIEffectNative@2@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::Node::Create(struct ImagingEngine::IEffectNative
   *,class ImagingEngine::Node * *) */

void ImagingEngine::Node::Create(IEffectNative *param_1,Node **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  Node *this;
  IEffectNative *in_ECX;
  undefined4 *in_EDX;
  Node *pNVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c524f;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this = BasePrivate::New(0x178,true);
  local_8 = 0;
  if (this == (Node *)0x0) {
    this = (Node *)0x0;
  }
  else {
    Node(this);
    *(undefined ***)((int)&this->field_0x168 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
    *(undefined4 *)this[1].pad_0x0 = 0;
    *(undefined ***)this->pad_0x0 =
         &NativeObject<ImagingEngine::Node,Base::RefCountBase>::
          _vftable__for__ImagingEngine__INative__;
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::Node,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)((int)&this->field_0x168 + 4) =
         &NativeObject<ImagingEngine::Node,Base::RefCountBase>::_vftable_;
    *(undefined4 *)(this[1].pad_0x0 + 4) = 0;
    if (this != (Node *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pNVar3 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pNVar3,uVar2);
    }
  }
  local_8 = 1;
  SetEffect(this,in_ECX);
  *in_EDX = this;
  if (this != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
    pNVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar3);
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(this);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Node::SetEffect
// Address: 100f7a20   Size: 621 bytes
// Mangled: ?SetEffect@Node@ImagingEngine@@AAEXPAUIEffectNative@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::Node::SetEffect(struct ImagingEngine::IEffectNative *) */

void __thiscall ImagingEngine::Node::SetEffect(Node *this,IEffectNative *param_1)

{
  CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
  *this_00;
  CNodeVariable *pCVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int **ppiVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined *puVar10;
  IEffectNative *pIVar11;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5295;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_1 != (IEffectNative *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)param_1 + 4);
    pIVar11 = param_1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar11,uVar2);
  }
  piVar9 = *(int **)&this->field_0x20;
  if (piVar9 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar9 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar9);
  }
  local_8 = 0xffffffff;
  *(IEffectNative **)&this->field_0x20 = param_1;
  pCVar1 = *(CNodeVariable **)(*(int *)param_1 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  uVar2 = (*(code *)pCVar1)();
  if (0x100 < uVar2) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  this_00 = (CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
             *)((int)&this->field_0x20 + 4);
  ATL::
  CAtlArray<Base::PtrRef<ImagingEngine::Node>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Node>_>_>
  ::SetCount(this_00,uVar2,(int)this_00);
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 0x24);
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)();
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafd00);
  }
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 0x20);
  uVar2 = -(uint)(this != (Node *)0x0) & (uint)(this->pad_0x0 + 4);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar2);
  local_14 = (int *)0x0;
  local_8 = 1;
  puVar5 = *(undefined4 **)&this->field_0x20;
  pCVar1 = *(CNodeVariable **)*puVar5;
  ppiVar7 = &local_14;
  puVar10 = &__GUID_08a1e0b1_5ee6_4b41_98be_3adf6fe64e67;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(puVar5,puVar10,ppiVar7);
  piVar9 = local_14;
  puVar8 = &this->field_0x168;
  if (local_14 == (int *)0x0) {
    local_8 = CONCAT31(local_8._1_3_,9);
    piVar9 = *(int **)puVar8;
    if (piVar9 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar9 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar9);
    }
    *(undefined4 *)puVar8 = 0;
  }
  else {
    local_18 = (int *)0x0;
    local_8._0_1_ = 3;
    pCVar1 = *(CNodeVariable **)*local_14;
    ppiVar7 = &local_18;
    puVar5 = &DAT_10021188;
    piVar4 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar3 = (*(code *)pCVar1)(piVar4,puVar5,ppiVar7);
    if (iVar3 < 0) {
      piVar4 = BasePrivate::New(0x10,true);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4[1] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
        piVar4[2] = 0;
        *piVar4 = (int)&AdaptToNativeObject<ImagingEngine::HitTestToNative>::
                        _vftable__for__ImagingEngine__HitTestToNative__;
        piVar4[1] = (int)&AdaptToNativeObject<ImagingEngine::HitTestToNative>::
                          _vftable__for__Base__RefCountBase__;
        local_8._0_1_ = 4;
        piVar4[3] = (int)piVar9;
        if (piVar9 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*piVar9 + 4);
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar9);
        }
      }
      local_8._0_1_ = 5;
      if (piVar4 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar4 + 4);
        piVar9 = piVar4;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar9);
      }
      local_8._0_1_ = 6;
      *(int **)puVar8 = piVar4;
      if (piVar4 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar4 + 4);
        piVar9 = piVar4;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar9);
      }
      local_8._0_1_ = 7;
      if (piVar4 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar4);
      }
    }
    else {
      pCVar1 = *(CNodeVariable **)(*local_18 + 0xc);
      uVar6 = 3;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(uVar6,puVar8);
    }
    local_8 = CONCAT31(local_8._1_3_,8);
    if (local_18 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*local_18 + 8);
      piVar9 = local_18;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar9);
    }
  }
  local_8 = 10;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar9 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar9);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Node::SetInput
// Address: 100f7ca0   Size: 248 bytes
// Mangled: ?SetInput@Node@ImagingEngine@@QAEXIPAV12@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Node::SetInput(unsigned int,class ImagingEngine::Node *)
    */

void __thiscall ImagingEngine::Node::SetInput(Node *this,uint param_1,Node *param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  MultiThreadedObject *this_00;
  uint uVar3;
  uint extraout_ECX;
  Node *pNVar4;
  uint uVar5;
  uint uVar6;
  Node *pNVar7;
  int *piVar8;
  undefined8 *local_24;
  undefined1 local_20;
  uint local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c52cd;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pNVar4 = this;
  if (param_1 < *(uint *)&this->field_0x28) goto LAB_100f7cdf;
LAB_100f7cd4:
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  param_1 = extraout_ECX;
  pNVar4 = this;
LAB_100f7cdf:
  local_14 = (int *)(*(int *)((int)&pNVar4->field_0x20 + 4) + param_1 * 4);
  if ((Node *)*local_14 != param_2) {
    if (param_2 != (Node *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)param_2->pad_0x0 + 4);
      pNVar7 = param_2;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pNVar7,uVar3);
    }
    piVar8 = (int *)*local_14;
    if (piVar8 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar8);
    }
    *local_14 = (int)param_2;
    *(undefined1 *)&pNVar4->field_0xe8 = 1;
    this = (Node *)&pNVar4->field_0x108;
    uVar5 = 0;
    local_18 = 0;
    local_20 = *(undefined1 *)this;
    uVar2 = *(uint *)&pNVar4->field_0x110;
    *(undefined1 *)this = 1;
    local_8 = 0;
    local_24 = (undefined8 *)this;
    local_1c = uVar2;
    while (uVar5 < uVar2) {
      uVar6 = uVar5;
      while( true ) {
        uVar5 = uVar6 + 1;
        local_18 = uVar5;
        if (*(uint *)&pNVar4->field_0x110 <= uVar6) goto LAB_100f7cd4;
        this_00 = *(MultiThreadedObject **)(*(int *)((int)&pNVar4->field_0x108 + 4) + uVar6 * 4);
        if (this_00 != (MultiThreadedObject *)0x0) break;
        uVar6 = uVar5;
        if (uVar2 <= uVar5) goto LAB_100f7d75;
      }
      MultiThreadedObject::_vcall__4__flat______(this_00);
    }
LAB_100f7d75:
    AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper::~BroadcastWrapper
              ((BroadcastWrapper *)&local_24);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Node::GetBounds
// Address: 100f7da0   Size: 517 bytes
// Mangled: ?GetBounds@Node@ImagingEngine@@QAE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4BoundsType@API@@@Z
// ==========================================================================
/* public: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::Node::GetBounds(enum API::BoundsType) */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::Node::GetBounds
          (Node *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,BoundsType param_1)

{
  INodeArray *pIVar1;
  RectT<ImagingEngine::IntegerTypes> *pRVar2;
  ThreadIndex unaff_EDI;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 local_78 [24];
  float local_60;
  float local_5c;
  code *local_58;
  float local_54;
  float local_4c;
  Node *local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  INodeArray *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_78 + 0x74;
  puStack_18 = &DAT_101c5305;
  local_1c = ExceptionList;
  pIVar1 = (INodeArray *)(___security_cookie ^ (uint)(local_78 + 0x68));
  ExceptionList = &local_1c;
  local_78._20_4_ = __return_storage_ptr__;
  local_78._0_4_ = &NodeArray::_vftable_;
  local_78._4_4_ = 0;
  local_78._8_4_ = 0;
  local_78._12_4_ = 0;
  local_78._16_4_ = 0;
  local_14 = 0;
  local_48 = this;
  local_24 = pIVar1;
  NodeArray::AddNode((NodeArray *)local_78,this);
  local_14 = 1;
  IterationFlags::ClearFlags(pIVar1,unaff_EDI);
  local_60 = 1.4013e-45;
  local_58 = BuildGraphIterator;
  local_54 = 0.0;
  local_4c = 0.0;
  UncheckedIterate<ImagingEngine::Node::BuildGraphIterationControl>
            (this,(BuildGraphIterationControl *)&local_60,(uint *)&local_4c);
  local_14._0_1_ = 2;
  pRVar2 = (RectT<ImagingEngine::IntegerTypes> *)&local_44;
  iVar3 = 4;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar2);
    pRVar2 = (RectT<ImagingEngine::IntegerTypes> *)&pRVar2->field_0x8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_14 = CONCAT31(local_14._1_3_,1);
  if (param_1 == 0) {
    local_44 = *(float *)&local_48->field_0x120;
    fStack_40 = *(float *)((int)&local_48->field_0x120 + 4);
    fStack_3c = *(float *)&local_48->field_0x128;
    fStack_38 = *(float *)((int)&local_48->field_0x128 + 4);
    local_34 = *(float *)&local_48->field_0x130;
    fStack_30 = *(float *)((int)&local_48->field_0x130 + 4);
    fStack_2c = *(float *)&local_48->field_0x138;
    fStack_28 = *(float *)((int)&local_48->field_0x138 + 4);
  }
  else if (param_1 == 1) {
    local_44 = *(float *)&local_48->field_0x140;
    fStack_40 = *(float *)((int)&local_48->field_0x140 + 4);
    fStack_3c = *(float *)&local_48->field_0x148;
    fStack_38 = *(float *)((int)&local_48->field_0x148 + 4);
    local_34 = *(float *)&local_48->field_0x150;
    fStack_30 = *(float *)((int)&local_48->field_0x150 + 4);
    fStack_2c = *(float *)&local_48->field_0x158;
    fStack_28 = *(float *)((int)&local_48->field_0x158 + 4);
  }
  fVar6 = fStack_3c;
  if (local_44 <= fStack_3c) {
    fVar6 = local_44;
  }
  fVar7 = fStack_3c;
  if (fStack_3c <= local_44) {
    fVar7 = local_44;
  }
  fVar4 = local_34;
  if (fVar6 <= local_34) {
    fVar4 = fVar6;
  }
  fVar6 = local_34;
  if (local_34 <= fVar7) {
    fVar6 = fVar7;
  }
  local_4c = fStack_2c;
  if (fVar4 <= fStack_2c) {
    local_4c = fVar4;
  }
  fVar7 = fStack_38;
  if (fStack_40 <= fStack_38) {
    fVar7 = fStack_40;
  }
  fVar4 = fStack_38;
  if (fStack_38 <= fStack_40) {
    fVar4 = fStack_40;
  }
  fVar5 = fStack_30;
  if (fVar7 <= fStack_30) {
    fVar5 = fVar7;
  }
  fVar7 = fStack_30;
  if (fStack_30 <= fVar4) {
    fVar7 = fVar4;
  }
  local_5c = fStack_28;
  if (fVar5 <= fStack_28) {
    local_5c = fVar5;
  }
  fVar4 = fStack_28;
  if (fStack_28 <= fVar7) {
    fVar4 = fVar7;
  }
  fVar7 = fStack_2c;
  if (fStack_2c <= fVar6) {
    fVar7 = fVar6;
  }
  local_48 = (Node *)local_5c;
  if ((((-2.1474836e+09 <= local_4c) && (fVar7 <= 2.1474836e+09)) && (-2.1474836e+09 <= local_5c))
     && (fVar4 <= 2.1474836e+09)) {
    local_60 = local_4c;
    local_58 = (code *)fVar7;
    local_54 = fVar4;
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)local_78._20_4_,(RectF *)&local_60);
    local_78._0_4_ = &NodeArray::_vftable_;
    if (local_78._4_4_ != 0) {
      o_free(local_78._4_4_);
    }
    ExceptionList = local_1c;
    pRVar2 = (RectT<ImagingEngine::IntegerTypes> *)
             __security_check_cookie((uint)local_24 ^ (uint)(local_78 + 0x68));
    return pRVar2;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::Node::BroadcastNodeChanged
// Address: 100f7fb0   Size: 162 bytes
// Mangled: ?BroadcastNodeChanged@Node@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::Node::BroadcastNodeChanged(void) */

void __thiscall ImagingEngine::Node::BroadcastNodeChanged(Node *this)

{
  uint uVar1;
  INodeEventReceiver *this_00;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *local_24;
  undefined1 local_20;
  uint local_1c;
  uint local_18;
  Node *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c52cd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = *(uint *)&this->field_0x110;
  local_24 = &this->field_0x108;
  local_20 = *(undefined1 *)local_24;
  uVar3 = 0;
  local_18 = 0;
  *(undefined1 *)local_24 = 1;
  local_8 = 0;
  local_1c = uVar1;
  local_14 = this;
  while (uVar3 < uVar1) {
    uVar4 = uVar3;
    while( true ) {
      uVar3 = uVar4 + 1;
      local_18 = uVar3;
      if (*(uint *)&this->field_0x110 <= uVar4) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      this_00 = *(INodeEventReceiver **)(*(int *)((int)&this->field_0x108 + 4) + uVar4 * 4);
      if (this_00 != (INodeEventReceiver *)0x0) break;
      uVar4 = uVar3;
      if (uVar1 <= uVar3) goto LAB_100f8022;
    }
    INodeEventReceiver::_vcall__0__flat______(this_00);
  }
LAB_100f8022:
  AdviseImpl<ImagingEngine::INodeEventReceiver>::BroadcastWrapper::~BroadcastWrapper
            ((BroadcastWrapper *)&local_24);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Node::EffectChanged
// Address: 100f8060   Size: 230 bytes
// Mangled: ?EffectChanged@Node@ImagingEngine@@UAGXPBUIEffect@API@@PAJ@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100f811a) */
/* public: virtual void __stdcall ImagingEngine::Node::EffectChanged(struct API::IEffect const
   *,long *) */

void ImagingEngine::Node::EffectChanged(Node *this,IEffect *param_2,long *param_3)

{
  IEffectNative **unaff_EDI;
  undefined1 auStackY_c4 [128];
  long local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c534d;
  local_10 = ExceptionList;
  local_14 = auStackY_c4 + 0x8c;
  if (param_3 != (long *)0x0) {
    if (param_2 == (IEffect *)0x0) {
      *param_3 = -0x7fffbffd;
      return;
    }
    local_8 = 2;
    ExceptionList = &local_10;
    ToNative<API::IEffect,ImagingEngine::IEffectNative>
              ((IEffect *)(___security_cookie ^ (uint)(auStackY_c4 + 0xc0)),unaff_EDI);
    local_18 = 0;
    this->pad_0xd8[0xc] = 1;
    AdviseImpl<API::ILayerEventReceiver>::
    BroadcastStdCall2<API::ILayerEventReceiver,API::ILayer_const*,long*>
              ((AdviseImpl<API::ILayerEventReceiver> *)&this->field_0xf0,
               (_func_void_ILayer_ptr_long_ptr *)&this->field_0xf0,(ILayer *)param_2,&local_18);
    if (local_18 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(local_18);
    }
    BroadcastNodeChanged((Node *)((int)&this[-1].field_0x168 + 4));
    *param_3 = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Node::BuildGraphIterator
// Address: 100f8170   Size: 249 bytes
// Mangled: ?BuildGraphIterator@Node@ImagingEngine@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall ImagingEngine::Node::BuildGraphIterator(void) */

bool __thiscall ImagingEngine::Node::BuildGraphIterator(Node *this)

{
  uint *puVar1;
  CNodeVariable *pCVar2;
  code *pcVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  undefined1 *puVar12;
  
  puVar1 = (uint *)((int)&this->field_0x118 + 4);
  *puVar1 = 0xff;
  pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar2);
  uVar5 = (*(code *)pCVar2)();
  uVar6 = 0;
  if (uVar5 != 0) {
    do {
      if (*(uint *)&this->field_0x28 <= uVar6) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar3 = (code *)swi(3);
        uVar4 = (*pcVar3)();
        return (bool)uVar4;
      }
      piVar10 = *(int **)(*(int *)((int)&this->field_0x20 + 4) + uVar6 * 4);
      if (piVar10 != (int *)0x0) {
        pCVar2 = *(CNodeVariable **)(*piVar10 + 4);
        piVar11 = piVar10;
        D3DXShader::CNodeVariable::Print(pCVar2);
        (*(code *)pCVar2)(piVar11);
        *puVar1 = *puVar1 & piVar10[0x47];
        pCVar2 = *(CNodeVariable **)(*piVar10 + 8);
        D3DXShader::CNodeVariable::Print(pCVar2);
        (*(code *)pCVar2)(piVar10);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  puVar12 = (undefined1 *)((int)&this->field_0x118 + 4);
  pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 0x30);
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(puVar12);
  puVar8 = &this->field_0x120;
  uVar9 = 0;
  uVar7 = *(undefined4 *)((int)&this->field_0x30 + 4);
  pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 0x1c);
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(uVar7,uVar9,puVar8);
  puVar8 = &this->field_0x140;
  uVar9 = 1;
  uVar7 = *(undefined4 *)((int)&this->field_0x30 + 4);
  pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 0x1c);
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(uVar7,uVar9,puVar8);
  return true;
}

// ==========================================================================
// ImagingEngine::Node::HitTest
// Address: 100f8270   Size: 122 bytes
// Mangled: ?HitTest@Node@ImagingEngine@@QAEXPBUINodeArray@2@ABUViewContext@2@MPAPAV12@PAUEffectInfo@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Node::HitTest(struct ImagingEngine::INodeArray const
   *,struct ImagingEngine::ViewContext const &,float,class ImagingEngine::Node * *,struct
   ImagingEngine::EffectInfo *) */

void __thiscall
ImagingEngine::Node::HitTest
          (Node *this,INodeArray *param_1,ViewContext *param_2,float param_3,Node **param_4,
          EffectInfo *param_5)

{
  INodeArray *unaff_ESI;
  ThreadIndex in_XMM3_Da;
  undefined4 local_28;
  uint uStack_24;
  code *local_20;
  undefined4 local_1c;
  ViewContext *local_18;
  float local_10;
  Node **local_c;
  
  IterationFlags::ClearFlags(unaff_ESI,in_XMM3_Da);
  local_18 = param_2;
  local_10 = param_3;
  local_c = param_4;
  local_28 = 0x100;
  local_20 = PreHitTest;
  local_1c = 0;
  UncheckedIterate<ImagingEngine::Node::HitTestIterationControl>
            (this,(HitTestIterationControl *)&local_28,(uint *)((int)register0x00000010 + -0x2c));
  return;
}

// ==========================================================================
// ImagingEngine::Node::PreHitTest
// Address: 100f82f0   Size: 325 bytes
// Mangled: ?PreHitTest@Node@ImagingEngine@@AAE_NPA_NABUViewContext@2@PAUHitTestIterationControl@12@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::Node::PreHitTest(bool *,struct ImagingEngine::ViewContext
   const &,struct ImagingEngine::Node::HitTestIterationControl *) */

bool __thiscall
ImagingEngine::Node::PreHitTest
          (Node *this,bool *param_1,ViewContext *param_2,HitTestIterationControl *param_3)

{
  CNodeVariable *pCVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  ThreadIndex TVar5;
  ulong unaff_EDI;
  Node *pNVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ViewContext *pVVar10;
  
  **(undefined4 **)(param_3 + 0x18) = 0;
  TVar5 = IterationFlags::GetThreadIndex(unaff_EDI);
  if ((*(uint *)(this->pad_0xd8 + TVar5 * 4 + 0x88) >> 8 & 1) == 0) {
    uVar9 = *(undefined4 *)(param_2 + 4);
    uVar7 = *(undefined4 *)(param_2 + 8);
    uVar8 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)&this->field_0xb8 = *(undefined4 *)param_2;
    *(undefined4 *)((int)&this->field_0xb8 + 4) = uVar9;
    *(undefined4 *)&this->field_0xc0 = uVar7;
    *(undefined4 *)((int)&this->field_0xc0 + 4) = uVar8;
    uVar9 = *(undefined4 *)(param_2 + 0x14);
    uVar7 = *(undefined4 *)(param_2 + 0x18);
    uVar8 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)&this->field_0xc8 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)((int)&this->field_0xc8 + 4) = uVar9;
    *(undefined4 *)&this->field_0xd0 = uVar7;
    *(undefined4 *)((int)&this->field_0xd0 + 4) = uVar8;
  }
  else {
    bVar4 = Quadrilateral::Contains((Quadrilateral *)&this->field_0xb8,(Quadrilateral *)param_2);
    if (bVar4) {
      *param_1 = false;
      return true;
    }
  }
  if (*(int **)&this->field_0x168 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x168 + 0x10);
    uVar9 = *(undefined4 *)(param_3 + 0x14);
    pVVar10 = param_2;
    D3DXShader::CNodeVariable::Print(pCVar1);
    cVar3 = (*(code *)pCVar1)(pVVar10,uVar9);
    if (cVar3 != '\0') {
      uVar9 = *(undefined4 *)(param_3 + 0x1c);
      uVar8 = 0;
      pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 0x1c);
      uVar7 = *(undefined4 *)((int)&this->field_0x30 + 4);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(uVar7,uVar8,uVar9);
      Quadrilateral::TransformVertexes
                (*(Quadrilateral **)(param_3 + 0x1c),(Transform *)(param_2 + 0x28));
      iVar2 = *(int *)(param_3 + 0x1c);
      uVar9 = *(undefined4 *)(param_2 + 0x2c);
      uVar7 = *(undefined4 *)(param_2 + 0x30);
      uVar8 = *(undefined4 *)(param_2 + 0x34);
      *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)((Transform *)(param_2 + 0x28))->pad_0x0;
      *(undefined4 *)(iVar2 + 0x24) = uVar9;
      *(undefined4 *)(iVar2 + 0x28) = uVar7;
      *(undefined4 *)(iVar2 + 0x2c) = uVar8;
      uVar9 = *(undefined4 *)(param_2 + 0x3c);
      uVar7 = *(undefined4 *)(param_2 + 0x40);
      uVar8 = *(undefined4 *)(param_2 + 0x44);
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_2 + 0x38);
      *(undefined4 *)(iVar2 + 0x34) = uVar9;
      *(undefined4 *)(iVar2 + 0x38) = uVar7;
      *(undefined4 *)(iVar2 + 0x3c) = uVar8;
      uVar9 = *(undefined4 *)(param_2 + 0x4c);
      uVar7 = *(undefined4 *)(param_2 + 0x50);
      uVar8 = *(undefined4 *)(param_2 + 0x54);
      *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(param_2 + 0x48);
      *(undefined4 *)(iVar2 + 0x44) = uVar9;
      *(undefined4 *)(iVar2 + 0x48) = uVar7;
      *(undefined4 *)(iVar2 + 0x4c) = uVar8;
      uVar9 = *(undefined4 *)(param_2 + 0x5c);
      uVar7 = *(undefined4 *)(param_2 + 0x60);
      uVar8 = *(undefined4 *)(param_2 + 100);
      *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(param_2 + 0x58);
      *(undefined4 *)(iVar2 + 0x54) = uVar9;
      *(undefined4 *)(iVar2 + 0x58) = uVar7;
      *(undefined4 *)(iVar2 + 0x5c) = uVar8;
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pNVar6 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pNVar6);
      **(undefined4 **)(param_3 + 0x18) = this;
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pNVar6 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pNVar6);
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(this);
      return false;
    }
  }
  return true;
}

// ==========================================================================
// ImagingEngine::Node::Render
// Address: 100f8440   Size: 296 bytes
// Mangled: ?Render@Node@ImagingEngine@@QAEXPBUINodeArray@2@ABUViewContext@2@PAUSourceContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@8@_NPAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Node::Render(struct ImagingEngine::INodeArray const
   *,struct ImagingEngine::ViewContext const &,struct ImagingEngine::SourceContext *,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,bool,class
   ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::Node::Render
          (Node *this,INodeArray *param_1,ViewContext *param_2,SourceContext *param_3,
          PixelFormat param_4,Mode param_5,bool param_6,ImageBuffer **param_7)

{
  CNodeVariable *this_00;
  INodeArray *pIVar1;
  ThreadIndex unaff_EDI;
  undefined3 in_stack_00000019;
  undefined1 auStack_86 [14];
  PrivateAutoPerfTrace local_78;
  undefined4 local_60 [2];
  code *local_58;
  undefined4 local_54;
  ViewContext *local_50;
  undefined4 local_48 [2];
  code *local_40;
  undefined4 local_3c;
  ViewContext *local_38;
  undefined4 local_30 [2];
  code *local_28;
  undefined4 local_24;
  uint local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5386;
  local_10 = ExceptionList;
  pIVar1 = (INodeArray *)(___security_cookie ^ (uint)(local_1c + 6));
  local_14 = auStack_86 + -0x12;
  ExceptionList = &local_10;
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_78,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),(_GUID *)this,3);
  local_8 = 0;
  IterationFlags::ClearFlags(pIVar1,unaff_EDI);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_48[0] = 8;
  local_40 = SetRenderAreas;
  local_3c = 0;
  local_38 = param_2;
  local_1c[0] = 0;
  UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
            (this,(SetRenderCountsIterationControl *)local_48,local_1c);
  local_60[0] = 0x10;
  local_58 = SetRenderCounts;
  local_54 = 0;
  local_50 = param_2;
  local_1c[0] = 0;
  UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
            (this,(SetRenderCountsIterationControl *)local_60,local_1c);
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x14);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_2,param_4,param_5,_param_6,param_3,param_7);
  local_8 = 0;
  local_30[0] = 0x80;
  local_28 = ProcessPerRenderCaches;
  local_24 = 0;
  local_1c[0] = 0;
  UncheckedIterate<ImagingEngine::Node::BuildGraphIterationControl>
            (this,(BuildGraphIterationControl *)local_30,local_1c);
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_78);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Node::ProcessPerRenderCaches
// Address: 100f8590   Size: 626 bytes
// Mangled: ?ProcessPerRenderCaches@Node@ImagingEngine@@AAE_NXZ
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* private: bool __thiscall ImagingEngine::Node::ProcessPerRenderCaches(void) */

bool __thiscall ImagingEngine::Node::ProcessPerRenderCaches(Node *this)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  CNodeVariable *this_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  bool bVar21;
  undefined1 uVar22;
  uint uVar23;
  CrossRenderCacheEntry *pCVar24;
  PtrRef<class_ImagingEngine::ImageCache> *pPVar25;
  CrossRenderCacheEntry local_a0;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined1 local_2c;
  undefined1 local_2b;
  uint local_24;
  int iStack_20;
  void *local_1c;
  undefined *puStack_18;
  int *local_14;
  
  iStack_20 = (int)&local_a0 + 0x9c;
  local_14 = (int *)0xffffffff;
  puStack_18 = &DAT_101c53c0;
  local_1c = ExceptionList;
  uVar23 = ___security_cookie ^ (uint)((int)&local_a0 + 0x90U);
  ExceptionList = &local_1c;
  local_24 = uVar23;
  if (*(int *)((int)&this->field_0xa8 + 4) != *(int *)&this->field_0xb0) {
    iStack_20 = (int)&local_a0 + 0x9c;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcfe);
  }
  if (((*(char *)((int)&this->field_0xe8 + 2) != '\0') ||
      (iVar20 = (int)&local_a0 + 0x9c, *(char *)((int)&this->field_0xe8 + 3) != '\0')) &&
     (iVar20 = (int)&local_a0 + 0x9c, *(int *)&this->field_0x38 != 0)) {
    iVar20 = (int)&local_a0 + 0x9c;
    if (*(char *)((int)&this->field_0xb0 + 4) == '\0') {
      CrossRenderCacheEntry::CrossRenderCacheEntry(&local_a0);
      local_14 = (int *)0x0;
      uVar3 = *(uint *)((int)&this->field_0x10 + 4);
      if ((*(uint *)&this->field_0x18 <= uVar3) &&
         (bVar21 = ATL::
                   CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                   ::GrowBuffer((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                 *)&this->field_0x10,uVar3 + 1), !bVar21)) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
      puVar2 = (undefined4 *)(*(int *)&this->field_0x10 + uVar3 * 0x78);
      *puVar2 = local_a0.pad_0x0._0_4_;
      if ((int *)local_a0.pad_0x0._0_4_ != (int *)0x0) {
        this_00 = *(CNodeVariable **)(*(int *)local_a0.pad_0x0._0_4_ + 4);
        D3DXShader::CNodeVariable::Print(this_00);
        (*(code *)this_00)(local_a0.pad_0x0._0_4_,uVar23);
      }
      puVar2[1] = local_a0.pad_0x0._4_4_;
      puVar2[2] = local_a0.pad_0x0._8_4_;
      puVar2[3] = local_a0.pad_0x0._12_4_;
      puVar2[4] = local_a0.pad_0x0._16_4_;
      puVar2[5] = local_a0.pad_0x0._20_4_;
      puVar2[6] = local_a0.pad_0x0._24_4_;
      puVar2[7] = local_a0.pad_0x0._28_4_;
      puVar2[8] = local_a0.pad_0x0._32_4_;
      puVar2[9] = local_a0.pad_0x0._36_4_;
      puVar2[10] = (undefined4)local_a0.field_0x28;
      puVar2[0xb] = local_a0.field_0x28._4_4_;
      puVar2[0xc] = (undefined4)local_a0.field_0x30;
      puVar2[0xd] = local_a0.field_0x30._4_4_;
      puVar2[0xe] = uStack_68;
      puVar2[0xf] = uStack_64;
      puVar2[0x10] = uStack_60;
      puVar2[0x11] = local_5c;
      puVar2[0x12] = uStack_58;
      puVar2[0x13] = uStack_54;
      puVar2[0x14] = uStack_50;
      puVar2[0x15] = local_4c;
      puVar2[0x16] = uStack_48;
      puVar2[0x17] = uStack_44;
      puVar2[0x18] = uStack_40;
      puVar2[0x19] = local_3c;
      puVar2[0x1a] = uStack_38;
      puVar2[0x1b] = uStack_34;
      puVar2[0x1c] = uStack_30;
      *(undefined1 *)(puVar2 + 0x1d) = local_2c;
      *(undefined1 *)((int)puVar2 + 0x75) = local_2b;
      piVar1 = (int *)((int)&this->field_0x10 + 4);
      *piVar1 = *piVar1 + 1;
      uVar23 = *(int *)((int)&this->field_0x10 + 4) - 1;
      pCVar24 = ATL::
                CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                              *)&this->field_0x10,uVar23);
      pCVar24[2].pad_0x0[4] = 1;
      pCVar24 = ATL::
                CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                              *)&this->field_0x10,uVar23);
      pCVar24[2].pad_0x0[5] = 0;
      uVar4 = *(undefined4 *)((int)&this->field_0x38 + 4);
      uVar5 = *(undefined4 *)&this->field_0x40;
      uVar6 = *(undefined4 *)((int)&this->field_0x40 + 4);
      uVar7 = *(undefined4 *)&this->field_0x48;
      uVar8 = *(undefined4 *)((int)&this->field_0x48 + 4);
      uVar9 = *(undefined4 *)&this->field_0x50;
      uVar10 = *(undefined4 *)((int)&this->field_0x50 + 4);
      uVar11 = *(undefined4 *)&this->field_0x58;
      pCVar24 = ATL::
                CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                              *)&this->field_0x10,uVar23);
      *(undefined4 *)(pCVar24->pad_0x0 + 4) = uVar4;
      *(undefined4 *)(pCVar24->pad_0x0 + 8) = uVar5;
      *(undefined4 *)(pCVar24->pad_0x0 + 0xc) = uVar6;
      *(undefined4 *)(pCVar24->pad_0x0 + 0x10) = uVar7;
      *(undefined4 *)(pCVar24->pad_0x0 + 0x14) = uVar8;
      *(undefined4 *)(pCVar24->pad_0x0 + 0x18) = uVar9;
      *(undefined4 *)(pCVar24->pad_0x0 + 0x1c) = uVar10;
      *(undefined4 *)(pCVar24->pad_0x0 + 0x20) = uVar11;
      uVar4 = *(undefined4 *)((int)&this->field_0x58 + 4);
      uVar5 = *(undefined4 *)&this->field_0x60;
      uVar6 = *(undefined4 *)((int)&this->field_0x60 + 4);
      uVar7 = *(undefined4 *)&this->field_0x68;
      pCVar24 = ATL::
                CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                              *)&this->field_0x10,uVar23);
      *(undefined4 *)(pCVar24->pad_0x0 + 0x24) = uVar4;
      *(undefined4 *)&pCVar24->field_0x28 = uVar5;
      *(undefined4 *)((int)&pCVar24->field_0x28 + 4) = uVar6;
      *(undefined4 *)&pCVar24->field_0x30 = uVar7;
      pPVar25 = (PtrRef<class_ImagingEngine::ImageCache> *)&this->field_0x38;
      pCVar24 = ATL::
                CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                              *)&this->field_0x10,uVar23);
      Base::PtrRef<ImagingEngine::ImageCache>::operator=
                ((PtrRef<ImagingEngine::ImageCache> *)pCVar24,pPVar25);
      uVar4 = *(undefined4 *)((int)&this->field_0x68 + 4);
      uVar5 = *(undefined4 *)&this->field_0x70;
      uVar6 = *(undefined4 *)((int)&this->field_0x70 + 4);
      uVar7 = *(undefined4 *)&this->field_0x78;
      uVar8 = *(undefined4 *)((int)&this->field_0x78 + 4);
      uVar9 = *(undefined4 *)&this->field_0x80;
      uVar10 = *(undefined4 *)((int)&this->field_0x80 + 4);
      uVar11 = *(undefined4 *)&this->field_0x88;
      uVar12 = *(undefined4 *)((int)&this->field_0x88 + 4);
      uVar13 = *(undefined4 *)&this->field_0x90;
      uVar14 = *(undefined4 *)((int)&this->field_0x90 + 4);
      uVar15 = *(undefined4 *)&this->field_0x98;
      uVar16 = *(undefined4 *)((int)&this->field_0x98 + 4);
      uVar17 = *(undefined4 *)&this->field_0xa0;
      uVar18 = *(undefined4 *)((int)&this->field_0xa0 + 4);
      uVar19 = *(undefined4 *)&this->field_0xa8;
      pCVar24 = ATL::
                CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                              *)&this->field_0x10,uVar23);
      *(undefined4 *)((int)&pCVar24->field_0x30 + 4) = uVar4;
      *(undefined4 *)pCVar24[1].pad_0x0 = uVar5;
      *(undefined4 *)(pCVar24[1].pad_0x0 + 4) = uVar6;
      *(undefined4 *)(pCVar24[1].pad_0x0 + 8) = uVar7;
      *(undefined4 *)(pCVar24[1].pad_0x0 + 0xc) = uVar8;
      *(undefined4 *)(pCVar24[1].pad_0x0 + 0x10) = uVar9;
      *(undefined4 *)(pCVar24[1].pad_0x0 + 0x14) = uVar10;
      *(undefined4 *)(pCVar24[1].pad_0x0 + 0x18) = uVar11;
      *(undefined4 *)(pCVar24[1].pad_0x0 + 0x1c) = uVar12;
      *(undefined4 *)(pCVar24[1].pad_0x0 + 0x20) = uVar13;
      *(undefined4 *)(pCVar24[1].pad_0x0 + 0x24) = uVar14;
      *(undefined4 *)&pCVar24[1].field_0x28 = uVar15;
      local_14 = (int *)0xffffffff;
      *(undefined4 *)((int)&pCVar24[1].field_0x28 + 4) = uVar16;
      *(undefined4 *)&pCVar24[1].field_0x30 = uVar17;
      *(undefined4 *)((int)&pCVar24[1].field_0x30 + 4) = uVar18;
      *(undefined4 *)pCVar24[2].pad_0x0 = uVar19;
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_a0);
      iVar20 = iStack_20;
    }
    iStack_20 = iVar20;
    ReleasePerRenderCache(this);
    iVar20 = iStack_20;
  }
  iStack_20 = iVar20;
  *(undefined1 *)((int)&this->field_0xb0 + 4) = 0;
  ExceptionList = local_1c;
  uVar22 = __security_check_cookie(local_24 ^ (uint)((int)&local_a0 + 0x90U));
  return (bool)uVar22;
}

// ==========================================================================
// ImagingEngine::Node::SetRenderAreas
// Address: 100f88a0   Size: 213 bytes
// Mangled: ?SetRenderAreas@Node@ImagingEngine@@AAE_NPA_NABUViewContext@2@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::Node::SetRenderAreas(bool *,struct
   ImagingEngine::ViewContext const &) */

bool __thiscall ImagingEngine::Node::SetRenderAreas(Node *this,bool *param_1,ViewContext *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  ThreadIndex TVar6;
  Quadrilateral *this_00;
  ulong unaff_EDI;
  
  *param_1 = true;
  TVar6 = IterationFlags::GetThreadIndex(unaff_EDI);
  if ((*(uint *)(this->pad_0xd8 + TVar6 * 4 + 0x88) >> 3 & 1) == 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
    uVar2 = *(undefined4 *)(param_2 + 8);
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)&this->field_0x38 + 4) = *(undefined4 *)param_2;
    *(undefined4 *)&this->field_0x40 = uVar1;
    *(undefined4 *)((int)&this->field_0x40 + 4) = uVar2;
    *(undefined4 *)&this->field_0x48 = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x14);
    uVar2 = *(undefined4 *)(param_2 + 0x18);
    uVar3 = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)((int)&this->field_0x48 + 4) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)&this->field_0x50 = uVar1;
    *(undefined4 *)((int)&this->field_0x50 + 4) = uVar2;
    *(undefined4 *)&this->field_0x58 = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x6c);
    uVar2 = *(undefined4 *)(param_2 + 0x70);
    uVar3 = *(undefined4 *)(param_2 + 0x74);
    *(undefined4 *)((int)&this->field_0x68 + 4) = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)&this->field_0x70 = uVar1;
    *(undefined4 *)((int)&this->field_0x70 + 4) = uVar2;
    *(undefined4 *)&this->field_0x78 = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x7c);
    uVar2 = *(undefined4 *)(param_2 + 0x80);
    uVar3 = *(undefined4 *)(param_2 + 0x84);
    *(undefined4 *)((int)&this->field_0x78 + 4) = *(undefined4 *)(param_2 + 0x78);
    *(undefined4 *)&this->field_0x80 = uVar1;
    *(undefined4 *)((int)&this->field_0x80 + 4) = uVar2;
    *(undefined4 *)&this->field_0x88 = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x8c);
    uVar2 = *(undefined4 *)(param_2 + 0x90);
    uVar3 = *(undefined4 *)(param_2 + 0x94);
    *(undefined4 *)((int)&this->field_0x88 + 4) = *(undefined4 *)(param_2 + 0x88);
    *(undefined4 *)&this->field_0x90 = uVar1;
    *(undefined4 *)((int)&this->field_0x90 + 4) = uVar2;
    *(undefined4 *)&this->field_0x98 = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x98);
    uVar2 = *(undefined4 *)(param_2 + 0x9c);
    uVar3 = *(undefined4 *)(param_2 + 0xa0);
    uVar4 = *(undefined4 *)(param_2 + 0xa4);
    *(undefined4 *)((int)&this->field_0xa8 + 4) = 0;
    *(undefined4 *)&this->field_0xb0 = 0;
    *(undefined4 *)((int)&this->field_0x98 + 4) = uVar1;
    *(undefined4 *)&this->field_0xa0 = uVar2;
    *(undefined4 *)((int)&this->field_0xa0 + 4) = uVar3;
    *(undefined4 *)&this->field_0xa8 = uVar4;
  }
  else if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
    this_00 = (Quadrilateral *)((int)&this->field_0x38 + 4);
    bVar5 = Quadrilateral::Contains(this_00,(Quadrilateral *)param_2);
    if (bVar5) {
      *param_1 = false;
      return true;
    }
    bVar5 = Quadrilateral::Contains((Quadrilateral *)param_2,this_00);
    if (bVar5) {
      uVar1 = *(undefined4 *)(param_2 + 4);
      uVar2 = *(undefined4 *)(param_2 + 8);
      uVar3 = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)this_00->pad_0x0 = *(undefined4 *)param_2;
      *(undefined4 *)&this->field_0x40 = uVar1;
      *(undefined4 *)((int)&this->field_0x40 + 4) = uVar2;
      *(undefined4 *)&this->field_0x48 = uVar3;
      uVar1 = *(undefined4 *)(param_2 + 0x14);
      uVar2 = *(undefined4 *)(param_2 + 0x18);
      uVar3 = *(undefined4 *)(param_2 + 0x1c);
      *(undefined4 *)((int)&this->field_0x48 + 4) = *(undefined4 *)(param_2 + 0x10);
      *(undefined4 *)&this->field_0x50 = uVar1;
      *(undefined4 *)((int)&this->field_0x50 + 4) = uVar2;
      *(undefined4 *)&this->field_0x58 = uVar3;
      return true;
    }
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eaff00);
  }
  return true;
}

// ==========================================================================
// ImagingEngine::Node::SetRenderCounts
// Address: 100f8980   Size: 104 bytes
// Mangled: ?SetRenderCounts@Node@ImagingEngine@@AAE_NPA_NABUViewContext@2@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::Node::SetRenderCounts(bool *,struct
   ImagingEngine::ViewContext const &) */

bool __thiscall ImagingEngine::Node::SetRenderCounts(Node *this,bool *param_1,ViewContext *param_2)

{
  int *piVar1;
  ThreadIndex TVar2;
  CrossRenderCacheEntry *pCVar3;
  ulong unaff_EDI;
  
  *param_1 = true;
  TVar2 = IterationFlags::GetThreadIndex(unaff_EDI);
  if ((*(uint *)(this->pad_0xd8 + TVar2 * 4 + 0x88) >> 4 & 1) == 0) {
    *(undefined4 *)((int)&this->field_0xa8 + 4) = 1;
    pCVar3 = GetCrossRenderCache(this,(Quadrilateral *)((int)&this->field_0x38 + 4),
                                 (Transform *)((int)&this->field_0x68 + 4),true);
    if (pCVar3 != (CrossRenderCacheEntry *)0x0) {
      *param_1 = false;
      return true;
    }
  }
  else {
    piVar1 = (int *)((int)&this->field_0xa8 + 4);
    *piVar1 = *piVar1 + 1;
    if (*(char *)((int)&this->field_0x8 + 4) == '\0') {
      *param_1 = false;
    }
  }
  return true;
}

// ==========================================================================
// ImagingEngine::Node::PreRenderIterator
// Address: 100f89f0   Size: 452 bytes
// Mangled: ?PreRenderIterator@Node@ImagingEngine@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall ImagingEngine::Node::PreRenderIterator(void) */

bool __thiscall ImagingEngine::Node::PreRenderIterator(Node *this)

{
  CNodeVariable *pCVar1;
  code *pcVar2;
  undefined1 uVar3;
  CrossRenderCacheEntry *pCVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint unaff_EDI;
  int *piVar8;
  int *piVar9;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101c53f0;
  local_10 = ExceptionList;
  pCVar4 = (CrossRenderCacheEntry *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  piVar8 = *(int **)&this->field_0x20;
  *(undefined1 *)((int)&this->field_0xe8 + 1) = *(undefined1 *)&this->field_0xe8;
  *(undefined1 *)&this->field_0xe8 = 0;
  *(undefined1 *)((int)&this->field_0xe8 + 2) = 0;
  pCVar1 = *(CNodeVariable **)(*piVar8 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  uVar5 = (*(code *)pCVar1)();
  local_14 = 0;
  if (uVar5 != 0) {
    do {
      if (*(uint *)&this->field_0x28 <= local_14) goto LAB_100f8ba8;
      piVar8 = *(int **)(*(int *)((int)&this->field_0x20 + 4) + local_14 * 4);
      if (piVar8 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar8 + 4);
        piVar9 = piVar8;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar9);
        if ((*(char *)((int)&this->field_0xe8 + 1) == '\0') &&
           (*(char *)((int)piVar8 + 0xe9) == '\0')) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
        *(undefined1 *)((int)&this->field_0xe8 + 1) = uVar3;
        pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar8);
      }
      local_14 = local_14 + 1;
    } while (local_14 < uVar5);
  }
  uVar6 = 0;
  if (*(char *)((int)&this->field_0xe8 + 1) == '\0') {
    if (*(int *)((int)&this->field_0x10 + 4) != 0) {
      iVar7 = 0;
      if (*(int *)((int)&this->field_0x10 + 4) != 0) {
        do {
          uVar6 = uVar6 + 1;
          *(undefined1 *)(iVar7 + 0x74 + *(int *)&this->field_0x10) = 0;
          iVar7 = iVar7 + 0x78;
        } while (uVar6 < *(uint *)((int)&this->field_0x10 + 4));
        ExceptionList = local_10;
        return true;
      }
LAB_100f8ba8:
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
  }
  else {
    local_14 = 0;
    if (uVar5 != 0) {
      do {
        if (*(uint *)&this->field_0x28 <= local_14) goto LAB_100f8ba8;
        piVar8 = *(int **)(*(int *)((int)&this->field_0x20 + 4) + local_14 * 4);
        if (piVar8 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*piVar8 + 4);
          piVar9 = piVar8;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar9);
          if (*(char *)((int)piVar8 + 0xe9) == '\0') {
            *(undefined1 *)((int)piVar8 + 0xea) = 1;
          }
          pCVar1 = *(CNodeVariable **)(*piVar8 + 8);
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar8);
        }
        local_14 = local_14 + 1;
      } while (local_14 < uVar5);
    }
    if (*(int *)&this->field_0x10 != 0) {
      ATL::
      CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
      ::CallDestructors(pCVar4,unaff_EDI);
      o_free(*(undefined4 *)&this->field_0x10);
      *(undefined4 *)&this->field_0x10 = 0;
    }
    *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
    *(undefined4 *)&this->field_0x18 = 0;
  }
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// ImagingEngine::Node::Advise
// Address: 100f8bc0   Size: 206 bytes
// Mangled: ?Advise@Node@ImagingEngine@@QAE_NPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Node::Advise(struct API::IEffectEventReceiver *) */

bool __thiscall ImagingEngine::Node::Advise(Node *this,IEffectEventReceiver *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 uVar6;
  int iVar7;
  uint unaff_EBX;
  void *unaff_EDI;
  uint uVar8;
  uint uVar9;
  
  iVar7 = AdviseImpl<API::IMouseClickEventReceiver>::FindNotify
                    ((AdviseImpl<API::IMouseClickEventReceiver> *)((int)&this->field_0xf0 + 4),
                     (IMouseClickEventReceiver *)param_1);
  if (-1 < iVar7) {
    return false;
  }
  uVar3 = *(uint *)&this->field_0x100;
  uVar4 = *(uint *)((int)&this->field_0xf8 + 4);
  if ((uVar3 <= uVar4) && (uVar1 = uVar4 + 1, uVar3 < uVar1)) {
    uVar8 = *(uint *)((int)&this->field_0x100 + 4);
    if (*(int *)&this->field_0xf8 == 0) {
      uVar9 = uVar8;
      if (uVar8 <= uVar1) {
        uVar9 = uVar1;
      }
      iVar7 = o_calloc(uVar9,4);
      *(int *)&this->field_0xf8 = iVar7;
      if (iVar7 == 0) {
LAB_100f8c82:
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar5 = (code *)swi(3);
        uVar6 = (*pcVar5)();
        return (bool)uVar6;
      }
    }
    else {
      if (uVar8 == 0) {
        uVar8 = uVar3 >> 1;
        if (uVar3 >> 1 < uVar1 - uVar3) {
          uVar8 = uVar1 - uVar3;
        }
      }
      uVar9 = uVar8 + uVar3;
      if (uVar8 + uVar3 <= uVar1) {
        uVar9 = uVar1;
      }
      iVar7 = o_calloc(uVar9,4);
      if (iVar7 == 0) goto LAB_100f8c82;
      ATL::Checked::memmove_s
                (*(void **)&this->field_0xf8,*(int *)((int)&this->field_0xf8 + 4) << 2,unaff_EDI,
                 unaff_EBX);
      o_free(*(undefined4 *)&this->field_0xf8);
      *(int *)&this->field_0xf8 = iVar7;
    }
    *(uint *)&this->field_0x100 = uVar9;
  }
  *(IEffectEventReceiver **)(*(int *)&this->field_0xf8 + uVar4 * 4) = param_1;
  piVar2 = (int *)((int)&this->field_0xf8 + 4);
  *piVar2 = *piVar2 + 1;
  return true;
}

// ==========================================================================
// ImagingEngine::Node::Unadvise
// Address: 100f8ca0   Size: 94 bytes
// Mangled: ?Unadvise@Node@ImagingEngine@@QAE_NPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Node::Unadvise(struct API::IEffectEventReceiver *) */

bool __thiscall ImagingEngine::Node::Unadvise(Node *this,IEffectEventReceiver *param_1)

{
  AdviseImpl<API::IMouseClickEventReceiver> *this_00;
  uint uVar1;
  uint extraout_ECX;
  
  this_00 = (AdviseImpl<API::IMouseClickEventReceiver> *)((int)&this->field_0xf0 + 4);
  uVar1 = AdviseImpl<API::IMouseClickEventReceiver>::FindNotify
                    (this_00,(IMouseClickEventReceiver *)param_1);
  if ((int)uVar1 < 0) {
    return false;
  }
  if (this_00->pad_0x0[0] == '\0') {
    ATL::CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>::
    RemoveAt((CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>
              *)&this->field_0xf8,uVar1,uVar1);
    return true;
  }
  if (*(uint *)((int)&this->field_0xf8 + 4) <= uVar1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    uVar1 = extraout_ECX;
  }
  *(undefined4 *)(*(int *)&this->field_0xf8 + uVar1 * 4) = 0;
  *(undefined1 *)((int)&this->field_0xf0 + 5) = 1;
  return true;
}

// ==========================================================================
// ImagingEngine::Node::DiscardAllPerRenderCaches
// Address: 100f8d10   Size: 166 bytes
// Mangled: ?DiscardAllPerRenderCaches@Node@ImagingEngine@@SGXPBUINodeArray@2@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::Node::DiscardAllPerRenderCaches(struct
   ImagingEngine::INodeArray const *) */

void ImagingEngine::Node::DiscardAllPerRenderCaches(INodeArray *param_1)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  
  pCVar2 = *(CNodeVariable **)*in_ECX;
  D3DXShader::CNodeVariable::Print(pCVar2);
  uVar3 = (*(code *)pCVar2)();
  uVar5 = 0;
  if (uVar3 != 0) {
    do {
      pCVar2 = *(CNodeVariable **)(*in_ECX + 4);
      uVar6 = uVar5;
      D3DXShader::CNodeVariable::Print(pCVar2);
      iVar4 = (*(code *)pCVar2)(uVar6);
      if (*(int *)(iVar4 + 0x38) != 0) {
        pCVar2 = *(CNodeVariable **)(*in_ECX + 4);
        uVar6 = uVar5;
        D3DXShader::CNodeVariable::Print(pCVar2);
        iVar4 = (*(code *)pCVar2)(uVar6);
        piVar1 = (int *)(iVar4 + 0x38);
        if (*(char *)(iVar4 + 0xb5) != '\0') {
          ImageCache::Unlock((ImageCache *)*piVar1);
          *(undefined1 *)(iVar4 + 0xb5) = 0;
        }
        piVar7 = (int *)*piVar1;
        if (piVar7 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar7 + 8);
          D3DXShader::CNodeVariable::Print(pCVar2);
          (*(code *)pCVar2)(piVar7);
          *piVar1 = 0;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Node::UnlockAllCrossRenderCaches
// Address: 100f8dc0   Size: 168 bytes
// Mangled: ?UnlockAllCrossRenderCaches@Node@ImagingEngine@@SGXPBUINodeArray@2@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::Node::UnlockAllCrossRenderCaches(struct
   ImagingEngine::INodeArray const *) */

void ImagingEngine::Node::UnlockAllCrossRenderCaches(INodeArray *param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  pCVar1 = *(CNodeVariable **)*in_ECX;
  D3DXShader::CNodeVariable::Print(pCVar1);
  uVar2 = (*(code *)pCVar1)();
  local_8 = 0;
  if (uVar2 != 0) {
    do {
      pCVar1 = *(CNodeVariable **)(*in_ECX + 4);
      uVar6 = local_8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      iVar3 = (*(code *)pCVar1)(uVar6);
      uVar5 = 0;
      uVar6 = *(uint *)(iVar3 + 0x14);
      if (uVar6 != 0) {
        iVar4 = 0;
        do {
          if (uVar6 <= uVar5) {
LAB_100f8e56:
            ATL::BaseAtlThrow(-0x7ff8ffa9);
            return;
          }
          if (*(char *)(iVar4 + 0x75 + *(int *)(iVar3 + 0x10)) != '\0') {
            ImageCache::Unlock(*(ImageCache **)(*(int *)(iVar3 + 0x10) + uVar5 * 0x78));
            if (*(uint *)(iVar3 + 0x14) <= uVar5) goto LAB_100f8e56;
            *(undefined1 *)(*(int *)(iVar3 + 0x10) + 0x75 + uVar5 * 0x78) = 0;
            break;
          }
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 0x78;
        } while (uVar5 < uVar6);
      }
      local_8 = local_8 + 1;
    } while (local_8 < uVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Node::DiscardAllCrossRenderCaches
// Address: 100f8e70   Size: 174 bytes
// Mangled: ?DiscardAllCrossRenderCaches@Node@ImagingEngine@@SGXPBUINodeArray@2@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::Node::DiscardAllCrossRenderCaches(struct
   ImagingEngine::INodeArray const *) */

void ImagingEngine::Node::DiscardAllCrossRenderCaches(INodeArray *param_1)

{
  CNodeVariable *pCVar1;
  CrossRenderCacheEntry *pCVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  uint unaff_EDI;
  uint uVar5;
  uint uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bda10;
  local_10 = ExceptionList;
  pCVar2 = (CrossRenderCacheEntry *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  pCVar1 = *(CNodeVariable **)*in_ECX;
  D3DXShader::CNodeVariable::Print(pCVar1);
  uVar3 = (*(code *)pCVar1)();
  uVar5 = 0;
  if (uVar3 != 0) {
    do {
      pCVar1 = *(CNodeVariable **)(*in_ECX + 4);
      uVar6 = uVar5;
      D3DXShader::CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)(uVar6);
      if (*(int *)(iVar4 + 0x10) != 0) {
        ATL::
        CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
        ::CallDestructors(pCVar2,unaff_EDI);
        o_free(*(undefined4 *)(iVar4 + 0x10));
        *(undefined4 *)(iVar4 + 0x10) = 0;
      }
      uVar5 = uVar5 + 1;
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      local_8 = 0xffffffff;
    } while (uVar5 < uVar3);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Node::ReleasePerRenderCache
// Address: 100f8f30   Size: 65 bytes
// Mangled: ?ReleasePerRenderCache@Node@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::Node::ReleasePerRenderCache(void) */

void __thiscall ImagingEngine::Node::ReleasePerRenderCache(Node *this)

{
  undefined8 *puVar1;
  CNodeVariable *this_00;
  int *piVar2;
  
  puVar1 = &this->field_0x38;
  if (*(char *)((int)&this->field_0xb0 + 5) != '\0') {
    ImageCache::Unlock(*(ImageCache **)puVar1);
    *(undefined1 *)((int)&this->field_0xb0 + 5) = 0;
  }
  piVar2 = *(int **)puVar1;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2);
    *(undefined4 *)puVar1 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::Node::UnlockCrossRenderCaches
// Address: 100f8f80   Size: 90 bytes
// Mangled: ?UnlockCrossRenderCaches@Node@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::Node::UnlockCrossRenderCaches(void) */

void __thiscall ImagingEngine::Node::UnlockCrossRenderCaches(Node *this)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar1 = *(uint *)((int)&this->field_0x10 + 4);
  if (uVar1 != 0) {
    iVar3 = 0;
    do {
      if (uVar1 <= uVar4) {
LAB_100f8fce:
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*(char *)(iVar3 + 0x75 + *(int *)&this->field_0x10) != '\0') {
        ImageCache::Unlock(*(ImageCache **)(*(int *)&this->field_0x10 + uVar4 * 0x78));
        if (uVar4 < *(uint *)((int)&this->field_0x10 + 4)) {
          *(undefined1 *)(*(int *)&this->field_0x10 + 0x75 + uVar4 * 0x78) = 0;
          return;
        }
        goto LAB_100f8fce;
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x78;
    } while (uVar4 < uVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Node::GetCrossRenderCache
// Address: 100f8fe0   Size: 3011 bytes
// Mangled: ?GetCrossRenderCache@Node@ImagingEngine@@AAEPAUCrossRenderCacheEntry@12@ABUQuadrilateral@2@ABVTransform@2@_N@Z
// ==========================================================================
/* private: struct ImagingEngine::Node::CrossRenderCacheEntry * __thiscall
   ImagingEngine::Node::GetCrossRenderCache(struct ImagingEngine::Quadrilateral const &,class
   ImagingEngine::Transform const &,bool) */

CrossRenderCacheEntry * __thiscall
ImagingEngine::Node::GetCrossRenderCache
          (Node *this,Quadrilateral *param_1,Transform *param_2,bool param_3)

{
  undefined8 *this_00;
  CNodeVariable *pCVar1;
  MemoryHandle *this_01;
  ImageCache_vtbl *pIVar2;
  ImageBuffer_vtbl *pIVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  bool bVar19;
  ImageBuffer **ppIVar20;
  HRGN hrgn;
  BOOL BVar21;
  uint *puVar22;
  HRGN hrgnSrc2;
  CrossRenderCacheEntry *pCVar23;
  int *piVar24;
  uint extraout_ECX;
  RoundingMode<FastFloatRoutines::x86::RoundingModeBaseFloor,0> *extraout_ECX_00;
  int *piVar25;
  ImageBuffer *pIVar26;
  uint extraout_ECX_01;
  Transform *pTVar27;
  ImageBuffer *pIVar28;
  uint uVar29;
  uint *puVar30;
  RectT<ImagingEngine::IntegerTypes> *this_02;
  ImageBuffer **unaff_EDI;
  ImageBuffer *pIVar31;
  int iVar32;
  short in_FPUControlWord;
  short sVar33;
  short sVar34;
  ImageBuffer *pIVar35;
  ImageBuffer *pIVar36;
  ImageBuffer *pIVar37;
  ImageCache *pIVar38;
  ImageCache *pIVar39;
  ImageBuffer_vtbl *pIVar40;
  uint *local_e4;
  ImageBuffer *local_e0;
  ImageBuffer *local_c8;
  ImageBuffer *local_c0;
  uint local_bc;
  undefined2 local_b8;
  ImageBuffer *local_b4;
  ImageBuffer *local_b0;
  int *local_ac;
  RectT<ImagingEngine::IntegerTypes> local_a8 [2];
  undefined1 local_88;
  int local_84;
  int local_80;
  int local_7c;
  Matrix local_78;
  RECT local_34;
  RECT local_24;
  ImageBuffer **local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  puStack_c = &DAT_101c5493;
  local_10 = ExceptionList;
  ppIVar20 = (ImageBuffer **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_b8 = (ushort)param_3 << 8;
  sVar34 = local_b8;
  local_b8._1_1_ = param_3;
  iVar32 = *(int *)((int)&this->field_0x10 + 4);
  local_14 = ppIVar20;
  if (iVar32 != 0) {
    local_b4 = (ImageBuffer *)(iVar32 + -1);
    sVar33 = in_FPUControlWord;
    if ((int)local_b4 < 0) goto LAB_100f9170;
    local_b0 = (ImageBuffer *)((int)local_b4 * 0x78);
    do {
      local_b8 = sVar34;
      if (*(ImageBuffer **)((int)&this->field_0x10 + 4) <= local_b4) goto LAB_100f915f;
      piVar25 = (int *)((int)&local_b0->vftable + *(int *)&this->field_0x10);
      bVar19 = Quadrilateral::Contains((Quadrilateral *)(piVar25 + 1),param_1);
      if (bVar19) {
        piVar24 = piVar25 + 0xd;
        uVar29 = 0x3c;
        pTVar27 = param_2;
        do {
          if (*piVar24 != *(int *)pTVar27->pad_0x0) goto LAB_100f911f;
          piVar24 = piVar24 + 1;
          pTVar27 = (Transform *)(pTVar27->pad_0x0 + 4);
          bVar19 = 3 < uVar29;
          uVar29 = uVar29 - 4;
        } while (bVar19);
        iVar32 = *piVar25;
        if (*(int *)(iVar32 + 0x24) == 0) {
          if ((*(MemoryHandle **)(iVar32 + 0x1c) != (MemoryHandle *)0x0) &&
             (bVar19 = MemoryHandle::Lock(*(MemoryHandle **)(iVar32 + 0x1c)), !bVar19)) {
            Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
                      ((PtrRef<ImagingEngine::SystemTexture> *)(iVar32 + 0x1c));
          }
          if ((*(MemoryHandle **)(iVar32 + 0x20) != (MemoryHandle *)0x0) &&
             (bVar19 = MemoryHandle::Lock(*(MemoryHandle **)(iVar32 + 0x20)), !bVar19)) {
            Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
                      ((PtrRef<ImagingEngine::SystemTexture> *)(iVar32 + 0x20));
          }
        }
        *(int *)(iVar32 + 0x24) = *(int *)(iVar32 + 0x24) + 1;
        pIVar38 = (ImageCache *)*piVar25;
        *(undefined1 *)((int)piVar25 + 0x75) = 1;
        if ((*(int *)((int)&pIVar38->field_0x18 + 4) != 0) || (*(int *)&pIVar38->field_0x20 != 0)) {
          if (!param_3) {
            ImageCache::Unlock(pIVar38);
          }
          goto LAB_100f9b7b;
        }
        ImageCache::Unlock(pIVar38);
        *(undefined1 *)((int)piVar25 + 0x75) = 0;
        ATL::
        CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
        ::RemoveAt((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                    *)&this->field_0x10,(uint)local_b4,extraout_ECX);
      }
LAB_100f911f:
      local_b4 = (ImageBuffer *)((int)&local_b4[-1].field_0x10 + 7);
      local_b0 = local_b0 + -5;
    } while (-1 < (int)local_b4);
    do {
      sVar33 = in_FPUControlWord;
LAB_100f9170:
      if (local_b8._1_1_ == '\0') break;
      pIVar31 = *(ImageBuffer **)&param_1->field_0x8;
      pIVar28 = *(ImageBuffer **)&param_1->field_0x10;
      pIVar26 = pIVar31;
      if ((float)*(ImageBuffer **)param_1->pad_0x0 <= (float)pIVar31) {
        pIVar26 = *(ImageBuffer **)param_1->pad_0x0;
      }
      pIVar37 = *(ImageBuffer **)((int)&param_1->field_0x8 + 4);
      pIVar36 = *(ImageBuffer **)((int)&param_1->field_0x10 + 4);
      if ((float)pIVar31 <= (float)*(ImageBuffer **)param_1->pad_0x0) {
        pIVar31 = *(ImageBuffer **)param_1->pad_0x0;
      }
      pIVar35 = pIVar28;
      if ((float)pIVar26 <= (float)pIVar28) {
        pIVar35 = pIVar26;
      }
      if ((float)pIVar28 <= (float)pIVar31) {
        pIVar28 = pIVar31;
      }
      local_b4 = *(ImageBuffer **)&param_1->field_0x18;
      if ((float)pIVar35 <= (float)*(ImageBuffer **)&param_1->field_0x18) {
        local_b4 = pIVar35;
      }
      pIVar31 = *(ImageBuffer **)&param_1->field_0x18;
      if ((float)*(ImageBuffer **)&param_1->field_0x18 <= (float)pIVar28) {
        pIVar31 = pIVar28;
      }
      pIVar28 = pIVar37;
      if ((float)*(ImageBuffer **)(param_1->pad_0x0 + 4) <= (float)pIVar37) {
        pIVar28 = *(ImageBuffer **)(param_1->pad_0x0 + 4);
      }
      if ((float)pIVar37 <= (float)*(ImageBuffer **)(param_1->pad_0x0 + 4)) {
        pIVar37 = *(ImageBuffer **)(param_1->pad_0x0 + 4);
      }
      pIVar26 = pIVar36;
      if ((float)pIVar28 <= (float)pIVar36) {
        pIVar26 = pIVar28;
      }
      local_b0 = *(ImageBuffer **)((int)&param_1->field_0x18 + 4);
      if ((float)pIVar36 <= (float)pIVar37) {
        pIVar36 = pIVar37;
      }
      if ((float)pIVar26 <= (float)local_b0) {
        local_b0 = pIVar26;
      }
      pIVar28 = *(ImageBuffer **)((int)&param_1->field_0x18 + 4);
      if ((float)pIVar28 <= (float)pIVar36) {
        pIVar28 = pIVar36;
      }
      if (((((float)local_b4 < -2.1474836e+09) || (2.1474836e+09 < (float)pIVar31)) ||
          ((float)local_b0 < -2.1474836e+09)) || (2.1474836e+09 < (float)pIVar28)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafef8);
      }
      local_24.left = (LONG)local_b4;
      local_24.top = (LONG)local_b0;
      local_24.right = (LONG)pIVar31;
      local_24.bottom = (LONG)pIVar28;
      RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                ((RectT<ImagingEngine::IntegerTypes> *)&local_34,(RectF *)&local_24);
      if ((local_34.left < local_34.right) && (local_34.top < local_34.bottom)) {
        bVar19 = false;
      }
      else {
        bVar19 = true;
      }
      if (bVar19) break;
      local_8 = 0;
      bVar19 = Quadrilateral::IsRectangleInternal(param_1,extraout_ECX_00);
      local_8._0_1_ = 0xff;
      local_8._1_3_ = 0xffffff;
      if (!bVar19) break;
      puVar30 = (uint *)0x0;
      pIVar31 = (ImageBuffer *)0x0;
      local_e4 = (uint *)0x0;
      local_e0 = (ImageBuffer *)0x0;
      local_c8 = (ImageBuffer *)0x0;
      local_8 = 1;
      in_FPUControlWord = sVar33;
      hrgn = CreateRectRgnIndirect(&local_34);
      local_8._0_1_ = 2;
      local_b0 = (ImageBuffer *)0x0;
      sVar34 = in_FPUControlWord;
      local_b8 = sVar33;
      if (*(int *)((int)&this->field_0x10 + 4) == 0) {
LAB_100f9544:
        local_24.top = 0;
        local_24.left = 0;
        local_24.right = 0;
        local_24.bottom = 0;
        GetRgnBox(hrgn,&local_24);
        if ((local_24.left < local_24.right) && (local_24.top < local_24.bottom)) {
          bVar19 = false;
          in_FPUControlWord = sVar34;
        }
        else {
LAB_100f958f:
          bVar19 = true;
          in_FPUControlWord = sVar34;
        }
        if (!bVar19) goto LAB_100f9b5f;
        this_00 = &this->field_0x10;
        if (pIVar31 != (ImageBuffer *)0x0) {
          uVar29 = *(uint *)((int)&this->field_0x10 + 4);
          if (*puVar30 < uVar29) {
            iVar32 = *(int *)(*(int *)this_00 + *puVar30 * 0x78);
            pIVar26 = (ImageBuffer *)0x1;
            local_24.left = *(undefined4 *)(iVar32 + 8);
            local_24.top = *(undefined4 *)(iVar32 + 0xc);
            local_24.right = *(undefined4 *)(iVar32 + 0x10);
            pIVar28 = *(ImageBuffer **)(iVar32 + 0x14);
            local_24.bottom = (LONG)pIVar28;
            if ((ImageBuffer *)0x1 < pIVar31) {
              local_b4 = (ImageBuffer *)local_24.top;
              local_b0 = (ImageBuffer *)local_24.right;
              if (pIVar31 < (ImageBuffer *)&DAT_00000002) goto LAB_100f915f;
              do {
                if (uVar29 <= puVar30[(int)pIVar26]) goto LAB_100f915f;
                iVar32 = *(int *)(*(int *)this_00 + puVar30[(int)pIVar26] * 0x78);
                pIVar31 = *(ImageBuffer **)(iVar32 + 8);
                pIVar37 = *(ImageBuffer **)(iVar32 + 0xc);
                pIVar36 = *(ImageBuffer **)(iVar32 + 0x10);
                pIVar35 = *(ImageBuffer **)(iVar32 + 0x14);
                if (((int)pIVar31 < (int)pIVar36) && ((int)pIVar37 < (int)pIVar35)) {
                  bVar19 = false;
                }
                else {
                  bVar19 = true;
                }
                if (!bVar19) {
                  if (((int)local_b0 <= local_24.left) ||
                     (local_b8 = 0, (int)pIVar28 <= (int)local_b4)) {
                    local_b8 = 0x100;
                  }
                  local_24.top = (LONG)pIVar37;
                  local_24.right = (LONG)pIVar36;
                  if (local_b8._1_1_ == '\0') {
                    if ((int)pIVar35 < (int)pIVar28) {
                      pIVar35 = pIVar28;
                    }
                    pIVar28 = pIVar35;
                    if ((int)pIVar36 < (int)local_b0) {
                      local_24.right = (LONG)local_b0;
                    }
                    if ((int)local_b4 < (int)pIVar37) {
                      local_24.top = (LONG)local_b4;
                    }
                    if (local_24.left < (int)pIVar31) {
                      pIVar31 = (ImageBuffer *)local_24.left;
                    }
                    local_b4 = (ImageBuffer *)local_24.top;
                    local_b0 = (ImageBuffer *)local_24.right;
                    local_24.left = (LONG)pIVar31;
                    local_24.bottom = (LONG)pIVar28;
                  }
                  else {
                    pIVar28 = pIVar35;
                    local_b4 = pIVar37;
                    local_b0 = pIVar36;
                    local_24.left = (LONG)pIVar31;
                    local_24.bottom = (LONG)pIVar35;
                  }
                }
                pIVar26 = (ImageBuffer *)((int)&pIVar26->vftable + 1);
                puVar30 = local_e4;
                pIVar31 = local_e0;
              } while (pIVar26 < local_e0);
            }
            RectT<ImagingEngine::IntegerTypes>::Intersect
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_24,&local_34);
            if ((local_24.left < local_24.right) && (local_24.top < local_24.bottom)) {
              bVar19 = false;
            }
            else {
              bVar19 = true;
            }
            if (bVar19) {
LAB_100f9b45:
              DeleteObject(hrgn);
              o_free(puVar30);
              break;
            }
            local_b4 = (ImageBuffer *)0x0;
            local_8._0_1_ = 4;
            if (*puVar30 < *(uint *)((int)&this->field_0x10 + 4)) {
              ImageBuffer::Create(*(uint *)(*(int *)(*(int *)&this->field_0x10 + *puVar30 * 0x78) +
                                           0x18),(RectT<ImagingEngine::IntegerTypes> *)&local_b4,
                                  (PixelFormat)ppIVar20,unaff_EDI);
              local_c0 = (ImageBuffer *)0x0;
LAB_100f97c5:
              if ((local_c0 < pIVar31) &&
                 (puVar30[(int)local_c0] < *(uint *)((int)&this->field_0x10 + 4))) {
                pIVar38 = *(ImageCache **)
                           (*(int *)&this->field_0x10 + puVar30[(int)local_c0] * 0x78);
                if (pIVar38 != (ImageCache *)0x0) {
                  pCVar1 = pIVar38->vftable->__o__purecall_0x4;
                  pIVar39 = pIVar38;
                  D3DXShader::CNodeVariable::Print(pCVar1);
                  (*(code *)pCVar1)(pIVar39);
                }
                local_8._0_1_ = 6;
                if (*(int *)((int)&pIVar38->field_0x20 + 4) == 0) {
                  this_01 = *(MemoryHandle **)((int)&pIVar38->field_0x18 + 4);
                  if ((this_01 != (MemoryHandle *)0x0) &&
                     (bVar19 = MemoryHandle::Lock(this_01), !bVar19)) {
                    Base::PtrRef<ImagingEngine::SystemTexture>::
                    ~PtrRef<ImagingEngine::SystemTexture>
                              ((PtrRef<ImagingEngine::SystemTexture> *)
                               ((int)&pIVar38->field_0x18 + 4));
                  }
                  if ((*(MemoryHandle **)&pIVar38->field_0x20 != (MemoryHandle *)0x0) &&
                     (bVar19 = MemoryHandle::Lock(*(MemoryHandle **)&pIVar38->field_0x20), !bVar19))
                  {
                    Base::PtrRef<ImagingEngine::SystemTexture>::
                    ~PtrRef<ImagingEngine::SystemTexture>
                              ((PtrRef<ImagingEngine::SystemTexture> *)&pIVar38->field_0x20);
                  }
                }
                pIVar2 = pIVar38->vftable;
                piVar25 = (int *)((int)&pIVar38->field_0x20 + 4);
                *piVar25 = *piVar25 + 1;
                pCVar1 = pIVar2->__o__purecall_0x4;
                pIVar39 = pIVar38;
                D3DXShader::CNodeVariable::Print(pCVar1);
                (*(code *)pCVar1)();
                if ((*(int *)((int)&pIVar38->field_0x18 + 4) == 0) &&
                   (*(int *)&pIVar38->field_0x20 == 0)) {
                  local_8._0_1_ = 9;
                  ImageCache::Unlock(pIVar38);
                  pCVar1 = pIVar38->vftable->__o__purecall_0x8;
                  pIVar39 = pIVar38;
                  D3DXShader::CNodeVariable::Print(pCVar1);
                  (*(code *)pCVar1)(pIVar39);
                  pCVar1 = pIVar38->vftable->__o__purecall_0x8;
                  D3DXShader::CNodeVariable::Print(pCVar1);
                  (*(code *)pCVar1)(pIVar38);
                }
                else {
                  local_b0 = (ImageBuffer *)0x0;
                  local_8 = CONCAT31(local_8._1_3_,8);
                  ImageBuffer::Create(pIVar39,ppIVar20);
                  pIVar31 = local_b0;
                  ImageBuffer::PartialCopy
                            (local_b4,local_b0,(RectT<ImagingEngine::IntegerTypes> *)0x0,0);
                  if (pIVar31 != (ImageBuffer *)0x0) {
                    pCVar1 = pIVar31->vftable->__o__purecall_0x8;
                    D3DXShader::CNodeVariable::Print(pCVar1);
                    (*(code *)pCVar1)(pIVar31);
                  }
                  local_8._0_1_ = 10;
                  ImageCache::Unlock(pIVar38);
                  pCVar1 = pIVar38->vftable->__o__purecall_0x8;
                  pIVar39 = pIVar38;
                  D3DXShader::CNodeVariable::Print(pCVar1);
                  (*(code *)pCVar1)(pIVar39);
                  local_8._0_1_ = 4;
                  pCVar1 = pIVar38->vftable->__o__purecall_0x8;
                  D3DXShader::CNodeVariable::Print(pCVar1);
                  (*(code *)pCVar1)(pIVar38);
                  local_c0 = (ImageBuffer *)((int)&local_c0->vftable + 1);
                  if (local_c0 < local_e0) goto code_r0x100f98fe;
                  local_ac = (int *)0x0;
                  local_8._0_1_ = 0xb;
                  this_02 = local_a8;
                  iVar32 = 4;
                  do {
                    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(this_02);
                    this_02 = (RectT<ImagingEngine::IntegerTypes> *)&this_02->field_0x8;
                    iVar32 = iVar32 + -1;
                  } while (iVar32 != 0);
                  local_88 = 0;
                  local_84 = iVar32;
                  local_80 = iVar32;
                  local_7c = iVar32;
                  Matrix::SetIdentity(&local_78);
                  local_8._0_1_ = 0xc;
                  ATL::
                  CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                  ::InsertAt((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                              *)this_00,extraout_ECX_01,(CrossRenderCacheEntry *)&local_ac,
                             extraout_ECX_01);
                  if ((*(int *)((int)&this->field_0x10 + 4) == 0) ||
                     (*(undefined1 *)(*(int *)&this->field_0x10 + 0x74) = 0,
                     *(int *)((int)&this->field_0x10 + 4) == 0)) goto LAB_100f915f;
                  *(undefined1 *)(*(int *)&this->field_0x10 + 0x75) = 0;
                  uVar4 = *(undefined4 *)(param_1->pad_0x0 + 4);
                  uVar5 = *(undefined4 *)&param_1->field_0x8;
                  uVar6 = *(undefined4 *)((int)&param_1->field_0x8 + 4);
                  uVar7 = *(undefined4 *)&param_1->field_0x10;
                  uVar8 = *(undefined4 *)((int)&param_1->field_0x10 + 4);
                  uVar9 = *(undefined4 *)&param_1->field_0x18;
                  uVar10 = *(undefined4 *)((int)&param_1->field_0x18 + 4);
                  if (*(int *)((int)&this->field_0x10 + 4) == 0) goto LAB_100f915f;
                  iVar32 = *(int *)&this->field_0x10;
                  *(undefined4 *)(iVar32 + 4) = *(undefined4 *)param_1->pad_0x0;
                  *(undefined4 *)(iVar32 + 8) = uVar4;
                  *(undefined4 *)(iVar32 + 0xc) = uVar5;
                  *(undefined4 *)(iVar32 + 0x10) = uVar6;
                  *(undefined4 *)(iVar32 + 0x14) = uVar7;
                  *(undefined4 *)(iVar32 + 0x18) = uVar8;
                  *(undefined4 *)(iVar32 + 0x1c) = uVar9;
                  *(undefined4 *)(iVar32 + 0x20) = uVar10;
                  pIVar3 = *(ImageBuffer_vtbl **)&local_b4->field_0x4;
                  if (*(int *)((int)&this->field_0x10 + 4) == 0) goto LAB_100f915f;
                  local_b0 = *(ImageBuffer **)&this->field_0x10;
                  if (pIVar3 != (ImageBuffer_vtbl *)0x0) {
                    pCVar1 = *(CNodeVariable **)((int)pIVar3->__o__purecall + 4);
                    pIVar40 = pIVar3;
                    D3DXShader::CNodeVariable::Print(pCVar1);
                    (*(code *)pCVar1)(pIVar40);
                  }
                  pIVar40 = local_b0->vftable;
                  if (pIVar40 != (ImageBuffer_vtbl *)0x0) {
                    pCVar1 = *(CNodeVariable **)((int)pIVar40->__o__purecall + 8);
                    D3DXShader::CNodeVariable::Print(pCVar1);
                    (*(code *)pCVar1)(pIVar40);
                  }
                  local_b0->vftable = pIVar3;
                  uVar4 = *(undefined4 *)(param_2->pad_0x0 + 4);
                  uVar5 = *(undefined4 *)&param_2->field_0x8;
                  uVar6 = *(undefined4 *)((int)&param_2->field_0x8 + 4);
                  uVar7 = *(undefined4 *)&param_2->field_0x10;
                  uVar8 = *(undefined4 *)((int)&param_2->field_0x10 + 4);
                  uVar9 = *(undefined4 *)&param_2->field_0x18;
                  uVar10 = *(undefined4 *)((int)&param_2->field_0x18 + 4);
                  uVar11 = *(undefined4 *)&param_2->field_0x20;
                  uVar12 = *(undefined4 *)((int)&param_2->field_0x20 + 4);
                  uVar13 = *(undefined4 *)&param_2->field_0x28;
                  uVar14 = *(undefined4 *)((int)&param_2->field_0x28 + 4);
                  uVar15 = *(undefined4 *)&param_2->field_0x30;
                  uVar16 = *(undefined4 *)((int)&param_2->field_0x30 + 4);
                  uVar17 = *(undefined4 *)&param_2->field_0x38;
                  uVar18 = *(undefined4 *)((int)&param_2->field_0x38 + 4);
                  if (*(int *)((int)&this->field_0x10 + 4) == 0) goto LAB_100f915f;
                  iVar32 = *(int *)&this->field_0x10;
                  *(undefined4 *)(iVar32 + 0x34) = *(undefined4 *)param_2->pad_0x0;
                  *(undefined4 *)(iVar32 + 0x38) = uVar4;
                  *(undefined4 *)(iVar32 + 0x3c) = uVar5;
                  *(undefined4 *)(iVar32 + 0x40) = uVar6;
                  *(undefined4 *)(iVar32 + 0x44) = uVar7;
                  *(undefined4 *)(iVar32 + 0x48) = uVar8;
                  *(undefined4 *)(iVar32 + 0x4c) = uVar9;
                  *(undefined4 *)(iVar32 + 0x50) = uVar10;
                  *(undefined4 *)(iVar32 + 0x54) = uVar11;
                  *(undefined4 *)(iVar32 + 0x58) = uVar12;
                  *(undefined4 *)(iVar32 + 0x5c) = uVar13;
                  *(undefined4 *)(iVar32 + 0x60) = uVar14;
                  *(undefined4 *)(iVar32 + 100) = uVar15;
                  *(undefined4 *)(iVar32 + 0x68) = uVar16;
                  *(undefined4 *)(iVar32 + 0x6c) = uVar17;
                  *(undefined4 *)(iVar32 + 0x70) = uVar18;
                  local_b0 = (ImageBuffer *)0x0;
                  do {
                    if (((*(int *)((int)&this->field_0x10 + 4) == 0) || (local_e0 <= local_b0)) ||
                       (*(uint *)((int)&this->field_0x10 + 4) <= local_e4[(int)local_b0] + 1))
                    goto LAB_100f915f;
                    SourceContext::Merge
                              ((SourceContext *)(*(int *)&this->field_0x10 + 0x24),
                               (SourceContext *)
                               ((local_e4[(int)local_b0] + 1) * 0x78 + 0x24 +
                               *(int *)&this->field_0x10));
                    local_b0 = (ImageBuffer *)((int)&local_b0->vftable + 1);
                  } while (local_b0 < local_e0);
                  GetCrossRenderCache(this,param_1,param_2,param_3);
                  if (local_ac != (int *)0x0) {
                    pCVar1 = *(CNodeVariable **)(*local_ac + 8);
                    piVar25 = local_ac;
                    D3DXShader::CNodeVariable::Print(pCVar1);
                    (*(code *)pCVar1)(piVar25);
                    local_ac = (int *)0x0;
                  }
                }
                puVar30 = local_e4;
                if (local_b4 != (ImageBuffer *)0x0) {
                  pCVar1 = local_b4->vftable->__o__purecall_0x8;
                  pIVar31 = local_b4;
                  D3DXShader::CNodeVariable::Print(pCVar1);
                  (*(code *)pCVar1)(pIVar31);
                }
                goto LAB_100f9b45;
              }
            }
          }
        }
      }
      else {
        local_b4 = (ImageBuffer *)0x0;
        if (*(int *)((int)&this->field_0x10 + 4) != 0) {
          do {
            piVar25 = (int *)(&local_b4[2].field_0x4 + *(int *)&this->field_0x10);
            local_bc = 0x3c;
            pTVar27 = param_2;
            do {
              sVar34 = in_FPUControlWord;
              if (*piVar25 != *(int *)pTVar27->pad_0x0) goto LAB_100f9519;
              piVar25 = piVar25 + 1;
              pTVar27 = (Transform *)(pTVar27->pad_0x0 + 4);
              bVar19 = 3 < local_bc;
              local_bc = local_bc - 4;
            } while (bVar19);
            local_8._0_1_ = 3;
            bVar19 = Quadrilateral::IsRectangleInternal
                               ((Quadrilateral *)(&local_b4->field_0x4 + *(int *)&this->field_0x10),
                                (RoundingMode<FastFloatRoutines::x86::RoundingModeBaseFloor,0> *)
                                (&local_b4->field_0x4 + *(int *)&this->field_0x10));
            local_8._0_1_ = 2;
            local_b8 = in_FPUControlWord;
            if (bVar19) {
              if (*(ImageBuffer **)((int)&this->field_0x10 + 4) <= local_b0) goto LAB_100f915f;
              iVar32 = *(int *)((int)&local_b4->vftable + *(int *)&this->field_0x10);
              local_24.left = *(undefined4 *)(iVar32 + 8);
              local_24.top = *(undefined4 *)(iVar32 + 0xc);
              local_24.right = *(undefined4 *)(iVar32 + 0x10);
              local_24.bottom = *(undefined4 *)(iVar32 + 0x14);
              BVar21 = RectInRegion(hrgn,&local_24);
              if (BVar21 != 0) {
                puVar22 = puVar30;
                if (local_c8 <= pIVar31) {
                  pIVar28 = (ImageBuffer *)((int)&pIVar31->vftable + 1);
                  if (local_c8 < pIVar28) {
                    if (puVar30 == (uint *)0x0) {
                      puVar22 = (uint *)o_calloc(pIVar28,4);
                      puVar30 = puVar22;
                      local_e4 = puVar22;
                      if (puVar22 == (uint *)0x0) goto LAB_100f9584;
                      local_c8 = (ImageBuffer *)((int)&pIVar31->vftable + 1);
                    }
                    else {
                      uVar29 = (int)pIVar28 - (int)local_c8;
                      if ((uint)((int)pIVar28 - (int)local_c8) <= (uint)local_c8 >> 1) {
                        uVar29 = (uint)local_c8 >> 1;
                      }
                      local_c8 = (ImageBuffer *)((int)&local_c8->vftable + uVar29);
                      pIVar28 = (ImageBuffer *)((int)&pIVar31->vftable + 1);
                      if (local_c8 <= pIVar28) {
                        local_c8 = pIVar28;
                      }
                      puVar22 = (uint *)o_calloc(local_c8,4);
                      if (puVar22 == (uint *)0x0) {
LAB_100f9584:
                        ATL::BaseAtlThrow(-0x7ff8fff2);
                        goto LAB_100f958f;
                      }
                      ATL::Checked::memmove_s(puVar30,(int)pIVar31 * 4,ppIVar20,(uint)unaff_EDI);
                      o_free(puVar30);
                      local_e4 = puVar22;
                    }
                  }
                }
                puVar22[(int)pIVar31] = (uint)local_b0;
                pIVar31 = (ImageBuffer *)((int)&pIVar31->vftable + 1);
                hrgnSrc2 = CreateRectRgnIndirect(&local_24);
                CombineRgn(hrgn,hrgn,hrgnSrc2,4);
                DeleteObject(hrgnSrc2);
                puVar30 = local_e4;
                local_e0 = pIVar31;
              }
            }
LAB_100f9519:
            local_b0 = (ImageBuffer *)((int)&local_b0->vftable + 1);
            local_b4 = local_b4 + 5;
            in_FPUControlWord = sVar34;
          } while (local_b0 < *(ImageBuffer **)((int)&this->field_0x10 + 4));
          goto LAB_100f9544;
        }
      }
LAB_100f915f:
      ATL::BaseAtlThrow(-0x7ff8ffa9);
    } while( true );
  }
LAB_100f9b7b:
  ExceptionList = local_10;
  pCVar23 = (CrossRenderCacheEntry *)
            __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
  return pCVar23;
LAB_100f9b5f:
  DeleteObject(hrgn);
  if (puVar30 != (uint *)0x0) {
    o_free(puVar30);
  }
  goto LAB_100f9b7b;
code_r0x100f98fe:
  puVar30 = local_e4;
  pIVar31 = local_e0;
  goto LAB_100f97c5;
}

// ==========================================================================
// ImagingEngine::Node::Reset
// Address: 100f9bb0   Size: 339 bytes
// Mangled: ?Reset@Node@ImagingEngine@@IAEXI@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::Node::Reset(unsigned int) */

void __thiscall ImagingEngine::Node::Reset(Node *this,uint param_1)

{
  CNodeVariable *pCVar1;
  CrossRenderCacheEntry *pCVar2;
  uint unaff_EDI;
  int *piVar3;
  int *piVar4;
  int **ppiVar5;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c54e5;
  local_10 = ExceptionList;
  pCVar2 = (CrossRenderCacheEntry *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  piVar3 = *(int **)&this->field_0x38;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)&this->field_0x38 = 0;
  }
  *(undefined1 *)((int)&this->field_0xb0 + 5) = 0;
  if (*(int *)&this->field_0x10 != 0) {
    ATL::
    CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
    ::CallDestructors(pCVar2,unaff_EDI);
    o_free(*(undefined4 *)&this->field_0x10);
    *(undefined4 *)&this->field_0x10 = 0;
  }
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  local_8 = 1;
  piVar3 = *(int **)&this->field_0x20;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
    piVar4 = piVar3;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
  }
  local_8 = 3;
  piVar4 = *(int **)&this->field_0x20;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
    *(undefined4 *)&this->field_0x20 = 0;
  }
  local_14 = (int *)0x0;
  local_8._0_1_ = 5;
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x14);
  ppiVar5 = &local_14;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(ppiVar5);
  if ((local_14 == (int *)0x0) || (local_14 == piVar3)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf9);
  }
  *(int **)&this->field_0x20 = local_14;
  local_8 = CONCAT31(local_8._1_3_,2);
  pCVar1 = *(CNodeVariable **)(*local_14 + 0x18);
  piVar4 = piVar3;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar4);
  InitializeShader(this,param_1);
  local_8 = 7;
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Node::InitializeShader
// Address: 100f9d10   Size: 375 bytes
// Mangled: ?InitializeShader@Node@ImagingEngine@@QAEXI@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Node::InitializeShader(unsigned int) */

void __thiscall ImagingEngine::Node::InitializeShader(Node *this,uint param_1)

{
  int iVar1;
  CNodeVariable *pCVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pvVar3 = ExceptionList;
  puStack_c = &DAT_101c2fcd;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(uint *)&this->field_0x8 = param_1;
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (param_1 != 0xffffffff)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + param_1 * 0xc);
    if ((iVar1 == -1) ||
       (piVar5 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton
                                    ->field_0x4 + 4 + iVar1 * 0xc), piVar5 == (int *)0x0))
    goto LAB_100f9d70;
  }
  else {
LAB_100f9d70:
    piVar5 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                             field_0x10 + 4);
  }
  if (*(char *)(*piVar5 + 0x40) != '\0') {
    ExceptionList = pvVar3;
    return;
  }
  local_8 = 0;
  piVar5 = BasePrivate::New(0x20,true);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[1] = 0;
    piVar5[2] = 0;
    piVar5[3] = 0;
    *(undefined1 *)(piVar5 + 4) = 0;
    piVar5[5] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
    piVar5[6] = 0;
    *piVar5 = (int)&NativeObject<ImagingEngine::Shader,Base::RefCountBase>::
                    _vftable__for__ImagingEngine__Shader__;
    piVar5[5] = (int)&NativeObject<ImagingEngine::Shader,Base::RefCountBase>::
                      _vftable__for__Base__RefCountBase__;
    piVar5[7] = 0;
    pCVar2 = *(CNodeVariable **)(*piVar5 + 4);
    piVar6 = piVar5;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar6,uVar4);
  }
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (param_1 != 0xffffffff)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + param_1 * 0xc);
    if ((iVar1 != -1) &&
       (piVar6 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton
                                    ->field_0x4 + 4 + iVar1 * 0xc), piVar6 != (int *)0x0))
    goto LAB_100f9e20;
  }
  piVar6 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                           field_0x10 + 4);
LAB_100f9e20:
  piVar5[1] = (int)piVar6;
  piVar5[3] = *piVar6;
  pCVar2 = *(CNodeVariable **)(*piVar5 + 4);
  piVar6 = piVar5;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(piVar6);
  pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
  piVar6 = piVar5;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(piVar6);
  pCVar2 = *(CNodeVariable **)(**(int **)&this->field_0x20 + 0x3c);
  piVar6 = piVar5;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(piVar6);
  pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(piVar5);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Node::GetOutputBuffer
// Address: 100f9e90   Size: 758 bytes
// Mangled: ?GetOutputBuffer@Node@ImagingEngine@@MAEXABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@6@_NPAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::Node::GetOutputBuffer(struct
   ImagingEngine::ViewContext const &,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,bool,struct ImagingEngine::SourceContext *,class
   ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::Node::GetOutputBuffer
          (Node *this,ViewContext *param_1,PixelFormat param_2,Mode param_3,bool param_4,
          SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  MemoryHandle *pMVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  ImageCache *pIVar7;
  uint uVar8;
  CrossRenderCacheEntry *pCVar9;
  ViewContext *pVVar10;
  ViewContext *pVVar11;
  int iVar12;
  ImageBuffer *pIVar13;
  ImageBuffer **unaff_EDI;
  ViewContext *pVVar14;
  ImageBuffer *pIVar15;
  uint local_18;
  ImageBuffer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5525;
  local_10 = ExceptionList;
  pIVar7 = (ImageCache *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_14 = (ImageBuffer *)0x0;
  local_8 = 0;
  bVar6 = Quadrilateral::Contains
                    ((Quadrilateral *)((int)&this->field_0x38 + 4),(Quadrilateral *)param_1);
  if (bVar6) {
    pVVar10 = (ViewContext *)((int)&this->field_0x68 + 4);
    pVVar11 = param_1 + 0x68;
    local_18 = 0x3c;
    do {
      if (*(int *)pVVar10 != *(int *)pVVar11) {
        bVar6 = (byte)*pVVar10 < (byte)*pVVar11;
        if ((((*pVVar10 == *pVVar11) &&
             (bVar6 = (byte)pVVar10[1] < (byte)pVVar11[1], pVVar10[1] == pVVar11[1])) &&
            (bVar6 = (byte)pVVar10[2] < (byte)pVVar11[2], pVVar10[2] == pVVar11[2])) &&
           (bVar6 = (byte)pVVar10[3] < (byte)pVVar11[3], pVVar10[3] == pVVar11[3])) {
          uVar8 = 0;
        }
        else {
          uVar8 = -(uint)bVar6 | 1;
        }
        goto LAB_100f9f22;
      }
      pVVar10 = pVVar10 + 4;
      pVVar11 = pVVar11 + 4;
      bVar6 = 3 < local_18;
      local_18 = local_18 - 4;
    } while (bVar6);
    uVar8 = 0;
LAB_100f9f22:
    if (uVar8 != 0) goto LAB_100f9f26;
  }
  else {
LAB_100f9f26:
    uVar8 = 1;
    do {
      if ((*(float *)(param_1 + uVar8 * 8) != *(float *)param_1) ||
         (*(float *)(param_1 + uVar8 * 8 + 4) != *(float *)(param_1 + 4))) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafeff);
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 4);
  }
  pIVar13 = (ImageBuffer *)0x0;
  if (*(int *)&this->field_0x38 != 0) {
    ImageBuffer::Create(pIVar7,unaff_EDI);
    pIVar13 = local_14;
    if (local_14 != (ImageBuffer *)0x0) {
      uVar3 = *(undefined4 *)&this->field_0x60;
      uVar4 = *(undefined4 *)((int)&this->field_0x60 + 4);
      uVar5 = *(undefined4 *)&this->field_0x68;
      *(undefined4 *)param_5->pad_0x0 = *(undefined4 *)((int)&this->field_0x58 + 4);
      *(undefined4 *)(param_5->pad_0x0 + 4) = uVar3;
      *(undefined4 *)&param_5->field_0x8 = uVar4;
      *(undefined4 *)((int)&param_5->field_0x8 + 4) = uVar5;
      goto LAB_100fa04e;
    }
  }
  if ((*(int *)&this->field_0xb0 == 0) || (*(char *)((int)&this->field_0x8 + 4) != '\0')) {
    pCVar9 = GetCrossRenderCache(this,(Quadrilateral *)((int)&this->field_0x38 + 4),
                                 (Transform *)((int)&this->field_0x68 + 4),false);
    if (pCVar9 == (CrossRenderCacheEntry *)0x0) {
      pVVar10 = BasePrivate::New(0xac,true);
      if (pVVar10 == (ViewContext *)0x0) {
        pVVar10 = (ViewContext *)0x0;
      }
      else {
        pVVar11 = param_1;
        pVVar14 = pVVar10;
        for (iVar12 = 0x2b; iVar12 != 0; iVar12 = iVar12 + -1) {
          *(undefined4 *)pVVar14 = *(undefined4 *)pVVar11;
          pVVar11 = pVVar11 + 4;
          pVVar14 = pVVar14 + 4;
        }
      }
      local_8._0_1_ = 1;
      bVar6 = Quadrilateral::IsQuadrilateralEmpty((Quadrilateral *)param_1);
      if (!bVar6) {
        uVar3 = *(undefined4 *)&this->field_0x40;
        uVar4 = *(undefined4 *)((int)&this->field_0x40 + 4);
        uVar5 = *(undefined4 *)&this->field_0x48;
        *(undefined4 *)pVVar10 = *(undefined4 *)((int)&this->field_0x38 + 4);
        *(undefined4 *)(pVVar10 + 4) = uVar3;
        *(undefined4 *)(pVVar10 + 8) = uVar4;
        *(undefined4 *)(pVVar10 + 0xc) = uVar5;
        uVar3 = *(undefined4 *)&this->field_0x50;
        uVar4 = *(undefined4 *)((int)&this->field_0x50 + 4);
        uVar5 = *(undefined4 *)&this->field_0x58;
        *(undefined4 *)(pVVar10 + 0x10) = *(undefined4 *)((int)&this->field_0x48 + 4);
        *(undefined4 *)(pVVar10 + 0x14) = uVar3;
        *(undefined4 *)(pVVar10 + 0x18) = uVar4;
        *(undefined4 *)(pVVar10 + 0x1c) = uVar5;
      }
      SoftwareOrHardwareRender(this,pVVar10,param_2,param_3,param_4,param_5,&local_14);
      local_8 = (uint)local_8._1_3_ << 8;
      if (pVVar10 != (ViewContext *)0x0) {
        operator_delete(pVVar10,0xac);
      }
    }
    else {
      ImageBuffer::Create(pIVar7,unaff_EDI);
      uVar3 = *(undefined4 *)&pCVar9->field_0x28;
      uVar4 = *(undefined4 *)((int)&pCVar9->field_0x28 + 4);
      uVar5 = *(undefined4 *)&pCVar9->field_0x30;
      *(undefined4 *)param_5->pad_0x0 = *(undefined4 *)(pCVar9->pad_0x0 + 0x24);
      *(undefined4 *)(param_5->pad_0x0 + 4) = uVar3;
      *(undefined4 *)&param_5->field_0x8 = uVar4;
      *(undefined4 *)((int)&param_5->field_0x8 + 4) = uVar5;
      pCVar9[2].pad_0x0[4] = 1;
      *(undefined1 *)((int)&this->field_0xb0 + 4) = 1;
    }
    pIVar13 = local_14;
  }
LAB_100fa04e:
  *param_6 = pIVar13;
  if (pIVar13 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar13->vftable->__o__purecall_0x4;
    pIVar15 = pIVar13;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar15);
  }
  iVar12 = *(int *)&this->field_0xb0 + 1;
  *(int *)&this->field_0xb0 = iVar12;
  if (((pIVar13 != (ImageBuffer *)0x0) && (iVar12 == 1)) &&
     (*(char *)((int)&this->field_0x8 + 4) == '\0')) {
    Base::PtrRef<ImagingEngine::Node>::operator=
              ((PtrRef<ImagingEngine::Node> *)&this->field_0x38,*(Node **)&pIVar13->field_0x4);
    iVar12 = *(int *)&this->field_0x38;
    if (*(int *)(iVar12 + 0x24) == 0) {
      pMVar2 = *(MemoryHandle **)(iVar12 + 0x1c);
      if ((pMVar2 != (MemoryHandle *)0x0) && (bVar6 = MemoryHandle::Lock(pMVar2), !bVar6)) {
        Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
                  ((PtrRef<ImagingEngine::SystemTexture> *)(iVar12 + 0x1c));
      }
      pMVar2 = *(MemoryHandle **)(iVar12 + 0x20);
      if ((pMVar2 != (MemoryHandle *)0x0) && (bVar6 = MemoryHandle::Lock(pMVar2), !bVar6)) {
        Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
                  ((PtrRef<ImagingEngine::SystemTexture> *)(iVar12 + 0x20));
      }
    }
    *(int *)(iVar12 + 0x24) = *(int *)(iVar12 + 0x24) + 1;
    *(undefined1 *)((int)&this->field_0xb0 + 5) = 1;
    uVar3 = *(undefined4 *)(param_5->pad_0x0 + 4);
    uVar4 = *(undefined4 *)&param_5->field_0x8;
    uVar5 = *(undefined4 *)((int)&param_5->field_0x8 + 4);
    *(undefined4 *)((int)&this->field_0x58 + 4) = *(undefined4 *)param_5->pad_0x0;
    *(undefined4 *)&this->field_0x60 = uVar3;
    *(undefined4 *)((int)&this->field_0x60 + 4) = uVar4;
    *(undefined4 *)&this->field_0x68 = uVar5;
  }
  if ((*(ImageCache **)&this->field_0x38 != (ImageCache *)0x0) &&
     (*(int *)&this->field_0xb0 == *(int *)((int)&this->field_0xa8 + 4))) {
    ImageCache::Unlock(*(ImageCache **)&this->field_0x38);
    *(undefined1 *)((int)&this->field_0xb0 + 5) = 0;
    UnlockCrossRenderCaches(this);
    if ((*(char *)((int)&this->field_0xe8 + 2) == '\0') &&
       (*(char *)((int)&this->field_0xe8 + 3) == '\0')) {
      ReleasePerRenderCache(this);
    }
  }
  if (pIVar13 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar13->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar13);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Node::SoftwareOrHardwareRender
// Address: 100fa190   Size: 1506 bytes
// Mangled: ?SoftwareOrHardwareRender@Node@ImagingEngine@@AAEXABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@6@_NPAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::Node::SoftwareOrHardwareRender(struct
   ImagingEngine::ViewContext const &,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,bool,struct ImagingEngine::SourceContext *,class
   ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::Node::SoftwareOrHardwareRender
          (Node *this,ViewContext *param_1,PixelFormat param_2,Mode param_3,bool param_4,
          SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  _func_void_INode_ptr_NodeRenderCallbackInfo_ptr *p_Var2;
  uint uVar3;
  int *piVar4;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  int iVar5;
  undefined4 uVar6;
  ViewContext *pVVar7;
  PixelFormat PVar8;
  Mode MVar9;
  Node *pNVar10;
  SourceContext *pSVar11;
  undefined *puVar12;
  INode *pIVar13;
  undefined1 *puVar14;
  ImageBuffer **ppIVar15;
  INode **ppIVar16;
  NodeRenderCallbackInfo *pNVar17;
  ViewContext **ppVVar18;
  ImageBuffer *pIVar19;
  RectT<ImagingEngine::IntegerTypes> local_144;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  ImageBuffer **local_124;
  SourceContext *local_120;
  float local_11c;
  ImageBuffer *local_118;
  ViewContext *local_114;
  char local_10d;
  Node *local_10c;
  INode *local_108;
  undefined1 local_104 [8];
  undefined4 uStack_fc;
  float fStack_f8;
  float local_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  float fStack_e8;
  undefined4 local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float local_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float fStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float local_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  float local_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  float fStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float local_84;
  float fStack_80;
  undefined4 uStack_7c;
  float fStack_78;
  float local_74;
  float fStack_70;
  undefined4 uStack_6c;
  float fStack_68;
  float local_64;
  float fStack_60;
  undefined4 uStack_5c;
  float fStack_58;
  float local_44;
  float fStack_40;
  undefined4 uStack_3c;
  float fStack_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5581;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_120 = param_5;
  local_114 = param_1;
  local_124 = param_6;
  local_118 = (ImageBuffer *)0x0;
  *param_6 = (ImageBuffer *)0x0;
  local_8 = 0;
  iVar5 = *(int *)((int)&this->field_0x30 + 4);
  uVar6 = *(undefined4 *)&this->field_0x8;
  *(PixelFormat *)(iVar5 + 8) = param_2;
  *(Mode *)(iVar5 + 0xc) = param_3;
  *(bool *)(iVar5 + 0x10) = param_4;
  *(undefined4 *)(iVar5 + 0x14) = uVar6;
  local_10c = this;
  local_14 = uVar3;
  if ((*(char *)((int)&this->field_0xe8 + 4) != '\0') && (*(int *)(param_1 + 0xa8) != 0)) {
    Matrix::SetIdentity((Matrix *)local_104);
    Transform::operator*
              ((Transform *)(param_1 + 0x68),(Transform *)&local_b4,(Transform *)(param_1 + 0x28));
    local_74 = local_b4;
    fStack_70 = fStack_b0;
    uStack_6c = uStack_ac;
    fStack_68 = fStack_a8;
    local_64 = local_a4;
    fStack_60 = fStack_a0;
    uStack_5c = uStack_9c;
    fStack_58 = fStack_98;
    local_44 = local_84;
    fStack_40 = fStack_80;
    uStack_3c = uStack_7c;
    fStack_38 = fStack_78;
    if ((fStack_78 != 1.0) && ((fStack_78 != 1.0 && (fStack_78 != 0.0)))) {
      local_74 = local_b4 / fStack_78;
      fStack_38 = 1.0;
      fStack_70 = fStack_b0 / fStack_78;
      fStack_68 = fStack_a8 / fStack_78;
      local_64 = local_a4 / fStack_78;
      fStack_60 = fStack_a0 / fStack_78;
      fStack_58 = fStack_98 / fStack_78;
      local_44 = local_84 / fStack_78;
      fStack_40 = fStack_80 / fStack_78;
    }
    uStack_fc = uStack_ac;
    uStack_ec = uStack_9c;
    local_e4 = local_94;
    uStack_e0 = uStack_90;
    uStack_dc = uStack_8c;
    uStack_d8 = uStack_88;
    uStack_cc = uStack_7c;
    local_8._0_1_ = 1;
    this_00 = (RectT<ImagingEngine::IntegerTypes> *)&local_34;
    iVar5 = 4;
    local_104._0_4_ = local_74;
    local_104._4_4_ = fStack_70;
    fStack_f8 = fStack_68;
    local_f4 = local_64;
    fStack_f0 = fStack_60;
    fStack_e8 = fStack_58;
    local_d4 = local_44;
    fStack_d0 = fStack_40;
    fStack_c8 = fStack_38;
    do {
      RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(this_00);
      this_00 = (RectT<ImagingEngine::IntegerTypes> *)&this_00->field_0x8;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    local_8 = (uint)local_8._1_3_ << 8;
    pCVar1 = *(CNodeVariable **)(**(int **)&local_10c->field_0x20 + 0x10);
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar5 = (*(code *)pCVar1)();
    if (iVar5 == 0) {
      local_34 = *(float *)&local_10c->field_0x140;
      fStack_30 = *(float *)((int)&local_10c->field_0x140 + 4);
      fStack_2c = *(float *)&local_10c->field_0x148;
      fStack_28 = *(float *)((int)&local_10c->field_0x148 + 4);
      local_24 = *(float *)&local_10c->field_0x150;
      fStack_20 = *(float *)((int)&local_10c->field_0x150 + 4);
      fStack_1c = *(float *)&local_10c->field_0x158;
      fStack_18 = *(float *)((int)&local_10c->field_0x158 + 4);
    }
    else {
      local_108 = (INode *)0x0;
      local_8._0_1_ = 2;
      if (*(int *)&local_10c->field_0x28 == 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8ffa9);
      }
      Base::PtrRef<ImagingEngine::Node>::operator=
                ((PtrRef<ImagingEngine::Node> *)&local_108,
                 (Node *)**(undefined4 **)((int)&local_10c->field_0x20 + 4));
      local_34 = *(float *)(local_108 + 0x140);
      fStack_30 = *(float *)(local_108 + 0x144);
      fStack_2c = *(float *)(local_108 + 0x148);
      fStack_28 = *(float *)(local_108 + 0x14c);
      local_24 = *(float *)(local_108 + 0x150);
      fStack_20 = *(float *)(local_108 + 0x154);
      fStack_1c = *(float *)(local_108 + 0x158);
      fStack_18 = *(float *)(local_108 + 0x15c);
      local_8 = (uint)local_8._1_3_ << 8;
      pCVar1 = *(CNodeVariable **)(*(int *)local_108 + 8);
      pIVar13 = local_108;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar13);
    }
    local_134 = local_34;
    if (fStack_2c <= local_34) {
      local_134 = fStack_2c;
    }
    local_12c = local_34;
    if (local_34 <= fStack_2c) {
      local_12c = fStack_2c;
    }
    if (local_24 <= local_134) {
      local_134 = local_24;
    }
    if (local_12c <= local_24) {
      local_12c = local_24;
    }
    if (fStack_1c <= local_134) {
      local_134 = fStack_1c;
    }
    if (local_12c <= fStack_1c) {
      local_12c = fStack_1c;
    }
    local_130 = fStack_30;
    if (fStack_28 <= fStack_30) {
      local_130 = fStack_28;
    }
    local_128 = fStack_30;
    if (fStack_30 <= fStack_28) {
      local_128 = fStack_28;
    }
    if (fStack_20 <= local_130) {
      local_130 = fStack_20;
    }
    if (local_128 <= fStack_20) {
      local_128 = fStack_20;
    }
    if (fStack_18 <= local_130) {
      local_130 = fStack_18;
    }
    if (local_128 <= fStack_18) {
      local_128 = fStack_18;
    }
    local_11c = local_134;
    if ((((local_134 < -2.1474836e+09) || (2.1474836e+09 < local_12c)) ||
        (local_130 < -2.1474836e+09)) || (2.1474836e+09 < local_128)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafef8);
    }
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              (&local_144,(RectF *)&local_134);
    local_c4 = local_144.pad_0x0._0_4_;
    uStack_c0 = local_144.pad_0x0._4_4_;
    uStack_bc = (undefined4)local_144.field_0x8;
    uStack_b8 = local_144.field_0x8._4_4_;
    pCVar1 = *(CNodeVariable **)(**(int **)(local_114 + 0xa8) + 0x14);
    puVar14 = local_104;
    uVar6 = *(undefined4 *)&local_10c->field_0xf0;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar6,puVar14);
  }
  if (!param_4) {
    if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
         '\0') && (*(int *)&local_10c->field_0x8 != -1)) {
      iVar5 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                                field_0x4 + 8 + *(int *)&local_10c->field_0x8 * 0xc);
      if ((iVar5 == -1) ||
         (piVar4 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::
                                      s_pSingleton->field_0x4 + 4 + iVar5 * 0xc),
         piVar4 == (int *)0x0)) goto LAB_100fa558;
    }
    else {
LAB_100fa558:
      piVar4 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                               field_0x10 + 4);
    }
    if (*(char *)(*piVar4 + 0x40) == '\0') {
      pCVar1 = *(CNodeVariable **)(**(int **)&local_10c->field_0x20 + 0x34);
      ppIVar15 = &local_118;
      uVar6 = *(undefined4 *)((int)&local_10c->field_0x30 + 4);
      pVVar7 = local_114;
      PVar8 = param_2;
      MVar9 = param_3;
      pSVar11 = local_120;
      D3DXShader::CNodeVariable::Print(pCVar1);
      local_10d = (*(code *)pCVar1)(uVar6,pVVar7,PVar8,MVar9,pSVar11,ppIVar15,uVar3);
      if (s_pfnRenderCallback != (_func_void_INode_ptr_NodeRenderCallbackInfo_ptr *)0x0) {
        local_11c = 0.0;
        local_108 = (INode *)0x0;
        local_8._0_1_ = 3;
        pCVar1 = (CNodeVariable *)**(undefined4 **)local_10c->pad_0x0;
        ppIVar16 = &local_108;
        puVar12 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
        pNVar10 = local_10c;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pNVar10,puVar12,ppIVar16);
        p_Var2 = s_pfnRenderCallback;
        pNVar17 = (NodeRenderCallbackInfo *)&local_11c;
        pIVar13 = local_108;
        D3DXShader::CNodeVariable::Print((CNodeVariable *)s_pfnRenderCallback);
        (*p_Var2)(pIVar13,pNVar17);
        local_8._0_1_ = 4;
        if (local_108 != (INode *)0x0) {
          pCVar1 = *(CNodeVariable **)(*(int *)local_108 + 8);
          pIVar13 = local_108;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(pIVar13);
        }
        local_8 = (uint)local_8._1_3_ << 8;
      }
      if (local_10d != '\0') goto LAB_100fa6e3;
    }
  }
  pCVar1 = *(CNodeVariable **)(**(int **)&local_10c->field_0x20 + 0x38);
  ppIVar15 = &local_118;
  uVar6 = *(undefined4 *)((int)&local_10c->field_0x30 + 4);
  pVVar7 = local_114;
  pSVar11 = local_120;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar6,pVVar7,param_2,param_3,pSVar11,ppIVar15);
  if (s_pfnRenderCallback != (_func_void_INode_ptr_NodeRenderCallbackInfo_ptr *)0x0) {
    local_11c = 1.4013e-45;
    local_114 = (ViewContext *)0x0;
    local_8._0_1_ = 5;
    pCVar1 = (CNodeVariable *)**(undefined4 **)local_10c->pad_0x0;
    ppVVar18 = &local_114;
    puVar12 = &__GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066;
    pNVar10 = local_10c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar10,puVar12,ppVVar18);
    p_Var2 = s_pfnRenderCallback;
    pNVar17 = (NodeRenderCallbackInfo *)&local_11c;
    pVVar7 = local_114;
    D3DXShader::CNodeVariable::Print((CNodeVariable *)s_pfnRenderCallback);
    (*p_Var2)((INode *)pVVar7,pNVar17);
    local_8 = CONCAT31(local_8._1_3_,6);
    if (local_114 != (ViewContext *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)local_114 + 8);
      pVVar7 = local_114;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pVVar7);
    }
  }
LAB_100fa6e3:
  if (((local_118 != (ImageBuffer *)0x0) && (*(int *)(*(int *)&local_118->field_0x4 + 0x1c) == 0))
     && (*(int *)(*(int *)&local_118->field_0x4 + 0x20) == 0)) {
    pCVar1 = local_118->vftable->__o__purecall_0x8;
    pIVar19 = local_118;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar19);
    local_118 = (ImageBuffer *)0x0;
  }
  *local_124 = local_118;
  if (local_118 != (ImageBuffer *)0x0) {
    pCVar1 = local_118->vftable->__o__purecall_0x4;
    pIVar19 = local_118;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar19);
    if (local_118 != (ImageBuffer *)0x0) {
      pCVar1 = local_118->vftable->__o__purecall_0x8;
      pIVar19 = local_118;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar19);
    }
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::BuildGraphIterationControl>
// Address: 100fb100   Size: 154 bytes
// Mangled: ??$UncheckedIterate@UBuildGraphIterationControl@Node@ImagingEngine@@@Node@ImagingEngine@@AAE_NPAUBuildGraphIterationControl@01@PAI@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::Node::UncheckedIterate<struct
   ImagingEngine::Node::BuildGraphIterationControl>(struct
   ImagingEngine::Node::BuildGraphIterationControl *,unsigned int *) */

bool __thiscall
ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::BuildGraphIterationControl>
          (Node *this,BuildGraphIterationControl *param_1,uint *param_2)

{
  Node *this_00;
  CNodeVariable *this_01;
  bool bVar1;
  undefined1 uVar2;
  ThreadIndex TVar3;
  uint uVar4;
  ulong unaff_EDI;
  
  uVar4 = *(uint *)param_1;
  TVar3 = IterationFlags::GetThreadIndex(unaff_EDI);
  if ((*(uint *)(this->pad_0xd8 + TVar3 * 4 + 0x88) & uVar4) != 0) {
    return true;
  }
  uVar4 = 0;
  if (*(int *)&this->field_0x28 != 0) {
    do {
      this_00 = *(Node **)(*(int *)((int)&this->field_0x20 + 4) + uVar4 * 4);
      if (this_00 != (Node *)0x0) {
        bVar1 = UncheckedIterate<ImagingEngine::Node::BuildGraphIterationControl>
                          (this_00,param_1,param_2);
        if (!bVar1) {
          return false;
        }
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&this->field_0x28);
  }
  this_01 = *(CNodeVariable **)(param_1 + 8);
  D3DXShader::CNodeVariable::Print(this_01);
  uVar2 = (*(code *)this_01)();
  uVar4 = *(uint *)param_1;
  TVar3 = IterationFlags::GetThreadIndex(unaff_EDI);
  *(uint *)(this->pad_0xd8 + TVar3 * 4 + 0x88) =
       *(uint *)(this->pad_0xd8 + TVar3 * 4 + 0x88) | uVar4;
  return (bool)uVar2;
}

// ==========================================================================
// ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::HitTestIterationControl>
// Address: 100fb1a0   Size: 549 bytes
// Mangled: ??$UncheckedIterate@UHitTestIterationControl@Node@ImagingEngine@@@Node@ImagingEngine@@AAE_NPAUHitTestIterationControl@01@PAI@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::Node::UncheckedIterate<struct
   ImagingEngine::Node::HitTestIterationControl>(struct ImagingEngine::Node::HitTestIterationControl
   *,unsigned int *) */

bool __thiscall
ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::HitTestIterationControl>
          (Node *this,HitTestIterationControl *param_1,uint *param_2)

{
  CNodeVariable *pCVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  ThreadIndex TVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  Quadrilateral *pQVar9;
  Node *pNVar10;
  undefined4 uVar11;
  uint uVar12;
  char *pcVar13;
  HitTestIterationControl *local_e4;
  int local_e0;
  Node *local_dc;
  uint *local_d8;
  HitTestIterationControl *local_d4;
  Node *local_d0;
  HitTestIterationControl *local_cc;
  char local_c6;
  char local_c5;
  Quadrilateral local_c4;
  int local_a4;
  int local_a0;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5630;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_d8 = param_2;
  local_d4 = param_1 + 0x10;
  pCVar1 = *(CNodeVariable **)(param_1 + 8);
  iVar7 = *(int *)local_d4;
  local_cc = param_1;
  pcVar13 = &local_c6;
  local_c6 = '\x01';
  local_d0 = this;
  local_14 = uVar4;
  D3DXShader::CNodeVariable::Print(pCVar1);
  local_c5 = (*(code *)pCVar1)(pcVar13,iVar7,param_1,uVar4);
  if ((local_c5 == '\0') || (local_c6 == '\0')) {
    uVar4 = *(uint *)local_cc;
    TVar5 = IterationFlags::GetThreadIndex((ulong)pcVar13);
    puVar6 = this->pad_0x0 + TVar5 * 4;
  }
  else {
    uVar4 = 0;
    pNVar10 = local_d0;
    if (*(int *)&local_d0->field_0x28 != 0) {
      do {
        local_dc = *(Node **)(*(int *)((int)&pNVar10->field_0x20 + 4) + uVar4 * 4);
        if (local_dc != (Node *)0x0) {
          pCVar1 = *(CNodeVariable **)(**(int **)&pNVar10->field_0x20 + 0x28);
          uVar12 = uVar4;
          D3DXShader::CNodeVariable::Print(pCVar1);
          cVar2 = (*(code *)pCVar1)(uVar12);
          if (cVar2 == '\0') {
            local_c5 = UncheckedIterate<ImagingEngine::Node::HitTestIterationControl>
                                 (local_dc,local_cc,local_d8);
          }
          else {
            puVar8 = *(undefined4 **)local_d4;
            pQVar9 = &local_c4;
            for (iVar7 = 0x2b; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined4 *)pQVar9->pad_0x0 = *puVar8;
              puVar8 = puVar8 + 1;
              pQVar9 = (Quadrilateral *)(pQVar9->pad_0x0 + 4);
            }
            pCVar1 = *(CNodeVariable **)(**(int **)&local_d0->field_0x20 + 0x2c);
            pQVar9 = &local_c4;
            uVar11 = *(undefined4 *)((int)&local_d0->field_0x30 + 4);
            uVar12 = uVar4;
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(uVar11,uVar12,pQVar9);
            if ((local_a4 != 0) || (local_a0 != 0)) {
              Quadrilateral::AdjustForInflation
                        (&local_c4,(SizeT<ImagingEngine::IntegerTypes> *)&local_a4);
              local_a0 = 0;
              local_a4 = 0;
            }
            local_e4 = local_d4;
            local_e0 = *(int *)local_d4;
            *(Quadrilateral **)local_d4 = &local_c4;
            local_8 = 0;
            local_c5 = UncheckedIterate<ImagingEngine::Node::HitTestIterationControl>
                                 (local_dc,local_cc,local_d8);
            local_8 = 0xffffffff;
            Base::SaveValue<ImagingEngine::ViewContext_const*>::
            ~SaveValue<ImagingEngine::ViewContext_const*>
                      ((SaveValue<ImagingEngine::ViewContext_const*> *)&local_e4);
          }
          if (local_c5 == '\0') goto LAB_100fb3a7;
          pNVar10 = local_d0;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)&pNVar10->field_0x28);
    }
    uVar4 = *(uint *)local_cc;
    TVar5 = IterationFlags::GetThreadIndex((ulong)pcVar13);
    puVar6 = pNVar10->pad_0x0 + TVar5 * 4;
  }
  *(uint *)(puVar6 + 0x160) = *(uint *)(puVar6 + 0x160) | uVar4;
LAB_100fb3a7:
  ExceptionList = local_10;
  uVar3 = __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return (bool)uVar3;
}

// ==========================================================================
// ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
// Address: 100fb3d0   Size: 549 bytes
// Mangled: ??$UncheckedIterate@USetRenderCountsIterationControl@Node@ImagingEngine@@@Node@ImagingEngine@@AAE_NPAUSetRenderCountsIterationControl@01@PAI@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::Node::UncheckedIterate<struct
   ImagingEngine::Node::SetRenderCountsIterationControl>(struct
   ImagingEngine::Node::SetRenderCountsIterationControl *,unsigned int *) */

bool __thiscall
ImagingEngine::Node::UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
          (Node *this,SetRenderCountsIterationControl *param_1,uint *param_2)

{
  CNodeVariable *pCVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  ThreadIndex TVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  Quadrilateral *pQVar9;
  Node *pNVar10;
  undefined4 uVar11;
  uint uVar12;
  char *pcVar13;
  SetRenderCountsIterationControl *local_e0;
  int local_dc;
  Node *local_d8;
  uint *local_d4;
  SetRenderCountsIterationControl *local_d0;
  Node *local_cc;
  SetRenderCountsIterationControl *local_c8;
  char local_c2;
  char local_c1;
  Quadrilateral local_c0;
  int local_a0;
  int local_9c;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5670;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_c8 = param_1;
  local_d4 = param_2;
  pCVar1 = *(CNodeVariable **)(param_1 + 8);
  uVar11 = *(undefined4 *)(param_1 + 0x10);
  local_d0 = param_1 + 0x10;
  local_c2 = '\x01';
  pcVar13 = &local_c2;
  local_cc = this;
  local_14 = uVar4;
  D3DXShader::CNodeVariable::Print(pCVar1);
  local_c1 = (*(code *)pCVar1)(pcVar13,uVar11,uVar4);
  if ((local_c1 == '\0') || (local_c2 == '\0')) {
    uVar4 = *(uint *)local_c8;
    TVar5 = IterationFlags::GetThreadIndex((ulong)pcVar13);
    puVar6 = this->pad_0x0 + TVar5 * 4;
  }
  else {
    uVar4 = 0;
    pNVar10 = local_cc;
    if (*(int *)&local_cc->field_0x28 != 0) {
      do {
        local_d8 = *(Node **)(*(int *)((int)&pNVar10->field_0x20 + 4) + uVar4 * 4);
        if (local_d8 != (Node *)0x0) {
          pCVar1 = *(CNodeVariable **)(**(int **)&pNVar10->field_0x20 + 0x28);
          uVar12 = uVar4;
          D3DXShader::CNodeVariable::Print(pCVar1);
          cVar2 = (*(code *)pCVar1)(uVar12);
          if (cVar2 == '\0') {
            local_c1 = UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
                                 (local_d8,local_c8,local_d4);
          }
          else {
            puVar8 = *(undefined4 **)local_d0;
            pQVar9 = &local_c0;
            for (iVar7 = 0x2b; iVar7 != 0; iVar7 = iVar7 + -1) {
              *(undefined4 *)pQVar9->pad_0x0 = *puVar8;
              puVar8 = puVar8 + 1;
              pQVar9 = (Quadrilateral *)(pQVar9->pad_0x0 + 4);
            }
            pCVar1 = *(CNodeVariable **)(**(int **)&local_cc->field_0x20 + 0x2c);
            pQVar9 = &local_c0;
            uVar11 = *(undefined4 *)((int)&local_cc->field_0x30 + 4);
            uVar12 = uVar4;
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(uVar11,uVar12,pQVar9);
            if ((local_a0 != 0) || (local_9c != 0)) {
              Quadrilateral::AdjustForInflation
                        (&local_c0,(SizeT<ImagingEngine::IntegerTypes> *)&local_a0);
              local_9c = 0;
              local_a0 = 0;
            }
            local_e0 = local_d0;
            local_dc = *(int *)local_d0;
            *(Quadrilateral **)local_d0 = &local_c0;
            local_8 = 0;
            local_c1 = UncheckedIterate<ImagingEngine::Node::SetRenderCountsIterationControl>
                                 (local_d8,local_c8,local_d4);
            local_8 = 0xffffffff;
            Base::SaveValue<ImagingEngine::ViewContext_const*>::
            ~SaveValue<ImagingEngine::ViewContext_const*>
                      ((SaveValue<ImagingEngine::ViewContext_const*> *)&local_e0);
          }
          if (local_c1 == '\0') goto LAB_100fb5d7;
          pNVar10 = local_cc;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)&pNVar10->field_0x28);
    }
    uVar4 = *(uint *)local_c8;
    TVar5 = IterationFlags::GetThreadIndex((ulong)pcVar13);
    puVar6 = pNVar10->pad_0x0 + TVar5 * 4;
  }
  *(uint *)(puVar6 + 0x160) = *(uint *)(puVar6 + 0x160) | uVar4;
LAB_100fb5d7:
  ExceptionList = local_10;
  uVar3 = __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return (bool)uVar3;
}

