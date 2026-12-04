// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UnsharpMaskLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::~UnsharpMaskLayer
// Address: 100c6060   Size: 208 bytes
// Mangled: ??1UnsharpMaskLayer@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::UnsharpMaskLayer::~UnsharpMaskLayer(void) */

void __thiscall ImagingEngine::UnsharpMaskLayer::~UnsharpMaskLayer(UnsharpMaskLayer *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  piVar2 = *(int **)((int)&this->field_0x60 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  }
  piVar2 = *(int **)&this->field_0x60;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x60 = 0;
  }
  piVar2 = *(int **)((int)&this->field_0x58 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  }
  piVar2 = *(int **)&this->field_0x58;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x58 = 0;
  }
  piVar2 = *(int **)((int)&this->field_0x50 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  }
  piVar2 = *(int **)&this->field_0x50;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x50 = 0;
  }
  Layer::~Layer((Layer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::`vector_deleting_destructor'
// Address: 100c6140   Size: 37 bytes
// Mangled: ??_EUnsharpMaskLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::UnsharpMaskLayer::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::UnsharpMaskLayer::_vector_deleting_destructor_(UnsharpMaskLayer *this,uint param_1)

{
  ~UnsharpMaskLayer(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x68);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::Create
// Address: 100c61c0   Size: 490 bytes
// Mangled: ?Create@UnsharpMaskLayer@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static void __stdcall ImagingEngine::UnsharpMaskLayer::Create(class
   ImagingEngine::UnsharpMaskLayer * *) */

void ImagingEngine::UnsharpMaskLayer::Create(UnsharpMaskLayer **param_1)

{
  CNodeVariable *pCVar1;
  Effect *this;
  Effect_vtbl *pEVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  IEffectNative *pIVar6;
  undefined4 *in_ECX;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  Node **unaff_EDI;
  Layer *pLVar10;
  Layer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2a3d;
  local_10 = ExceptionList;
  pIVar6 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_14 = BasePrivate::New(0x74,true);
  if (local_14 == (Layer *)0x0) {
    local_14 = (Layer *)0x0;
  }
  else {
    Layer::Layer(local_14);
    *(undefined ***)(local_14->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined4 *)local_14[1].pad_0x0 = 0;
    *(undefined4 *)(local_14[1].pad_0x0 + 4) = 0;
    *(undefined4 *)&local_14[1].field_0x8 = 0;
    *(undefined4 *)((int)&local_14[1].field_0x8 + 4) = 0;
    *(undefined4 *)&local_14[1].field_0x10 = 0;
    *(undefined4 *)((int)&local_14[1].field_0x10 + 4) = 0;
    *(undefined ***)&local_14[1].field_0x18 = &Base::RefCountBaseMultiThreaded::_vftable_;
    *(undefined4 *)((int)&local_14[1].field_0x18 + 4) = 0;
    *(undefined ***)local_14->pad_0x0 =
         &NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    *(undefined ***)(local_14->pad_0x0 + 4) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)&local_14[1].field_0x18 =
         &NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::_vftable_;
    *(undefined4 *)&local_14[1].field_0x20 = 0;
    if (local_14 != (Layer *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)local_14->pad_0x0 + 4);
      pLVar10 = local_14;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pLVar10);
    }
  }
  local_8 = 0;
  GaussianBlurEffect::Create((GaussianBlurEffect **)pIVar6);
  Node::Create(pIVar6,unaff_EDI);
  bVar5 = Node::Advise(*(Node **)((int)&local_14[1].field_0x8 + 4),
                       (IEffectEventReceiver *)(local_14->pad_0x0 + 4));
  if (bVar5) {
    ChannelMixerEffect::Create((ChannelMixerEffect **)pIVar6);
    Node::Create(pIVar6,unaff_EDI);
    bVar5 = Node::Advise(*(Node **)&local_14[1].field_0x10,
                         (IEffectEventReceiver *)(local_14->pad_0x0 + 4));
    uVar4 = uRam101d55cc;
    uVar3 = uRam101d55c8;
    pEVar2 = DAT_101d55c4;
    if (bVar5) {
      this = *(Effect **)(local_14[1].pad_0x0 + 4);
      piVar8 = &DAT_101d55c0;
      uVar9 = 0x3c;
      piVar7 = (int *)((int)&this->field_0x8 + 4);
      do {
        if (*piVar7 != *piVar8) {
          *(undefined4 *)((int)&this->field_0x8 + 4) = DAT_101d55c0;
          this[1].vftable = pEVar2;
          *(undefined4 *)&this[1].field_0x4 = uVar3;
          *(undefined4 *)&this[1].field_0x8 = uVar4;
          uVar4 = uRam101d55dc;
          uVar3 = uRam101d55d8;
          pEVar2 = pERam101d55d4;
          *(undefined4 *)((int)&this[1].field_0x8 + 4) = _DAT_101d55d0;
          this[2].vftable = pEVar2;
          *(undefined4 *)&this[2].field_0x4 = uVar3;
          *(undefined4 *)&this[2].field_0x8 = uVar4;
          uVar4 = uRam101d55ec;
          uVar3 = uRam101d55e8;
          pEVar2 = pERam101d55e4;
          *(undefined4 *)((int)&this[2].field_0x8 + 4) = _DAT_101d55e0;
          this[3].vftable = pEVar2;
          *(undefined4 *)&this[3].field_0x4 = uVar3;
          *(undefined4 *)&this[3].field_0x8 = uVar4;
          uVar4 = uRam101d55fc;
          uVar3 = uRam101d55f8;
          pEVar2 = pERam101d55f4;
          *(undefined4 *)((int)&this[3].field_0x8 + 4) = _DAT_101d55f0;
          this[4].vftable = pEVar2;
          *(undefined4 *)&this[4].field_0x4 = uVar3;
          *(undefined4 *)&this[4].field_0x8 = uVar4;
          Effect::EffectChanged(this);
          break;
        }
        piVar7 = piVar7 + 1;
        piVar8 = piVar8 + 1;
        bVar5 = 3 < uVar9;
        uVar9 = uVar9 - 4;
      } while (bVar5);
      UnsharpMaskMiscEffect::Create((UnsharpMaskMiscEffect **)pIVar6);
      Node::Create(pIVar6,unaff_EDI);
      bVar5 = Node::Advise(*(Node **)((int)&local_14[1].field_0x10 + 4),
                           (IEffectEventReceiver *)(local_14->pad_0x0 + 4));
      if (bVar5) {
        Layer::Initialize(local_14);
        *in_ECX = local_14;
        pCVar1 = *(CNodeVariable **)(*(int *)local_14->pad_0x0 + 4);
        pLVar10 = local_14;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pLVar10);
        pCVar1 = *(CNodeVariable **)(*(int *)local_14->pad_0x0 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(local_14);
        ExceptionList = local_10;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fff0001);
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::BuildGraph
// Address: 100c63c0   Size: 415 bytes
// Mangled: ?BuildGraph@UnsharpMaskLayer@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::UnsharpMaskLayer::BuildGraph(void) */

void __thiscall ImagingEngine::UnsharpMaskLayer::BuildGraph(UnsharpMaskLayer *this)

{
  CNodeVariable *pCVar1;
  Engine *pEVar2;
  char cVar3;
  DWORD DVar4;
  PerThreadSuspensionRecord *pPVar5;
  Node *pNVar6;
  int iVar7;
  Node *pNVar8;
  LPCRITICAL_SECTION local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pEVar2 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2a7d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  DVar4 = GetCurrentThreadId();
  local_18 = (LPCRITICAL_SECTION)((int)&pEVar2->field_0x18 + 4);
  local_14 = local_14 & 0xffffff00;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  pPVar5 = ATL::
           CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
           ::operator[]((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
                         *)&pEVar2->field_0x40,DVar4);
  *(int *)pPVar5 = *(int *)pPVar5 + 1;
  if ((char)local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  local_8 = 1;
  Layer::BuildGraph((Layer *)this);
  pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x38);
  D3DXShader::CNodeVariable::Print(pCVar1);
  cVar3 = (*(code *)pCVar1)();
  if (cVar3 != '\0') {
    local_14 = 0;
    local_8 = CONCAT31(local_8._1_3_,2);
    if ((*(float *)(*(int *)&this->field_0x50 + 0xc) == 0.0) ||
       (*(float *)(*(int *)&this->field_0x58 + 0xc) == 0.0)) {
      pNVar8 = *(Node **)&this->field_0x10;
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x10);
      D3DXShader::CNodeVariable::Print(pCVar1);
      pNVar6 = (Node *)(*(code *)pCVar1)();
    }
    else {
      Node::SetInput(*(Node **)((int)&this->field_0x60 + 4),1,*(Node **)((int)&this->field_0x58 + 4)
                    );
      pNVar8 = *(Node **)((int)&this->field_0x60 + 4);
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x10);
      D3DXShader::CNodeVariable::Print(pCVar1);
      pNVar6 = (Node *)(*(code *)pCVar1)();
      Node::SetInput(pNVar8,0,pNVar6);
      Node::SetInput(*(Node **)((int)&this->field_0x58 + 4),0,*(Node **)&this->field_0x60);
      pNVar8 = *(Node **)&this->field_0x60;
      pCVar1 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x10);
      D3DXShader::CNodeVariable::Print(pCVar1);
      pNVar6 = (Node *)(*(code *)pCVar1)();
      Node::SetInput(pNVar8,0,pNVar6);
      if (*(int *)&this->field_0x28 != 0) {
        pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)&this->field_0x28 + 0x20) + 0x10);
        D3DXShader::CNodeVariable::Print(pCVar1);
        iVar7 = (*(code *)pCVar1)();
        if (iVar7 != 0) {
          Node::SetInput(*(Node **)&this->field_0x28,0,*(Node **)&this->field_0x8);
        }
      }
      pNVar8 = *(Node **)&this->field_0x18;
      pNVar6 = *(Node **)((int)&this->field_0x60 + 4);
      if (pNVar8 == (Node *)0x0) {
        pNVar8 = *(Node **)&this->field_0x10;
      }
    }
    Node::SetInput(pNVar8,0,pNVar6);
  }
  local_8 = 3;
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  ExceptionList = local_10;
  return;
}

