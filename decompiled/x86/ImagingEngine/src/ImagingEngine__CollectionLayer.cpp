// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CollectionLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::CollectionLayer::`scalar_deleting_destructor'
// Address: 100bcaf0   Size: 79 bytes
// Mangled: ??_GCollectionLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CollectionLayer::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CollectionLayer::_scalar_deleting_destructor_(CollectionLayer *this,uint param_1)

{
  uint unaff_EBP;
  PtrRef<ImagingEngine::ILayerNative> *unaff_ESI;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  if (*(int *)&this->field_0x50 != 0) {
    ATL::
    CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
    ::CallDestructors(unaff_ESI,unaff_EBP);
    o_free(*(undefined4 *)&this->field_0x50);
  }
  Layer::~Layer((Layer *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,100);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CollectionLayer::Create
// Address: 100bcba0   Size: 347 bytes
// Mangled: ?Create@CollectionLayer@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100bccb0) */
/* public: static void __stdcall ImagingEngine::CollectionLayer::Create(class
   ImagingEngine::CollectionLayer * *) */

void ImagingEngine::CollectionLayer::Create(CollectionLayer **param_1)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  IEffectNative *pIVar3;
  Layer *this;
  undefined4 *in_ECX;
  Node **unaff_EDI;
  Layer *pLVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1e25;
  local_10 = ExceptionList;
  pIVar3 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  this = BasePrivate::New(0x70,true);
  if (this == (Layer *)0x0) {
    this = (Layer *)0x0;
  }
  else {
    Layer::Layer(this);
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined4 *)this[1].pad_0x0 = 0;
    *(undefined4 *)(this[1].pad_0x0 + 4) = 0;
    *(undefined4 *)&this[1].field_0x8 = 0;
    *(undefined4 *)((int)&this[1].field_0x8 + 4) = 0;
    *(undefined4 *)&this[1].field_0x10 = 1;
    *(undefined ***)((int)&this[1].field_0x10 + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
    *(undefined4 *)&this[1].field_0x18 = 0;
    *(undefined ***)this->pad_0x0 =
         &NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    *(undefined ***)(this->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)((int)&this[1].field_0x10 + 4) =
         &NativeObject<ImagingEngine::CollectionLayer,Base::RefCountBase>::_vftable_;
    *(undefined4 *)((int)&this[1].field_0x18 + 4) = 0;
    if (this != (Layer *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pLVar4 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pLVar4);
    }
  }
  local_8 = 0;
  Layer::Initialize(this);
  local_8 = CONCAT31(local_8._1_3_,1);
  TransformEffect::Create((TransformEffect **)pIVar3);
  Node::Create(pIVar3,unaff_EDI);
  bVar2 = Node::Advise(*(Node **)&this->field_0x20,
                       (IEffectEventReceiver *)
                       (-(uint)(this != (Layer *)0x0) & (uint)(this->pad_0x0 + 4)));
  if (bVar2) {
    *in_ECX = this;
    if (this != (Layer *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
      pLVar4 = this;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pLVar4);
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(this);
    }
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fff0001);
}

// ==========================================================================
// ImagingEngine::CollectionLayer::Find
// Address: 100bcd10   Size: 309 bytes
// Mangled: ?Find@CollectionLayer@ImagingEngine@@QBEIPBUILayerNative@2@@Z
// ==========================================================================
/* public: unsigned int __thiscall ImagingEngine::CollectionLayer::Find(struct
   ImagingEngine::ILayerNative const *)const  */

uint __thiscall ImagingEngine::CollectionLayer::Find(CollectionLayer *this,ILayerNative *param_1)

{
  CNodeVariable *pCVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int **ppiVar7;
  int *piVar8;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1e65;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 1;
  if (param_1 != (ILayerNative *)0x0) {
    pCVar1 = (CNodeVariable *)**(undefined4 **)param_1;
    ppiVar7 = &local_14;
    puVar6 = &__GUID_0af15773_7266_46a8_8c4c_f6aa493b9059;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(param_1,puVar6,ppiVar7,uVar3);
  }
  local_8 = local_8 & 0xffffff00;
  uVar4 = 0;
  uVar3 = *(uint *)((int)&this->field_0x50 + 4);
  if (uVar3 != 0) {
    do {
      local_18 = (int *)0x0;
      local_8 = CONCAT31(local_8._1_3_,2);
      if (*(uint *)((int)&this->field_0x50 + 4) <= uVar4) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        uVar3 = (*pcVar2)();
        return uVar3;
      }
      puVar5 = *(undefined4 **)(*(int *)&this->field_0x50 + uVar4 * 4);
      local_8._0_1_ = 3;
      if (puVar5 != (undefined4 *)0x0) {
        pCVar1 = *(CNodeVariable **)*puVar5;
        ppiVar7 = &local_18;
        puVar6 = &__GUID_0af15773_7266_46a8_8c4c_f6aa493b9059;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(puVar5,puVar6,ppiVar7);
      }
      if (local_14 == local_18) {
        local_8 = CONCAT31(local_8._1_3_,4);
        if (local_18 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*local_18 + 8);
          piVar8 = local_18;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar8);
        }
        local_8 = 5;
        if (local_14 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*local_14 + 8);
          piVar8 = local_14;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar8);
        }
        ExceptionList = local_10;
        return uVar4;
      }
      local_8._0_1_ = 6;
      if (local_18 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*local_18 + 8);
        piVar8 = local_18;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar8);
      }
      uVar4 = uVar4 + 1;
      local_8 = (uint)local_8._1_3_ << 8;
    } while (uVar4 < uVar3);
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafbfd);
}

// ==========================================================================
// ImagingEngine::CollectionLayer::Insert
// Address: 100bce50   Size: 212 bytes
// Mangled: ?Insert@CollectionLayer@ImagingEngine@@QAEXIPAUILayerNative@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::CollectionLayer::Insert(unsigned int,struct
   ImagingEngine::ILayerNative *) */

void __thiscall
ImagingEngine::CollectionLayer::Insert(CollectionLayer *this,uint param_1,ILayerNative *param_2)

{
  uint uVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  uint extraout_ECX;
  ILayerNative *pIVar4;
  ILayerNative *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1e9d;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar1 = *(uint *)((int)&this->field_0x50 + 4);
  if (uVar1 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (param_2 == (ILayerNative *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (9999 < uVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafc00);
  }
  local_8 = 0;
  local_14 = param_2;
  pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 4);
  pIVar4 = param_2;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pIVar4,uVar3);
  local_8 = 1;
  ATL::
  CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
  ::InsertAt((CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
              *)&this->field_0x50,param_1,(PtrRef<ImagingEngine::ILayerNative> *)&local_14,
             extraout_ECX);
  local_8 = 2;
  pCVar2 = *(CNodeVariable **)(*(int *)param_2 + 8);
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(param_2);
  local_8 = 0xffffffff;
  RewireLayer(this,param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CollectionLayer::RewireLayer
// Address: 100bcf50   Size: 388 bytes
// Mangled: ?RewireLayer@CollectionLayer@ImagingEngine@@AAEXI@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CollectionLayer::RewireLayer(unsigned int) */

void __thiscall ImagingEngine::CollectionLayer::RewireLayer(CollectionLayer *this,uint param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  code *pcVar3;
  Engine *pEVar4;
  DWORD DVar5;
  PerThreadSuspensionRecord *pPVar6;
  undefined4 uVar7;
  LPCRITICAL_SECTION local_24;
  CNodeVariable *local_20;
  CNodeVariable *local_1c;
  CollectionLayer *local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pEVar4 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1ed5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = this;
  DVar5 = GetCurrentThreadId();
  local_24 = (LPCRITICAL_SECTION)((int)&pEVar4->field_0x18 + 4);
  local_20 = (CNodeVariable *)((uint)local_20 & 0xffffff00);
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_24);
  local_8 = 0;
  pPVar6 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)&pEVar4->field_0x40,DVar5);
  *(int *)pPVar6 = *(int *)pPVar6 + 1;
  if ((char)local_20 != '\0') {
    LeaveCriticalSection(local_24);
  }
  local_8 = 1;
  local_14 = *(uint *)((int)&local_18->field_0x50 + 4);
  if (param_1 < local_14) {
    if (param_1 != 0) {
      if (local_14 <= param_1) goto LAB_100bd0c8;
      local_20 = *(CNodeVariable **)(*(int *)&local_18->field_0x50 + param_1 * 4);
      local_1c = local_20->vftable[1].Print;
      if (local_14 <= param_1 - 1) goto LAB_100bd0c8;
      pCVar1 = *(CNodeVariable **)
                (**(int **)(*(int *)&local_18->field_0x50 + (param_1 - 1) * 4) + 0x18);
      D3DXShader::CNodeVariable::Print(pCVar1);
      uVar7 = (*(code *)pCVar1)();
      pCVar1 = local_1c;
      D3DXShader::CNodeVariable::Print(local_1c);
      (*(code *)pCVar1)(uVar7);
    }
    if (param_1 < local_14 - 1) {
      uVar2 = *(uint *)((int)&local_18->field_0x50 + 4);
      if (param_1 + 1 < uVar2) {
        local_1c = *(CNodeVariable **)(*(int *)&local_18->field_0x50 + (param_1 + 1) * 4);
        local_20 = local_1c->vftable[1].Print;
        if (param_1 < uVar2) {
          pCVar1 = *(CNodeVariable **)
                    (**(int **)(*(int *)&local_18->field_0x50 + param_1 * 4) + 0x18);
          D3DXShader::CNodeVariable::Print(pCVar1);
          uVar7 = (*(code *)pCVar1)();
          pCVar1 = local_20;
          D3DXShader::CNodeVariable::Print(local_20);
          (*(code *)pCVar1)(uVar7);
          goto LAB_100bd085;
        }
      }
LAB_100bd0c8:
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
LAB_100bd085:
  if ((param_1 == 0) || (local_14 - 1 <= param_1)) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18->pad_0x0 + 0x4c);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
  }
  local_8 = 2;
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CollectionLayer::RemoveAt
// Address: 100bd0e0   Size: 352 bytes
// Mangled: ?RemoveAt@CollectionLayer@ImagingEngine@@QAEXI@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::CollectionLayer::RemoveAt(unsigned int) */

void __thiscall ImagingEngine::CollectionLayer::RemoveAt(CollectionLayer *this,uint param_1)

{
  uint uVar1;
  CNodeVariable *pCVar2;
  Engine *pEVar3;
  PtrRef<ImagingEngine::ILayerNative> *pPVar4;
  DWORD DVar5;
  PerThreadSuspensionRecord *pPVar6;
  uint extraout_EAX;
  uint uVar7;
  uint unaff_EDI;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  LPCRITICAL_SECTION local_20;
  int *local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pEVar3 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1f1d;
  local_10 = ExceptionList;
  pPVar4 = (PtrRef<ImagingEngine::ILayerNative> *)
           (___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  DVar5 = GetCurrentThreadId();
  local_20 = (LPCRITICAL_SECTION)((int)&pEVar3->field_0x18 + 4);
  local_1c = (int *)((uint)local_1c & 0xffffff00);
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  local_8 = 0;
  pPVar6 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)&pEVar3->field_0x40,DVar5);
  *(int *)pPVar6 = *(int *)pPVar6 + 1;
  if ((char)local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  local_8 = 1;
  uVar7 = param_1;
  if (param_1 < *(uint *)((int)&this->field_0x50 + 4)) goto LAB_100bd167;
  do {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    uVar7 = extraout_EAX;
LAB_100bd167:
    local_14 = uVar7 * 4;
    local_8._0_1_ = 2;
    piVar8 = *(int **)(*(int *)&this->field_0x50 + local_14);
    local_1c = piVar8;
    if (piVar8 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar8 + 4);
      piVar9 = piVar8;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(piVar9);
      uVar7 = param_1;
    }
    uVar1 = uVar7 + 1;
    local_8 = CONCAT31(local_8._1_3_,3);
  } while (((uVar1 < uVar7) || (uVar1 == 0)) ||
          (uVar7 = *(uint *)((int)&this->field_0x50 + 4), uVar7 < uVar1));
  local_18 = uVar7 - uVar1;
  ATL::
  CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
  ::CallDestructors(pPVar4,unaff_EDI);
  if (local_18 != 0) {
    ATL::Checked::memmove_s
              ((void *)(*(int *)&this->field_0x50 + uVar1 * 4),local_18 << 2,pPVar4,unaff_EDI);
  }
  piVar9 = (int *)((int)&this->field_0x50 + 4);
  *piVar9 = *piVar9 + -1;
  RewireLayer(this,param_1);
  uVar10 = 0;
  pCVar2 = *(CNodeVariable **)(*piVar8 + 0x14);
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(uVar10);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (piVar8 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar8 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar8);
  }
  local_8 = 5;
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CollectionLayer::BuildGraph
// Address: 100bd250   Size: 327 bytes
// Mangled: ?BuildGraph@CollectionLayer@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::CollectionLayer::BuildGraph(void) */

void __thiscall ImagingEngine::CollectionLayer::BuildGraph(CollectionLayer *this)

{
  CNodeVariable *pCVar1;
  int iVar2;
  Engine *pEVar3;
  char cVar4;
  DWORD DVar5;
  PerThreadSuspensionRecord *pPVar6;
  Node *pNVar7;
  Node *this_00;
  undefined4 uVar8;
  LPCRITICAL_SECTION local_1c;
  Node *local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pEVar3 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1f55;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  DVar5 = GetCurrentThreadId();
  local_1c = (LPCRITICAL_SECTION)((int)&pEVar3->field_0x18 + 4);
  local_18 = (Node *)((uint)local_18 & 0xffffff00);
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_1c);
  local_8 = 0;
  pPVar6 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)&pEVar3->field_0x40,DVar5);
  *(int *)pPVar6 = *(int *)pPVar6 + 1;
  if ((char)local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  local_8 = 1;
  local_14 = *(int *)((int)&this->field_0x50 + 4);
  if (local_14 == 0) {
LAB_100bd366:
    pNVar7 = *(Node **)&this->field_0x8;
  }
  else {
    pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x38);
    D3DXShader::CNodeVariable::Print(pCVar1);
    cVar4 = (*(code *)pCVar1)();
    if (cVar4 == '\0') goto LAB_100bd366;
    Layer::BuildGraph((Layer *)this);
    iVar2 = *(int *)((int)&this->field_0x50 + 4);
    if (*(int *)&this->field_0x60 != 0) {
      if (iVar2 != 0) {
        uVar8 = 0;
        goto LAB_100bd306;
      }
LAB_100bd35b:
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      goto LAB_100bd366;
    }
    if (iVar2 == 0) goto LAB_100bd35b;
    uVar8 = *(undefined4 *)&this->field_0x8;
LAB_100bd306:
    pCVar1 = *(CNodeVariable **)(*(int *)**(undefined4 **)&this->field_0x50 + 0x14);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar8);
    local_18 = *(Node **)&this->field_0x20;
    if (*(uint *)((int)&this->field_0x50 + 4) <= local_14 - 1U) goto LAB_100bd35b;
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)&this->field_0x50 + (local_14 - 1U) * 4) + 0x18)
    ;
    D3DXShader::CNodeVariable::Print(pCVar1);
    pNVar7 = (Node *)(*(code *)pCVar1)();
    Node::SetInput(local_18,0,pNVar7);
    pNVar7 = *(Node **)&this->field_0x20;
    this_00 = *(Node **)&this->field_0x18;
    if (this_00 != (Node *)0x0) goto LAB_100bd36e;
  }
  this_00 = *(Node **)&this->field_0x10;
LAB_100bd36e:
  Node::SetInput(this_00,0,pNVar7);
  local_8 = 3;
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  ExceptionList = local_10;
  return;
}

