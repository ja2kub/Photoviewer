// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UIDisplayView
#include "../types.h"

// ==========================================================================
// ImagingEngine__UIDisplayView__UIDisplayView
// Address: 180011020   Size: 215 bytes
// Mangled: ??0UIDisplayView@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__UIDisplayView__UIDisplayView(void) __ptr64 */

UIDisplayView * __thiscall ImagingEngine__UIDisplayView__UIDisplayView(UIDisplayView *self)

{
  View__View((View *)self);
  *(undefined ***)self->pad_0x0 = &ImagingEngine_UIDisplayView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_UIDisplayView___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &ImagingEngine_UIDisplayView___vftable__for__ImagingEngine__MultiThreadedObject__;
  self->field_0x1a0 = 0;
  self->field_0x1a8 = 0;
  self->field_0x1b0 = 0;
  self->field_0x1b8 = 0;
  self->field_0x1c0 = 0;
  *(undefined4 *)&self->field_0x1c8 = 10;
  self->field_0x1d0 = 0;
  *(undefined1 *)&self->field_0x1d8 = 0;
  Base__Stopwatch__Stopwatch((Stopwatch *)&self->field_0x1e0);
  self->field_0x200 = 0;
  *(undefined1 *)&self->field_0x208 = 0;
  *(undefined8 *)((longlong)&self->field_0x208 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x210 + 4) = 0;
  self->field_0x220 = 0;
  self->field_0x228 = 0;
  *(undefined4 *)&self->field_0x230 = 0x1000100;
  *(undefined8 *)((longlong)&self->field_0x230 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x238 + 4) = 0;
  *(undefined4 *)((longlong)&self->field_0x240 + 4) = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__dtor_UIDisplayView
// Address: 180011424   Size: 130 bytes
// Mangled: ??1UIDisplayView@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__UIDisplayView__dtor_UIDisplayView(void) __ptr64 */

void __thiscall ImagingEngine__UIDisplayView__dtor_UIDisplayView(UIDisplayView *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_UIDisplayView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_UIDisplayView___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &ImagingEngine_UIDisplayView___vftable__for__ImagingEngine__MultiThreadedObject__;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x220);
  if ((longlong *)self->field_0x228 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x228 + 0x10))(self->field_0x228);
    self->field_0x228 = 0;
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x220);
  ATL__CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int__RemoveAll
            ((CAtlList__unsigned_int_ATL_CElementTraits_unsigned_int *)&self->field_0x1a0);
  View__dtor_View((View *)self);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 180011700   Size: 9 bytes
// Mangled: ??_EUIDisplayView@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__UIDisplayView::`vector deleting
   destructor'Gh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UIDisplayView___vector_deleting_destructor__adjustor_16__
          (UIDisplayView *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__UIDisplayView___vector_deleting_destructor_((UIDisplayView *)&self[-1].field_0x238,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayView::GhidraQ_vector_deleting_destructor
// Address: 180011968   Size: 52 bytes
// Mangled: ??_EUIDisplayView@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__UIDisplayView::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__UIDisplayView___vector_deleting_destructor_(UIDisplayView *self,uint param_1)

{
  UIDisplayView__dtor_UIDisplayView(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x248);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__CanUseScrollWindow
// Address: 180011a18   Size: 126 bytes
// Mangled: ?CanUseScrollWindow@UIDisplayView@ImagingEngine@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine__UIDisplayView__CanUseScrollWindow(void) __ptr64 */

bool __thiscall ImagingEngine__UIDisplayView__CanUseScrollWindow(UIDisplayView *self)

{
  ImagingDevice *pIVar1;
  bool bVar2;
  
  pIVar1 = Engine__GetDevice(*(uint *)&self->field_0x20);
  if (*(char *)(*(longlong *)pIVar1->pad_0x0 + 0x68) == '\0') {
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4)
        < DAT_1801d8f7c) {
      _Init_thread_header(&DAT_1801d8f7c);
      if (DAT_1801d8f7c == -1) {
        DAT_1801d8f80 = Base__OS__IsVistaOrGreater();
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
// ImagingEngine__UIDisplayView__CheckForUpdates
// Address: 180011d30   Size: 98 bytes
// Mangled: ?CheckForUpdates@UIDisplayView@ImagingEngine@@MEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual bool __cdecl ImagingEngine__UIDisplayView__CheckForUpdates(void) __ptr64 */

bool __thiscall ImagingEngine__UIDisplayView__CheckForUpdates(UIDisplayView *self)

{
  char cVar1;
  undefined1 uVar2;
  
  if (*(char *)((longlong)&self->field_0x230 + 2) != '\0') {
    return false;
  }
  cVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x30))((void *)(self->pad_0x0));
  if (cVar1 == '\0') {
    uVar2 = (**(code **)(*(longlong *)self->field_0x220 + 0x78))((void *)(self->field_0x220));
    return (bool)uVar2;
  }
  InvalidateRect((HWND)self->field_0x200,(RECT *)0x0,0);
  return true;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__Create
// Address: 180011f58   Size: 232 bytes
// Mangled: ?Create@UIDisplayView@ImagingEngine@@SAXPEAUHWND__@@PEAVNode@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__UIDisplayView__Create(struct HWND__ * __ptr64,class
   ImagingEngine__Node * __ptr64,class ImagingEngine__UIDisplayView * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__UIDisplayView__Create(HWND__ *param_1,Node *param_2,UIDisplayView **param_3)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res18;
  
  pCVar1 = BasePrivate__New(0x260,true);
  local_res18 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ImagingEngine__UIDisplayView__UIDisplayView((UIDisplayView *)pCVar1);
    *(undefined4 *)((longlong)pCVar1->pad_0x230 + 0x20) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_UIDisplayView___vftable__for__ImagingEngine__INative__;
    pCVar1->field_0x8 =
         &ImagingEngine_UIDisplayView___vftable__for__ImagingEngine__INodeEventReceiver__;
    pCVar1->field_0x10 =
         &ImagingEngine_UIDisplayView___vftable__for__ImagingEngine__MultiThreadedObject__;
    *(undefined ***)((longlong)pCVar1->pad_0x230 + 0x18) =
         &NativeObject__ImagingEngine_UIDisplayView_Base_RefCountBase___vftable_;
    *(undefined8 *)((longlong)pCVar1->pad_0x230 + 0x28) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res18,pCVar1);
  pCVar1 = local_res18;
  ImagingEngine__UIDisplayView__Initialize((UIDisplayView *)local_res18,param_1,param_2);
  *param_3 = (UIDisplayView *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__GetAverageRenderTime
// Address: 180012168   Size: 71 bytes
// Mangled: ?GetAverageRenderTime@UIDisplayView@ImagingEngine@@QEAAMXZ
// ==========================================================================
/* public: float __cdecl ImagingEngine__UIDisplayView__GetAverageRenderTime(void) __ptr64 */

float __thiscall ImagingEngine__UIDisplayView__GetAverageRenderTime(UIDisplayView *self)

{
  if (self->field_0x1b0 == 0) {
    return 1.0;
  }
  return (float)((double)self->field_0x1d0 / (double)(ulonglong)self->field_0x1b0);
}

// ==========================================================================
// ImagingEngine__UIDisplayView__GetBounds
// Address: 1800121f0   Size: 37 bytes
// Mangled: ?GetBounds@UIDisplayView@ImagingEngine@@UEAA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4BoundsType@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__UIDisplayView__GetBounds(enum API__BoundsType) __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__UIDisplayView__GetBounds
          (UIDisplayView *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__,
          BoundsType param_1)

{
  (**(code **)(*(longlong *)self->field_0x220 + 0x50))((void *)(self->field_0x220),__return_storage_ptr__,param_1);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__GetClientRect
// Address: 18001221c   Size: 46 bytes
// Mangled: ?GetClientRect@UIDisplayView@ImagingEngine@@AEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* private: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__UIDisplayView__GetClientRect(void)const __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__UIDisplayView__GetClientRect
          (UIDisplayView *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__)

{
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = 0;
  __return_storage_ptr__->field_0x8 = 0;
  ::GetClientRect((HWND)self->field_0x200,(LPRECT)__return_storage_ptr__);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__GetDisplayColorManagementEffect
// Address: 1800122f8   Size: 62 bytes
// Mangled: ?GetDisplayColorManagementEffect@UIDisplayView@ImagingEngine@@AEBAXPEAPEAVDisplayColorManagementEffect@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__UIDisplayView__GetDisplayColorManagementEffect(class
   ImagingEngine__DisplayColorManagementEffect * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__GetDisplayColorManagementEffect
          (UIDisplayView *self,DisplayColorManagementEffect **param_1)

{
  DisplayColorManagementEffect *pDVar1;
  DisplayColorManagementEffect *local_res8 [4];
  
  local_res8[0] = (DisplayColorManagementEffect *)0x0;
  (**(code **)(*(longlong *)self->pad_0x0 + 0x60))(self,local_res8);
  pDVar1 = local_res8[0];
  local_res8[0] = (DisplayColorManagementEffect *)0x0;
  *param_1 = pDVar1;
  Base__PtrRef__ImagingEngine_IEffectNative__Release
            ((PtrRef__ImagingEngine_IEffectNative *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__GetEffectGraph
// Address: 180012390   Size: 19 bytes
// Mangled: ?GetEffectGraph@UIDisplayView@ImagingEngine@@UEBAXPEAPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__UIDisplayView__GetEffectGraph(class
   ImagingEngine__Node * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__UIDisplayView__GetEffectGraph(UIDisplayView *self,Node **param_1)

{
  (**(code **)(*(longlong *)self->field_0x220 + 0x20))((void *)(self->field_0x220),param_1);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__GetRenderFormatPreferences
// Address: 1800124f0   Size: 19 bytes
// Mangled: ?GetRenderFormatPreferences@UIDisplayView@ImagingEngine@@UEBAXPEAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__UIDisplayView__GetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__GetRenderFormatPreferences
          (UIDisplayView *self,RenderFormatPreferences *param_1)

{
  (**(code **)(*(longlong *)self->field_0x220 + 0x38))((void *)(self->field_0x220),param_1);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__GetUIBlendNode
// Address: 180012568   Size: 46 bytes
// Mangled: ?GetUIBlendNode@UIDisplayView@ImagingEngine@@AEBAPEAVNode@2@XZ
// ==========================================================================
/* private: class ImagingEngine__Node * __ptr64 __cdecl
   ImagingEngine__UIDisplayView__GetUIBlendNode(void)const __ptr64 */

Node * __thiscall ImagingEngine__UIDisplayView__GetUIBlendNode(UIDisplayView *self)

{
  Node *pNVar1;
  Node *local_res10 [3];
  
  local_res10[0] = (Node *)0x0;
  View__GetEffectGraph((View *)self,local_res10);
  pNVar1 = local_res10[0];
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_res10);
  return pNVar1;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__HandleDeviceChange
// Address: 180012760   Size: 90 bytes
// Mangled: ?HandleDeviceChange@UIDisplayView@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine__UIDisplayView__HandleDeviceChange(void) __ptr64 */

void __thiscall ImagingEngine__UIDisplayView__HandleDeviceChange(UIDisplayView *self)

{
  longlong lVar1;
  int in_R8D;
  CCritSecLock local_18;
  
  lVar1 = self->field_0x228;
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)(lVar1 + 0x18),SUB41(in_R8D,0))
  ;
  ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__SetCount((CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
              *)(lVar1 + 0x40),0,in_R8D);
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  *(undefined1 *)(lVar1 + 0x88) = 0;
  View__HandleDeviceChange((View *)self);
  *(undefined1 *)((longlong)&self->field_0x230 + 1) = 0;
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__HitTest
// Address: 1800127d0   Size: 117 bytes
// Mangled: ?HitTest@UIDisplayView@ImagingEngine@@UEAAXAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@MPEAPEAUIEffectNative@2@PEAUEffectInfo@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__UIDisplayView__HitTest(struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,float,struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64,struct ImagingEngine__EffectInfo * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__HitTest
          (UIDisplayView *self,PointT__ImagingEngine_IntegerTypes *param_1,float param_2,
          IEffectNative **param_3,EffectInfo *param_4)

{
  longlong *plVar1;
  code *pcVar2;
  undefined8 local_res8;
  
  plVar1 = (longlong *)self->field_0x220;
  local_res8 = *(undefined8 *)param_1;
  pcVar2 = *(code **)(*plVar1 + 0x58);
  PointT__ImagingEngine_IntegerTypes__operator_plus_assign
            ((PointT__ImagingEngine_IntegerTypes *)&local_res8,
             (tagPOINT *)((longlong)&self->field_0x208 + 4));
  (*pcVar2)(plVar1,&local_res8,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__Initialize
// Address: 180012b40   Size: 369 bytes
// Mangled: ?Initialize@UIDisplayView@ImagingEngine@@AEAAXPEAUHWND__@@PEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__UIDisplayView__Initialize(struct HWND__ * __ptr64,class
   ImagingEngine__Node * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__Initialize(UIDisplayView *self,HWND__ *param_1,Node *param_2)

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
  
  self->field_0x200 = param_1;
  uVar2 = GetWindowLongW(param_1,-0x14);
  *(byte *)&self->field_0x208 = (byte)(uVar2 >> 0x16) & 1;
  BridgeEffect__Create
            ((BridgeEffect **)&self->field_0x228,
             *(int *)((longlong)
                      &Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x58
                     + 4));
  local_res10 = (Node *)0x0;
  Node__Create((IEffectNative *)self->field_0x228,&local_res10);
  local_res8 = (Node *)0x0;
  View__CreateBlendNode(&local_res8);
  Node__SetInput(local_res8,1,local_res10);
  DVar3 = GetSysColor(5);
  _local_28 = CONCAT44((&DAT_18019c0e0)[(DVar3 & 0xffff) >> 8],(&DAT_18019c0e0)[(byte)DVar3]);
  _uStack_20 = CONCAT44(0x3f800000,(&DAT_18019c0e0)[DVar3 >> 0x10 & 0xff]);
  View__Initialize((View *)self,local_res8,(ColorF *)&local_28);
  local_res20 = (DisplayColorManagementEffect *)0x0;
  DisplayColorManagementEffect__Create(&local_res20);
  pDVar1 = local_res20;
  (**(code **)(*(longlong *)self->pad_0x0 + 0x68))(self,local_res20);
  RenderView__Create(self,param_2,(RenderView **)&self->field_0x220);
  InvalidateRect((HWND)self->field_0x200,(RECT *)0x0,0);
  if (pDVar1 != (DisplayColorManagementEffect *)0x0) {
    (*pDVar1->vftable->_o__purecall_0x10)(pDVar1);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res10);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__MultipleMonitorRenderAndDisplay
// Address: 180012e78   Size: 952 bytes
// Mangled: ?MultipleMonitorRenderAndDisplay@UIDisplayView@ImagingEngine@@AEAA_NAEBVMonitorInfo@2@AEBVRegion@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine__UIDisplayView__MultipleMonitorRenderAndDisplay(class
   ImagingEngine__MonitorInfo const & __ptr64,class ImagingEngine__Region const & __ptr64) __ptr64
    */

bool __thiscall
ImagingEngine__UIDisplayView__MultipleMonitorRenderAndDisplay
          (UIDisplayView *self,MonitorInfo *param_1,Region *param_2)

{
  PointT__ImagingEngine_IntegerTypes *this_00;
  int *piVar1;
  HWND hWnd;
  bool bVar2;
  RectT__ImagingEngine_IntegerTypes *pRVar3;
  undefined4 *puVar4;
  HDC hdc;
  NodeMap *pNVar5;
  HRGN hrgnDst;
  uint uVar6;
  HRGN hrgnDst_00;
  undefined1 auStackY_d8[32];
  Region local_98;
  Region local_88;
  RegionHandle local_78 [2];
  RectT__ImagingEngine_IntegerTypes local_58;
  RectT__ImagingEngine_IntegerTypes local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_d8;
  PerfRenderEnd(self);
  if (*(char *)&self->field_0x1d8 == '\0') {
    Base__Stopwatch__Start((Stopwatch *)&self->field_0x1e0);
    *(undefined1 *)&self->field_0x1d8 = 1;
  }
  uVar6 = 0xffffffff;
  if (*(char *)&param_1->field_0x20 == '\0') {
    self->pad_0x128[0x24] = 1;
  }
  else {
    uVar6 = *(uint *)((longlong)&param_1->field_0x20 + 4);
    if ((1 < *(uint *)&param_1->field_0x8) && (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0)) {
      WPP__PrivateTraceEvent
                ((_GUID *)&PIX_ENGINE_PERF_TRACE_GUID,5,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),
                 '\0');
    }
  }
  bVar2 = View__SetDevice((View *)self,uVar6);
  if (bVar2) {
    GhidraArrFill(local_78[0].pad_0x0, (undefined8)&Base__RefCountBase___vftable_, sizeof(local_78[0].pad_0x0));
    hrgnDst_00 = (HRGN)param_2->field_0x8;
    local_78[0].field_0x8 = hrgnDst_00;
    pRVar3 = ImagingEngine__UIDisplayView__GetClientRect(self,&local_48);
    ImagingEngine__Region__Region(&local_88,pRVar3);
    this_00 = (PointT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x208 + 4);
    piVar1 = (int *)((longlong)&self->field_0x210 + 4);
    if ((*(int *)this_00 != *piVar1) || (*(int *)&self->field_0x210 != *(int *)&self->field_0x218))
    {
      pRVar3 = ImagingEngine__UIDisplayView__GetClientRect(self,&local_58);
      bVar2 = RegionHandle__operator_ne(local_78,pRVar3);
      if (bVar2) {
        bVar2 = CanUseScrollWindow(self);
        if (bVar2) {
          ScrollWindowEx((HWND)self->field_0x200,*(int *)this_00 - *piVar1,
                         *(int *)&self->field_0x210 - *(int *)&self->field_0x218,(RECT *)0x0,
                         (RECT *)0x0,local_88.field_0x8,(LPRECT)0x0,0);
          if (*(char *)((longlong)&self->field_0x230 + 3) != '\0') {
            puVar4 = (undefined4 *)
                     ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus(this_00,(tagPOINT *)&local_98);
            GhidraSub((void *)&(local_58.pad_0x0), 0, 4) = *puVar4;
            GhidraSub((void *)&(local_58.pad_0x0), 4, 4) = puVar4[1];
            hWnd = (HWND)self->field_0x200;
            local_58.field_0x8 = &local_88;
            hdc = GetDC(hWnd);
            EnumDisplayMonitors(hdc,(LPCRECT)0x0,ImagingEngine__MultiMonitorScrollInvalidator__EnumDisplayCallback,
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
      pNVar5 = ATL__CAtlArray__ImagingEngine_EffectGraphCopier_NodeMap_ATL_CElementTraits_ImagingEngine_EffectGraphCopier_NodeMap__operator_index((CAtlArray__ImagingEngine_EffectGraphCopier_NodeMap_ATL_CElementTraits_ImagingEngine_EffectGraphCopier_NodeMap
                             *)param_1,(ulonglong)uVar6);
      pRVar3 = (RectT__ImagingEngine_IntegerTypes *)&pNVar5->field_0x8;
      bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty(pRVar3);
      if (!bVar2) {
        ImagingEngine__Region__Region(&local_98,pRVar3);
        CombineRgn(local_98.field_0x8,local_98.field_0x8,hrgnDst_00,1);
        bVar2 = RegionHandle__IsEmpty((RegionHandle *)&local_98);
        if (!bVar2) {
          pNVar5 = ATL__CAtlArray__ImagingEngine_EffectGraphCopier_NodeMap_ATL_CElementTraits_ImagingEngine_EffectGraphCopier_NodeMap__operator_index((CAtlArray__ImagingEngine_EffectGraphCopier_NodeMap_ATL_CElementTraits_ImagingEngine_EffectGraphCopier_NodeMap
                                 *)param_1,(ulonglong)uVar6);
          SetColorManagementFor(self,*(HMONITOR__ **)pNVar5->pad_0x0);
          RenderAndDisplay(self,&local_98);
        }
        Region__dtor_Region(&local_98);
      }
    }
    hrgnDst = CreateRectRgn(0,0,0,0);
    GhidraArrFill(local_98.pad_0x0, (undefined8)&Region___vftable_, sizeof(local_98.pad_0x0));
    local_98.field_0x8 = hrgnDst;
    CombineRgn(hrgnDst,hrgnDst_00,(HRGN)0x0,5);
    CombineRgn(hrgnDst,hrgnDst,(HRGN)param_1->field_0x40,1);
    bVar2 = RegionHandle__IsEmpty((RegionHandle *)&local_98);
    if (!bVar2) {
      pNVar5 = ATL__CAtlArray__ImagingEngine_EffectGraphCopier_NodeMap_ATL_CElementTraits_ImagingEngine_EffectGraphCopier_NodeMap__operator_index((CAtlArray__ImagingEngine_EffectGraphCopier_NodeMap_ATL_CElementTraits_ImagingEngine_EffectGraphCopier_NodeMap
                             *)param_1,0);
      SetColorManagementFor(self,*(HMONITOR__ **)pNVar5->pad_0x0);
      RenderAndDisplay(self,&local_98);
    }
    Region__dtor_Region(&local_98);
    Region__dtor_Region(&local_88);
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__Paint
// Address: 180013294   Size: 1033 bytes
// Mangled: ?Paint@UIDisplayView@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine__UIDisplayView__Paint(void) __ptr64 */

bool __thiscall ImagingEngine__UIDisplayView__Paint(UIDisplayView *self)

{
  undefined8 auVar1;
  long lVar2;
  HWND hWnd;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  char cVar6;
  BOOL BVar7;
  uint dwNewLong;
  undefined1 auStack_158[32];
  long local_138 [2];
  undefined8 local_130;
  Region local_128;
  SaveValue__bool local_118;
  CComCritSecLock__ATL_CComCriticalSection local_108;
  SaveValue__bool local_f8;
  HWND local_e8;
  uint local_e0;
  HWND local_d8;
  tagPAINTSTRUCT local_d0;
  MonitorInfo local_88;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_158;
  BVar7 = IsWindow((HWND)self->field_0x200);
  if (BVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffa);
  }
  hWnd = (HWND)self->field_0x200;
  local_e8 = hWnd;
  dwNewLong = GetWindowLongW(hWnd,-0x14);
  local_e0 = dwNewLong;
  SetWindowLongW(hWnd,-0x14,dwNewLong & 0xffbfffff);
  RenderView__RenderViewLock__RenderViewLock
            ((RenderViewLock *)&local_108,(RenderView *)self->field_0x220);
  MonitorInfo__MonitorInfo(&local_88,(HWND__ *)self->field_0x200);
  ImagingEngine__Region__Region(&local_128);
  GetUpdateRgn((HWND)self->field_0x200,local_128.field_0x8,0);
  local_d8 = (HWND)self->field_0x200;
  BeginPaint(local_d8,&local_d0);
  if (((int)local_88.field_0x8 == 0) ||
     (bVar5 = RegionHandle__IsEmpty((RegionHandle *)&local_128), bVar5)) {
    bVar5 = Engine__IsViewSuspended
                      (Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
    if ((bVar5) || (bVar5 = true, *(char *)(*(longlong *)(self->field_0x220 + 0x18) + 0x18) != '\0')
       ) {
      bVar5 = false;
    }
    EndPaint(local_d8,&local_d0);
    Region__dtor_Region(&local_128);
    MonitorInfo__dtor_MonitorInfo(&local_88);
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              (&local_108);
    SetWindowLongW(hWnd,-0x14,dwNewLong);
    return bVar5;
  }
  auVar1 = (undefined8)((longlong)self->pad_0x128 + 0x24);
  GhidraSub((void *)&(local_118.field_0x8), 0, 1) = *(undefined1 *)auVar1;
  GhidraArrFill((void *)&(local_118.pad_0x0), auVar1, 8);
  bVar5 = View__ResetDeviceIfLost((View *)self);
  if (!bVar5) {
    *(undefined1 *)auVar1 = 1;
  }
  if (*(char *)&self->field_0x230 == '\0') {
    if (*(char *)((longlong)&self->field_0x230 + 1) == '\0') {
      if (*(char *)(*(longlong *)(self->field_0x220 + 0x18) + 0x18) == '\0') goto LAB_18001340a;
      goto LAB_1800134d5;
    }
  }
  else {
LAB_18001340a:
    *(undefined1 *)&self->field_0x230 = 0;
    if ((*(char *)((longlong)&self->field_0x230 + 1) != '\0') &&
       (*(char *)(self->field_0x228 + 0x88) == '\0')) {
      self->pad_0x128[0x3d] = 1;
    }
    {
      unsigned char *pFlag = (unsigned char *)((longlong)&self->field_0x230 + 2);
      *(unsigned char **)local_f8.pad_0x0 = pFlag;
      GhidraSub((void *)&(local_f8.field_0x8), 0, 1) = *pFlag;
      *pFlag = 1;
    }
    puVar3 = (undefined8 *)self->field_0x228;
    puVar4 = (undefined8 *)puVar3[2];
    if (puVar4 != (undefined8 *)0x0) {
      local_130 = 0;
      (**(code **)*puVar3)(puVar3,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_130);
      local_138[0] = 0;
      (**(code **)*puVar4)(puVar4,local_130,local_138);
      if (local_138[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_138[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_130);
    }
    (**(code **)(*(longlong *)self->pad_0x0 + 0x30))(self);
    *(undefined1 *)(self->field_0x220 + 0x1d8) = 0;
    Base__SaveValue__bool__dtor_SaveValue__bool(&local_f8);
LAB_1800134d5:
    if (*(char *)((longlong)&self->field_0x230 + 1) == '\0') goto LAB_18001357f;
  }
  bVar5 = MultipleMonitorRenderAndDisplay(self,&local_88,&local_128);
  if (!bVar5) {
    InvalidateRect((HWND)self->field_0x200,(RECT *)0x0,0);
    Base__SaveValue__bool__dtor_SaveValue__bool(&local_118);
    EndPaint(local_d8,&local_d0);
    Region__dtor_Region(&local_128);
    MonitorInfo__dtor_MonitorInfo(&local_88);
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              (&local_108);
    SetWindowLongW(hWnd,-0x14,dwNewLong);
    return false;
  }
  GetWindowRect((HWND)self->field_0x200,(LPRECT)&self->field_0x238);
LAB_18001357f:
  lVar2 = *(long *)((longlong)&self->field_0x230 + 4);
  if (lVar2 < 0) {
    *(undefined4 *)((longlong)&self->field_0x230 + 4) = 0;
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  cVar6 = (**(code **)(*(longlong *)self->field_0x220 + 0x78))((void *)(self->field_0x220));
  Base__SaveValue__bool__dtor_SaveValue__bool(&local_118);
  EndPaint(local_d8,&local_d0);
  Region__dtor_Region(&local_128);
  MonitorInfo__dtor_MonitorInfo(&local_88);
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            (&local_108);
  SetWindowLongW(hWnd,-0x14,dwNewLong);
  return cVar6 == '\0';
}

// ==========================================================================
// ImagingEngine__UIDisplayView__PerfRenderEnd
// Address: 180013724   Size: 180 bytes
// Mangled: ?PerfRenderEnd@UIDisplayView@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine__UIDisplayView__PerfRenderEnd(void) __ptr64 */

void __thiscall ImagingEngine__UIDisplayView__PerfRenderEnd(UIDisplayView *self)

{
  undefined8 *this_00;
  CNode *pCVar1;
  CNode *in_R9;
  double dVar2;
  double dVar3;
  
  if (*(char *)&self->field_0x1d8 != '\0') {
    dVar2 = Base__Stopwatch__GetRunningSeconds((Stopwatch *)&self->field_0x1e0);
    if (dVar2 < 1.0) {
      this_00 = &self->field_0x1a0;
      if ((self->field_0x1a0 != 0) && (0x19 < (ulonglong)self->field_0x1b0)) {
        dVar3 = ATL__CAtlList__double_ATL_CElementTraits_double__RemoveHead
                          ((CAtlList__double_ATL_CElementTraits_double *)this_00);
        *(double *)&self->field_0x1d0 = *(double *)&self->field_0x1d0 - dVar3;
      }
      pCVar1 = ATL__CAtlList__double_ATL_CElementTraits_double__NewNode
                         ((CAtlList__double_ATL_CElementTraits_double *)this_00,dVar2,
                          (CNode *)self->field_0x1a8,(CNode *)0x0);
      if ((undefined8 *)self->field_0x1a8 == (undefined8 *)0x0) {
        *this_00 = pCVar1;
      }
      else {
        *(undefined8 *)self->field_0x1a8 = pCVar1;
      }
      self->field_0x1a8 = pCVar1;
      *(double *)&self->field_0x1d0 = dVar2 + *(double *)&self->field_0x1d0;
    }
    *(undefined1 *)&self->field_0x1d8 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderAndDisplay
// Address: 180013c34   Size: 279 bytes
// Mangled: ?RenderAndDisplay@UIDisplayView@ImagingEngine@@AEAAXAEBVRegion@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__UIDisplayView__RenderAndDisplay(class ImagingEngine__Region
   const & __ptr64) __ptr64 */

void __thiscall ImagingEngine__UIDisplayView__RenderAndDisplay(UIDisplayView *self,Region *param_1)

{
  PointT__ImagingEngine_IntegerTypes *pPVar1;
  longlong lVar2;
  DisplayCallback *pDVar3;
  undefined8 auVar4;
  ImagingDevice *pIVar5;
  RectT__ImagingEngine_IntegerTypes *pRVar6;
  undefined1 auStackY_78[32];
  int local_48 [2];
  DisplayCallback *local_40;
  RectT__ImagingEngine_IntegerTypes local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_78;
  local_40 = (DisplayCallback *)0x0;
  pIVar5 = Engine__GetDevice(*(uint *)&self->field_0x20);
  pRVar6 = RegionHandle__GetBounds((RegionHandle *)param_1,&local_38);
  pPVar1 = (PointT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x208 + 4);
  DisplayCallback__Create((HWND__ *)self->field_0x200,pPVar1,pRVar6,pIVar5,&local_40);
  local_48[0] = 0;
  RectT__ImagingEngine_IntegerTypes *gridRects = (RectT__ImagingEngine_IntegerTypes *)0x0;
  TileGrid__ConvertRegionToGridRects
            (*(TileGrid **)(self->field_0x228 + 0x60),param_1,pPVar1,
             &gridRects,local_48);
  pDVar3 = local_40;
  View__RenderToCallback
            ((View *)self,gridRects,local_48[0],
             (IViewCallbackNative *)local_40,false);
  lVar2 = pDVar3->field_0x28;
  if (*(char *)(lVar2 + 0x20) != '\0') {
    (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x20))
              (*(longlong **)(lVar2 + 0x10),*(undefined8 *)(lVar2 + 0x18));
  }
  if (gridRects != (RectT__ImagingEngine_IntegerTypes *)0x0) {
    BasePrivate__Delete((void *)gridRects);
  }
  (*pDVar3->vftable->_o__purecall_0x10)(pDVar3);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderFinished
// Address: 180013d54   Size: 326 bytes
// Mangled: ?RenderFinished@UIDisplayView@ImagingEngine@@IEAAXJAEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@AEBUViewContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine__UIDisplayView__RenderFinished(long,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__ViewContext const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__RenderFinished
          (UIDisplayView *self,long param_1,PointT__ImagingEngine_IntegerTypes *param_2,
          ViewContext *param_3)

{
  longlong lVar1;
  bool bVar2;
  RectT__ImagingEngine_IntegerTypes *pRVar3;
  int *piVar4;
  byte bVar5;
  undefined1 auStack_68[32];
  Region local_48;
  RectT__ImagingEngine_IntegerTypes local_30;
  RectT__ImagingEngine_IntegerTypes local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_68;
  *(long *)((longlong)&self->field_0x230 + 4) = param_1;
  *(undefined8 *)((longlong)&self->field_0x210 + 4) = *(undefined8 *)param_2;
  *(undefined1 *)&self->field_0x230 = 1;
  bVar5 = (byte)((uint)param_1 >> 0x1f) ^ 1;
  *(byte *)((longlong)&self->field_0x230 + 1) = bVar5;
  if (bVar5 != 0) {
    (**(code **)(**(longlong **)(param_3[1].pad_0x30 + 8) + 0x38))
              (*(longlong **)(param_3[1].pad_0x30 + 8),self->field_0x120);
  }
  if (*(char *)((longlong)&self->field_0x230 + 1) != '\0') {
    lVar1 = self->field_0x228;
    memcpy(&(local_30.pad_0x0), *(undefined1 (*) [8])(lVar1 + 0x78), sizeof(local_30.pad_0x0));
    local_30.field_0x8 = *(undefined8 *)(lVar1 + 0x80);
    if (*(char *)(lVar1 + 0x88) != '\0') {
      pRVar3 = ImagingEngine__UIDisplayView__GetClientRect(self,&local_20);
      ImagingEngine__Region__Region(&local_48,pRVar3);
      piVar4 = (int *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus(param_2);
      RectT__ImagingEngine_IntegerTypes__OffsetRect(&local_30,*piVar4,piVar4[1]);
      RegionHandle__Subtract((RegionHandle *)&local_48,&local_30);
      bVar2 = RegionHandle__IsEmpty((RegionHandle *)&local_48);
      if (bVar2) {
        InvalidateRect((HWND)self->field_0x200,(RECT *)0x0,0);
      }
      else {
        InvalidateRgn((HWND)self->field_0x200,local_48.field_0x8,0);
      }
      Region__dtor_Region(&local_48);
      return;
    }
  }
  InvalidateRect((HWND)self->field_0x200,(RECT *)0x0,0);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__SetColorManagementEnabled
// Address: 180013f74   Size: 165 bytes
// Mangled: ?SetColorManagementEnabled@UIDisplayView@ImagingEngine@@QEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__UIDisplayView__SetColorManagementEnabled(bool) __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__SetColorManagementEnabled(UIDisplayView *self,bool param_1)

{
  undefined8 *puVar1;
  DisplayColorManagementEffect *pDVar2;
  long local_res10 [2];
  undefined8 local_res18;
  DisplayColorManagementEffect *local_res20;
  
  local_res20 = (DisplayColorManagementEffect *)0x0;
  GetDisplayColorManagementEffect(self,&local_res20);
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
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res18);
    }
  }
  (*pDVar2->vftable->_o__purecall_0x10)(pDVar2);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__SetColorManagementFor
// Address: 1800140a0   Size: 113 bytes
// Mangled: ?SetColorManagementFor@UIDisplayView@ImagingEngine@@IEAAXPEAUHMONITOR__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__UIDisplayView__SetColorManagementFor(struct HMONITOR__ *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__SetColorManagementFor(UIDisplayView *self,HMONITOR__ *param_1)

{
  DisplayColorManagementEffect *pDVar1;
  DisplayColorManagementEffect *local_res10;
  
  local_res10 = (DisplayColorManagementEffect *)0x0;
  GetDisplayColorManagementEffect(self,&local_res10);
  pDVar1 = local_res10;
  if ((HMONITOR__ *)local_res10->field_0x38 != param_1) {
    local_res10->field_0x38 = param_1;
    EffectGraphCopier__EffectChanged
              ((EffectGraphCopier *)&self->field_0x28,(Node *)self->field_0x180);
    (**(code **)(*(longlong *)self->pad_0x0 + 0x30))(self);
  }
  (*pDVar1->vftable->_o__purecall_0x10)(pDVar1);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__SetEffectGraph
// Address: 180014140   Size: 19 bytes
// Mangled: ?SetEffectGraph@UIDisplayView@ImagingEngine@@UEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__UIDisplayView__SetEffectGraph(class
   ImagingEngine__Node * __ptr64) __ptr64 */

void __thiscall ImagingEngine__UIDisplayView__SetEffectGraph(UIDisplayView *self,Node *param_1)

{
  (**(code **)(*(longlong *)self->field_0x220 + 0x28))((void *)(self->field_0x220),param_1);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__SetRenderFormatPreferences
// Address: 180014440   Size: 128 bytes
// Mangled: ?SetRenderFormatPreferences@UIDisplayView@ImagingEngine@@UEAAXPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__UIDisplayView__SetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__SetRenderFormatPreferences
          (UIDisplayView *self,RenderFormatPreferences *param_1)

{
  undefined1 auStack_48[32];
  int prefs[4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  (**(code **)(*(longlong *)self->field_0x220 + 0x40))((void *)(self->field_0x220),param_1);
  const int *p = (const int *)param_1;
  if ((p[0] == 3) && (p[1] == 3) && (p[2] == 3)) {
    prefs[0] = 3;
    prefs[1] = 3;
    prefs[2] = 3;
    prefs[3] = 0;
  }
  else {
    prefs[0] = 0;
    prefs[1] = 1;
    prefs[2] = 2;
    prefs[3] = 0;
  }
  View__SetRenderFormatPreferences((View *)self,(RenderFormatPreferences *)prefs);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__UpdateColorManagement
// Address: 180014600   Size: 197 bytes
// Mangled: ?UpdateColorManagement@UIDisplayView@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__UIDisplayView__UpdateColorManagement(void) __ptr64 */

void __thiscall ImagingEngine__UIDisplayView__UpdateColorManagement(UIDisplayView *self)

{
  undefined8 *lpRect;
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_88[32];
  tagPOINT local_68;
  int local_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 local_50[48];
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_88;
  lpRect = &self->field_0x238;
  iVar1 = *(int *)lpRect;
  iStack_5c = *(int *)((longlong)&self->field_0x238 + 4);
  uStack_58 = *(undefined4 *)&self->field_0x240;
  uStack_54 = *(undefined4 *)((longlong)&self->field_0x240 + 4);
  local_60 = iVar1;
  GetWindowRect((HWND)self->field_0x200,(LPRECT)lpRect);
  if ((*(char *)((longlong)&self->field_0x230 + 3) != '\0') &&
     ((*(int *)lpRect != iVar1 || (*(int *)((longlong)&self->field_0x238 + 4) != iStack_5c)))) {
    puVar2 = (undefined4 *)
             ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                       ((PointT__ImagingEngine_IntegerTypes *)lpRect,&local_68);
    local_60 = *puVar2;
    iStack_5c = puVar2[1];
    MultiMonitorMoveInvalidator__MultiMonitorMoveInvalidator
              ((MultiMonitorMoveInvalidator *)local_50,(HWND__ *)self->field_0x200,
               (PointT__ImagingEngine_IntegerTypes *)&local_60);
    Region__dtor_Region((Region *)(local_50 + 0x20));
  }
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__ViewStateChanged
// Address: 180014730   Size: 38 bytes
// Mangled: ?ViewStateChanged@UIDisplayView@ImagingEngine@@MEAAXXZ
// ==========================================================================
void __thiscall ImagingEngine__UIDisplayView__ViewStateChanged(UIDisplayView *self)
{
  ImagingEngine__View__ViewStateChanged((View *)self);
  InvalidateRect((HWND)self->field_0x200,(RECT *)0x0,0);
  return;
}

