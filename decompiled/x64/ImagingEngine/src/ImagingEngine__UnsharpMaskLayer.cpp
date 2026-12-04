// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UnsharpMaskLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::~UnsharpMaskLayer
// Address: 18007c3c8   Size: 175 bytes
// Mangled: ??1UnsharpMaskLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::UnsharpMaskLayer::~UnsharpMaskLayer(void) __ptr64 */

void __thiscall ImagingEngine::UnsharpMaskLayer::~UnsharpMaskLayer(UnsharpMaskLayer *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0xc8);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0xc0);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0xb8);
  if ((longlong *)this->field_0xb0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0xb0 + 0x10))();
    this->field_0xb0 = 0;
  }
  if ((longlong *)this->field_0xa8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0xa8 + 0x10))();
    this->field_0xa8 = 0;
  }
  if ((longlong *)this->field_0xa0 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0xa0 + 0x10))();
    this->field_0xa0 = 0;
  }
  Layer::~Layer((Layer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::`vector_deleting_destructor'
// Address: 18007c5a0   Size: 52 bytes
// Mangled: ??_EUnsharpMaskLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::UnsharpMaskLayer::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UnsharpMaskLayer::_vector_deleting_destructor_(UnsharpMaskLayer *this,uint param_1)

{
  ~UnsharpMaskLayer(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xd0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::BuildGraph
// Address: 18007c640   Size: 313 bytes
// Mangled: ?BuildGraph@UnsharpMaskLayer@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine::UnsharpMaskLayer::BuildGraph(void) __ptr64 */

void __thiscall ImagingEngine::UnsharpMaskLayer::BuildGraph(UnsharpMaskLayer *this)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  Node *pNVar4;
  Node *pNVar5;
  undefined8 local_res8;
  
  Engine::SuspendViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  Layer::BuildGraph((Layer *)this);
  cVar1 = (**(code **)(*(longlong *)this->pad_0x0 + 0x70))(this);
  if (cVar1 != '\0') {
    local_res8 = 0;
    bVar2 = IsPassthrough(this);
    if (bVar2) {
      pNVar5 = (Node *)this->field_0x20;
      pNVar4 = (Node *)(**(code **)(*(longlong *)this->pad_0x0 + 0x20))();
    }
    else {
      Node::SetInput((Node *)this->field_0xc8,1,(Node *)this->field_0xb8);
      pNVar5 = (Node *)this->field_0xc8;
      pNVar4 = (Node *)(**(code **)(*(longlong *)this->pad_0x0 + 0x20))(this);
      Node::SetInput(pNVar5,0,pNVar4);
      Node::SetInput((Node *)this->field_0xb8,0,(Node *)this->field_0xc0);
      pNVar5 = (Node *)this->field_0xc0;
      pNVar4 = (Node *)(**(code **)(*(longlong *)this->pad_0x0 + 0x20))(this);
      Node::SetInput(pNVar5,0,pNVar4);
      if ((Node *)this->field_0x50 != (Node *)0x0) {
        uVar3 = Node::GetInputCount((Node *)this->field_0x50);
        if (uVar3 != 0) {
          Node::SetInput((Node *)this->field_0x50,0,(Node *)this->field_0x10);
        }
      }
      pNVar5 = (Node *)this->field_0x30;
      pNVar4 = (Node *)this->field_0xc8;
      if (pNVar5 == (Node *)0x0) {
        pNVar5 = (Node *)this->field_0x20;
      }
    }
    Node::SetInput(pNVar5,0,pNVar4);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  }
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::Create
// Address: 18007c780   Size: 245 bytes
// Mangled: ?Create@UnsharpMaskLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::UnsharpMaskLayer::Create(class
   ImagingEngine::UnsharpMaskLayer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::UnsharpMaskLayer::Create(UnsharpMaskLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0xe8,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    Layer::Layer((Layer *)pCVar1);
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    pCVar1->field_0xa0 = 0;
    *(undefined8 *)pCVar1->pad_0xa8 = 0;
    *(undefined8 *)(pCVar1->pad_0xa8 + 8) = 0;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x10) = 0;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x18) = 0;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x20) = 0;
    *(undefined4 *)(pCVar1->pad_0xa8 + 0x30) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)(pCVar1->pad_0xa8 + 0x28) =
         &NativeObject<ImagingEngine::UnsharpMaskLayer,Base::RefCountBase>::_vftable_;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x38) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  Initialize((UnsharpMaskLayer *)local_res8);
  *param_1 = (UnsharpMaskLayer *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::Initialize
// Address: 18007ca00   Size: 145 bytes
// Mangled: ?Initialize@UnsharpMaskLayer@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine::UnsharpMaskLayer::Initialize(void) __ptr64 */

void __thiscall ImagingEngine::UnsharpMaskLayer::Initialize(UnsharpMaskLayer *this)

{
  undefined8 *puVar1;
  
  GaussianBlurEffect::Create((GaussianBlurEffect **)&this->field_0xa0);
  Layer::CreateNodeInLayer
            ((Layer *)this,(IEffectNative *)this->field_0xa0,(Node **)&this->field_0xb8);
  puVar1 = &this->field_0xa8;
  ChannelMixerEffect::Create((ChannelMixerEffect **)puVar1);
  Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)*puVar1,(Node **)&this->field_0xc0);
  RedEyeFixEffect::SetMatrix((RedEyeFixEffect *)*puVar1,(Matrix *)&DAT_1801d5f10);
  UnsharpMaskMiscEffect::Create((UnsharpMaskMiscEffect **)&this->field_0xb0);
  Layer::CreateNodeInLayer
            ((Layer *)this,(IEffectNative *)this->field_0xb0,(Node **)&this->field_0xc8);
  Layer::Initialize((Layer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::IsPassthrough
// Address: 18007ca98   Size: 47 bytes
// Mangled: ?IsPassthrough@UnsharpMaskLayer@ImagingEngine@@IEAA_NXZ
// ==========================================================================
/* protected: bool __cdecl ImagingEngine::UnsharpMaskLayer::IsPassthrough(void) __ptr64 */

bool __thiscall ImagingEngine::UnsharpMaskLayer::IsPassthrough(UnsharpMaskLayer *this)

{
  if ((*(float *)(this->field_0xa0 + 0x18) == 0.0) || (*(float *)(this->field_0xb0 + 0x18) == 0.0))
  {
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::SetAmount
// Address: 18007cd94   Size: 116 bytes
// Mangled: ?SetAmount@UnsharpMaskLayer@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::UnsharpMaskLayer::SetAmount(float) __ptr64 */

void __thiscall ImagingEngine::UnsharpMaskLayer::SetAmount(UnsharpMaskLayer *this,float param_1)

{
  bool bVar1;
  bool bVar2;
  
  Engine::SuspendViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  bVar1 = IsPassthrough(this);
  GaussianBlurEffect::SetRadius((GaussianBlurEffect *)this->field_0xb0,param_1);
  bVar2 = IsPassthrough(this);
  if (bVar2 != bVar1) {
    (**(code **)(*(longlong *)this->pad_0x0 + 0x98))();
  }
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::SetRadius
// Address: 18007ce90   Size: 116 bytes
// Mangled: ?SetRadius@UnsharpMaskLayer@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::UnsharpMaskLayer::SetRadius(float) __ptr64 */

void __thiscall ImagingEngine::UnsharpMaskLayer::SetRadius(UnsharpMaskLayer *this,float param_1)

{
  bool bVar1;
  bool bVar2;
  
  Engine::SuspendViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  bVar1 = IsPassthrough(this);
  GaussianBlurEffect::SetRadius((GaussianBlurEffect *)this->field_0xa0,param_1);
  bVar2 = IsPassthrough(this);
  if (bVar2 != bVar1) {
    (**(code **)(*(longlong *)this->pad_0x0 + 0x98))();
  }
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine::UnsharpMaskLayer::SetThreshold
// Address: 18007cf90   Size: 116 bytes
// Mangled: ?SetThreshold@UnsharpMaskLayer@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::UnsharpMaskLayer::SetThreshold(float) __ptr64 */

void __thiscall ImagingEngine::UnsharpMaskLayer::SetThreshold(UnsharpMaskLayer *this,float param_1)

{
  bool bVar1;
  bool bVar2;
  
  Engine::SuspendViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  bVar1 = IsPassthrough(this);
  UnsharpMaskMiscEffect::SetThreshold((UnsharpMaskMiscEffect *)this->field_0xb0,param_1);
  bVar2 = IsPassthrough(this);
  if (bVar2 != bVar1) {
    (**(code **)(*(longlong *)this->pad_0x0 + 0x98))();
  }
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  return;
}

