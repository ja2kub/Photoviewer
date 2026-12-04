// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Layer
#include "../types.h"

// ==========================================================================
// ImagingEngine::Layer::IsVisible
// Address: 100bba50   Size: 4 bytes
// Mangled: ?IsVisible@Layer@ImagingEngine@@UBE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::Layer::IsVisible(void)const  */

bool __thiscall ImagingEngine::Layer::IsVisible(Layer *this)

{
  return (bool)*(undefined1 *)&this->field_0x38;
}

// ==========================================================================
// ImagingEngine::Layer::Layer
// Address: 100bba60   Size: 114 bytes
// Mangled: ??0Layer@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine::Layer::Layer(void) */

Layer * __thiscall ImagingEngine::Layer::Layer(Layer *this)

{
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined4 *)&this->field_0x8 = 0;
  *(Layer **)((int)&this->field_0x8 + 4) = this;
  *(undefined4 *)&this->field_0x10 = 0;
  *(Layer **)((int)&this->field_0x10 + 4) = this;
  *(undefined4 *)&this->field_0x18 = 0;
  *(Layer **)((int)&this->field_0x18 + 4) = this;
  *(undefined4 *)&this->field_0x20 = 0;
  *(Layer **)((int)&this->field_0x20 + 4) = this;
  *(undefined4 *)&this->field_0x28 = 0;
  *(Layer **)((int)&this->field_0x28 + 4) = this;
  *(undefined4 *)&this->field_0x30 = 0;
  *(Layer **)((int)&this->field_0x30 + 4) = this;
  *(undefined1 *)&this->field_0x38 = 1;
  *(undefined2 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::Layer::~Layer
// Address: 100bbae0   Size: 459 bytes
// Mangled: ??1Layer@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::Layer::~Layer(void) */

void __thiscall ImagingEngine::Layer::~Layer(Layer *this)

{
  int iVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1cc0;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  if (*(int *)&this->field_0x40 != 0) {
    o_free(*(int *)&this->field_0x40,uVar3);
  }
  local_8 = 0;
  if (*(Node **)&this->field_0x30 != (Node *)0x0) {
    iVar1 = *(int *)((int)&this->field_0x30 + 4);
    Node::Unadvise(*(Node **)&this->field_0x30,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&this->field_0x30;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    *(undefined4 *)&this->field_0x30 = 0;
  }
  local_8 = 1;
  if (*(Node **)&this->field_0x28 != (Node *)0x0) {
    iVar1 = *(int *)((int)&this->field_0x28 + 4);
    Node::Unadvise(*(Node **)&this->field_0x28,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&this->field_0x28;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  local_8 = 2;
  if (*(Node **)&this->field_0x20 != (Node *)0x0) {
    iVar1 = *(int *)((int)&this->field_0x20 + 4);
    Node::Unadvise(*(Node **)&this->field_0x20,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&this->field_0x20;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    *(undefined4 *)&this->field_0x20 = 0;
  }
  local_8 = 3;
  if (*(Node **)&this->field_0x18 != (Node *)0x0) {
    iVar1 = *(int *)((int)&this->field_0x18 + 4);
    Node::Unadvise(*(Node **)&this->field_0x18,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&this->field_0x18;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    *(undefined4 *)&this->field_0x18 = 0;
  }
  local_8 = 4;
  if (*(Node **)&this->field_0x10 != (Node *)0x0) {
    iVar1 = *(int *)((int)&this->field_0x10 + 4);
    Node::Unadvise(*(Node **)&this->field_0x10,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&this->field_0x10;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    *(undefined4 *)&this->field_0x10 = 0;
  }
  local_8 = 5;
  if (*(Node **)&this->field_0x8 != (Node *)0x0) {
    iVar1 = *(int *)((int)&this->field_0x8 + 4);
    Node::Unadvise(*(Node **)&this->field_0x8,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&this->field_0x8;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Layer::`scalar_deleting_destructor'
// Address: 100bbcc0   Size: 37 bytes
// Mangled: ??_GLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::Layer::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall ImagingEngine::Layer::_scalar_deleting_destructor_(Layer *this,uint param_1)

{
  ~Layer(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Layer::Initialize
// Address: 100c7190   Size: 167 bytes
// Mangled: ?Initialize@Layer@ImagingEngine@@IAEXXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100c7215) */
/* protected: void __thiscall ImagingEngine::Layer::Initialize(void) */

void __thiscall ImagingEngine::Layer::Initialize(Layer *this)

{
  CNodeVariable *this_00;
  bool bVar1;
  IEffectNative *pIVar2;
  Node **unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1d2d;
  local_10 = ExceptionList;
  pIVar2 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  NoOpEffect::Create((NoOpEffect **)pIVar2);
  Node::Create(pIVar2,unaff_EDI);
  bVar1 = Node::Advise(*(Node **)&this->field_0x10,
                       (IEffectEventReceiver *)
                       (-(uint)(this != (Layer *)0x0) & (uint)(this->pad_0x0 + 4)));
  if (bVar1) {
    this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x4c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)();
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fff0001);
}

// ==========================================================================
// ImagingEngine::Layer::SetInputNode
// Address: 100c7240   Size: 49 bytes
// Mangled: ?SetInputNode@Layer@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::Layer::SetInputNode(class ImagingEngine::Node *)
    */

void __thiscall ImagingEngine::Layer::SetInputNode(Layer *this,Node *param_1)

{
  CNodeVariable *this_00;
  
  if (*(Node **)&this->field_0x8 != param_1) {
    NodeInLayerPtrRef::operator=((NodeInLayerPtrRef *)&this->field_0x8,param_1);
    this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x4c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)();
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::GetOutputNode
// Address: 100c7280   Size: 4 bytes
// Mangled: ?GetOutputNode@Layer@ImagingEngine@@UBEPAVNode@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine::Node * __thiscall
   ImagingEngine::Layer::GetOutputNode(void)const  */

Node * __thiscall ImagingEngine::Layer::GetOutputNode(Layer *this)

{
  return *(Node **)&this->field_0x10;
}

// ==========================================================================
// ImagingEngine::Layer::GetBlendNode
// Address: 100c7290   Size: 4 bytes
// Mangled: ?GetBlendNode@Layer@ImagingEngine@@UBEPAVNode@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine::Node * __thiscall
   ImagingEngine::Layer::GetBlendNode(void)const  */

Node * __thiscall ImagingEngine::Layer::GetBlendNode(Layer *this)

{
  return *(Node **)&this->field_0x18;
}

// ==========================================================================
// ImagingEngine::Layer::SetBlendNode
// Address: 100c72a0   Size: 186 bytes
// Mangled: ?SetBlendNode@Layer@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::Layer::SetBlendNode(class ImagingEngine::Node *)
    */

void __thiscall ImagingEngine::Layer::SetBlendNode(Layer *this,Node *param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 == (Node *)0x0) {
LAB_100c7332:
    if (*(Node **)&this->field_0x18 != param_1) {
      NodeInLayerPtrRef::operator=((NodeInLayerPtrRef *)&this->field_0x18,param_1);
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x4c);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)();
    }
    return;
  }
  pCVar1 = *(CNodeVariable **)(**(int **)&param_1->field_0x20 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  uVar3 = (*(code *)pCVar1)();
  if (uVar3 < 3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafbff);
  }
  uVar3 = *(uint *)&param_1->field_0x28;
  if (uVar3 != 0) {
    if (uVar3 != 0) {
      piVar2 = *(int **)((int)&param_1->field_0x20 + 4);
      if (*piVar2 != 0) goto LAB_100c730e;
      if (uVar3 < 2) goto LAB_100c7324;
      if (1 < uVar3) {
        if (piVar2[1] != 0) {
LAB_100c730e:
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x79eafbfe);
        }
        if (uVar3 < 3) goto LAB_100c7324;
        if (2 < uVar3) {
          if (piVar2[2] == 0) goto LAB_100c7332;
          goto LAB_100c730e;
        }
      }
    }
    ATL::BaseAtlThrow(-0x7ff8ffa9);
  }
LAB_100c7324:
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::Layer::CreateDefaultBlendNode
// Address: 100c7360   Size: 253 bytes
// Mangled: ?CreateDefaultBlendNode@Layer@ImagingEngine@@UAEXXZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine::Layer::CreateDefaultBlendNode(void) */

void __thiscall ImagingEngine::Layer::CreateDefaultBlendNode(Layer *this)

{
  undefined8 *puVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  bool bVar4;
  IEffectNative *pIVar5;
  Node **unaff_EDI;
  int *piVar6;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2bcd;
  local_10 = ExceptionList;
  pIVar5 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_14 = 0;
  local_8 = 0;
  BlendEffect::Create((BlendEffect **)pIVar5);
  if (_DAT_00000014 != 1) {
    _DAT_00000014 = 1;
    Effect::EffectChanged((Effect *)0x0);
  }
  puVar1 = &this->field_0x18;
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(Node **)puVar1 != (Node *)0x0) {
    iVar2 = *(int *)((int)&this->field_0x18 + 4);
    Node::Unadvise(*(Node **)puVar1,(IEffectEventReceiver *)(-(uint)(iVar2 != 0) & iVar2 + 4U));
  }
  piVar6 = *(int **)puVar1;
  if (piVar6 != (int *)0x0) {
    pCVar3 = *(CNodeVariable **)(*piVar6 + 8);
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(piVar6);
    *(undefined4 *)puVar1 = 0;
  }
  local_8 = local_8 & 0xffffff00;
  Node::Create(pIVar5,unaff_EDI);
  bVar4 = Node::Advise(*(Node **)puVar1,
                       (IEffectEventReceiver *)
                       (-(uint)(this != (Layer *)0x0) & (uint)(this->pad_0x0 + 4)));
  if (!bVar4) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  pCVar3 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x4c);
  D3DXShader::CNodeVariable::Print(pCVar3);
  (*(code *)pCVar3)();
  pCVar3 = *(CNodeVariable **)(iRam00000000 + 8);
  D3DXShader::CNodeVariable::Print(pCVar3);
  (*(code *)pCVar3)(local_14);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Layer::GetMaskNode
// Address: 100c7470   Size: 4 bytes
// Mangled: ?GetMaskNode@Layer@ImagingEngine@@UBEPAVNode@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine::Node * __thiscall
   ImagingEngine::Layer::GetMaskNode(void)const  */

Node * __thiscall ImagingEngine::Layer::GetMaskNode(Layer *this)

{
  return *(Node **)&this->field_0x28;
}

// ==========================================================================
// ImagingEngine::Layer::SetMaskNode
// Address: 100c7480   Size: 49 bytes
// Mangled: ?SetMaskNode@Layer@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::Layer::SetMaskNode(class ImagingEngine::Node *) */

void __thiscall ImagingEngine::Layer::SetMaskNode(Layer *this,Node *param_1)

{
  CNodeVariable *this_00;
  
  if (*(Node **)&this->field_0x28 != param_1) {
    NodeInLayerPtrRef::operator=((NodeInLayerPtrRef *)&this->field_0x28,param_1);
    this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x4c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)();
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::GetMaskTransformEffect
// Address: 100c74c0   Size: 14 bytes
// Mangled: ?GetMaskTransformEffect@Layer@ImagingEngine@@UBEPAVTransformEffect@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine::TransformEffect * __thiscall
   ImagingEngine::Layer::GetMaskTransformEffect(void)const  */

TransformEffect * __thiscall ImagingEngine::Layer::GetMaskTransformEffect(Layer *this)

{
  if (*(int *)&this->field_0x30 == 0) {
    return (TransformEffect *)0x0;
  }
  return *(TransformEffect **)(*(int *)&this->field_0x30 + 0x20);
}

// ==========================================================================
// ImagingEngine::Layer::GetTransformEffect
// Address: 100c74e0   Size: 14 bytes
// Mangled: ?GetTransformEffect@Layer@ImagingEngine@@UBEPAVTransformEffect@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine::TransformEffect * __thiscall
   ImagingEngine::Layer::GetTransformEffect(void)const  */

TransformEffect * __thiscall ImagingEngine::Layer::GetTransformEffect(Layer *this)

{
  if (*(int *)&this->field_0x20 == 0) {
    return (TransformEffect *)0x0;
  }
  return *(TransformEffect **)(*(int *)&this->field_0x20 + 0x20);
}

// ==========================================================================
// ImagingEngine::Layer::SetVisible
// Address: 100c7500   Size: 43 bytes
// Mangled: ?SetVisible@Layer@ImagingEngine@@UAEX_N@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::Layer::SetVisible(bool) */

void __thiscall ImagingEngine::Layer::SetVisible(Layer *this,bool param_1)

{
  CNodeVariable *this_00;
  
  if ((bool)*(char *)&this->field_0x38 != param_1) {
    *(bool *)&this->field_0x38 = param_1;
    this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x4c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)();
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::BuildGraph
// Address: 100c7540   Size: 494 bytes
// Mangled: ?BuildGraph@Layer@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::Layer::BuildGraph(void) */

void __thiscall ImagingEngine::Layer::BuildGraph(Layer *this)

{
  CNodeVariable *pCVar1;
  int iVar2;
  Engine *pEVar3;
  BlendEffect **ppBVar4;
  DWORD DVar5;
  PerThreadSuspensionRecord *pPVar6;
  Effect *pEVar7;
  Node *pNVar8;
  undefined8 *puVar9;
  uint uVar10;
  int *piVar11;
  Node *pNVar12;
  LPCRITICAL_SECTION local_18;
  Effect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pEVar3 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2c15;
  local_10 = ExceptionList;
  ppBVar4 = (BlendEffect **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  DVar5 = GetCurrentThreadId();
  local_18 = (LPCRITICAL_SECTION)((int)&pEVar3->field_0x18 + 4);
  local_14 = (Effect *)((uint)local_14 & 0xffffff00);
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  pPVar6 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)&pEVar3->field_0x40,DVar5);
  *(int *)pPVar6 = *(int *)pPVar6 + 1;
  if (local_14._0_1_ != (PtrRef<ImagingEngine::ContrastEffect>)0x0) {
    LeaveCriticalSection(local_18);
  }
  local_8 = 1;
  if (*(char *)&this->field_0x38 == '\0') {
    pNVar12 = *(Node **)&this->field_0x8;
    pNVar8 = *(Node **)&this->field_0x10;
    uVar10 = 0;
  }
  else {
    puVar9 = &this->field_0x30;
    if (*(int *)&this->field_0x28 == 0) {
      local_8 = 5;
      if (*(Node **)puVar9 != (Node *)0x0) {
        iVar2 = *(int *)((int)&this->field_0x30 + 4);
        Node::Unadvise(*(Node **)puVar9,(IEffectEventReceiver *)(-(uint)(iVar2 != 0) & iVar2 + 4U));
      }
      piVar11 = *(int **)puVar9;
      if (piVar11 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar11 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar11);
        *(undefined4 *)puVar9 = 0;
      }
      local_8 = CONCAT31(local_8._1_3_,1);
    }
    else {
      pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)&this->field_0x28 + 0x20) + 0x10);
      D3DXShader::CNodeVariable::Print(pCVar1);
      pEVar7 = (Effect *)(*(code *)pCVar1)();
      puVar9 = &this->field_0x30;
      if (pEVar7 == (Effect *)0x0) {
        if (*(int *)puVar9 == 0) {
          local_8._0_1_ = 3;
          local_14 = pEVar7;
          TransformEffect::Create((TransformEffect **)ppBVar4);
          CreateNodeInLayer(this,(IEffectNative *)local_14,(Node **)puVar9);
          local_8 = CONCAT31(local_8._1_3_,1);
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_14);
        }
      }
      else {
        NodeInLayerPtrRef::Release((NodeInLayerPtrRef *)puVar9);
      }
      if (*(int *)&this->field_0x18 == 0) {
        local_14 = (Effect *)0x0;
        local_8 = CONCAT31(local_8._1_3_,4);
        BlendEffect::Create(ppBVar4);
        pEVar7 = local_14;
        if (*(int *)&local_14[1].field_0x4 != 1) {
          *(undefined4 *)&local_14[1].field_0x4 = 1;
          Effect::EffectChanged(local_14);
        }
        NodeInLayerPtrRef::Release((NodeInLayerPtrRef *)&this->field_0x18);
        CreateNodeInLayer(this,(IEffectNative *)pEVar7,(Node **)&this->field_0x18);
        local_8 = CONCAT31(local_8._1_3_,1);
        pCVar1 = pEVar7->vftable->__o__purecall_0x8;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pEVar7);
      }
    }
    puVar9 = &this->field_0x18;
    pNVar8 = *(Node **)&this->field_0x10;
    if (*(Node **)puVar9 == (Node *)0x0) {
      uVar10 = 0;
      pNVar12 = (Node *)0x0;
    }
    else {
      Node::SetInput(pNVar8,0,*(Node **)puVar9);
      Node::SetInput(*(Node **)puVar9,0,(Node *)0x0);
      Node::SetInput(*(Node **)puVar9,1,*(Node **)&this->field_0x8);
      pNVar8 = *(Node **)&this->field_0x30;
      pNVar12 = *(Node **)&this->field_0x28;
      if (pNVar8 != (Node *)0x0) {
        Node::SetInput(pNVar8,0,pNVar12);
        pNVar12 = *(Node **)&this->field_0x30;
      }
      pNVar8 = *(Node **)puVar9;
      uVar10 = 2;
    }
  }
  Node::SetInput(pNVar8,uVar10,pNVar12);
  local_8 = 6;
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Layer::Advise
// Address: 100c7740   Size: 203 bytes
// Mangled: ?Advise@Layer@ImagingEngine@@UAE_NPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::Layer::Advise(struct API::ILayerEventReceiver *)
    */

bool __thiscall ImagingEngine::Layer::Advise(Layer *this,ILayerEventReceiver *param_1)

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
                    ((AdviseImpl<API::IMouseClickEventReceiver> *)((int)&this->field_0x38 + 4),
                     (IMouseClickEventReceiver *)param_1);
  if (-1 < iVar7) {
    return false;
  }
  uVar3 = *(uint *)&this->field_0x48;
  uVar4 = *(uint *)((int)&this->field_0x40 + 4);
  if ((uVar3 <= uVar4) && (uVar1 = uVar4 + 1, uVar3 < uVar1)) {
    uVar8 = *(uint *)((int)&this->field_0x48 + 4);
    if (*(int *)&this->field_0x40 == 0) {
      uVar9 = uVar8;
      if (uVar8 <= uVar1) {
        uVar9 = uVar1;
      }
      iVar7 = o_calloc(uVar9,4);
      *(int *)&this->field_0x40 = iVar7;
      if (iVar7 == 0) {
LAB_100c77ff:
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
      if (iVar7 == 0) goto LAB_100c77ff;
      ATL::Checked::memmove_s
                (*(void **)&this->field_0x40,*(int *)((int)&this->field_0x40 + 4) << 2,unaff_EDI,
                 unaff_EBX);
      o_free(*(undefined4 *)&this->field_0x40);
      *(int *)&this->field_0x40 = iVar7;
    }
    *(uint *)&this->field_0x48 = uVar9;
  }
  *(ILayerEventReceiver **)(*(int *)&this->field_0x40 + uVar4 * 4) = param_1;
  piVar2 = (int *)((int)&this->field_0x40 + 4);
  *piVar2 = *piVar2 + 1;
  return true;
}

// ==========================================================================
// ImagingEngine::Layer::Unadvise
// Address: 100c7820   Size: 91 bytes
// Mangled: ?Unadvise@Layer@ImagingEngine@@UAE_NPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::Layer::Unadvise(struct API::ILayerEventReceiver *)
    */

bool __thiscall ImagingEngine::Layer::Unadvise(Layer *this,ILayerEventReceiver *param_1)

{
  AdviseImpl<API::IMouseClickEventReceiver> *this_00;
  uint uVar1;
  uint extraout_ECX;
  
  this_00 = (AdviseImpl<API::IMouseClickEventReceiver> *)((int)&this->field_0x38 + 4);
  uVar1 = AdviseImpl<API::IMouseClickEventReceiver>::FindNotify
                    (this_00,(IMouseClickEventReceiver *)param_1);
  if ((int)uVar1 < 0) {
    return false;
  }
  if (this_00->pad_0x0[0] == '\0') {
    ATL::CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>::
    RemoveAt((CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>
              *)&this->field_0x40,uVar1,uVar1);
    return true;
  }
  if (*(uint *)((int)&this->field_0x40 + 4) <= uVar1) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    uVar1 = extraout_ECX;
  }
  *(undefined4 *)(*(int *)&this->field_0x40 + uVar1 * 4) = 0;
  *(undefined1 *)((int)&this->field_0x38 + 5) = 1;
  return true;
}

// ==========================================================================
// ImagingEngine::Layer::CreateNodeInLayer
// Address: 100c7890   Size: 60 bytes
// Mangled: ?CreateNodeInLayer@Layer@ImagingEngine@@QAEXPAUIEffectNative@2@PAPAVNode@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Layer::CreateNodeInLayer(struct
   ImagingEngine::IEffectNative *,class ImagingEngine::Node * *) */

void __thiscall
ImagingEngine::Layer::CreateNodeInLayer(Layer *this,IEffectNative *param_1,Node **param_2)

{
  bool bVar1;
  Node **unaff_ESI;
  IEffectNative *unaff_EDI;
  
  Node::Create(unaff_EDI,unaff_ESI);
  bVar1 = Node::Advise(*param_2,(IEffectEventReceiver *)
                                (-(uint)(this != (Layer *)0x0) & (uint)(this->pad_0x0 + 4)));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::EffectChanged
// Address: 100c78e0   Size: 195 bytes
// Mangled: ?EffectChanged@Layer@ImagingEngine@@UAGXPBUIEffect@API@@PAJ@Z
// ==========================================================================
/* public: virtual void __stdcall ImagingEngine::Layer::EffectChanged(struct API::IEffect const
   *,long *) */

void ImagingEngine::Layer::EffectChanged(Layer *this,IEffect *param_2,long *param_3)

{
  CNodeVariable *pCVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  ILayer **ppIVar5;
  ILayer *pIVar6;
  uint uStack_34;
  ILayer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2c4d;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  if (param_3 != (long *)0x0) {
    if (param_2 == (IEffect *)0x0) {
      *param_3 = -0x7fffbffd;
    }
    else {
      local_18 = (ILayer *)0x0;
      local_8 = 1;
      puVar3 = (undefined4 *)((int)&this[-1].field_0x48 + 4);
      puVar2 = &uStack_34;
      if (puVar3 != (undefined4 *)0x0) {
        pCVar1 = *(CNodeVariable **)*puVar3;
        ppIVar5 = &local_18;
        puVar4 = &__GUID_0af15773_7266_46a8_8c4c_f6aa493b9059;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(puVar3,puVar4,ppIVar5);
        puVar2 = (uint *)local_14;
      }
      local_14 = (undefined1 *)puVar2;
      AdviseImpl<API::ILayerEventReceiver>::
      BroadcastStdCall2<API::ILayerEventReceiver,API::ILayer_const*,long*>
                ((AdviseImpl<API::ILayerEventReceiver> *)&this->field_0x38,
                 (_func_void_ILayer_ptr_long_ptr *)&this->field_0x38,local_18,param_3);
      local_8 = CONCAT31(local_8._1_3_,2);
      if (local_18 != (ILayer *)0x0) {
        pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
        pIVar6 = local_18;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pIVar6);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

