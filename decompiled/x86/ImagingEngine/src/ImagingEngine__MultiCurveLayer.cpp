// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MultiCurveLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::MultiCurveLayer::~MultiCurveLayer
// Address: 100c49f0   Size: 428 bytes
// Mangled: ??1MultiCurveLayer@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::MultiCurveLayer::~MultiCurveLayer(void) */

void __thiscall ImagingEngine::MultiCurveLayer::~MultiCurveLayer(MultiCurveLayer *this)

{
  CNodeVariable *pCVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2810;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  local_8 = 0;
  piVar4 = *(int **)&this->field_0x80;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4,uVar3);
    *(undefined4 *)&this->field_0x80 = 0;
  }
  piVar4 = *(int **)((int)&this->field_0x78 + 4);
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
    *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  }
  piVar4 = *(int **)&this->field_0x78;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
    *(undefined4 *)&this->field_0x78 = 0;
  }
  local_8 = 1;
  if (*(Node **)&this->field_0x70 != (Node *)0x0) {
    iVar2 = *(int *)((int)&this->field_0x70 + 4);
    Node::Unadvise(*(Node **)&this->field_0x70,
                   (IEffectEventReceiver *)(-(uint)(iVar2 != 0) & iVar2 + 4U));
  }
  piVar4 = *(int **)&this->field_0x70;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
    *(undefined4 *)&this->field_0x70 = 0;
  }
  local_8 = 2;
  if (*(Node **)&this->field_0x68 != (Node *)0x0) {
    iVar2 = *(int *)((int)&this->field_0x68 + 4);
    Node::Unadvise(*(Node **)&this->field_0x68,
                   (IEffectEventReceiver *)(-(uint)(iVar2 != 0) & iVar2 + 4U));
  }
  piVar4 = *(int **)&this->field_0x68;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
    *(undefined4 *)&this->field_0x68 = 0;
  }
  local_8 = 3;
  if (*(Node **)&this->field_0x60 != (Node *)0x0) {
    iVar2 = *(int *)((int)&this->field_0x60 + 4);
    Node::Unadvise(*(Node **)&this->field_0x60,
                   (IEffectEventReceiver *)(-(uint)(iVar2 != 0) & iVar2 + 4U));
  }
  piVar4 = *(int **)&this->field_0x60;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
    *(undefined4 *)&this->field_0x60 = 0;
  }
  local_8 = 4;
  if (*(Node **)&this->field_0x58 != (Node *)0x0) {
    iVar2 = *(int *)((int)&this->field_0x58 + 4);
    Node::Unadvise(*(Node **)&this->field_0x58,
                   (IEffectEventReceiver *)(-(uint)(iVar2 != 0) & iVar2 + 4U));
  }
  piVar4 = *(int **)&this->field_0x58;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
    *(undefined4 *)&this->field_0x58 = 0;
  }
  EffectLayer::~EffectLayer((EffectLayer *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayer::`vector_deleting_destructor'
// Address: 100c4bb0   Size: 40 bytes
// Mangled: ??_EMultiCurveLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::MultiCurveLayer::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::MultiCurveLayer::_vector_deleting_destructor_(MultiCurveLayer *this,uint param_1)

{
  ~MultiCurveLayer(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x84);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayer::MultiCurveLayer
// Address: 100c4c30   Size: 570 bytes
// Mangled: ??0MultiCurveLayer@ImagingEngine@@IAE@XZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100c4e2f) */
/* WARNING: Removing unreachable block (ram,0x100c4e01) */
/* WARNING: Removing unreachable block (ram,0x100c4ded) */
/* WARNING: Removing unreachable block (ram,0x100c4e18) */
/* WARNING: Removing unreachable block (ram,0x100c4e46) */
/* protected: __thiscall ImagingEngine::MultiCurveLayer::MultiCurveLayer(void) */

MultiCurveLayer * __thiscall ImagingEngine::MultiCurveLayer::MultiCurveLayer(MultiCurveLayer *this)

{
  IEffectEventReceiver *pIVar1;
  bool bVar2;
  IEffectNative *pIVar3;
  Node **unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c28c5;
  local_10 = ExceptionList;
  pIVar3 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  Layer::Layer((Layer *)this);
  pIVar1 = (IEffectEventReceiver *)(this->pad_0x0 + 4);
  *(undefined ***)pIVar1 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined4 *)&this->field_0x50 = 0;
  *(MultiCurveLayer **)((int)&this->field_0x50 + 4) = this;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)pIVar1 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined4 *)&this->field_0x58 = 0;
  *(MultiCurveLayer **)((int)&this->field_0x58 + 4) = this;
  *(undefined4 *)&this->field_0x60 = 0;
  *(MultiCurveLayer **)((int)&this->field_0x60 + 4) = this;
  *(undefined4 *)&this->field_0x68 = 0;
  *(MultiCurveLayer **)((int)&this->field_0x68 + 4) = this;
  *(undefined4 *)&this->field_0x70 = 0;
  *(MultiCurveLayer **)((int)&this->field_0x70 + 4) = this;
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  local_8 = 9;
  ExposureEffect::Create((ExposureEffect **)pIVar3);
  Node::Create(pIVar3,unaff_EDI);
  bVar2 = Node::Advise(*(Node **)&this->field_0x58,pIVar1);
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  local_8._0_1_ = 10;
  ColorTemperatureEffect::Create((ColorTemperatureEffect **)pIVar3);
  Node::Create(pIVar3,unaff_EDI);
  bVar2 = Node::Advise(*(Node **)&this->field_0x60,pIVar1);
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  local_8._0_1_ = 0xb;
  ContrastEffect::Create((ContrastEffect **)pIVar3);
  Node::Create(pIVar3,unaff_EDI);
  bVar2 = Node::Advise(*(Node **)&this->field_0x68,pIVar1);
  if (!bVar2) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  local_8._0_1_ = 0xc;
  EffectT<ImagingEngine::CurveSourceEffect>::Create((CurveSourceEffect **)pIVar3);
  Node::Create(pIVar3,unaff_EDI);
  bVar2 = Node::Advise(*(Node **)&this->field_0x70,(IEffectEventReceiver *)(this->pad_0x0 + 4));
  if (bVar2) {
    local_8 = CONCAT31(local_8._1_3_,0xd);
    EffectT<ImagingEngine::ApplyCurveEffect>::Create((ApplyCurveEffect **)pIVar3);
    Node::Create(pIVar3,unaff_EDI);
    bVar2 = Node::Advise(*(Node **)&this->field_0x50,(IEffectEventReceiver *)(this->pad_0x0 + 4));
    if (bVar2) {
      Layer::Initialize((Layer *)this);
      ExceptionList = local_10;
      return this;
    }
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fff0001);
}

// ==========================================================================
// ImagingEngine::MultiCurveLayer::BuildGraph
// Address: 100c4e70   Size: 232 bytes
// Mangled: ?BuildGraph@MultiCurveLayer@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::MultiCurveLayer::BuildGraph(void) */

void __thiscall ImagingEngine::MultiCurveLayer::BuildGraph(MultiCurveLayer *this)

{
  CNodeVariable *this_00;
  Engine *pEVar1;
  char cVar2;
  DWORD DVar3;
  PerThreadSuspensionRecord *pPVar4;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pEVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2905;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  DVar3 = GetCurrentThreadId();
  local_18 = (LPCRITICAL_SECTION)((int)&pEVar1->field_0x18 + 4);
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  pPVar4 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)&pEVar1->field_0x40,DVar3);
  *(int *)pPVar4 = *(int *)pPVar4 + 1;
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  local_8 = 1;
  EffectLayer::BuildGraph((EffectLayer *)this);
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x38);
  D3DXShader::CNodeVariable::Print(this_00);
  cVar2 = (*(code *)this_00)();
  if (cVar2 != '\0') {
    Node::SetInput(*(Node **)&this->field_0x50,1,*(Node **)&this->field_0x68);
    Node::SetInput(*(Node **)&this->field_0x68,0,*(Node **)&this->field_0x60);
    Node::SetInput(*(Node **)&this->field_0x60,0,*(Node **)&this->field_0x58);
    Node::SetInput(*(Node **)&this->field_0x58,0,*(Node **)&this->field_0x70);
  }
  local_8 = 2;
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayer::PrepareExposureAnalysis
// Address: 100c4f60   Size: 96 bytes
// Mangled: ?PrepareExposureAnalysis@MultiCurveLayer@ImagingEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ImagingEngine::MultiCurveLayer::PrepareExposureAnalysis(void) */

void __thiscall ImagingEngine::MultiCurveLayer::PrepareExposureAnalysis(MultiCurveLayer *this)

{
  CNodeVariable *pCVar1;
  Histogram **unaff_ESI;
  uint *unaff_EDI;
  int *piVar2;
  MultiCurveLayer *apMStack_c [2];
  
  piVar2 = *(int **)&this->field_0x78;
  apMStack_c[0] = this;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x78 = 0;
  }
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  Histogram::Create((Node *)0x0,0,0x4b000,(RectT<ImagingEngine::IntegerTypes> *)0x0,
                    CONCAT44(&this->field_0x78,apMStack_c),unaff_EDI,unaff_ESI);
  return;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayer::PrepareColorTemperatureAnalysis
// Address: 100c4fd0   Size: 392 bytes
// Mangled: ?PrepareColorTemperatureAnalysis@MultiCurveLayer@ImagingEngine@@QAEXXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100c5136) */
/* public: void __thiscall ImagingEngine::MultiCurveLayer::PrepareColorTemperatureAnalysis(void) */

void __thiscall
ImagingEngine::MultiCurveLayer::PrepareColorTemperatureAnalysis(MultiCurveLayer *this)

{
  CNodeVariable *pCVar1;
  int iVar2;
  Node *pNVar3;
  AutoNeutralPointExtractor **unaff_EDI;
  Node **ppNVar4;
  IEffectNative *pIVar5;
  int *piVar6;
  Node *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2945;
  local_10 = ExceptionList;
  pNVar3 = (Node *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  piVar6 = *(int **)((int)&this->field_0x78 + 4);
  if (piVar6 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar6);
    *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  }
  local_8 = 0;
  piVar6 = *(int **)&this->field_0x80;
  if (piVar6 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar6);
    *(undefined4 *)&this->field_0x80 = 0;
  }
  local_8 = 0xffffffff;
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  AutoNeutralPointExtractor::Create(pNVar3,unaff_EDI);
  pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)&this->field_0x58 + 0x20) + 0x14);
  ppNVar4 = (Node **)&this->field_0x80;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(**(int **)&this->field_0x80 + 0x18);
  pIVar5 = *(IEffectNative **)(*(int *)&this->field_0x58 + 0x20);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  iVar2 = *(int *)((int)&this->field_0x78 + 4);
  local_8 = 1;
  Node::Create(pIVar5,ppNVar4);
  local_14 = (Node *)0x0;
  local_8 = CONCAT31(local_8._1_3_,2);
  ppNVar4 = &local_14;
  pCVar1 = *(CNodeVariable **)(**(int **)(iVar2 + 8) + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(ppNVar4);
  if (*(int *)&local_14->field_0x28 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  Node::SetInput((Node *)0x0,0,(Node *)**(undefined4 **)((int)&local_14->field_0x20 + 4));
  Node::SetInput(local_14,0,(Node *)0x0);
  if (local_14 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14->pad_0x0 + 8);
    pNVar3 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pNVar3);
  }
  ExceptionList = local_10;
  return;
}

