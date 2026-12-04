// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase
#include "../types.h"

// ==========================================================================
// UIBase::CenterWindow
// Address: 1800266c4   Size: 460 bytes
// Mangled: ?CenterWindow@UIBase@@YAXPEAUHWND__@@0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl UIBase::CenterWindow(struct HWND__ * __ptr64,struct HWND__ * __ptr64) */

void __cdecl UIBase::CenterWindow(HWND__ *param_1,HWND__ *param_2)

{
  BOOL BVar1;
  uint uVar2;
  HMONITOR hMonitor;
  int iVar3;
  undefined1 auStackY_a8 [32];
  tagRECT local_68;
  RECT local_58;
  tagRECT local_48;
  tagMONITORINFO local_38;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStackY_a8;
  BVar1 = IsWindow(param_1);
  if (BVar1 == 0) {
    return;
  }
  if ((param_2 == (HWND__ *)0x0) ||
     (uVar2 = GetWindowLongW(param_2,-0x10), (uVar2 >> 0x1d & 1) != 0)) {
    param_2 = GetDesktopWindow();
  }
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  local_68.left = 0;
  local_68.top = 0;
  local_68.right = 0;
  local_68.bottom = 0;
  GetWindowRect(param_2,&local_48);
  GetWindowRect(param_1,&local_68);
  local_58.left =
       (((local_68.left - local_68.right) - local_48.left) + local_48.right) / 2 + local_48.left;
  local_58.right = (local_58.left - local_68.left) + local_68.right;
  local_58.top = (((local_68.top - local_68.bottom) - local_48.top) + local_48.bottom) / 2 +
                 local_48.top;
  local_58.bottom = (local_58.top - local_68.top) + local_68.bottom;
  hMonitor = MonitorFromRect(&local_58,2);
  if (hMonitor != (HMONITOR)0x0) {
    local_38.rcWork.bottom = 0;
    local_38.dwFlags = 0;
    local_38.rcMonitor.top = 0;
    local_38.rcMonitor.right = 0;
    local_38.cbSize = 0x28;
    local_38.rcMonitor.left = 0;
    local_38.rcMonitor.bottom = 0;
    local_38.rcWork.left = 0;
    local_38.rcWork.top = 0;
    local_38.rcWork.right = 0;
    BVar1 = GetMonitorInfoW(hMonitor,&local_38);
    if (BVar1 != 0) {
      iVar3 = (local_68.left - local_68.right) + local_38.rcWork.right;
      if (local_58.left <= iVar3) {
        iVar3 = local_58.left;
      }
      local_58.left = iVar3;
      if (iVar3 < local_38.rcWork.left) {
        local_58.left = local_38.rcWork.left;
      }
      iVar3 = (local_68.top - local_68.bottom) + local_38.rcWork.bottom;
      if (local_58.top <= iVar3) {
        iVar3 = local_58.top;
      }
      local_58.top = iVar3;
      if (iVar3 < local_38.rcWork.top) {
        local_58.top = local_38.rcWork.top;
      }
    }
  }
  SetWindowPos(param_1,(HWND)0x0,local_58.left,local_58.top,0,0,0x15);
  return;
}

// ==========================================================================
// UIBase::ConstrainRectInRect
// Address: 18003cad4   Size: 103 bytes
// Mangled: ?ConstrainRectInRect@UIBase@@YAXAEBUtagRECT@@PEAU2@@Z
// ==========================================================================
/* void __cdecl UIBase::ConstrainRectInRect(struct tagRECT const & __ptr64,struct tagRECT * __ptr64)
    */

void __cdecl UIBase::ConstrainRectInRect(tagRECT *param_1,tagRECT *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_2->left;
  iVar5 = param_2->right - iVar3;
  iVar2 = param_2->top;
  iVar4 = param_2->bottom - iVar2;
  iVar1 = param_1->left;
  if (iVar3 < iVar1) {
    param_2->left = iVar1;
    iVar3 = iVar1;
  }
  iVar1 = param_1->top;
  if (iVar2 < iVar1) {
    param_2->top = iVar1;
    iVar2 = iVar1;
  }
  iVar3 = iVar5 + iVar3;
  iVar2 = iVar4 + iVar2;
  param_2->right = iVar3;
  param_2->bottom = iVar2;
  iVar1 = param_1->right;
  if (iVar1 < iVar3) {
    param_2->right = iVar1;
    param_2->left = iVar1 - iVar5;
  }
  iVar3 = param_1->bottom;
  if (iVar3 < iVar2) {
    param_2->bottom = iVar3;
    param_2->top = iVar3 - iVar4;
  }
  return;
}

// ==========================================================================
// UIBase::ConstrainWorkRectInWorkArea
// Address: 18003cb44   Size: 231 bytes
// Mangled: ?ConstrainWorkRectInWorkArea@UIBase@@YAXPEAUHWND__@@PEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl UIBase::ConstrainWorkRectInWorkArea(struct HWND__ * __ptr64,struct tagRECT *
   __ptr64) */

void __cdecl UIBase::ConstrainWorkRectInWorkArea(HWND__ *param_1,tagRECT *param_2)

{
  BOOL BVar1;
  HMONITOR hMonitor;
  undefined1 auStack_68 [32];
  tagMONITORINFO local_48;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_68;
  local_20.left = param_2->left;
  local_20.top = param_2->top;
  local_20.right = param_2->right;
  local_20.bottom = param_2->bottom;
  hMonitor = MonitorFromWindow(param_1,2);
  local_48.rcWork.bottom = 0;
  local_48.dwFlags = 0;
  local_48.rcMonitor.left = 0;
  local_48.rcMonitor.top = 0;
  local_48.rcMonitor.right = 0;
  local_48.cbSize = 0x28;
  local_48.rcMonitor.bottom = 0;
  local_48.rcWork.left = 0;
  local_48.rcWork.top = 0;
  local_48.rcWork.right = 0;
  BVar1 = GetMonitorInfoW(hMonitor,&local_48);
  if (BVar1 == 0) {
    local_48.rcMonitor.left = 0;
    local_48.rcMonitor.top = 0;
    local_48.rcMonitor.right = 0;
    local_48.rcMonitor.bottom = 0;
    local_48.rcWork.left = 0;
    local_48.rcWork.top = 0;
    local_48.rcWork.right = 0;
    local_48.rcWork.bottom = 0;
  }
  BVar1 = OffsetRect(&local_20,local_48.rcWork.left - local_48.rcMonitor.left,
                     local_48.rcWork.top - local_48.rcMonitor.top);
  if (BVar1 != 0) {
    ConstrainRectInRect(&local_48.rcWork,&local_20);
    BVar1 = OffsetRect(&local_20,local_48.rcMonitor.left - local_48.rcWork.left,
                       local_48.rcMonitor.top - local_48.rcWork.top);
    if (BVar1 != 0) {
      param_2->left = local_20.left;
      param_2->top = local_20.top;
      param_2->right = local_20.right;
      param_2->bottom = local_20.bottom;
    }
  }
  return;
}

// ==========================================================================
// UIBase::GetControlRectRelativeToParent
// Address: 18003defc   Size: 62 bytes
// Mangled: ?GetControlRectRelativeToParent@UIBase@@YAXPEAUHWND__@@0AEAUtagRECT@@@Z
// ==========================================================================
/* void __cdecl UIBase::GetControlRectRelativeToParent(struct HWND__ * __ptr64,struct HWND__ *
   __ptr64,struct tagRECT & __ptr64) */

void __cdecl
UIBase::GetControlRectRelativeToParent(HWND__ *param_1,HWND__ *param_2,tagRECT *param_3)

{
  GetWindowRect(param_1,param_3);
                    /* WARNING: Could not recover jumptable at 0x00018003df33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  MapWindowPoints((HWND)0x0,param_2,(LPPOINT)param_3,2);
  return;
}

// ==========================================================================
// UIBase::GetButtonIdealSize
// Address: 18006c3b0   Size: 476 bytes
// Mangled: ?GetButtonIdealSize@UIBase@@YAXPEAV?$CButtonT@VCWindow@ATL@@@WTL@@_NPEAUtagSIZE@@@Z
// ==========================================================================
/* void __cdecl UIBase::GetButtonIdealSize(class WTL::CButtonT<class ATL::CWindow> *
   __ptr64,bool,struct tagSIZE * __ptr64) */

void __cdecl
UIBase::GetButtonIdealSize(CButtonT<ATL::CWindow> *param_1,bool param_2,tagSIZE *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  CAtlStringMgr *pCVar5;
  uint uVar6;
  LPCWSTR local_res20;
  CClientDC local_48 [2];
  
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar5);
  uVar1 = GetWindowLongW(*(HWND *)param_1,-0x10);
  uVar6 = uVar1 & 0xf;
  if (param_2) {
    ATL::CWindow::GetWindowTextW
              ((CWindow *)param_1,(CSimpleStringT<unsigned_short,0> *)&local_res20);
    SetWindowTextW(*(HWND *)param_1,L"Sample");
  }
  if ((uVar6 - 2 < 5) || (uVar6 == 9)) {
    SendMessageW(*(HWND *)param_1,0x1601,0,(LPARAM)param_3);
  }
  else {
    SendMessageW(*(HWND *)param_1,0x1601,0,(LPARAM)param_3);
    if (((9 < uVar6 - 2) && (uVar6 < 0xe)) || ((uVar1 >> 0xc & 1) != 0)) {
      WTL::CClientDC::CClientDC(local_48,*(HWND__ **)param_1);
      if (local_48[0].pad_0x0 == (undefined1  [8])0x0) {
        Base::ThrowLastError();
      }
      iVar2 = GetDeviceCaps((HDC)local_48[0].pad_0x0,0x58);
      iVar3 = MulDiv(0x4e,iVar2,0x60);
      iVar2 = GetDeviceCaps((HDC)local_48[0].pad_0x0,0x5a);
      iVar4 = MulDiv(0x16,iVar2,0x60);
      iVar2 = param_3->cx;
      if (param_3->cx <= iVar3) {
        iVar2 = iVar3;
      }
      param_3->cx = iVar2;
      iVar2 = param_3->cy;
      if (param_3->cy <= iVar4) {
        iVar2 = iVar4;
      }
      param_3->cy = iVar2;
      WTL::CClientDC::~CClientDC(local_48);
    }
  }
  if ((param_2) && (*(int *)(local_res20 + -8) != 0)) {
    SetWindowTextW(*(HWND *)param_1,local_res20);
  }
  ATL::CStringData::Release((CStringData *)(local_res20 + -0xc));
  return;
}

// ==========================================================================
// UIBase::GetEditIdealSize
// Address: 18006c59c   Size: 327 bytes
// Mangled: ?GetEditIdealSize@UIBase@@YAXPEAV?$CEditT@VCWindow@ATL@@@WTL@@PEAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl UIBase::GetEditIdealSize(class WTL::CEditT<class ATL::CWindow> * __ptr64,struct
   tagSIZE * __ptr64) */

void __cdecl UIBase::GetEditIdealSize(CEditT<ATL::CWindow> *param_1,tagSIZE *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  HRESULT HVar4;
  HFONT__ *pHVar5;
  HTHEME hTheme;
  LONG LVar6;
  ulong uVar7;
  undefined1 auStackY_98 [32];
  CClientDC local_58 [2];
  MARGINS local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_98;
  param_2->cx = 0;
  param_2->cy = 0;
  WTL::CClientDC::CClientDC(local_58,*(HWND__ **)param_1);
  if (local_58[0].pad_0x0 == (undefined1  [8])0x0) {
    Base::ThrowLastError();
  }
  uVar7 = 0;
  pHVar5 = (HFONT__ *)SendMessageW(*(HWND *)param_1,0x31,0,0);
  uVar1 = GetFontHeightWithDrawText((HDC__ *)local_58[0].pad_0x0,pHVar5,uVar7);
  iVar2 = GetSystemMetrics(8);
  iVar3 = GetSystemMetrics(0x2e);
  LVar6 = uVar1 + iVar3 + iVar2 * 2;
  hTheme = OpenThemeData(*(HWND *)param_1,L"Combobox");
  if (hTheme != (HTHEME)0x0) {
    local_38.cxLeftWidth = 0;
    local_38.cxRightWidth = 0;
    local_38.cyTopHeight = 0;
    local_38.cyBottomHeight = 0;
    HVar4 = GetThemeMargins(hTheme,(HDC)0x0,0,0,0xe12,(LPCRECT)0x0,&local_38);
    if (-1 < HVar4) {
      LVar6 = LVar6 + local_38.cyTopHeight + local_38.cyBottomHeight;
    }
  }
  param_2->cy = LVar6;
  if (hTheme != (HTHEME)0x0) {
    CloseThemeData(hTheme);
  }
  WTL::CClientDC::~CClientDC(local_58);
  return;
}

// ==========================================================================
// UIBase::GetStaticTextIdealSize
// Address: 18006c6ec   Size: 511 bytes
// Mangled: ?GetStaticTextIdealSize@UIBase@@YAXPEAV?$CStaticT@VCWindow@ATL@@@WTL@@_NPEAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl UIBase::GetStaticTextIdealSize(class WTL::CStaticT<class ATL::CWindow> *
   __ptr64,bool,struct tagSIZE * __ptr64) */

void __cdecl
UIBase::GetStaticTextIdealSize(CStaticT<ATL::CWindow> *param_1,bool param_2,tagSIZE *param_3)

{
  HWND hWnd;
  BOOL BVar1;
  uint uVar2;
  int iVar3;
  CAtlStringMgr *pCVar4;
  HDC hdc;
  HGDIOBJ pvVar5;
  undefined1 auStackY_a8 [32];
  LPCWSTR local_78;
  HWND local_70;
  HDC local_68;
  HDC local_60;
  HGDIOBJ local_58;
  tagRECT local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_a8;
  if (param_1 == (CStaticT<ATL::CWindow> *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (param_3 == (tagSIZE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  BVar1 = IsWindow(*(HWND *)param_1);
  if (BVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  pCVar4 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_78,(IAtlStringMgr *)pCVar4);
  ATL::CWindow::GetWindowTextW((CWindow *)param_1,(CSimpleStringT<unsigned_short,0> *)&local_78);
  if (0 < *(int *)(local_78 + -8)) {
    hWnd = *(HWND *)param_1;
    local_70 = hWnd;
    hdc = GetDC(hWnd);
    local_68 = hdc;
    if (hdc == (HDC)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    pvVar5 = (HGDIOBJ)SendMessageW(*(HWND *)param_1,0x31,0,0);
    if (pvVar5 == (HGDIOBJ)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffb);
    }
    local_60 = hdc;
    pvVar5 = SelectObject(hdc,pvVar5);
    local_40.right = param_3->cx;
    local_40.left = 0;
    local_40.top = 0;
    local_40.bottom = param_3->cy;
    uVar2 = 0x10;
    if (local_40.right < 1) {
      uVar2 = 0x20;
    }
    local_58 = pvVar5;
    iVar3 = DrawTextW(hdc,local_78,*(int *)(local_78 + -8),&local_40,
                      (param_2 ^ 1) * 0x800 + 0x440 | uVar2);
    if (iVar3 == 0) {
      Base::ThrowLastError();
    }
    param_3->cx = local_40.right - local_40.left;
    param_3->cy = local_40.bottom - local_40.top;
    SelectObject(hdc,pvVar5);
    ReleaseDC(hWnd,hdc);
  }
  ATL::CStringData::Release((CStringData *)(local_78 + -0xc));
  return;
}

// ==========================================================================
// UIBase::GetSysLinkIdealSize
// Address: 18006c90c   Size: 187 bytes
// Mangled: ?GetSysLinkIdealSize@UIBase@@YAXPEAV?$CLinkCtrlT@VCWindow@ATL@@@WTL@@PEAUtagSIZE@@@Z
// ==========================================================================
/* void __cdecl UIBase::GetSysLinkIdealSize(class WTL::CLinkCtrlT<class ATL::CWindow> *
   __ptr64,struct tagSIZE * __ptr64) */

void __cdecl UIBase::GetSysLinkIdealSize(CLinkCtrlT<ATL::CWindow> *param_1,tagSIZE *param_2)

{
  tagSIZE tVar1;
  int iVar2;
  LRESULT LVar3;
  LRESULT LVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  if (param_2->cx == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  tVar1 = *param_2;
  uVar5 = tVar1.cx;
  LVar3 = SendMessageW(*(HWND *)param_1,0x701,(longlong)(int)uVar5,0);
  LVar4 = 0;
  iVar2 = 0;
  iVar9 = 1;
  uVar7 = (ulonglong)(uint)tVar1.cx;
  iVar10 = (int)LVar3;
  uVar6 = uVar5;
  if (0 < iVar10) {
    uVar8 = uVar5;
    do {
      uVar8 = uVar8 - 1;
      iVar2 = (int)LVar4;
      uVar6 = (uint)uVar7;
      if ((int)uVar5 <= iVar9) break;
      uVar7 = (ulonglong)uVar8;
      iVar9 = iVar9 + 1;
      LVar4 = SendMessageW(*(HWND *)param_1,0x701,(longlong)(int)uVar8,0);
      iVar2 = (int)LVar4;
      uVar6 = uVar8;
    } while (iVar2 < iVar10);
  }
  if ((int)uVar6 < 1) {
    param_2->cx = uVar5;
  }
  else {
    param_2->cx = uVar6;
    iVar10 = iVar2;
  }
  param_2->cy = iVar10;
  return;
}

// ==========================================================================
// UIBase::CreateTooltip
// Address: 18006c9d4   Size: 376 bytes
// Mangled: ?CreateTooltip@UIBase@@YAPEAUHWND__@@PEAU2@KI_KPEBG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct HWND__ * __ptr64 __cdecl UIBase::CreateTooltip(struct HWND__ * __ptr64,unsigned
   long,unsigned int,unsigned __int64,unsigned short const * __ptr64) */

HWND__ * __cdecl
UIBase::CreateTooltip(HWND__ *param_1,ulong param_2,uint param_3,__uint64 param_4,ushort *param_5)

{
  BOOL BVar1;
  HINSTANCE pHVar2;
  HWND hWnd;
  undefined1 auStackY_e8 [32];
  ULONG_PTR in_stack_ffffffffffffff70;
  tagRECT local_88;
  tagTOOLINFOW local_78 [80];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_e8;
  pHVar2 = (HINSTANCE)GetWindowLongPtrW(param_1,-6);
  hWnd = IsolationAwareCreateWindowExW
                   (0,L"tooltips_class32",L"",param_2 | 0x80000000,-0x80000000,-0x80000000,
                    -0x80000000,-0x80000000,param_1,(HMENU)0x0,pHVar2,in_stack_ffffffffffffff70);
  BVar1 = IsWindow(hWnd);
  if (BVar1 != 0) {
    if ((param_2 & 1) != 0) {
      SetWindowPos(hWnd,(HWND)0xffffffffffffffff,0,0,0,0,0x13);
    }
    local_88.left = 0;
    local_88.top = 0;
    local_88.right = 0;
    local_88.bottom = 0;
    if ((param_3 & 1) == 0) {
      GetClientRect(param_1,&local_88);
    }
    else {
      param_4 = (__uint64)param_1;
    }
    memset(local_78,0,0x48);
    FillToolInfo(local_78,param_3,param_1,param_4,&local_88,param_5);
    SendMessageW(hWnd,0x432,0,(LPARAM)local_78);
  }
  return hWnd;
}

// ==========================================================================
// UIBase::FillToolInfo
// Address: 18006cb54   Size: 132 bytes
// Mangled: ?FillToolInfo@UIBase@@YAXAEAUtagTOOLINFOW@@IPEAUHWND__@@_KPEBUtagRECT@@PEBG@Z
// ==========================================================================
/* void __cdecl UIBase::FillToolInfo(struct tagTOOLINFOW & __ptr64,unsigned int,struct HWND__ *
   __ptr64,unsigned __int64,struct tagRECT const * __ptr64,unsigned short const * __ptr64) */

void __cdecl
UIBase::FillToolInfo
          (tagTOOLINFOW *param_1,uint param_2,HWND__ *param_3,__uint64 param_4,tagRECT *param_5,
          ushort *param_6)

{
  undefined8 uVar1;
  
  memset(param_1,0,0x48);
  *(undefined4 *)param_1 = 0x38;
  *(uint *)(param_1 + 4) = param_2;
  *(HWND__ **)(param_1 + 8) = param_3;
  *(__uint64 *)(param_1 + 0x10) = param_4;
  if (param_5 != (tagRECT *)0x0) {
    uVar1 = *(undefined8 *)&param_5->right;
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)param_5;
    *(undefined8 *)(param_1 + 0x20) = uVar1;
  }
  uVar1 = 0;
  if (param_6 < (ushort *)0x10000) {
    uVar1 = DAT_1800cebc0;
  }
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(ushort **)(param_1 + 0x30) = param_6;
  return;
}

// ==========================================================================
// UIBase::TrackActivate
// Address: 18006cbe0   Size: 161 bytes
// Mangled: ?TrackActivate@UIBase@@YAXPEAUHWND__@@0_K_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl UIBase::TrackActivate(struct HWND__ * __ptr64,struct HWND__ * __ptr64,unsigned
   __int64,bool) */

void __cdecl UIBase::TrackActivate(HWND__ *param_1,HWND__ *param_2,__uint64 param_3,bool param_4)

{
  undefined1 auStackY_a8 [32];
  tagTOOLINFOW local_78 [80];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_a8;
  memset(local_78,0,0x48);
  FillToolInfo(local_78,(uint)(param_1 == (HWND__ *)param_3),param_1,param_3,(tagRECT *)0x0,
               (ushort *)0x0);
  SendMessageW(param_2,0x411,(ulonglong)param_4,(LPARAM)local_78);
  return;
}

// ==========================================================================
// UIBase::FillHorzGradBkgnd
// Address: 18006cd04   Size: 311 bytes
// Mangled: ?FillHorzGradBkgnd@UIBase@@YAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@1KK@Z
// ==========================================================================
/* void __cdecl UIBase::FillHorzGradBkgnd(class Gdiplus::Graphics & __ptr64,struct tagRECT const &
   __ptr64,struct tagRECT const & __ptr64,unsigned long,unsigned long) */

void __cdecl
UIBase::FillHorzGradBkgnd
          (Graphics *param_1,tagRECT *param_2,tagRECT *param_3,ulong param_4,ulong param_5)

{
  undefined8 uVar1;
  LONG local_48 [2];
  undefined8 local_40;
  undefined8 local_38;
  SetPixelOffsetModeAndRestore local_30;
  SolidBrush local_20;
  
  if (param_4 == param_5) {
    param_5 = param_4;
    Gdiplus::SolidBrush::SolidBrush(&local_20,(Color *)&param_5);
    Gdiplus::Graphics::FillRectangle
              (param_1,(Brush *)&local_20,param_3->left,param_3->top,param_3->right - param_3->left,
               param_3->bottom - param_3->top);
    GdipDeleteBrush(local_20.field_0x8);
  }
  else {
    GdipUtil::SetPixelOffsetModeAndRestore::SetPixelOffsetModeAndRestore(&local_30,param_1,4);
    local_48[0] = param_2->right;
    local_48[1] = 0;
    local_20.pad_0x0 = (undefined1  [8])&Gdiplus::HatchBrush::_vftable_;
    local_40 = 0;
    local_38 = 0;
    local_20.field_0x10._0_4_ = GdipCreateLineBrushI(&local_40,local_48,param_4,param_5,0,&local_38)
    ;
    uVar1 = local_38;
    local_20.field_0x8 = local_38;
    Gdiplus::Graphics::FillRectangle
              (param_1,(Brush *)&local_20,param_3->left,param_3->top,param_3->right - param_3->left,
               param_3->bottom - param_3->top);
    GdipDeleteBrush(uVar1);
    Gdiplus::Graphics::SetPixelOffsetMode
              ((Graphics *)local_30.pad_0x0,(PixelOffsetMode)local_30.field_0x8);
  }
  return;
}

// ==========================================================================
// UIBase::IsForegroundWindowColorDarker
// Address: 18006ce44   Size: 156 bytes
// Mangled: ?IsForegroundWindowColorDarker@UIBase@@YA_NXZ
// ==========================================================================
/* bool __cdecl UIBase::IsForegroundWindowColorDarker(void) */

bool __cdecl UIBase::IsForegroundWindowColorDarker(void)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = GdipUtil::GetSysGdiplusColor(5,0xff);
  uVar2 = GdipUtil::GetSysGdiplusColor(8,0xff);
  return (byte)(((uVar2 >> 8 & 0xff) * 0x24b + (uVar2 >> 0x10 & 0xff) * 299 + (uVar2 & 0xff) * 0x72)
               / 1000) <
         (byte)((ulonglong)
                ((uVar1 >> 8 & 0xff) * 0x24b + (uVar1 >> 0x10 & 0xff) * 299 + (uVar1 & 0xff) * 0x72)
               / 1000);
}

// ==========================================================================
// UIBase::IsHighContrastOn
// Address: 18006cee8   Size: 63 bytes
// Mangled: ?IsHighContrastOn@UIBase@@YA_NXZ
// ==========================================================================
/* bool __cdecl UIBase::IsHighContrastOn(void) */

bool __cdecl UIBase::IsHighContrastOn(void)

{
  bool bVar1;
  BOOL BVar2;
  ulonglong local_18 [3];
  
  local_18[1] = 0;
  local_18[0] = 0x10;
  BVar2 = SystemParametersInfoW(0x42,0x10,local_18,0);
  if ((BVar2 == 0) || (bVar1 = true, (local_18[0] & 0x100000000) == 0)) {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// UIBase::PaintParentBkgnd
// Address: 18006cf30   Size: 255 bytes
// Mangled: ?PaintParentBkgnd@UIBase@@YAXPEAUHWND__@@AEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* void __cdecl UIBase::PaintParentBkgnd(struct HWND__ * __ptr64,class Gdiplus::Graphics &
   __ptr64,struct tagRECT const & __ptr64) */

void __cdecl UIBase::PaintParentBkgnd(HWND__ *param_1,Graphics *param_2,tagRECT *param_3)

{
  int iVar1;
  BOOL BVar2;
  HWND hWnd;
  HBRUSH hbr;
  HDC local_res10;
  
  local_res10 = (HDC)0x0;
  iVar1 = GdipGetDC(*(undefined8 *)param_2->pad_0x0,&local_res10);
  if (iVar1 != 0) {
    *(int *)&param_2->field_0x8 = iVar1;
  }
  if (local_res10 == (HDC)0x0) {
    return;
  }
  hWnd = GetParent(param_1);
  BVar2 = IsWindow(hWnd);
  if ((BVar2 == 0) ||
     ((hbr = (HBRUSH)SendMessageW(hWnd,0x138,(WPARAM)local_res10,(LPARAM)param_1),
      hbr == (HBRUSH)0x0 && (hbr = (HBRUSH)GetClassLongPtrW(hWnd,-10), hbr == (HBRUSH)0x0)))) {
    hbr = GetSysColorBrush(0xf);
  }
  FillRect(local_res10,param_3,hbr);
  iVar1 = GdipReleaseDC(*(undefined8 *)param_2->pad_0x0,local_res10);
  if (iVar1 != 0) {
    *(int *)&param_2->field_0x8 = iVar1;
  }
  return;
}

// ==========================================================================
// UIBase::PaintGelcap
// Address: 18006e178   Size: 630 bytes
// Mangled: ?PaintGelcap@UIBase@@YAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@_N2@Z
// ==========================================================================
/* void __cdecl UIBase::PaintGelcap(class Gdiplus::Graphics * __ptr64,struct tagRECT const &
   __ptr64,bool,bool) */

void __cdecl UIBase::PaintGelcap(Graphics *param_1,tagRECT *param_2,bool param_3,bool param_4)

{
  LONG *pLVar1;
  LONG *pLVar2;
  int iVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  DWORD DVar7;
  Color *pCVar8;
  uint uVar9;
  undefined7 in_register_00000081;
  ulong *puVar10;
  ulong local_58;
  ulong local_54;
  ulong local_50;
  ulong local_4c;
  RoundRectPath local_48;
  Pen local_38;
  SetSmoothingModeAndRestore local_28;
  
  uVar9 = (uint)CONCAT71(in_register_00000081,param_3);
  pLVar1 = &param_2->bottom;
  pLVar2 = &param_2->top;
  bVar4 = IsHighContrastOn();
  if (bVar4) {
    local_38.pad_0x0._4_4_ = *pLVar2;
    local_38.pad_0x0._0_4_ = param_2->left;
    local_38.field_0x8._0_4_ = param_2->right - local_38.pad_0x0._0_4_;
    local_38.field_0x8._4_4_ = *pLVar1 - local_38.pad_0x0._4_4_;
    GdipUtil::RoundRectPath::RoundRectPath(&local_48,(Rect *)&local_38,uVar9,local_38.pad_0x0._0_4_)
    ;
    iVar3 = (int)local_48.field_0x8;
    local_48.field_0x8._0_4_ = 0;
    if (iVar3 == 0) {
      uVar5 = GdipUtil::GetSysGdiplusColor((-(uint)param_3 & 5) + 8,0xff);
      GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore(&local_28,param_1,4);
      pCVar8 = (Color *)&local_4c;
      local_4c = uVar5;
      Gdiplus::Pen::Pen(&local_38,pCVar8,2.0);
      iVar3 = (int)local_38.field_0x8;
      local_38.field_0x8._0_4_ = 0;
      if (iVar3 == 0) {
        Gdiplus::Pen::SetAlignment(&local_38,(PenAlignment)pCVar8);
        Gdiplus::Graphics::DrawPath(param_1,&local_38,(GraphicsPath *)&local_48);
        GdipDeletePen(CONCAT44(local_38.pad_0x0._4_4_,local_38.pad_0x0._0_4_));
        Gdiplus::Graphics::SetSmoothingMode
                  ((Graphics *)CONCAT44(local_28.pad_0x0._4_4_,local_28.pad_0x0._0_4_),
                   (SmoothingMode)local_28.field_0x8);
        if (param_4) {
          uVar6 = GdipUtil::GetSysGdiplusColor(5,0xff);
          GdipUtil::DrawFocusPath(param_1,(GraphicsPath *)&local_48,uVar5,uVar6);
        }
      }
      else {
        GdipDeletePen(CONCAT44(local_38.pad_0x0._4_4_,local_38.pad_0x0._0_4_));
        Gdiplus::Graphics::SetSmoothingMode
                  ((Graphics *)CONCAT44(local_28.pad_0x0._4_4_,local_28.pad_0x0._0_4_),
                   (SmoothingMode)local_28.field_0x8);
      }
    }
    GdipDeletePath(local_48.pad_0x0);
  }
  else {
    if (param_3) {
      DVar7 = GetSysColor(2);
      uVar5 = RgbToHsl(DVar7);
      DVar7 = GetSysColor(5);
      uVar6 = RgbToHsl(DVar7);
      puVar10 = &local_58;
      local_4c = 0;
      local_50 = 0;
      local_54 = 0;
      local_58 = 0;
      UIBasePrivate::GetGelcapColors(uVar5,uVar6,0.98,&local_4c,&local_50,&local_54,puVar10);
      GdipUtil::DrawGelcap
                (param_1,param_2,local_4c,local_50,local_54,local_58,(uint)puVar10,
                 (*pLVar1 - *pLVar2) / 2);
    }
    if (param_4) {
      local_28.pad_0x0._0_4_ = param_2->left + 1;
      local_28.pad_0x0._4_4_ = *pLVar2 + 1;
      local_28.field_0x8._0_4_ = (param_2->right - param_2->left) + -2;
      local_28.field_0x8._4_4_ = (*pLVar1 - *pLVar2) + -2;
      uVar5 = GdipUtil::GetSysGdiplusColor(8,0xff);
      GdipUtil::DrawFocusRect(param_1,(Rect *)&local_28,uVar5,uVar5 & 0xffffff);
    }
  }
  return;
}

// ==========================================================================
// UIBase::DisableIme
// Address: 1800701d0   Size: 77 bytes
// Mangled: ?DisableIme@UIBase@@YAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl UIBase::DisableIme(struct HWND__ * __ptr64) */

void __cdecl UIBase::DisableIme(HWND__ *param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = GetModuleHandleW(L"IMM32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"ImmAssociateContext");
    if (pFVar1 != (FARPROC)0x0) {
      (*pFVar1)(param_1,0);
    }
  }
  return;
}

// ==========================================================================
// UIBase::DrawTextHandleRTL
// Address: 18007029c   Size: 635 bytes
// Mangled: ?DrawTextHandleRTL@UIBase@@YAXPEAUHWND__@@AEAVGraphics@Gdiplus@@PEBGPEBVFont@4@AEBUtagRECT@@PEAVStringFormat@4@PEBVBrush@4@@Z
// ==========================================================================
/* void __cdecl UIBase::DrawTextHandleRTL(struct HWND__ * __ptr64,class Gdiplus::Graphics &
   __ptr64,unsigned short const * __ptr64,class Gdiplus::Font const * __ptr64,struct tagRECT const &
   __ptr64,class Gdiplus::StringFormat * __ptr64,class Gdiplus::Brush const * __ptr64) */

void __cdecl
UIBase::DrawTextHandleRTL
          (HWND__ *param_1,Graphics *param_2,ushort *param_3,Font *param_4,tagRECT *param_5,
          StringFormat *param_6,Brush *param_7)

{
  ushort *puVar1;
  StringDigitSubstitute SVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  BOOL BVar6;
  CAtlStringMgr *pCVar7;
  ushort uVar8;
  StringDigitSubstitute SVar9;
  StringDigitSubstitute local_38;
  StringDigitSubstitute local_34;
  uint local_30;
  uint local_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float local_1c;
  
  pCVar7 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_28,(IAtlStringMgr *)pCVar7);
  local_38 = 0;
  bVar3 = GetStringDigitSubstitute(param_3,&local_38,(String *)&local_28);
  puVar1 = (ushort *)CONCAT44(fStack_24,local_28);
  if (bVar3) {
    param_3 = puVar1;
  }
  local_34 = 0;
  SVar9 = (StringDigitSubstitute)&local_34;
  uVar8 = 0;
  iVar4 = GdipGetStringFormatDigitSubstitution(*(undefined8 *)param_6->pad_0x0);
  SVar2 = local_34;
  if (iVar4 != 0) {
    *(int *)&param_6->field_0x8 = iVar4;
  }
  if (local_38 != local_34) {
    SVar9 = local_38;
    Gdiplus::StringFormat::SetDigitSubstitution(param_6,uVar8,local_38);
  }
  uVar5 = GetWindowLongW(param_1,-0x14);
  if ((uVar5 >> 0x16 & 1) == 0) {
    local_1c = (float)(param_5->bottom - param_5->top);
    local_20 = (float)(param_5->right - param_5->left);
    fStack_24 = (float)param_5->top;
    local_28 = (float)param_5->left;
    Gdiplus::Graphics::DrawString(param_2,param_3,SVar9,param_4,(RectF *)&local_28,param_6,param_7);
    uVar8 = (ushort)param_3;
    goto LAB_1800704dd;
  }
  local_28 = (float)Gdiplus::StringFormat::GetFormatFlags(param_6);
  local_2c = 1;
  Gdiplus::StringFormat::SetFormatFlags(param_6,(uint)local_28 | 1);
  local_34 = 0;
  iVar4 = GdipGetTextRenderingHint(*(undefined8 *)param_2->pad_0x0,&local_34);
  SVar9 = local_34;
  if (iVar4 != 0) {
    *(int *)&param_2->field_0x8 = iVar4;
  }
  if (local_34 == 5) {
LAB_18007040c:
    Gdiplus::Graphics::SetTextRenderingHint(param_2,4);
  }
  else {
    if (local_34 == 0) {
      local_34 = 0;
      BVar6 = SystemParametersInfoW(0x4a,0,&local_34,0);
      if ((BVar6 != 0) && (local_34 != 0)) {
        local_30 = 0;
        BVar6 = SystemParametersInfoW(0x200a,0,&local_30,0);
        if ((BVar6 != 0) && ((local_30 & 2) != 0)) goto LAB_18007040c;
      }
    }
    local_2c = local_2c & 0xffffff00;
  }
  DrawTextHorizontallyFlipped(param_2,param_3,param_4,param_5,param_6,param_7);
  if ((char)local_2c != '\0') {
    Gdiplus::Graphics::SetTextRenderingHint(param_2,SVar9);
  }
  uVar8 = SUB42(local_28,0);
  Gdiplus::StringFormat::SetFormatFlags(param_6,(int)local_28);
LAB_1800704dd:
  if (local_38 != SVar2) {
    Gdiplus::StringFormat::SetDigitSubstitution(param_6,uVar8,SVar2);
  }
  ATL::CStringData::Release((CStringData *)(puVar1 + -0xc));
  return;
}

// ==========================================================================
// UIBase::DrawTextHorizontallyFlipped
// Address: 180070520   Size: 296 bytes
// Mangled: ?DrawTextHorizontallyFlipped@UIBase@@YAXAEAVGraphics@Gdiplus@@PEBGPEBVFont@3@AEBUtagRECT@@PEAVStringFormat@3@PEBVBrush@3@@Z
// ==========================================================================
/* void __cdecl UIBase::DrawTextHorizontallyFlipped(class Gdiplus::Graphics & __ptr64,unsigned short
   const * __ptr64,class Gdiplus::Font const * __ptr64,struct tagRECT const & __ptr64,class
   Gdiplus::StringFormat * __ptr64,class Gdiplus::Brush const * __ptr64) */

void __cdecl
UIBase::DrawTextHorizontallyFlipped
          (Graphics *param_1,ushort *param_2,Font *param_3,tagRECT *param_4,StringFormat *param_5,
          Brush *param_6)

{
  int iVar1;
  int iVar2;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  Matrix local_38;
  GetTransformAndRestore local_28 [2];
  
  local_48 = (float)param_4->left;
  local_44 = (float)param_4->top;
  local_40 = (float)(param_4->right - param_4->left);
  local_3c = (float)(param_4->bottom - param_4->top);
  GdipUtil::GetTransformAndRestore::GetTransformAndRestore(local_28,param_1);
  Gdiplus::Matrix::Matrix(&local_38,-1.0,0.0,0.0,1.0,local_40 + local_48,0.0);
  iVar2 = 0;
  iVar1 = GdipMultiplyWorldTransform(*(undefined8 *)param_1->pad_0x0,local_38.pad_0x0);
  if (iVar1 != 0) {
    *(int *)&param_1->field_0x8 = iVar1;
  }
  local_48 = 0.0;
  Gdiplus::Graphics::DrawString(param_1,param_2,iVar2,param_3,(RectF *)&local_48,param_5,param_6);
  GdipDeleteMatrix(local_38.pad_0x0);
  GdipUtil::GetTransformAndRestore::~GetTransformAndRestore(local_28);
  return;
}

// ==========================================================================
// UIBase::GetStringDigitSubstitute
// Address: 180070650   Size: 387 bytes
// Mangled: ?GetStringDigitSubstitute@UIBase@@YA_NPEBGPEAW4StringDigitSubstitute@Gdiplus@@PEAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* bool __cdecl UIBase::GetStringDigitSubstitute(unsigned short const * __ptr64,enum
   Gdiplus::StringDigitSubstitute * __ptr64,class Base::String * __ptr64) */

bool __cdecl
UIBase::GetStringDigitSubstitute(ushort *param_1,StringDigitSubstitute *param_2,String *param_3)

{
  int iVar1;
  wchar_t *pwVar2;
  ushort uVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  ushort *puVar7;
  ushort auStack_f0 [24];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  WCHAR local_90 [12];
  WCHAR local_78 [32];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_b8;
  bVar4 = false;
  local_78[0x19] = L'\0';
  local_78[0x1a] = L'\0';
  local_78[0x1b] = L'\0';
  local_78[0x1c] = L'\0';
  *param_2 = 0;
  local_78[0] = L'\0';
  local_78[0x1d] = L'\0';
  local_78[0x1e] = L'\0';
  local_78[0x1f] = 0;
  local_78[1] = L'\0';
  local_78[2] = L'\0';
  local_78[3] = L'\0';
  local_78[4] = L'\0';
  local_78[5] = L'\0';
  local_78[6] = L'\0';
  local_78[7] = L'\0';
  local_78[8] = L'\0';
  local_78[9] = L'\0';
  local_78[10] = L'\0';
  local_78[0xb] = L'\0';
  local_78[0xc] = L'\0';
  local_78[0xd] = L'\0';
  local_78[0xe] = L'\0';
  local_78[0xf] = L'\0';
  local_78[0x10] = L'\0';
  local_78[0x11] = L'\0';
  local_78[0x12] = L'\0';
  local_78[0x13] = L'\0';
  local_78[0x14] = L'\0';
  local_78[0x15] = L'\0';
  local_78[0x16] = L'\0';
  local_78[0x17] = L'\0';
  local_78[0x18] = L'\0';
  uStack_c0 = 0x1800706b7;
  iVar1 = GetLocaleInfoW(0x400,0x1014,local_78,0x20);
  if (iVar1 != 0) {
    local_98 = 0;
    uStack_c0 = 0x1800706da;
    iVar1 = _o_wcstol(local_78,&local_98,0);
    if (iVar1 == 1) {
      *param_2 = 1;
    }
    else if (iVar1 == 2) {
      *param_2 = 1;
      uStack_c0 = 0x180070706;
      pwVar2 = wcspbrk((wchar_t *)param_1,L"0123456789");
      if (pwVar2 != (wchar_t *)0x0) {
        local_90[0] = L'\0';
        local_90[9] = L'\0';
        local_90[10] = L'\0';
        local_90[1] = L'\0';
        local_90[2] = L'\0';
        local_90[3] = L'\0';
        local_90[4] = L'\0';
        local_90[5] = L'\0';
        local_90[6] = L'\0';
        local_90[7] = L'\0';
        local_90[8] = L'\0';
        uStack_c0 = 0x18007073b;
        iVar1 = GetLocaleInfoW(0x400,0x13,local_90,0xb);
        if (iVar1 != 0) {
          lVar6 = -1;
          do {
            lVar6 = lVar6 + 1;
          } while (param_1[lVar6] != 0);
          iVar1 = (int)lVar6;
          if ((int)(1U - *(int *)(*(longlong *)param_3 + -8) |
                   *(int *)(*(longlong *)param_3 + -0xc) - iVar1) < 0) {
            uStack_c0 = 0x18007076f;
            ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                      ((CSimpleStringT<unsigned_short,0> *)param_3,iVar1);
          }
          puVar7 = *(ushort **)param_3;
          lVar6 = (longlong)iVar1;
          if (0 < iVar1) {
            lVar5 = (longlong)param_1 - (longlong)puVar7;
            do {
              uVar3 = *(ushort *)(lVar5 + (longlong)puVar7);
              if (((ushort)(uVar3 - 0x30) < 10) && (auStack_f0[uVar3] != 0)) {
                uVar3 = auStack_f0[uVar3];
              }
              *puVar7 = uVar3;
              puVar7 = puVar7 + 1;
              lVar6 = lVar6 + -1;
            } while (lVar6 != 0);
          }
          uStack_c0 = 0x1800707ad;
          ATL::CSimpleStringT<unsigned_short,0>::SetLength
                    ((CSimpleStringT<unsigned_short,0> *)param_3,iVar1);
          bVar4 = true;
        }
      }
    }
  }
  return bVar4;
}

// ==========================================================================
// UIBase::CalcMouseWheelDelta
// Address: 180070844   Size: 165 bytes
// Mangled: ?CalcMouseWheelDelta@UIBase@@YAH_KIII@Z
// ==========================================================================
/* int __cdecl UIBase::CalcMouseWheelDelta(unsigned __int64,unsigned int,unsigned int,unsigned int)
    */

int __cdecl UIBase::CalcMouseWheelDelta(__uint64 param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  BOOL BVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint local_res20 [2];
  
  uVar1 = (ulonglong)param_3;
  local_res20[0] = 3;
  BVar2 = SystemParametersInfoW(0x68,0,local_res20,0);
  uVar6 = 3;
  if (BVar2 != 0) {
    uVar6 = local_res20[0];
  }
  uVar5 = (longlong)((longlong)(short)(param_1 >> 0x10) * (ulonglong)uVar6 * (ulonglong)param_2) /
          0x168;
  if ((longlong)uVar5 < 0) {
    uVar4 = -uVar1;
    if ((longlong)-uVar1 <= (longlong)uVar5) {
      uVar4 = uVar5;
    }
    iVar3 = (int)uVar4;
  }
  else {
    if ((longlong)uVar1 < (longlong)uVar5) {
      uVar5 = uVar1;
    }
    iVar3 = (int)uVar5;
  }
  return iVar3;
}

// ==========================================================================
// UIBase::GetMessagePosClient
// Address: 1800708f0   Size: 65 bytes
// Mangled: ?GetMessagePosClient@UIBase@@YAXPEAUHWND__@@PEAUtagPOINT@@@Z
// ==========================================================================
/* void __cdecl UIBase::GetMessagePosClient(struct HWND__ * __ptr64,struct tagPOINT * __ptr64) */

void __cdecl UIBase::GetMessagePosClient(HWND__ *param_1,tagPOINT *param_2)

{
  DWORD DVar1;
  
  DVar1 = GetMessagePos();
  param_2->y = (int)(short)(DVar1 >> 0x10);
  param_2->x = (int)(short)DVar1;
                    /* WARNING: Could not recover jumptable at 0x00018007092a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ScreenToClient(param_1,param_2);
  return;
}

// ==========================================================================
// UIBase::NotifyParent
// Address: 180070974   Size: 105 bytes
// Mangled: ?NotifyParent@UIBase@@YA_JPEAUHWND__@@IAEAUtagNMHDR@@@Z
// ==========================================================================
/* __int64 __cdecl UIBase::NotifyParent(struct HWND__ * __ptr64,unsigned int,struct tagNMHDR &
   __ptr64) */

__int64 __cdecl UIBase::NotifyParent(HWND__ *param_1,uint param_2,tagNMHDR *param_3)

{
  LONG LVar1;
  HWND hWnd;
  LRESULT LVar2;
  
  *(HWND__ **)param_3 = param_1;
  LVar1 = GetWindowLongW(param_1,-0xc);
  *(uint *)(param_3 + 0x10) = param_2;
  *(longlong *)(param_3 + 8) = (longlong)LVar1;
  hWnd = GetParent(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800709d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar2 = SendMessageW(hWnd,0x4e,*(WPARAM *)(param_3 + 8),(LPARAM)param_3);
  return LVar2;
}

// ==========================================================================
// UIBase::SetWindowSubclassMessageMapProc
// Address: 180070cf0   Size: 132 bytes
// Mangled: ?SetWindowSubclassMessageMapProc@UIBase@@YA_JPEAUHWND__@@I_K_J11@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* __int64 __cdecl UIBase::SetWindowSubclassMessageMapProc(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,unsigned __int64,unsigned __int64) */

__int64 __cdecl
UIBase::SetWindowSubclassMessageMapProc
          (HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,__uint64 param_5,
          __uint64 param_6)

{
  __uint64 _Var1;
  int iVar2;
  longlong lVar3;
  
  _Var1 = param_6;
  if (param_6 != 0) {
    param_6 = 0;
    iVar2 = (*(code *)**(undefined8 **)_Var1)(_Var1,param_1,param_2,param_3,param_4,&param_6,0);
    if (iVar2 != 0) {
      return param_6;
    }
  }
  lVar3 = IsolationAwareDefSubclassProc(param_1,param_2,param_3,param_4);
  return lVar3;
}

// ==========================================================================
// UIBase::IsCompositionEnabled
// Address: 1800710a8   Size: 46 bytes
// ==========================================================================
bool UIBase::IsCompositionEnabled(void)

{
  HRESULT HVar1;
  BOOL local_res8 [8];
  
  local_res8[0] = 0;
  HVar1 = DwmIsCompositionEnabled(local_res8);
  return HVar1 == 0 && local_res8[0] != 0;
}

// ==========================================================================
// UIBase::GetFontHeightWithDrawText
// Address: 1800715ac   Size: 223 bytes
// Mangled: ?GetFontHeightWithDrawText@UIBase@@YAIPEAUHDC__@@PEAUHFONT__@@K@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* unsigned int __cdecl UIBase::GetFontHeightWithDrawText(struct HDC__ * __ptr64,struct HFONT__ *
   __ptr64,unsigned long) */

uint __cdecl UIBase::GetFontHeightWithDrawText(HDC__ *param_1,HFONT__ *param_2,ulong param_3)

{
  uint uVar1;
  HGDIOBJ h;
  undefined1 auStackY_78 [32];
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStackY_78;
  if (param_1 == (HDC__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (param_2 == (HFONT__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  h = SelectObject(param_1,param_2);
  local_20.left = 0;
  local_20.top = 0;
  local_20.right = 0;
  local_20.bottom = 0;
  uVar1 = DrawTextW(param_1,L" ",1,&local_20,0x2c20);
  if (uVar1 == 0) {
    Base::ThrowLastError();
  }
  SelectObject(param_1,h);
  return uVar1;
}

// ==========================================================================
// UIBase::HslToRgb
// Address: 1800716a0   Size: 158 bytes
// Mangled: ?HslToRgb@UIBase@@YAKK@Z
// ==========================================================================
/* unsigned long __cdecl UIBase::HslToRgb(unsigned long) */

ulong __cdecl UIBase::HslToRgb(ulong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = param_1 >> 0x10 & 0xff;
  uVar5 = (param_1 & 0xffff) >> 8;
  if ((char)(param_1 >> 0x10) < '\0') {
    uVar5 = (uVar6 - (uVar6 * uVar5) / 0xff) + uVar5;
  }
  else {
    uVar5 = ((uVar5 + 0xff) * uVar6) / 0xff;
  }
  iVar4 = uVar6 * 2 - uVar5;
  uVar1 = UIBasePrivate::HueToColor(iVar4,uVar5,(param_1 & 0xff) - 0x55);
  uVar2 = UIBasePrivate::HueToColor(iVar4,uVar5,(param_1 & 0xff) + 0x55);
  uVar3 = UIBasePrivate::HueToColor(iVar4,uVar5,param_1 & 0xff);
  return ((uint)uVar3 & 0xff) << 8 | ((uint)uVar1 & 0xff) << 0x10 | (uint)uVar2 & 0xff;
}

// ==========================================================================
// UIBase::RgbToHsl
// Address: 1800717dc   Size: 239 bytes
// Mangled: ?RgbToHsl@UIBase@@YAKK@Z
// ==========================================================================
/* unsigned long __cdecl UIBase::RgbToHsl(unsigned long) */

ulong __cdecl UIBase::RgbToHsl(ulong param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  uVar5 = (param_1 & 0xffff) >> 8;
  uVar4 = param_1 >> 0x10 & 0xff;
  uVar1 = uVar5;
  if (uVar4 <= uVar5) {
    uVar1 = uVar4;
  }
  if ((param_1 & 0xff) < uVar1) {
    uVar1 = param_1 & 0xff;
  }
  uVar7 = uVar5;
  if (uVar5 <= uVar4) {
    uVar7 = uVar4;
  }
  uVar9 = param_1 & 0xff;
  if (uVar7 < uVar9) {
    uVar7 = uVar9;
  }
  if (uVar1 == uVar7) {
    uVar1 = uVar1 << 0x10;
  }
  else {
    uVar2 = uVar7 + uVar1;
    uVar10 = uVar2 >> 1;
    if ((char)uVar10 < '\0') {
      uVar2 = (0x1fe - uVar7) - uVar1;
    }
    if (uVar9 == uVar7) {
      iVar3 = 0;
      iVar8 = 0xff;
      iVar6 = uVar5 - uVar4;
    }
    else if (uVar5 == uVar7) {
      iVar3 = 0x55;
      iVar6 = uVar4 - (param_1 & 0xff);
      iVar8 = 0x54;
    }
    else {
      iVar3 = 0xaa;
      iVar6 = (param_1 & 0xff) - uVar5;
      iVar8 = 0xa9;
    }
    iVar6 = (iVar6 * 0x2b) / (int)(uVar7 - uVar1);
    if (-1 < iVar6 + iVar3) {
      iVar8 = iVar3;
    }
    uVar1 = iVar8 + iVar6 & 0xffU | ((int)((uVar7 - uVar1) * 0xff) / (int)uVar2 & 0xffU) << 8 |
            uVar10 << 0x10;
  }
  return uVar1;
}

// ==========================================================================
// UIBase::CreateFontWithPointSizeFromLogFont
// Address: 18008d2b8   Size: 168 bytes
// Mangled: ?CreateFontWithPointSizeFromLogFont@UIBase@@YAPEAUHFONT__@@AEBUtagLOGFONTW@@H_N1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* struct HFONT__ * __ptr64 __cdecl UIBase::CreateFontWithPointSizeFromLogFont(struct tagLOGFONTW
   const & __ptr64,int,bool,bool) */

HFONT__ * __cdecl
UIBase::CreateFontWithPointSizeFromLogFont
          (tagLOGFONTW *param_1,int param_2,bool param_3,bool param_4)

{
  int iVar1;
  HFONT pHVar2;
  undefined1 auStack_98 [32];
  LOGFONTW local_78;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_98;
  local_78.lfHeight = param_1->lfHeight;
  local_78.lfWidth = param_1->lfWidth;
  local_78.lfEscapement = param_1->lfEscapement;
  local_78.lfOrientation = param_1->lfOrientation;
  local_78.lfWeight = param_1->lfWeight;
  local_78.lfItalic = param_1->lfItalic;
  local_78.lfUnderline = param_1->lfUnderline;
  local_78.lfStrikeOut = param_1->lfStrikeOut;
  local_78.lfCharSet = param_1->lfCharSet;
  local_78.lfOutPrecision = param_1->lfOutPrecision;
  local_78.lfClipPrecision = param_1->lfClipPrecision;
  local_78.lfQuality = param_1->lfQuality;
  local_78.lfPitchAndFamily = param_1->lfPitchAndFamily;
  local_78.lfFaceName[0] = param_1->lfFaceName[0];
  local_78.lfFaceName[1] = param_1->lfFaceName[1];
  local_78.lfFaceName._60_4_ = *(undefined4 *)(param_1->lfFaceName + 0x1e);
  local_78.lfFaceName._4_8_ = *(undefined8 *)(param_1->lfFaceName + 2);
  local_78.lfFaceName._12_8_ = *(undefined8 *)(param_1->lfFaceName + 6);
  local_78.lfFaceName._20_8_ = *(undefined8 *)(param_1->lfFaceName + 10);
  local_78.lfFaceName._28_8_ = *(undefined8 *)(param_1->lfFaceName + 0xe);
  local_78.lfFaceName._36_4_ = *(undefined4 *)(param_1->lfFaceName + 0x12);
  local_78.lfFaceName._40_4_ = *(undefined4 *)(param_1->lfFaceName + 0x14);
  local_78.lfFaceName._44_4_ = *(undefined4 *)(param_1->lfFaceName + 0x16);
  local_78.lfFaceName._48_4_ = *(undefined4 *)(param_1->lfFaceName + 0x18);
  local_78.lfFaceName._52_8_ = *(undefined8 *)(param_1->lfFaceName + 0x1a);
  if (param_2 != 0) {
    iVar1 = MulDiv(param_2,DAT_1800cec2c,0x48);
    local_78.lfHeight = -iVar1;
  }
  pHVar2 = CreateFontIndirectW(&local_78);
  return pHVar2;
}

// ==========================================================================
// UIBase::FadeAnimate
// Address: 18008f8c0   Size: 314 bytes
// Mangled: ?FadeAnimate@UIBase@@YAXPEAUHWND__@@AEAVBitmap@Gdiplus@@1K_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl UIBase::FadeAnimate(struct HWND__ * __ptr64,class Gdiplus::Bitmap & __ptr64,class
   Gdiplus::Bitmap & __ptr64,unsigned long,bool) */

void __cdecl
UIBase::FadeAnimate(HWND__ *param_1,Bitmap *param_2,Bitmap *param_3,ulong param_4,bool param_5)

{
  bool bVar1;
  DWORD DVar2;
  uint uVar3;
  double dVar4;
  undefined1 auStack_158 [32];
  CClientDC local_138;
  Stopwatch local_128;
  FadeAnimateContext local_108;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_158;
  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  WTL::CClientDC::CClientDC(&local_138,param_1);
  DVar2 = GetLayout((HDC)local_138.pad_0x0);
  FadeAnimateContext::FadeAnimateContext(&local_108,param_2,param_3,(bool)((byte)DVar2 & 1));
  bVar1 = FadeAnimateContext::DrawFrame(&local_108,(HDC__ *)local_138.pad_0x0,0);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  Base::Stopwatch::Stopwatch(&local_128);
  Base::Stopwatch::Start(&local_128);
  while( true ) {
    uVar3 = 0x100;
    dVar4 = Base::Stopwatch::GetRunningSeconds(&local_128);
    if (((uint)(longlong)(dVar4 * 1000.0) < param_4) &&
       (uVar3 = (int)(((longlong)(dVar4 * 255000.0) & 0xffffffffU) / (ulonglong)param_4) + 1,
       0x100 < (int)uVar3)) {
      uVar3 = 0x100;
    }
    FadeAnimateContext::DrawFrame(&local_108,(HDC__ *)local_138.pad_0x0,uVar3);
    if (0xff < (int)uVar3) break;
    Sleep(0);
  }
  FadeAnimateContext::~FadeAnimateContext(&local_108);
  WTL::CClientDC::~CClientDC(&local_138);
  return;
}

// ==========================================================================
// UIBase::GetDistanceAtTimeWithAcceleration
// Address: 18008fa10   Size: 168 bytes
// Mangled: ?GetDistanceAtTimeWithAcceleration@UIBase@@YAHHHKK@Z
// ==========================================================================
/* int __cdecl UIBase::GetDistanceAtTimeWithAcceleration(int,int,unsigned long,unsigned long) */

int __cdecl
UIBase::GetDistanceAtTimeWithAcceleration(int param_1,int param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  double dVar2;
  
  if (param_4 < 2) {
    param_4 = 1;
  }
  if ((param_1 != param_2) && (param_3 < param_4)) {
    dVar2 = GetPositionWithEaseInOut(0.2,(double)param_3 / (double)param_4);
    iVar1 = (int)((dVar2 * 0.5 + ((double)param_3 / (double)param_4) * 0.5) *
                 (double)(param_2 - param_1)) + param_1;
    if (param_1 < param_2) {
      if (iVar1 <= param_1) {
        iVar1 = param_1;
      }
      if (iVar1 < param_2) {
        param_2 = iVar1;
      }
    }
    else {
      if (param_1 <= iVar1) {
        iVar1 = param_1;
      }
      if (param_2 < iVar1) {
        param_2 = iVar1;
      }
    }
  }
  return param_2;
}

// ==========================================================================
// UIBase::GetPositionWithEaseInOut
// Address: 18008fac0   Size: 208 bytes
// Mangled: ?GetPositionWithEaseInOut@UIBase@@YANNN@Z
// ==========================================================================
/* double __cdecl UIBase::GetPositionWithEaseInOut(double,double) */

double __cdecl UIBase::GetPositionWithEaseInOut(double param_1,double param_2)

{
  double dVar1;
  double dVar2;
  
  dVar2 = param_1 / ((1.5707963267948966 - param_1 * 3.141592653589793) + param_1 + param_1);
  if (param_1 <= param_2) {
    if (1.0 - param_1 < param_2) {
      dVar1 = (double)_o_cos(((param_2 - 1.0) * 1.5707963267948966) / param_1 + 3.141592653589793);
      return 1.0 - (dVar1 + 1.0) * dVar2;
    }
    dVar2 = ((param_2 - param_1) * dVar2 * 1.5707963267948966) / param_1 + dVar2;
  }
  else {
    dVar1 = (double)_o_cos((param_2 * 1.5707963267948966) / param_1);
    dVar2 = (1.0 - dVar1) * dVar2;
  }
  return dVar2;
}

