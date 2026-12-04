// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIDisplayView
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIDisplayView::UIDisplayView
// Address: 180011020   Size: 215 bytes
// Mangled: ??0UIDisplayView@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::UIDisplayView::UIDisplayView(void) __ptr64 */

UIDisplayView * __thiscall ImagingEngine::UIDisplayView::UIDisplayView(UIDisplayView *this)

{
  View::View((View *)this);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  this->field_0x1a0 = 0;
  this->field_0x1a8 = 0;
  this->field_0x1b0 = 0;
  this->field_0x1b8 = 0;
  this->field_0x1c0 = 0;
  *(undefined4 *)&this->field_0x1c8 = 10;
  this->field_0x1d0 = 0;
  *(undefined1 *)&this->field_0x1d8 = 0;
  Base::Stopwatch::Stopwatch((Stopwatch *)&this->field_0x1e0);
  this->field_0x200 = 0;
  *(undefined1 *)&this->field_0x208 = 0;
  *(undefined8 *)((longlong)&this->field_0x208 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x210 + 4) = 0;
  this->field_0x220 = 0;
  this->field_0x228 = 0;
  *(undefined4 *)&this->field_0x230 = 0x1000100;
  *(undefined8 *)((longlong)&this->field_0x230 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x238 + 4) = 0;
  *(undefined4 *)((longlong)&this->field_0x240 + 4) = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::~UIDisplayView
// Address: 180011424   Size: 130 bytes
// Mangled: ??1UIDisplayView@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::UIDisplayView::~UIDisplayView(void) __ptr64 */

void __thiscall ImagingEngine::UIDisplayView::~UIDisplayView(UIDisplayView *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x220);
  if ((longlong *)this->field_0x228 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x228 + 0x10))();
    this->field_0x228 = 0;
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x220);
  ATL::CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_>::RemoveAll
            ((CAtlList<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&this->field_0x1a0);
  View::~View((View *)this);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::`vector_deleting_destructor'`adjustor{16}'
// Address: 180011700   Size: 9 bytes
// Mangled: ??_EUIDisplayView@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::UIDisplayView::`vector deleting
   destructor'`adjustor{16}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UIDisplayView::_vector_deleting_destructor__adjustor_16__
          (UIDisplayView *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((UIDisplayView *)&this[-1].field_0x238,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::`vector_deleting_destructor'
// Address: 180011968   Size: 52 bytes
// Mangled: ??_EUIDisplayView@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::UIDisplayView::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::UIDisplayView::_vector_deleting_destructor_(UIDisplayView *this,uint param_1)

{
  ~UIDisplayView(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x248);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::CanUseScrollWindow
// Address: 180011a18   Size: 126 bytes
// Mangled: ?CanUseScrollWindow@UIDisplayView@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine::UIDisplayView::CanUseScrollWindow(void) __ptr64 */

bool __thiscall ImagingEngine::UIDisplayView::CanUseScrollWindow(UIDisplayView *this)

{
  ImagingDevice *pIVar1;
  bool bVar2;
  
  pIVar1 = Engine::GetDevice(*(uint *)&this->field_0x20);
  if (*(char *)(*(longlong *)pIVar1->pad_0x0 + 0x68) == '\0') {
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4)
        < DAT_1801d8f7c) {
      _Init_thread_header(&DAT_1801d8f7c);
      if (DAT_1801d8f7c == -1) {
        DAT_1801d8f80 = Base::OS::IsVistaOrGreater();
        _Init_thread_footer(&DAT_1801d8f7c);
      }
    }
    bVar2 = DAT_1801d8f80 == '\0';
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::CheckForUpdates
// Address: 180011d30   Size: 98 bytes
// Mangled: ?CheckForUpdates@UIDisplayView@ImagingEngine@@MEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual bool __cdecl ImagingEngine::UIDisplayView::CheckForUpdates(void) __ptr64 */

bool __thiscall ImagingEngine::UIDisplayView::CheckForUpdates(UIDisplayView *this)

{
  char cVar1;
  undefined1 uVar2;
  
  if (*(char *)((longlong)&this->field_0x230 + 2) != '\0') {
    return false;
  }
  cVar1 = (**(code **)(*(longlong *)this->pad_0x0 + 0x30))();
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*(longlong *)this->field_0x220 + 0x78))();
    return (bool)uVar2;
  }
  InvalidateRect((HWND)this->field_0x200,(RECT *)0x0,0);
  return true;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::Create
// Address: 180011f58   Size: 232 bytes
// Mangled: ?Create@UIDisplayView@ImagingEngine@@SAXPEAUHWND__@@PEAVNode@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::UIDisplayView::Create(struct HWND__ * __ptr64,class
   ImagingEngine::Node * __ptr64,class ImagingEngine::UIDisplayView * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::UIDisplayView::Create(HWND__ *param_1,Node *param_2,UIDisplayView **param_3)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res18;
  
  pCVar1 = BasePrivate::New(0x260,true);
  local_res18 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    UIDisplayView((UIDisplayView *)pCVar1);
    *(undefined4 *)((longlong)pCVar1->pad_0x230 + 0x20) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__INative__;
    pCVar1->field_0x8 =
         &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__INodeEventReceiver__;
    pCVar1->field_0x10 =
         &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
          _vftable__for__ImagingEngine__MultiThreadedObject__;
    *(undefined ***)((longlong)pCVar1->pad_0x230 + 0x18) =
         &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::_vftable_;
    *(undefined8 *)((longlong)pCVar1->pad_0x230 + 0x28) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res18,pCVar1);
  pCVar1 = local_res18;
  Initialize((UIDisplayView *)local_res18,param_1,param_2);
  *param_3 = (UIDisplayView *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::GetAverageRenderTime
// Address: 180012168   Size: 71 bytes
// Mangled: ?GetAverageRenderTime@UIDisplayView@ImagingEngine@@QEAAMXZ
// ==========================================================================
/* public: float __cdecl ImagingEngine::UIDisplayView::GetAverageRenderTime(void) __ptr64 */

float __thiscall ImagingEngine::UIDisplayView::GetAverageRenderTime(UIDisplayView *this)

{
  if (this->field_0x1b0 == 0) {
    return 1.0;
  }
  return (float)((double)this->field_0x1d0 / (double)(ulonglong)this->field_0x1b0);
}

// ==========================================================================
// ImagingEngine::UIDisplayView::GetBounds
// Address: 1800121f0   Size: 37 bytes
// Mangled: ?GetBounds@UIDisplayView@ImagingEngine@@UEAA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4BoundsType@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::UIDisplayView::GetBounds(enum API::BoundsType) __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::UIDisplayView::GetBounds
          (UIDisplayView *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,
          BoundsType param_1)

{
  (**(code **)(*(longlong *)this->field_0x220 + 0x50))();
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::GetClientRect
// Address: 18001221c   Size: 46 bytes
// Mangled: ?GetClientRect@UIDisplayView@ImagingEngine@@AEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* private: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::UIDisplayView::GetClientRect(void)const __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::UIDisplayView::GetClientRect
          (UIDisplayView *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__)

{
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = 0;
  __return_storage_ptr__->field_0x8 = 0;
  ::GetClientRect((HWND)this->field_0x200,(LPRECT)__return_storage_ptr__);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::GetDisplayColorManagementEffect
// Address: 1800122f8   Size: 62 bytes
// Mangled: ?GetDisplayColorManagementEffect@UIDisplayView@ImagingEngine@@AEBAXPEAPEAVDisplayColorManagementEffect@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::UIDisplayView::GetDisplayColorManagementEffect(class
   ImagingEngine::DisplayColorManagementEffect * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::GetDisplayColorManagementEffect
          (UIDisplayView *this,DisplayColorManagementEffect **param_1)

{
  DisplayColorManagementEffect *pDVar1;
  DisplayColorManagementEffect *local_res8 [4];
  
  local_res8[0] = (DisplayColorManagementEffect *)0x0;
  (**(code **)(*(longlong *)this->pad_0x0 + 0x60))(this,local_res8);
  pDVar1 = local_res8[0];
  local_res8[0] = (DisplayColorManagementEffect *)0x0;
  *param_1 = pDVar1;
  Base::PtrRef<ImagingEngine::IEffectNative>::Release
            ((PtrRef<ImagingEngine::IEffectNative> *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::GetEffectGraph
// Address: 180012390   Size: 19 bytes
// Mangled: ?GetEffectGraph@UIDisplayView@ImagingEngine@@UEBAXPEAPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::UIDisplayView::GetEffectGraph(class
   ImagingEngine::Node * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::UIDisplayView::GetEffectGraph(UIDisplayView *this,Node **param_1)

{
  (**(code **)(*(longlong *)this->field_0x220 + 0x20))();
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::GetRenderFormatPreferences
// Address: 1800124f0   Size: 19 bytes
// Mangled: ?GetRenderFormatPreferences@UIDisplayView@ImagingEngine@@UEBAXPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::UIDisplayView::GetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::GetRenderFormatPreferences
          (UIDisplayView *this,RenderFormatPreferences *param_1)

{
  (**(code **)(*(longlong *)this->field_0x220 + 0x38))();
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::GetUIBlendNode
// Address: 180012568   Size: 46 bytes
// Mangled: ?GetUIBlendNode@UIDisplayView@ImagingEngine@@AEBAPEAVNode@2@XZ
// ==========================================================================
/* private: class ImagingEngine::Node * __ptr64 __cdecl
   ImagingEngine::UIDisplayView::GetUIBlendNode(void)const __ptr64 */

Node * __thiscall ImagingEngine::UIDisplayView::GetUIBlendNode(UIDisplayView *this)

{
  Node *pNVar1;
  Node *local_res10 [3];
  
  local_res10[0] = (Node *)0x0;
  View::GetEffectGraph((View *)this,local_res10);
  pNVar1 = local_res10[0];
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)local_res10);
  return pNVar1;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::HandleDeviceChange
// Address: 180012760   Size: 90 bytes
// Mangled: ?HandleDeviceChange@UIDisplayView@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine::UIDisplayView::HandleDeviceChange(void) __ptr64 */

void __thiscall ImagingEngine::UIDisplayView::HandleDeviceChange(UIDisplayView *this)

{
  longlong lVar1;
  int in_R8D;
  CCritSecLock local_18;
  
  lVar1 = this->field_0x228;
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)(lVar1 + 0x18),SUB41(in_R8D,0))
  ;
  ATL::
  CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
  ::SetCount((CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
              *)(lVar1 + 0x40),0,in_R8D);
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  *(undefined1 *)(lVar1 + 0x88) = 0;
  View::HandleDeviceChange((View *)this);
  *(undefined1 *)((longlong)&this->field_0x230 + 1) = 0;
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::HitTest
// Address: 1800127d0   Size: 117 bytes
// Mangled: ?HitTest@UIDisplayView@ImagingEngine@@UEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@MPEAPEAUIEffectNative@2@PEAUEffectInfo@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::UIDisplayView::HitTest(struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,float,struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64,struct ImagingEngine::EffectInfo * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::HitTest
          (UIDisplayView *this,PointT<ImagingEngine::IntegerTypes> *param_1,float param_2,
          IEffectNative **param_3,EffectInfo *param_4)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 local_res8;
  
  plVar1 = (longlong *)this->field_0x220;
  local_res8 = *(undefined8 *)param_1;
  pcVar2 = *(code **)(*plVar1 + 0x58);
  PointT<ImagingEngine::IntegerTypes>::operator+=
            ((PointT<ImagingEngine::IntegerTypes> *)&local_res8,
             (tagPOINT *)((longlong)&this->field_0x208 + 4));
  (*pcVar2)(plVar1,&local_res8,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::Initialize
// Address: 180012b40   Size: 369 bytes
// Mangled: ?Initialize@UIDisplayView@ImagingEngine@@AEAAXPEAUHWND__@@PEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::UIDisplayView::Initialize(struct HWND__ * __ptr64,class
   ImagingEngine::Node * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::Initialize(UIDisplayView *this,HWND__ *param_1,Node *param_2)

{
  DisplayColorManagementEffect *pDVar1;
  uint uVar2;
  DWORD DVar3;
  Node *local_res8;
  Node *local_res10;
  DisplayColorManagementEffect *local_res20;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  this->field_0x200 = param_1;
  uVar2 = GetWindowLongW(param_1,-0x14);
  *(byte *)&this->field_0x208 = (byte)(uVar2 >> 0x16) & 1;
  BridgeEffect::Create
            ((BridgeEffect **)&this->field_0x228,
             *(int *)((longlong)
                      &Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x58
                     + 4));
  local_res10 = (Node *)0x0;
  Node::Create((IEffectNative *)this->field_0x228,&local_res10);
  local_res8 = (Node *)0x0;
  View::CreateBlendNode(&local_res8);
  Node::SetInput(local_res8,1,local_res10);
  DVar3 = GetSysColor(5);
  _local_28 = CONCAT44((&DAT_18019c0e0)[(DVar3 & 0xffff) >> 8],(&DAT_18019c0e0)[(byte)DVar3]);
  _uStack_20 = CONCAT44(0x3f800000,(&DAT_18019c0e0)[DVar3 >> 0x10 & 0xff]);
  View::Initialize((View *)this,local_res8,(ColorF *)&local_28);
  local_res20 = (DisplayColorManagementEffect *)0x0;
  DisplayColorManagementEffect::Create(&local_res20);
  pDVar1 = local_res20;
  (**(code **)(*(longlong *)this->pad_0x0 + 0x68))(this,local_res20);
  RenderView::Create(this,param_2,(RenderView **)&this->field_0x220);
  InvalidateRect((HWND)this->field_0x200,(RECT *)0x0,0);
  if (pDVar1 != (DisplayColorManagementEffect *)0x0) {
    (*pDVar1->vftable->_o__purecall_0x10)(pDVar1);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res10);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay
// Address: 180012e78   Size: 952 bytes
// Mangled: ?MultipleMonitorRenderAndDisplay@UIDisplayView@ImagingEngine@@AEAA_NAEBVMonitorInfo@2@AEBVRegion@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay(class
   ImagingEngine::MonitorInfo const & __ptr64,class ImagingEngine::Region const & __ptr64) __ptr64
    */

bool __thiscall
ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay
          (UIDisplayView *this,MonitorInfo *param_1,Region *param_2)

{
  PointT<ImagingEngine::IntegerTypes> *this_00;
  int *piVar1;
  HWND hWnd;
  bool bVar2;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  undefined4 *puVar4;
  HDC hdc;
  NodeMap *pNVar5;
  HRGN hrgnDst;
  uint uVar6;
  HRGN hrgnDst_00;
  undefined1 auStackY_d8 [32];
  Region local_98;
  Region local_88;
  RegionHandle local_78 [2];
  RectT<ImagingEngine::IntegerTypes> local_58;
  RectT<ImagingEngine::IntegerTypes> local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_d8;
  PerfRenderEnd(this);
  if (*(char *)&this->field_0x1d8 == '\0') {
    Base::Stopwatch::Start((Stopwatch *)&this->field_0x1e0);
    *(undefined1 *)&this->field_0x1d8 = 1;
  }
  uVar6 = 0xffffffff;
  if (*(char *)&param_1->field_0x20 == '\0') {
    this->pad_0x128[0x24] = 1;
  }
  else {
    uVar6 = *(uint *)((longlong)&param_1->field_0x20 + 4);
    if ((1 < *(uint *)&param_1->field_0x8) && (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0)) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_ENGINE_PERF_TRACE_GUID,5,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),
                 '\0');
    }
  }
  bVar2 = View::SetDevice((View *)this,uVar6);
  if (bVar2) {
    local_78[0].pad_0x0 = (undefined1  [8])&Base::RefCountBase::_vftable_;
    hrgnDst_00 = (HRGN)param_2->field_0x8;
    local_78[0].field_0x8 = hrgnDst_00;
    pRVar3 = GetClientRect(this,&local_48);
    Region::Region(&local_88,pRVar3);
    this_00 = (PointT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x208 + 4);
    piVar1 = (int *)((longlong)&this->field_0x210 + 4);
    if ((*(int *)this_00 != *piVar1) || (*(int *)&this->field_0x210 != *(int *)&this->field_0x218))
    {
      pRVar3 = GetClientRect(this,&local_58);
      bVar2 = RegionHandle::operator!=(local_78,pRVar3);
      if (bVar2) {
        bVar2 = CanUseScrollWindow(this);
        if (bVar2) {
          ScrollWindowEx((HWND)this->field_0x200,*(int *)this_00 - *piVar1,
                         *(int *)&this->field_0x210 - *(int *)&this->field_0x218,(RECT *)0x0,
                         (RECT *)0x0,local_88.field_0x8,(LPRECT)0x0,0);
          if (*(char *)((longlong)&this->field_0x230 + 3) != '\0') {
            puVar4 = (undefined4 *)
                     PointT<ImagingEngine::IntegerTypes>::operator-(this_00,(tagPOINT *)&local_98);
            local_58.pad_0x0._0_4_ = *puVar4;
            local_58.pad_0x0._4_4_ = puVar4[1];
            hWnd = (HWND)this->field_0x200;
            local_58.field_0x8 = &local_88;
            hdc = GetDC(hWnd);
            EnumDisplayMonitors(hdc,(LPCRECT)0x0,MultiMonitorScrollInvalidator::EnumDisplayCallback,
                                (LPARAM)&local_58);
            if (hdc != (HDC)0x0) {
              ReleaseDC(hWnd,hdc);
            }
          }
          hrgnDst_00 = local_78[0].field_0x8;
          CombineRgn(local_88.field_0x8,local_88.field_0x8,local_78[0].field_0x8,2);
        }
        else {
          hrgnDst_00 = local_78[0].field_0x8;
        }
        CombineRgn(hrgnDst_00,local_88.field_0x8,(HRGN)0x0,5);
      }
      else {
        hrgnDst_00 = local_78[0].field_0x8;
      }
    }
    *(undefined8 *)this_00 = *(undefined8 *)piVar1;
    uVar6 = *(uint *)&param_1->field_0x8;
    while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
      pNVar5 = ATL::
               CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
               ::operator[]((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                             *)param_1,(ulonglong)uVar6);
      pRVar3 = (RectT<ImagingEngine::IntegerTypes> *)&pNVar5->field_0x8;
      bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(pRVar3);
      if (!bVar2) {
        Region::Region(&local_98,pRVar3);
        CombineRgn(local_98.field_0x8,local_98.field_0x8,hrgnDst_00,1);
        bVar2 = RegionHandle::IsEmpty((RegionHandle *)&local_98);
        if (!bVar2) {
          pNVar5 = ATL::
                   CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                   ::operator[]((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                                 *)param_1,(ulonglong)uVar6);
          SetColorManagementFor(this,*(HMONITOR__ **)pNVar5->pad_0x0);
          RenderAndDisplay(this,&local_98);
        }
        Region::~Region(&local_98);
      }
    }
    hrgnDst = CreateRectRgn(0,0,0,0);
    local_98.pad_0x0 = (undefined1  [8])&Region::_vftable_;
    local_98.field_0x8 = hrgnDst;
    CombineRgn(hrgnDst,hrgnDst_00,(HRGN)0x0,5);
    CombineRgn(hrgnDst,hrgnDst,(HRGN)param_1->field_0x40,1);
    bVar2 = RegionHandle::IsEmpty((RegionHandle *)&local_98);
    if (!bVar2) {
      pNVar5 = ATL::
               CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
               ::operator[]((CAtlArray<ImagingEngine::EffectGraphCopier::NodeMap,ATL::CElementTraits<ImagingEngine::EffectGraphCopier::NodeMap>_>
                             *)param_1,0);
      SetColorManagementFor(this,*(HMONITOR__ **)pNVar5->pad_0x0);
      RenderAndDisplay(this,&local_98);
    }
    Region::~Region(&local_98);
    Region::~Region(&local_88);
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::Paint
// Address: 180013294   Size: 1033 bytes
// Mangled: ?Paint@UIDisplayView@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine::UIDisplayView::Paint(void) __ptr64 */

bool __thiscall ImagingEngine::UIDisplayView::Paint(UIDisplayView *this)

{
  undefined1 auVar1 [8];
  long lVar2;
  HWND hWnd;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  char cVar6;
  BOOL BVar7;
  uint dwNewLong;
  undefined1 auStack_158 [32];
  long local_138 [2];
  undefined8 local_130;
  Region local_128;
  SaveValue<bool> local_118;
  CComCritSecLock<ATL::CComCriticalSection> local_108;
  SaveValue<bool> local_f8;
  HWND local_e8;
  uint local_e0;
  HWND local_d8;
  tagPAINTSTRUCT local_d0;
  MonitorInfo local_88;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_158;
  BVar7 = IsWindow((HWND)this->field_0x200);
  if (BVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffa);
  }
  hWnd = (HWND)this->field_0x200;
  local_e8 = hWnd;
  dwNewLong = GetWindowLongW(hWnd,-0x14);
  local_e0 = dwNewLong;
  SetWindowLongW(hWnd,-0x14,dwNewLong & 0xffbfffff);
  RenderView::RenderViewLock::RenderViewLock
            ((RenderViewLock *)&local_108,(RenderView *)this->field_0x220);
  MonitorInfo::MonitorInfo(&local_88,(HWND__ *)this->field_0x200);
  Region::Region(&local_128);
  GetUpdateRgn((HWND)this->field_0x200,local_128.field_0x8,0);
  local_d8 = (HWND)this->field_0x200;
  BeginPaint(local_d8,&local_d0);
  if (((int)local_88.field_0x8 == 0) ||
     (bVar5 = RegionHandle::IsEmpty((RegionHandle *)&local_128), bVar5)) {
    bVar5 = Engine::IsViewSuspended
                      (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
    if ((bVar5) || (bVar5 = true, *(char *)(*(longlong *)(this->field_0x220 + 0x18) + 0x18) != '\0')
       ) {
      bVar5 = false;
    }
    EndPaint(local_d8,&local_d0);
    Region::~Region(&local_128);
    MonitorInfo::~MonitorInfo(&local_88);
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              (&local_108);
    SetWindowLongW(hWnd,-0x14,dwNewLong);
    return bVar5;
  }
  auVar1 = (undefined1  [8])((longlong)this->pad_0x128 + 0x24);
  local_118.field_0x8._0_1_ = *(undefined1 *)auVar1;
  local_118.pad_0x0 = auVar1;
  bVar5 = View::ResetDeviceIfLost((View *)this);
  if (!bVar5) {
    *(undefined1 *)auVar1 = 1;
  }
  if (*(char *)&this->field_0x230 == '\0') {
    if (*(char *)((longlong)&this->field_0x230 + 1) == '\0') {
      if (*(char *)(*(longlong *)(this->field_0x220 + 0x18) + 0x18) == '\0') goto LAB_18001340a;
      goto LAB_1800134d5;
    }
  }
  else {
LAB_18001340a:
    *(undefined1 *)&this->field_0x230 = 0;
    if ((*(char *)((longlong)&this->field_0x230 + 1) != '\0') &&
       (*(char *)(this->field_0x228 + 0x88) == '\0')) {
      this->pad_0x128[0x3d] = 1;
    }
    local_f8.pad_0x0 = (undefined1  [8])((longlong)&this->field_0x230 + 2);
    local_f8.field_0x8._0_1_ = *(undefined1 *)local_f8.pad_0x0;
    *(undefined1 *)local_f8.pad_0x0 = 1;
    puVar3 = (undefined8 *)this->field_0x228;
    puVar4 = (undefined8 *)puVar3[2];
    if (puVar4 != (undefined8 *)0x0) {
      local_130 = 0;
      (**(code **)*puVar3)(puVar3,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_130);
      local_138[0] = 0;
      (**(code **)*puVar4)(puVar4,local_130,local_138);
      if (local_138[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_138[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_130);
    }
    (**(code **)(*(longlong *)this->pad_0x0 + 0x30))(this);
    *(undefined1 *)(this->field_0x220 + 0x1d8) = 0;
    Base::SaveValue<bool>::~SaveValue<bool>(&local_f8);
LAB_1800134d5:
    if (*(char *)((longlong)&this->field_0x230 + 1) == '\0') goto LAB_18001357f;
  }
  bVar5 = MultipleMonitorRenderAndDisplay(this,&local_88,&local_128);
  if (!bVar5) {
    InvalidateRect((HWND)this->field_0x200,(RECT *)0x0,0);
    Base::SaveValue<bool>::~SaveValue<bool>(&local_118);
    EndPaint(local_d8,&local_d0);
    Region::~Region(&local_128);
    MonitorInfo::~MonitorInfo(&local_88);
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              (&local_108);
    SetWindowLongW(hWnd,-0x14,dwNewLong);
    return false;
  }
  GetWindowRect((HWND)this->field_0x200,(LPRECT)&this->field_0x238);
LAB_18001357f:
  lVar2 = *(long *)((longlong)&this->field_0x230 + 4);
  if (lVar2 < 0) {
    *(undefined4 *)((longlong)&this->field_0x230 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  cVar6 = (**(code **)(*(longlong *)this->field_0x220 + 0x78))();
  Base::SaveValue<bool>::~SaveValue<bool>(&local_118);
  EndPaint(local_d8,&local_d0);
  Region::~Region(&local_128);
  MonitorInfo::~MonitorInfo(&local_88);
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            (&local_108);
  SetWindowLongW(hWnd,-0x14,dwNewLong);
  return cVar6 == '\0';
}

// ==========================================================================
// ImagingEngine::UIDisplayView::PerfRenderEnd
// Address: 180013724   Size: 180 bytes
// Mangled: ?PerfRenderEnd@UIDisplayView@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine::UIDisplayView::PerfRenderEnd(void) __ptr64 */

void __thiscall ImagingEngine::UIDisplayView::PerfRenderEnd(UIDisplayView *this)

{
  undefined8 *this_00;
  CNode *pCVar1;
  CNode *in_R9;
  double dVar2;
  double dVar3;
  
  if (*(char *)&this->field_0x1d8 != '\0') {
    dVar2 = Base::Stopwatch::GetRunningSeconds((Stopwatch *)&this->field_0x1e0);
    if (dVar2 < 1.0) {
      this_00 = &this->field_0x1a0;
      if (0x19 < (ulonglong)this->field_0x1b0) {
        dVar3 = ATL::CAtlList<double,ATL::CElementTraits<double>_>::RemoveHead
                          ((CAtlList<double,ATL::CElementTraits<double>_> *)this_00);
        this->field_0x1d0 = (double)this->field_0x1d0 - dVar3;
      }
      pCVar1 = ATL::CAtlList<double,ATL::CElementTraits<double>_>::NewNode
                         ((CAtlList<double,ATL::CElementTraits<double>_> *)this_00,dVar2,
                          (CNode *)this->field_0x1a8,in_R9);
      if ((undefined8 *)this->field_0x1a8 == (undefined8 *)0x0) {
        *this_00 = pCVar1;
      }
      else {
        *(undefined8 *)this->field_0x1a8 = pCVar1;
      }
      this->field_0x1a8 = pCVar1;
      this->field_0x1d0 = dVar2 + (double)this->field_0x1d0;
    }
    *(undefined1 *)&this->field_0x1d8 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderAndDisplay
// Address: 180013c34   Size: 279 bytes
// Mangled: ?RenderAndDisplay@UIDisplayView@ImagingEngine@@AEAAXAEBVRegion@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::UIDisplayView::RenderAndDisplay(class ImagingEngine::Region
   const & __ptr64) __ptr64 */

void __thiscall ImagingEngine::UIDisplayView::RenderAndDisplay(UIDisplayView *this,Region *param_1)

{
  PointT<ImagingEngine::IntegerTypes> *pPVar1;
  longlong lVar2;
  DisplayCallback *pDVar3;
  undefined1 auVar4 [8];
  ImagingDevice *pIVar5;
  RectT<ImagingEngine::IntegerTypes> *pRVar6;
  undefined1 auStackY_78 [32];
  int local_48 [2];
  DisplayCallback *local_40;
  RectT<ImagingEngine::IntegerTypes> local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_78;
  local_40 = (DisplayCallback *)0x0;
  pIVar5 = Engine::GetDevice(*(uint *)&this->field_0x20);
  pRVar6 = RegionHandle::GetBounds((RegionHandle *)param_1,&local_38);
  pPVar1 = (PointT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x208 + 4);
  DisplayCallback::Create((HWND__ *)this->field_0x200,pPVar1,pRVar6,pIVar5,&local_40);
  local_48[0] = 0;
  local_38.pad_0x0 = (undefined1  [8])0x0;
  TileGrid::ConvertRegionToGridRects
            (*(TileGrid **)(this->field_0x228 + 0x60),param_1,pPVar1,
             (RectT<ImagingEngine::IntegerTypes> **)&local_38,local_48);
  auVar4 = local_38.pad_0x0;
  pDVar3 = local_40;
  View::RenderToCallback
            ((View *)this,(RectT<ImagingEngine::IntegerTypes> *)local_38.pad_0x0,local_48[0],
             (IViewCallbackNative *)local_40,false);
  lVar2 = pDVar3->field_0x28;
  if (*(char *)(lVar2 + 0x20) != '\0') {
    (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x20))
              (*(longlong **)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 0x18));
  }
  if (auVar4 != (undefined1  [8])0x0) {
    BasePrivate::Delete((void *)auVar4);
  }
  (*pDVar3->vftable->_o__purecall_0x10)(pDVar3);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderFinished
// Address: 180013d54   Size: 326 bytes
// Mangled: ?RenderFinished@UIDisplayView@ImagingEngine@@IEAAXJAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@AEBUViewContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::UIDisplayView::RenderFinished(long,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::ViewContext const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::RenderFinished
          (UIDisplayView *this,long param_1,PointT<ImagingEngine::IntegerTypes> *param_2,
          ViewContext *param_3)

{
  longlong lVar1;
  bool bVar2;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  int *piVar4;
  byte bVar5;
  undefined1 auStack_68 [32];
  Region local_48;
  RectT<ImagingEngine::IntegerTypes> local_30;
  RectT<ImagingEngine::IntegerTypes> local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_68;
  *(long *)((longlong)&this->field_0x230 + 4) = param_1;
  *(undefined8 *)((longlong)&this->field_0x210 + 4) = *(undefined8 *)param_2;
  *(undefined1 *)&this->field_0x230 = 1;
  bVar5 = (byte)((uint)param_1 >> 0x1f) ^ 1;
  *(byte *)((longlong)&this->field_0x230 + 1) = bVar5;
  if (bVar5 != 0) {
    (**(code **)(**(longlong **)(param_3[1].pad_0x30 + 8) + 0x38))
              (*(longlong **)(param_3[1].pad_0x30 + 8),this->field_0x120);
  }
  if (*(char *)((longlong)&this->field_0x230 + 1) != '\0') {
    lVar1 = this->field_0x228;
    local_30.pad_0x0 = *(undefined1 (*) [8])(lVar1 + 0x78);
    local_30.field_0x8 = *(undefined8 *)(lVar1 + 0x80);
    if (*(char *)(lVar1 + 0x88) != '\0') {
      pRVar3 = GetClientRect(this,&local_20);
      Region::Region(&local_48,pRVar3);
      piVar4 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-(param_2);
      RectT<ImagingEngine::IntegerTypes>::OffsetRect(&local_30,*piVar4,piVar4[1]);
      RegionHandle::Subtract((RegionHandle *)&local_48,&local_30);
      bVar2 = RegionHandle::IsEmpty((RegionHandle *)&local_48);
      if (bVar2) {
        InvalidateRect((HWND)this->field_0x200,(RECT *)0x0,0);
      }
      else {
        InvalidateRgn((HWND)this->field_0x200,local_48.field_0x8,0);
      }
      Region::~Region(&local_48);
      return;
    }
  }
  InvalidateRect((HWND)this->field_0x200,(RECT *)0x0,0);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::SetColorManagementEnabled
// Address: 180013f74   Size: 165 bytes
// Mangled: ?SetColorManagementEnabled@UIDisplayView@ImagingEngine@@QEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::UIDisplayView::SetColorManagementEnabled(bool) __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::SetColorManagementEnabled(UIDisplayView *this,bool param_1)

{
  undefined8 *puVar1;
  DisplayColorManagementEffect *pDVar2;
  long local_res10 [2];
  undefined8 local_res18;
  DisplayColorManagementEffect *local_res20;
  
  local_res20 = (DisplayColorManagementEffect *)0x0;
  GetDisplayColorManagementEffect(this,&local_res20);
  pDVar2 = local_res20;
  if ((bool)*(char *)&local_res20->field_0x40 != param_1) {
    *(bool *)&local_res20->field_0x40 = param_1;
    puVar1 = *(undefined8 **)&local_res20->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18 = 0;
      (*local_res20->vftable->_o__purecall)
                (local_res20,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    }
  }
  (*pDVar2->vftable->_o__purecall_0x10)(pDVar2);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::SetColorManagementFor
// Address: 1800140a0   Size: 113 bytes
// Mangled: ?SetColorManagementFor@UIDisplayView@ImagingEngine@@IEAAXPEAUHMONITOR__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::UIDisplayView::SetColorManagementFor(struct HMONITOR__ *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::SetColorManagementFor(UIDisplayView *this,HMONITOR__ *param_1)

{
  DisplayColorManagementEffect *pDVar1;
  DisplayColorManagementEffect *local_res10;
  
  local_res10 = (DisplayColorManagementEffect *)0x0;
  GetDisplayColorManagementEffect(this,&local_res10);
  pDVar1 = local_res10;
  if ((HMONITOR__ *)local_res10->field_0x38 != param_1) {
    local_res10->field_0x38 = param_1;
    EffectGraphCopier::EffectChanged
              ((EffectGraphCopier *)&this->field_0x28,(Node *)this->field_0x180);
    (**(code **)(*(longlong *)this->pad_0x0 + 0x30))(this);
  }
  (*pDVar1->vftable->_o__purecall_0x10)(pDVar1);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::SetEffectGraph
// Address: 180014140   Size: 19 bytes
// Mangled: ?SetEffectGraph@UIDisplayView@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::UIDisplayView::SetEffectGraph(class
   ImagingEngine::Node * __ptr64) __ptr64 */

void __thiscall ImagingEngine::UIDisplayView::SetEffectGraph(UIDisplayView *this,Node *param_1)

{
  (**(code **)(*(longlong *)this->field_0x220 + 0x28))();
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::SetRenderFormatPreferences
// Address: 180014440   Size: 128 bytes
// Mangled: ?SetRenderFormatPreferences@UIDisplayView@ImagingEngine@@UEAAXPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::UIDisplayView::SetRenderFormatPreferences(struct
   API::IView::RenderFormatPreferences const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::SetRenderFormatPreferences
          (UIDisplayView *this,RenderFormatPreferences *param_1)

{
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  (**(code **)(*(longlong *)this->field_0x220 + 0x40))();
  if (((*(int *)param_1 == 3) && (*(int *)(param_1 + 4) == 3)) && (*(int *)(param_1 + 8) == 3)) {
    local_28 = 0x300000003;
    uStack_20 = 3;
  }
  else {
    local_28 = 0x100000000;
    uStack_20 = 2;
  }
  View::SetRenderFormatPreferences((View *)this,(RenderFormatPreferences *)&local_28);
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::UpdateColorManagement
// Address: 180014600   Size: 197 bytes
// Mangled: ?UpdateColorManagement@UIDisplayView@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::UIDisplayView::UpdateColorManagement(void) __ptr64 */

void __thiscall ImagingEngine::UIDisplayView::UpdateColorManagement(UIDisplayView *this)

{
  undefined8 *lpRect;
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_88 [32];
  tagPOINT local_68;
  int local_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50 [48];
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_88;
  lpRect = &this->field_0x238;
  iVar1 = *(int *)lpRect;
  iStack_5c = *(int *)((longlong)&this->field_0x238 + 4);
  uStack_58 = *(undefined4 *)&this->field_0x240;
  uStack_54 = *(undefined4 *)((longlong)&this->field_0x240 + 4);
  local_60 = iVar1;
  GetWindowRect((HWND)this->field_0x200,(LPRECT)lpRect);
  if ((*(char *)((longlong)&this->field_0x230 + 3) != '\0') &&
     ((*(int *)lpRect != iVar1 || (*(int *)((longlong)&this->field_0x238 + 4) != iStack_5c)))) {
    puVar2 = (undefined4 *)
             PointT<ImagingEngine::IntegerTypes>::operator-
                       ((PointT<ImagingEngine::IntegerTypes> *)lpRect,&local_68);
    local_60 = *puVar2;
    iStack_5c = puVar2[1];
    MultiMonitorMoveInvalidator::MultiMonitorMoveInvalidator
              ((MultiMonitorMoveInvalidator *)local_50,(HWND__ *)this->field_0x200,
               (PointT<ImagingEngine::IntegerTypes> *)&local_60);
    Region::~Region((Region *)(local_50 + 0x20));
  }
  return;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::ViewStateChanged
// Address: 180014730   Size: 38 bytes
// Mangled: ?ViewStateChanged@UIDisplayView@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine::UIDisplayView::ViewStateChanged(void) __ptr64 */

void __thiscall ImagingEngine::UIDisplayView::ViewStateChanged(UIDisplayView *this)

{
  View::ViewStateChanged((View *)this);
                    /* WARNING: Could not recover jumptable at 0x00018001474f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InvalidateRect((HWND)this->field_0x200,(RECT *)0x0,0);
  return;
}

