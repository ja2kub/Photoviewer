// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoMediaHandlerCanvas
#include "../types.h"

// ==========================================================================
// PhotoMediaHandlerCanvas::GetWndClassInfo
// Address: 10040d84   Size: 162 bytes
// Mangled: ?GetWndClassInfo@PhotoMediaHandlerCanvas@@SGAAU_ATL_WNDCLASSINFOW@ATL@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static struct ATL::_ATL_WNDCLASSINFOW & __stdcall
   PhotoMediaHandlerCanvas::GetWndClassInfo(void) */

_ATL_WNDCLASSINFOW * PhotoMediaHandlerCanvas::GetWndClassInfo(void)

{
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       `public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_PhotoMediaHandlerCanvas::GetWndClassInfo(void)'
       ::__l2::_thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_PhotoMediaHandlerCanvas::GetWndClassInfo(void)'
                  ::__l2::_thread_safe_static_guard_0__),
     `public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_PhotoMediaHandlerCanvas::GetWndClassInfo(void)'
     ::__l2::_thread_safe_static_guard_0__ == -1)) {
    _DAT_1008f3c0 = GetStockObject(5);
    _DAT_1008f3c4 = 0;
    _DAT_1008f3c8 = L"Photos_PhotoCanvas";
    _DAT_1008f3cc = 0;
    _DAT_1008f3d0 = 0;
    _DAT_1008f3d4 = 0;
    _DAT_1008f3d8 = 0x7f00;
    _DAT_1008f3dc = 1;
    _DAT_1008f3e0 = 0;
    memset(&DAT_1008f3e4,0,0x48);
    __Init_thread_footer
              (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_PhotoMediaHandlerCanvas::GetWndClassInfo(void)'
                ::__l2::_thread_safe_static_guard_0__);
  }
  return &`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_PhotoMediaHandlerCanvas::GetWndClassInfo(void)'
          ::__l2::wc;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ProcessWindowMessage
// Address: 10040e30   Size: 488 bytes
// Mangled: ?ProcessWindowMessage@PhotoMediaHandlerCanvas@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoMediaHandlerCanvas::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoMediaHandlerCanvas::ProcessWindowMessage
          (PhotoMediaHandlerCanvas *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  long lVar1;
  LRESULT LVar2;
  uint in_stack_ffffffe0;
  uint in_stack_ffffffe4;
  long in_stack_ffffffe8;
  int *in_stack_ffffffec;
  PhotoMediaHandlerCanvas *local_8;
  
  if (param_6 != 0) {
    return 0;
  }
  local_8 = this;
  if (param_2 == 1) {
    lVar1 = OnCreate(this,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec);
  }
  else {
    if (param_2 == 0xf) {
      local_8 = (PhotoMediaHandlerCanvas *)0x1;
      lVar1 = OnPaint(this,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,(int *)&local_8);
LAB_10040e6f:
      *param_5 = lVar1;
      if (local_8 == (PhotoMediaHandlerCanvas *)0x0) {
        return 0;
      }
      return 1;
    }
    if (param_2 == 0x14) {
LAB_10040e87:
      *param_5 = 1;
      return 1;
    }
    if (param_2 == 5) {
      lVar1 = OnSize(this,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec);
    }
    else {
      if (param_2 == 3) {
LAB_10041006:
        UpdateColorManagement(this);
        *param_5 = 0;
        return 1;
      }
      if (param_2 == 0x47) {
        LVar2 = CallWindowProcW(*(WNDPROC *)&this->field_0x20,*(HWND *)(this->pad_0x0 + 4),0x47,
                                param_3,param_4);
        if ((param_4 != 0) && ((*(byte *)(param_4 + 0x18) & 0x40) != 0)) {
          InvalidateRect(*(HWND *)(this->pad_0x0 + 4),(RECT *)0x0,0);
          UpdateWindow(*(HWND *)(this->pad_0x0 + 4));
        }
        *param_5 = LVar2;
        return 1;
      }
      if (param_2 == 0x215) {
        *(undefined2 *)&this->field_0x8e8 = 0;
        *param_5 = 0;
        return 0;
      }
      if (param_2 == 0x201) {
        lVar1 = OnLButtonDown(this,(uint)this,(uint)this,param_4,(int *)this);
      }
      else if (param_2 == 0x202) {
        lVar1 = OnLButtonUp(this,(uint)this,(uint)this,param_4,(int *)this);
      }
      else if (param_2 == 0x200) {
        lVar1 = OnMouseMove(this,(uint)this,(uint)this,param_4,(int *)this);
      }
      else if (param_2 == 0x20a) {
        lVar1 = OnMouseWheel(this,(uint)this,param_3,param_4,(int *)this);
      }
      else {
        if (param_2 == 0x11a) {
          local_8 = (PhotoMediaHandlerCanvas *)0x1;
          lVar1 = OnGestureNotify(this,0x11a,param_3,param_4,(int *)&local_8);
          goto LAB_10040e6f;
        }
        if (param_2 == 0x119) {
          local_8 = (PhotoMediaHandlerCanvas *)0x1;
          lVar1 = OnGesture(this,0x119,param_3,param_4,(int *)&local_8);
          *param_5 = lVar1;
          return (uint)(local_8 != (PhotoMediaHandlerCanvas *)0x0);
        }
        if (param_2 == 0x2cc) {
          *param_5 = 0x2000000;
          return 1;
        }
        if (param_2 == 0x20) {
          UpdateCursor(this);
          goto LAB_10040e87;
        }
        if (param_2 == 0x82bd) goto LAB_10041006;
        if ((param_2 != 0x15) && (param_2 != 0x31a)) {
          return 0;
        }
        lVar1 = OnColorChange(this,in_stack_ffffffe0,in_stack_ffffffe4,in_stack_ffffffe8,
                              in_stack_ffffffec);
      }
    }
  }
  *param_5 = lVar1;
  return 1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::Create
// Address: 10041020   Size: 23 bytes
// Mangled: ?Create@PhotoMediaHandlerCanvas@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::Create(struct HWND__ *) */

long PhotoMediaHandlerCanvas::Create(PhotoMediaHandlerCanvas *this,HWND__ *param_2)

{
  long lVar1;
  HWND__ *unaff_EBP;
  
  lVar1 = ModularWindow::
          BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
          ::BaseCreate(unaff_EBP);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::DeferShowHide`adjustor{40}'
// Address: 10042080   Size: 10 bytes
// Mangled: ?DeferShowHide@PhotoMediaHandlerCanvas@@WCI@AGJ_NPAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall PhotoMediaHandlerCanvas::DeferShowHide`adjustor{40}'
   (bool,void * *) */

long PhotoMediaHandlerCanvas::DeferShowHide_adjustor_40__(bool param_1,void **param_2)

{
  long lVar1;
  
  param_1 = (bool)(param_1 + -0x28);
  lVar1 = DeferShowHide(param_1,param_2);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetMinimumSize`adjustor{40}'
// Address: 100420e0   Size: 10 bytes
// Mangled: ?GetMinimumSize@PhotoMediaHandlerCanvas@@WCI@AGJPAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall PhotoMediaHandlerCanvas::GetMinimumSize`adjustor{40}'
   (struct tagSIZE *) */

long PhotoMediaHandlerCanvas::GetMinimumSize_adjustor_40__(tagSIZE *param_1)

{
  long lVar1;
  tagSIZE *in_stack_00000008;
  
  lVar1 = GetMinimumSize((PhotoMediaHandlerCanvas *)(param_1 + -0x28),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::Create`adjustor{40}'
// Address: 100421d0   Size: 10 bytes
// Mangled: ?Create@PhotoMediaHandlerCanvas@@WCI@AGJPAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall PhotoMediaHandlerCanvas::Create`adjustor{40}' (struct
   HWND__ *) */

long PhotoMediaHandlerCanvas::Create_adjustor_40__(HWND__ *param_1)

{
  long lVar1;
  HWND__ *in_stack_00000008;
  
  lVar1 = Create((PhotoMediaHandlerCanvas *)(param_1 + -10),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::MapGesturePointToWindow
// Address: 1004278c   Size: 56 bytes
// Mangled: ?MapGesturePointToWindow@PhotoMediaHandlerCanvas@@AAE?AUtagPOINT@@ABUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: struct tagPOINT __thiscall PhotoMediaHandlerCanvas::MapGesturePointToWindow(struct
   tagGESTUREINFO const &) */

tagPOINT __thiscall
PhotoMediaHandlerCanvas::MapGesturePointToWindow
          (PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  int iVar1;
  LONG extraout_EDX;
  LONG extraout_EDX_00;
  LONG LVar2;
  tagPOINT tVar3;
  int in_stack_00000008;
  
  param_1->cbSize = (int)*(short *)(in_stack_00000008 + 0x10);
  param_1->dwFlags = (int)*(short *)(in_stack_00000008 + 0x12);
  iVar1 = MapWindowPoints((HWND)0x0,*(HWND *)(this->pad_0x0 + 4),(LPPOINT)param_1,1);
  LVar2 = extraout_EDX;
  if (iVar1 == 0) {
    Base::ThrowLastError();
    LVar2 = extraout_EDX_00;
  }
  tVar3.y = LVar2;
  tVar3.x = (LONG)param_1;
  return tVar3;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::PhotoMediaHandlerCanvas
// Address: 100427ca   Size: 579 bytes
// Mangled: ??0PhotoMediaHandlerCanvas@@QAE@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall PhotoMediaHandlerCanvas::PhotoMediaHandlerCanvas(void) */

PhotoMediaHandlerCanvas * __thiscall
PhotoMediaHandlerCanvas::PhotoMediaHandlerCanvas(PhotoMediaHandlerCanvas *this)

{
  CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
  *this_00;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint extraout_ECX;
  undefined4 *puVar4;
  OverlayInfo *in_stack_ffffffcc;
  uint in_stack_ffffffd0;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  PhotoMediaHandlerCanvas *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  pcVar1 = DefWindowProcW_exref;
  uStack_4 = 0x14;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)(this->pad_0x0 + 0x14) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(code **)&this->field_0x20 = pcVar1;
  *(undefined ***)((int)&this->field_0x20 + 4) = &IDisplayControlEventSink::_vftable_;
  *(undefined ***)&this->field_0x28 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  puVar4 = (undefined4 *)&this->field_0x30;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&this->field_0x48 = 0;
  *(undefined ***)this->pad_0x0 =
       &ModularWindow::
        BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
        ::
        _vftable__for__ATL__CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  *(undefined ***)((int)&this->field_0x20 + 4) = &IDisplayControlEventSink::_vftable_;
  *(undefined ***)&this->field_0x28 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  local_8 = 0;
  *(undefined ***)((int)&this->field_0x48 + 4) = &IPhotoMediaHandlerCanvas::_vftable_;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 10;
  *(undefined ***)&this->field_0x50 = &IImagePhodeo::_vftable_;
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  *(undefined4 *)&this->field_0x88 = 0;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 10;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  *(undefined ***)((int)&this->field_0x50 + 4) =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  *(undefined ***)&this->field_0x58 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  *(undefined ***)((int)&this->field_0x58 + 4) = &IModeControlCommon::_vftable_;
  local_24 = 1;
  local_14 = this;
  GdiplusStartup(&this->field_0x90,&local_24,0);
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>__
  ;
  *(undefined ***)((int)&this->field_0x20 + 4) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)((int)&this->field_0x48 + 4) = &_vftable__for__IPhotoMediaHandlerCanvas__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IZoomable__;
  *(undefined ***)((int)&this->field_0x50 + 4) = &_vftable__for__IDocumentEventSink__;
  *(undefined ***)&this->field_0x58 = &_vftable__for__IPhotoDocumentEventSink__;
  *(undefined ***)((int)&this->field_0x58 + 4) = &_vftable__for__IMultiPageEventSink__;
  SupportedFileTypes::SupportedFileTypes((SupportedFileTypes *)((int)&this->field_0x90 + 4));
  *(undefined1 *)((int)&this->field_0x920 + 4) = 1;
  *(undefined4 *)&this->field_0x908 = 0;
  *(undefined4 *)&this->field_0x930 = 0;
  *(undefined2 *)&this->field_0x8e8 = 0;
  *(undefined4 *)((int)&this->field_0x908 + 4) = 0;
  *(undefined4 *)&this->field_0x910 = 0;
  *(undefined1 *)((int)&this->field_0x910 + 4) = 0;
  *(undefined4 *)&this->field_0x918 = 0;
  *(undefined4 *)((int)&this->field_0x918 + 4) = 0;
  *(undefined4 *)&this->field_0x920 = 0;
  *(undefined1 *)((int)&this->field_0x930 + 4) = 0;
  GdipUtil::IconTitleFont::IconTitleFont((IconTitleFont *)&this->field_0x938,0);
  Base::String::String((String *)((int)&this->field_0x938 + 4));
  *(undefined4 *)&this->field_0x940 = 0;
  *(undefined4 *)((int)&this->field_0x940 + 4) = 0;
  *(undefined4 *)&this->field_0x948 = 0;
  GdipUtil::IconTitleFont::IconTitleFont((IconTitleFont *)((int)&this->field_0x948 + 4),1);
  *(undefined4 *)&this->field_0x950 = 0;
  this_00 = (CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
             *)((int)&this->field_0x958 + 4);
  *(undefined4 *)this_00->pad_0x0 = 0;
  *(undefined4 *)&this->field_0x960 = 0;
  *(undefined4 *)((int)&this->field_0x960 + 4) = 0;
  *(undefined4 *)&this->field_0x968 = 0;
  *(undefined4 *)((int)&this->field_0x968 + 4) = 0;
  *(undefined4 *)&this->field_0x970 = 0;
  *(undefined4 *)((int)&this->field_0x970 + 4) = 0;
  *(undefined4 *)&this->field_0x978 = 0;
  *(undefined4 *)((int)&this->field_0x978 + 4) = 0;
  *(undefined4 *)&this->field_0x980 = 0;
  *(undefined4 *)((int)&this->field_0x980 + 4) = 0;
  *(undefined4 *)&this->field_0x988 = 0;
  *(undefined4 *)((int)&this->field_0x988 + 4) = 0;
  local_8 = CONCAT31(local_8._1_3_,0x10);
  *(undefined4 *)((int)&this->field_0x950 + 4) = 0;
  *(undefined4 *)&this->field_0x958 = 0;
  if (*(uint *)((int)&this->field_0x960 + 4) < 3) {
    bVar2 = ATL::
            CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
            ::GrowBuffer(this_00,extraout_ECX);
    if (!bVar2) {
      return this;
    }
  }
  else if (2 < *(uint *)&this->field_0x960) {
    if (3 < *(uint *)&this->field_0x960) {
      ATL::
      CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
      ::CallDestructors(in_stack_ffffffcc,in_stack_ffffffd0);
    }
    goto LAB_10042a02;
  }
  ATL::
  CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
  ::CallConstructors(in_stack_ffffffcc,in_stack_ffffffd0);
LAB_10042a02:
  *(undefined4 *)&this->field_0x960 = 3;
  return this;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::`scalar_deleting_destructor'
// Address: 10042a20   Size: 39 bytes
// Mangled: ??_GPhotoMediaHandlerCanvas@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoMediaHandlerCanvas::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
PhotoMediaHandlerCanvas::_scalar_deleting_destructor_(PhotoMediaHandlerCanvas *this,uint param_1)

{
  ~PhotoMediaHandlerCanvas(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x990);
  }
  return this;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::~PhotoMediaHandlerCanvas
// Address: 10042aea   Size: 264 bytes
// Mangled: ??1PhotoMediaHandlerCanvas@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoMediaHandlerCanvas::~PhotoMediaHandlerCanvas(void) */

void __thiscall PhotoMediaHandlerCanvas::~PhotoMediaHandlerCanvas(PhotoMediaHandlerCanvas *this)

{
  HWND hWnd;
  BOOL BVar1;
  
  hWnd = *(HWND *)(this->pad_0x0 + 4);
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>__
  ;
  *(undefined ***)((int)&this->field_0x20 + 4) = &_vftable__for__IModularWindowBaseChild__;
  *(undefined ***)&this->field_0x28 = &_vftable__for__IModularWindowHwnd__;
  *(undefined ***)((int)&this->field_0x48 + 4) = &_vftable__for__IPhotoMediaHandlerCanvas__;
  *(undefined ***)&this->field_0x50 = &_vftable__for__IZoomable__;
  *(undefined ***)((int)&this->field_0x50 + 4) = &_vftable__for__IDocumentEventSink__;
  *(undefined ***)&this->field_0x58 = &_vftable__for__IPhotoDocumentEventSink__;
  *(undefined ***)((int)&this->field_0x58 + 4) = &_vftable__for__IMultiPageEventSink__;
  BVar1 = IsWindow(hWnd);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)(this->pad_0x0 + 4));
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x988 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x988);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x980 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x980);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x970);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x968 + 4));
  ATL::
  CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
  ::
  ~CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
            ((CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
              *)((int)&this->field_0x958 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x950);
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry
            ((SmartFontCacheEntry *)((int)&this->field_0x948 + 4));
  Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)&this->field_0x948);
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x938 + 4) + -0x10));
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)&this->field_0x938);
  SupportedFileTypes::~SupportedFileTypes((SupportedFileTypes *)((int)&this->field_0x90 + 4));
  GdiplusShutdown(*(undefined4 *)&this->field_0x90);
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
               *)&this->field_0x78);
  ATL::
  CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
  ::RemoveAll((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
               *)&this->field_0x60);
  ModularWindow::
  BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
  ::
  ~BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
            ((BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
              *)this);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::Initialize
// Address: 10042c00   Size: 81 bytes
// Mangled: ?Initialize@PhotoMediaHandlerCanvas@@UAGJPAVIMediaHandler@@PAUIMediaHandlerFrame@@PAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::Initialize(class IMediaHandler *,struct
   IMediaHandlerFrame *,struct IModularWindow *) */

long PhotoMediaHandlerCanvas::Initialize
               (PhotoMediaHandlerCanvas *this,IMediaHandler *param_2,IMediaHandlerFrame *param_3,
               IModularWindow *param_4)

{
  long lVar1;
  
  if (((param_2 == (IMediaHandler *)0x0) || (param_3 == (IMediaHandlerFrame *)0x0)) ||
     (param_4 == (IModularWindow *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *(IMediaHandlerFrame **)((int)&this->field_0x928 + 4) = param_3;
    *(IMediaHandler **)&this->field_0x928 = param_2;
    *(IModularWindow **)&this->field_0x930 = param_4;
    lVar1 = SupportedFileTypes::Initialize((SupportedFileTypes *)&this->field_0x48);
    if (-1 < lVar1) {
      *(undefined1 *)&this->field_0x8e8 = 1;
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::AddListener
// Address: 10042c60   Size: 128 bytes
// Mangled: ?AddListener@PhotoMediaHandlerCanvas@@UAGJPAVIMediaHandlerCanvasEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::AddListener(class
   IMediaHandlerCanvasEventSink *) */

long PhotoMediaHandlerCanvas::AddListener(IMediaHandlerCanvasEventSink *param_1)

{
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_ECX;
  CNode *extraout_ECX;
  IMediaHandlerCanvasEventSink *in_stack_00000008;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e794;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_00000008 == (IMediaHandlerCanvasEventSink *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)(param_1 + 0x14),in_stack_00000008,in_ECX);
    if (p_Var1 == (__POSITION *)0x0) {
      pCVar2 = ATL::
               CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
               ::NewNode((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                          *)(param_1 + 0x14),(IMediaHandlerEventSink *)in_stack_00000008,
                         *(CNode **)(param_1 + 0x18),extraout_ECX);
      if (*(undefined4 **)(param_1 + 0x18) == (undefined4 *)0x0) {
        *(CNode **)(param_1 + 0x14) = pCVar2;
      }
      else {
        **(undefined4 **)(param_1 + 0x18) = pCVar2;
      }
      *(CNode **)(param_1 + 0x18) = pCVar2;
      lVar3 = FUN_10042cf8();
      return lVar3;
    }
    lVar3 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::RemoveListener
// Address: 10042d20   Size: 121 bytes
// Mangled: ?RemoveListener@PhotoMediaHandlerCanvas@@UAGJPAVIMediaHandlerCanvasEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::RemoveListener(class
   IMediaHandlerCanvasEventSink *) */

long PhotoMediaHandlerCanvas::RemoveListener
               (PhotoMediaHandlerCanvas *this,IMediaHandlerCanvasEventSink *param_2)

{
  __POSITION *p_Var1;
  __POSITION *in_ECX;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e7b7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (IMediaHandlerCanvasEventSink *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)(this->pad_0x0 + 0x14),param_2,in_ECX);
    if (p_Var1 != (__POSITION *)0x0) {
      ATL::
      CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
      ::RemoveAt((CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
                  *)(this->pad_0x0 + 0x14),p_Var1);
      ExceptionList = local_10;
      return 0;
    }
    lVar2 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetDocument
// Address: 10042dc0   Size: 567 bytes
// Mangled: ?SetDocument@PhotoMediaHandlerCanvas@@UAGJPAVIDocument@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::SetDocument(class IDocument *) */

long PhotoMediaHandlerCanvas::SetDocument(PhotoMediaHandlerCanvas *this,IDocument *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  IDisplayView *pIVar3;
  bool bVar4;
  IUnknown **ppIVar5;
  uint uVar6;
  IEngine *pIVar7;
  BOOL BVar8;
  uint uVar9;
  PhotoMediaHandlerCanvas *extraout_ECX;
  PhotoMediaHandlerCanvas *pPVar10;
  int extraout_ECX_00;
  PhotoEngine *this_00;
  IUnknown *unaff_EDI;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  PhotoMediaHandlerCanvas **ppPVar14;
  undefined1 auStack_2e [10];
  int local_24;
  PhotoMediaHandlerCanvas *local_20;
  PhotoMediaHandlerCanvas *local_1c;
  SmartEngineSuspend local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e7ef;
  local_10 = ExceptionList;
  ppIVar5 = (IUnknown **)(___security_cookie ^ (uint)(auStack_2e + 0x2a));
  local_14 = auStack_2e + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)&this->field_0x8e8 == '\0') {
    iVar13 = -0x7fffbffb;
    local_14 = auStack_2e + -0x12;
LAB_10042e02:
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar13);
  }
  if (param_2 != *(IDocument **)((int)&this->field_0x938 + 4)) {
    SmartEngineSuspend::SmartEngineSuspend(&local_15);
    puVar1 = &this->field_0x940;
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar11 = *(int **)puVar1;
    if (piVar11 != (int *)0x0) {
      pcVar2 = *(code **)(*piVar11 + 0x14);
      uVar9 = -(uint)(this != (PhotoMediaHandlerCanvas *)0x4c) & (uint)(this->pad_0x0 + 8);
      __empty_global_delete();
      (*pcVar2)(piVar11,uVar9);
      piVar11 = *(int **)puVar1;
      uVar12 = 0;
      pcVar2 = *(code **)(*piVar11 + 0x58);
      __empty_global_delete();
      (*pcVar2)(piVar11,uVar12);
    }
    local_20 = (PhotoMediaHandlerCanvas *)((int)&this[-1].field_0x940 + 4);
    if (*(IDocument **)((int)&this->field_0x938 + 4) != param_2) {
      ATL::AtlComPtrAssign(ppIVar5,unaff_EDI);
    }
    ATL::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
    ::CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
              ((CComQIPtr<IPhotoDocument,&struct___s_GUID_const__GUID_e2c10a63_113c_46f3_86dd_fae67e722f30>
                *)&local_24,(IUnknown *)param_2);
    local_8 = CONCAT31(local_8._1_3_,2);
    local_1c = (PhotoMediaHandlerCanvas *)((int)&this[-1].field_0x940 + 4);
    if (*(int *)puVar1 != local_24) {
      ATL::AtlComPtrAssign(ppIVar5,unaff_EDI);
      local_1c = local_20;
    }
    MiscUtil::EventSinkHelper<IZoomableEventSink>::
    NotifySinks<long_(__stdcall_IZoomableEventSink::*)(IZoomable*,unsigned_char)_noexcept,PhotoMediaHandlerCanvas*,bool>
              ((EventSinkHelper<IZoomableEventSink> *)((int)&this->field_0x28 + 4),
               IDisplayControlEventSink::_vcall__12__flat______,
               (PhotoMediaHandlerCanvas *)((int)&this[-1].field_0x940 + 4),
               *(int *)((int)&this->field_0x938 + 4) != 0);
    piVar11 = *(int **)puVar1;
    pPVar10 = (PhotoMediaHandlerCanvas *)0x0;
    if (piVar11 != (int *)0x0) {
      uVar12 = 1;
      pcVar2 = *(code **)(*piVar11 + 0x58);
      __empty_global_delete();
      (*pcVar2)(piVar11,uVar12);
      piVar11 = *(int **)puVar1;
      pcVar2 = *(code **)(*piVar11 + 0x10);
      uVar9 = -(uint)(local_1c != (PhotoMediaHandlerCanvas *)0x0) & (uint)(this->pad_0x0 + 8);
      __empty_global_delete();
      (*pcVar2)(piVar11,uVar9);
      SetIsBestFitZoom(local_1c,true);
      pPVar10 = extraout_ECX;
    }
    pIVar3 = *(IDisplayView **)((int)&this->field_0x930 + 4);
    if (pIVar3 != (IDisplayView *)0x0) {
      UpdateViewRenderingState(pPVar10,pIVar3,*(IPhotoDocument **)puVar1);
      pPVar10 = (PhotoMediaHandlerCanvas *)((int)&this[-1].field_0x940 + 4);
      UpdateDocumentGraph(pPVar10);
      RecalculateBestFitZoom(pPVar10);
      UpdateBackgroundColorProfile(pPVar10);
    }
    pPVar10 = (PhotoMediaHandlerCanvas *)((int)&this[-1].field_0x940 + 4);
    UpdateErrorMessage(pPVar10);
    if (param_2 == (IDocument *)0x0) {
      uVar9 = 0;
      uVar6 = 0;
    }
    else {
      pcVar2 = *(code **)(*(int *)param_2 + 0x34);
      ppPVar14 = &local_20;
      __empty_global_delete();
      iVar13 = (*pcVar2)(param_2,ppPVar14);
      if (iVar13 < 0) goto LAB_10042e02;
      bVar4 = IsPending((long)ppIVar5);
      uVar9 = (uint)bVar4;
      uVar6 = (uint)(extraout_ECX_00 == -0x7ffffff6);
    }
    *(uint *)((int)&this->field_0x8f0 + 4) = uVar6;
    *(uint *)&this->field_0x8f8 = uVar9;
    UpdateOverlay(pPVar10);
    UpdateCursor(pPVar10);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_24);
    local_8 = CONCAT31(local_8._1_3_,3);
    pIVar7 = PhotoEngine::GetEngine(this_00);
    pcVar2 = *(code **)(*(int *)pIVar7 + 0x40);
    __empty_global_delete();
    (*pcVar2)(pIVar7);
    if ((*(int *)&this->field_0x940 != 0) &&
       (BVar8 = IsWindow(*(HWND *)&this[-1].field_0x948), BVar8 != 0)) {
      InvalidateRect(*(HWND *)&this[-1].field_0x948,(RECT *)0x0,1);
      UpdateWindow(*(HWND *)&this[-1].field_0x948);
    }
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::DeferShowHide
// Address: 10043020   Size: 188 bytes
// Mangled: ?DeferShowHide@PhotoMediaHandlerCanvas@@UAGJ_NPAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::DeferShowHide(bool,void * *) */

long PhotoMediaHandlerCanvas::DeferShowHide(bool param_1,void **param_2)

{
  BOOL BVar1;
  LONG LVar2;
  HDWP pvVar3;
  DWORD DVar4;
  long lVar5;
  undefined3 in_stack_00000005;
  undefined4 *in_stack_0000000c;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e812;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  BVar1 = IsWindow(*(HWND *)(_param_1 + -0x20));
  if ((BVar1 != 0) &&
     (LVar2 = GetWindowLongW(*(HWND *)(_param_1 + -0x20),-0x10),
     ((byte)((uint)LVar2 >> 0x1c) & 1) != (byte)param_2)) {
    pvVar3 = DeferWindowPos((HDWP)*in_stack_0000000c,*(HWND *)(_param_1 + -0x20),(HWND)0x0,0,0,0,0,
                            (((uint)param_2 & 0xff ^ 1) + 1) * 0x40 | 0x217);
    *in_stack_0000000c = pvVar3;
    if (pvVar3 == (HDWP)0x0) {
      DVar4 = GetLastError();
                    /* WARNING: Subroutine does not return */
      Base::Throw(DVar4 & 0xffff | 0x80070000);
    }
  }
  if ((byte)param_2 == 0) {
    InvalidateOverlays((PhotoMediaHandlerCanvas *)(_param_1 + -0x24));
    lVar5 = FUN_100430f4();
    return lVar5;
  }
  EnsureEngineView((PhotoMediaHandlerCanvas *)(_param_1 + -0x24));
  lVar5 = FUN_100430f4();
  return lVar5;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetMinimumSize
// Address: 10043120   Size: 51 bytes
// Mangled: ?GetMinimumSize@PhotoMediaHandlerCanvas@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::GetMinimumSize(struct tagSIZE *) */

long PhotoMediaHandlerCanvas::GetMinimumSize(PhotoMediaHandlerCanvas *this,tagSIZE *param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x910 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (tagSIZE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetPreferredSize
// Address: 10043160   Size: 52 bytes
// Mangled: ?GetPreferredSize@PhotoMediaHandlerCanvas@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::GetPreferredSize(struct tagSIZE *) */

long PhotoMediaHandlerCanvas::GetPreferredSize(PhotoMediaHandlerCanvas *this,tagSIZE *param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x8e8 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (tagSIZE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *(undefined4 *)param_2 = 100;
    *(undefined4 *)(param_2 + 4) = 100;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::PreTranslateMessage
// Address: 100431a0   Size: 162 bytes
// Mangled: ?PreTranslateMessage@PhotoMediaHandlerCanvas@@UAG_NPAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __stdcall PhotoMediaHandlerCanvas::PreTranslateMessage(struct tagMSG *) */

bool PhotoMediaHandlerCanvas::PreTranslateMessage(PhotoMediaHandlerCanvas *this,tagMSG *param_2)

{
  WPARAM WVar1;
  int iVar2;
  int iVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e835;
  local_10 = ExceptionList;
  local_8 = 0;
  if ((param_2->message != 0x104) ||
     ((((WVar1 = param_2->wParam, WVar1 != 0x26 && (WVar1 != 0x28)) && (WVar1 != 0x25)) &&
      (WVar1 != 0x27)))) {
    return false;
  }
  iVar3 = 0;
  iVar2 = 0;
  if (WVar1 == 0x26) {
    iVar3 = -10;
  }
  else if (WVar1 == 0x28) {
    iVar3 = 10;
  }
  else if (WVar1 == 0x25) {
    iVar2 = -10;
  }
  else if (WVar1 == 0x27) {
    iVar2 = 10;
  }
  ExceptionList = &local_10;
  TrackKeyboardPan((PhotoMediaHandlerCanvas *)((int)&this[-1].field_0x940 + 4),iVar2,iVar3);
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetFocus
// Address: 10043260   Size: 39 bytes
// Mangled: ?SetFocus@PhotoMediaHandlerCanvas@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::SetFocus(void) */

long PhotoMediaHandlerCanvas::SetFocus(PhotoMediaHandlerCanvas *this)

{
  long lVar1;
  
  if (*(char *)&this->field_0x8e8 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ::SetFocus(*(HWND *)&this[-1].field_0x948);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::AddListener
// Address: 10043290   Size: 128 bytes
// Mangled: ?AddListener@PhotoMediaHandlerCanvas@@UAGJPAVIZoomableEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::AddListener(class IZoomableEventSink *)
    */

long PhotoMediaHandlerCanvas::AddListener(IZoomableEventSink *param_1)

{
  __POSITION *p_Var1;
  CNode *pCVar2;
  __POSITION *in_ECX;
  CNode *extraout_ECX;
  IMediaHandlerCanvasEventSink *in_stack_00000008;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e858;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (in_stack_00000008 == (IMediaHandlerCanvasEventSink *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)(param_1 + 0x28),in_stack_00000008,in_ECX);
    if (p_Var1 == (__POSITION *)0x0) {
      pCVar2 = ATL::
               CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
               ::NewNode((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                          *)(param_1 + 0x28),(IMediaHandlerEventSink *)in_stack_00000008,
                         *(CNode **)(param_1 + 0x2c),extraout_ECX);
      if (*(undefined4 **)(param_1 + 0x2c) == (undefined4 *)0x0) {
        *(CNode **)(param_1 + 0x28) = pCVar2;
      }
      else {
        **(undefined4 **)(param_1 + 0x2c) = pCVar2;
      }
      *(CNode **)(param_1 + 0x2c) = pCVar2;
      lVar3 = FUN_10043328();
      return lVar3;
    }
    lVar3 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::RemoveListener
// Address: 10043350   Size: 121 bytes
// Mangled: ?RemoveListener@PhotoMediaHandlerCanvas@@UAGJPAVIZoomableEventSink@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::RemoveListener(class IZoomableEventSink
   *) */

long PhotoMediaHandlerCanvas::RemoveListener
               (PhotoMediaHandlerCanvas *this,IZoomableEventSink *param_2)

{
  __POSITION *p_Var1;
  __POSITION *in_ECX;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e87b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (IZoomableEventSink *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    p_Var1 = ATL::
             CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
             ::Find((CAtlList<ATL::CComQIPtr<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>,ATL::CComQIPtrElementTraits<IMediaHandlerCanvasEventSink,&struct___s_GUID_const__GUID_8d6f9fa4_9f3d_4ceb_b728_d5a0cd33ea87>_>
                     *)&this->field_0x28,(IMediaHandlerCanvasEventSink *)param_2,in_ECX);
    if (p_Var1 != (__POSITION *)0x0) {
      ATL::
      CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
      ::RemoveAt((CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
                  *)&this->field_0x28,p_Var1);
      ExceptionList = local_10;
      return 0;
    }
    lVar2 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetIsZoomSupported
// Address: 100433f0   Size: 56 bytes
// Mangled: ?GetIsZoomSupported@PhotoMediaHandlerCanvas@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::GetIsZoomSupported(unsigned char *) */

long PhotoMediaHandlerCanvas::GetIsZoomSupported(PhotoMediaHandlerCanvas *this,uchar *param_2)

{
  long lVar1;
  
  if (this->pad_0x98[0x84c] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (uchar *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(int *)((int)&this->field_0x938 + 4) != 0;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ZoomIn
// Address: 10043430   Size: 193 bytes
// Mangled: ?ZoomIn@PhotoMediaHandlerCanvas@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::ZoomIn(void) */

long PhotoMediaHandlerCanvas::ZoomIn(PhotoMediaHandlerCanvas *this)

{
  undefined1 *puVar1;
  uint uVar2;
  BOOL BVar3;
  long lVar4;
  undefined1 uStack_49;
  int local_30;
  int local_2c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e89e;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x4c);
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uVar2;
  puVar1 = (undefined1 *)((int)register0x00000010 + -0x4c);
  if (*(int *)&this->field_0x930 != 0) {
    BVar3 = GetClientRect(*(HWND *)((int)&this[-1].field_0x940 + 4),&local_28);
    if (BVar3 == 0) {
      Base::ThrowLastError();
    }
    local_30 = (local_28.right - local_28.left) / 2 + local_28.left;
    local_2c = (local_28.bottom - local_28.top) / 2 + local_28.top;
    SetZoomScaleAtPoint((PhotoMediaHandlerCanvas *)&this[-1].field_0x940,(float)&local_30,
                        (tagPOINT *)0x1,SUB41(uVar2,0));
    puVar1 = local_14;
  }
  local_14 = puVar1;
  ExceptionList = local_10;
  lVar4 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar4;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ZoomOut
// Address: 10043520   Size: 193 bytes
// Mangled: ?ZoomOut@PhotoMediaHandlerCanvas@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::ZoomOut(void) */

long PhotoMediaHandlerCanvas::ZoomOut(PhotoMediaHandlerCanvas *this)

{
  undefined1 *puVar1;
  uint uVar2;
  BOOL BVar3;
  long lVar4;
  undefined1 uStack_49;
  int local_30;
  int local_2c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e8cb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x4c);
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uVar2;
  puVar1 = (undefined1 *)((int)register0x00000010 + -0x4c);
  if (*(int *)&this->field_0x930 != 0) {
    BVar3 = GetClientRect(*(HWND *)((int)&this[-1].field_0x940 + 4),&local_28);
    if (BVar3 == 0) {
      Base::ThrowLastError();
    }
    local_30 = (local_28.right - local_28.left) / 2 + local_28.left;
    local_2c = (local_28.bottom - local_28.top) / 2 + local_28.top;
    SetZoomScaleAtPoint((PhotoMediaHandlerCanvas *)&this[-1].field_0x940,(float)&local_30,
                        (tagPOINT *)0x1,SUB41(uVar2,0));
    puVar1 = local_14;
  }
  local_14 = puVar1;
  ExceptionList = local_10;
  lVar4 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar4;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetZoomLevel
// Address: 10043610   Size: 309 bytes
// Mangled: ?SetZoomLevel@PhotoMediaHandlerCanvas@@UAGJM_N@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::SetZoomLevel(float,bool) */

long PhotoMediaHandlerCanvas::SetZoomLevel(float param_1,bool param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  BOOL BVar3;
  long lVar4;
  uchar unaff_DI;
  undefined3 in_stack_00000009;
  undefined1 auStackY_d8 [128];
  int local_30;
  int local_2c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e8f8;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(auStackY_d8 + 0xd4);
  local_14 = auStackY_d8 + 0x8c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uVar2;
  if (*(char *)((int)param_1 + 0x8e4) == '\0') {
    local_14 = auStackY_d8 + 0x8c;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  puVar1 = auStackY_d8 + 0x8c;
  if (*(int *)((int)param_1 + 0x930) != 0) {
    BVar3 = GetClientRect(*(HWND *)((int)param_1 + -0x4c),&local_28);
    if (BVar3 == 0) {
      Base::ThrowLastError();
    }
    local_30 = (local_28.right - local_28.left) / 2 + local_28.left;
    local_2c = (local_28.bottom - local_28.top) / 2 + local_28.top;
    if (_param_2 == 100.0) {
      if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
          *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
        WPP::PrivateTraceEvent
                  (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                   CONCAT44(uVar2,1),unaff_DI);
      }
    }
    SetZoomScaleAtPoint((PhotoMediaHandlerCanvas *)((int)param_1 + -0x50),(float)&local_30,
                        (tagPOINT *)0x1,SUB41(uVar2,0));
    puVar1 = local_14;
    if (_param_2 == 100.0) {
      if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
          *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
        WPP::PrivateTraceEvent
                  (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                   CONCAT44(uVar2,2),unaff_DI);
        puVar1 = local_14;
      }
    }
  }
  local_14 = puVar1;
  ExceptionList = local_10;
  lVar4 = __security_check_cookie(local_18 ^ (uint)(auStackY_d8 + 0xd4));
  return lVar4;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetZoomLevel
// Address: 10043770   Size: 64 bytes
// Mangled: ?GetZoomLevel@PhotoMediaHandlerCanvas@@UAGJPAM@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::GetZoomLevel(float *) */

long PhotoMediaHandlerCanvas::GetZoomLevel(PhotoMediaHandlerCanvas *this,float *param_2)

{
  long lVar1;
  
  if (this->pad_0x98[0x84c] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = 0;
    *param_2 = *(float *)(this->pad_0x98 + 0x820) * 100.0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetMinZoomLevel
// Address: 100437c0   Size: 64 bytes
// Mangled: ?GetMinZoomLevel@PhotoMediaHandlerCanvas@@UAGJPAM@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::GetMinZoomLevel(float *) */

long PhotoMediaHandlerCanvas::GetMinZoomLevel(PhotoMediaHandlerCanvas *this,float *param_2)

{
  long lVar1;
  
  if (this->pad_0x98[0x84c] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = 0;
    *param_2 = *(float *)(this->pad_0x98 + 0x848) * 100.0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetMaxZoomLevel
// Address: 10043810   Size: 50 bytes
// Mangled: ?GetMaxZoomLevel@PhotoMediaHandlerCanvas@@UAGJPAM@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::GetMaxZoomLevel(float *) */

long PhotoMediaHandlerCanvas::GetMaxZoomLevel(PhotoMediaHandlerCanvas *this,float *param_2)

{
  long lVar1;
  
  if (this->pad_0x98[0x84c] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = 2000.0;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetIsZoomedToBestFit
// Address: 10043850   Size: 56 bytes
// Mangled: ?GetIsZoomedToBestFit@PhotoMediaHandlerCanvas@@UAGJPAE@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::GetIsZoomedToBestFit(unsigned char *) */

long PhotoMediaHandlerCanvas::GetIsZoomedToBestFit(PhotoMediaHandlerCanvas *this,uchar *param_2)

{
  long lVar1;
  
  if (this->pad_0x98[0x84c] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (uchar *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = this->pad_0x98[0x83c] != '\0';
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ZoomToBestFit
// Address: 10043890   Size: 187 bytes
// Mangled: ?ZoomToBestFit@PhotoMediaHandlerCanvas@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::ZoomToBestFit(void) */

long PhotoMediaHandlerCanvas::ZoomToBestFit(PhotoMediaHandlerCanvas *this)

{
  uint uVar1;
  uchar unaff_DI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e925;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  if (this->pad_0x98[0x84c] == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (this->pad_0x98[0x83c] == '\0') {
    if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
        *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
      WPP::PrivateTraceEvent
                (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                 CONCAT44(uVar1,1),unaff_DI);
    }
    SetIsBestFitZoom((PhotoMediaHandlerCanvas *)&this[-1].field_0x940,true);
    RecalculateBestFitZoom((PhotoMediaHandlerCanvas *)&this[-1].field_0x940);
    if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
        *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
      WPP::PrivateTraceEvent
                (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                 CONCAT44(uVar1,2),unaff_DI);
    }
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnDocumentNotify
// Address: 100439a0   Size: 508 bytes
// Mangled: ?OnDocumentNotify@PhotoMediaHandlerCanvas@@UAGJPAVIDocument@@W4DocumentNotify@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::OnDocumentNotify(class IDocument *,enum
   DocumentNotify) */

long PhotoMediaHandlerCanvas::OnDocumentNotify(IDocument *param_1,DocumentNotify param_2)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  BOOL BVar4;
  WaitStatus WVar5;
  IEngine *pIVar6;
  long lVar7;
  PhotoEngine *extraout_ECX;
  PhotoEngine *extraout_ECX_00;
  PhotoEngine *extraout_ECX_01;
  PhotoEngine *this;
  int extraout_ECX_02;
  int extraout_ECX_03;
  PhotoEngine *extraout_ECX_04;
  PhotoEngine *extraout_ECX_05;
  PhotoMediaHandlerCanvas *pPVar8;
  int in_stack_0000000c;
  undefined1 auStackY_c4 [128];
  int iVar9;
  IDocument *pIVar10;
  undefined1 *puVar11;
  undefined1 local_1c [7];
  SmartEngineSuspend local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_1007e965;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = auStackY_c4 + 0x8c;
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  if (param_1[0x8e0] == (IDocument)0x0) {
    iVar9 = -0x7fffbffb;
    local_14 = auStackY_c4 + 0x8c;
    goto LAB_100439e3;
  }
  if (in_stack_0000000c == 0) {
LAB_10043b41:
    local_14 = auStackY_c4 + 0x8c;
    SmartEngineSuspend::SmartEngineSuspend(&local_15);
    _local_8 = CONCAT31(auStack_7,1);
    BVar4 = IsWindow(*(HWND *)(param_1 + -0x50));
    pPVar8 = (PhotoMediaHandlerCanvas *)(param_1 + -0x54);
    if (BVar4 != 0) {
      RecalculateBestFitZoom(pPVar8);
      ConstrainCurrentViewIfNeeded(pPVar8);
    }
    if (in_stack_0000000c == 5) {
      UpdateBackgroundColorProfile(pPVar8);
    }
    UpdateErrorMessage(pPVar8);
    local_8 = 2;
    this = extraout_ECX_05;
  }
  else if (in_stack_0000000c == 1) {
    SmartEngineSuspend::SmartEngineSuspend(&local_15);
    pPVar8 = (PhotoMediaHandlerCanvas *)(param_1 + -0x54);
    local_8 = 4;
    UpdateDocumentGraph(pPVar8);
    UpdateErrorMessage(pPVar8);
    pcVar1 = *(code **)(*(int *)param_2 + 0x34);
    puVar11 = local_1c;
    __empty_global_delete();
    iVar9 = (*pcVar1)(param_2,puVar11);
    if (iVar9 < 0) goto LAB_100439e3;
    bVar2 = IsPending(uVar3);
    SetWaitStatus(pPVar8,(uint)(extraout_ECX_03 == -0x7ffffff6),(uint)bVar2);
    local_8 = 5;
    this = extraout_ECX_04;
  }
  else {
    if (in_stack_0000000c == 2) {
      pcVar1 = *(code **)(*(int *)param_2 + 0x38);
      puVar11 = local_1c;
      local_14 = auStackY_c4 + 0x8c;
      __empty_global_delete();
      iVar9 = (*pcVar1)(param_2,puVar11);
      if (-1 < iVar9) {
        bVar2 = IsPending(uVar3);
        WVar5 = 0;
        if (extraout_ECX_02 == -0x7ffffff6) {
          WVar5 = 2;
        }
        SetWaitStatus((PhotoMediaHandlerCanvas *)(param_1 + -0x54),WVar5,(uint)bVar2 * 2);
        goto LAB_10043b98;
      }
LAB_100439e3:
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar9);
    }
    if (in_stack_0000000c == 5) goto LAB_10043b41;
    if (in_stack_0000000c == 6) {
      local_14 = auStackY_c4 + 0x8c;
      BVar4 = IsWindow(*(HWND *)(param_1 + -0x50));
      if (BVar4 != 0) {
        InvalidateRect(*(HWND *)(param_1 + -0x50),(RECT *)0x0,1);
      }
      goto LAB_10043b98;
    }
    if ((in_stack_0000000c != 7) && (local_14 = auStackY_c4 + 0x8c, in_stack_0000000c != 8))
    goto LAB_10043b98;
    local_14 = auStackY_c4 + 0x8c;
    SmartEngineSuspend::SmartEngineSuspend(&local_15);
    local_8 = 7;
    BVar4 = IsWindow(*(HWND *)(param_1 + -0x50));
    this = extraout_ECX;
    if (BVar4 != 0) {
      if (param_1[0x8d0] == (IDocument)0x0) {
        pIVar10 = param_1 + -4;
        pcVar1 = *(code **)(*(int *)pIVar10 + 0x34);
        __empty_global_delete();
        iVar9 = (*pcVar1)(pIVar10);
        this = extraout_ECX_00;
        if (iVar9 < 0) goto LAB_100439e3;
      }
      else {
        RecalculateBestFitZoom((PhotoMediaHandlerCanvas *)(param_1 + -0x54));
        ConstrainCurrentViewIfNeeded((PhotoMediaHandlerCanvas *)(param_1 + -0x54));
        this = extraout_ECX_01;
      }
    }
    local_8 = 8;
  }
  pIVar6 = PhotoEngine::GetEngine(this);
  pcVar1 = *(code **)(*(int *)pIVar6 + 0x40);
  __empty_global_delete();
  (*pcVar1)(pIVar6);
LAB_10043b98:
  lVar7 = FUN_10043bb4();
  return lVar7;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnPixelFormatChanged
// Address: 10043bd0   Size: 100 bytes
// Mangled: ?OnPixelFormatChanged@PhotoMediaHandlerCanvas@@UAGJPAVIPhotoDocument@@W4RenderFormat@IView@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::OnPixelFormatChanged(class IPhotoDocument
   *,enum IView::RenderFormat) */

long PhotoMediaHandlerCanvas::OnPixelFormatChanged
               (PhotoMediaHandlerCanvas *this,IPhotoDocument *param_2,RenderFormat param_3)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e988;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((*(IDisplayView **)&this->field_0x928 != (IDisplayView *)0x0) &&
     (*(IPhotoDocument **)((int)&this->field_0x930 + 4) == param_2)) {
    UpdateViewRenderingState(this,*(IDisplayView **)&this->field_0x928,param_2);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnMultiPageCurrentPageChanged
// Address: 10043c60   Size: 155 bytes
// Mangled: ?OnMultiPageCurrentPageChanged@PhotoMediaHandlerCanvas@@UAGJPAVIMultiPage@@K@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoMediaHandlerCanvas::OnMultiPageCurrentPageChanged(class
   IMultiPage *,unsigned long) */

long PhotoMediaHandlerCanvas::OnMultiPageCurrentPageChanged(IMultiPage *param_1,ulong param_2)

{
  code *pcVar1;
  uint *puVar2;
  IEngine *pIVar3;
  long lVar4;
  PhotoMediaHandlerCanvas *in_ECX;
  PhotoEngine *this;
  PhotoMediaHandlerCanvas *this_00;
  uint uStack_38;
  SmartEngineSuspend local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e9b8;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  puVar2 = &uStack_38;
  if (*(IDisplayView **)(param_1 + 0x924) != (IDisplayView *)0x0) {
    UpdateViewRenderingState
              (in_ECX,*(IDisplayView **)(param_1 + 0x924),*(IPhotoDocument **)(param_1 + 0x930));
    SmartEngineSuspend::SmartEngineSuspend(&local_15);
    this_00 = (PhotoMediaHandlerCanvas *)(param_1 + -0x5c);
    local_8._0_1_ = 1;
    UpdateDocumentGraph(this_00);
    RecalculateBestFitZoom(this_00);
    ConstrainCurrentViewIfNeeded(this_00);
    local_8._0_1_ = 2;
    pIVar3 = PhotoEngine::GetEngine(this);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x40);
    __empty_global_delete();
    (*pcVar1)(pIVar3);
    local_8 = (uint)local_8._1_3_ << 8;
    puVar2 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar2;
  UpdateErrorMessage((PhotoMediaHandlerCanvas *)(param_1 + -0x5c));
  lVar4 = FUN_10043d13();
  return lVar4;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetIconForeColor
// Address: 10043d2b   Size: 201 bytes
// Mangled: ?SetIconForeColor@PhotoMediaHandlerCanvas@@AAEXPAVBitmap@Gdiplus@@K@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::SetIconForeColor(class Gdiplus::Bitmap
   *,unsigned long) */

void __thiscall
PhotoMediaHandlerCanvas::SetIconForeColor
          (PhotoMediaHandlerCanvas *this,Bitmap *param_1,ulong param_2)

{
  Status SVar1;
  SmartLockBits *this_00;
  int iVar2;
  uint uVar3;
  SmartLockBits local_54;
  GdiException local_34 [16];
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x10043d37;
  GdipUtil::SmartLockBits::SmartLockBits(&local_54,param_1);
  local_8 = 0;
  SVar1 = GdipUtil::SmartLockBits::LockWholeBitmap(this_00,3,0x26200a);
  if (SVar1 != 0) {
    Base::GdiException::GdiException(local_34,SVar1);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_34,(ThrowInfo *)&__TI2_AVGdiException_Base__);
  }
  local_18 = 0;
  if ((uint)local_54.field_0x8 != 0) {
    do {
      uVar3 = 0;
      iVar2 = local_54.field_0x8._4_4_ * local_18 + local_54.field_0x10._4_4_;
      if (local_54.pad_0x0._4_4_ != 0) {
        local_1c = param_2 >> 0x10 & 0xff;
        local_20 = param_2 >> 8 & 0xff;
        local_24 = param_2 & 0xff;
        do {
          *(uint *)(iVar2 + uVar3 * 4) =
               (((uint)*(byte *)(iVar2 + 3 + uVar3 * 4) << 8 | local_1c) << 8 | local_20) << 8 |
               local_24;
          uVar3 = uVar3 + 1;
        } while (uVar3 < (uint)local_54.pad_0x0._4_4_);
      }
      local_18 = local_18 + 1;
    } while (local_18 < (uint)local_54.field_0x8);
  }
  GdipUtil::SmartLockBits::Unlock(&local_54);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetWaitStatus
// Address: 10043dfb   Size: 82 bytes
// Mangled: ?SetWaitStatus@PhotoMediaHandlerCanvas@@AAEXW4WaitStatus@@0@Z
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::SetWaitStatus(enum WaitStatus,enum WaitStatus)
    */

void __thiscall
PhotoMediaHandlerCanvas::SetWaitStatus
          (PhotoMediaHandlerCanvas *this,WaitStatus param_1,WaitStatus param_2)

{
  if ((2 < param_1) || (2 < param_2)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (*(WaitStatus *)&this->field_0x940 != param_1) {
    *(WaitStatus *)&this->field_0x940 = param_1;
    UpdateOverlay(this);
  }
  if (*(WaitStatus *)((int)&this->field_0x940 + 4) != param_2) {
    *(WaitStatus *)((int)&this->field_0x940 + 4) = param_2;
    UpdateCursor(this);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::EnsureOverlay
// Address: 10043e54   Size: 447 bytes
// Mangled: ?EnsureOverlay@PhotoMediaHandlerCanvas@@AAEXW4WaitStatus@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::EnsureOverlay(enum WaitStatus) */

void __thiscall
PhotoMediaHandlerCanvas::EnsureOverlay(PhotoMediaHandlerCanvas *this,WaitStatus param_1)

{
  code *pcVar1;
  OverlayInfo *pOVar2;
  Image *pIVar3;
  uint uVar4;
  IEngine *pIVar5;
  PhotoEngine *extraout_ECX;
  PhotoMediaHandlerCanvas *this_00;
  PhotoEngine *extraout_ECX_00;
  PhotoEngine *extraout_ECX_01;
  PhotoEngine *extraout_ECX_02;
  PhotoEngine *extraout_ECX_03;
  PhotoEngine *pPVar6;
  undefined *puVar7;
  int *piVar8;
  IImageLayer *pIVar9;
  int iVar10;
  undefined4 uVar11;
  Image **ppIVar12;
  IImageLayer **ppIVar13;
  undefined8 *puVar14;
  IUnknown **in_stack_ffffffd8;
  IUnknown *in_stack_ffffffdc;
  Image *local_18;
  IImageLayer *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10043e60;
  if ((2 < param_1) || (param_1 == 0)) {
    iVar10 = -0x7ff8ffa9;
    goto LAB_10043e97;
  }
  pOVar2 = ATL::
           CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
           ::GetAt((CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
                    *)((int)&this->field_0x958 + 4),param_1);
  pPVar6 = extraout_ECX;
  if (*(int *)pOVar2 == 0) {
    if (*(int *)&this->field_0x980 != 0) {
      pIVar3 = (Image *)CreateOverlayBitmap(this,param_1);
      local_14[0] = (IImageLayer *)0x0;
      local_8 = 1;
      local_18 = pIVar3;
      CreateImageLayerFromBitmap(this_00,(Bitmap *)pIVar3,local_14);
      uVar4 = Gdiplus::Image::GetWidth(pIVar3);
      *(uint *)(pOVar2 + 4) = uVar4;
      uVar4 = Gdiplus::Image::GetHeight(pIVar3);
      *(uint *)(pOVar2 + 8) = uVar4;
      if (*(IImageLayer **)pOVar2 != local_14[0]) {
        ATL::AtlComPtrAssign(in_stack_ffffffd8,in_stack_ffffffdc);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      local_8 = 0xffffffff;
      pPVar6 = extraout_ECX_00;
      if (pIVar3 != (Image *)0x0) {
        uVar11 = 1;
        pcVar1 = (code *)**(undefined4 **)pIVar3->pad_0x0;
        __empty_global_delete();
        (*pcVar1)(uVar11);
        pPVar6 = extraout_ECX_01;
      }
      goto LAB_10043f04;
    }
  }
  else {
LAB_10043f04:
    piVar8 = (int *)((int)&this->field_0x968 + 4);
    if ((*piVar8 != 0) && (*(int *)&this->field_0x970 != 0)) {
      return;
    }
    if (*(int *)&this->field_0x980 != 0) {
      local_18 = (Image *)0x0;
      local_8 = 2;
      pIVar5 = PhotoEngine::GetEngine(pPVar6);
      pcVar1 = *(code **)(*(int *)pIVar5 + 0xc);
      ppIVar12 = &local_18;
      puVar7 = &__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03;
      __empty_global_delete();
      iVar10 = (*pcVar1)(pIVar5,puVar7,ppIVar12);
      if (-1 < iVar10) {
        local_8._0_1_ = 3;
        local_14[0] = (IImageLayer *)0x0;
        if (local_18 != (Image *)0x0) {
          pcVar1 = (code *)**(undefined4 **)local_18->pad_0x0;
          ppIVar13 = local_14;
          puVar7 = &__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03;
          pIVar3 = local_18;
          __empty_global_delete();
          (*pcVar1)(pIVar3,puVar7,ppIVar13);
        }
        local_8 = CONCAT31(local_8._1_3_,4);
        if (local_14[0] == (IImageLayer *)0x0) {
          iVar10 = -0x7fffbffe;
        }
        else {
          if ((IImageLayer *)*piVar8 != local_14[0]) {
            ATL::AtlComPtrAssign(in_stack_ffffffd8,in_stack_ffffffdc);
          }
          piVar8 = (int *)*piVar8;
          uVar11 = 0;
          pcVar1 = *(code **)(*piVar8 + 0x50);
          __empty_global_delete();
          iVar10 = (*pcVar1)(piVar8,uVar11);
          if (-1 < iVar10) {
            puVar14 = &this->field_0x970;
            pPVar6 = extraout_ECX_02;
            if (*(int *)puVar14 != 0) {
              ATL::AtlComPtrAssign(in_stack_ffffffd8,in_stack_ffffffdc);
              pPVar6 = extraout_ECX_03;
            }
            pIVar5 = PhotoEngine::GetEngine(pPVar6);
            pcVar1 = *(code **)(*(int *)pIVar5 + 0x10);
            pIVar9 = local_14[0];
            __empty_global_delete();
            iVar10 = (*pcVar1)(pIVar5,pIVar9,puVar14);
            if (-1 < iVar10) {
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
              return;
            }
          }
        }
      }
      goto LAB_10043e97;
    }
  }
  iVar10 = -0x7fff0001;
LAB_10043e97:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar10);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::InstallOverlay
// Address: 10044019   Size: 345 bytes
// Mangled: ?InstallOverlay@PhotoMediaHandlerCanvas@@AAEXW4WaitStatus@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::InstallOverlay(enum WaitStatus) */

void __thiscall
PhotoMediaHandlerCanvas::InstallOverlay(PhotoMediaHandlerCanvas *this,WaitStatus param_1)

{
  code *pcVar1;
  OverlayInfo *pOVar2;
  int iVar3;
  PhotoMediaHandlerCanvas *this_00;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  IUnknown **in_stack_ffffffd0;
  IUnknown *in_stack_ffffffd4;
  LPCWSTR local_1c;
  undefined4 local_18;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x10044025;
  EnsureOverlay(this,param_1);
  if (((*(int *)&this->field_0x970 != 0) && (*(int *)((int)&this->field_0x968 + 4) != 0)) &&
     (pOVar2 = ATL::
               CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
               ::GetAt((CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
                        *)((int)&this->field_0x958 + 4),param_1), *(int *)pOVar2 != 0)) {
    local_18 = 0;
    local_8 = 0;
    piVar4 = *(int **)&this->field_0x980;
    pcVar1 = *(code **)(*piVar4 + 0xc);
    puVar6 = &local_18;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar4,puVar6);
    if (iVar3 < 0) goto LAB_1004407a;
    iVar3 = *(int *)&this->field_0x970;
    if (iVar3 != 0) {
      piVar4 = *(int **)pOVar2;
      pcVar1 = *(code **)(*piVar4 + 0x10);
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar4,iVar3);
      if (-1 < iVar3) {
        piVar4 = *(int **)&this->field_0x970;
        uVar5 = 0;
        pcVar1 = *(code **)(*piVar4 + 0x14);
        uVar7 = local_18;
        __empty_global_delete();
        iVar3 = (*pcVar1)(piVar4,uVar5,uVar7);
        if (-1 < iVar3) {
          local_14[0] = 0;
          local_8 = CONCAT31(local_8._1_3_,1);
          piVar4 = *(int **)pOVar2;
          pcVar1 = *(code **)(*piVar4 + 0x14);
          puVar6 = local_14;
          __empty_global_delete();
          iVar3 = (*pcVar1)(piVar4,puVar6);
          if (-1 < iVar3) {
            piVar4 = *(int **)&this->field_0x980;
            pcVar1 = *(code **)(*piVar4 + 0x10);
            uVar7 = local_14[0];
            __empty_global_delete();
            iVar3 = (*pcVar1)(piVar4,uVar7);
            if (-1 < iVar3) {
              *(undefined4 *)((int)&this->field_0x950 + 4) = *(undefined4 *)(pOVar2 + 4);
              *(undefined4 *)&this->field_0x958 = *(undefined4 *)(pOVar2 + 8);
              if (*(int *)&this->field_0x950 != *(int *)pOVar2) {
                ATL::AtlComPtrAssign(in_stack_ffffffd0,in_stack_ffffffd4);
              }
              Base::String::String((String *)&local_1c);
              local_8 = CONCAT31(local_8._1_3_,2);
              GetOverlayString(this_00,param_1,(String *)&local_1c);
              SetWindowTextW(*(HWND *)(this->pad_0x0 + 4),local_1c);
              ATL::CStringData::Release((CStringData *)(local_1c + -8));
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
              return;
            }
          }
        }
      }
      goto LAB_1004407a;
    }
  }
  iVar3 = -0x7fff0001;
LAB_1004407a:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UninstallOverlay
// Address: 10044178   Size: 228 bytes
// Mangled: ?UninstallOverlay@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::UninstallOverlay(void) */

void __thiscall PhotoMediaHandlerCanvas::UninstallOverlay(PhotoMediaHandlerCanvas *this)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 local_14 [3];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10044184;
  if (*(int *)&this->field_0x980 != 0) {
    if (*(int *)&this->field_0x950 == 0) {
LAB_10044248:
      SetWindowTextW(*(HWND *)(this->pad_0x0 + 4),L"");
      return;
    }
    piVar2 = *(int **)&this->field_0x970;
    if (piVar2 != (int *)0x0) {
      local_14[0] = 0;
      local_8 = 0;
      pcVar1 = *(code **)(*piVar2 + 0x10);
      puVar5 = local_14;
      uVar3 = 0;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar2,uVar3,puVar5);
      if (-1 < iVar4) {
        piVar2 = *(int **)&this->field_0x980;
        pcVar1 = *(code **)(*piVar2 + 0x10);
        uVar3 = local_14[0];
        __empty_global_delete();
        iVar4 = (*pcVar1)(piVar2,uVar3);
        if (-1 < iVar4) {
          *(undefined4 *)((int)&this->field_0x950 + 4) = 0;
          *(undefined4 *)&this->field_0x958 = 0;
          local_8._0_1_ = 1;
          piVar2 = *(int **)&this->field_0x950;
          if (piVar2 != (int *)0x0) {
            *(undefined4 *)&this->field_0x950 = 0;
            pcVar1 = *(code **)(*piVar2 + 8);
            __empty_global_delete();
            (*pcVar1)(piVar2);
          }
          local_8 = (uint)local_8._1_3_ << 8;
          puVar6 = &this->field_0x908;
          piVar2 = *(int **)&this->field_0x980;
          uVar3 = 0;
          iVar4 = *piVar2;
          __empty_global_delete();
          (**(code **)(iVar4 + 0x40))(piVar2,uVar3,puVar6);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
          goto LAB_10044248;
        }
      }
      goto LAB_10044195;
    }
  }
  iVar4 = -0x7fff0001;
LAB_10044195:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::InvalidateOverlays
// Address: 10044262   Size: 116 bytes
// Mangled: ?InvalidateOverlays@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* private: void __thiscall PhotoMediaHandlerCanvas::InvalidateOverlays(void) */

void __thiscall PhotoMediaHandlerCanvas::InvalidateOverlays(PhotoMediaHandlerCanvas *this)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  OverlayInfo *pOVar4;
  undefined4 *puVar6;
  undefined1 *puVar5;
  CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
  *this_00;
  int iVar7;
  undefined1 auStack_20 [24];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  local_8 = 0x1004426e;
  puVar5 = auStack_20;
  iVar7 = 0;
  do {
    *(int *)(puVar5 + -4) = iVar7;
    *(undefined4 *)(puVar5 + -8) = 0x10044280;
    pOVar4 = ATL::
             CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
             ::GetAt((CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
                      *)((int)&this->field_0x958 + 4),*(uint *)(puVar5 + -4));
    local_8 = 0;
    piVar1 = *(int **)pOVar4;
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)pOVar4 = 0;
      iVar2 = *piVar1;
      *(int **)(puVar5 + -4) = piVar1;
      pcVar3 = *(code **)(iVar2 + 8);
      *(undefined4 *)(puVar5 + -8) = 0x1004429b;
      __empty_global_delete();
      puVar6 = (undefined4 *)(puVar5 + -8);
      puVar5 = puVar5 + -8;
      *puVar6 = 0x1004429d;
      (*pcVar3)();
    }
    this_00 = (CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
               *)((int)&this->field_0x958 + 4);
    local_8 = 0xffffffff;
    *(int *)(puVar5 + -4) = iVar7;
    *(undefined4 *)(puVar5 + -8) = 0x100442af;
    pOVar4 = ATL::
             CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
             ::GetAt(this_00,*(uint *)(puVar5 + -4));
    *(int *)(puVar5 + -4) = iVar7;
    *(undefined4 *)(pOVar4 + 4) = 0;
    *(undefined4 *)(puVar5 + -8) = 0x100442bb;
    pOVar4 = ATL::
             CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
             ::GetAt(this_00,*(uint *)(puVar5 + -4));
    *(undefined4 *)(pOVar4 + 8) = 0;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  *(undefined4 *)(puVar5 + -4) = 0x100442d0;
  Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)&this->field_0x948);
  *(undefined4 *)(puVar5 + -4) = 0x100442d5;
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateOverlay
// Address: 100442e1   Size: 146 bytes
// Mangled: ?UpdateOverlay@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::UpdateOverlay(void) */

void __thiscall PhotoMediaHandlerCanvas::UpdateOverlay(PhotoMediaHandlerCanvas *this)

{
  code *pcVar1;
  OverlayInfo *pOVar2;
  IEngine *pIVar3;
  PhotoEngine *extraout_ECX;
  PhotoEngine *extraout_ECX_00;
  PhotoEngine *this_00;
  SmartEngineSuspend local_11 [9];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x100442ed;
  if (*(int *)&this->field_0x980 == 0) {
    return;
  }
  SmartEngineSuspend::SmartEngineSuspend(local_11);
  local_8 = 0;
  if (*(uint *)&this->field_0x940 == 0) {
    UninstallOverlay(this);
    this_00 = extraout_ECX_00;
  }
  else {
    if ((*(int *)&this->field_0x950 == 0) ||
       (pOVar2 = ATL::
                 CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
                 ::GetAt((CAtlArray<PhotoMediaHandlerCanvas::OverlayInfo,ATL::CElementTraits<PhotoMediaHandlerCanvas::OverlayInfo>_>
                          *)((int)&this->field_0x958 + 4),*(uint *)&this->field_0x940),
       *(int *)&this->field_0x950 != *(int *)pOVar2)) {
      UninstallOverlay(this);
      InstallOverlay(this,*(WaitStatus *)&this->field_0x940);
    }
    UpdateOverlayTransform(this);
    this_00 = extraout_ECX;
  }
  local_8 = 1;
  pIVar3 = PhotoEngine::GetEngine(this_00);
  pcVar1 = *(code **)(*(int *)pIVar3 + 0x40);
  __empty_global_delete();
  (*pcVar1)(pIVar3);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateOverlayTransform
// Address: 10044379   Size: 530 bytes
// Mangled: ?UpdateOverlayTransform@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::UpdateOverlayTransform(void) */

void __thiscall PhotoMediaHandlerCanvas::UpdateOverlayTransform(PhotoMediaHandlerCanvas *this)

{
  float fVar1;
  long lVar2;
  BOOL BVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int **ppiVar9;
  undefined4 local_74;
  float local_70;
  int *local_6c;
  float local_68 [5];
  float local_54;
  undefined4 local_40;
  float local_38;
  float local_34;
  undefined4 local_2c;
  tagRECT local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 100;
  local_8 = 0x10044385;
  if (*(int *)&this->field_0x950 == 0) {
    return;
  }
  memset(local_68,0,0x40);
  local_2c = 0x3f800000;
  local_40 = 0x3f800000;
  local_54 = 1.0;
  local_68[0] = 1.0;
  local_70 = 1.0;
  if (*(float *)&this->field_0x908 <= 1.0) {
    piVar4 = *(int **)((int)&this->field_0x968 + 4);
    uVar6 = 0;
    pcVar5 = *(code **)(*piVar4 + 0x48);
  }
  else {
    piVar4 = *(int **)&this->field_0x980;
    local_74 = 0x3f800000;
    pcVar5 = *(code **)(*piVar4 + 0x40);
    puVar7 = &local_74;
    uVar6 = 0;
    __empty_global_delete();
    (*pcVar5)(piVar4,uVar6,puVar7);
    piVar4 = *(int **)((int)&this->field_0x968 + 4);
    local_54 = *(float *)&this->field_0x908;
    uVar6 = 0xff;
    pcVar5 = *(code **)(*piVar4 + 0x48);
  }
  local_68[0] = local_54;
  __empty_global_delete();
  lVar2 = (*pcVar5)(piVar4,uVar6);
  if (-1 < lVar2) {
    piVar4 = *(int **)((int)&this->field_0x968 + 4);
    pcVar5 = *(code **)(*piVar4 + 0x40);
    pfVar8 = local_68;
    __empty_global_delete();
    lVar2 = (*pcVar5)(piVar4,pfVar8);
    if (-1 < lVar2) {
      memset(local_68,0,0x40);
      fVar1 = *(float *)&this->field_0x908;
      local_2c = 0x3f800000;
      local_40 = 0x3f800000;
      local_54 = 1.0;
      local_68[0] = 1.0;
      if ((fVar1 != 0.0) && (fVar1 < 1.0)) {
        local_70 = 1.0 / fVar1;
      }
      BVar3 = GetClientRect(*(HWND *)(this->pad_0x0 + 4),local_28);
      if (BVar3 == 0) {
        Base::ThrowLastError();
      }
      local_68[0] = local_70;
      local_54 = local_70;
      local_6c = (int *)0x0;
      local_38 = (float)(((local_28[0].right - *(int *)((int)&this->field_0x950 + 4)) -
                         local_28[0].left) / 2 + *(int *)((int)&this->field_0x8f8 + 4)) * local_70;
      local_34 = (float)((((local_28[0].bottom - local_28[0].top) * 2) / 3 -
                         *(int *)&this->field_0x958 / 2) + *(int *)&this->field_0x900) * local_70;
      local_8 = 0;
      piVar4 = *(int **)&this->field_0x950;
      pcVar5 = *(code **)(*piVar4 + 0x30);
      ppiVar9 = &local_6c;
      __empty_global_delete();
      lVar2 = (*pcVar5)(piVar4,ppiVar9);
      if (-1 < lVar2) {
        pcVar5 = *(code **)(*local_6c + 0x40);
        pfVar8 = local_68;
        piVar4 = local_6c;
        __empty_global_delete();
        lVar2 = (*pcVar5)(piVar4,pfVar8);
        if (-1 < lVar2) {
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_6c);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::CreateOverlayBitmap
// Address: 10044591   Size: 1183 bytes
// Mangled: ?CreateOverlayBitmap@PhotoMediaHandlerCanvas@@AAEPAVBitmap@Gdiplus@@W4WaitStatus@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class Gdiplus::Bitmap * __thiscall PhotoMediaHandlerCanvas::CreateOverlayBitmap(enum
   WaitStatus) */

Bitmap * __thiscall
PhotoMediaHandlerCanvas::CreateOverlayBitmap(PhotoMediaHandlerCanvas *this,WaitStatus param_1)

{
  undefined8 *this_00;
  PhotoMediaHandlerCanvas *pPVar1;
  Bitmap *pBVar2;
  Status SVar3;
  Status SVar4;
  uint uVar5;
  Image *pIVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  Font *pFVar11;
  PhotoMediaHandlerCanvas *this_01;
  PhotoMediaHandlerCanvas *this_02;
  StringFormat *extraout_ECX;
  int extraout_ECX_00;
  Image *pIVar12;
  undefined4 uVar13;
  Unit UVar14;
  _func_int_void_ptr *p_Var15;
  void *pvVar16;
  HWND__ *in_stack_ffffff60;
  ushort *in_stack_ffffff64;
  tagRECT local_90;
  undefined1 local_80 [16];
  _func_int_void_ptr *local_70;
  Status local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  Status local_5c;
  int local_58;
  Image *local_54;
  undefined4 local_50;
  int local_4c;
  Image *local_48;
  Status local_44;
  Image *local_40;
  SmartFontCacheEntry *local_3c;
  Image *local_38;
  Image *local_34;
  float local_30;
  Graphics *local_2c;
  Image *local_28;
  Image *local_24;
  Image *local_20;
  int local_1c;
  PhotoMediaHandlerCanvas *local_18;
  Image *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x80;
  local_8 = 0x100445a0;
  local_18 = this;
  local_28 = (Image *)GetViewerBackgroundColor(in_stack_ffffff60);
  Gdiplus::SolidBrush::SolidBrush((SolidBrush *)local_80,(Color *)&local_28);
  SVar3 = local_80._8_4_;
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  local_80._8_4_ = 0;
  if (SVar3 == 0) {
    this_00 = &this->field_0x948;
    if (*(int *)this_00 == 0) {
      pBVar2 = GdipUtil::GdiplusBitmapFromResourceEx
                         ((HINSTANCE__ *)0x0,(ushort *)in_stack_ffffff60,in_stack_ffffff64);
      Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)this_00,pBVar2);
      SetIconForeColor(this_01,*(Bitmap **)this_00,(ulong)local_28);
    }
    Base::String::String((String *)&local_2c);
    local_8._0_1_ = 1;
    GetOverlayString(this_02,param_1,(String *)&local_2c);
    local_14[0] = (Image *)0x0;
    SVar3 = GdipCreateFromHWND(*(undefined4 *)(this->pad_0x0 + 4),local_14);
    local_48 = local_14[0];
    local_8._0_1_ = 2;
    local_44 = 0;
    if (SVar3 == 0) {
      SVar4 = GdipGetDpiX(local_14[0],&local_30);
      SVar3 = 0;
      if (SVar4 != 0) {
        SVar3 = SVar4;
      }
      local_28 = (Image *)(int)((local_30 * 150.0) / 96.0);
      SVar4 = GdipGetDpiY(local_14[0],&local_30);
      if (SVar4 != 0) {
        SVar3 = SVar4;
      }
      local_34 = (Image *)(int)((local_30 * 29.0) / 96.0);
      SVar4 = GdipGetDpiX(local_14[0],&local_30);
      local_44 = SVar3;
      if (SVar4 != 0) {
        local_44 = SVar4;
      }
      local_30 = (float)(int)((local_30 * 8.0) / 96.0);
      local_3c = (SmartFontCacheEntry *)((int)&local_18->field_0x948 + 4);
      GdipUtil::SmartFontCacheEntry::operator_class_Gdiplus__Font_(local_3c);
      SVar3 = GdipUtil::MeasureStringHelper
                        (local_2c,(Font *)&local_58,(ushort *)&local_58,0,(tagSIZE *)0x0,
                         extraout_ECX,(tagSIZE *)extraout_ECX,&in_stack_ffffff60->unused,
                         (int *)in_stack_ffffff64);
      if (SVar3 == 0) {
        local_24 = (Image *)Gdiplus::Image::GetWidth(*(Image **)this_00);
        local_38 = (Image *)Gdiplus::Image::GetHeight(*(Image **)this_00);
        local_1c = (int)local_24->pad_0x0 + (int)local_30 + local_58;
        pIVar12 = (Image *)(local_1c + 4U);
        if ((int)(local_1c + 4U) < (int)local_28) {
          pIVar12 = local_28;
        }
        pIVar6 = local_38;
        if ((int)local_38 < (int)local_54) {
          pIVar6 = local_54;
        }
        local_14[0] = (Image *)((int)pIVar6->pad_0x0 + 4);
        if ((int)pIVar6->pad_0x0 + 4 < (int)local_34) {
          local_14[0] = local_34;
        }
        local_20 = pIVar12;
        GdipDeleteGraphics(local_48);
        local_34 = (Image *)GdipAlloc(0x10);
        if (local_34 == (Image *)0x0) {
          local_28 = (Image *)0x0;
        }
        else {
          local_28 = (Image *)Gdiplus::Bitmap::Bitmap
                                        ((Bitmap *)local_34,(int)pIVar12,(int)local_14[0],0xe200b);
        }
        local_8._0_1_ = 3;
        local_40 = local_28;
        if (local_28 == (Image *)0x0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7ff8fff2);
        }
        SVar3 = *(Status *)&local_28->field_0x8;
        *(undefined4 *)&local_28->field_0x8 = 0;
        if (SVar3 == 0) {
          uVar5 = GetWindowLongW(*(HWND *)(local_18->pad_0x0 + 4),-0x14);
          local_30 = (float)(CONCAT31((uint3)(uVar5 >> 0x1e),(char)(uVar5 >> 0x16)) & 0xffffff01);
          local_90.left = 0;
          local_90.top = 0;
          local_90.bottom = (LONG)local_14[0];
          local_90.right = (LONG)pIVar12;
          Gdiplus::Graphics::Graphics((Graphics *)&local_48,local_28);
          SVar3 = local_44;
          local_8._0_1_ = 4;
          local_44 = 0;
          if (SVar3 == 0) {
            pIVar6 = local_14[0];
            if ((int)pIVar12 < (int)local_14[0]) {
              pIVar6 = pIVar12;
            }
            GdipUtil::RoundRectPath::RoundRectPath
                      ((RoundRectPath *)&local_60,&local_90,(int)pIVar6 / 2);
            SVar3 = local_5c;
            local_8._0_1_ = 5;
            local_5c = 0;
            if (SVar3 == 0) {
              GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
                        ((SetSmoothingModeAndRestore *)&local_68,(Graphics *)&local_48,2);
              uVar7 = GetViewerTextColor();
              local_34 = (Image *)(((uVar7 >> 0x10 & 0xff | 0xffff9a00) << 8 | uVar7 >> 8 & 0xff) <<
                                   8 | uVar7 & 0xff);
              Gdiplus::SolidBrush::SolidBrush((SolidBrush *)(local_80 + 0xc),(Color *)&local_34);
              SVar3 = local_6c;
              local_8._0_1_ = 7;
              local_6c = 0;
              if (SVar3 == 0) {
                UVar14 = 0x10044878;
                pIVar12 = local_48;
                p_Var15 = local_70;
                SVar3 = GdipFillPath(local_48,local_70,local_60);
                pPVar1 = local_18;
                if (SVar3 == 0) {
                  if (local_30._0_1_ == '\0') {
                    local_90.left = ((int)local_20 - local_1c) / 2;
                  }
                  else {
                    local_90.left = ((int)local_20->pad_0x0 + local_1c) / 2 - (int)local_24;
                  }
                  local_90.bottom = (LONG)local_38;
                  local_90.top = ((int)local_14[0] - (int)local_38) / 2;
                  local_90.right = (LONG)local_24;
                  uVar5 = Gdiplus::Image::GetHeight(*(Image **)&local_18->field_0x948);
                  pvVar16 = (void *)0x100448e2;
                  uVar8 = Gdiplus::Image::GetWidth(*(Image **)&pPVar1->field_0x948);
                  uVar13 = 0;
                  SVar3 = Gdiplus::Graphics::DrawImage
                                    ((Graphics *)&local_48,*(Image **)&local_18->field_0x948,
                                     (Rect *)&local_90,0,extraout_ECX_00,uVar8,uVar5,UVar14,
                                     (ImageAttributes *)pIVar12,p_Var15,pvVar16);
                  if (SVar3 != 0) goto LAB_10044a14;
                  if (local_30._0_1_ == '\0') {
                    local_58 = local_1c - local_58;
                  }
                  else {
                    local_58 = local_58 - local_1c;
                  }
                  local_50 = 0;
                  local_30 = (float)(((int)local_20->pad_0x0 + local_58) / 2);
                  iVar9 = (int)local_14[0] - (int)local_54;
                  local_4c = GdipCreateStringFormat(0,0,&local_50);
                  local_8._0_1_ = 8;
                  iVar10 = GdipSetStringFormatAlign(local_50,1);
                  if (iVar10 != 0) {
                    local_4c = iVar10;
                  }
                  pFVar11 = GdipUtil::SmartFontCacheEntry::operator_class_Gdiplus__Font_(local_3c);
                  local_90.right = 0;
                  local_90.bottom = 0;
                  local_90.left = (LONG)(float)(int)local_30;
                  local_90.top = (LONG)(float)(iVar9 / 2);
                  if (pFVar11 != (Font *)0x0) {
                    uVar13 = *(undefined4 *)pFVar11;
                  }
                  SVar3 = GdipDrawString(local_48,local_2c,0xffffffff,uVar13,&local_90,local_50,
                                         local_80._4_4_);
                  if (SVar3 == 0) {
                    GdipDeleteStringFormat(local_50);
                    GdipDeleteBrush(local_70);
                    iVar9 = GdipSetSmoothingMode(*local_68,local_64);
                    if (iVar9 != 0) {
                      local_68[1] = iVar9;
                    }
                    GdipDeletePath(local_60);
                    GdipDeleteGraphics(local_48);
                    ATL::CStringData::Release((CStringData *)(local_2c + -0x10));
                    GdipDeleteBrush(local_80._4_4_);
                    return (Bitmap *)local_28;
                  }
                }
                local_44 = SVar3;
              }
            }
          }
        }
      }
    }
  }
LAB_10044a14:
  Base::GdiException::GdiException((GdiException *)&local_90,SVar3);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(&local_90,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::CreateImageLayerFromBitmap
// Address: 10044a46   Size: 566 bytes
// Mangled: ?CreateImageLayerFromBitmap@PhotoMediaHandlerCanvas@@AAEXPAVBitmap@Gdiplus@@PAPAUIImageLayer@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::CreateImageLayerFromBitmap(class
   Gdiplus::Bitmap *,struct IImageLayer * *) */

void __thiscall
PhotoMediaHandlerCanvas::CreateImageLayerFromBitmap
          (PhotoMediaHandlerCanvas *this,Bitmap *param_1,IImageLayer **param_2)

{
  code *pcVar1;
  _func_5021 *p_Var2;
  IEngine *pIVar3;
  int iVar4;
  Status SVar5;
  SmartLockBits *this_00;
  int *piVar6;
  undefined *puVar7;
  IUnknown *This;
  undefined4 uVar8;
  IID *riid;
  IUnknown **ppIVar9;
  int **ppiVar10;
  SmartLockBits local_54;
  GdiException local_34 [16];
  IUnknown *local_24;
  int *local_20;
  IUnknown *local_1c;
  int *local_18;
  int *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x52;
  uStack_7 = 0x10044a;
  if ((param_1 == (Bitmap *)0x0) || (param_2 == (IImageLayer **)0x0)) {
    iVar4 = -0x7fffbffd;
  }
  else {
    local_24 = (IUnknown *)0x0;
    local_8 = 0;
    uStack_7 = 0;
    pIVar3 = PhotoEngine::GetEngine((PhotoEngine *)this);
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x2c);
    ppIVar9 = &local_24;
    uVar8 = 0;
    puVar7 = &__GUID_2aedea54_4502_4b00_b594_d9b502f669d1;
    __empty_global_delete();
    iVar4 = (*pcVar1)(pIVar3,puVar7,uVar8,ppIVar9);
    if (-1 < iVar4) {
      ATL::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
      ::CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
                ((CComQIPtr<IImageLayer,&struct___s_GUID_const__GUID_2aedea54_4502_4b00_b594_d9b502f669d1>
                  *)local_14,local_24);
      local_8 = 1;
      if (local_14[0] != (int *)0x0) {
        local_20 = (int *)0x0;
        local_8 = 2;
        pcVar1 = *(code **)(*local_14[0] + 0x18);
        ppiVar10 = &local_20;
        piVar6 = local_14[0];
        __empty_global_delete();
        iVar4 = (*pcVar1)(piVar6,ppiVar10);
        if (iVar4 < 0) goto LAB_10044a92;
        local_1c = (IUnknown *)0x0;
        local_8 = 3;
        pcVar1 = *(code **)(*local_20 + 0x18);
        ppIVar9 = &local_1c;
        piVar6 = local_20;
        __empty_global_delete();
        iVar4 = (*pcVar1)(piVar6,ppIVar9);
        if (iVar4 < 0) goto LAB_10044a92;
        local_8 = 4;
        local_18 = (int *)0x0;
        if (local_1c != (IUnknown *)0x0) {
          p_Var2 = local_1c->lpVtbl->QueryInterface;
          ppiVar10 = &local_18;
          riid = (IID *)&__GUID_cfab7e02_7a9d_42e4_960c_7f11380e0b9e;
          This = local_1c;
          __empty_global_delete();
          (*p_Var2)(This,riid,ppiVar10);
        }
        local_8 = 5;
        if (local_18 != (int *)0x0) {
          uVar8 = 0;
          pcVar1 = *(code **)(*local_18 + 0x50);
          piVar6 = local_18;
          __empty_global_delete();
          iVar4 = (*pcVar1)(piVar6,uVar8);
          if (iVar4 < 0) goto LAB_10044a92;
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
          local_18 = (int *)0x0;
          local_8 = 6;
          pcVar1 = *(code **)(*local_14[0] + 0x44);
          ppiVar10 = &local_18;
          __empty_global_delete();
          iVar4 = (*pcVar1)(local_14[0],ppiVar10);
          if (iVar4 < 0) goto LAB_10044a92;
          local_1c = (IUnknown *)0x0;
          local_8 = 7;
          pcVar1 = *(code **)(*local_18 + 0x18);
          ppIVar9 = &local_1c;
          piVar6 = local_18;
          __empty_global_delete();
          iVar4 = (*pcVar1)(piVar6,ppIVar9);
          if (iVar4 < 0) goto LAB_10044a92;
          ATL::
          CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
          ::
          CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
                    ((CComQIPtr<IImageEffect,&struct___s_GUID_const__GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be>
                      *)&local_20,local_1c);
          local_8 = 8;
          if (local_20 != (int *)0x0) {
            uVar8 = 0;
            pcVar1 = *(code **)(*local_20 + 0x54);
            piVar6 = local_20;
            __empty_global_delete();
            iVar4 = (*pcVar1)(piVar6,uVar8);
            if (-1 < iVar4) {
              GdipUtil::SmartLockBits::SmartLockBits(&local_54,param_1);
              local_8 = 9;
              SVar5 = GdipUtil::SmartLockBits::LockWholeBitmap(this_00,1);
              if (SVar5 != 0) {
                Base::GdiException::GdiException(local_34,SVar5);
                    /* WARNING: Subroutine does not return */
                __CxxThrowException_8(local_34,(ThrowInfo *)&__TI2_AVGdiException_Base__);
              }
              uVar8 = 0;
              pcVar1 = *(code **)(*local_20 + 0x44);
              piVar6 = local_20;
              __empty_global_delete();
              iVar4 = (*pcVar1)(piVar6,local_54.field_0x10._4_4_,local_54.pad_0x0._4_4_,
                                (undefined4)local_54.field_0x8,uVar8);
              if (-1 < iVar4) {
                GdipUtil::SmartLockBits::Unlock(&local_54);
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
                ATL::CComPtrBase<IImageEffect>::CopyTo
                          ((CComPtrBase<IImageEffect> *)local_14,(IImageEffect **)param_2);
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_24);
                return;
              }
            }
            goto LAB_10044a92;
          }
        }
      }
      iVar4 = -0x7fffbffe;
    }
  }
LAB_10044a92:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetOverlayString
// Address: 10044c83   Size: 170 bytes
// Mangled: ?GetOverlayString@PhotoMediaHandlerCanvas@@AAEXW4WaitStatus@@PAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::GetOverlayString(enum WaitStatus,class
   Base::String *) */

void __thiscall
PhotoMediaHandlerCanvas::GetOverlayString
          (PhotoMediaHandlerCanvas *this,WaitStatus param_1,String *param_2)

{
  long lVar1;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10044c8f;
  if (param_2 == (String *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (param_1 < 3) {
      if (param_1 == 1) {
        Base::String::String((String *)local_14);
        local_8 = 0;
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)local_14,0x1fa5);
        local_8 = 1;
      }
      else {
        if (param_1 != 2) {
          ATL::CSimpleStringT<unsigned_short,0>::SetString
                    ((CSimpleStringT<unsigned_short,0> *)param_2,(ushort *)L"",0);
          return;
        }
        Base::String::String((String *)local_14);
        local_8 = 2;
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)local_14,0x1faa);
        local_8 = 3;
      }
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)param_2,
                 (CSimpleStringT<unsigned_short,0> *)local_14);
      ATL::CStringData::Release((CStringData *)(local_14[0] + -0x10));
      return;
    }
    lVar1 = -0x7ff8ffa9;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnCreate
// Address: 10044d33   Size: 58 bytes
// Mangled: ?OnCreate@PhotoMediaHandlerCanvas@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoMediaHandlerCanvas::OnCreate(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoMediaHandlerCanvas::OnCreate
          (PhotoMediaHandlerCanvas *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ec28;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  UpdateErrorMessage(this);
  lVar1 = FUN_10044d7f();
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnSize
// Address: 10044d9c   Size: 142 bytes
// Mangled: ?OnSize@PhotoMediaHandlerCanvas@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoMediaHandlerCanvas::OnSize(unsigned int,unsigned int,long,int &) */

long __thiscall
PhotoMediaHandlerCanvas::OnSize
          (PhotoMediaHandlerCanvas *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  IEngine *pIVar2;
  PhotoEngine *this_00;
  uint uStack_34;
  SmartEngineSuspend local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ec58;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  local_8 = 0;
  SmartEngineSuspend::SmartEngineSuspend(&local_15);
  local_8._0_1_ = 1;
  RecalculateBestFitZoom(this);
  ConstrainCurrentViewIfNeeded(this);
  UpdateColorManagement(this);
  InvalidateRect(*(HWND *)(this->pad_0x0 + 4),(RECT *)0x0,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  pIVar2 = PhotoEngine::GetEngine(this_00);
  pcVar1 = *(code **)(*(int *)pIVar2 + 0x40);
  __empty_global_delete();
  (*pcVar1)(pIVar2);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnLButtonDown
// Address: 10044e3f   Size: 121 bytes
// Mangled: ?OnLButtonDown@PhotoMediaHandlerCanvas@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoMediaHandlerCanvas::OnLButtonDown(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoMediaHandlerCanvas::OnLButtonDown
          (PhotoMediaHandlerCanvas *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined4 uVar1;
  bool bVar2;
  HCURSOR hCursor;
  
  bVar2 = CanPan(this);
  if (bVar2) {
    SetCapture(*(HWND *)(this->pad_0x0 + 4));
    *(undefined1 *)&this->field_0x8e8 = 1;
    hCursor = LoadCursorW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(LPCWSTR)0x1f8f);
    SetCursor(hCursor);
    if (*(int *)&this->field_0x980 != 0) {
      *(int *)((int)&this->field_0x8e8 + 4) = (int)(short)param_3;
      uVar1 = *(undefined4 *)&this->field_0x900;
      *(int *)&this->field_0x8f0 = (int)(short)((uint)param_3 >> 0x10);
      *(undefined4 *)((int)&this->field_0x8f0 + 4) = *(undefined4 *)((int)&this->field_0x8f8 + 4);
      *(undefined4 *)&this->field_0x8f8 = uVar1;
    }
  }
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnLButtonUp
// Address: 10044ebe   Size: 135 bytes
// Mangled: ?OnLButtonUp@PhotoMediaHandlerCanvas@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoMediaHandlerCanvas::OnLButtonUp(unsigned int,unsigned int,long,int
   &) */

long __thiscall
PhotoMediaHandlerCanvas::OnLButtonUp
          (PhotoMediaHandlerCanvas *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  HWND pHVar1;
  uint uStack_38;
  tagPOINT local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ec7b;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  pHVar1 = GetCapture();
  if ((*(HWND *)(this->pad_0x0 + 4) == pHVar1) && (*(char *)&this->field_0x8e8 != '\0')) {
    ReleaseCapture();
    if (*(int *)&this->field_0x980 != 0) {
      local_1c.x = (LONG)(short)param_3;
      local_1c.y = (LONG)(short)((uint)param_3 >> 0x10);
      TrackMousePan(this,&local_1c);
    }
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnMouseMove
// Address: 10044f5f   Size: 129 bytes
// Mangled: ?OnMouseMove@PhotoMediaHandlerCanvas@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoMediaHandlerCanvas::OnMouseMove(unsigned int,unsigned int,long,int
   &) */

long __thiscall
PhotoMediaHandlerCanvas::OnMouseMove
          (PhotoMediaHandlerCanvas *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  HWND pHVar1;
  uint uStack_38;
  tagPOINT local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ec9e;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  pHVar1 = GetCapture();
  if (((*(HWND *)(this->pad_0x0 + 4) == pHVar1) && (*(char *)&this->field_0x8e8 != '\0')) &&
     (*(int *)&this->field_0x980 != 0)) {
    local_1c.x = (LONG)(short)param_3;
    local_1c.y = (LONG)(short)((uint)param_3 >> 0x10);
    TrackMousePan(this,&local_1c);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnMouseWheel
// Address: 10044ffa   Size: 188 bytes
// Mangled: ?OnMouseWheel@PhotoMediaHandlerCanvas@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoMediaHandlerCanvas::OnMouseWheel(unsigned int,unsigned int,long,int
   &) */

long __thiscall
PhotoMediaHandlerCanvas::OnMouseWheel
          (PhotoMediaHandlerCanvas *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  byte bVar1;
  BOOL BVar2;
  int iVar3;
  short sVar4;
  undefined1 uStack_35;
  tagPOINT local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ecc1;
  local_10 = ExceptionList;
  bVar1 = (byte)___security_cookie;
  local_14 = (undefined1 *)((int)register0x00000010 + -0x38);
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int *)&this->field_0x980 != 0) {
    local_1c.x = (LONG)(short)param_3;
    local_1c.y = (LONG)(short)((uint)param_3 >> 0x10);
    BVar2 = ScreenToClient(*(HWND *)(this->pad_0x0 + 4),&local_1c);
    if (BVar2 == 0) {
      Base::ThrowLastError();
    }
    sVar4 = (short)(param_2 >> 0x10);
    iVar3 = (int)sVar4 / 0x78;
    if (iVar3 < 0) {
      iVar3 = (int)sVar4 / -0x78;
    }
    if (sVar4 < 1) {
      GetZoomOutZoomScale(this,iVar3,false);
    }
    else {
      GetZoomInZoomScale(this,iVar3,false);
    }
    SetZoomScaleAtPoint(this,(float)&local_1c,(tagPOINT *)0x1,
                        (bool)(bVar1 ^ (byte)((int)register0x00000010 + -4)));
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnGestureNotify
// Address: 100450d0   Size: 145 bytes
// Mangled: ?OnGestureNotify@PhotoMediaHandlerCanvas@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoMediaHandlerCanvas::OnGestureNotify(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoMediaHandlerCanvas::OnGestureNotify
          (PhotoMediaHandlerCanvas *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  long lVar1;
  tagGESTURECONFIG local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  *param_4 = 0;
  if (param_3 == 0) {
    CallWindowProcW(*(WNDPROC *)&this->field_0x20,*(HWND *)(this->pad_0x0 + 4),param_1,param_2,0);
  }
  else {
    local_2c.dwID = 3;
    local_2c.dwWant = 1;
    local_2c.dwBlock = 0;
    local_20 = 5;
    local_1c = 1;
    local_18 = 0;
    local_14 = 4;
    local_10 = 7;
    local_c = 0x18;
    SetGestureConfig(*(HWND *)(this->pad_0x0 + 4),0,3,&local_2c,0xc);
    *param_4 = 1;
  }
  lVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnGesture
// Address: 10045167   Size: 390 bytes
// Mangled: ?OnGesture@PhotoMediaHandlerCanvas@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoMediaHandlerCanvas::OnGesture(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoMediaHandlerCanvas::OnGesture
          (PhotoMediaHandlerCanvas *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  byte bVar1;
  BOOL BVar2;
  LRESULT LVar3;
  tagGESTUREINFO local_40;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007ece4;
  local_10 = ExceptionList;
  bVar1 = (byte)___security_cookie ^ (byte)((int)register0x00000010 + -4);
  ExceptionList = &local_10;
  *param_4 = 0;
  memset(&local_40,0,0x30);
  local_40.cbSize = 0x30;
  BVar2 = GetGestureInfo((HGESTUREINFO)param_3,&local_40);
  if (BVar2 != 0) {
    if (local_40.dwID == 3) {
      *param_4 = 1;
      if (((byte)local_40.dwFlags & 4) == 0) {
        if (((byte)local_40.dwFlags & 1) != 0) {
          *(undefined4 *)((int)&this->field_0x908 + 4) = local_40.ullArguments._0_4_;
        }
        HandleZoomGesture(this,&local_40);
      }
      else {
        SetZoomScaleAtPoint(this,(float)((int)&this->field_0x8f8 + 4),(tagPOINT *)0x1,(bool)bVar1);
        *(undefined4 *)((int)&this->field_0x908 + 4) = 0;
      }
    }
    else if (local_40.dwID == 4) {
      *param_4 = 1;
      if (((byte)local_40.dwFlags & 1) == 0) {
        if (((byte)local_40.dwFlags & 4) == 0) {
          DoPanGesture(this,&local_40);
        }
        else {
          TryChangeImage(this,&local_40);
          *(undefined2 *)&this->field_0x8e8 = 0;
        }
      }
      else {
        BeginPanGesture(this,&local_40);
      }
    }
    else if (local_40.dwID == 5) {
      *param_4 = 1;
      if (((byte)local_40.dwFlags & 1) != 0) {
        *(undefined4 *)&this->field_0x918 = 0;
        *(undefined1 *)((int)&this->field_0x910 + 4) = 0;
        *(undefined4 *)&this->field_0x910 = 0;
        *(undefined4 *)&this->field_0x920 = 0;
        *(undefined4 *)((int)&this->field_0x918 + 4) = 0;
        goto LAB_100452b7;
      }
      HandleRotateGesture(this,&local_40);
      if (((byte)local_40.dwFlags & 4) != 0) {
        *(undefined4 *)&this->field_0x918 = 0;
        *(undefined4 *)&this->field_0x910 = 0;
        *(undefined4 *)&this->field_0x920 = 0;
        *(undefined1 *)((int)&this->field_0x910 + 4) = 0;
      }
    }
  }
  if (*param_4 == 0) {
    LVar3 = CallWindowProcW(*(WNDPROC *)&this->field_0x20,*(HWND *)(this->pad_0x0 + 4),param_1,
                            param_2,param_3);
    ExceptionList = local_10;
    return LVar3;
  }
LAB_100452b7:
  CloseGestureInfoHandle((HGESTUREINFO)param_3);
  ExceptionList = local_10;
  return 1;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnPaint
// Address: 100452f8   Size: 869 bytes
// Mangled: ?OnPaint@PhotoMediaHandlerCanvas@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoMediaHandlerCanvas::OnPaint(unsigned int,unsigned int,long,int &)
    */

long __thiscall
PhotoMediaHandlerCanvas::OnPaint
          (PhotoMediaHandlerCanvas *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  undefined4 uVar2;
  ulong uVar3;
  CStringData *pCVar4;
  BOOL BVar5;
  CStringData *pCVar6;
  int iVar7;
  int *piVar8;
  Font *pFVar9;
  long lVar10;
  GdiException *pExceptionObject;
  CStringData *pCVar11;
  Brush *unaff_EDI;
  uint uVar12;
  GdiException local_f8 [2];
  GdiException aGStack_f6 [14];
  GdiException local_e8 [16];
  GdiException local_d8 [16];
  undefined1 local_c8 [16];
  undefined4 local_b8;
  int local_b4;
  CStringData *local_b0;
  ulong local_ac;
  undefined4 local_a8;
  int *local_a4;
  undefined1 local_a0 [120];
  tagRECT local_28;
  CStringData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_1007ed38;
  local_10 = ExceptionList;
  pCVar4 = (CStringData *)(___security_cookie ^ (uint)(auStack_7 + 3));
  local_14 = local_f8 + -0x10;
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  local_a4 = param_4;
  *param_4 = 0;
  local_18 = pCVar4;
  BVar5 = IsWindowVisible(*(HWND *)(this->pad_0x0 + 4));
  if (BVar5 == 0) goto LAB_10045622;
  pCVar6 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(pCVar4);
  pCVar11 = pCVar6 + 0x10;
  local_8 = 1;
  local_b0 = pCVar11;
  if ((*(int *)(pCVar6 + 4) == 0) && (piVar8 = *(int **)&this->field_0x980, piVar8 != (int *)0x0)) {
    pcVar1 = *(code **)(*piVar8 + 0x44);
    __empty_global_delete();
    local_ac = (*pcVar1)(piVar8);
    *local_a4 = 1;
    if ((local_ac == 0) || ((int)local_ac < 0)) {
      piVar8 = *(int **)((int)&this->field_0x988 + 4);
      if (piVar8 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar8 + 100);
        __empty_global_delete();
        (*pcVar1)(piVar8);
      }
      uVar3 = local_ac;
      if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
          *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
        WPP::PrivateTraceEvent
                  (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                   ZEXT48(pCVar4) << 0x20,(uchar)unaff_EDI);
      }
      if ((int)uVar3 < 0) {
        if (uVar3 == 0x86150303) {
          uVar12 = 0x1f73;
        }
        else {
          uVar12 = 0x1fa4;
        }
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_b0,uVar12);
        goto LAB_1004541d;
      }
    }
  }
  else {
LAB_1004541d:
    pCVar11 = local_b0;
    *local_a4 = 1;
    GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
    WmPaintBufferedPainter<GdipUtil::BufferedPainter>
              ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_a0,
               *(HWND__ **)(this->pad_0x0 + 4));
    local_8 = 2;
    if (local_a0._24_4_ == 0) {
      local_ac = GetViewerBackgroundColor((HWND__ *)pCVar4);
      Gdiplus::SolidBrush::SolidBrush((SolidBrush *)local_c8,(Color *)&local_ac);
      uVar2 = local_c8._8_4_;
      local_8 = 3;
      local_c8._8_4_ = 0;
      if (uVar2 != 0) {
        Base::GdiException::GdiException(local_d8,uVar2);
        pExceptionObject = local_d8;
LAB_1004565d:
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
      }
      BVar5 = GetClientRect(*(HWND *)(this->pad_0x0 + 4),&local_28);
      if (BVar5 == 0) {
        Base::ThrowLastError();
      }
      iVar7 = GdipFillRectangle(*(undefined4 *)local_a0._28_4_,local_c8._4_4_,(float)local_28.left,
                                (float)local_28.top,(float)(local_28.right - local_28.left),
                                (float)(local_28.bottom - local_28.top));
      if (iVar7 != 0) {
        *(int *)(local_a0._28_4_ + 4) = iVar7;
        Base::GdiException::GdiException(local_e8,iVar7);
        pExceptionObject = local_e8;
        goto LAB_1004565d;
      }
      if (*(int *)(pCVar11 + -0xc) != 0) {
        local_ac = GetViewerTextColor();
        Gdiplus::SolidBrush::SolidBrush((SolidBrush *)(local_c8 + 0xc),(Color *)&local_ac);
        iVar7 = local_b4;
        local_8 = 4;
        local_b4 = 0;
        if (iVar7 != 0) {
          Base::GdiException::GdiException(local_f8,iVar7);
          pExceptionObject = local_f8;
          goto LAB_1004565d;
        }
        local_a8 = 0;
        local_a4 = (int *)GdipCreateStringFormat(0,0,&local_a8);
        piVar8 = (int *)GdipSetStringFormatAlign(local_a8,1);
        if (piVar8 != (int *)0x0) {
          local_a4 = piVar8;
        }
        piVar8 = (int *)GdipSetStringFormatLineAlign(local_a8,1);
        if (piVar8 != (int *)0x0) {
          local_a4 = piVar8;
        }
        pFVar9 = GdipUtil::SmartFontCacheEntry::operator_class_Gdiplus__Font_
                           ((SmartFontCacheEntry *)&this->field_0x938);
        UIBase::DrawTextHandleRTL
                  ((HWND__ *)pCVar11,(Graphics *)pFVar9,(ushort *)&local_28,(Font *)&local_a8,
                   (tagRECT *)(local_c8 + 0xc),(StringFormat *)pCVar4,unaff_EDI);
        GdipDeleteStringFormat(local_a8);
        GdipDeleteBrush(local_b8);
      }
      GdipDeleteBrush(local_c8._4_4_);
    }
    GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
    ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
              ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_a0);
  }
  ATL::CStringData::Release(pCVar11 + -0x10);
LAB_10045622:
  ExceptionList = local_10;
  lVar10 = __security_check_cookie((uint)local_18 ^ (uint)(auStack_7 + 3));
  return lVar10;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::CanPan
// Address: 1004568d   Size: 214 bytes
// Mangled: ?CanPan@PhotoMediaHandlerCanvas@@AAE_NXZ
// ==========================================================================
/* private: bool __thiscall PhotoMediaHandlerCanvas::CanPan(void) */

bool __thiscall PhotoMediaHandlerCanvas::CanPan(PhotoMediaHandlerCanvas *this)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  BOOL BVar4;
  int *piVar5;
  int *piVar6;
  int local_2c [2];
  tagRECT local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &DAT_1007ed68;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (uint)(local_2c + 10);
  ExceptionList = &local_10;
  local_14 = uVar3;
  if ((((*(char *)((int)&this->field_0x920 + 4) == '\0') &&
       (BVar4 = IsWindow(*(HWND *)(this->pad_0x0 + 4)), BVar4 != 0)) &&
      (BVar4 = GetClientRect(*(HWND *)(this->pad_0x0 + 4),&local_24), BVar4 != 0)) &&
     (piVar5 = *(int **)((int)&this->field_0x988 + 4), piVar5 != (int *)0x0)) {
    pcVar1 = *(code **)(*piVar5 + 0x50);
    piVar6 = local_2c;
    __empty_global_delete();
    (*pcVar1)(piVar5,piVar6,uVar3);
  }
  ExceptionList = local_10;
  uVar2 = __security_check_cookie(local_14 ^ (uint)(local_2c + 10));
  return (bool)uVar2;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateCursor
// Address: 1004576e   Size: 77 bytes
// Mangled: ?UpdateCursor@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::UpdateCursor(void) */

void __thiscall PhotoMediaHandlerCanvas::UpdateCursor(PhotoMediaHandlerCanvas *this)

{
  bool bVar1;
  HCURSOR hCursor;
  HINSTANCE hInstance;
  LPCWSTR lpCursorName;
  
  if (*(int *)((int)&this->field_0x940 + 4) == 0) {
    bVar1 = CanPan(this);
    if (bVar1) {
      lpCursorName = (LPCWSTR)((*(char *)&this->field_0x8e8 != '\0') + 0x1f8e);
      hInstance = (HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc;
      goto LAB_100457ac;
    }
    lpCursorName = (LPCWSTR)0x7f00;
  }
  else {
    lpCursorName = (LPCWSTR)0x7f8a;
  }
  hInstance = (HINSTANCE)0x0;
LAB_100457ac:
  hCursor = LoadCursorW(hInstance,lpCursorName);
  SetCursor(hCursor);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateColorManagement
// Address: 100457c1   Size: 77 bytes
// Mangled: ?UpdateColorManagement@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::UpdateColorManagement(void) */

void __thiscall PhotoMediaHandlerCanvas::UpdateColorManagement(PhotoMediaHandlerCanvas *this)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = *(int **)&this->field_0x980;
  if (piVar3 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar3 + 0x5c);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::OnColorChange
// Address: 10045819   Size: 188 bytes
// Mangled: ?OnColorChange@PhotoMediaHandlerCanvas@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall PhotoMediaHandlerCanvas::OnColorChange(unsigned int,unsigned
   int,long,int &) */

long __thiscall
PhotoMediaHandlerCanvas::OnColorChange
          (PhotoMediaHandlerCanvas *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  IColorFillEffect *pIVar1;
  code *pcVar2;
  int iVar3;
  IEngine *pIVar4;
  PhotoEngine *extraout_ECX;
  PhotoEngine *this_00;
  int *piVar5;
  undefined1 *puVar6;
  uint uStack_38;
  undefined1 local_1c [7];
  SmartEngineSuspend local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007eda2;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_8 = 0;
  SmartEngineSuspend::SmartEngineSuspend(&local_15);
  local_8 = CONCAT31(local_8._1_3_,1);
  pIVar1 = *(IColorFillEffect **)((int)&this->field_0x980 + 4);
  if (pIVar1 != (IColorFillEffect *)0x0) {
    SetBackgroundColor(this,pIVar1);
  }
  InvalidateOverlays(this);
  piVar5 = *(int **)&this->field_0x950;
  this_00 = (PhotoEngine *)0x0;
  if (piVar5 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar5 + 0x34);
    puVar6 = local_1c;
    __empty_global_delete();
    iVar3 = (*pcVar2)(piVar5,puVar6);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    UninstallOverlay(this);
    UpdateOverlay(this);
    this_00 = extraout_ECX;
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  pIVar4 = PhotoEngine::GetEngine(this_00);
  pcVar2 = *(code **)(*(int *)pIVar4 + 0x40);
  __empty_global_delete();
  (*pcVar2)(pIVar4);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::EnsureEngineView
// Address: 100458ea   Size: 456 bytes
// Mangled: ?EnsureEngineView@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::EnsureEngineView(void) */

void __thiscall PhotoMediaHandlerCanvas::EnsureEngineView(PhotoMediaHandlerCanvas *this)

{
  code *pcVar1;
  IEngine *pIVar2;
  long lVar3;
  IEngine *pIVar4;
  PhotoEngine *this_00;
  PhotoEngine *this_01;
  PhotoMediaHandlerCanvas *extraout_ECX;
  PhotoMediaHandlerCanvas *this_02;
  PhotoEngine *this_03;
  undefined4 *puVar5;
  IDisplayView *pIVar6;
  undefined *puVar7;
  IColorFillEffect *pIVar8;
  undefined4 **ppuVar9;
  IColorFillEffect **ppIVar10;
  IUnknown *pIVar11;
  undefined4 uVar12;
  IDisplayView **ppIVar13;
  undefined4 *local_24;
  undefined4 local_20;
  IColorFillEffect *local_1c;
  IDisplayView *local_18;
  SmartEngineSuspend local_11 [9];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  if (*(int *)&this->field_0x980 != 0) {
    return;
  }
  local_18 = (IDisplayView *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  pIVar2 = PhotoEngine::GetEngine((PhotoEngine *)this);
  pcVar1 = *(code **)(*(int *)pIVar2 + 0x28);
  ppIVar13 = &local_18;
  uVar12 = 0;
  pIVar11 = *(IUnknown **)(this->pad_0x0 + 4);
  __empty_global_delete();
  lVar3 = (*pcVar1)(pIVar2,pIVar11,uVar12,ppIVar13);
  if (-1 < lVar3) {
    SmartEngineSuspend::SmartEngineSuspend(local_11);
    local_8 = 1;
    uVar12 = 1;
    pcVar1 = *(code **)(*(int *)local_18 + 0x58);
    pIVar6 = local_18;
    __empty_global_delete();
    lVar3 = (*pcVar1)(pIVar6,uVar12);
    if (-1 < lVar3) {
      local_24 = (undefined4 *)0x0;
      local_8 = 2;
      pIVar4 = PhotoEngine::GetEngine(this_00);
      pcVar1 = *(code **)(*(int *)pIVar4 + 0xc);
      ppuVar9 = &local_24;
      puVar7 = &__GUID_d1d84c36_e8b1_4895_837e_4262651841e6;
      __empty_global_delete();
      lVar3 = (*pcVar1)(pIVar4,puVar7,ppuVar9);
      if (-1 < lVar3) {
        local_8 = 3;
        local_1c = (IColorFillEffect *)0x0;
        if (local_24 != (undefined4 *)0x0) {
          pcVar1 = *(code **)*local_24;
          ppIVar10 = &local_1c;
          puVar7 = &__GUID_d1d84c36_e8b1_4895_837e_4262651841e6;
          puVar5 = local_24;
          __empty_global_delete();
          (*pcVar1)(puVar5,puVar7,ppIVar10);
        }
        SetBackgroundColor(this,local_1c);
        local_20 = 0;
        local_8 = 5;
        pIVar4 = PhotoEngine::GetEngine(this_01);
        pcVar1 = *(code **)(*(int *)pIVar4 + 0x10);
        puVar5 = &local_20;
        pIVar8 = local_1c;
        __empty_global_delete();
        lVar3 = (*pcVar1)(pIVar4,pIVar8,puVar5);
        if (-1 < lVar3) {
          pcVar1 = *(code **)(*(int *)local_18 + 0x18);
          pIVar6 = local_18;
          uVar12 = local_20;
          __empty_global_delete();
          lVar3 = (*pcVar1)(pIVar6,uVar12);
          if (-1 < lVar3) {
            if (*(IDisplayView **)&this->field_0x980 != local_18) {
              ATL::AtlComPtrAssign((IUnknown **)pIVar2,pIVar11);
            }
            this_02 = (PhotoMediaHandlerCanvas *)((int)&this->field_0x980 + 4);
            if (*(IColorFillEffect **)this_02->pad_0x0 != local_1c) {
              ATL::AtlComPtrAssign((IUnknown **)pIVar2,pIVar11);
              this_02 = extraout_ECX;
            }
            UpdateViewRenderingState
                      (this_02,local_18,*(IPhotoDocument **)((int)&this->field_0x988 + 4));
            UpdateDocumentGraph(this);
            RecalculateBestFitZoom(this);
            if (*(char *)((int)&this->field_0x920 + 4) == '\0') {
              SetOffsetAndZoomScale(this,(tagPOINT *)0x0,(float *)&this->field_0x908);
            }
            UpdateBackgroundColorProfile(this);
            UpdateOverlay(this);
            UpdateErrorMessage(this);
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_24);
            _local_8 = CONCAT31(uStack_7,6);
            pIVar2 = PhotoEngine::GetEngine(this_03);
            pcVar1 = *(code **)(*(int *)pIVar2 + 0x40);
            __empty_global_delete();
            (*pcVar1)(pIVar2);
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateViewRenderingState
// Address: 10045ab8   Size: 162 bytes
// Mangled: ?UpdateViewRenderingState@PhotoMediaHandlerCanvas@@AAEXPAUIDisplayView@@PAVIPhotoDocument@@@Z
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::UpdateViewRenderingState(struct IDisplayView
   *,class IPhotoDocument *) */

void __thiscall
PhotoMediaHandlerCanvas::UpdateViewRenderingState
          (PhotoMediaHandlerCanvas *this,IDisplayView *param_1,IPhotoDocument *param_2)

{
  code *pcVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  uVar4 = 0;
  uVar3 = 1;
  local_1c = 0;
  if (param_2 != (IPhotoDocument *)0x0) {
    pcVar1 = *(code **)(*(int *)param_2 + 0x54);
    piVar5 = &local_1c;
    __empty_global_delete();
    lVar2 = (*pcVar1)(param_2,piVar5);
    if (lVar2 < 0) goto LAB_10045afc;
    if (local_1c == 3) {
      local_1c = 0;
    }
    if ((local_1c == 2) || (local_1c == 1)) {
      uVar3 = 2;
      uVar4 = 2;
    }
  }
  local_10 = 2;
  pcVar1 = *(code **)(*(int *)param_1 + 0x30);
  piVar5 = &local_18;
  local_18 = local_1c;
  local_14 = uVar3;
  local_c = uVar4;
  __empty_global_delete();
  lVar2 = (*pcVar1)(param_1,piVar5);
  if (-1 < lVar2) {
    __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
    return;
  }
LAB_10045afc:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetGenericErrorForDocument
// Address: 10045b60   Size: 219 bytes
// Mangled: ?GetGenericErrorForDocument@PhotoMediaHandlerCanvas@@ABEIPAVIDocument@@@Z
// ==========================================================================
/* private: unsigned int __thiscall PhotoMediaHandlerCanvas::GetGenericErrorForDocument(class
   IDocument *)const  */

uint __thiscall
PhotoMediaHandlerCanvas::GetGenericErrorForDocument
          (PhotoMediaHandlerCanvas *this,IDocument *param_1)

{
  SupportedFileTypes *this_00;
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  int *piVar5;
  BSTR *ppOVar6;
  int **ppiVar7;
  uint uStack_38;
  int *local_1c;
  BSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007ee2a;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  if (param_1 == (IDocument *)0x0) {
LAB_10045c0c:
    uVar4 = 0x1f73;
  }
  else {
    local_1c = (int *)0x0;
    local_8 = 1;
    pcVar1 = *(code **)(*(int *)param_1 + 0x44);
    ppiVar7 = &local_1c;
    __empty_global_delete();
    lVar2 = (*pcVar1)(param_1,ppiVar7);
    if (lVar2 < 0) {
LAB_10045bba:
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar2);
    }
    local_18 = (BSTR)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    pcVar1 = *(code **)(*local_1c + 0x20);
    ppOVar6 = &local_18;
    piVar5 = local_1c;
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar5,ppOVar6);
    if (lVar2 < 0) goto LAB_10045bba;
    this_00 = (SupportedFileTypes *)((int)&this->field_0x90 + 4);
    if (this_00->pad_0x0[0] != '\0') {
      uVar3 = SupportedFileTypes::ClassifyFile(this_00,(ushort *)local_18);
      if ((uVar3 & 3) != 0) {
        SysFreeString(local_18);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        goto LAB_10045c0c;
      }
    }
    SysFreeString(local_18);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
    uVar4 = 0x1fac;
  }
  ExceptionList = local_10;
  return uVar4;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateErrorMessage
// Address: 10045c50   Size: 339 bytes
// Mangled: ?UpdateErrorMessage@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::UpdateErrorMessage(void) */

void __thiscall PhotoMediaHandlerCanvas::UpdateErrorMessage(PhotoMediaHandlerCanvas *this)

{
  code *pcVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  uint uVar8;
  IDocument *pIVar9;
  long in_stack_ffffffd4;
  int local_1c;
  int local_18;
  char local_11 [9];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x10045c5c;
  BVar3 = IsWindow(*(HWND *)(this->pad_0x0 + 4));
  if (BVar3 == 0) {
    return;
  }
  piVar5 = *(int **)((int)&this->field_0x988 + 4);
  local_1c = 0;
  if (piVar5 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar5 + 0x34);
    piVar6 = &local_1c;
    __empty_global_delete();
    (*pcVar1)(piVar5,piVar6);
  }
  Base::String::String((String *)&local_18);
  local_8 = 0;
  if (*(int *)((int)&this->field_0x988 + 4) == 0) {
    piVar5 = *(int **)&this->field_0x978;
    pcVar1 = *(code **)(*piVar5 + 0x14);
    pcVar7 = local_11;
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,pcVar7);
    if ((iVar4 == 0) && (local_11[0] != '\0')) {
      uVar8 = 0x1fa5;
    }
    else {
      pIVar9 = *(IDocument **)&this->field_0x988;
      if (pIVar9 == (IDocument *)0x0) goto LAB_10045d77;
LAB_10045ce1:
      uVar8 = GetGenericErrorForDocument(this,pIVar9);
    }
  }
  else if ((local_1c == -0x7ff8fff2) || (local_1c == -0x79eafcee)) {
    uVar8 = 0x1fa4;
  }
  else if (local_1c == -0x7ff8ef2e) {
    uVar8 = 0x1fa3;
  }
  else if (((local_1c == -0x7ff8fffe) || (local_1c == -0x7ff8fffd)) || (local_1c == -0x7ff8ffcb)) {
    uVar8 = 0x1f98;
  }
  else if (local_1c == -0x7ff8fffb) {
    uVar8 = 0x1fa0;
  }
  else {
    if ((local_1c != -0x7ff8ffe0) && (local_1c != -0x7ff8ffdf)) {
      if ((-1 < local_1c) || (bVar2 = IsPending(in_stack_ffffffd4), bVar2)) goto LAB_10045d77;
      pIVar9 = *(IDocument **)&this->field_0x988;
      goto LAB_10045ce1;
    }
    uVar8 = 0x1f9f;
  }
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_18,uVar8);
LAB_10045d77:
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)((int)&this->field_0x938 + 4),
             (CSimpleStringT<unsigned_short,0> *)&local_18);
  InvalidateRect(*(HWND *)(this->pad_0x0 + 4),(RECT *)0x0,1);
  ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::HandleZoomGesture
// Address: 10045da9   Size: 197 bytes
// Mangled: ?HandleZoomGesture@PhotoMediaHandlerCanvas@@AAEXABUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::HandleZoomGesture(struct tagGESTUREINFO const
   &) */

void __thiscall
PhotoMediaHandlerCanvas::HandleZoomGesture(PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  HDC hdc;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 unaff_DI;
  HWND pHVar4;
  undefined1 local_14 [8];
  DWORD local_c;
  HWND local_8;
  
  iVar1 = 0x60;
  hdc = GetDC((HWND)0x0);
  if (hdc != (HDC)0x0) {
    iVar1 = GetDeviceCaps(hdc,0x58);
    ReleaseDC((HWND)0x0,hdc);
  }
  local_c = *(DWORD *)&param_1->ullArguments;
  iVar2 = (int)((float)(int)((local_c - *(int *)((int)&this->field_0x908 + 4)) * iVar1) / 96.0);
  iVar3 = -iVar2;
  if (-1 < iVar2) {
    iVar3 = iVar2;
  }
  pHVar4 = (HWND)((float)(iVar1 * 3) / 96.0);
  if ((int)(float)pHVar4 <= iVar3) {
    if (iVar2 < 0) {
      GetZoomOutZoomScale(this,iVar3,true);
    }
    else {
      GetZoomInZoomScale(this,iVar3,true);
    }
    local_8 = pHVar4;
    MapGesturePointToWindow(this,(tagGESTUREINFO *)local_14);
    SetZoomScaleAtPoint(this,(float)local_14,(tagPOINT *)0x0,(bool)unaff_DI);
    *(DWORD *)((int)&this->field_0x908 + 4) = local_c;
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetIsBestFitZoom
// Address: 10045e74   Size: 41 bytes
// Mangled: ?SetIsBestFitZoom@PhotoMediaHandlerCanvas@@AAEX_N@Z
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::SetIsBestFitZoom(bool) */

void __thiscall
PhotoMediaHandlerCanvas::SetIsBestFitZoom(PhotoMediaHandlerCanvas *this,bool param_1)

{
  if ((bool)*(char *)((int)&this->field_0x920 + 4) != param_1) {
    *(bool *)((int)&this->field_0x920 + 4) = param_1;
    MiscUtil::EventSinkHelper<IZoomableEventSink>::
    NotifySinks<long_(__stdcall_IZoomableEventSink::*)(IZoomable*,unsigned_char)_noexcept,PhotoMediaHandlerCanvas*,bool>
              ((EventSinkHelper<IZoomableEventSink> *)&this->field_0x78,
               ISlideshowCustomEventHandler::_vcall__28__flat______,this,param_1);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetOffsetAndZoomScale
// Address: 10045ea3   Size: 321 bytes
// Mangled: ?SetOffsetAndZoomScale@PhotoMediaHandlerCanvas@@AAEXPAUtagPOINT@@PAM@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::SetOffsetAndZoomScale(struct tagPOINT *,float
   *) */

void __thiscall
PhotoMediaHandlerCanvas::SetOffsetAndZoomScale
          (PhotoMediaHandlerCanvas *this,tagPOINT *param_1,float *param_2)

{
  code *pcVar1;
  LONG LVar2;
  POINT Point;
  BOOL BVar3;
  HWND pHVar4;
  IEngine *pIVar5;
  PhotoEngine *this_00;
  int *piVar6;
  tagPOINT *ptVar7;
  float *pfVar8;
  float in_stack_ffffffcc;
  tagPOINT local_24;
  HWND local_1c;
  SmartEngineSuspend local_15 [13];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10045eaf;
  if (*(int *)&this->field_0x980 != 0) {
    SmartEngineSuspend::SmartEngineSuspend(local_15);
    local_8 = 0;
    local_1c = (HWND)&this->field_0x908;
    if (((param_2 != (float *)0x0) && (*(float *)local_1c != *param_2)) ||
       ((param_1 != (tagPOINT *)0x0 &&
        ((*(int *)((int)&this->field_0x8f8 + 4) != param_1->x ||
         (*(int *)&this->field_0x900 != param_1->y)))))) {
      piVar6 = *(int **)&this->field_0x980;
      pcVar1 = *(code **)(*piVar6 + 0x40);
      ptVar7 = param_1;
      pfVar8 = param_2;
      __empty_global_delete();
      (*pcVar1)(piVar6,ptVar7,pfVar8);
    }
    if ((param_2 != (float *)0x0) && ((float)local_1c->unused != *param_2)) {
      local_1c->unused = (int)*param_2;
      BVar3 = GetCursorPos(&local_24);
      if (BVar3 != 0) {
        local_1c = *(HWND *)(this->pad_0x0 + 4);
        Point.y = local_24.y;
        Point.x = local_24.x;
        pHVar4 = WindowFromPoint(Point);
        if (local_1c == pHVar4) {
          SendMessageW(local_1c,0x20,(WPARAM)local_1c,0);
        }
      }
      MiscUtil::EventSinkHelper<IZoomableEventSink>::
      NotifySinks<long_(__stdcall_IZoomableEventSink::*)(IZoomable*,float)_noexcept,PhotoMediaHandlerCanvas*,float>
                ((EventSinkHelper<IZoomableEventSink> *)&this->field_0x78,
                 IDisplayControlEventSink::_vcall__16__flat______,this,in_stack_ffffffcc);
    }
    if ((param_1 != (tagPOINT *)0x0) &&
       ((*(int *)((int)&this->field_0x8f8 + 4) != param_1->x ||
        (*(int *)&this->field_0x900 != param_1->y)))) {
      LVar2 = param_1->y;
      *(LONG *)((int)&this->field_0x8f8 + 4) = param_1->x;
      *(LONG *)&this->field_0x900 = LVar2;
    }
    UpdateOverlay(this);
    local_8 = 1;
    pIVar5 = PhotoEngine::GetEngine(this_00);
    pcVar1 = *(code **)(*(int *)pIVar5 + 0x40);
    __empty_global_delete();
    (*pcVar1)(pIVar5);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetZoomScaleAtPoint
// Address: 10045fea   Size: 588 bytes
// Mangled: ?SetZoomScaleAtPoint@PhotoMediaHandlerCanvas@@AAEXMPAUtagPOINT@@_N@Z
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::SetZoomScaleAtPoint(float,struct tagPOINT
   *,bool) */

void __thiscall
PhotoMediaHandlerCanvas::SetZoomScaleAtPoint
          (PhotoMediaHandlerCanvas *this,float param_1,tagPOINT *param_2,bool param_3)

{
  code *pcVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float in_XMM1_Da;
  int *piVar6;
  int iVar7;
  undefined8 *puVar8;
  int *piVar9;
  undefined1 auStack_44 [4];
  float local_40;
  tagPOINT tStack_3c;
  int iStack_34;
  int *local_30;
  int iStack_2c;
  int iStack_28;
  int local_24;
  int iStack_20;
  tagRECT tStack_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_44;
  local_30 = (int *)param_1;
  if (param_1 == 0.0) {
    iVar7 = -0x7fffbffd;
  }
  else if (*(int *)&this->field_0x980 == 0) {
    iVar7 = -0x7fffbffb;
  }
  else if (*(float *)&this->field_0x908 == 0.0) {
    iVar7 = -0x7fff0001;
  }
  else {
    piVar6 = *(int **)((int)&this->field_0x988 + 4);
    if (piVar6 == (int *)0x0) {
LAB_10046222:
      __security_check_cookie(local_c ^ (uint)auStack_44);
      return;
    }
    if (*(float *)&this->field_0x930 < in_XMM1_Da) {
      pcVar1 = *(code **)(*piVar6 + 0x50);
      piVar9 = &local_24;
      local_40 = in_XMM1_Da;
      __empty_global_delete();
      iVar7 = (*pcVar1)(piVar6,piVar9);
      if (-1 < iVar7) {
        BVar2 = GetClientRect(*(HWND *)(this->pad_0x0 + 4),&tStack_1c);
        if (BVar2 == 0) {
          Base::ThrowLastError();
        }
        iStack_28 = tStack_1c.right - tStack_1c.left;
        iVar7 = tStack_1c.bottom - tStack_1c.top;
        iStack_2c = (int)((float)local_24 * local_40);
        iVar5 = (int)((float)iStack_20 * local_40);
        if ((iStack_2c < iStack_28) && ((char)param_2 != '\0')) {
          tStack_3c.x = -((iStack_28 - iStack_2c) / 2);
        }
        else {
          iStack_34 = *local_30;
          uVar3 = GetWindowLongW(*(HWND *)(this->pad_0x0 + 4),-0x14);
          if ((uVar3 & 0x400000) == 0) {
            iVar4 = iStack_34;
          }
          else {
            iVar4 = tStack_1c.right - iStack_34;
          }
          tStack_3c.x = *(int *)((int)&this->field_0x8f8 + 4);
          tStack_3c.x = (int)(((float)(iVar4 + tStack_3c.x) *
                              (local_40 - *(float *)&this->field_0x908)) /
                              *(float *)&this->field_0x908 + 0.5) + tStack_3c.x;
          if ((char)param_2 != '\0') {
            if (tStack_3c.x < 0) {
              tStack_3c.x = 0;
            }
            if (iStack_2c - iStack_28 < tStack_3c.x) {
              tStack_3c.x = iStack_2c - iStack_28;
            }
          }
        }
        if ((iVar5 < tStack_1c.bottom - tStack_1c.top) && ((char)param_2 != '\0')) {
          tStack_3c.y = -((iVar7 - iVar5) / 2);
        }
        else {
          tStack_3c.y = (int)(((float)(local_30[1] + *(int *)&this->field_0x900) *
                              (local_40 - *(float *)&this->field_0x908)) /
                              *(float *)&this->field_0x908 + 0.5) + *(int *)&this->field_0x900;
          if ((char)param_2 != '\0') {
            if (tStack_3c.y < 0) {
              tStack_3c.y = 0;
            }
            iVar5 = iVar5 - iVar7;
            if (iVar5 < tStack_3c.y) {
              tStack_3c.y = iVar5;
            }
          }
        }
        SetIsBestFitZoom(this,false);
        SetOffsetAndZoomScale(this,&tStack_3c,&local_40);
        goto LAB_10046222;
      }
    }
    else {
      puVar8 = &this->field_0x50;
      pcVar1 = *(code **)(*(int *)puVar8 + 0x34);
      __empty_global_delete();
      iVar7 = (*pcVar1)(puVar8);
      if (-1 < iVar7) goto LAB_10046222;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar7);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::RecalculateBestFitZoom
// Address: 1004623c   Size: 436 bytes
// Mangled: ?RecalculateBestFitZoom@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::RecalculateBestFitZoom(void) */

void __thiscall PhotoMediaHandlerCanvas::RecalculateBestFitZoom(PhotoMediaHandlerCanvas *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  float fVar3;
  code *pcVar4;
  int iVar5;
  BOOL BVar6;
  tagRECT *extraout_ECX;
  undefined1 unaff_SI;
  tagRECT *unaff_EDI;
  float fVar7;
  int *piVar8;
  tagRECT *ptVar9;
  undefined1 auStack_4c [7];
  char local_45;
  int local_44;
  int local_40;
  tagRECT local_3c;
  RECT RStack_2c;
  tagRECT tStack_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_4c;
  fVar7 = 1.0;
  local_45 = '\0';
  local_44 = 0;
  local_40 = 0;
  piVar8 = *(int **)((int)&this->field_0x988 + 4);
  if (piVar8 == (int *)0x0) {
LAB_10046341:
    local_45 = '\x01';
  }
  else {
    pcVar4 = *(code **)(*piVar8 + 0x50);
    ptVar9 = &local_3c;
    __empty_global_delete();
    iVar5 = (*pcVar4)(piVar8,ptVar9);
    if (iVar5 < 0) {
LAB_10046295:
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
    if ((0 < local_3c.left) && (0 < local_3c.top)) {
      RStack_2c.right = local_3c.left;
      RStack_2c.left = 0;
      RStack_2c.top = 0;
      RStack_2c.bottom = local_3c.top;
      BVar6 = IsRectEmpty(&RStack_2c);
      if (BVar6 == 0) {
        BVar6 = GetClientRect(*(HWND *)(this->pad_0x0 + 4),&tStack_1c);
        if (BVar6 == 0) {
          iVar5 = -0x7fffbffb;
          goto LAB_10046295;
        }
        BVar6 = IsRectEmpty(&tStack_1c);
        if (BVar6 == 0) {
          IsotropicResize(&local_3c,extraout_ECX,unaff_EDI,(bool)unaff_SI);
          local_44 = -local_3c.left;
          local_40 = -local_3c.top;
          fVar7 = (float)(local_3c.right - local_3c.left) /
                  (float)(RStack_2c.right - RStack_2c.left);
          goto LAB_10046341;
        }
      }
    }
    fVar7 = 1.0;
  }
  puVar1 = &this->field_0x930;
  fVar3 = *(float *)puVar1;
  puVar2 = &this->field_0x928;
  *(int *)puVar2 = local_44;
  *(int *)((int)&this->field_0x928 + 4) = local_40;
  if (fVar3 != fVar7) {
    *(float *)puVar1 = fVar7;
    MiscUtil::EventSinkHelper<IZoomableEventSink>::
    NotifySinks<long_(__stdcall_IZoomableEventSink::*)(IZoomable*,float)_noexcept,PhotoMediaHandlerCanvas*,float>
              ((EventSinkHelper<IZoomableEventSink> *)&this->field_0x78,
               IZoomableEventSink::_vcall__20__flat______,this,(float)unaff_EDI);
  }
  if ((((*(int *)&this->field_0x980 != 0) && (local_45 != '\0')) &&
      (*(char *)((int)&this->field_0x920 + 4) != '\0')) &&
     (((*(int *)puVar2 != *(int *)((int)&this->field_0x8f8 + 4) ||
       (*(int *)((int)&this->field_0x928 + 4) != *(int *)&this->field_0x900)) ||
      (*(float *)puVar1 != *(float *)&this->field_0x908)))) {
    SetOffsetAndZoomScale(this,(tagPOINT *)puVar2,(float *)puVar1);
  }
  __security_check_cookie(local_c ^ (uint)auStack_4c);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ConstrainCurrentViewIfNeeded
// Address: 100463f6   Size: 136 bytes
// Mangled: ?ConstrainCurrentViewIfNeeded@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::ConstrainCurrentViewIfNeeded(void) */

void __thiscall PhotoMediaHandlerCanvas::ConstrainCurrentViewIfNeeded(PhotoMediaHandlerCanvas *this)

{
  code *pcVar1;
  int iVar2;
  int unaff_ESI;
  int *piVar3;
  undefined1 *puVar4;
  int iStack_24;
  undefined1 local_10 [12];
  
  if ((*(char *)((int)&this->field_0x920 + 4) == '\0') &&
     (piVar3 = *(int **)&this->field_0x980, piVar3 != (int *)0x0)) {
    iStack_24 = 0;
    pcVar1 = *(code **)(*piVar3 + 0x3c);
    puVar4 = local_10;
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar3,puVar4);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    iStack_24 = unaff_ESI;
    ConstrainOffset(this,(tagPOINT *)&iStack_24);
    if (unaff_ESI != iStack_24) {
      SetOffsetAndZoomScale(this,(tagPOINT *)&iStack_24,(float *)0x0);
    }
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::ConstrainOffset
// Address: 10046484   Size: 265 bytes
// Mangled: ?ConstrainOffset@PhotoMediaHandlerCanvas@@AAEXPAUtagPOINT@@@Z
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::ConstrainOffset(struct tagPOINT *) */

void __thiscall
PhotoMediaHandlerCanvas::ConstrainOffset(PhotoMediaHandlerCanvas *this,tagPOINT *param_1)

{
  code *pcVar1;
  PhotoMediaHandlerCanvas *pPVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int local_2c;
  int local_28;
  LONG local_24;
  PhotoMediaHandlerCanvas *local_20;
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_20 = this;
  if (param_1 == (tagPOINT *)0x0) {
    iVar8 = -0x7fffbffd;
  }
  else {
    piVar7 = *(int **)((int)&this->field_0x988 + 4);
    local_24 = param_1->x;
    iVar6 = param_1->y;
    pcVar1 = *(code **)(*piVar7 + 0x50);
    piVar9 = &local_2c;
    __empty_global_delete();
    iVar8 = (*pcVar1)(piVar7,piVar9);
    pPVar2 = local_20;
    if (-1 < iVar8) {
      BVar3 = GetClientRect(*(HWND *)(local_20->pad_0x0 + 4),&local_1c);
      if (BVar3 == 0) {
        Base::ThrowLastError();
      }
      local_20 = (PhotoMediaHandlerCanvas *)(int)((float)local_2c * *(float *)&pPVar2->field_0x908);
      iVar8 = (int)((float)local_28 * *(float *)&pPVar2->field_0x908);
      if ((int)local_20 < local_1c.right - local_1c.left) {
        iVar5 = -(((local_1c.right - local_1c.left) - (int)local_20) / 2);
      }
      else {
        iVar5 = local_24;
        if (local_24 < 0) {
          iVar5 = 0;
        }
        iVar4 = (int)local_20 + (local_1c.left - local_1c.right);
        if (iVar4 < iVar5) {
          iVar5 = iVar4;
        }
      }
      if (iVar8 < local_1c.bottom - local_1c.top) {
        iVar6 = -(((local_1c.bottom - local_1c.top) - iVar8) / 2);
      }
      else {
        if (iVar6 < 0) {
          iVar6 = 0;
        }
        iVar8 = (local_1c.top - local_1c.bottom) + iVar8;
        if (iVar8 < iVar6) {
          iVar6 = iVar8;
        }
      }
      param_1->x = iVar5;
      param_1->y = iVar6;
      __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar8);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetZoomInZoomScale
// Address: 10046593   Size: 70 bytes
// Mangled: ?GetZoomInZoomScale@PhotoMediaHandlerCanvas@@ABEMH_N@Z
// ==========================================================================
/* private: float __thiscall PhotoMediaHandlerCanvas::GetZoomInZoomScale(int,bool)const  */

float __thiscall
PhotoMediaHandlerCanvas::GetZoomInZoomScale(PhotoMediaHandlerCanvas *this,int param_1,bool param_2)

{
  float10 in_ST0;
  
  if (0 < param_1) {
    do {
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return (float)in_ST0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::GetZoomOutZoomScale
// Address: 100465df   Size: 70 bytes
// Mangled: ?GetZoomOutZoomScale@PhotoMediaHandlerCanvas@@ABEMH_N@Z
// ==========================================================================
/* private: float __thiscall PhotoMediaHandlerCanvas::GetZoomOutZoomScale(int,bool)const  */

float __thiscall
PhotoMediaHandlerCanvas::GetZoomOutZoomScale(PhotoMediaHandlerCanvas *this,int param_1,bool param_2)

{
  float10 in_ST0;
  
  if (0 < param_1) {
    do {
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return (float)in_ST0;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::HandleRotateGesture
// Address: 1004662b   Size: 404 bytes
// Mangled: ?HandleRotateGesture@PhotoMediaHandlerCanvas@@AAEXABUtagGESTUREINFO@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::HandleRotateGesture(struct tagGESTUREINFO const
   &) */

void __thiscall
PhotoMediaHandlerCanvas::HandleRotateGesture(PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  code *pcVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  int *local_18;
  bool local_12;
  char local_11 [9];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x10046637;
  if (*(IUnknown **)&this->field_0x988 == (IUnknown *)0x0) {
    return;
  }
  ATL::CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>::
  CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
            ((CComQIPtr<IRotateable,&struct___s_GUID_const__GUID_1a9b01f3_9401_4e10_abca_0824c5dcd203>
              *)&local_18,*(IUnknown **)&this->field_0x988);
  local_8 = 0;
  local_11[0] = '\0';
  if (local_18 == (int *)0x0) goto LAB_100467af;
  pcVar1 = *(code **)(*local_18 + 0xc);
  pcVar8 = local_11;
  piVar7 = local_18;
  __empty_global_delete();
  iVar3 = (*pcVar1)(piVar7,pcVar8);
  if ((iVar3 != 0) || (local_11[0] == '\0')) goto LAB_100467af;
  iVar3 = -(int)((((((double)*(int *)&param_1->ullArguments +
                    *(double *)
                     (&__xmm_41f00000000000000000000000000000 +
                     (*(int *)&param_1->ullArguments >> 0x1f) * -8)) / 65535.0) * 4.0 * 3.14159265 -
                  6.2831853) * -180.0) / 3.14159265) - *(int *)&this->field_0x920;
  iVar5 = iVar3 - *(int *)((int)&this->field_0x918 + 4);
  *(int *)((int)&this->field_0x918 + 4) = iVar3;
  if (iVar5 == 0) goto LAB_100467af;
  iVar6 = (iVar3 >> 0x1f & 0xfffffffeU) + 1;
  iVar3 = iVar6 * iVar3;
  bVar2 = (byte)((uint)iVar5 >> 0x18);
  if (*(byte *)((int)&this->field_0x910 + 4) == (byte)-((char)bVar2 >> 7)) {
    if (iVar3 <= *(int *)&this->field_0x910) goto LAB_100467af;
    iVar5 = iVar3 - *(int *)&this->field_0x910;
    local_12 = false;
  }
  else {
    iVar5 = *(int *)&this->field_0x918;
    if (iVar5 == 0) {
      *(int *)&this->field_0x918 = iVar3;
      iVar5 = iVar3;
LAB_10046722:
      iVar5 = iVar5 - iVar3;
    }
    else {
      if (iVar3 <= iVar5) goto LAB_10046722;
      iVar5 = iVar3 - iVar5;
    }
    local_12 = 0x1d < iVar5;
  }
  if (0x1d < iVar5) {
    pcVar1 = *(code **)(*local_18 + 0x14);
    uVar4 = 0xffffffa6;
    if ((byte)(-((char)bVar2 >> 7) & bVar2 >> 7) != 0) {
      uVar4 = 0x5a;
    }
    __empty_global_delete();
    iVar3 = (*pcVar1)(local_18,uVar4);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    *(int *)&this->field_0x910 = *(int *)&this->field_0x910 + 0x5a;
    *(byte *)((int)&this->field_0x910 + 4) = bVar2 >> 7;
    if (local_12 != false) {
      *(undefined4 *)&this->field_0x910 = 0x5a;
      *(int *)&this->field_0x920 = *(int *)&this->field_0x920 + *(int *)&this->field_0x918 * iVar6;
    }
    *(undefined4 *)&this->field_0x918 = 0;
  }
LAB_100467af:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::BeginPanGesture
// Address: 100467c5   Size: 140 bytes
// Mangled: ?BeginPanGesture@PhotoMediaHandlerCanvas@@AAEXABUtagGESTUREINFO@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::BeginPanGesture(struct tagGESTUREINFO const &)
    */

void __thiscall
PhotoMediaHandlerCanvas::BeginPanGesture(PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  undefined4 uVar1;
  bool bVar2;
  HCURSOR hCursor;
  UINT local_1c;
  DWORD local_18;
  DWORD local_8;
  DWORD DStack_4;
  
  DStack_4 = 0x18;
  local_8 = 0;
  bVar2 = CanPan(this);
  if (bVar2) {
    *(undefined1 *)&this->field_0x8e8 = 1;
  }
  else {
    *(undefined1 *)((int)&this->field_0x8e8 + 1) = 1;
  }
  hCursor = LoadCursorW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(LPCWSTR)0x1f8f);
  SetCursor(hCursor);
  if (*(int *)&this->field_0x980 != 0) {
    MapGesturePointToWindow(this,(tagGESTUREINFO *)&local_1c);
    uVar1 = *(undefined4 *)&this->field_0x900;
    *(UINT *)((int)&this->field_0x8e8 + 4) = local_1c;
    *(DWORD *)&this->field_0x8f0 = local_18;
    *(undefined4 *)((int)&this->field_0x8f0 + 4) = *(undefined4 *)((int)&this->field_0x8f8 + 4);
    *(undefined4 *)&this->field_0x8f8 = uVar1;
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::DoPanGesture
// Address: 1004686b   Size: 78 bytes
// Mangled: ?DoPanGesture@PhotoMediaHandlerCanvas@@AAEXABUtagGESTUREINFO@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::DoPanGesture(struct tagGESTUREINFO const &) */

void __thiscall
PhotoMediaHandlerCanvas::DoPanGesture(PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  tagPOINT local_1c [2];
  DWORD local_8;
  DWORD DStack_4;
  
  DStack_4 = 0x18;
  local_8 = 0;
  if (((param_1->hwndTarget == *(HWND *)(this->pad_0x0 + 4)) &&
      (*(char *)&this->field_0x8e8 != '\0')) && (*(int *)&this->field_0x980 != 0)) {
    MapGesturePointToWindow(this,(tagGESTUREINFO *)local_1c);
    TrackMousePan(this,local_1c);
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::TrackMousePan
// Address: 100468d3   Size: 158 bytes
// Mangled: ?TrackMousePan@PhotoMediaHandlerCanvas@@AAEXPAUtagPOINT@@@Z
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::TrackMousePan(struct tagPOINT *) */

void __thiscall
PhotoMediaHandlerCanvas::TrackMousePan(PhotoMediaHandlerCanvas *this,tagPOINT *param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  tagPOINT local_10;
  
  local_10.x = (LONG)this;
  local_10.y = (LONG)this;
  if (param_1 == (tagPOINT *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    if (*(int *)&this->field_0x980 != 0) {
      if (*(int *)((int)&this->field_0x988 + 4) != 0) {
        uVar1 = GetWindowLongW(*(HWND *)(this->pad_0x0 + 4),-0x14);
        if ((uVar1 & 0x400000) == 0) {
          iVar2 = param_1->x - *(int *)((int)&this->field_0x8e8 + 4);
        }
        else {
          iVar2 = *(int *)((int)&this->field_0x8e8 + 4) - param_1->x;
        }
        local_10.x = *(int *)((int)&this->field_0x8f0 + 4) - iVar2;
        local_10.y = (*(int *)&this->field_0x8f8 - param_1->y) + *(int *)&this->field_0x8f0;
        ConstrainOffset(this,&local_10);
        SetOffsetAndZoomScale(this,&local_10,(float *)0x0);
      }
      return;
    }
    lVar3 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::TryChangeImage
// Address: 10046977   Size: 143 bytes
// Mangled: ?TryChangeImage@PhotoMediaHandlerCanvas@@AAEXABUtagGESTUREINFO@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::TryChangeImage(struct tagGESTUREINFO const &)
    */

void __thiscall
PhotoMediaHandlerCanvas::TryChangeImage(PhotoMediaHandlerCanvas *this,tagGESTUREINFO *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  UINT local_1c [5];
  DWORD local_8;
  DWORD DStack_4;
  
  DStack_4 = 0x18;
  local_8 = 0;
  if (((param_1->hwndTarget == *(HWND *)(this->pad_0x0 + 4)) &&
      (*(char *)((int)&this->field_0x8e8 + 1) != '\0')) &&
     (*(undefined1 *)((int)&this->field_0x8e8 + 1) = 0, *(int *)&this->field_0x980 != 0)) {
    MapGesturePointToWindow(this,(tagGESTUREINFO *)local_1c);
    iVar1 = local_1c[0] - *(int *)((int)&this->field_0x8e8 + 4);
    if (iVar1 < 0x1e) {
      if (-0x1e < iVar1) {
        return;
      }
      piVar2 = *(int **)((int)&this->field_0x978 + 4);
      uVar4 = 4;
      pcVar3 = *(code **)(*piVar2 + 0x30);
    }
    else {
      piVar2 = *(int **)((int)&this->field_0x978 + 4);
      uVar4 = 5;
      pcVar3 = *(code **)(*piVar2 + 0x30);
    }
    uVar5 = 0;
    __empty_global_delete();
    iVar1 = (*pcVar3)(piVar2,uVar4,uVar5);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
  }
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::TrackKeyboardPan
// Address: 10046a20   Size: 142 bytes
// Mangled: ?TrackKeyboardPan@PhotoMediaHandlerCanvas@@AAEXHH@Z
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::TrackKeyboardPan(int,int) */

void __thiscall
PhotoMediaHandlerCanvas::TrackKeyboardPan(PhotoMediaHandlerCanvas *this,int param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  tagPOINT *ptVar3;
  int iVar4;
  undefined4 uVar5;
  tagPOINT local_10;
  
  piVar2 = *(int **)&this->field_0x980;
  if (piVar2 == (int *)0x0) {
    iVar4 = -0x7fffbffb;
  }
  else {
    if ((param_1 != 0) || (param_2 != 0)) {
      if (*(int *)((int)&this->field_0x988 + 4) != 0) {
        uVar5 = 0;
        pcVar1 = *(code **)(*piVar2 + 0x3c);
        ptVar3 = &local_10;
        __empty_global_delete();
        iVar4 = (*pcVar1)(piVar2,ptVar3,uVar5);
        if (iVar4 < 0) goto LAB_10046a3f;
        local_10.x = local_10.x + param_1;
        local_10.y = local_10.y + param_2;
        ConstrainOffset(this,&local_10);
        SetOffsetAndZoomScale(this,&local_10,(float *)0x0);
      }
      return;
    }
    iVar4 = -0x7ff8ffa9;
  }
LAB_10046a3f:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateBackgroundColorProfile
// Address: 10046ab4   Size: 129 bytes
// Mangled: ?UpdateBackgroundColorProfile@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::UpdateBackgroundColorProfile(void) */

void __thiscall PhotoMediaHandlerCanvas::UpdateBackgroundColorProfile(PhotoMediaHandlerCanvas *this)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = *(int **)((int)&this->field_0x988 + 4);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (piVar3 != (int *)0x0) {
    puVar4 = &local_1c;
    pcVar1 = *(code **)(*piVar3 + 0x5c);
    __empty_global_delete();
    (*pcVar1)(piVar3,puVar4,uVar2);
  }
  piVar3 = *(int **)((int)&this->field_0x980 + 4);
  if (piVar3 != (int *)0x0) {
    puVar4 = &local_1c;
    pcVar1 = *(code **)(*piVar3 + 0x48);
    __empty_global_delete();
    (*pcVar1)(piVar3,puVar4);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoMediaHandlerCanvas::UpdateDocumentGraph
// Address: 10046b40   Size: 212 bytes
// Mangled: ?UpdateDocumentGraph@PhotoMediaHandlerCanvas@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoMediaHandlerCanvas::UpdateDocumentGraph(void) */

void __thiscall PhotoMediaHandlerCanvas::UpdateDocumentGraph(PhotoMediaHandlerCanvas *this)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  long in_stack_ffffffd8;
  int local_18;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  if (*(int *)&this->field_0x980 == 0) {
    return;
  }
  local_14[0] = 0;
  local_8 = 0;
  piVar4 = *(int **)((int)&this->field_0x988 + 4);
  if (piVar4 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar4 + 0x34);
    piVar6 = &local_18;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar4,piVar6);
    if (iVar3 < 0) goto LAB_10046b87;
    if ((local_18 == 0) || (bVar2 = IsPending(in_stack_ffffffd8), bVar2)) {
      piVar4 = *(int **)((int)&this->field_0x988 + 4);
      pcVar1 = *(code **)(*piVar4 + 0x4c);
      puVar7 = local_14;
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar4,puVar7);
      if (iVar3 < 0) goto LAB_10046b87;
    }
  }
  if (*(int *)&this->field_0x950 == 0) {
    piVar4 = *(int **)&this->field_0x980;
    pcVar1 = *(code **)(*piVar4 + 0x10);
    uVar8 = local_14[0];
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar4,uVar8);
  }
  else {
    piVar4 = *(int **)&this->field_0x970;
    if (piVar4 == (int *)0x0) {
      iVar3 = -0x7fff0001;
      goto LAB_10046b87;
    }
    uVar5 = 0;
    pcVar1 = *(code **)(*piVar4 + 0x14);
    uVar8 = local_14[0];
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar4,uVar5,uVar8);
  }
  if (-1 < iVar3) {
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    return;
  }
LAB_10046b87:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

// ==========================================================================
// PhotoMediaHandlerCanvas::SetBackgroundColor
// Address: 10046c1a   Size: 196 bytes
// Mangled: ?SetBackgroundColor@PhotoMediaHandlerCanvas@@AAEXPAUIColorFillEffect@@@Z
// ==========================================================================
/* private: void __thiscall PhotoMediaHandlerCanvas::SetBackgroundColor(struct IColorFillEffect *)
    */

void __thiscall
PhotoMediaHandlerCanvas::SetBackgroundColor(PhotoMediaHandlerCanvas *this,IColorFillEffect *param_1)

{
  code *pcVar1;
  ulong uVar2;
  float *pfVar3;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  HWND__ *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007ef46;
  local_10 = ExceptionList;
  local_14 = (HWND__ *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar2 = GetViewerBackgroundColor(local_14);
  pfVar3 = &local_24;
  local_24 = (float)(uVar2 >> 0x10 & 0xff) / 255.0;
  local_20 = (float)(uVar2 >> 8 & 0xff) / 255.0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x40);
  local_1c = (float)(uVar2 & 0xff) / 255.0;
  local_18 = (float)(uVar2 >> 0x18) / 255.0;
  __empty_global_delete();
  (*pcVar1)(param_1,pfVar3);
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
  return;
}

