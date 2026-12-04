// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIDisplayView::RenderView
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::RenderView
// Address: 180010f04   Size: 134 bytes
// Mangled: ??0RenderView@UIDisplayView@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::UIDisplayView::RenderView::RenderView(void) __ptr64 */

RenderView * __thiscall ImagingEngine::UIDisplayView::RenderView::RenderView(RenderView *this)

{
  BufferView::BufferView((BufferView *)this);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  this->field_0x1a8 = 0;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x1b0);
  *(undefined1 *)&this->field_0x1d8 = 0;
  *(undefined4 *)((longlong)&this->field_0x1d8 + 4) = 0;
  *(undefined4 *)&this->field_0x1e0 = 0;
  *(undefined1 *)((longlong)&this->field_0x1e0 + 4) = 0;
  *(undefined4 *)&this->field_0x1e8 = 0x3f800000;
  this->field_0x1f8 = 0;
  this->field_0x200 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::~RenderView
// Address: 1800112fc   Size: 246 bytes
// Mangled: ??1RenderView@UIDisplayView@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::UIDisplayView::RenderView::~RenderView(void) __ptr64 */

void __thiscall ImagingEngine::UIDisplayView::RenderView::~RenderView(RenderView *this)

{
  longlong *plVar1;
  undefined8 *puVar2;
  
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  plVar1 = (longlong *)this->field_0x18;
  if (*plVar1 != 0) {
    *(undefined1 *)((longlong)plVar1 + 0xc) = 1;
    SetEvent((HANDLE)plVar1[2]);
  }
  puVar2 = (undefined8 *)this->field_0x18;
  if ((HANDLE)*puVar2 != (HANDLE)0x0) {
    WaitForSingleObject((HANDLE)*puVar2,0xffffffff);
    CloseHandle((HANDLE)*puVar2);
    *puVar2 = 0;
    *(undefined4 *)(puVar2 + 1) = 0;
    *(undefined1 *)((longlong)puVar2 + 0xc) = 0;
    *(undefined1 *)(puVar2 + 3) = 0;
  }
  if ((longlong *)this->field_0x200 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x200 + 0x10))();
    this->field_0x200 = 0;
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x1f8);
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x1b0);
  *(undefined ***)this->pad_0x0 = &BufferView::_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &BufferView::_vftable__for__ImagingEngine__MultiThreadedObject__;
  View::~View((View *)this);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::`vector_deleting_destructor'`adjustor{16}'
// Address: 1800116f0   Size: 9 bytes
// Mangled: ??_ERenderView@UIDisplayView@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl
   ImagingEngine::UIDisplayView::RenderView::`vector deleting destructor'`adjustor{16}' (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine::UIDisplayView::RenderView::_vector_deleting_destructor__adjustor_16__
          (RenderView *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((RenderView *)&this[-1].field_0x208,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::`scalar_deleting_destructor'
// Address: 18001192c   Size: 52 bytes
// Mangled: ??_GRenderView@UIDisplayView@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::UIDisplayView::RenderView::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UIDisplayView::RenderView::_scalar_deleting_destructor_
          (RenderView *this,uint param_1)

{
  ~RenderView(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x218);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::CheckForUpdates
// Address: 180011aa0   Size: 642 bytes
// Mangled: ?CheckForUpdates@RenderView@UIDisplayView@ImagingEngine@@UEAA_NXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::UIDisplayView::RenderView::CheckForUpdates(void)
   __ptr64 */

bool __thiscall ImagingEngine::UIDisplayView::RenderView::CheckForUpdates(RenderView *this)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  ImagingDevice *pIVar5;
  longlong lVar6;
  undefined1 auStack_58 [32];
  CComCritSecLock<ATL::CComCriticalSection> local_38;
  RectT<ImagingEngine::IntegerTypes> local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  RenderViewLock::RenderViewLock((RenderViewLock *)&local_38,this);
  bVar2 = Engine::IsViewSuspended(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  if (bVar2) {
    Engine::AddToSuspendedViewList
              (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton,
               (View *)this->field_0x1a8);
LAB_180011aee:
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              (&local_38);
    return false;
  }
  if ((*(char *)&this->field_0x1d8 != '\0') ||
     (*(int *)((longlong)&((UIDisplayView *)this->field_0x1a8)->field_0x230 + 4) < 0)) {
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              (&local_38);
    return true;
  }
  GetClientRect((UIDisplayView *)this->field_0x1a8,&local_28);
  bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(&local_28);
  if (bVar2) goto LAB_180011aee;
  RectT<ImagingEngine::IntegerTypes>::OffsetRect
            (&local_28,*(int *)((longlong)&this->field_0x1d8 + 4),*(int *)&this->field_0x1e0);
  bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(&local_28);
  if (bVar2) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafef8);
  }
  bVar2 = false;
  pIVar5 = Engine::GetDevice(*(uint *)&this->field_0x20);
  lVar1 = this->field_0x1a8;
  if (*(uint *)&this->field_0x20 == *(uint *)(lVar1 + 0x20)) {
    cVar3 = *(char *)((longlong)&this->field_0x148 + 4);
    if (((cVar3 != *(char *)(lVar1 + 0x14c)) &&
        (*(char *)(*(longlong *)pIVar5->pad_0x0 + 0x68) == '\0')) ||
       (*(int *)&this->field_0x148 != *(int *)(lVar1 + 0x148))) goto LAB_180011be2;
    lVar6 = this->field_0x150 - this->field_0x208;
    if (lVar6 == 0) {
      lVar6 = this->field_0x158 - this->field_0x210;
    }
    if (lVar6 != 0) goto LAB_180011be2;
    if (cVar3 != *(char *)(lVar1 + 0x14c)) {
      *(undefined1 *)((longlong)&this->field_0x148 + 4) = 1;
    }
  }
  else {
LAB_180011be2:
    View::SetDevice((View *)this,*(uint *)(lVar1 + 0x20));
    lVar1 = this->field_0x1a8;
    *(undefined1 *)((longlong)&this->field_0x148 + 4) = *(undefined1 *)(lVar1 + 0x14c);
    *(undefined4 *)&this->field_0x148 = *(undefined4 *)(lVar1 + 0x148);
    this->field_0x150 = this->field_0x208;
    this->field_0x158 = this->field_0x210;
    Node::DiscardAllCrossRenderCaches((INodeArray *)&this->field_0x28);
    bVar2 = true;
  }
  cVar3 = (**(code **)(*(longlong *)this->pad_0x0 + 0x30))(this);
  if ((cVar3 != '\0') || (*(char *)(this->field_0x1a8 + 0x231) == '\0')) {
    bVar2 = true;
  }
  bVar4 = BridgeEffect::SetBounds
                    (*(BridgeEffect **)(this->field_0x1a8 + 0x228),&local_28,(bool)(bVar2 ^ 1));
  if (bVar4) {
    bVar2 = true;
  }
  else {
    if (*(char *)((longlong)&this->field_0x1e0 + 4) != '\0') {
      *(undefined8 *)(this->field_0x1a8 + 0x214) = *(undefined8 *)((longlong)&this->field_0x1d8 + 4)
      ;
      InvalidateRect(*(HWND *)(this->field_0x1a8 + 0x200),(RECT *)0x0,0);
      *(undefined1 *)((longlong)&this->field_0x1e0 + 4) = 0;
    }
    if (bVar2 == false) goto LAB_180011cf5;
  }
  *(undefined8 *)((longlong)&this->field_0x1e8 + 4) =
       *(undefined8 *)((longlong)&this->field_0x1d8 + 4);
  *(undefined1 *)((longlong)&this->field_0x1e0 + 4) = 0;
  *(undefined1 *)&this->field_0x1d8 = 1;
  lVar1 = this->field_0x18;
  *(undefined1 *)(lVar1 + 0x18) = 1;
  SetEvent(*(HANDLE *)(lVar1 + 0x10));
LAB_180011cf5:
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            (&local_38);
  return bVar2;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::Create
// Address: 180011e70   Size: 222 bytes
// Mangled: ?Create@RenderView@UIDisplayView@ImagingEngine@@SAXPEAV23@PEAVNode@3@PEAPEAV123@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::UIDisplayView::RenderView::Create(class
   ImagingEngine::UIDisplayView * __ptr64,class ImagingEngine::Node * __ptr64,class
   ImagingEngine::UIDisplayView::RenderView * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::UIDisplayView::RenderView::Create
          (UIDisplayView *param_1,Node *param_2,RenderView **param_3)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res18;
  
  pCVar1 = BasePrivate::New(0x230,true);
  local_res18 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    RenderView((RenderView *)pCVar1);
    *(undefined4 *)&pCVar1->field_0x220 = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__INative__;
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__INodeEventReceiver__;
    pCVar1->field_0x10 =
         &NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__MultiThreadedObject__;
    pCVar1->field_0x218 =
         &NativeObject<ImagingEngine::UIDisplayView::RenderView,Base::RefCountBase>::_vftable_;
    pCVar1->field_0x228 = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res18,pCVar1);
  pCVar1 = local_res18;
  Initialize((RenderView *)local_res18,param_1,param_2);
  *param_3 = (RenderView *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res18);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::GetEffectGraph
// Address: 180012340   Size: 65 bytes
// Mangled: ?GetEffectGraph@RenderView@UIDisplayView@ImagingEngine@@UEBAXPEAPEAVNode@3@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::UIDisplayView::RenderView::GetEffectGraph(class
   ImagingEngine::Node * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::RenderView::GetEffectGraph(RenderView *this,Node **param_1)

{
  ColorManagementEffect *pCVar1;
  PtrRef<ImagingEngine::UnsharpMaskMiscEffect> local_res8 [32];
  
  pCVar1 = (ColorManagementEffect *)Node::GetInput((Node *)this->field_0x1f8,0);
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            (local_res8,pCVar1);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)local_res8,(VertexBuffer **)param_1);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::GetRenderFormatPreferences
// Address: 1800124d0   Size: 12 bytes
// Mangled: ?GetRenderFormatPreferences@RenderView@UIDisplayView@ImagingEngine@@UEBAXPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __cdecl
   ImagingEngine::UIDisplayView::RenderView::GetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::RenderView::GetRenderFormatPreferences
          (RenderView *this,RenderFormatPreferences *param_1)

{
  undefined8 uVar1;
  
  uVar1 = this->field_0x210;
  *(undefined8 *)param_1 = this->field_0x208;
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::Initialize
// Address: 180012a60   Size: 211 bytes
// Mangled: ?Initialize@RenderView@UIDisplayView@ImagingEngine@@AEAAXPEAV23@PEAVNode@3@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::UIDisplayView::RenderView::Initialize(class
   ImagingEngine::UIDisplayView * __ptr64,class ImagingEngine::Node * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::RenderView::Initialize
          (RenderView *this,UIDisplayView *param_1,Node *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  
  this->field_0x1a8 = param_1;
  this->field_0x208 = this->field_0x150;
  this->field_0x210 = this->field_0x158;
  TransformEffect::Create((TransformEffect **)&this->field_0x200);
  puVar1 = &this->field_0x1f8;
  Node::Create((IEffectNative *)this->field_0x200,(Node **)puVar1);
  Node::SetInput((Node *)*puVar1,0,param_2);
  View::Initialize((View *)this,(Node *)*puVar1,(ColorF *)0x0);
  plVar2 = (longlong *)this->field_0x18;
  *(undefined1 *)((longlong)plVar2 + 0xc) = 0;
  lVar4 = _o__beginthreadex(0,0,MultiThreadedObject::ThreadProcHook,&this->field_0x10,4,plVar2 + 1);
  *plVar2 = lVar4;
  if (lVar4 == 0) {
    Base::ThrowLastError();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000180012b2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ResumeThread(lVar4);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread
// Address: 180013ea4   Size: 153 bytes
// Mangled: ?RenderOnRenderThread@RenderView@UIDisplayView@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread(void)
   __ptr64 */

void __thiscall ImagingEngine::UIDisplayView::RenderView::RenderOnRenderThread(RenderView *this)

{
  _GUID *in_R8;
  CComCritSecLock<ATL::CComCriticalSection> local_48;
  PrivateAutoPerfTrace local_38;
  
  WPP::PrivateAutoPerfTrace::PrivateAutoPerfTrace
            (&local_38,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),in_R8,4);
  BridgeEffect::RenderBridgeBuffer(*(BridgeEffect **)(this->field_0x1a8 + 0x228),(BufferView *)this)
  ;
  RenderViewLock::RenderViewLock((RenderViewLock *)&local_48,this);
  RenderFinished((UIDisplayView *)this->field_0x1a8,0,
                 (PointT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x1e8 + 4),
                 (ViewContext *)&this->field_0x78);
  *(undefined1 *)(this->field_0x18 + 0x18) = 0;
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            (&local_48);
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace(&local_38);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::SetEffectGraph
// Address: 180014120   Size: 17 bytes
// Mangled: ?SetEffectGraph@RenderView@UIDisplayView@ImagingEngine@@UEAAXPEAVNode@3@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::UIDisplayView::RenderView::SetEffectGraph(class
   ImagingEngine::Node * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::RenderView::SetEffectGraph(RenderView *this,Node *param_1)

{
  Node::SetInput((Node *)this->field_0x1f8,0,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::SetOffsetAndZoom
// Address: 18001415c   Size: 467 bytes
// Mangled: ?SetOffsetAndZoom@RenderView@UIDisplayView@ImagingEngine@@QEAAXPEBU?$PointT@UIntegerTypes@ImagingEngine@@@3@PEBM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::UIDisplayView::RenderView::SetOffsetAndZoom(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const * __ptr64,float const * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::RenderView::SetOffsetAndZoom
          (RenderView *this,PointT<ImagingEngine::IntegerTypes> *param_1,float *param_2)

{
  float fVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  Transform *pTVar5;
  Mode MVar6;
  TransformEffect *this_00;
  undefined1 auStack_88 [32];
  long local_68 [2];
  undefined8 local_60;
  ScaleTransform local_58 [64];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  MVar6 = 0;
  if ((param_1 == (PointT<ImagingEngine::IntegerTypes> *)0x0) ||
     ((*(int *)param_1 == *(int *)((longlong)&this->field_0x1d8 + 4) &&
      (*(int *)(param_1 + 4) == *(int *)&this->field_0x1e0)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((param_2 == (float *)0x0) || (*param_2 == *(float *)&this->field_0x1e8)) {
    if (bVar4) {
      *(undefined1 *)((longlong)&this->field_0x1e0 + 4) = 1;
      *(undefined8 *)((longlong)&this->field_0x1d8 + 4) = *(undefined8 *)param_1;
      (**(code **)(*(longlong *)this->field_0x1a8 + 0x78))();
    }
  }
  else {
    this->pad_0x160[5] = 1;
    fVar1 = *param_2;
    *(float *)&this->field_0x1e8 = fVar1;
    if (bVar4) {
      *(undefined8 *)((longlong)&this->field_0x1d8 + 4) = *(undefined8 *)param_1;
    }
    this_00 = (TransformEffect *)this->field_0x200;
    pTVar5 = (Transform *)ScaleTransform::ScaleTransform(local_58,fVar1);
    TransformEffect::SetTransform(this_00,pTVar5);
    puVar2 = (undefined8 *)this->field_0x200;
    puVar3 = (undefined8 *)puVar2[2];
    if (*(float *)&this->field_0x1e8 <= 1.0) {
      *(undefined4 *)((longlong)puVar2 + 0x5c) = 0;
      if (puVar3 != (undefined8 *)0x0) {
        local_60 = 0;
        (**(code **)*puVar2)(puVar2,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_60);
        local_68[0] = 0;
        (**(code **)*puVar3)(puVar3,local_60,local_68);
        if (local_68[0] < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(local_68[0]);
        }
        ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                  ((CComPtrBase<IWICImagingFactory> *)&local_60);
      }
      MVar6 = 1;
    }
    else {
      *(undefined4 *)((longlong)puVar2 + 0x5c) = 0xff;
      if (puVar3 != (undefined8 *)0x0) {
        local_60 = 0;
        (**(code **)*puVar2)(puVar2,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_60);
        local_68[0] = 0;
        (**(code **)*puVar3)(puVar3,local_60,local_68);
        if (local_68[0] < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(local_68[0]);
        }
        ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                  ((CComPtrBase<IWICImagingFactory> *)&local_60);
      }
    }
    TransformEffect::SetInterpolationMode((TransformEffect *)this->field_0x200,MVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::SetRenderFormatPreferences
// Address: 180014420   Size: 12 bytes
// Mangled: ?SetRenderFormatPreferences@RenderView@UIDisplayView@ImagingEngine@@UEAAXPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __cdecl
   ImagingEngine::UIDisplayView::RenderView::SetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::RenderView::SetRenderFormatPreferences
          (RenderView *this,RenderFormatPreferences *param_1)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  this->field_0x208 = *(undefined8 *)param_1;
  this->field_0x210 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::ThreadProc1
// Address: 1800145f0   Size: 9 bytes
// Mangled: ?ThreadProc1@RenderView@UIDisplayView@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine::UIDisplayView::RenderView::ThreadProc1(void)
   __ptr64 */

void __thiscall ImagingEngine::UIDisplayView::RenderView::ThreadProc1(RenderView *this)

{
  RenderOnRenderThread((RenderView *)&this[-1].field_0x208);
  return;
}

