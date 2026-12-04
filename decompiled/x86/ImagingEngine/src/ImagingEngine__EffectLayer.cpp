// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectLayer::~EffectLayer
// Address: 100bbd30   Size: 139 bytes
// Mangled: ??1EffectLayer@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::EffectLayer::~EffectLayer(void) */

void __thiscall ImagingEngine::EffectLayer::~EffectLayer(EffectLayer *this)

{
  int iVar1;
  CNodeVariable *this_00;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  local_8 = 0;
  if (*(Node **)&this->field_0x50 != (Node *)0x0) {
    iVar1 = *(int *)((int)&this->field_0x50 + 4);
    Node::Unadvise(*(Node **)&this->field_0x50,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar3 = *(int **)&this->field_0x50;
  if (piVar3 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar3,uVar2);
    *(undefined4 *)&this->field_0x50 = 0;
  }
  Layer::~Layer((Layer *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::EffectLayer::`vector_deleting_destructor'
// Address: 100bbdd0   Size: 37 bytes
// Mangled: ??_EEffectLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::EffectLayer::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::EffectLayer::_vector_deleting_destructor_(EffectLayer *this,uint param_1)

{
  ~EffectLayer(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x58);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EffectLayer::Create
// Address: 100bc0d0   Size: 229 bytes
// Mangled: ?Create@EffectLayer@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::EffectLayer::Create(class ImagingEngine::EffectLayer
   * *) */

void ImagingEngine::EffectLayer::Create(EffectLayer **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  Layer *this;
  undefined4 *in_ECX;
  Layer *pLVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1d2d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this = BasePrivate::New(100,true);
  if (this == (Layer *)0x0) {
    this = (Layer *)0x0;
  }
  else {
    Layer::Layer(this);
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined4 *)this[1].pad_0x0 = 0;
    *(Layer **)(this[1].pad_0x0 + 4) = this;
    *(undefined ***)&this[1].field_0x8 = &Base::RefCountBaseMultiThreaded::_vftable_;
    *(undefined4 *)((int)&this[1].field_0x8 + 4) = 0;
    *(undefined ***)this->pad_0x0 =
         &NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)&this[1].field_0x8 =
         &NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::_vftable_;
    *(undefined4 *)&this[1].field_0x10 = 0;
    if (this != (Layer *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pLVar3 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pLVar3,uVar2);
    }
  }
  local_8 = 0;
  Layer::Initialize(this);
  *in_ECX = this;
  if (this != (Layer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
    pLVar3 = this;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pLVar3);
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(this);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::EffectLayer::BuildGraph
// Address: 100bc1c0   Size: 523 bytes
// Mangled: ?BuildGraph@EffectLayer@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::EffectLayer::BuildGraph(void) */

void __thiscall ImagingEngine::EffectLayer::BuildGraph(EffectLayer *this)

{
  undefined8 *puVar1;
  CNodeVariable *pCVar2;
  Engine *pEVar3;
  char cVar4;
  TransformEffect **ppTVar5;
  DWORD DVar6;
  PerThreadSuspensionRecord *pPVar7;
  IEffectNative *pIVar8;
  int iVar9;
  IEffectNative *pIVar10;
  Node *this_00;
  Node *pNVar11;
  int *piVar12;
  Node *pNVar13;
  LPCRITICAL_SECTION local_1c;
  Node *local_18;
  IEffectNative *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pEVar3 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1d75;
  local_10 = ExceptionList;
  ppTVar5 = (TransformEffect **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  DVar6 = GetCurrentThreadId();
  local_1c = (LPCRITICAL_SECTION)((int)&pEVar3->field_0x18 + 4);
  local_18 = (Node *)((uint)local_18 & 0xffffff00);
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_1c);
  local_8 = 0;
  pPVar7 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)&pEVar3->field_0x40,DVar6);
  *(int *)pPVar7 = *(int *)pPVar7 + 1;
  if (local_18._0_1_ != (PtrRef<ImagingEngine::ImageCache>)0x0) {
    LeaveCriticalSection(local_1c);
  }
  local_8 = 1;
  Layer::BuildGraph((Layer *)this);
  pCVar2 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x38);
  D3DXShader::CNodeVariable::Print(pCVar2);
  cVar4 = (*(code *)pCVar2)();
  if (cVar4 != '\0') {
    pNVar11 = (Node *)0x0;
    local_18 = (Node *)0x0;
    local_8._0_1_ = 2;
    if (*(int *)&this->field_0x50 == 0) {
      local_8 = CONCAT31(local_8._1_3_,4);
      if (*(Node **)&this->field_0x20 != (Node *)0x0) {
        iVar9 = *(int *)((int)&this->field_0x20 + 4);
        Node::Unadvise(*(Node **)&this->field_0x20,
                       (IEffectEventReceiver *)(-(uint)(iVar9 != 0) & iVar9 + 4U));
      }
      piVar12 = *(int **)&this->field_0x20;
      if (piVar12 != (int *)0x0) {
        pCVar2 = *(CNodeVariable **)(*piVar12 + 8);
        D3DXShader::CNodeVariable::Print(pCVar2);
        (*(code *)pCVar2)(piVar12);
        *(undefined4 *)&this->field_0x20 = 0;
      }
      local_8._0_1_ = 2;
      local_14 = (IEffectNative *)&this->field_0x8;
    }
    else {
      pCVar2 = *(CNodeVariable **)(**(int **)(*(int *)&this->field_0x50 + 0x20) + 0x10);
      D3DXShader::CNodeVariable::Print(pCVar2);
      pIVar8 = (IEffectNative *)(*(code *)pCVar2)();
      if (pIVar8 == (IEffectNative *)0x0) {
        puVar1 = &this->field_0x20;
        if (*(int *)&this->field_0x20 == 0) {
          local_8._0_1_ = 3;
          local_14 = pIVar8;
          TransformEffect::Create(ppTVar5);
          Layer::CreateNodeInLayer((Layer *)this,local_14,(Node **)puVar1);
          local_8._0_1_ = 2;
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_14);
        }
        Base::PtrRef<ImagingEngine::ImageCache>::operator=
                  ((PtrRef<ImagingEngine::ImageCache> *)&local_18,
                   (PtrRef<class_ImagingEngine::ImageCache> *)puVar1);
        Node::SetInput(*(Node **)puVar1,0,*(Node **)&this->field_0x50);
        local_14 = (IEffectNative *)&this->field_0x8;
        pNVar11 = local_18;
      }
      else {
        NodeInLayerPtrRef::Release((NodeInLayerPtrRef *)&this->field_0x20);
        local_14 = (IEffectNative *)&this->field_0x8;
        Node::SetInput(*(Node **)&this->field_0x50,0,*(Node **)&this->field_0x8);
        Base::PtrRef<ImagingEngine::ImageCache>::operator=
                  ((PtrRef<ImagingEngine::ImageCache> *)&local_18,
                   (PtrRef<class_ImagingEngine::ImageCache> *)&this->field_0x50);
        pNVar11 = local_18;
      }
    }
    pIVar8 = (IEffectNative *)&this->field_0x8;
    if (*(int *)&this->field_0x28 != 0) {
      pCVar2 = *(CNodeVariable **)(**(int **)(*(int *)&this->field_0x28 + 0x20) + 0x10);
      D3DXShader::CNodeVariable::Print(pCVar2);
      iVar9 = (*(code *)pCVar2)();
      pIVar8 = local_14;
      if (iVar9 != 0) {
        Node::SetInput(*(Node **)&this->field_0x28,0,*(Node **)local_14);
      }
    }
    this_00 = *(Node **)&this->field_0x18;
    if (this_00 == (Node *)0x0) {
      this_00 = *(Node **)&this->field_0x10;
      pIVar10 = (IEffectNative *)&local_18;
      if (*(int *)&this->field_0x50 == 0) {
        pIVar10 = pIVar8;
      }
      pNVar13 = *(Node **)pIVar10;
    }
    else {
      pNVar13 = pNVar11;
    }
    Node::SetInput(this_00,0,pNVar13);
    if (pNVar11 != (Node *)0x0) {
      pCVar2 = *(CNodeVariable **)(*(int *)pNVar11->pad_0x0 + 8);
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pNVar11);
    }
  }
  local_8 = 5;
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  ExceptionList = local_10;
  return;
}

