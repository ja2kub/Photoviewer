// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase
#include "../types.h"

// ==========================================================================
// UIBase::CenterWindow
// Address: 10032eb0   Size: 349 bytes
// Mangled: ?CenterWindow@UIBase@@YGXPAUHWND__@@0@Z
// ==========================================================================
/* void __stdcall UIBase::CenterWindow(struct HWND__ *,struct HWND__ *) */

void UIBase::CenterWindow(HWND__ *param_1,HWND__ *param_2)

{
  BOOL BVar1;
  uint uVar2;
  HMONITOR hMonitor;
  HWND in_ECX;
  int iVar3;
  HWND in_EDX;
  tagMONITORINFO *ptVar4;
  tagRECT local_64;
  RECT local_54;
  tagRECT local_44;
  tagMONITORINFO local_34;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_64;
  BVar1 = IsWindow(in_ECX);
  if (BVar1 != 0) {
    if ((in_EDX == (HWND)0x0) || (uVar2 = GetWindowLongW(in_EDX,-0x10), (uVar2 & 0x20000000) != 0))
    {
      in_EDX = GetDesktopWindow();
    }
    GetWindowRect(in_EDX,&local_44);
    GetWindowRect(in_ECX,&local_64);
    local_54.left =
         (((local_64.left - local_64.right) - local_44.left) + local_44.right) / 2 + local_44.left;
    local_54.right = (local_54.left - local_64.left) + local_64.right;
    local_54.top = (((local_64.top - local_64.bottom) - local_44.top) + local_44.bottom) / 2 +
                   local_44.top;
    local_54.bottom = (local_54.top - local_64.top) + local_64.bottom;
    hMonitor = MonitorFromRect(&local_54,2);
    if (hMonitor != (HMONITOR)0x0) {
      ptVar4 = &local_34;
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        ptVar4->cbSize = 0;
        ptVar4 = (tagMONITORINFO *)&ptVar4->rcMonitor;
      }
      local_34.cbSize = 0x28;
      BVar1 = GetMonitorInfoW(hMonitor,&local_34);
      if (BVar1 != 0) {
        iVar3 = local_34.rcWork.right + (local_64.left - local_64.right);
        if (iVar3 < local_54.left) {
          local_54.left = iVar3;
        }
        if (local_54.left < local_34.rcWork.left) {
          local_54.left = local_34.rcWork.left;
        }
        iVar3 = local_34.rcWork.bottom + (local_64.top - local_64.bottom);
        if (iVar3 < local_54.top) {
          local_54.top = iVar3;
        }
        if (local_54.top < local_34.rcWork.top) {
          local_54.top = local_34.rcWork.top;
        }
      }
    }
    SetWindowPos(in_ECX,(HWND)0x0,local_54.left,local_54.top,0,0,0x15);
  }
  __security_check_cookie(local_c ^ (uint)&local_64);
  return;
}

// ==========================================================================
// UIBase::ConstrainRectInRect
// Address: 1004500b   Size: 109 bytes
// Mangled: ?ConstrainRectInRect@UIBase@@YGXABUtagRECT@@PAU2@@Z
// ==========================================================================
/* void __stdcall UIBase::ConstrainRectInRect(struct tagRECT const &,struct tagRECT *) */

void UIBase::ConstrainRectInRect(tagRECT *param_1,tagRECT *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  int iVar4;
  int *in_EDX;
  int iVar5;
  int local_8;
  
  iVar1 = in_EDX[3];
  iVar2 = in_EDX[1];
  iVar5 = in_EDX[2] - *in_EDX;
  iVar4 = *in_ECX;
  local_8 = *in_EDX;
  if (*in_EDX < iVar4) {
    *in_EDX = iVar4;
    local_8 = iVar4;
  }
  iVar3 = in_ECX[1];
  iVar4 = iVar2;
  if (iVar2 < iVar3) {
    in_EDX[1] = iVar3;
    iVar4 = iVar3;
  }
  local_8 = local_8 + iVar5;
  iVar4 = (iVar1 - iVar2) + iVar4;
  in_EDX[2] = local_8;
  in_EDX[3] = iVar4;
  iVar3 = in_ECX[2];
  if (iVar3 < local_8) {
    in_EDX[2] = iVar3;
    *in_EDX = iVar3 - iVar5;
  }
  iVar5 = in_ECX[3];
  if (iVar5 < iVar4) {
    in_EDX[3] = iVar5;
    in_EDX[1] = iVar5 - (iVar1 - iVar2);
  }
  return;
}

// ==========================================================================
// UIBase::ConstrainWorkRectInWorkArea
// Address: 1004507e   Size: 181 bytes
// Mangled: ?ConstrainWorkRectInWorkArea@UIBase@@YGXPAUHWND__@@PAUtagRECT@@@Z
// ==========================================================================
/* void __stdcall UIBase::ConstrainWorkRectInWorkArea(struct HWND__ *,struct tagRECT *) */

void UIBase::ConstrainWorkRectInWorkArea(HWND__ *param_1,tagRECT *param_2)

{
  HMONITOR hMonitor;
  BOOL BVar1;
  HWND in_ECX;
  int iVar2;
  LONG *in_EDX;
  LPRECT lprc;
  tagRECT *unaff_ESI;
  tagRECT *unaff_EDI;
  tagMONITORINFO *ptVar3;
  tagRECT local_40;
  tagMONITORINFO local_30;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_40.left = *in_EDX;
  local_40.top = in_EDX[1];
  local_40.right = in_EDX[2];
  local_40.bottom = in_EDX[3];
  hMonitor = MonitorFromWindow(in_ECX,2);
  ptVar3 = &local_30;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar3->cbSize = 0;
    ptVar3 = (tagMONITORINFO *)&ptVar3->rcMonitor;
  }
  local_30.cbSize = 0x28;
  BVar1 = GetMonitorInfoW(hMonitor,&local_30);
  if (BVar1 == 0) {
    local_30.rcWork.left = 0;
    local_30.rcWork.top = 0;
    local_30.rcWork.right = 0;
    local_30.rcWork.bottom = 0;
    local_30.rcMonitor.left = 0;
    local_30.rcMonitor.top = 0;
    local_30.rcMonitor.right = 0;
    local_30.rcMonitor.bottom = 0;
  }
  BVar1 = OffsetRect(&local_40,local_30.rcWork.left - local_30.rcMonitor.left,
                     local_30.rcWork.top - local_30.rcMonitor.top);
  if (BVar1 != 0) {
    ConstrainRectInRect(unaff_EDI,unaff_ESI);
    BVar1 = OffsetRect(lprc,local_30.rcMonitor.left - local_30.rcWork.left,
                       local_30.rcMonitor.top - local_30.rcWork.top);
    if (BVar1 != 0) {
      *in_EDX = local_40.left;
      in_EDX[1] = local_40.top;
      in_EDX[2] = local_40.right;
      in_EDX[3] = local_40.bottom;
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// UIBase::GetSysLinkIdealSize
// Address: 1006c912   Size: 197 bytes
// Mangled: ?GetSysLinkIdealSize@UIBase@@YGXPAV?$CLinkCtrlT@VCWindow@ATL@@@WTL@@PAUtagSIZE@@@Z
// ==========================================================================
/* void __stdcall UIBase::GetSysLinkIdealSize(class WTL::CLinkCtrlT<class ATL::CWindow> *,struct
   tagSIZE *) */

void UIBase::GetSysLinkIdealSize(CLinkCtrlT<ATL::CWindow> *param_1,tagSIZE *param_2)

{
  WPARAM wParam;
  WPARAM WVar1;
  WPARAM WVar2;
  undefined4 *in_ECX;
  int iVar3;
  WPARAM *in_EDX;
  WPARAM WVar4;
  WPARAM wParam_00;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094071;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*in_EDX == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  wParam = *in_EDX;
  WVar1 = SendMessageW((HWND)*in_ECX,0x701,wParam,0);
  WVar2 = 0;
  iVar3 = 1;
  WVar4 = wParam;
  if (0 < (int)WVar1) {
    do {
      wParam_00 = WVar4 - 1;
      if ((int)wParam <= iVar3) break;
      iVar3 = iVar3 + 1;
      WVar2 = SendMessageW((HWND)*in_ECX,0x701,wParam_00,0);
      WVar4 = wParam_00;
    } while ((int)WVar2 < (int)WVar1);
  }
  if ((int)WVar4 < 1) {
    *in_EDX = wParam;
  }
  else {
    *in_EDX = WVar4;
    WVar1 = WVar2;
  }
  in_EDX[1] = WVar1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIBase::GetButtonIdealSize
// Address: 1006c9f1   Size: 394 bytes
// Mangled: ?GetButtonIdealSize@UIBase@@YGXPAV?$CButtonT@VCWindow@ATL@@@WTL@@_NPAUtagSIZE@@@Z
// ==========================================================================
/* void __stdcall UIBase::GetButtonIdealSize(class WTL::CButtonT<class ATL::CWindow> *,bool,struct
   tagSIZE *) */

void UIBase::GetButtonIdealSize(CButtonT<ATL::CWindow> *param_1,bool param_2,tagSIZE *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CWindow *in_ECX;
  char in_DL;
  uint uVar4;
  uint uStack_48;
  Exception aEStack_38 [16];
  HDC local_28;
  HWND local_24;
  LPCWSTR local_20 [3];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  LPCWSTR local_8;
  
  local_8 = (LPCWSTR)0xffffffff;
  puStack_c = &DAT_100940a9;
  local_10 = ExceptionList;
  uStack_48 = ___security_cookie ^ (uint)(local_20 + 7);
  local_14 = (undefined1 *)&uStack_48;
  ExceptionList = &local_10;
  Base::String::String((String *)local_20);
  local_8 = (LPCWSTR)0x1;
  local_24 = (HWND)GetWindowLongW(*(HWND *)in_ECX,-0x10);
  uVar4 = (uint)local_24 & 0xf;
  if (in_DL != '\0') {
    ATL::CWindow::GetWindowTextW(in_ECX,(CSimpleStringT<unsigned_short,0> *)local_20);
    SetWindowTextW(*(HWND *)in_ECX,L"Sample");
  }
  if (((((uVar4 == 2) || (uVar4 == 3)) || (uVar4 == 6)) || ((uVar4 == 5 || (uVar4 == 4)))) ||
     (uVar4 == 9)) {
    SendMessageW(*(HWND *)in_ECX,0x1601,0,(LPARAM)param_1);
  }
  else {
    SendMessageW(*(HWND *)in_ECX,0x1601,0,(LPARAM)param_1);
    if (((uVar4 == 0) || (uVar4 == 1)) ||
       ((uVar4 == 0xc || ((uVar4 == 0xd || (((uint)local_24 & 0x1000) != 0)))))) {
      local_24 = *(HWND *)in_ECX;
      local_28 = GetDC(local_24);
      local_8 = (LPCWSTR)CONCAT31(local_8._1_3_,2);
      if (local_28 == (HDC)0x0) {
        Base::ThrowLastError();
        Base::Exception::~Exception(aEStack_38);
        return;
      }
      iVar1 = GetDeviceCaps(local_28,0x58);
      iVar2 = MulDiv(0x4e,iVar1,0x60);
      iVar1 = GetDeviceCaps(local_28,0x5a);
      iVar3 = MulDiv(0x16,iVar1,0x60);
      iVar1 = *(int *)param_1;
      if (*(int *)param_1 <= iVar2) {
        iVar1 = iVar2;
      }
      *(int *)param_1 = iVar1;
      iVar1 = *(int *)(param_1 + 4);
      if (*(int *)(param_1 + 4) <= iVar3) {
        iVar1 = iVar3;
      }
      *(int *)(param_1 + 4) = iVar1;
      WTL::CClientDC::~CClientDC((CClientDC *)&local_28);
    }
  }
  if ((in_DL != '\0') && (*(int *)(local_20[0] + -6) != 0)) {
    SetWindowTextW(*(HWND *)in_ECX,local_20[0]);
  }
  ATL::CStringData::Release((CStringData *)(local_20[0] + -8));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIBase::GetEditIdealSize
// Address: 1006cb98   Size: 257 bytes
// Mangled: ?GetEditIdealSize@UIBase@@YGXPAV?$CEditT@VCWindow@ATL@@@WTL@@PAUtagSIZE@@@Z
// ==========================================================================
/* void __stdcall UIBase::GetEditIdealSize(class WTL::CEditT<class ATL::CWindow> *,struct tagSIZE *)
    */

void UIBase::GetEditIdealSize(CEditT<ATL::CWindow> *param_1,tagSIZE *param_2)

{
  HFONT__ *pHVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  HTHEME hTheme;
  HRESULT HVar5;
  undefined4 *in_ECX;
  HDC__ *extraout_ECX;
  undefined4 *in_EDX;
  ulong unaff_EDI;
  undefined1 auStack_42 [2];
  Exception aEStack_40 [12];
  HDC local_34;
  HWND local_30;
  undefined4 *local_2c;
  MARGINS local_28;
  HFONT__ *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100940d9;
  local_10 = ExceptionList;
  pHVar1 = (HFONT__ *)(___security_cookie ^ (uint)(aEStack_40 + 0x3c));
  local_14 = auStack_42 + -0x12;
  ExceptionList = &local_10;
  *in_EDX = 0;
  local_8 = 0;
  in_EDX[1] = 0;
  local_30 = (HWND)*in_ECX;
  local_2c = in_EDX;
  local_18 = pHVar1;
  local_34 = GetDC(local_30);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_34 == (HDC)0x0) {
    Base::ThrowLastError();
    Base::Exception::~Exception(aEStack_40);
    return;
  }
  SendMessageW((HWND)*in_ECX,0x31,0,0);
  uVar2 = GetFontHeightWithDrawText(extraout_ECX,pHVar1,unaff_EDI);
  iVar3 = GetSystemMetrics(8);
  iVar4 = GetSystemMetrics(0x2e);
  iVar3 = uVar2 + iVar4 + iVar3 * 2;
  hTheme = OpenThemeData((HWND)*in_ECX,L"Combobox");
  if (hTheme != (HTHEME)0x0) {
    local_28.cxLeftWidth = 0;
    local_28.cxRightWidth = 0;
    local_28.cyTopHeight = 0;
    local_28.cyBottomHeight = 0;
    HVar5 = GetThemeMargins(hTheme,(HDC)0x0,0,0,0xe12,(LPCRECT)0x0,&local_28);
    if (-1 < HVar5) {
      iVar3 = iVar3 + local_28.cyBottomHeight + local_28.cyTopHeight;
    }
  }
  local_2c[1] = iVar3;
  if (hTheme != (HTHEME)0x0) {
    CloseThemeData(hTheme);
  }
  WTL::CClientDC::~CClientDC((CClientDC *)&local_34);
  ExceptionList = local_10;
  __security_check_cookie((uint)local_18 ^ (uint)(aEStack_40 + 0x3c));
  return;
}

// ==========================================================================
// UIBase::GetStaticTextIdealSize
// Address: 1006ccae   Size: 361 bytes
// Mangled: ?GetStaticTextIdealSize@UIBase@@YGXPAV?$CStaticT@VCWindow@ATL@@@WTL@@_NPAUtagSIZE@@@Z
// ==========================================================================
/* void __stdcall UIBase::GetStaticTextIdealSize(class WTL::CStaticT<class ATL::CWindow>
   *,bool,struct tagSIZE *) */

void UIBase::GetStaticTextIdealSize(CStaticT<ATL::CWindow> *param_1,bool param_2,tagSIZE *param_3)

{
  HDC hdc;
  BOOL BVar1;
  HGDIOBJ pvVar2;
  uint uVar3;
  int iVar4;
  CWindow *in_ECX;
  byte in_DL;
  long lVar5;
  uint uStack_64;
  HWND local_40;
  HDC local_3c;
  CStringData *local_38;
  undefined4 local_34;
  LPCWSTR local_30;
  byte local_29;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_10094123;
  local_10 = ExceptionList;
  uStack_64 = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = (undefined1 *)&uStack_64;
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  local_18 = uStack_64;
  if ((in_ECX == (CWindow *)0x0) || (param_1 == (CStaticT<ATL::CWindow> *)0x0)) {
    lVar5 = -0x7fffbffd;
    local_14 = (undefined1 *)&uStack_64;
  }
  else {
    local_29 = in_DL;
    BVar1 = IsWindow(*(HWND *)in_ECX);
    if (BVar1 == 0) {
      lVar5 = -0x7ff8ffa9;
    }
    else {
      Base::String::String((String *)&local_30);
      local_8 = 1;
      ATL::CWindow::GetWindowTextW(in_ECX,(CSimpleStringT<unsigned_short,0> *)&local_30);
      local_38 = (CStringData *)(local_30 + -8);
      if (*(int *)(local_30 + -6) < 1) {
LAB_1006cdf4:
        ATL::CStringData::Release(local_38);
        ExceptionList = local_10;
        __security_check_cookie(local_18 ^ (uint)(auStack_7 + 3));
        return;
      }
      local_40 = *(HWND *)in_ECX;
      local_3c = GetDC(local_40);
      local_8 = 2;
      if (local_3c != (HDC)0x0) {
        pvVar2 = (HGDIOBJ)SendMessageW(*(HWND *)in_ECX,0x31,0,0);
        hdc = local_3c;
        if (pvVar2 != (HGDIOBJ)0x0) {
          pvVar2 = SelectObject(local_3c,pvVar2);
          local_8 = 3;
          local_28.right = *(LONG *)param_1;
          local_28.left = 0;
          local_28.top = 0;
          local_28.bottom = *(LONG *)(param_1 + 4);
          local_34 = 0x20;
          uVar3 = 0x10;
          if (local_28.right < 1) {
            uVar3 = 0x20;
          }
          iVar4 = DrawTextW(hdc,local_30,*(int *)(local_30 + -6),&local_28,
                            (local_29 ^ 1) * 0x800 + 0x440 | uVar3);
          if (iVar4 == 0) {
            Base::ThrowLastError();
          }
          *(LONG *)param_1 = local_28.right - local_28.left;
          *(LONG *)(param_1 + 4) = local_28.bottom - local_28.top;
          SelectObject(hdc,pvVar2);
          GdiUtil::AutoWindowDC::~AutoWindowDC((AutoWindowDC *)&local_40);
          goto LAB_1006cdf4;
        }
      }
      lVar5 = -0x7fffbffb;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar5);
}

// ==========================================================================
// UIBase::CreateTooltip
// Address: 1006ce2c   Size: 227 bytes
// Mangled: ?CreateTooltip@UIBase@@YGPAUHWND__@@PAU2@KIIPBG@Z
// ==========================================================================
/* struct HWND__ * __stdcall UIBase::CreateTooltip(struct HWND__ *,unsigned long,unsigned
   int,unsigned int,unsigned short const *) */

HWND__ * UIBase::CreateTooltip
                   (HWND__ *param_1,ulong param_2,uint param_3,uint param_4,ushort *param_5)

{
  HINSTANCE pHVar1;
  HWND hWnd;
  BOOL BVar2;
  HWND__ *pHVar3;
  tagTOOLINFOW *in_ECX;
  LPARAM lParam;
  uint in_EDX;
  ushort *unaff_ESI;
  tagRECT *unaff_EDI;
  undefined1 auStack_54 [4];
  uint local_50;
  tagRECT local_4c;
  undefined1 local_3c [48];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_54;
  local_50 = in_EDX;
  pHVar1 = (HINSTANCE)GetWindowLongW((HWND)in_ECX,-6);
  hWnd = _IsolationAwareCreateWindowExW_48
                   (0,L"tooltips_class32",L"",local_50 | 0x80000000,-0x80000000,-0x80000000,
                    -0x80000000,-0x80000000,(HWND)in_ECX,(HMENU)0x0,pHVar1);
  BVar2 = IsWindow(hWnd);
  if (BVar2 != 0) {
    if ((local_50 & 1) != 0) {
      SetWindowPos(hWnd,(HWND)0xffffffff,0,0,0,0,0x13);
    }
    local_4c.left = 0;
    local_4c.top = 0;
    local_4c.right = 0;
    local_4c.bottom = 0;
    if (((uint)param_1 & 1) == 0) {
      GetClientRect((HWND)in_ECX,&local_4c);
    }
    else {
      param_2 = (ulong)in_ECX;
    }
    memset(local_3c,0,0x30);
    FillToolInfo(in_ECX,param_2,(HWND__ *)&local_4c,param_3,unaff_EDI,unaff_ESI);
    SendMessageW(hWnd,0x432,0,lParam);
  }
  pHVar3 = (HWND__ *)__security_check_cookie(local_c ^ (uint)auStack_54);
  return pHVar3;
}

// ==========================================================================
// UIBase::TrackActivate
// Address: 1006cf15   Size: 113 bytes
// Mangled: ?TrackActivate@UIBase@@YGXPAUHWND__@@0I_N@Z
// ==========================================================================
/* void __stdcall UIBase::TrackActivate(struct HWND__ *,struct HWND__ *,unsigned int,bool) */

void UIBase::TrackActivate(HWND__ *param_1,HWND__ *param_2,uint param_3,bool param_4)

{
  HWND__ *in_ECX;
  HWND in_EDX;
  undefined4 local_38;
  uint local_34;
  HWND__ *local_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_38 = 0x28;
  local_28 = 0;
  local_34 = (uint)(in_ECX == param_1);
  local_20 = 0;
  local_14 = 0;
  local_18 = DAT_100a509c;
  local_10 = 0;
  local_2c = param_1;
  SendMessageW(in_EDX,0x411,(uint)param_2 & 0xff,(LPARAM)&local_38);
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// UIBase::FillToolInfo
// Address: 1006cf8c   Size: 103 bytes
// Mangled: ?FillToolInfo@UIBase@@YGXAAUtagTOOLINFOW@@IPAUHWND__@@IPBUtagRECT@@PBG@Z
// ==========================================================================
/* void __stdcall UIBase::FillToolInfo(struct tagTOOLINFOW &,unsigned int,struct HWND__ *,unsigned
   int,struct tagRECT const *,unsigned short const *) */

void UIBase::FillToolInfo
               (tagTOOLINFOW *param_1,uint param_2,HWND__ *param_3,uint param_4,tagRECT *param_5,
               ushort *param_6)

{
  undefined4 *in_ECX;
  undefined4 in_EDX;
  undefined4 uVar1;
  
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0;
  in_ECX[2] = param_1;
  *in_ECX = 0x28;
  in_ECX[1] = in_EDX;
  in_ECX[3] = param_2;
  if (param_3 != (HWND__ *)0x0) {
    in_ECX[4] = param_3->unused;
    in_ECX[5] = param_3[1].unused;
    in_ECX[6] = param_3[2].unused;
    in_ECX[7] = param_3[3].unused;
  }
  uVar1 = 0;
  if ((param_4 != 0xffffffff) && ((param_4 & 0xffff0000) == 0)) {
    uVar1 = DAT_100a509c;
  }
  in_ECX[8] = uVar1;
  in_ECX[9] = param_4;
  return;
}

// ==========================================================================
// UIBase::IsHighContrastOn
// Address: 1006d09a   Size: 56 bytes
// Mangled: ?IsHighContrastOn@UIBase@@YG_NXZ
// ==========================================================================
/* bool __stdcall UIBase::IsHighContrastOn(void) */

bool UIBase::IsHighContrastOn(void)

{
  BOOL BVar1;
  bool bVar2;
  undefined4 local_10;
  ulonglong local_c;
  
  bVar2 = false;
  local_10 = 0xc;
  local_c = 0;
  BVar1 = SystemParametersInfoW(0x42,0xc,&local_10,0);
  if ((BVar1 != 0) && ((local_c & 1) != 0)) {
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// UIBase::IsForegroundWindowColorDarker
// Address: 1006d0d8   Size: 48 bytes
// Mangled: ?IsForegroundWindowColorDarker@UIBase@@YG_NXZ
// ==========================================================================
/* bool __stdcall UIBase::IsForegroundWindowColorDarker(void) */

bool UIBase::IsForegroundWindowColorDarker(void)

{
  byte bVar1;
  byte bVar2;
  ulong unaff_EBX;
  uchar unaff_retaddr;
  
  GdipUtil::GetSysGdiplusColor(unaff_EBX,unaff_retaddr);
  bVar1 = GdipUtil::GetGrayscaleValue(unaff_EBX);
  GdipUtil::GetSysGdiplusColor(unaff_EBX,unaff_retaddr);
  bVar2 = GdipUtil::GetGrayscaleValue(unaff_EBX);
  return bVar2 < bVar1;
}

// ==========================================================================
// UIBase::PaintParentBkgnd
// Address: 1006d10e   Size: 136 bytes
// Mangled: ?PaintParentBkgnd@UIBase@@YGXPAUHWND__@@AAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* void __stdcall UIBase::PaintParentBkgnd(struct HWND__ *,class Gdiplus::Graphics &,struct tagRECT
   const &) */

void UIBase::PaintParentBkgnd(HWND__ *param_1,Graphics *param_2,tagRECT *param_3)

{
  HDC hDC;
  int iVar1;
  HWND hWnd;
  BOOL BVar2;
  HBRUSH hbr;
  HWND in_ECX;
  undefined4 *in_EDX;
  GdiplusGraphicsDC local_10 [4];
  HDC local_c;
  HDC local_8;
  
  local_8 = (HDC)0x0;
  iVar1 = GdipGetDC(*in_EDX,&local_8);
  hDC = local_8;
  if (iVar1 != 0) {
    in_EDX[1] = iVar1;
  }
  local_c = local_8;
  if (local_8 == (HDC)0x0) goto LAB_1006d188;
  hWnd = GetParent(in_ECX);
  BVar2 = IsWindow(hWnd);
  if (BVar2 == 0) {
LAB_1006d174:
    hbr = GetSysColorBrush(0xf);
  }
  else {
    hbr = (HBRUSH)SendMessageW(hWnd,0x138,(WPARAM)hDC,(LPARAM)in_ECX);
    if (hbr == (HBRUSH)0x0) {
      hbr = (HBRUSH)GetClassLongW(hWnd,-10);
      if (hbr == (HBRUSH)0x0) goto LAB_1006d174;
    }
  }
  FillRect(hDC,(RECT *)param_1,hbr);
LAB_1006d188:
  GdipUtil::GdiplusGraphicsDC::~GdiplusGraphicsDC(local_10);
  return;
}

// ==========================================================================
// UIBase::FillHorzGradBkgnd
// Address: 1006d19c   Size: 219 bytes
// Mangled: ?FillHorzGradBkgnd@UIBase@@YGXAAVGraphics@Gdiplus@@ABUtagRECT@@1KK@Z
// ==========================================================================
/* void __stdcall UIBase::FillHorzGradBkgnd(class Gdiplus::Graphics &,struct tagRECT const &,struct
   tagRECT const &,unsigned long,unsigned long) */

void UIBase::FillHorzGradBkgnd
               (Graphics *param_1,tagRECT *param_2,tagRECT *param_3,ulong param_4,ulong param_5)

{
  int iVar1;
  Graphics *in_ECX;
  tagRECT *in_EDX;
  undefined1 local_28 [8];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  LONG local_14 [2];
  tagRECT *local_c [2];
  
  if (param_2 == param_3) {
    local_c[0] = param_2;
    Gdiplus::SolidBrush::SolidBrush((SolidBrush *)local_28,(Color *)local_c);
    iVar1 = GdipFillRectangleI(*(undefined4 *)in_ECX,local_28._4_4_,*(undefined4 *)param_1,
                               *(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) - *(int *)param_1,
                               *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4));
    if (iVar1 != 0) {
      *(int *)(in_ECX + 4) = iVar1;
    }
    GdipDeleteBrush(local_28._4_4_);
  }
  else {
    local_c[0] = in_EDX;
    GdipUtil::SetPixelOffsetModeAndRestore::SetPixelOffsetModeAndRestore
              ((SetPixelOffsetModeAndRestore *)(local_28 + 4),in_ECX,4);
    local_14[0] = local_c[0]->right;
    local_14[1] = 0;
    local_1c = 0;
    local_18 = 0;
    local_c[0] = (tagRECT *)0x0;
    GdipCreateLineBrushI(&local_1c,local_14,param_2,param_3,0,local_c);
    iVar1 = GdipFillRectangleI(*(undefined4 *)in_ECX,local_c[0],*(undefined4 *)param_1,
                               *(undefined4 *)(param_1 + 4),*(int *)(param_1 + 8) - *(int *)param_1,
                               *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4));
    if (iVar1 != 0) {
      *(int *)(in_ECX + 4) = iVar1;
    }
    GdipDeleteBrush(local_c[0]);
    iVar1 = GdipSetPixelOffsetMode(*(undefined4 *)local_28._4_4_,local_20);
    if (iVar1 != 0) {
      *(int *)(local_28._4_4_ + 4) = iVar1;
    }
  }
  return;
}

// ==========================================================================
// UIBase::PaintGelcap
// Address: 1006deed   Size: 552 bytes
// Mangled: ?PaintGelcap@UIBase@@YGXPAVGraphics@Gdiplus@@ABUtagRECT@@_N2@Z
// ==========================================================================
/* void __stdcall UIBase::PaintGelcap(class Gdiplus::Graphics *,struct tagRECT const &,bool,bool) */

void UIBase::PaintGelcap(Graphics *param_1,tagRECT *param_2,bool param_3,bool param_4)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  tagRECT *ptVar4;
  Pen *this;
  bool bVar5;
  ulong uVar6;
  int iVar7;
  Graphics *pGVar8;
  ulong extraout_ECX;
  ulong *in_EDX;
  Pen **unaff_ESI;
  ulong *unaff_EDI;
  int local_24;
  Graphics *local_20;
  undefined4 local_1c;
  tagRECT *local_18;
  undefined4 *local_14;
  ulong local_10;
  ulong local_c;
  Pen *local_8;
  
  puVar1 = in_EDX + 1;
  bVar5 = IsHighContrastOn();
  if (bVar5) {
    local_c = *in_EDX;
    uVar6 = *puVar1;
    uVar2 = in_EDX[2];
    uVar3 = in_EDX[3];
    local_1c = 0;
    local_18 = (tagRECT *)GdipCreatePath(0,&local_1c);
    GdipUtil::RoundRectPath::Init
              ((RoundRectPath *)&local_1c,local_c,uVar6,uVar2,uVar3,3,3,3,3,3,3,3,3);
    ptVar4 = local_18;
    local_18 = (tagRECT *)0x0;
    if (ptVar4 == (tagRECT *)0x0) {
      uVar6 = GdipUtil::GetSysGdiplusColor((int)unaff_EDI,(uchar)unaff_ESI);
      this = local_8;
      GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
                ((SetSmoothingModeAndRestore *)&local_14,(Graphics *)local_8,4);
      local_24 = 0;
      iVar7 = GdipCreatePen1(uVar6,0x40000000,0,&local_24);
      local_20 = (Graphics *)0x0;
      if (iVar7 == 0) {
        pGVar8 = (Graphics *)GdipSetPenMode(local_24,1);
        if (pGVar8 != (Graphics *)0x0) {
          local_20 = pGVar8;
        }
        Gdiplus::Graphics::DrawPath((Graphics *)this,(Pen *)&local_24,(GraphicsPath *)&local_1c);
        GdipDeletePen();
        iVar7 = GdipSetSmoothingMode(*local_14,local_10);
        if (iVar7 != 0) {
          local_14[1] = iVar7;
        }
        if ((char)param_2 != '\0') {
          GdipUtil::GetSysGdiplusColor((int)unaff_EDI,(uchar)unaff_ESI);
          local_8 = (Pen *)0x0;
          GdipUtilPrivate::GetFocusPen((ulong)&local_8,(ulong)unaff_EDI,unaff_ESI);
          if (local_8 != (Pen *)0x0) {
            Gdiplus::Graphics::DrawPath((Graphics *)this,local_8,(GraphicsPath *)&local_1c);
          }
          Base::Ptr<Gdiplus::Pen>::~Ptr<Gdiplus::Pen>((Ptr<Gdiplus::Pen> *)&local_8);
        }
      }
      else {
        GdipDeletePen();
        iVar7 = GdipSetSmoothingMode(*local_14,local_10);
        if (iVar7 != 0) {
          local_14[1] = iVar7;
        }
      }
    }
    GdipDeletePath();
  }
  else {
    if ((char)param_1 != '\0') {
      GetSysColor(2);
      RgbToHsl((ulong)unaff_EDI);
      GetSysColor(5);
      RgbToHsl((ulong)unaff_EDI);
      UIBasePrivate::GetGelcapColors
                ((ulong)&local_20,(ulong)&local_18,(double)CONCAT44(&local_c,&local_10),
                 (ulong *)0xf5c28f5c,(ulong *)0x3fef5c28,unaff_EDI,(ulong *)unaff_ESI);
      GdipUtil::DrawGelcap
                (local_20,local_18,local_10,local_c,extraout_ECX,(int)(in_EDX[3] - *puVar1) / 2,
                 (uint)unaff_EDI,(uint)unaff_ESI);
    }
    if ((char)param_2 != '\0') {
      local_24 = (in_EDX[2] - *in_EDX) + -2;
      local_20 = (Graphics *)((in_EDX[3] - *puVar1) + -2);
      pGVar8 = (Graphics *)GdipUtil::GetSysGdiplusColor((int)unaff_EDI,(uchar)unaff_ESI);
      GdipUtil::DrawFocusRect
                (pGVar8,(Rect *)((uint)pGVar8 & 0xffffff),(ulong)unaff_EDI,(ulong)unaff_ESI);
    }
  }
  return;
}

// ==========================================================================
// UIBase::DisableIme
// Address: 1006f9c4   Size: 101 bytes
// Mangled: ?DisableIme@UIBase@@YGXPAUHWND__@@@Z
// ==========================================================================
/* void __stdcall UIBase::DisableIme(struct HWND__ *) */

void UIBase::DisableIme(HWND__ *param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  ItemData *in_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  hModule = GetModuleHandleW(L"IMM32");
  if (hModule != (HMODULE)0x0) {
    pFVar1 = GetProcAddress(hModule,"ImmAssociateContext");
    if (pFVar1 != (FARPROC)0x0) {
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(in_ECX,0);
      (*pFVar1)();
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIBase::DrawTextHorizontallyFlipped
// Address: 1006fa34   Size: 219 bytes
// Mangled: ?DrawTextHorizontallyFlipped@UIBase@@YGXAAVGraphics@Gdiplus@@PBGPBVFont@3@ABUtagRECT@@PAVStringFormat@3@PBVBrush@3@@Z
// ==========================================================================
/* void __stdcall UIBase::DrawTextHorizontallyFlipped(class Gdiplus::Graphics &,unsigned short const
   *,class Gdiplus::Font const *,struct tagRECT const &,class Gdiplus::StringFormat *,class
   Gdiplus::Brush const *) */

void UIBase::DrawTextHorizontallyFlipped
               (Graphics *param_1,ushort *param_2,Font *param_3,tagRECT *param_4,
               StringFormat *param_5,Brush *param_6)

{
  undefined4 uVar1;
  int iVar2;
  Graphics *in_ECX;
  int extraout_ECX;
  ushort *in_EDX;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  GetTransformAndRestore local_14;
  
  local_24 = (float)*(int *)param_2;
  local_20 = (float)*(int *)(param_2 + 2);
  local_1c = (float)(*(int *)(param_2 + 4) - *(int *)param_2);
  local_18 = (float)(*(int *)(param_2 + 6) - *(int *)(param_2 + 2));
  GdipUtil::GetTransformAndRestore::GetTransformAndRestore(&local_14,in_ECX);
  local_14.field_0x8._4_4_ = 0;
  GdipCreateMatrix2(0xbf800000,0,0,0x3f800000,local_1c + local_24,0,
                    (undefined1 *)((int)&local_14.field_0x8 + 4));
  uVar1 = local_14.field_0x8._4_4_;
  iVar2 = GdipMultiplyWorldTransform(*(undefined4 *)in_ECX,local_14.field_0x8._4_4_,0);
  if (iVar2 != 0) {
    *(int *)(in_ECX + 4) = iVar2;
  }
  local_24 = 0.0;
  Gdiplus::Graphics::DrawString
            (in_ECX,in_EDX,extraout_ECX,(Font *)param_1,(RectF *)&local_24,(StringFormat *)param_3,
             (Brush *)param_4);
  GdipDeleteMatrix(uVar1);
  GdipUtil::GetTransformAndRestore::~GetTransformAndRestore(&local_14);
  return;
}

// ==========================================================================
// UIBase::GetStringDigitSubstitute
// Address: 1006fb15   Size: 307 bytes
// Mangled: ?GetStringDigitSubstitute@UIBase@@YG_NPBGPAW4StringDigitSubstitute@Gdiplus@@PAVString@Base@@@Z
// ==========================================================================
/* bool __stdcall UIBase::GetStringDigitSubstitute(unsigned short const *,enum
   Gdiplus::StringDigitSubstitute *,class Base::String *) */

bool UIBase::GetStringDigitSubstitute
               (ushort *param_1,StringDigitSubstitute *param_2,String *param_3)

{
  wchar_t wVar1;
  undefined1 uVar2;
  int iVar3;
  wchar_t *pwVar4;
  ushort *puVar5;
  ushort uVar6;
  wchar_t *in_ECX;
  undefined4 *in_EDX;
  int iVar7;
  int iVar8;
  ushort auStackY_188 [128];
  WCHAR local_60;
  undefined1 local_5e [62];
  WCHAR local_20 [12];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 0xe);
  local_60 = L'\0';
  *in_EDX = 0;
  memset(local_5e,0,0x3e);
  iVar3 = GetLocaleInfoW(0x400,0x1014,&local_60,0x20);
  if (iVar3 != 0) {
    iVar3 = o_wcstol(&local_60);
    if (iVar3 == 1) {
      *in_EDX = 1;
    }
    else if (iVar3 == 2) {
      *in_EDX = 1;
      pwVar4 = wcspbrk(in_ECX,L"0123456789");
      if (pwVar4 != (wchar_t *)0x0) {
        local_20[0] = L'\0';
        local_20[1] = L'\0';
        local_20[2] = L'\0';
        local_20[3] = L'\0';
        local_20[4] = L'\0';
        local_20[5] = L'\0';
        local_20[6] = L'\0';
        local_20[7] = L'\0';
        local_20[8] = L'\0';
        local_20[9] = L'\0';
        local_20[10] = L'\0';
        iVar3 = GetLocaleInfoW(0x400,0x13,local_20,0xb);
        if (iVar3 != 0) {
          pwVar4 = in_ECX;
          do {
            wVar1 = *pwVar4;
            pwVar4 = pwVar4 + 1;
          } while (wVar1 != L'\0');
          iVar3 = (int)pwVar4 - (int)(in_ECX + 1) >> 1;
          puVar5 = ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                             ((CSimpleStringT<unsigned_short,0> *)param_1,iVar3);
          if (0 < iVar3) {
            iVar8 = (int)in_ECX - (int)puVar5;
            iVar7 = iVar3;
            do {
              uVar6 = *(ushort *)(iVar8 + (int)puVar5);
              if (((ushort)(uVar6 - 0x30) < 10) && (auStackY_188[uVar6 + 0x84] != 0)) {
                uVar6 = auStackY_188[uVar6 + 0x84];
              }
              *puVar5 = uVar6;
              puVar5 = puVar5 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
          ATL::CSimpleStringT<unsigned_short,0>::SetLength
                    ((CSimpleStringT<unsigned_short,0> *)param_1,iVar3);
        }
      }
    }
  }
  uVar2 = __security_check_cookie(local_8 ^ (uint)(local_20 + 0xe));
  return (bool)uVar2;
}

// ==========================================================================
// UIBase::IsClearTypeTheDefault
// Address: 1006fc4e   Size: 74 bytes
// Mangled: ?IsClearTypeTheDefault@UIBase@@YG_NXZ
// ==========================================================================
/* bool __stdcall UIBase::IsClearTypeTheDefault(void) */

bool UIBase::IsClearTypeTheDefault(void)

{
  BOOL BVar1;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  BVar1 = SystemParametersInfoW(0x4a,0,&local_8,0);
  if ((BVar1 != 0) && (local_8 != 0)) {
    local_c = 0;
    BVar1 = SystemParametersInfoW(0x200a,0,&local_c,0);
    if (BVar1 != 0) {
      return (bool)((byte)(local_c >> 1) & 1);
    }
  }
  return false;
}

// ==========================================================================
// UIBase::DrawTextHandleRTL
// Address: 1006fc9e   Size: 532 bytes
// Mangled: ?DrawTextHandleRTL@UIBase@@YGXPAUHWND__@@AAVGraphics@Gdiplus@@PBGPBVFont@4@ABUtagRECT@@PAVStringFormat@4@PBVBrush@4@@Z
// ==========================================================================
/* void __stdcall UIBase::DrawTextHandleRTL(struct HWND__ *,class Gdiplus::Graphics &,unsigned short
   const *,class Gdiplus::Font const *,struct tagRECT const &,class Gdiplus::StringFormat *,class
   Gdiplus::Brush const *) */

void UIBase::DrawTextHandleRTL
               (HWND__ *param_1,Graphics *param_2,ushort *param_3,Font *param_4,tagRECT *param_5,
               StringFormat *param_6,Brush *param_7)

{
  HWND__ *pHVar1;
  bool bVar2;
  StringFormat *pSVar3;
  int iVar4;
  uint uVar5;
  Graphics *in_EDX;
  Graphics *pGVar6;
  Brush *unaff_EDI;
  undefined1 auStack_46 [2];
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  HWND local_34;
  undefined4 local_30;
  Graphics *local_2c;
  HWND__ *local_28;
  HWND__ *local_24;
  int local_20;
  Graphics *local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100943d3;
  local_10 = ExceptionList;
  pSVar3 = (StringFormat *)(___security_cookie ^ (uint)(auStack_46 + 0x42));
  local_14 = auStack_46 + -0x12;
  ExceptionList = &local_10;
  local_30 = 0;
  local_8 = 0;
  local_1c = in_EDX;
  Base::String::String((String *)&local_28);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_24 = (HWND__ *)0x0;
  bVar2 = GetStringDigitSubstitute
                    ((ushort *)&local_28,(StringDigitSubstitute *)pSVar3,(String *)unaff_EDI);
  pHVar1 = local_28;
  if (bVar2) {
    param_1 = local_28;
  }
  iVar4 = GdipGetStringFormatDigitSubstitution(*(undefined4 *)param_4,0,&local_28);
  if (iVar4 != 0) {
    *(int *)(param_4 + 4) = iVar4;
  }
  if ((local_24 != local_28) &&
     (iVar4 = GdipSetStringFormatDigitSubstitution(*(undefined4 *)param_4,0x400,local_24),
     iVar4 != 0)) {
    *(int *)(param_4 + 4) = iVar4;
  }
  uVar5 = GetWindowLongW(local_34,-0x14);
  if ((uVar5 & 0x400000) == 0) {
    local_44 = (float)*(int *)param_3;
    local_40 = (float)*(int *)(param_3 + 2);
    local_3c = (float)(*(int *)(param_3 + 4) - *(int *)param_3);
    local_38 = (float)(*(int *)(param_3 + 6) - *(int *)(param_3 + 2));
    Gdiplus::Graphics::DrawString
              (local_1c,(ushort *)param_1,(int)param_3,(Font *)param_2,(RectF *)&local_44,
               (StringFormat *)param_4,(Brush *)param_5);
    goto LAB_1006fe7a;
  }
  iVar4 = GdipGetStringFormatFlags(*(undefined4 *)param_4,&local_34);
  if (iVar4 != 0) {
    *(int *)(param_4 + 4) = iVar4;
  }
  iVar4 = GdipSetStringFormatFlags(*(undefined4 *)param_4,(uint)local_34 | 1);
  pGVar6 = local_1c;
  if (iVar4 != 0) {
    *(int *)(param_4 + 4) = iVar4;
  }
  iVar4 = GdipGetTextRenderingHint(*(undefined4 *)local_1c,&local_20);
  pGVar6 = pGVar6 + 4;
  if (iVar4 != 0) {
    *(int *)pGVar6 = iVar4;
  }
  local_2c = pGVar6;
  if (local_20 == 5) {
LAB_1006fdc8:
    local_30 = CONCAT31(local_30._1_3_,1);
    iVar4 = GdipSetTextRenderingHint(*(undefined4 *)local_1c,4);
    if (iVar4 != 0) {
      *(int *)pGVar6 = iVar4;
      pGVar6 = local_2c;
    }
  }
  else if (local_20 == 0) {
    bVar2 = IsClearTypeTheDefault();
    if (bVar2) {
      local_2c = local_1c + 4;
      goto LAB_1006fdc8;
    }
  }
  DrawTextHorizontallyFlipped(param_2,param_3,param_4,param_5,pSVar3,unaff_EDI);
  if (((char)local_30 != '\0') &&
     (iVar4 = GdipSetTextRenderingHint(*(undefined4 *)local_1c,local_20), iVar4 != 0)) {
    *(int *)pGVar6 = iVar4;
  }
  iVar4 = GdipSetStringFormatFlags(*(undefined4 *)param_4,local_34);
  if (iVar4 != 0) {
    *(int *)(param_4 + 4) = iVar4;
  }
LAB_1006fe7a:
  if ((local_24 != local_28) &&
     (iVar4 = GdipSetStringFormatDigitSubstitution(*(undefined4 *)param_4,0x400,local_28),
     iVar4 != 0)) {
    *(int *)(param_4 + 4) = iVar4;
  }
  ATL::CStringData::Release((CStringData *)(pHVar1 + -4));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIBase::NotifyParent
// Address: 1006ff17   Size: 59 bytes
// Mangled: ?NotifyParent@UIBase@@YGJPAUHWND__@@IAAUtagNMHDR@@@Z
// ==========================================================================
/* long __stdcall UIBase::NotifyParent(struct HWND__ *,unsigned int,struct tagNMHDR &) */

long UIBase::NotifyParent(HWND__ *param_1,uint param_2,tagNMHDR *param_3)

{
  LONG LVar1;
  HWND hWnd;
  LRESULT LVar2;
  HWND in_ECX;
  int in_EDX;
  
  param_1->unused = (int)in_ECX;
  LVar1 = GetWindowLongW(in_ECX,-0xc);
  param_1[1].unused = LVar1;
  param_1[2].unused = in_EDX;
  hWnd = GetParent(in_ECX);
  LVar2 = SendMessageW(hWnd,0x4e,param_1[1].unused,(LPARAM)param_1);
  return LVar2;
}

// ==========================================================================
// UIBase::CalcMouseWheelDelta
// Address: 1006ff58   Size: 132 bytes
// Mangled: ?CalcMouseWheelDelta@UIBase@@YGHIIII@Z
// ==========================================================================
/* int __stdcall UIBase::CalcMouseWheelDelta(unsigned int,unsigned int,unsigned int,unsigned int) */

int UIBase::CalcMouseWheelDelta(uint param_1,uint param_2,uint param_3,uint param_4)

{
  BOOL BVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_ECX;
  uint in_EDX;
  int iVar4;
  bool bVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint local_8;
  
  local_8 = 3;
  BVar1 = SystemParametersInfoW(0x68,0,&local_8,0);
  uVar3 = 3;
  if (BVar1 != 0) {
    uVar3 = local_8;
  }
  uVar2 = (uint)(short)((uint)in_ECX >> 0x10);
  lVar6 = __allmul(uVar2,(int)uVar2 >> 0x1f,uVar3,0);
  lVar6 = __allmul((uint)lVar6,(int)((ulonglong)lVar6 >> 0x20),in_EDX,0);
  uVar7 = __alldiv((uint)lVar6,(uint)((ulonglong)lVar6 >> 0x20),0x168,0);
  iVar4 = (int)(uVar7 >> 0x20);
  uVar3 = (uint)uVar7;
  if ((iVar4 != 0 && -1 < (longlong)uVar7) || (-1 < (longlong)uVar7)) {
    if (0x7fffffffffffffff < uVar7) {
      return uVar3;
    }
    if (0xffffffff < (longlong)uVar7) {
      return param_1;
    }
    bVar5 = param_1 < uVar3;
  }
  else {
    bVar5 = param_1 != 0;
    param_1 = -param_1;
    if ((int)-(uint)bVar5 < iVar4) {
      return uVar3;
    }
    if (iVar4 < (int)-(uint)bVar5) {
      return param_1;
    }
    bVar5 = uVar3 < param_1;
  }
  if (bVar5) {
    return param_1;
  }
  return uVar3;
}

// ==========================================================================
// UIBase::GetMessagePosClient
// Address: 1006ffe2   Size: 39 bytes
// Mangled: ?GetMessagePosClient@UIBase@@YGXPAUHWND__@@PAUtagPOINT@@@Z
// ==========================================================================
/* void __stdcall UIBase::GetMessagePosClient(struct HWND__ *,struct tagPOINT *) */

void UIBase::GetMessagePosClient(HWND__ *param_1,tagPOINT *param_2)

{
  DWORD DVar1;
  HWND in_ECX;
  LPPOINT in_EDX;
  
  DVar1 = GetMessagePos();
  in_EDX->x = (int)(short)DVar1;
  in_EDX->y = (int)(short)(DVar1 >> 0x10);
  ScreenToClient(in_ECX,in_EDX);
  return;
}

// ==========================================================================
// UIBase::SetWindowSubclassMessageMapProc
// Address: 100702b0   Size: 127 bytes
// Mangled: ?SetWindowSubclassMessageMapProc@UIBase@@YGJPAUHWND__@@IIJIK@Z
// ==========================================================================
/* long __stdcall UIBase::SetWindowSubclassMessageMapProc(struct HWND__ *,unsigned int,unsigned
   int,long,unsigned int,unsigned long) */

long UIBase::SetWindowSubclassMessageMapProc
               (HWND__ *param_1,uint param_2,uint param_3,long param_4,uint param_5,ulong param_6)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  long in_ECX;
  HWND__ *pHVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  undefined4 uVar9;
  long local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  if (param_6 != 0) {
    local_14 = 0;
    uVar9 = 0;
    pcVar1 = (code *)**(undefined4 **)param_6;
    plVar8 = &local_14;
    pHVar4 = param_1;
    uVar5 = param_2;
    uVar6 = param_3;
    lVar7 = param_4;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,param_2);
    iVar3 = (*pcVar1)(pHVar4,uVar5,uVar6,lVar7,plVar8,uVar9,uVar2);
    if (iVar3 != 0) {
      ExceptionList = local_10;
      return local_14;
    }
  }
  iVar3 = _IsolationAwareDefSubclassProc_16((ItemData *)param_1,param_2,param_3,param_4);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// UIBase::IsCompositionEnabled
// Address: 100705e4   Size: 32 bytes
// ==========================================================================
bool UIBase::IsCompositionEnabled(void)

{
  HRESULT HVar1;
  int local_8;
  
  HVar1 = DwmIsCompositionEnabled(&local_8);
  if (HVar1 == 0) {
    return local_8 != 0;
  }
  return false;
}

// ==========================================================================
// UIBase::GetFontHeightWithDrawText
// Address: 10070a25   Size: 182 bytes
// Mangled: ?GetFontHeightWithDrawText@UIBase@@YGIPAUHDC__@@PAUHFONT__@@K@Z
// ==========================================================================
/* unsigned int __stdcall UIBase::GetFontHeightWithDrawText(struct HDC__ *,struct HFONT__ *,unsigned
   long) */

uint UIBase::GetFontHeightWithDrawText(HDC__ *param_1,HFONT__ *param_2,ulong param_3)

{
  HGDIOBJ h;
  uint uVar1;
  HDC in_ECX;
  HGDIOBJ in_EDX;
  uint uStack_58;
  Exception aEStack_44 [16];
  HGDIOBJ local_34;
  int local_30;
  tagRECT local_2c;
  uint local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10094403;
  local_10 = ExceptionList;
  uStack_58 = ___security_cookie ^ (uint)(aEStack_44 + 0x40);
  local_14 = (undefined1 *)&uStack_58;
  ExceptionList = &local_10;
  local_30 = 0;
  local_8 = 0;
  local_1c = uStack_58;
  if ((in_ECX == (HDC)0x0) || (in_EDX == (HGDIOBJ)0x0)) {
    local_14 = (undefined1 *)&uStack_58;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  h = SelectObject(in_ECX,in_EDX);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_2c.left = 0;
  local_2c.top = 0;
  local_2c.right = 0;
  local_2c.bottom = 0;
  local_34 = h;
  local_30 = DrawTextW(in_ECX,L" ",1,&local_2c,0x2c20);
  if (local_30 == 0) {
    Base::ThrowLastError();
    Base::Exception::~Exception(aEStack_44);
    return 0x10070ac4;
  }
  SelectObject(in_ECX,h);
  ExceptionList = local_10;
  uVar1 = __security_check_cookie(local_1c ^ (uint)(aEStack_44 + 0x40));
  return uVar1;
}

// ==========================================================================
// UIBase::RgbToHsl
// Address: 10070b6e   Size: 206 bytes
// Mangled: ?RgbToHsl@UIBase@@YGKK@Z
// ==========================================================================
/* unsigned long __stdcall UIBase::RgbToHsl(unsigned long) */

ulong UIBase::RgbToHsl(ulong param_1)

{
  uint uVar1;
  uint in_ECX;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar7 = in_ECX & 0xff;
  uVar9 = (in_ECX & 0xffff) >> 8;
  uVar2 = in_ECX >> 0x10 & 0xff;
  uVar5 = uVar2;
  if (uVar9 < uVar2) {
    uVar5 = uVar9;
  }
  if (uVar7 < uVar5) {
    uVar5 = uVar7;
  }
  uVar1 = uVar2;
  if (uVar2 < uVar9) {
    uVar1 = uVar9;
  }
  if (uVar1 < uVar7) {
    uVar1 = uVar7;
  }
  if (uVar5 == uVar1) {
    uVar6 = uVar5 << 0x10;
  }
  else {
    uVar3 = uVar1 + uVar5 >> 1;
    uVar8 = uVar1 + uVar5;
    if ((uVar3 & 0x80) != 0) {
      uVar8 = (0x1fe - uVar1) - uVar5;
    }
    if (uVar7 == uVar1) {
      iVar4 = 0;
      iVar10 = uVar9 - uVar2;
    }
    else if (uVar9 == uVar1) {
      iVar4 = 0x55;
      iVar10 = uVar2 - uVar7;
    }
    else {
      iVar10 = uVar7 - uVar9;
      iVar4 = 0xaa;
    }
    uVar2 = iVar4 + (iVar10 * 0x2b) / (int)(uVar1 - uVar5);
    if ((int)uVar2 < 0) {
      uVar2 = uVar2 - 1;
    }
    uVar6 = uVar2 & 0xff | (uVar3 << 8 | (int)((uVar1 - uVar5) * 0xff) / (int)uVar8 & 0xffU) << 8;
  }
  return uVar6;
}

// ==========================================================================
// UIBase::HslToRgb
// Address: 10070c42   Size: 144 bytes
// Mangled: ?HslToRgb@UIBase@@YGKK@Z
// ==========================================================================
/* unsigned long __stdcall UIBase::HslToRgb(unsigned long) */

ulong UIBase::HslToRgb(ulong param_1)

{
  uint uVar1;
  uint uVar2;
  uint in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = in_ECX & 0xff;
  uVar3 = in_ECX >> 0x10 & 0xff;
  uVar4 = (in_ECX & 0xffff) >> 8;
  if ((char)(in_ECX >> 0x10) < '\0') {
    uVar4 = (uVar3 - (uVar3 * uVar4) / 0xff) + uVar4;
  }
  else {
    uVar4 = ((uVar4 + 0xff) * uVar3) / 0xff;
  }
  uVar5 = uVar3 * 2 - uVar4;
  uVar3 = UIBasePrivate::HueToColor(uVar5,uVar4,uVar1 - 0x55);
  uVar2 = UIBasePrivate::HueToColor(uVar5,uVar4,uVar1);
  uVar1 = UIBasePrivate::HueToColor(uVar5,uVar4,uVar1 + 0x55);
  return uVar1 & 0xff | ((uVar3 & 0xff) << 8 | uVar2 & 0xff) << 8;
}

// ==========================================================================
// UIBase::FadeAnimate
// Address: 10089b16   Size: 294 bytes
// Mangled: ?FadeAnimate@UIBase@@YGXPAUHWND__@@AAVBitmap@Gdiplus@@1K_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* void __stdcall UIBase::FadeAnimate(struct HWND__ *,class Gdiplus::Bitmap &,class Gdiplus::Bitmap
   &,unsigned long,bool) */

void UIBase::FadeAnimate(HWND__ *param_1,Bitmap *param_2,Bitmap *param_3,ulong param_4,bool param_5)

{
  bool bVar1;
  HDC hdc;
  DWORD DVar2;
  BOOL BVar3;
  HWND in_ECX;
  Bitmap *in_EDX;
  uint uVar4;
  double in_XMM0_Qa;
  double dVar5;
  longlong lVar6;
  ulonglong uVar7;
  long lVar8;
  Stopwatch local_108;
  double local_e8;
  HDC local_e0 [2];
  FadeAnimateContext local_d8;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xf8;
  local_8 = 0x10089b25;
  if (param_2 == (Bitmap *)0x0) {
    lVar8 = -0x7ff8ffa9;
  }
  else {
    hdc = GetDC(in_ECX);
    local_8 = 0;
    local_e0[0] = hdc;
    DVar2 = GetLayout(hdc);
    FadeAnimateContext::FadeAnimateContext
              (&local_d8,in_EDX,(Bitmap *)param_1,(bool)((byte)DVar2 & 1));
    local_8 = CONCAT31(local_8._1_3_,1);
    bVar1 = FadeAnimateContext::DrawFrame(&local_d8,hdc,0);
    if (bVar1) {
      Base::Stopwatch::Stopwatch(&local_108);
      BVar3 = QueryPerformanceCounter((LARGE_INTEGER *)&local_108.field_0x8);
      if (BVar3 == 0) {
        Base::ThrowLastError();
      }
      while( true ) {
        uVar4 = 0x100;
        Base::Stopwatch::GetRunningSeconds(&local_108);
        dVar5 = in_XMM0_Qa * 1000.0;
        local_e8 = in_XMM0_Qa;
        lVar6 = __dtol3();
        in_XMM0_Qa = dVar5;
        if ((Bitmap *)lVar6 < param_2) {
          in_XMM0_Qa = local_e8 * 255000.0;
          uVar7 = __dtol3();
          uVar4 = (int)((uVar7 & 0xffffffff) / ZEXT48(param_2)) + 1;
        }
        if (0x100 < (int)uVar4) {
          uVar4 = 0x100;
        }
        FadeAnimateContext::DrawFrame(&local_d8,hdc,uVar4);
        if (0xff < (int)uVar4) break;
        Sleep(0);
      }
      FadeAnimateContext::~FadeAnimateContext(&local_d8);
      WTL::CClientDC::~CClientDC((CClientDC *)local_e0);
      return;
    }
    lVar8 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar8);
}

// ==========================================================================
// UIBase::GetDistanceAtTimeWithAcceleration
// Address: 10089c42   Size: 338 bytes
// Mangled: ?GetDistanceAtTimeWithAcceleration@UIBase@@YGHHHKK@Z
// ==========================================================================
/* int __stdcall UIBase::GetDistanceAtTimeWithAcceleration(int,int,unsigned long,unsigned long) */

int UIBase::GetDistanceAtTimeWithAcceleration(int param_1,int param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  double dVar3;
  double dVar4;
  
  uVar1 = 1;
  if (1 < (uint)param_2) {
    uVar1 = param_2;
  }
  if ((in_ECX != in_EDX) && ((uint)param_1 < uVar1)) {
    dVar4 = ((double)param_1 + (double)(&__xmm_41f00000000000000000000000000000)[-(param_1 >> 0x1f)]
            ) / ((double)(int)uVar1 +
                (double)(&__xmm_41f00000000000000000000000000000)[-((int)uVar1 >> 0x1f)]);
    if (0.2 <= dVar4) {
      if (0.8 < dVar4) {
        dVar3 = ((dVar4 - 1.0) * 1.5707963267948966) / 0.2 + 3.141592653589793;
        __libm_sse2_cos_precise();
        dVar3 = 1.0 - (dVar3 + 1.0) * 0.14897825542027657;
      }
      else {
        dVar3 = ((dVar4 - 0.2) * 0.2340144963864823) / 0.2 + 0.14897825542027657;
      }
    }
    else {
      dVar3 = (dVar4 * 1.5707963267948966) / 0.2;
      __libm_sse2_cos_precise();
      dVar3 = (1.0 - dVar3) * 0.14897825542027657;
    }
    iVar2 = (int)((dVar3 * 0.5 + dVar4 * 0.5) * (double)(in_EDX - in_ECX)) + in_ECX;
    if (in_ECX < in_EDX) {
      if (in_ECX < iVar2) {
        in_ECX = iVar2;
      }
      if (in_ECX < in_EDX) {
        in_EDX = in_ECX;
      }
    }
    else {
      if (iVar2 < in_ECX) {
        in_ECX = iVar2;
      }
      if (in_EDX < in_ECX) {
        in_EDX = in_ECX;
      }
    }
  }
  return in_EDX;
}

