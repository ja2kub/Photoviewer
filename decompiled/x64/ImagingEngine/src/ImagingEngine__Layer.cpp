// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Layer
#include "../types.h"

// ==========================================================================
// ImagingEngine::Layer::GetInputNode
// Address: 18001d110   Size: 5 bytes
// Mangled: ?GetInputNode@Layer@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::Layer::GetInputNode(void)const __ptr64 */

Node * __thiscall ImagingEngine::Layer::GetInputNode(Layer *this)

{
  return (Node *)this->field_0x10;
}

// ==========================================================================
// ImagingEngine::Layer::Layer
// Address: 180073550   Size: 110 bytes
// Mangled: ??0Layer@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::Layer::Layer(void) __ptr64 */

Layer * __thiscall ImagingEngine::Layer::Layer(Layer *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  this->field_0x10 = 0;
  this->field_0x18 = this;
  this->field_0x20 = 0;
  this->field_0x28 = this;
  this->field_0x30 = 0;
  this->field_0x38 = this;
  this->field_0x40 = 0;
  this->field_0x48 = this;
  this->field_0x50 = 0;
  this->field_0x58 = this;
  this->field_0x60 = 0;
  this->field_0x68 = this;
  *(undefined1 *)&this->field_0x70 = 1;
  *(undefined2 *)&this->field_0x78 = 0;
  this->field_0x80 = 0;
  this->field_0x88 = 0;
  this->field_0x90 = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::Layer::~Layer
// Address: 1800736f4   Size: 98 bytes
// Mangled: ??1Layer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::Layer::~Layer(void) __ptr64 */

void __thiscall ImagingEngine::Layer::~Layer(Layer *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__ILayerNative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::MultiCurveLayer,Base::RefCountBase>::
        _vftable__for__API__IEffectEventReceiver__;
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&this->field_0x80);
  NodeInLayerPtrRef::~NodeInLayerPtrRef((NodeInLayerPtrRef *)&this->field_0x60);
  NodeInLayerPtrRef::~NodeInLayerPtrRef((NodeInLayerPtrRef *)&this->field_0x50);
  NodeInLayerPtrRef::~NodeInLayerPtrRef((NodeInLayerPtrRef *)&this->field_0x40);
  NodeInLayerPtrRef::~NodeInLayerPtrRef((NodeInLayerPtrRef *)&this->field_0x30);
  NodeInLayerPtrRef::~NodeInLayerPtrRef((NodeInLayerPtrRef *)&this->field_0x20);
  NodeInLayerPtrRef::~NodeInLayerPtrRef((NodeInLayerPtrRef *)&this->field_0x10);
  return;
}

// ==========================================================================
// ImagingEngine::Layer::`vector_deleting_destructor'
// Address: 1800738f0   Size: 52 bytes
// Mangled: ??_ELayer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::Layer::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine::Layer::_vector_deleting_destructor_(Layer *this,uint param_1)

{
  ~Layer(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xa0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Layer::IsVisible
// Address: 180073da0   Size: 4 bytes
// Mangled: ?IsVisible@Layer@ImagingEngine@@UEBA_NXZ
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::Layer::IsVisible(void)const __ptr64 */

bool __thiscall ImagingEngine::Layer::IsVisible(Layer *this)

{
  return (bool)*(undefined1 *)&this->field_0x70;
}

// ==========================================================================
// ImagingEngine::Layer::Advise
// Address: 18007d180   Size: 125 bytes
// Mangled: ?Advise@Layer@ImagingEngine@@UEAA_NPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::Layer::Advise(struct API::ILayerEventReceiver *
   __ptr64) __ptr64 */

bool __thiscall ImagingEngine::Layer::Advise(Layer *this,ILayerEventReceiver *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  
  iVar5 = AdviseImpl<ImagingEngine::INodeEventReceiver>::FindNotify
                    ((AdviseImpl<ImagingEngine::INodeEventReceiver> *)&this->field_0x78,
                     (INodeEventReceiver *)param_1);
  bVar3 = false;
  if (iVar5 < 0) {
    uVar1 = this->field_0x88;
    if ((ulonglong)this->field_0x90 <= uVar1) {
      bVar3 = ATL::
              CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
              ::GrowBuffer((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                            *)&this->field_0x80,uVar1 + 1);
      if (!bVar3) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return (bool)uVar4;
      }
    }
    bVar3 = true;
    *(ILayerEventReceiver **)(this->field_0x80 + uVar1 * 8) = param_1;
    this->field_0x88 = this->field_0x88 + 1;
  }
  return bVar3;
}

// ==========================================================================
// ImagingEngine::Layer::BuildGraph
// Address: 18007d210   Size: 396 bytes
// Mangled: ?BuildGraph@Layer@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine::Layer::BuildGraph(void) __ptr64 */

void __thiscall ImagingEngine::Layer::BuildGraph(Layer *this)

{
  undefined8 *this_00;
  BlendEffect *pBVar1;
  uint uVar2;
  Node *this_01;
  undefined8 *puVar3;
  Node *pNVar4;
  BlendEffect *local_res8;
  
  Engine::SuspendViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  if (*(char *)&this->field_0x70 == '\0') {
    Node::SetInput((Node *)this->field_0x20,0,(Node *)this->field_0x10);
    Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  }
  else {
    this_00 = &this->field_0x60;
    if ((Node *)this->field_0x50 == (Node *)0x0) {
      NodeInLayerPtrRef::Release((NodeInLayerPtrRef *)this_00);
    }
    else {
      uVar2 = Node::GetInputCount((Node *)this->field_0x50);
      if (uVar2 == 0) {
        if (*this_00 == 0) {
          local_res8 = (BlendEffect *)0x0;
          TransformEffect::Create((TransformEffect **)&local_res8);
          pBVar1 = local_res8;
          CreateNodeInLayer(this,(IEffectNative *)local_res8,(Node **)this_00);
          if (pBVar1 != (BlendEffect *)0x0) {
            (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
          }
        }
      }
      else {
        NodeInLayerPtrRef::Release((NodeInLayerPtrRef *)this_00);
      }
      puVar3 = &this->field_0x30;
      if (*puVar3 == 0) {
        local_res8 = (BlendEffect *)0x0;
        BlendEffect::Create(&local_res8);
        pBVar1 = local_res8;
        BlendEffect::SetAlphaMode(local_res8,1);
        NodeInLayerPtrRef::Release((NodeInLayerPtrRef *)puVar3);
        CreateNodeInLayer(this,(IEffectNative *)pBVar1,(Node **)puVar3);
        if (pBVar1 != (BlendEffect *)0x0) {
          (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
        }
      }
    }
    puVar3 = &this->field_0x30;
    this_01 = (Node *)this->field_0x20;
    uVar2 = 0;
    pNVar4 = (Node *)0x0;
    if ((Node *)*puVar3 != (Node *)0x0) {
      Node::SetInput(this_01,0,(Node *)*puVar3);
      Node::SetInput((Node *)*puVar3,0,(Node *)0x0);
      Node::SetInput((Node *)*puVar3,1,(Node *)this->field_0x10);
      pNVar4 = (Node *)this->field_0x50;
      if ((Node *)*this_00 != (Node *)0x0) {
        Node::SetInput((Node *)*this_00,0,pNVar4);
        pNVar4 = (Node *)*this_00;
      }
      this_01 = (Node *)*puVar3;
      uVar2 = 2;
    }
    Node::SetInput(this_01,uVar2,pNVar4);
    Engine::ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::CreateDefaultBlendNode
// Address: 18007d3b0   Size: 130 bytes
// Mangled: ?CreateDefaultBlendNode@Layer@ImagingEngine@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::Layer::CreateDefaultBlendNode(void) __ptr64 */

void __thiscall ImagingEngine::Layer::CreateDefaultBlendNode(Layer *this)

{
  BlendEffect *pBVar1;
  BlendEffect *local_res8;
  
  local_res8 = (BlendEffect *)0x0;
  BlendEffect::Create(&local_res8);
  pBVar1 = local_res8;
  BlendEffect::SetAlphaMode(local_res8,1);
  NodeInLayerPtrRef::Release((NodeInLayerPtrRef *)&this->field_0x30);
  CreateNodeInLayer(this,(IEffectNative *)pBVar1,(Node **)&this->field_0x30);
  (**(code **)(*(longlong *)this->pad_0x0 + 0x98))(this);
  if (pBVar1 != (BlendEffect *)0x0) {
    (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::CreateNodeInLayer
// Address: 18007d43c   Size: 51 bytes
// Mangled: ?CreateNodeInLayer@Layer@ImagingEngine@@QEAAXPEAUIEffectNative@2@PEAPEAVNode@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Layer::CreateNodeInLayer(struct ImagingEngine::IEffectNative
   * __ptr64,class ImagingEngine::Node * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Layer::CreateNodeInLayer(Layer *this,IEffectNative *param_1,Node **param_2)

{
  Node::Create(param_1,param_2);
  RegisterNode(this,*param_2);
  return;
}

// ==========================================================================
// ImagingEngine::Layer::EffectChanged
// Address: 18007d480   Size: 234 bytes
// Mangled: ?EffectChanged@Layer@ImagingEngine@@UEAAXPEBUIEffect@API@@PEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::Layer::EffectChanged(struct API::IEffect const *
   __ptr64,long * __ptr64) __ptr64 */

void __thiscall ImagingEngine::Layer::EffectChanged(Layer *this,IEffect *param_1,long *param_2)

{
  ulonglong uVar1;
  ILayerEventReceiver **ppIVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 local_res20;
  BroadcastWrapper local_38;
  ulonglong local_28;
  ulonglong local_20;
  
  if (param_2 != (long *)0x0) {
    if (param_1 == (IEffect *)0x0) {
      *param_2 = -0x7fffbffd;
    }
    else {
      local_res20 = 0;
      puVar3 = &this[-1].field_0x98;
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,&_GUID_0af15773_7266_46a8_8c4c_f6aa493b9059,&local_res20);
      }
      local_38.pad_0x0 = (undefined1  [8])&this->field_0x70;
      local_38.field_0x8._0_1_ = *(undefined1 *)local_38.pad_0x0;
      uVar1 = this->field_0x80;
      local_20 = 0;
      *(undefined1 *)local_38.pad_0x0 = 1;
      uVar4 = 0;
      local_28 = uVar1;
      while (uVar4 < uVar1) {
        uVar5 = uVar4 + 1;
        local_20 = uVar5;
        ppIVar2 = ATL::
                  CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                  ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                *)&this->field_0x78,uVar4);
        uVar4 = uVar5;
        if ((IMouseClickEventReceiver *)*ppIVar2 != (IMouseClickEventReceiver *)0x0) {
          API::IMouseClickEventReceiver::_vcall__0__flat______((IMouseClickEventReceiver *)*ppIVar2)
          ;
        }
      }
      AdviseImpl<API::ILayerEventReceiver>::BroadcastWrapper::~BroadcastWrapper(&local_38);
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res20);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::GetBlendNode
// Address: 18007d5b0   Size: 5 bytes
// Mangled: ?GetBlendNode@Layer@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::Layer::GetBlendNode(void)const __ptr64 */

Node * __thiscall ImagingEngine::Layer::GetBlendNode(Layer *this)

{
  return (Node *)this->field_0x30;
}

// ==========================================================================
// ImagingEngine::Layer::GetMaskNode
// Address: 18007d5c0   Size: 5 bytes
// Mangled: ?GetMaskNode@Layer@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::Layer::GetMaskNode(void)const __ptr64 */

Node * __thiscall ImagingEngine::Layer::GetMaskNode(Layer *this)

{
  return (Node *)this->field_0x50;
}

// ==========================================================================
// ImagingEngine::Layer::GetMaskTransformEffect
// Address: 18007d5d0   Size: 16 bytes
// Mangled: ?GetMaskTransformEffect@Layer@ImagingEngine@@UEBAPEAVTransformEffect@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine::TransformEffect * __ptr64 __cdecl
   ImagingEngine::Layer::GetMaskTransformEffect(void)const __ptr64 */

TransformEffect * __thiscall ImagingEngine::Layer::GetMaskTransformEffect(Layer *this)

{
  TransformEffect *pTVar1;
  
  pTVar1 = (TransformEffect *)0x0;
  if (this->field_0x60 != 0) {
    pTVar1 = *(TransformEffect **)(this->field_0x60 + 0x38);
  }
  return pTVar1;
}

// ==========================================================================
// ImagingEngine::Layer::GetOutputNode
// Address: 18007d5f0   Size: 5 bytes
// Mangled: ?GetOutputNode@Layer@ImagingEngine@@UEBAPEAVNode@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::Layer::GetOutputNode(void)const __ptr64 */

Node * __thiscall ImagingEngine::Layer::GetOutputNode(Layer *this)

{
  return (Node *)this->field_0x20;
}

// ==========================================================================
// ImagingEngine::Layer::GetTransformEffect
// Address: 18007d600   Size: 16 bytes
// Mangled: ?GetTransformEffect@Layer@ImagingEngine@@UEBAPEAVTransformEffect@2@XZ
// ==========================================================================
/* public: virtual class ImagingEngine::TransformEffect * __ptr64 __cdecl
   ImagingEngine::Layer::GetTransformEffect(void)const __ptr64 */

TransformEffect * __thiscall ImagingEngine::Layer::GetTransformEffect(Layer *this)

{
  TransformEffect *pTVar1;
  
  pTVar1 = (TransformEffect *)0x0;
  if (this->field_0x40 != 0) {
    pTVar1 = *(TransformEffect **)(this->field_0x40 + 0x38);
  }
  return pTVar1;
}

// ==========================================================================
// ImagingEngine::Layer::Initialize
// Address: 18007d618   Size: 99 bytes
// Mangled: ?Initialize@Layer@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::Layer::Initialize(void) __ptr64 */

void __thiscall ImagingEngine::Layer::Initialize(Layer *this)

{
  NoOpEffect *pNVar1;
  NoOpEffect *local_res8;
  
  local_res8 = (NoOpEffect *)0x0;
  NoOpEffect::Create(&local_res8);
  pNVar1 = local_res8;
  CreateNodeInLayer(this,(IEffectNative *)local_res8,(Node **)&this->field_0x20);
  (**(code **)(*(longlong *)this->pad_0x0 + 0x98))(this);
  if (pNVar1 != (NoOpEffect *)0x0) {
    (**(code **)(*(longlong *)pNVar1 + 0x10))(pNVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::RegisterNode
// Address: 18007d684   Size: 49 bytes
// Mangled: ?RegisterNode@Layer@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Layer::RegisterNode(class ImagingEngine::Node * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine::Layer::RegisterNode(Layer *this,Node *param_1)

{
  bool bVar1;
  
  bVar1 = Node::Advise(param_1,(IEffectEventReceiver *)
                               (-(ulonglong)(this != (Layer *)0x0) & (ulonglong)&this->field_0x8));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::SetBlendNode
// Address: 18007d760   Size: 151 bytes
// Mangled: ?SetBlendNode@Layer@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::Layer::SetBlendNode(class ImagingEngine::Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::Layer::SetBlendNode(Layer *this,Node *param_1)

{
  uint uVar1;
  Node *pNVar2;
  
  if (param_1 == (Node *)0x0) {
LAB_18007d7d5:
    if ((Node *)this->field_0x30 != param_1) {
      NodeInLayerPtrRef::operator=((NodeInLayerPtrRef *)&this->field_0x30,param_1);
      (**(code **)(*(longlong *)this->pad_0x0 + 0x98))(this);
    }
    return;
  }
  uVar1 = Node::GetInputCount(param_1);
  if (uVar1 < 3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafbff);
  }
  pNVar2 = Node::GetInput(param_1,0);
  if (pNVar2 == (Node *)0x0) {
    pNVar2 = Node::GetInput(param_1,1);
    if (pNVar2 == (Node *)0x0) {
      pNVar2 = Node::GetInput(param_1,2);
      if (pNVar2 == (Node *)0x0) goto LAB_18007d7d5;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafbfe);
}

// ==========================================================================
// ImagingEngine::Layer::SetInputNode
// Address: 18007d810   Size: 47 bytes
// Mangled: ?SetInputNode@Layer@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::Layer::SetInputNode(class ImagingEngine::Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::Layer::SetInputNode(Layer *this,Node *param_1)

{
  if ((Node *)this->field_0x10 != param_1) {
    NodeInLayerPtrRef::operator=((NodeInLayerPtrRef *)&this->field_0x10,param_1);
    (**(code **)(*(longlong *)this->pad_0x0 + 0x98))(this);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::SetMaskNode
// Address: 18007d850   Size: 47 bytes
// Mangled: ?SetMaskNode@Layer@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::Layer::SetMaskNode(class ImagingEngine::Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::Layer::SetMaskNode(Layer *this,Node *param_1)

{
  if ((Node *)this->field_0x50 != param_1) {
    NodeInLayerPtrRef::operator=((NodeInLayerPtrRef *)&this->field_0x50,param_1);
    (**(code **)(*(longlong *)this->pad_0x0 + 0x98))(this);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::SetVisible
// Address: 18007d890   Size: 32 bytes
// Mangled: ?SetVisible@Layer@ImagingEngine@@UEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::Layer::SetVisible(bool) __ptr64 */

void __thiscall ImagingEngine::Layer::SetVisible(Layer *this,bool param_1)

{
  if ((bool)*(char *)&this->field_0x70 != param_1) {
    *(bool *)&this->field_0x70 = param_1;
    (**(code **)(*(longlong *)this->pad_0x0 + 0x98))();
  }
  return;
}

// ==========================================================================
// ImagingEngine::Layer::UnRegisterNode
// Address: 18007d8b8   Size: 24 bytes
// Mangled: ?UnRegisterNode@Layer@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Layer::UnRegisterNode(class ImagingEngine::Node * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine::Layer::UnRegisterNode(Layer *this,Node *param_1)

{
  Node::Unadvise(param_1,(IEffectEventReceiver *)
                         (-(ulonglong)(this != (Layer *)0x0) & (ulonglong)&this->field_0x8));
  return;
}

// ==========================================================================
// ImagingEngine::Layer::Unadvise
// Address: 18007d8e0   Size: 73 bytes
// Mangled: ?Unadvise@Layer@ImagingEngine@@UEAA_NPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::Layer::Unadvise(struct API::ILayerEventReceiver *
   __ptr64) __ptr64 */

bool __thiscall ImagingEngine::Layer::Unadvise(Layer *this,ILayerEventReceiver *param_1)

{
  int iVar1;
  ILayerEventReceiver **ppIVar2;
  bool bVar3;
  __uint64 in_R8;
  
  iVar1 = AdviseImpl<ImagingEngine::INodeEventReceiver>::FindNotify
                    ((AdviseImpl<ImagingEngine::INodeEventReceiver> *)&this->field_0x78,
                     (INodeEventReceiver *)param_1);
  bVar3 = false;
  if (-1 < iVar1) {
    if (*(char *)&this->field_0x78 == '\0') {
      ATL::
      CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
      ::RemoveAt((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                  *)&this->field_0x80,(longlong)iVar1,in_R8);
    }
    else {
      ppIVar2 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                              *)&this->field_0x80,(longlong)iVar1);
      *ppIVar2 = (ILayerEventReceiver *)0x0;
      *(undefined1 *)((longlong)&this->field_0x78 + 1) = 1;
    }
    bVar3 = true;
  }
  return bVar3;
}

