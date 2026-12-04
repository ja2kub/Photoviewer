// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
#include "../types.h"

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::CleanupChevronMenu
// Address: 180063868   Size: 301 bytes
// Mangled: ?CleanupChevronMenu@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QEAAXAEAU_ChevronMenuInfo@12@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::CleanupChevronMenu(struct WTL::CFrameWindowImplBase<class
   ATL::CWindow,class ATL::CWinTraits<114229248,262400> >::_ChevronMenuInfo & __ptr64) __ptr64 */

void __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::CleanupChevronMenu
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,
          _ChevronMenuInfo *param_1)

{
  HMENU hMenu;
  undefined8 *puVar1;
  POINT pt;
  UINT uPosition;
  BOOL BVar2;
  undefined1 auStackY_98 [32];
  HMENU local_68;
  tagMSG local_60;
  RECT local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_98;
  hMenu = *(HMENU *)param_1;
  local_68 = hMenu;
  if (param_1[0x10] != (_ChevronMenuInfo)0x0) {
    uPosition = GetMenuItemCount(hMenu);
    while (uPosition = uPosition - 1, -1 < (int)uPosition) {
      RemoveMenu(hMenu,uPosition,0x400);
    }
  }
  CMenuT<0>::DestroyMenu((CMenuT<0> *)&local_68);
  puVar1 = *(undefined8 **)(param_1 + 8);
  local_30.left = *(LONG *)(puVar1 + 5);
  local_30.top = *(LONG *)((longlong)puVar1 + 0x2c);
  local_30.right = *(LONG *)(puVar1 + 6);
  local_30.bottom = *(LONG *)((longlong)puVar1 + 0x34);
  MapWindowPoints((HWND)*puVar1,(HWND)0x0,(LPPOINT)&local_30,2);
  local_60.hwnd = (HWND)0x0;
  local_60.message = 0;
  local_60._12_4_ = 0;
  local_60.wParam = 0;
  local_60.lParam = 0;
  local_60.time = 0;
  local_60.pt.x = 0;
  local_60.pt.y = 0;
  local_60._44_4_ = 0;
  BVar2 = PeekMessageW(&local_60,(HWND)this->field_0x8,0x201,0x201,0);
  if (BVar2 != 0) {
    pt.y = local_60.pt.y;
    pt.x = local_60.pt.x;
    BVar2 = PtInRect(&local_30,pt);
    if (BVar2 != 0) {
      PeekMessageW(&local_60,(HWND)this->field_0x8,0x201,0x201,1);
    }
  }
  return;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::DisplayChevronMenu
// Address: 180063d44   Size: 368 bytes
// Mangled: ?DisplayChevronMenu@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QEAAXAEAU_ChevronMenuInfo@12@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::DisplayChevronMenu(struct WTL::CFrameWindowImplBase<class
   ATL::CWindow,class ATL::CWinTraits<114229248,262400> >::_ChevronMenuInfo & __ptr64) __ptr64 */

void __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::DisplayChevronMenu
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,
          _ChevronMenuInfo *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  LONG LVar3;
  BOOL BVar4;
  int iVar5;
  HWND pHVar6;
  undefined1 auStackY_a8 [32];
  tagPOINT local_78;
  undefined8 local_70;
  HMENU local_68;
  undefined4 local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  TPMPARAMS *local_50;
  TPMPARAMS local_48;
  tagPOINT local_30;
  LONG LStack_28;
  LONG LStack_24;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_a8;
  puVar1 = *(undefined8 **)(param_1 + 8);
  pHVar6 = (HWND)*puVar1;
  local_78.x = *(LONG *)(puVar1 + 5);
  local_78.y = *(int *)((longlong)puVar1 + 0x34);
  MapWindowPoints(pHVar6,(HWND)0x0,&local_78,1);
  lVar2 = *(longlong *)(param_1 + 8);
  local_30.x = *(LONG *)(lVar2 + 0x28);
  local_30.y = *(LONG *)(lVar2 + 0x2c);
  LStack_28 = *(LONG *)(lVar2 + 0x30);
  LStack_24 = *(LONG *)(lVar2 + 0x34);
  MapWindowPoints(pHVar6,(HWND)0x0,&local_30,2);
  local_48.cbSize = 0x14;
  local_48.rcExclude.left = local_30.x;
  local_48.rcExclude.top = local_30.y;
  local_48.rcExclude.right = LStack_28;
  local_48.rcExclude.bottom = LStack_24;
  pHVar6 = (HWND)SendMessageW((HWND)this->field_0x8,0x52d,0,0);
  BVar4 = IsWindow(pHVar6);
  LVar3 = local_78.y;
  local_68 = *(HMENU *)param_1;
  if (BVar4 == 0) {
    pHVar6 = (HWND)this->field_0x8;
    iVar5 = CMenuT<0>::_FixTrackMenuPopupX(local_78.x,local_78.y);
    TrackPopupMenuEx(local_68,0x1040,iVar5,LVar3,pHVar6,&local_48);
  }
  else {
    local_5c = local_78.x;
    local_58 = local_78.y;
    local_70 = 0x28;
    local_54 = 0;
    local_50 = &local_48;
    local_60 = 0x1040;
    SendMessageW(pHVar6,0x52f,0,(LPARAM)&local_70);
  }
  return;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnMenuSelect
// Address: 180065c40   Size: 386 bytes
// Mangled: ?OnMenuSelect@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::OnMenuSelect(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnMenuSelect
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,uint param_1,
          __uint64 param_2,__int64 param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  HWND hWnd;
  UINT Msg;
  int iVar4;
  uint uVar5;
  WPARAM wParam;
  WCHAR *lParam;
  undefined1 auStack_238 [32];
  WCHAR local_218 [256];
  ulonglong local_18;
  
  uVar5 = (uint)param_2;
  local_18 = __security_cookie ^ (ulonglong)auStack_238;
  *param_4 = 0;
  hWnd = (HWND)this->field_0x50;
  if (hWnd != (HWND)0x0) {
    if (((short)(param_2 >> 0x10) == -1) && (param_3 == 0)) {
      wParam = 0;
      Msg = 0x409;
      lParam = (WCHAR *)0x0;
    }
    else {
      local_218[0] = L'\0';
      if ((param_2 >> 0x10 & 0x10) == 0) {
        sVar1 = (short)param_2;
        if ((ushort)(sVar1 + 0x1000U) < 0x1f0) {
          uVar5 = (uint)(ushort)((short)((int)((uVar5 & 0xffff) - 0xf000) >> 4) + 0xef00);
        }
        else if ((ushort)(sVar1 + 0x1ef0U) < 0x10) {
          uVar5 = 0xefda;
        }
        else if ((ushort)(sVar1 + 0x100U) < 0xfe) {
          uVar5 = 0xef1f;
        }
        iVar4 = 0;
        iVar2 = LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,uVar5 & 0xffff,local_218,0x100
                           );
        for (lVar3 = 0; lVar3 < iVar2; lVar3 = lVar3 + 1) {
          if (local_218[lVar3] == L'\n') {
            if (0x1ff < (ulonglong)((longlong)iVar4 * 2)) {
                    /* WARNING: Subroutine does not return */
              __report_rangecheckfailure();
            }
            local_218[iVar4] = L'\0';
            break;
          }
          iVar4 = iVar4 + 1;
        }
      }
      SendMessageW((HWND)this->field_0x50,0x409,1,0);
      hWnd = (HWND)this->field_0x50;
      lParam = local_218;
      Msg = 0x40b;
      wParam = 0x1ff;
    }
    SendMessageW(hWnd,Msg,wParam,(LPARAM)lParam);
  }
  return 1;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnToolTipTextA
// Address: 180066140   Size: 209 bytes
// Mangled: ?OnToolTipTextA@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QEAA_JHPEAUtagNMHDR@@AEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::OnToolTipTextA(int,struct tagNMHDR * __ptr64,int & __ptr64)
   __ptr64 */

__int64 __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnToolTipTextA
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,int param_1,
          tagNMHDR *param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStack_138 [32];
  CHAR local_118 [256];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_138;
  param_2[0x20] = (tagNMHDR)0x0;
  if ((param_1 != 0) && (((byte)param_2[0x78] & 1) == 0)) {
    local_118[0] = '\0';
    iVar1 = LoadStringA((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,param_1,local_118,0x100);
    iVar3 = 0;
    for (lVar2 = 0; lVar2 < iVar1; lVar2 = lVar2 + 1) {
      iVar3 = iVar3 + 1;
      if (local_118[lVar2] == '\n') {
        iVar3 = _o_strncpy_s(param_2 + 0x20,0x50,local_118 + iVar3);
        ATL::AtlCrtErrorCheck(iVar3);
        break;
      }
    }
    if (0 < iVar1) {
      *(uint *)(param_2 + 0x78) = *(uint *)(param_2 + 0x78) | 0x8000;
    }
  }
  return 0;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnToolTipTextW
// Address: 180066218   Size: 218 bytes
// Mangled: ?OnToolTipTextW@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QEAA_JHPEAUtagNMHDR@@AEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __int64 __cdecl WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::OnToolTipTextW(int,struct tagNMHDR * __ptr64,int & __ptr64)
   __ptr64 */

__int64 __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnToolTipTextW
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,int param_1,
          tagNMHDR *param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStack_248 [32];
  WCHAR local_228 [256];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_248;
  *(undefined2 *)(param_2 + 0x20) = 0;
  if ((param_1 != 0) && (((byte)param_2[200] & 1) == 0)) {
    local_228[0] = L'\0';
    iVar1 = LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,param_1,local_228,0x100);
    iVar3 = 0;
    for (lVar2 = 0; lVar2 < iVar1; lVar2 = lVar2 + 1) {
      iVar3 = iVar3 + 1;
      if (local_228[lVar2] == L'\n') {
        iVar3 = _o_wcsncpy_s(param_2 + 0x20,0x50,local_228 + iVar3);
        ATL::AtlCrtErrorCheck(iVar3);
        break;
      }
    }
    if (0 < iVar1) {
      *(uint *)(param_2 + 200) = *(uint *)(param_2 + 200) | 0x8000;
    }
  }
  return 0;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::PrepareChevronMenu
// Address: 180066330   Size: 920 bytes
// Mangled: ?PrepareChevronMenu@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QEAA_NAEAU_ChevronMenuInfo@12@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::PrepareChevronMenu(struct WTL::CFrameWindowImplBase<class
   ATL::CWindow,class ATL::CWinTraits<114229248,262400> >::_ChevronMenuInfo & __ptr64) __ptr64 */

bool __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::PrepareChevronMenu
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,
          _ChevronMenuInfo *param_1)

{
  ulonglong uVar1;
  int iVar2;
  HMENU hmenu;
  HMENU hMenu;
  LRESULT LVar3;
  UINT uFlags;
  HMENU uIDNewItem;
  HBITMAP__ *lpNewItem;
  WPARAM wParam;
  UINT UVar4;
  longlong lVar5;
  byte bVar6;
  int iVar7;
  undefined1 auStack_318 [32];
  byte local_2f8;
  UINT local_2f4;
  HBITMAP__ *local_2f0;
  LRESULT local_2e8;
  HMENU local_2e0;
  tagMENUITEMINFOW local_2d8;
  uint local_288 [10];
  HWND local_260;
  undefined8 local_208;
  ulonglong uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  tagRECT local_1e8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  HBITMAP__ local_1c8 [100];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_318;
  local_288[0] = RunTimeHelper::SizeOf_REBARBANDINFO();
  memset(local_288 + 1,0,0x7c);
  local_288[1] = 0x10;
  SendMessageW((HWND)**(undefined8 **)(param_1 + 8),0x41c,
               (ulonglong)*(uint *)(*(undefined8 **)(param_1 + 8) + 3),(LPARAM)local_288);
  local_2e8 = SendMessageW(local_260,0x418,0,0);
  if (0 < (int)local_2e8) {
    hmenu = (HMENU)SendMessageW(local_260,0x52e,0,0);
    param_1[0x10] = (_ChevronMenuInfo)(hmenu != (HMENU)0x0);
    hMenu = CreatePopupMenu();
    local_1e8.left = 0;
    local_1e8.top = 0;
    local_1e8.right = 0;
    local_1e8.bottom = 0;
    local_2e0 = hMenu;
    GetClientRect(local_260,&local_1e8);
    local_2f4 = 0;
    wParam = 0;
    do {
      UVar4 = local_2f4;
      local_208 = 0;
      uStack_200 = 0;
      local_1f8 = 0;
      uStack_1f0 = 0;
      SendMessageW(local_260,0x417,wParam,(LPARAM)&local_208);
      if ((uStack_200 & 8) == 0) {
        local_1d8 = 0;
        uStack_1d0 = 0;
        SendMessageW(local_260,0x41d,wParam,(LPARAM)&local_1d8);
        uVar1 = uStack_200 & 4;
        bVar6 = (byte)uStack_200 & 4;
        local_2f8 = bVar6;
        if (local_1e8.right < (int)uStack_1d0) {
          if ((uStack_200 & 0x100) == 0) {
            memset(local_1c8,0,400);
            if (param_1[0x10] != (_ChevronMenuInfo)0x0) {
              memset(&local_2d8,0,0x50);
              local_2d8.dwTypeData = (LPWSTR)local_1c8;
              local_2d8.cbSize = 0x50;
              local_2d8.fMask = 0x14;
              local_2d8.cch = 200;
              GetMenuItemInfoW(hmenu,UVar4,1,&local_2d8);
              uFlags = 0x11 - (uVar1 != 0);
              uIDNewItem = local_2d8.hSubMenu;
              lpNewItem = (HBITMAP__ *)local_2d8.dwTypeData;
              goto LAB_18006663c;
            }
            local_2f0 = local_1c8;
            local_2d8.hSubMenu = (HMENU)0x0;
            local_2d8.hbmpUnchecked._4_4_ = 0;
            local_2d8.hbmpChecked = local_1c8;
            local_2d8.cbSize = 0x30;
            local_2d8.fType = 0;
            local_2d8.fState = 0;
            local_2d8.wID = 0;
            local_2d8._20_4_ = 0;
            local_2d8.fMask = 2;
            local_2d8.hbmpUnchecked._0_4_ = 200;
            LVar3 = SendMessageW(local_260,0x43f,(longlong)(int)local_208._4_4_,(LPARAM)&local_2d8);
            if (LVar3 == -1) {
LAB_1800665bf:
              iVar7 = 0;
              local_2f0 = (HBITMAP__ *)0x180092f30;
              iVar2 = LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,local_208._4_4_,
                                  (LPWSTR)local_1c8,200);
              lVar5 = 0;
              while( true ) {
                UVar4 = local_2f4;
                bVar6 = local_2f8;
                if (iVar2 <= lVar5) break;
                iVar7 = iVar7 + 1;
                if (*(short *)((longlong)&local_1c8[0].unused + lVar5 * 2) == 10) {
                  lpNewItem = (HBITMAP__ *)((longlong)&local_1c8[0].unused + (longlong)iVar7 * 2);
                  goto LAB_180066630;
                }
                lVar5 = lVar5 + 1;
              }
            }
            else {
              iVar2 = lstrlenW((LPCWSTR)local_1c8);
              if (iVar2 == 0) goto LAB_1800665bf;
            }
            lpNewItem = local_2f0;
LAB_180066630:
            uIDNewItem = (HMENU)(longlong)(int)local_208._4_4_;
            uFlags = (UINT)(bVar6 == 0);
          }
          else {
            iVar2 = GetMenuItemCount(hMenu);
            if (iVar2 < 1) goto LAB_18006664b;
            uFlags = 0x800;
            uIDNewItem = (HMENU)0x0;
            lpNewItem = (HBITMAP__ *)0x0;
          }
LAB_18006663c:
          AppendMenuW(hMenu,uFlags,(UINT_PTR)uIDNewItem,(LPCWSTR)lpNewItem);
        }
      }
LAB_18006664b:
      local_2f4 = UVar4 + 1;
      wParam = wParam + 1;
    } while ((int)local_2f4 < (int)local_2e8);
    iVar2 = GetMenuItemCount(hMenu);
    if (iVar2 != 0) {
      *(HMENU *)param_1 = hMenu;
      return true;
    }
    CMenuT<0>::DestroyMenu((CMenuT<0> *)&local_2e0);
    MessageBeep(0xffffffff);
  }
  return false;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::ProcessWindowMessage
// Address: 1800667f8   Size: 277 bytes
// Mangled: ?ProcessWindowMessage@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::ProcessWindowMessage
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,
          HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,__int64 *param_5,
          ulong param_6)

{
  uint uVar1;
  __int64 _Var2;
  
  if (param_6 == 0) {
    if (param_2 == 0x14) {
      if (this->field_0x58 != 0) {
        *param_5 = 1;
        return 1;
      }
      *param_5 = 0;
    }
    else {
      if (param_2 == 0x11f) {
        param_6 = 1;
        _Var2 = OnMenuSelect(this,(uint)&param_6,param_3,param_4,(int *)&param_6);
        *param_5 = _Var2;
        return (uint)(param_6 != 0);
      }
      if (param_2 == 7) {
        if ((HWND)this->field_0x58 != (HWND)0x0) {
          SetFocus((HWND)this->field_0x58);
        }
      }
      else {
        if (param_2 != 2) {
          if (param_2 != 0x4e) {
            return 0;
          }
          if (*(int *)(param_4 + 0x10) == -0x208) {
            _Var2 = OnToolTipTextA(this,(int)param_3,(tagNMHDR *)param_4,(int *)param_3);
          }
          else {
            if (*(int *)(param_4 + 0x10) != -0x212) {
              return 0;
            }
            _Var2 = OnToolTipTextW(this,(int)param_3,(tagNMHDR *)param_4,(int *)param_3);
          }
          *param_5 = _Var2;
          return 1;
        }
        uVar1 = GetWindowLongW((HWND)this->field_0x8,-0x10);
        if ((uVar1 & 0xc0000000) == 0) {
          PostQuitMessage(1);
        }
      }
      *param_5 = 1;
    }
  }
  return 0;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::UpdateBarsPosition
// Address: 18006727c   Size: 293 bytes
// Mangled: ?UpdateBarsPosition@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QEAAXAEAUtagRECT@@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::UpdateBarsPosition(struct tagRECT & __ptr64,int) __ptr64 */

void __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::UpdateBarsPosition
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,
          tagRECT *param_1,int param_2)

{
  uint uVar1;
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  if ((HWND)this->field_0x48 != (HWND)0x0) {
    uVar1 = GetWindowLongW((HWND)this->field_0x48,-0x10);
    if ((uVar1 >> 0x1c & 1) != 0) {
      if (param_2 != 0) {
        SendMessageW((HWND)this->field_0x48,5,0,0);
        InvalidateRect((HWND)this->field_0x48,(RECT *)0x0,0);
      }
      local_28.left = 0;
      local_28.top = 0;
      local_28.right = 0;
      local_28.bottom = 0;
      GetWindowRect((HWND)this->field_0x48,&local_28);
      param_1->top = param_1->top + (local_28.bottom - local_28.top);
    }
  }
  if ((HWND)this->field_0x50 != (HWND)0x0) {
    uVar1 = GetWindowLongW((HWND)this->field_0x50,-0x10);
    if ((uVar1 >> 0x1c & 1) != 0) {
      if (param_2 != 0) {
        SendMessageW((HWND)this->field_0x50,5,0,0);
      }
      local_28.left = 0;
      local_28.top = 0;
      local_28.right = 0;
      local_28.bottom = 0;
      GetWindowRect((HWND)this->field_0x50,&local_28);
      param_1->bottom = param_1->bottom + (local_28.top - local_28.bottom);
    }
  }
  return;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::UpdateLayout
// Address: 1800673a8   Size: 162 bytes
// Mangled: ?UpdateLayout@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QEAAXH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::UpdateLayout(int) __ptr64 */

void __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::UpdateLayout
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,int param_1)

{
  undefined1 auStackY_68 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_68;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_28);
  UpdateBarsPosition(this,&local_28,param_1);
  if ((HWND)this->field_0x58 != (HWND)0x0) {
    SetWindowPos((HWND)this->field_0x58,(HWND)0x0,local_28.left,local_28.top,
                 local_28.right - local_28.left,local_28.bottom - local_28.top,0x14);
  }
  return;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::Create
// Address: 18006a064   Size: 320 bytes
// Mangled: ?Create@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QEAAPEAUHWND__@@PEAU3@V_U_RECT@ATL@@PEBGKKV_U_MENUorID@5@GPEAX@Z
// ==========================================================================
/* public: struct HWND__ * __ptr64 __cdecl WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::Create(struct HWND__ * __ptr64,class ATL::_U_RECT,unsigned
   short const * __ptr64,unsigned long,unsigned long,class ATL::_U_MENUorID,unsigned short,void *
   __ptr64) __ptr64 */

HWND__ * __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::Create
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,HWND param_1,
          tagRECT *param_3,LPCWSTR param_4,uint param_5,DWORD param_6,
          CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *param_7,
          ushort param_8)

{
  undefined8 *puVar1;
  DWORD DVar2;
  long lVar3;
  tagRECT *ptVar4;
  HWND__ *pHVar5;
  ULONG_PTR in_stack_ffffffffffffffd0;
  CComCritSecLock<ATL::CComCriticalSection> local_28;
  
  if (param_8 == 0) {
    pHVar5 = (HWND__ *)0x0;
  }
  else {
    puVar1 = &this->field_0x10;
    if ((puVar1 == (undefined8 *)0x0) ||
       (this == (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *)0x0)) {
                    /* WARNING: Subroutine does not return */
      ATL::_AtlRaiseException(0xc0000005,(ulong)param_1);
    }
    *puVar1 = this;
    DVar2 = GetCurrentThreadId();
    local_28.field_0x8._0_1_ = 0;
    *(DWORD *)&this->field_0x18 = DVar2;
    local_28.pad_0x0 = (undefined1  [8])&DAT_1800ada78;
    lVar3 = ATL::CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_28);
    if (-1 < lVar3) {
      this->field_0x20 = DAT_1800adaa0;
      DAT_1800adaa0 = puVar1;
    }
    ATL::CCritSecLock::~CCritSecLock((CCritSecLock *)&local_28);
    if ((param_7 == (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *)0x0) &&
       ((param_5 >> 0x1e & 1) != 0)) {
      param_7 = this;
    }
    ptVar4 = &ATL::CWindow::rcDefault;
    if (param_3 != (tagRECT *)0x0) {
      ptVar4 = param_3;
    }
    pHVar5 = IsolationAwareCreateWindowExW
                       (param_6,(LPCWSTR)(ulonglong)param_8,param_4,param_5,ptVar4->left,ptVar4->top
                        ,ptVar4->right - ptVar4->left,ptVar4->bottom - ptVar4->top,param_1,
                        (HMENU)param_7,(HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,
                        in_stack_ffffffffffffffd0);
  }
  return pHVar5;
}

