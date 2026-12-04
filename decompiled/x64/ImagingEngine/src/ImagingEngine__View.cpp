// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::View
#include "../types.h"

// ==========================================================================
// ImagingEngine::View::View
// Address: 180014828   Size: 494 bytes
// Mangled: ??0View@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::View::View(void) __ptr64 */

View * __thiscall ImagingEngine::View::View(View *this)

{
  undefined8 *puVar1;
  ImagingDevice *pIVar2;
  
  *(undefined ***)this->pad_0x0 = &SaveView::_vftable__for__ImagingEngine__INative__;
  this->field_0x8 = &INodeEventReceiver::_vftable_;
  MultiThreadedObject::MultiThreadedObject((MultiThreadedObject *)&this->field_0x10);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  *(undefined4 *)&this->field_0x20 =
       *(undefined4 *)
        ((longlong)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x10 + 4
        );
  this->field_0x28 = &EffectGraphCopier::_vftable_;
  this->field_0x30 = 0;
  this->field_0x38 = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined2 *)&this->field_0x68 = 0;
  this->field_0x70 = this;
  ViewContext::ViewContext((ViewContext *)&this->field_0x78);
  *(undefined1 *)&this->field_0x128 = 0;
  *(undefined4 *)&this->field_0x130 = 0;
  this->field_0x138 = 0;
  *(undefined4 *)&this->field_0x140 = 0;
  *(undefined4 *)&this->field_0x148 = 0;
  *(undefined1 *)((longlong)&this->field_0x148 + 4) = 0;
  *(undefined4 *)&this->field_0x160 = 0;
  *(undefined2 *)((longlong)&this->field_0x160 + 4) = 1;
  this->field_0x168 = 0;
  this->field_0x170 = 0;
  this->field_0x178 = 0;
  this->field_0x180 = 0;
  *(undefined1 *)((longlong)&this->field_0x188 + 4) = 0;
  puVar1 = &this->field_0x190;
  *puVar1 = 0;
  pIVar2 = Engine::GetDevice(*(uint *)&this->field_0x20);
  *(undefined4 *)&this->field_0x188 = *(undefined4 *)(*(longlong *)pIVar2->pad_0x0 + 0x10);
  *(undefined4 *)&this->field_0x150 = 0;
  *(undefined4 *)((longlong)&this->field_0x150 + 4) = 1;
  this->field_0x158 = 2;
  Quadrilateral::SetQuadrilateralEmpty((Quadrilateral *)&this->field_0x78);
  this->field_0x98 = 0;
  memset(&this->field_0xa0,0,0x40);
  *(undefined4 *)((longlong)&this->field_0xd8 + 4) = 0x3f800000;
  *(undefined4 *)&this->field_0xc8 = 0x3f800000;
  *(undefined4 *)((longlong)&this->field_0xb0 + 4) = 0x3f800000;
  *(undefined4 *)&this->field_0xa0 = 0x3f800000;
  memset(&this->field_0xe0,0,0x40);
  *(undefined4 *)((longlong)&this->field_0x118 + 4) = 0x3f800000;
  *(undefined4 *)&this->field_0x108 = 0x3f800000;
  *(undefined4 *)((longlong)&this->field_0xf0 + 4) = 0x3f800000;
  *(undefined4 *)&this->field_0xe0 = 0x3f800000;
  this->field_0x120 = 0;
  UIInfoCollection::Create((UIInfoCollection **)puVar1);
  this->field_0x120 = *puVar1;
  return this;
}

// ==========================================================================
// ImagingEngine::View::~View
// Address: 180014b14   Size: 148 bytes
// Mangled: ??1View@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::View::~View(void) __ptr64 */

void __thiscall ImagingEngine::View::~View(View *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  Engine::RemoveFromSuspendedViewList
            (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton,this);
  ATL::CComPtrBase<ImagingEngine::UIInfoCollection>::~CComPtrBase<ImagingEngine::UIInfoCollection>
            ((CComPtrBase<ImagingEngine::UIInfoCollection> *)&this->field_0x190);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x180);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x178);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x170);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x168);
  EffectGraphCopier::~EffectGraphCopier((EffectGraphCopier *)&this->field_0x28);
  MultiThreadedObject::~MultiThreadedObject((MultiThreadedObject *)&this->field_0x10);
  return;
}

// ==========================================================================
// ImagingEngine::View::`vector_deleting_destructor'`adjustor{16}'
// Address: 180014bf0   Size: 9 bytes
// Mangled: ??_EView@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::View::`vector deleting
   destructor'`adjustor{16}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::View::_vector_deleting_destructor__adjustor_16__(View *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((View *)&this[-1].field_0x190,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::View::`scalar_deleting_destructor'
// Address: 180014c3c   Size: 52 bytes
// Mangled: ??_GView@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::View::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine::View::_scalar_deleting_destructor_(View *this,uint param_1)

{
  ~View(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x1a0);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::View::BuildCompositeGraph
// Address: 180014cd0   Size: 88 bytes
// Mangled: ?BuildCompositeGraph@View@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine::View::BuildCompositeGraph(void) __ptr64 */

void __thiscall ImagingEngine::View::BuildCompositeGraph(View *this)

{
  Node *pNVar1;
  
  pNVar1 = (Node *)this->field_0x168;
  if ((Node *)this->field_0x178 != (Node *)0x0) {
    Node::SetInput((Node *)this->field_0x178,0,pNVar1);
    pNVar1 = (Node *)this->field_0x178;
  }
  if ((Node *)this->field_0x180 != (Node *)0x0) {
    Node::SetInput((Node *)this->field_0x180,0,pNVar1);
    pNVar1 = (Node *)this->field_0x180;
  }
  EffectGraphCopier::SetGraph((EffectGraphCopier *)&this->field_0x28,pNVar1);
  return;
}

// ==========================================================================
// ImagingEngine::View::CheckCrossRenderCaches
// Address: 180014d30   Size: 40 bytes
// Mangled: ?CheckCrossRenderCaches@View@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ImagingEngine::View::CheckCrossRenderCaches(void) __ptr64 */

void __thiscall ImagingEngine::View::CheckCrossRenderCaches(View *this)

{
  if (*(char *)((longlong)&this->field_0x160 + 5) != '\0') {
    Node::DiscardAllCrossRenderCaches((INodeArray *)&this->field_0x28);
    *(undefined1 *)((longlong)&this->field_0x160 + 5) = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::View::CreateBlendNode
// Address: 180014eac   Size: 68 bytes
// Mangled: ?CreateBlendNode@View@ImagingEngine@@KAXPEAPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine::View::CreateBlendNode(class ImagingEngine::Node *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine::View::CreateBlendNode(Node **param_1)

{
  BlendEffect *pBVar1;
  BlendEffect *local_res10 [3];
  
  local_res10[0] = (BlendEffect *)0x0;
  BlendEffect::Create(local_res10);
  pBVar1 = local_res10[0];
  Node::Create((IEffectNative *)local_res10[0],param_1);
  if (pBVar1 != (BlendEffect *)0x0) {
    (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::View::EffectChanged
// Address: 180014f00   Size: 39 bytes
// Mangled: ?EffectChanged@View@ImagingEngine@@UEAAXPEBVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::View::EffectChanged(class ImagingEngine::Node const *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::View::EffectChanged(View *this,Node *param_1)

{
  EffectGraphCopier::EffectChanged((EffectGraphCopier *)&this->field_0x20,param_1);
  (**(code **)(this[-1].field_0x198 + 0x78))();
  return;
}

// ==========================================================================
// ImagingEngine::View::GetBounds
// Address: 180015000   Size: 94 bytes
// Mangled: ?GetBounds@View@ImagingEngine@@UEAA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4BoundsType@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::View::GetBounds(enum API::BoundsType) __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::View::GetBounds
          (View *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,BoundsType param_1)

{
  undefined8 uVar1;
  RectT<ImagingEngine::IntegerTypes> *pRVar2;
  undefined1 auStack_48 [32];
  RectT<ImagingEngine::IntegerTypes> local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  if ((Node *)this->field_0x168 == (Node *)0x0) {
    local_28.pad_0x0 = (undefined1  [8])0x0;
    local_28.field_0x8 = 0;
    pRVar2 = &local_28;
  }
  else {
    pRVar2 = Node::GetBounds((Node *)this->field_0x168,&local_28,param_1);
  }
  uVar1 = pRVar2->field_0x8;
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = *(undefined8 *)pRVar2->pad_0x0;
  __return_storage_ptr__->field_0x8 = uVar1;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::View::GetColorManagementEffect
// Address: 180015120   Size: 26 bytes
// Mangled: ?GetColorManagementEffect@View@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::View::GetColorManagementEffect(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::View::GetColorManagementEffect(View *this,IEffectNative **param_1)

{
  if (this->field_0x180 == 0) {
    *param_1 = (IEffectNative *)0x0;
    return;
  }
  Base::PtrRef<ImagingEngine::IEffectNative>::CopyTo
            ((PtrRef<ImagingEngine::IEffectNative> *)(this->field_0x180 + 0x38),param_1);
  return;
}

// ==========================================================================
// ImagingEngine::View::GetEffectGraph
// Address: 180015150   Size: 12 bytes
// Mangled: ?GetEffectGraph@View@ImagingEngine@@UEBAXPEAPEAVNode@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::View::GetEffectGraph(class ImagingEngine::Node *
   __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::View::GetEffectGraph(View *this,Node **param_1)

{
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&this->field_0x168,(VertexBuffer **)param_1);
  return;
}

// ==========================================================================
// ImagingEngine::View::GetRenderFormatPreferences
// Address: 180015240   Size: 12 bytes
// Mangled: ?GetRenderFormatPreferences@View@ImagingEngine@@UEBAXPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::View::GetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::View::GetRenderFormatPreferences(View *this,RenderFormatPreferences *param_1)

{
  undefined8 uVar1;
  
  uVar1 = this->field_0x158;
  *(undefined8 *)param_1 = this->field_0x150;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::View::GraphChanged
// Address: 180015500   Size: 20 bytes
// Mangled: ?GraphChanged@View@ImagingEngine@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::View::GraphChanged(void) __ptr64 */

void __thiscall ImagingEngine::View::GraphChanged(View *this)

{
  *(undefined1 *)((longlong)&this->field_0x60 + 1) = 1;
  (**(code **)(this[-1].field_0x198 + 0x78))();
  return;
}

// ==========================================================================
// ImagingEngine::View::HandleDeviceChange
// Address: 180015520   Size: 170 bytes
// Mangled: ?HandleDeviceChange@View@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine::View::HandleDeviceChange(void) __ptr64 */

void __thiscall ImagingEngine::View::HandleDeviceChange(View *this)

{
  NodeMap *pNVar1;
  ImagingDevice *pIVar2;
  ulonglong uVar3;
  __uint64 _Var4;
  AutoNodeThreadControl local_18;
  
  AutoNodeThreadControl::AutoNodeThreadControl
            (&local_18,(Node *)this->field_0x38,(INodeArray *)&this->field_0x28);
  *(undefined4 *)&this->field_0x40 = *(undefined4 *)&this->field_0x20;
  _Var4 = 0;
  if (*(int *)&this->field_0x50 != 0) {
    uVar3 = (ulonglong)*(uint *)&this->field_0x50;
    do {
      pNVar1 = ATL::
               CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
               ::operator[]((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                             *)&this->field_0x48,_Var4);
      Node::Reset((Node *)pNVar1->field_0x8,*(uint *)&this->field_0x40);
      _Var4 = _Var4 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  Node::BuildGraph((Node *)this->field_0x38,(INodeArray *)&this->field_0x28);
  pIVar2 = Engine::GetDevice(*(uint *)&this->field_0x20);
  (**(code **)(*(longlong *)pIVar2->field_0x8 + 0x28))();
  AutoNodeThreadControl::~AutoNodeThreadControl(&local_18);
  return;
}

// ==========================================================================
// ImagingEngine::View::HitTest
// Address: 1800155e0   Size: 490 bytes
// Mangled: ?HitTest@View@ImagingEngine@@UEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@MPEAPEAUIEffectNative@2@PEAUEffectInfo@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::View::HitTest(struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,float,struct ImagingEngine::IEffectNative * __ptr64
   * __ptr64,struct ImagingEngine::EffectInfo * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::View::HitTest
          (View *this,PointT<ImagingEngine::IntegerTypes> *param_1,float param_2,
          IEffectNative **param_3,EffectInfo *param_4)

{
  RectT<ImagingEngine::IntegerTypes> *pRVar1;
  undefined8 *puVar2;
  Node *pNVar3;
  undefined1 auStackY_1b8 [32];
  longlong local_188;
  Node *local_180;
  EffectGraphCopier local_178;
  RectT<ImagingEngine::IntegerTypes> local_128;
  Quadrilateral local_118;
  ViewContext local_f8;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_1b8;
  local_f8.pad_0x0._0_8_ = this->field_0x78;
  local_f8.pad_0x0._8_8_ = this->field_0x80;
  local_f8.pad_0x0._16_8_ = this->field_0x88;
  local_f8.pad_0x0._24_8_ = this->field_0x90;
  local_f8.pad_0x0._32_8_ = this->field_0x98;
  local_f8.field_0x28 = this->field_0xa0;
  local_f8.pad_0x30._0_8_ = this->field_0xa8;
  local_f8.pad_0x30._8_8_ = this->field_0xb0;
  local_f8.pad_0x30._16_8_ = this->field_0xb8;
  local_f8.pad_0x30._24_8_ = this->field_0xc0;
  local_f8.pad_0x30._32_8_ = this->field_0xc8;
  local_f8.pad_0x30._40_8_ = this->field_0xd0;
  local_f8.pad_0x30._48_8_ = this->field_0xd8;
  local_f8.field_0x68 = this->field_0xe0;
  local_88 = this->field_0xe8;
  uStack_80 = this->field_0xf0;
  local_78 = this->field_0xf8;
  uStack_70 = this->field_0x100;
  local_68 = this->field_0x108;
  uStack_60 = this->field_0x110;
  local_58 = this->field_0x118;
  uStack_50 = this->field_0x120;
  local_188 = 0x100000001;
  pRVar1 = (RectT<ImagingEngine::IntegerTypes> *)
           RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                     (&local_128,(tagPOINT *)param_1,(tagSIZE *)&local_188);
  puVar2 = (undefined8 *)Quadrilateral::Quadrilateral(&local_118,pRVar1);
  local_f8.pad_0x0._0_8_ = *puVar2;
  local_f8.pad_0x0._8_8_ = puVar2[1];
  local_f8.pad_0x0._16_8_ = puVar2[2];
  local_f8.pad_0x0._24_8_ = puVar2[3];
  local_178.vftable = (EffectGraphCopier_vtbl *)&EffectGraphCopier::_vftable_;
  local_178.field_0x8 = 0;
  local_178.field_0x10 = (Node *)0x0;
  local_178.field_0x18._0_4_ = 0;
  local_178.field_0x20 = 0;
  local_178.field_0x28 = 0;
  local_178.field_0x30 = 0;
  local_178.pad_0x38._0_4_ = 0;
  local_178.field_0x40._0_2_ = 0;
  local_178.field_0x48 = 0;
  EffectGraphCopier::SetGraph(&local_178,(Node *)this->field_0x168);
  EffectGraphCopier::CopyGraph(&local_178);
  local_180 = (Node *)0x0;
  Node::HitTest(local_178.field_0x10,(INodeArray *)&local_178,&local_f8,param_2,&local_180,param_4);
  if (local_180 != (Node *)0x0) {
    local_188 = 0;
    pNVar3 = EffectGraphCopier::FindDocumentNode(&local_178,local_180);
    Base::PtrRef<ImagingEngine::Shader>::operator=
              ((PtrRef<ImagingEngine::Shader> *)&local_188,(Shader *)pNVar3);
    Base::PtrRef<ImagingEngine::IEffectNative>::CopyTo
              ((PtrRef<ImagingEngine::IEffectNative> *)(local_188 + 0x38),param_3);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_188);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_180);
  EffectGraphCopier::~EffectGraphCopier(&local_178);
  return;
}

// ==========================================================================
// ImagingEngine::View::Initialize
// Address: 18001592c   Size: 164 bytes
// Mangled: ?Initialize@View@ImagingEngine@@IEAAXPEAVNode@2@PEBUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::View::Initialize(class ImagingEngine::Node *
   __ptr64,struct API::ColorF const * __ptr64) __ptr64 */

void __thiscall ImagingEngine::View::Initialize(View *this,Node *param_1,ColorF *param_2)

{
  ColorFillEffect *pCVar1;
  Node *local_res8;
  ColorFillEffect *local_res18 [2];
  
  Base::PtrRef<ImagingEngine::Shader>::operator=
            ((PtrRef<ImagingEngine::Shader> *)&this->field_0x168,(Shader *)param_1);
  if (param_2 == (ColorF *)0x0) {
    BuildCompositeGraph(this);
  }
  else {
    local_res18[0] = (ColorFillEffect *)0x0;
    ColorFillEffect::Create(local_res18);
    pCVar1 = local_res18[0];
    ColorFillEffect::SetFillColor(local_res18[0],param_2);
    local_res8 = (Node *)0x0;
    Node::Create((IEffectNative *)pCVar1,&local_res8);
    SetBackgroundGraph(this,local_res8);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
    if (pCVar1 != (ColorFillEffect *)0x0) {
      (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
    }
  }
  (**(code **)(*(longlong *)this->pad_0x0 + 0x30))(this);
  return;
}

// ==========================================================================
// ImagingEngine::View::InternalEndFrame
// Address: 1800159d8   Size: 234 bytes
// Mangled: ?InternalEndFrame@View@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::View::InternalEndFrame(void) __ptr64 */

void __thiscall ImagingEngine::View::InternalEndFrame(View *this)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  CrossRenderCacheEntry *pCVar4;
  int iVar5;
  __uint64 _Var6;
  __uint64 in_R8;
  uint uVar7;
  IEffectNative *local_res8;
  
  puVar1 = &this->field_0x28;
  uVar2 = (**(code **)*puVar1)(puVar1);
  uVar7 = 0;
  if (uVar2 != 0) {
    do {
      lVar3 = (**(code **)(*puVar1 + 8))(puVar1,uVar7);
      iVar5 = *(int *)(lVar3 + 0x20) + -1;
      if (-1 < iVar5) {
        _Var6 = (__uint64)iVar5;
        do {
          pCVar4 = ATL::
                   CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                   ::operator[]((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                                 *)(lVar3 + 0x18),_Var6);
          if (*(char *)&pCVar4[1].field_0x38 == '\0') {
            ATL::
            CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
            ::RemoveAt((CAtlArray<ImagingEngine::Node::CrossRenderCacheEntry,ATL::CElementTraits<ImagingEngine::Node::CrossRenderCacheEntry>_>
                        *)(lVar3 + 0x18),_Var6,in_R8);
          }
          _Var6 = _Var6 - 1;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      local_res8 = (IEffectNative *)0x0;
      lVar3 = (**(code **)(*puVar1 + 8))(puVar1,uVar7);
      Base::PtrRef<ImagingEngine::IEffectNative>::CopyTo
                ((PtrRef<ImagingEngine::IEffectNative> *)(lVar3 + 0x38),&local_res8);
      (**(code **)(*(longlong *)local_res8 + 0x80))();
      Base::PtrRef<ImagingEngine::IEffectNative>::Release
                ((PtrRef<ImagingEngine::IEffectNative> *)&local_res8);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::View::IsFormatSupportedInHardware
// Address: 180015acc   Size: 58 bytes
// Mangled: ?IsFormatSupportedInHardware@View@ImagingEngine@@AEAA_NPEBVDevice@2@W4RenderFormat@IView@API@@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine::View::IsFormatSupportedInHardware(class
   ImagingEngine::Device const * __ptr64,enum API::IView::RenderFormat) __ptr64 */

bool __thiscall
ImagingEngine::View::IsFormatSupportedInHardware(View *this,Device *param_1,RenderFormat param_2)

{
  bool bVar1;
  PixelFormat PVar2;
  bool bVar3;
  
  bVar3 = false;
  if (param_2 != 3) {
    PVar2 = RenderFormatToBufferPixelFormat(param_2);
    bVar1 = Device::IsFormatSupportedInHardware(param_1,PVar2);
    if (bVar1) {
      bVar3 = true;
    }
  }
  return bVar3;
}

// ==========================================================================
// ImagingEngine::View::Render
// Address: 180015d00   Size: 247 bytes
// Mangled: ?Render@View@ImagingEngine@@IEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@56@PEAPEAVImageBuffer@2@PEAUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::View::Render(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::IImageBuffer::PreferredBufferLocation,class ImagingEngine::ImageBuffer * __ptr64 *
   __ptr64,struct ImagingEngine::SourceContext * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::View::Render
          (View *this,RectT<ImagingEngine::IntegerTypes> *param_1,PixelFormat param_2,
          PreferredBufferLocation param_3,ImageBuffer **param_4,SourceContext *param_5)

{
  ViewCallback *this_00;
  bool bVar1;
  PreferredBufferLocation PVar2;
  ViewCallback *local_50;
  undefined1 local_48 [8];
  SaveValue<bool> local_30;
  
  bVar1 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(param_1);
  if ((!bVar1) && (this->field_0x38 != 0)) {
    local_48 = (undefined1  [8])((longlong)&this->field_0x148 + 4);
    local_30.field_0x8._0_1_ = *(char *)local_48;
    local_50 = (ViewCallback *)0x0;
    PVar2 = 1;
    if (*(char *)local_48 == '\0') {
      PVar2 = param_3;
    }
    local_30.pad_0x0 = local_48;
    ViewCallback::Create
              (*(uint *)&this->field_0x20,param_1,param_2,PVar2,this->field_0x170 != 0,&local_50);
    this_00 = local_50;
    RenderToCallback(this,param_1,1,(IViewCallbackNative *)local_50,true);
    ViewCallback::GetResults(this_00,param_4,param_5);
    if (this_00 != (ViewCallback *)0x0) {
      (*this_00->vftable->_o__purecall_0x10)(this_00);
    }
    Base::SaveValue<bool>::~SaveValue<bool>(&local_30);
  }
  return;
}

// ==========================================================================
// ImagingEngine::View::RenderTiles
// Address: 180015e18   Size: 386 bytes
// Mangled: ?RenderTiles@View@ImagingEngine@@AEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAUIViewCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::View::RenderTiles(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::IViewCallbackNative * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::View::RenderTiles
          (View *this,RectT<ImagingEngine::IntegerTypes> *param_1,IViewCallbackNative *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStackY_b8 [32];
  ImageBuffer *local_78;
  RectT<ImagingEngine::IntegerTypes> local_70;
  Quadrilateral local_60;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_b8;
  iVar2 = *(int *)((longlong)
                   &Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x58 + 4
                  );
  local_70.pad_0x0._4_4_ = *(undefined4 *)(param_1->pad_0x0 + 4);
  local_70.pad_0x0._0_4_ = *(undefined4 *)param_1->pad_0x0;
  iVar6 = *(int *)((longlong)&param_1->field_0x8 + 4);
  if ((int)local_70.pad_0x0._4_4_ < iVar6) {
    iVar5 = *(int *)&param_1->field_0x8;
    do {
      local_70.field_0x8._4_4_ = local_70.pad_0x0._4_4_ + iVar2;
      local_70.field_0x8._0_4_ = local_70.pad_0x0._0_4_ + iVar2;
      if (iVar6 < local_70.field_0x8._4_4_) {
        local_70.field_0x8._4_4_ = iVar6;
      }
      if ((int)local_70.pad_0x0._0_4_ < iVar5) {
        puVar1 = &this->field_0x128;
        do {
          if (iVar5 < (int)local_70.field_0x8) {
            local_70.field_0x8._0_4_ = iVar5;
          }
          puVar4 = (undefined8 *)Quadrilateral::Quadrilateral(&local_60,&local_70);
          uVar3 = puVar4[1];
          this->field_0x78 = *puVar4;
          this->field_0x80 = uVar3;
          uVar3 = puVar4[3];
          this->field_0x88 = puVar4[2];
          this->field_0x90 = uVar3;
          *(undefined1 *)puVar1 = 0;
          *(undefined4 *)&this->field_0x130 = 0;
          this->field_0x138 = 0;
          *(undefined4 *)&this->field_0x140 = 0;
          local_78 = (ImageBuffer *)0x0;
          Node::Render((Node *)this->field_0x38,(INodeArray *)&this->field_0x28,
                       (ViewContext *)&this->field_0x78,(SourceContext *)puVar1,
                       *(PixelFormat *)&this->field_0x198,*(Mode *)&this->field_0x148,
                       *(bool *)((longlong)&this->field_0x148 + 4),&local_78);
          (**(code **)(*(longlong *)param_2 + 0x28))(param_2,local_78,&local_70,puVar1);
          RectT<ImagingEngine::IntegerTypes>::MoveToX(&local_70,(int)local_70.field_0x8);
          Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                    ((PtrRef<SoftwareD3DDevice9> *)&local_78);
          iVar5 = *(int *)&param_1->field_0x8;
        } while ((int)local_70.pad_0x0._0_4_ < iVar5);
      }
      local_70.pad_0x0._0_4_ = *(undefined4 *)param_1->pad_0x0;
      iVar6 = *(int *)((longlong)&param_1->field_0x8 + 4);
      local_70.pad_0x0._4_4_ = local_70.field_0x8._4_4_;
    } while (local_70.field_0x8._4_4_ < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine::View::RenderToCallback
// Address: 180015fa4   Size: 599 bytes
// Mangled: ?RenderToCallback@View@ImagingEngine@@IEAAXQEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@HPEAUIViewCallbackNative@2@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x000180016148) */
/* protected: void __cdecl ImagingEngine::View::RenderToCallback(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64 const,int,struct ImagingEngine::IViewCallbackNative
   * __ptr64,bool) __ptr64 */

void __thiscall
ImagingEngine::View::RenderToCallback
          (View *this,RectT<ImagingEngine::IntegerTypes> *param_1,int param_2,
          IViewCallbackNative *param_3,bool param_4)

{
  undefined8 *puVar1;
  undefined1 auVar2 [8];
  RenderFormat *pRVar3;
  Device *pDVar4;
  bool bVar5;
  PixelFormat PVar6;
  ImagingDevice *pIVar7;
  View *this_00;
  RenderFormat RVar8;
  int iVar9;
  RenderFormat local_98 [2];
  Node *local_90;
  SaveValue<bool> local_88;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 *local_70;
  undefined1 local_68 [8];
  RenderFormat *local_60;
  AutoNodeThreadControl local_48;
  
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_90,
             (ColorManagementEffect *)this->field_0x38);
  if (local_90 == (Node *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafefe);
  }
  AutoNodeThreadControl::AutoNodeThreadControl(&local_48,local_90,(INodeArray *)&this->field_0x28);
  puVar1 = &this->field_0x160;
  local_70 = puVar1;
  if ((*(int *)puVar1 == 0) || (*(char *)((longlong)&this->field_0x160 + 4) != '\0')) {
    local_88.pad_0x0._0_4_ = 2;
    local_88.field_0x8 = Node::PreRenderIterator;
    local_78 = 0;
    local_74 = local_48.field_0x8._4_4_;
    local_98[0] = 0;
    Node::UncheckedIterate<ImagingEngine::Node::TakeControlIterationControl>
              (local_90,(TakeControlIterationControl *)&local_88,local_98);
  }
  auVar2 = (undefined1  [8])((longlong)&this->field_0x148 + 4);
  local_88.field_0x8 = (code *)CONCAT71(local_88.field_0x8._1_7_,*(char *)auVar2);
  pRVar3 = (RenderFormat *)((longlong)&this->field_0x158 + 4);
  RVar8 = *pRVar3;
  local_98[0] = RVar8;
  local_88.pad_0x0 = auVar2;
  local_68 = auVar2;
  local_60 = pRVar3;
  if (*(char *)auVar2 != '\0') goto LAB_1800160e9;
  this_00 = (View *)(ulonglong)*(uint *)&this->field_0x20;
  pIVar7 = Engine::GetDevice(*(uint *)&this->field_0x20);
  pDVar4 = *(Device **)pIVar7->pad_0x0;
  if (*(char *)&pDVar4->field_0x68 == '\0') {
    bVar5 = IsFormatSupportedInHardware(this_00,pDVar4,*(RenderFormat *)&this->field_0x150);
    if (bVar5) {
      RVar8 = *(RenderFormat *)&this->field_0x150;
    }
    else {
      bVar5 = IsFormatSupportedInHardware
                        (this_00,pDVar4,*(RenderFormat *)((longlong)&this->field_0x150 + 4));
      if (bVar5) {
        RVar8 = *(RenderFormat *)((longlong)&this->field_0x150 + 4);
      }
      else {
        bVar5 = IsFormatSupportedInHardware(this_00,pDVar4,*(RenderFormat *)&this->field_0x158);
        if (!bVar5) goto LAB_1800160e5;
        RVar8 = *(RenderFormat *)&this->field_0x158;
      }
    }
    local_98[0] = RVar8;
  }
  else {
LAB_1800160e5:
    *(char *)auVar2 = '\x01';
  }
LAB_1800160e9:
  if ((param_4) && (bVar5 = ResetDeviceIfLost(this), !bVar5)) {
    *(char *)auVar2 = '\x01';
  }
  if (*(char *)auVar2 != '\0') {
    RVar8 = *pRVar3;
    if (RVar8 == 1) {
      RVar8 = 2;
      local_98[0] = 2;
    }
    else {
      local_98[0] = RVar8;
      if (RVar8 == 3) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafefc);
      }
    }
  }
  CheckCrossRenderCaches(this);
  PVar6 = RenderFormatToBufferPixelFormat(RVar8);
  *(PixelFormat *)&this->field_0x198 = PVar6;
  for (iVar9 = 0; iVar9 < param_2; iVar9 = iVar9 + 1) {
    RenderTiles(this,param_1 + iVar9,param_3);
  }
  if (*(int *)puVar1 == 0) {
    InternalEndFrame(this);
  }
  *(undefined1 *)((longlong)&this->field_0x160 + 4) = 0;
  CheckCrossRenderCaches(this);
  Base::SaveValue<bool>::~SaveValue<bool>(&local_88);
  AutoNodeThreadControl::~AutoNodeThreadControl(&local_48);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_90);
  return;
}

// ==========================================================================
// ImagingEngine::View::ResetDeviceIfLost
// Address: 180016284   Size: 108 bytes
// Mangled: ?ResetDeviceIfLost@View@ImagingEngine@@IEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: bool __cdecl ImagingEngine::View::ResetDeviceIfLost(void) __ptr64 */

bool __thiscall ImagingEngine::View::ResetDeviceIfLost(View *this)

{
  char *pcVar1;
  int iVar2;
  ImagingDevice *pIVar3;
  bool local_res8 [8];
  
  local_res8[0] = false;
  Engine::ResetDeviceIfLost(local_res8);
  pIVar3 = Engine::GetDevice(*(uint *)&this->field_0x20);
  pcVar1 = (char *)((longlong)&this->field_0x188 + 4);
  iVar2 = *(int *)(*(longlong *)pIVar3->pad_0x0 + 0x10);
  if ((*(int *)&this->field_0x188 != iVar2) || ((bool)*pcVar1 != local_res8[0])) {
    *pcVar1 = local_res8[0];
    *(int *)&this->field_0x188 = iVar2;
    (**(code **)(*(longlong *)this->pad_0x0 + 0x88))(this);
  }
  return *pcVar1 == '\0';
}

// ==========================================================================
// ImagingEngine::View::SetBackgroundGraph
// Address: 180016378   Size: 146 bytes
// Mangled: ?SetBackgroundGraph@View@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::View::SetBackgroundGraph(class ImagingEngine::Node * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine::View::SetBackgroundGraph(View *this,Node *param_1)

{
  undefined8 *this_00;
  undefined8 *this_01;
  
  this_00 = &this->field_0x170;
  if ((Node *)*this_00 != param_1) {
    Base::PtrRef<ImagingEngine::Shader>::operator=
              ((PtrRef<ImagingEngine::Shader> *)this_00,(Shader *)param_1);
    this_01 = &this->field_0x178;
    if (*this_00 == 0) {
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)this_01);
    }
    else {
      if (*this_01 == 0) {
        CreateBlendNode((Node **)this_01);
      }
      Node::SetInput((Node *)*this_01,1,param_1);
    }
    BuildCompositeGraph(this);
    (**(code **)(this->field_0x8 + 8))();
  }
  return;
}

// ==========================================================================
// ImagingEngine::View::SetColorManagementEffect
// Address: 1800164b0   Size: 91 bytes
// Mangled: ?SetColorManagementEffect@View@ImagingEngine@@UEAAXPEAUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::View::SetColorManagementEffect(struct
   ImagingEngine::IEffectNative * __ptr64) __ptr64 */

void __thiscall ImagingEngine::View::SetColorManagementEffect(View *this,IEffectNative *param_1)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x180);
  if (param_1 != (IEffectNative *)0x0) {
    Node::Create(param_1,(Node **)&this->field_0x180);
  }
  BuildCompositeGraph(this);
  (**(code **)(this->field_0x8 + 8))();
  return;
}

// ==========================================================================
// ImagingEngine::View::SetDevice
// Address: 180016514   Size: 48 bytes
// Mangled: ?SetDevice@View@ImagingEngine@@IEAA_NI@Z
// ==========================================================================
/* protected: bool __cdecl ImagingEngine::View::SetDevice(unsigned int) __ptr64 */

bool __thiscall ImagingEngine::View::SetDevice(View *this,uint param_1)

{
  ImagingDevice *pIVar1;
  bool bVar2;
  
  bVar2 = *(uint *)&this->field_0x20 == param_1;
  if (!bVar2) {
    *(uint *)&this->field_0x20 = param_1;
    pIVar1 = Engine::GetDevice(param_1);
    *(int *)&this->field_0x188 = *(int *)(*(longlong *)pIVar1->pad_0x0 + 0x10) + -1;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine::View::SetEffectGraph
// Address: 180016550   Size: 56 bytes
// Mangled: ?SetEffectGraph@View@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::View::SetEffectGraph(class ImagingEngine::Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::View::SetEffectGraph(View *this,Node *param_1)

{
  if ((Node *)this->field_0x168 != param_1) {
    Base::PtrRef<ImagingEngine::Shader>::operator=
              ((PtrRef<ImagingEngine::Shader> *)&this->field_0x168,(Shader *)param_1);
    BuildCompositeGraph(this);
    (**(code **)(this->field_0x8 + 8))();
  }
  return;
}

// ==========================================================================
// ImagingEngine::View::SetRenderFormatPreferences
// Address: 180016630   Size: 63 bytes
// Mangled: ?SetRenderFormatPreferences@View@ImagingEngine@@UEAAXPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::View::SetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::View::SetRenderFormatPreferences(View *this,RenderFormatPreferences *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  lVar5 = this->field_0x150 - *(longlong *)param_1;
  if (lVar5 == 0) {
    lVar5 = this->field_0x158 - *(longlong *)(param_1 + 8);
  }
  if (lVar5 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    uVar3 = *(undefined4 *)(param_1 + 8);
    uVar4 = *(undefined4 *)(param_1 + 0xc);
    pcVar1 = *(code **)(*(longlong *)this->pad_0x0 + 0x80);
    *(undefined4 *)&this->field_0x150 = *(undefined4 *)param_1;
    *(undefined4 *)((longlong)&this->field_0x150 + 4) = uVar2;
    *(undefined4 *)&this->field_0x158 = uVar3;
    *(undefined4 *)((longlong)&this->field_0x158 + 4) = uVar4;
    (*pcVar1)();
  }
  return;
}

// ==========================================================================
// ImagingEngine::View::SetRenderQuality
// Address: 1800167a0   Size: 38 bytes
// Mangled: ?SetRenderQuality@View@ImagingEngine@@QEAAXW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::View::SetRenderQuality(enum API::RenderQuality::Mode) __ptr64
    */

void __thiscall ImagingEngine::View::SetRenderQuality(View *this,Mode param_1)

{
  if (*(Mode *)&this->field_0x148 != param_1) {
    *(Mode *)&this->field_0x148 = param_1;
    (**(code **)(*(longlong *)this->pad_0x0 + 0x80))();
  }
  return;
}

// ==========================================================================
// ImagingEngine::View::SetSoftwareRenderOnly
// Address: 180016850   Size: 38 bytes
// Mangled: ?SetSoftwareRenderOnly@View@ImagingEngine@@UEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::View::SetSoftwareRenderOnly(bool) __ptr64 */

void __thiscall ImagingEngine::View::SetSoftwareRenderOnly(View *this,bool param_1)

{
  longlong lVar1;
  
  if ((bool)*(char *)((longlong)&this->field_0x148 + 4) != param_1) {
    lVar1 = *(longlong *)this->pad_0x0;
    *(bool *)((longlong)&this->field_0x148 + 4) = param_1;
    (**(code **)(lVar1 + 0x80))();
  }
  return;
}

// ==========================================================================
// ImagingEngine::View::UpdateViewGraph
// Address: 180016a30   Size: 9 bytes
// Mangled: ?UpdateViewGraph@View@ImagingEngine@@UEAA_NXZ
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::View::UpdateViewGraph(void) __ptr64 */

bool __thiscall ImagingEngine::View::UpdateViewGraph(View *this)

{
  bool bVar1;
  
  bVar1 = EffectGraphCopier::CopyGraph((EffectGraphCopier *)&this->field_0x28);
  return bVar1;
}

// ==========================================================================
// ImagingEngine::View::ViewStateChanged
// Address: 180016a40   Size: 19 bytes
// Mangled: ?ViewStateChanged@View@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine::View::ViewStateChanged(void) __ptr64 */

void __thiscall ImagingEngine::View::ViewStateChanged(View *this)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)this->pad_0x0;
  *(undefined1 *)((longlong)&this->field_0x160 + 5) = 1;
  (**(code **)(lVar1 + 0x78))();
  return;
}

