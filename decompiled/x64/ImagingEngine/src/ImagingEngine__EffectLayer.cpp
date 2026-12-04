// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectLayer::EffectLayer
// Address: 1800734b8   Size: 53 bytes
// Mangled: ??0EffectLayer@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::EffectLayer::EffectLayer(void) __ptr64 */

EffectLayer * __thiscall ImagingEngine::EffectLayer::EffectLayer(EffectLayer *this)

{
  Layer::Layer((Layer *)this);
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0xa0 = 0;
  this->field_0xa8 = this;
  return this;
}

// ==========================================================================
// ImagingEngine::EffectLayer::~EffectLayer
// Address: 18007366c   Size: 55 bytes
// Mangled: ??1EffectLayer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::EffectLayer::~EffectLayer(void) __ptr64 */

void __thiscall ImagingEngine::EffectLayer::~EffectLayer(EffectLayer *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  NodeInLayerPtrRef::~NodeInLayerPtrRef((NodeInLayerPtrRef *)&this->field_0xa0);
  Layer::~Layer((Layer *)this);
  return;
}

// ==========================================================================
// ImagingEngine::EffectLayer::`vector_deleting_destructor'
// Address: 180073870   Size: 52 bytes
// Mangled: ??_EEffectLayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::EffectLayer::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::EffectLayer::_vector_deleting_destructor_(EffectLayer *this,uint param_1)

{
  ~EffectLayer(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xb0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EffectLayer::BuildGraph
// Address: 1800739c0   Size: 378 bytes
// Mangled: ?BuildGraph@EffectLayer@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine::EffectLayer::BuildGraph(void) __ptr64 */

void __thiscall ImagingEngine::EffectLayer::BuildGraph(EffectLayer *this)

{
  undefined8 *this_00;
  TransformEffect *pTVar1;
  char cVar2;
  uint uVar3;
  Node *this_01;
  Node *pNVar4;
  Node **ppNVar5;
  Node *local_res8;
  TransformEffect *local_res10;
  
  Engine::SuspendViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  Layer::BuildGraph((Layer *)this);
  cVar2 = (**(code **)(*(longlong *)this->pad_0x0 + 0x70))(this);
  if (cVar2 != '\0') {
    pNVar4 = (Node *)0x0;
    local_res8 = (Node *)0x0;
    this_00 = &this->field_0x40;
    if ((Node *)this->field_0xa0 == (Node *)0x0) {
      NodeInLayerPtrRef::Release((NodeInLayerPtrRef *)this_00);
    }
    else {
      uVar3 = Node::GetInputCount((Node *)this->field_0xa0);
      if (uVar3 == 0) {
        if (*this_00 == 0) {
          local_res10 = (TransformEffect *)0x0;
          TransformEffect::Create(&local_res10);
          pTVar1 = local_res10;
          Layer::CreateNodeInLayer((Layer *)this,(IEffectNative *)local_res10,(Node **)this_00);
          if (pTVar1 != (TransformEffect *)0x0) {
            (*pTVar1->vftable->_o__purecall_0x10)(pTVar1);
          }
        }
        Base::PtrRef<ImagingEngine::Shader>::operator=
                  ((PtrRef<ImagingEngine::Shader> *)&local_res8,(Shader *)*this_00);
        Node::SetInput((Node *)*this_00,0,(Node *)this->field_0xa0);
      }
      else {
        NodeInLayerPtrRef::Release((NodeInLayerPtrRef *)this_00);
        Node::SetInput((Node *)this->field_0xa0,0,(Node *)this->field_0x10);
        Base::PtrRef<ImagingEngine::Shader>::operator=
                  ((PtrRef<ImagingEngine::Shader> *)&local_res8,(Shader *)this->field_0xa0);
      }
      pNVar4 = local_res8;
    }
    if (((Node *)this->field_0x50 != (Node *)0x0) &&
       (uVar3 = Node::GetInputCount((Node *)this->field_0x50), uVar3 != 0)) {
      Node::SetInput((Node *)this->field_0x50,0,(Node *)this->field_0x10);
    }
    this_01 = (Node *)this->field_0x30;
    if (this_01 == (Node *)0x0) {
      ppNVar5 = &local_res8;
      if (this->field_0xa0 == 0) {
        ppNVar5 = (Node **)&this->field_0x10;
      }
      pNVar4 = *ppNVar5;
      this_01 = (Node *)this->field_0x20;
    }
    Node::SetInput(this_01,0,pNVar4);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  }
  Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  return;
}

// ==========================================================================
// ImagingEngine::EffectLayer::Create
// Address: 180073b44   Size: 176 bytes
// Mangled: ?Create@EffectLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::EffectLayer::Create(class ImagingEngine::EffectLayer *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine::EffectLayer::Create(EffectLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res10 [3];
  
  pCVar1 = BasePrivate::New(200,true);
  local_res10[0] = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    EffectLayer((EffectLayer *)pCVar1);
    *(undefined4 *)((longlong)pCVar1->pad_0xa8 + 0x10) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
          _vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)((longlong)pCVar1->pad_0xa8 + 8) =
         &NativeObject<ImagingEngine::EffectLayer,Base::RefCountBase>::_vftable_;
    *(undefined8 *)((longlong)pCVar1->pad_0xa8 + 0x18) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_res10,pCVar1);
  pCVar1 = local_res10[0];
  Layer::Initialize((Layer *)local_res10[0]);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)local_res10,(VertexBuffer **)param_1);
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::EffectLayer::SetEffectNode
// Address: 180074070   Size: 50 bytes
// Mangled: ?SetEffectNode@EffectLayer@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::EffectLayer::SetEffectNode(class ImagingEngine::Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::EffectLayer::SetEffectNode(EffectLayer *this,Node *param_1)

{
  if ((Node *)this->field_0xa0 != param_1) {
    NodeInLayerPtrRef::operator=((NodeInLayerPtrRef *)&this->field_0xa0,param_1);
    (**(code **)(*(longlong *)this->pad_0x0 + 0x98))(this);
  }
  return;
}

