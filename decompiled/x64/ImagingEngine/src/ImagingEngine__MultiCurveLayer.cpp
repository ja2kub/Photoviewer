// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MultiCurveLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::MultiCurveLayer::MultiCurveLayer
// Address: 18007b0e0   Size: 428 bytes
// Mangled: ??0MultiCurveLayer@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ImagingEngine::MultiCurveLayer::MultiCurveLayer(void) __ptr64 */

MultiCurveLayer * __thiscall ImagingEngine::MultiCurveLayer::MultiCurveLayer(MultiCurveLayer *this)

{
  ExposureEffect *pEVar1;
  ColorTemperatureEffect *pCVar2;
  ContrastEffect *pCVar3;
  CurveSourceEffect *pCVar4;
  ApplyCurveEffect *pAVar5;
  MultiCurveLayer *pMVar6;
  ExposureEffect *local_res10;
  ColorTemperatureEffect *local_res18;
  ContrastEffect *local_res20;
  CurveSourceEffect *local_58;
  ApplyCurveEffect *local_50 [2];
  
  pMVar6 = this;
  EffectLayer::EffectLayer((EffectLayer *)this);
  *(undefined ***)pMVar6->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  pMVar6->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  pMVar6->field_0xb0 = 0;
  *(MultiCurveLayer **)pMVar6->pad_0xb8 = pMVar6;
  pMVar6->field_0xc0 = 0;
  *(MultiCurveLayer **)pMVar6->pad_0xc8 = pMVar6;
  pMVar6->field_0xd0 = 0;
  *(MultiCurveLayer **)pMVar6->pad_0xd8 = pMVar6;
  pMVar6->field_0xe0 = 0;
  *(MultiCurveLayer **)pMVar6->pad_0xe8 = pMVar6;
  pMVar6->field_0xf0 = 0;
  pMVar6->field_0xf8 = 0;
  pMVar6->field_0x100 = 0;
  local_res10 = (ExposureEffect *)0x0;
  ExposureEffect::Create(&local_res10);
  pEVar1 = local_res10;
  Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)local_res10,(Node **)&pMVar6->field_0xb0);
  local_res18 = (ColorTemperatureEffect *)0x0;
  ColorTemperatureEffect::Create(&local_res18);
  pCVar2 = local_res18;
  Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)local_res18,(Node **)&pMVar6->field_0xc0);
  local_res20 = (ContrastEffect *)0x0;
  ContrastEffect::Create(&local_res20);
  pCVar3 = local_res20;
  Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)local_res20,(Node **)&pMVar6->field_0xd0);
  local_58 = (CurveSourceEffect *)0x0;
  EffectT<ImagingEngine::CurveSourceEffect>::Create(&local_58);
  pCVar4 = local_58;
  Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)local_58,(Node **)&pMVar6->field_0xe0);
  local_50[0] = (ApplyCurveEffect *)0x0;
  EffectT<ImagingEngine::ApplyCurveEffect>::Create(local_50);
  pAVar5 = local_50[0];
  Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)local_50[0],(Node **)&this->field_0xa0);
  Layer::Initialize((Layer *)this);
  if (pAVar5 != (ApplyCurveEffect *)0x0) {
    (*pAVar5->vftable->_o__purecall_0x10)(pAVar5);
  }
  if (pCVar4 != (CurveSourceEffect *)0x0) {
    (*pCVar4->vftable->_o__purecall_0x10)(pCVar4);
  }
  if (pCVar3 != (ContrastEffect *)0x0) {
    (*pCVar3->vftable->_o__purecall_0x10)(pCVar3);
  }
  if (pCVar2 != (ColorTemperatureEffect *)0x0) {
    (*pCVar2->vftable->_o__purecall_0x10)(pCVar2);
  }
  if (pEVar1 != (ExposureEffect *)0x0) {
    (*pEVar1->vftable->_o__purecall_0x10)(pEVar1);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayer::~MultiCurveLayer
// Address: 18007b3a8   Size: 127 bytes
// Mangled: ??1MultiCurveLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::MultiCurveLayer::~MultiCurveLayer(void) __ptr64 */

void __thiscall ImagingEngine::MultiCurveLayer::~MultiCurveLayer(MultiCurveLayer *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  Base::PtrRef<ImagingEngine::IEffectNative>::Release
            ((PtrRef<ImagingEngine::IEffectNative> *)&this->field_0x100);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0xf8);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0xf0);
  NodeInLayerPtrRef::~NodeInLayerPtrRef((NodeInLayerPtrRef *)&this->field_0xe0);
  NodeInLayerPtrRef::~NodeInLayerPtrRef((NodeInLayerPtrRef *)&this->field_0xd0);
  NodeInLayerPtrRef::~NodeInLayerPtrRef((NodeInLayerPtrRef *)&this->field_0xc0);
  NodeInLayerPtrRef::~NodeInLayerPtrRef((NodeInLayerPtrRef *)&this->field_0xb0);
  EffectLayer::~EffectLayer((EffectLayer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayer::`vector_deleting_destructor'
// Address: 18007b690   Size: 52 bytes
// Mangled: ??_EMultiCurveLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::MultiCurveLayer::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MultiCurveLayer::_vector_deleting_destructor_(MultiCurveLayer *this,uint param_1)

{
  ~MultiCurveLayer(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x108);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayer::BuildGraph
// Address: 18007b890   Size: 156 bytes
// Mangled: ?BuildGraph@MultiCurveLayer@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine::MultiCurveLayer::BuildGraph(void) __ptr64 */

void __thiscall ImagingEngine::MultiCurveLayer::BuildGraph(MultiCurveLayer *this)

{
  char cVar1;
  
  Engine::SuspendViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  EffectLayer::BuildGraph((EffectLayer *)this);
  cVar1 = (**(code **)(*(longlong *)this->pad_0x0 + 0x70))(this);
  if (cVar1 != '\0') {
    Node::SetInput((Node *)this->field_0xa0,1,(Node *)this->field_0xd0);
    Node::SetInput((Node *)this->field_0xd0,0,(Node *)this->field_0xc0);
    Node::SetInput((Node *)this->field_0xc0,0,(Node *)this->field_0xb0);
    Node::SetInput((Node *)this->field_0xb0,0,(Node *)this->field_0xe0);
  }
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayer::Create
// Address: 18007baec   Size: 174 bytes
// Mangled: ?Create@MultiCurveLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::MultiCurveLayer::Create(class
   ImagingEngine::MultiCurveLayer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::MultiCurveLayer::Create(MultiCurveLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0x120,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    MultiCurveLayer((MultiCurveLayer *)pCVar1);
    *(undefined4 *)((longlong)pCVar1->pad_0xf8 + 0x18) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)((longlong)pCVar1->pad_0xf8 + 0x10) =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::_vftable_;
    *(undefined8 *)((longlong)pCVar1->pad_0xf8 + 0x20) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (MultiCurveLayer *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::MultiCurveLayer::PrepareColorTemperatureAnalysis
// Address: 18007be98   Size: 257 bytes
// Mangled: ?PrepareColorTemperatureAnalysis@MultiCurveLayer@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::MultiCurveLayer::PrepareColorTemperatureAnalysis(void)
   __ptr64 */

void __thiscall
ImagingEngine::MultiCurveLayer::PrepareColorTemperatureAnalysis(MultiCurveLayer *this)

{
  undefined8 *this_00;
  undefined8 *this_01;
  longlong *plVar1;
  longlong lVar2;
  Node *pNVar3;
  Node *local_res8;
  Node *local_res10;
  
  this_00 = &this->field_0xf8;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)this_00);
  this_01 = &this->field_0x100;
  Base::PtrRef<ImagingEngine::IEffectNative>::Release
            ((PtrRef<ImagingEngine::IEffectNative> *)this_01);
  pNVar3 = (Node *)(**(code **)(*(longlong *)this->pad_0x0 + 0x20))(this);
  AutoNeutralPointExtractor::Create(pNVar3,(AutoNeutralPointExtractor **)this_00);
  plVar1 = *(longlong **)(this->field_0xb0 + 0x38);
  (**(code **)(*plVar1 + 0x28))(plVar1,this_01);
  (**(code **)(*(longlong *)*this_01 + 0x30))
            ((longlong *)*this_01,*(undefined8 *)(this->field_0xb0 + 0x38));
  lVar2 = *this_00;
  local_res10 = (Node *)0x0;
  Node::Create((IEffectNative *)*this_01,&local_res10);
  local_res8 = (Node *)0x0;
  (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x20))();
  pNVar3 = Node::GetInput(local_res8,0);
  Node::SetInput(local_res10,0,pNVar3);
  Node::SetInput(local_res8,0,local_res10);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res10);
  return;
}

