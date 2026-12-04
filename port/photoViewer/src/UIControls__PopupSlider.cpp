// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::PopupSlider
#include "../compat.h"

// ==========================================================================
// UIControls::PopupSlider::ProcessWindowMessage
// Address: 10070520   Size: 144 bytes
// Mangled: ?ProcessWindowMessage@PopupSlider@UIControls@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UIControls_PopupSlider_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls_PopupSlider_ProcessWindowMessage
          (PopupSlider *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  long lVar1;
  uint in_stack_ffffffe4;
  uint in_stack_ffffffe8;
  long in_stack_ffffffec;
  int *in_stack_fffffff0;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 1) {
    lVar1 = OnCreate(self,in_stack_ffffffe4,in_stack_ffffffe8,in_stack_ffffffec,in_stack_fffffff0);
  }
  else {
    if (param_2 != 0x115) {
      if (param_2 == 0x4e) {
        if (*(int *)(param_4 + 8) == -8) {
          *(undefined4 *)(*(int *)&self->field_0x14 + 0x20) = 1;
          lVar1 = OnNMKillFocus(self,(tagNMHDR *)self);
          *param_5 = lVar1;
          return (uint)(*(int *)(*(int *)&self->field_0x14 + 0x20) != 0);
        }
      }
      else if (param_2 - 0x400 < 0x7c00) {
        lVar1 = OnTrackBarMessage(self,param_2,param_3,param_4,(int *)self);
        goto LAB_10070541;
      }
      return 0;
    }
    lVar1 = OnForwardScroll(self,0x115,param_3,(long)self,(int *)self);
  }
LAB_10070541:
  *param_5 = lVar1;
  return 1;
}

// ==========================================================================
// UIControls::PopupSlider::GhidraQ_scalar_deleting_destructor
// Address: 100705e0   Size: 36 bytes
// Mangled: ??_GPopupSlider@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting_destructor(unsigned
   int) */

void * __thiscall
UIControls__PopupSlider___scalar_deleting_destructor_(PopupSlider *self,uint param_1)

{
  dtor_PopupSlider(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,100);
  }
  return self;
}

// ==========================================================================
// UIControls::(void (*)(void))0
// Address: 1007060a   Size: 131 bytes
// Mangled: ??1PopupSlider@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UIControls__PopupSlider__dtor_PopupSlider(void) */

void __thiscall UIControls__PopupSlider__dtor_PopupSlider(PopupSlider *self)

{
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10080857;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  self->vftable = (PopupSlider_vtbl *)&_vftable_;
  BVar1 = IsWindow(*(HWND *)&self->field_0x14);
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)&self->field_0x14);
  }
  ATL_CStringData_Release((CStringData *)(*(int *)((int)&self->field_0x58 + 4) + -0x10));
  local_8 = 0;
  if (*(int *)&self->field_0x38 != 0) {
    _AtlThunk_FreeData_4(*(int **)&self->field_0x38);
  }
  local_8 = 1;
  if (*(int *)&self->field_0x14 != 0) {
    _AtlThunk_FreeData_4(*(int **)&self->field_0x14);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIControls::PopupSlider::ShowAtPoint
// Address: 10070698   Size: 414 bytes
// Mangled: ?ShowAtPoint@PopupSlider@UIControls@@QAEXABUtagPOINT@@PAUHWND__@@@Z
// ==========================================================================
/* public: void __thiscall UIControls_PopupSlider_ShowAtPoint(struct tagPOINT const &,struct
   HWND__ *) */

void __thiscall
UIControls_PopupSlider_ShowAtPoint(PopupSlider *self,tagPOINT *param_1,HWND__ *param_2)

{
  code *pcVar1;
  POINT pt;
  LONG LVar2;
  SHORT SVar3;
  BOOL BVar4;
  LRESULT LVar5;
  PopupSlider *this_00;
  int iVar6;
  tagPOINT local_50;
  RECT local_48;
  int local_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  tagPOINT local_28;
  int local_20;
  int local_1c;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_50.y = (LONG)self;
  EnsureCreation(self);
  *(HWND__ **)((int)&self->field_0x50 + 4) = param_2;
  SendMessageW(*(HWND *)&self->field_0x2c,0x419,0,(LPARAM)&local_38);
  local_28.x = local_38;
  local_28.y = iStack_34;
  local_20 = iStack_30;
  local_1c = iStack_2c;
  MapWindowPoints(*(HWND *)&self->field_0x2c,(HWND)0x0,&local_28,2);
  BVar4 = GetWindowRect(*(HWND *)&self->field_0x14,&local_18);
  if (BVar4 != 0) {
    local_18.right = local_18.right - local_18.left;
    iVar6 = local_18.bottom - local_18.top;
    local_18.left = local_18.left + (param_1->x - (local_20 + local_28.x) / 2);
    this_00 = (PopupSlider *)(param_1->y - (local_1c + local_28.y) / 2);
    local_18.top = (LONG)(this_00->pad_0x30 + (int)(local_18.top + -0x30));
    local_18.right = local_18.right + local_18.left;
    local_18.bottom = local_18.top + iVar6;
    ConstrainRectToMonitor(this_00,&local_18);
    LVar2 = local_50.y;
    BVar4 = MoveWindow(*(HWND *)(local_50.y + 4),local_18.left,local_18.top,
                       local_18.right - local_18.left,local_18.bottom - local_18.top,1);
    if (BVar4 != 0) {
      ShowWindow(*(HWND *)(LVar2 + 4),5);
      SetFocus(*(HWND *)(LVar2 + 0x28));
      SVar3 = GetKeyState(1);
      if (SVar3 < 0) {
        SendMessageW(*(HWND *)(LVar2 + 0x28),0x419,0,(LPARAM)&local_48);
        GetCursorPos(&local_50);
        MapWindowPoints((HWND)0x0,*(HWND *)(LVar2 + 0x28),&local_50,1);
        pt.y = local_50.y;
        pt.x = local_50.x;
        BVar4 = PtInRect(&local_48,pt);
        if (BVar4 != 0) {
          SendMessageW(*(HWND *)(LVar2 + 0x28),0x201,0,
                       CONCAT22((undefined2)local_50.y,(undefined2)local_50.x));
        }
      }
      LVar5 = SendMessageW(*(HWND *)(LVar2 + 0x28),0x400,0,0);
      *(LRESULT *)((undefined1 *)(LVar2 + 0x40) + 8) = LVar5;
      GhidraSecurityCheck(local_8 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
  Base__ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// UIControls::PopupSlider::OnCreate
// Address: 1007083c   Size: 443 bytes
// Mangled: ?OnCreate@PopupSlider@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_PopupSlider_OnCreate(unsigned int,unsigned int,long,int &)
    */

long __thiscall
UIControls_PopupSlider_OnCreate
          (PopupSlider *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  ushort uVar1;
  HDC hdc;
  int iVar2;
  HWND hWnd;
  HWND extraout_EAX;
  HWND__ *pHVar3;
  BOOL BVar4;
  long lVar5;
  undefined4 extraout_ECX;
  uint uStack_50;
  HDC local_34;
  HWND local_30;
  undefined4 local_2c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100820e3;
  local_10 = ExceptionList;
  uStack_50 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_50;
  ExceptionList = &local_10;
  local_8 = 0;
  local_30 = *(HWND *)&self->field_0x14;
  local_18 = uStack_50;
  hdc = GetDC(local_30);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  local_28.left = 2;
  local_28.top = 2;
  local_34 = hdc;
  iVar2 = GetDeviceCaps(hdc,0x58);
  local_28.right = MulDiv(0x18,iVar2,0x60);
  local_28.right = local_28.right + local_28.left;
  iVar2 = GetDeviceCaps(hdc,0x5a);
  local_28.bottom = MulDiv(0x60,iVar2,0x60);
  local_28.bottom = local_28.bottom + local_28.top;
  hWnd = _IsolationAwareCreateWindowExW_48
                   (0,L"STATIC",(LPCWSTR)0x0,0x40000000,GhidraStatic_ATL__CWindow_rcDefault.left,
                    GhidraStatic_ATL__CWindow_rcDefault.top,
                    GhidraStatic_ATL__CWindow_rcDefault.right - GhidraStatic_ATL__CWindow_rcDefault.left,
                    GhidraStatic_ATL__CWindow_rcDefault.bottom - GhidraStatic_ATL__CWindow_rcDefault.top,
                    *(HWND *)&self->field_0x14,(HMENU)0x0,(HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcb8);
  *(HWND *)(self->pad_0x40 + 0xc) = hWnd;
  if (hWnd != (HWND)0x0) goto LAB_1007090f;
  do {
    do {
      do {
        Base__ThrowLastError();
        hWnd = extraout_EAX;
LAB_1007090f:
        SetWindowTextW(hWnd,*(LPCWSTR *)((int)&self->field_0x58 + 4));
        local_2c = *(undefined4 *)&self->field_0x14;
        if (DAT_1008fae8 == (wchar_t *)0x0) {
          DAT_1008fae8 = L"msctls_trackbar32";
        }
        uVar1 = ATL_AtlModuleRegisterWndClassInfoT_ATL_AtlModuleRegisterWndClassInfoParamW
                          (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_ATL__CWindowImpl_UIControlsPrivate__PopupSliderTrackBar_GhidraStatic_WTL_CTrackBarCtrlT_ATL__CWindow__ATL__CWinTraits_1442840576_0_____GetWndClassInfo_void_wc,self->pad_0x40 + 4,local_2c);
        pHVar3 = ATL__CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0__Create((CWindowImplBaseT_WTL_CTrackBarCtrlT_ATL_CWindow_ATL_CWinTraits_1442840576_0
                           *)((int)&self->field_0x20 + 4),local_2c,&local_28,0,0x50000612,0,0,uVar1,
                          extraout_ECX);
      } while (pHVar3 == (HWND__ *)0x0);
      SendMessageW(*(HWND *)&self->field_0x2c,0x128,0x10001,0);
      InflateRect(&local_28,2,2);
      BVar4 = AdjustWindowRectEx(&local_28,0x800000,0,0x80);
    } while (BVar4 == 0);
    BVar4 = MoveWindow(*(HWND *)&self->field_0x14,local_28.left,local_28.top,
                       local_28.right - local_28.left,local_28.bottom - local_28.top,1);
  } while (BVar4 == 0);
  SendMessageW(*(HWND *)&self->field_0x2c,0x417,0,5);
  SendMessageW(*(HWND *)&self->field_0x2c,0x415,0,0x19);
  WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_34);
  lVar5 = FUN_10070a09();
  return lVar5;
}

// ==========================================================================
// UIControls::PopupSlider::OnForwardScroll
// Address: 10070a2b   Size: 190 bytes
// Mangled: ?OnForwardScroll@PopupSlider@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_PopupSlider_OnForwardScroll(unsigned int,unsigned
   int,long,int &) */

long __thiscall
UIControls_PopupSlider_OnForwardScroll
          (PopupSlider *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined1 uVar1;
  LRESULT LVar2;
  long lVar3;
  short sVar4;
  uint uVar5;
  undefined8 *local_10;
  uint local_c;
  PopupSlider *local_8;
  
  lVar3 = 0;
  uVar5 = param_2 & 0xffff;
  sVar4 = (short)param_2;
  local_8 = self;
  if (sVar4 == 0) {
    uVar5 = 1;
  }
  else if (sVar4 == 1) {
    uVar5 = 0;
  }
  else if (sVar4 == 2) {
    uVar5 = 3;
  }
  else if (sVar4 == 3) {
    uVar5 = 2;
  }
  else if (sVar4 == 6) {
    uVar5 = 7;
  }
  else if (sVar4 == 7) {
    uVar5 = 6;
  }
  else {
    local_c = uVar5;
    if ((sVar4 == 4) || (sVar4 == 5)) {
      lVar3 = GetScaledValue(self,(int)(short)(param_2 >> 0x10));
    }
  }
  local_10 = &self->field_0x58;
  uVar1 = *(undefined1 *)local_10;
  *(undefined1 *)local_10 = 1;
  local_c = CONCAT31(GhidraSub(&(local_c), 1, 3),uVar1);
  LVar2 = SendMessageW(*(HWND *)&self->field_0x50,param_1,lVar3 << 0x10 | uVar5,
                       *(LPARAM *)&self->field_0x14);
  Base__SaveValue_bool__dtor_SaveValue_bool((SaveValue_bool *)&local_10);
  return LVar2;
}

// ==========================================================================
// UIControls::PopupSlider::OnNMKillFocus
// Address: 10070aef   Size: 95 bytes
// Mangled: ?OnNMKillFocus@PopupSlider@UIControls@@AAEJPAUtagNMHDR@@@Z
// ==========================================================================
/* private: long __thiscall UIControls_PopupSlider_OnNMKillFocus(struct tagNMHDR *) */

long __thiscall UIControls_PopupSlider_OnNMKillFocus(PopupSlider *self,tagNMHDR *param_1)

{
  BOOL BVar1;
  
  SendMessageW(*(HWND *)&self->field_0x50,0x115,8,*(LPARAM *)&self->field_0x14);
  BVar1 = IsWindow(*(HWND *)&self->field_0x14);
  if (BVar1 != 0) {
    ShowWindow(*(HWND *)&self->field_0x14,0);
  }
  if (*(int *)((int)&self->field_0x50 + 4) != 0) {
    BVar1 = IsWindow(*(HWND *)((int)&self->field_0x50 + 4));
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(*(HWND *)((int)&self->field_0x50 + 4));
      if (BVar1 != 0) {
        SetFocus(*(HWND *)((int)&self->field_0x50 + 4));
      }
    }
  }
  return 0;
}

// ==========================================================================
// UIControls::PopupSlider::OnTrackBarMessage
// Address: 10070b54   Size: 317 bytes
// Mangled: ?OnTrackBarMessage@PopupSlider@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall UIControls_PopupSlider_OnTrackBarMessage(unsigned int,unsigned
   int,long,int &) */

long __thiscall
UIControls_PopupSlider_OnTrackBarMessage
          (PopupSlider *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10082110;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar1 = false;
  local_8 = 0;
  EnsureCreation(self);
  bVar2 = false;
  if ((param_1 == 0x405) && (*(char *)&self->field_0x58 != '\0')) {
    ExceptionList = local_10;
    return 0;
  }
  switch(param_1) {
  case 0x400:
  case 0x403:
    break;
  case 0x401:
    param_1 = 0x402;
    goto LAB_10070bce;
  case 0x402:
    param_1 = 0x401;
LAB_10070bce:
    bVar2 = true;
    goto switchD_10070bb6_caseD_409;
  case 0x404:
  case 0x405:
    goto switchD_10070bb6_caseD_404;
  case 0x406:
    param_3 = -((uint)param_3 >> 0x10) & 0xffff | param_3 * -0x10000;
    goto LAB_10070c01;
  case 0x407:
    param_1 = 0x408;
    goto LAB_10070bc2;
  case 0x408:
    param_1 = 0x407;
LAB_10070bc2:
    param_3 = -param_3;
    goto LAB_10070c01;
  default:
    goto switchD_10070bb6_caseD_409;
  case 0x40a:
    uVar4 = GetUnscaledValue(self,(int)(short)((uint)param_3 >> 0x10));
    lVar3 = GetUnscaledValue(self,(int)(short)param_3);
    param_3 = lVar3 << 0x10 | uVar4 & 0xffff;
    goto LAB_10070c01;
  case 0x40b:
    param_1 = 0x40c;
    goto switchD_10070bb6_caseD_404;
  case 0x40c:
    param_1 = 0x40b;
switchD_10070bb6_caseD_404:
    param_3 = GetUnscaledValue(self,param_3);
    goto LAB_10070c01;
  case 0x411:
    param_1 = 0x412;
    break;
  case 0x412:
    param_1 = 0x411;
  }
  bVar1 = true;
switchD_10070bb6_caseD_409:
LAB_10070c01:
  lVar3 = SendMessageW(*(HWND *)&self->field_0x2c,param_1,param_2,param_3);
  if (bVar1) {
    lVar3 = GetScaledValue(self,lVar3);
  }
  else if (bVar2) {
    lVar3 = -lVar3;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// UIControls::PopupSlider::EnsureCreation
// Address: 10070cf7   Size: 116 bytes
// Mangled: ?EnsureCreation@PopupSlider@UIControls@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIControls_PopupSlider_EnsureCreation(void) */

void __thiscall UIControls_PopupSlider_EnsureCreation(PopupSlider *self)

{
  int iVar1;
  ushort uVar2;
  BOOL BVar3;
  HWND__ *pHVar4;
  undefined4 extraout_ECX;
  
  BVar3 = IsWindow(*(HWND *)&self->field_0x14);
  if (BVar3 == 0) {
    iVar1 = *(int *)&self->field_0x50;
    if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    if (DAT_1008fb78 == 0) {
      DAT_1008fb78 = 0;
    }
    uVar2 = ATL_AtlModuleRegisterWndClassInfoT_ATL_AtlModuleRegisterWndClassInfoParamW
                      (&GhidraQ_public__static_struct_ATL___ATL_WNDCLASSINFOW____stdcall_UIControls__PopupSlider__GetWndClassInfo_void_wc,&self->field_0x20,self);
    pHVar4 = ATL__CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create((CWindowImplBaseT_ATL_CWindow_ATL_CWinTraits_1409286144_0 *)self,iVar1,
                        0,0,0x82810000,0x88,0,uVar2,extraout_ECX);
    if (pHVar4 == (HWND__ *)0x0) {
      Base__ThrowLastError();
    }
  }
  return;
}

// ==========================================================================
// UIControls::PopupSlider::ConstrainRectToMonitor
// Address: 10070d71   Size: 164 bytes
// Mangled: ?ConstrainRectToMonitor@PopupSlider@UIControls@@AAEXPAUtagRECT@@@Z
// ==========================================================================
/* private: void __thiscall UIControls_PopupSlider_ConstrainRectToMonitor(struct tagRECT *) */

void __thiscall UIControls_PopupSlider_ConstrainRectToMonitor(PopupSlider *self,tagRECT *param_1)

{
  HMONITOR hMonitor;
  BOOL BVar1;
  int iVar2;
  tagMONITORINFO *ptVar3;
  tagMONITORINFO local_34;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  if (param_1 != (tagRECT *)0x0) {
    ptVar3 = &local_34;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      ptVar3->cbSize = 0;
      ptVar3 = (tagMONITORINFO *)&ptVar3->rcMonitor;
    }
    local_34.cbSize = 0x28;
    hMonitor = MonitorFromRect(param_1,2);
    BVar1 = GetMonitorInfoW(hMonitor,&local_34);
    if (BVar1 != 0) {
      if (param_1->left < local_34.rcMonitor.left) {
        OffsetRect(param_1,local_34.rcMonitor.left - param_1->left,0);
      }
      if (local_34.rcMonitor.right < param_1->right) {
        OffsetRect(param_1,local_34.rcMonitor.right - param_1->right,0);
      }
      if (param_1->top < local_34.rcMonitor.top) {
        OffsetRect(param_1,0,local_34.rcMonitor.top - param_1->top);
      }
      if (local_34.rcMonitor.bottom < param_1->bottom) {
        OffsetRect(param_1,0,local_34.rcMonitor.bottom - param_1->bottom);
      }
    }
  }
  GhidraSecurityCheck(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// UIControls::PopupSlider::GetScaledValue
// Address: 10070e1b   Size: 154 bytes
// Mangled: ?GetScaledValue@PopupSlider@UIControls@@AAEJJ@Z
// ==========================================================================
/* private: long __thiscall UIControls_PopupSlider_GetScaledValue(long) */

long __thiscall UIControls_PopupSlider_GetScaledValue(PopupSlider *self,long param_1)

{
  LRESULT LVar1;
  LRESULT LVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  double dVar6;
  
  lVar4 = -param_1;
  if (*(int *)&self->field_0x60 == 1) {
    LVar1 = SendMessageW(*(HWND *)&self->field_0x2c,0x402,0,0);
    iVar3 = -LVar1;
    LVar2 = SendMessageW(*(HWND *)&self->field_0x2c,0x401,0,0);
    if ((iVar3 <= lVar4) && (LVar2 == param_1 || lVar4 < -LVar2)) {
      iVar5 = -LVar2 + LVar1;
      dVar6 = (double)((float)-(param_1 + iVar3) / (float)iVar5);
      __o__libm_sse2_pow_precise();
      lVar4 = (int)((float)dVar6 * (float)iVar5 + 0.5) + iVar3;
    }
  }
  return lVar4;
}

// ==========================================================================
// UIControls::PopupSlider::GetUnscaledValue
// Address: 10070ebb   Size: 200 bytes
// Mangled: ?GetUnscaledValue@PopupSlider@UIControls@@AAEJJ@Z
// ==========================================================================
/* private: long __thiscall UIControls_PopupSlider_GetUnscaledValue(long) */

long __thiscall UIControls_PopupSlider_GetUnscaledValue(PopupSlider *self,long param_1)

{
  LRESULT LVar1;
  LRESULT LVar2;
  long lVar3;
  LRESULT LVar4;
  int iVar5;
  double dVar6;
  
  LVar4 = -param_1;
  if (*(int *)&self->field_0x60 == 1) {
    LVar1 = SendMessageW(*(HWND *)&self->field_0x2c,0x402,0,0);
    LVar2 = SendMessageW(*(HWND *)&self->field_0x2c,0x401,0,0);
    if ((-LVar1 <= param_1) && (param_1 <= -LVar2)) {
      LVar4 = SendMessageW(*(HWND *)&self->field_0x2c,0x400,0,0);
      lVar3 = GetScaledValue(self,LVar4);
      if (lVar3 != param_1) {
        iVar5 = -LVar2 + LVar1;
        dVar6 = (double)((float)(param_1 + LVar1) / (float)iVar5);
        __o__libm_sse2_pow_precise();
        LVar4 = -((int)((float)dVar6 * (float)iVar5 + 0.5) + -LVar1);
      }
    }
  }
  return LVar4;
}


