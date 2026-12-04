// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
#include "../types.h"

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::CleanupChevronMenu
// Address: 10052837   Size: 197 bytes
// Mangled: ?CleanupChevronMenu@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QAEXAAU_ChevronMenuInfo@12@@Z
// ==========================================================================
/* public: void __thiscall WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::CleanupChevronMenu(struct WTL::CFrameWindowImplBase<class
   ATL::CWindow,class ATL::CWinTraits<114229248,262400> >::_ChevronMenuInfo &) */

void __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::CleanupChevronMenu
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,
          _ChevronMenuInfo *param_1)

{
  HMENU hMenu;
  undefined4 *puVar1;
  POINT pt;
  CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *pCVar2;
  UINT uPosition;
  BOOL BVar3;
  int iVar4;
  tagMSG *ptVar5;
  tagMSG local_3c;
  CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *local_20;
  RECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  hMenu = *(HMENU *)param_1;
  local_20 = this;
  if (param_1[8] != (_ChevronMenuInfo)0x0) {
    uPosition = GetMenuItemCount(hMenu);
    while (uPosition = uPosition - 1, -1 < (int)uPosition) {
      RemoveMenu(hMenu,uPosition,0x400);
    }
  }
  if (hMenu != (HMENU)0x0) {
    DestroyMenu(hMenu);
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  local_1c.left = puVar1[6];
  local_1c.top = puVar1[7];
  local_1c.right = puVar1[8];
  local_1c.bottom = puVar1[9];
  MapWindowPoints((HWND)*puVar1,(HWND)0x0,(LPPOINT)&local_1c,2);
  pCVar2 = local_20;
  ptVar5 = &local_3c;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    ptVar5->hwnd = (HWND)0x0;
    ptVar5 = (tagMSG *)&ptVar5->message;
  }
  BVar3 = PeekMessageW(&local_3c,*(HWND *)(pCVar2->pad_0x0 + 4),0x201,0x201,0);
  if (BVar3 != 0) {
    pt.y = local_3c.pt.y;
    pt.x = local_3c.pt.x;
    BVar3 = PtInRect(&local_1c,pt);
    if (BVar3 != 0) {
      PeekMessageW(&local_3c,*(HWND *)(pCVar2->pad_0x0 + 4),0x201,0x201,1);
    }
  }
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::DisplayChevronMenu
// Address: 10052902   Size: 242 bytes
// Mangled: ?DisplayChevronMenu@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QAEXAAU_ChevronMenuInfo@12@@Z
// ==========================================================================
/* public: void __thiscall WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::DisplayChevronMenu(struct WTL::CFrameWindowImplBase<class
   ATL::CWindow,class ATL::CWinTraits<114229248,262400> >::_ChevronMenuInfo &) */

void __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::DisplayChevronMenu
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,
          _ChevronMenuInfo *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *pCVar3;
  CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *pCVar4;
  HWND hWnd;
  BOOL BVar5;
  undefined4 local_58;
  CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *local_54;
  undefined4 local_50;
  int local_4c;
  int local_48;
  tagTPMPARAMS *local_44;
  HWND local_40;
  tagPOINT local_3c;
  CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *local_34;
  tagPOINT local_30;
  LONG LStack_28;
  LONG LStack_24;
  tagTPMPARAMS local_20;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  puVar1 = *(undefined4 **)(param_1 + 4);
  local_40 = (HWND)*puVar1;
  local_3c.x = puVar1[6];
  local_3c.y = puVar1[9];
  local_34 = this;
  MapWindowPoints(local_40,(HWND)0x0,&local_3c,1);
  iVar2 = *(int *)(param_1 + 4);
  local_30.x = *(LONG *)(iVar2 + 0x18);
  local_30.y = *(LONG *)(iVar2 + 0x1c);
  LStack_28 = *(LONG *)(iVar2 + 0x20);
  LStack_24 = *(LONG *)(iVar2 + 0x24);
  MapWindowPoints(local_40,(HWND)0x0,&local_30,2);
  pCVar4 = local_34;
  local_20.cbSize = 0x14;
  local_20.rcExclude.left = local_30.x;
  local_20.rcExclude.top = local_30.y;
  local_20.rcExclude.right = LStack_28;
  local_20.rcExclude.bottom = LStack_24;
  hWnd = (HWND)SendMessageW(*(HWND *)(local_34->pad_0x0 + 4),0x52d,0,0);
  BVar5 = IsWindow(hWnd);
  pCVar3 = *(CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> **)param_1;
  if (BVar5 == 0) {
    local_34 = pCVar3;
    CMenuT<0>::TrackPopupMenuEx
              ((CMenuT<0> *)&local_34,(uint)pCVar3,local_3c.x,local_3c.y,
               *(HWND__ **)(pCVar4->pad_0x0 + 4),&local_20);
  }
  else {
    local_4c = local_3c.x;
    local_48 = local_3c.y;
    local_44 = &local_20;
    local_58 = 0x18;
    local_50 = 0x1040;
    local_54 = pCVar3;
    SendMessageW(hWnd,0x52f,0,(LPARAM)&local_58);
  }
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::PrepareChevronMenu
// Address: 100529fa   Size: 958 bytes
// Mangled: ?PrepareChevronMenu@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QAE_NAAU_ChevronMenuInfo@12@@Z
// ==========================================================================
/* public: bool __thiscall WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::PrepareChevronMenu(struct WTL::CFrameWindowImplBase<class
   ATL::CWindow,class ATL::CWinTraits<114229248,262400> >::_ChevronMenuInfo &) */

bool __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::PrepareChevronMenu
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,
          _ChevronMenuInfo *param_1)

{
  HWND hWnd;
  undefined1 uVar1;
  BOOL BVar2;
  long lVar3;
  HMENU hMenu;
  int iVar4;
  LRESULT LVar5;
  int iVar6;
  _DLLVERSIONINFO *unaff_ESI;
  undefined4 uVar7;
  ushort *unaff_EDI;
  uint uFlags;
  HMENU uIDNewItem;
  wchar_t *lpNewItem;
  tagMENUITEMINFOW local_28c;
  LRESULT local_25c;
  HMENU local_258;
  _ChevronMenuInfo *local_254;
  wchar_t *local_250;
  HWND local_24c;
  WPARAM local_248;
  byte local_241;
  undefined4 local_240;
  undefined4 local_23c [7];
  HWND local_220;
  tagRECT local_1d4;
  undefined4 local_1c4;
  undefined4 uStack_1c0;
  int local_1bc;
  undefined4 uStack_1b8;
  undefined4 local_1b4;
  undefined8 local_1b0;
  undefined8 local_1a8;
  WCHAR local_1a0;
  wchar_t local_19e [59];
  _OSVERSIONINFOW local_128;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  uVar7 = 100;
  local_254 = param_1;
  local_128.dwOSVersionInfoSize = 0x114;
  memset(&local_128.dwMajorVersion,0,0x110);
  BVar2 = GetVersionExW(&local_128);
  if ((BVar2 != 0) && (5 < local_128.dwMajorVersion)) {
    local_1b4 = 0x14;
    local_1b0 = 0;
    local_1a8 = 0;
    lVar3 = ATL::AtlGetDllVersion(unaff_EDI,unaff_ESI);
    if ((-1 < lVar3) && (5 < (HMENU)local_1b0)) goto LAB_10052a91;
  }
  uVar7 = 0x50;
LAB_10052a91:
  local_240 = uVar7;
  memset(local_23c,0,0x60);
  local_23c[0] = 0x10;
  SendMessageW((HWND)**(undefined4 **)(param_1 + 4),0x41c,(*(undefined4 **)(param_1 + 4))[3],
               (LPARAM)&local_240);
  local_24c = local_220;
  local_25c = SendMessageW(local_220,0x418,0,0);
  if (0 < local_25c) {
    local_258 = (HMENU)SendMessageW(local_220,0x52e,0,0);
    param_1[8] = (_ChevronMenuInfo)(local_258 != (HMENU)0x0);
    hMenu = CreatePopupMenu();
    local_1d4.left = 0;
    local_1d4.top = 0;
    local_1d4.right = 0;
    local_1d4.bottom = 0;
    GetClientRect(local_24c,&local_1d4);
    local_248 = 0;
    do {
      local_1b4 = 0;
      local_1b0 = 0;
      local_1a8 = 0;
      SendMessageW(local_24c,0x417,local_248,(LPARAM)&local_1b4);
      hWnd = local_24c;
      if ((local_1b0 & 0x800000000) == 0) {
        local_1c4 = 0;
        uStack_1c0 = 0;
        local_1bc = 0;
        uStack_1b8 = 0;
        SendMessageW(local_24c,0x41d,local_248,(LPARAM)&local_1c4);
        local_241 = local_1b0._4_1_ >> 2 & 1;
        if (local_1d4.right < local_1bc) {
          if ((local_1b0 & 0x10000000000) == 0) {
            if (local_254[8] != (_ChevronMenuInfo)0x0) {
              memset(&local_1a0,0,400);
              memset(&local_28c,0,0x30);
              local_28c.cbSize = 0x30;
              local_28c.fMask = 0x14;
              local_28c.dwTypeData = &local_1a0;
              local_28c.cch = 200;
              GetMenuItemInfoW(local_258,local_248,1,&local_28c);
              uFlags = local_241 ^ 1 | 0x10;
              uIDNewItem = local_28c.hSubMenu;
              lpNewItem = local_28c.dwTypeData;
              goto LAB_10052d5b;
            }
            memset(&local_1a0,0,400);
            local_28c.wID = 0x20;
            local_28c.cch = (UINT)&local_1a0;
            local_28c.hSubMenu = (HMENU)0x2;
            local_28c.hbmpChecked = (HBITMAP)0x0;
            local_28c.hbmpUnchecked = (HBITMAP)0x0;
            local_28c.dwItemData = 0;
            local_28c.dwTypeData = (LPWSTR)0x0;
            local_28c.hbmpItem = (HBITMAP)0xc8;
            local_250 = (wchar_t *)local_28c.cch;
            LVar5 = SendMessageW(hWnd,0x43f,(WPARAM)(HMENU)local_1b0,(LPARAM)&local_28c.wID);
            if ((LVar5 == -1) || (iVar4 = lstrlenW(&local_1a0), iVar4 == 0)) {
              local_250 = L"";
              iVar4 = LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(UINT)(HMENU)local_1b0,
                                  &local_1a0,200);
              iVar6 = 0;
              if (0 < iVar4) {
                do {
                  if ((&local_1a0)[iVar6] == L'\n') {
                    lpNewItem = local_19e + iVar6;
                    goto LAB_10052d49;
                  }
                  iVar6 = iVar6 + 1;
                } while (iVar6 < iVar4);
                goto LAB_10052d31;
              }
              lpNewItem = L"";
            }
            else {
LAB_10052d31:
              lpNewItem = local_250;
            }
LAB_10052d49:
            uFlags = local_241 ^ 1;
            uIDNewItem = (HMENU)local_1b0;
          }
          else {
            iVar4 = GetMenuItemCount(hMenu);
            if (iVar4 < 1) goto LAB_10052d62;
            lpNewItem = (LPCWSTR)0x0;
            uIDNewItem = (HMENU)0x0;
            uFlags = 0x800;
          }
LAB_10052d5b:
          AppendMenuW(hMenu,uFlags,(UINT_PTR)uIDNewItem,lpNewItem);
        }
      }
LAB_10052d62:
      local_248 = local_248 + 1;
    } while ((int)local_248 < local_25c);
    iVar4 = GetMenuItemCount(hMenu);
    if (iVar4 == 0) {
      if (hMenu != (HMENU)0x0) {
        DestroyMenu(hMenu);
      }
      MessageBeep(0xffffffff);
    }
    else {
      *(HMENU *)local_254 = hMenu;
    }
  }
  uVar1 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return (bool)uVar1;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::UpdateLayout
// Address: 10052dbe   Size: 113 bytes
// Mangled: ?UpdateLayout@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::UpdateLayout(int) */

void __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::UpdateLayout
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,int param_1)

{
  tagRECT local_1c;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  GetClientRect(*(HWND *)(this->pad_0x0 + 4),&local_1c);
  UpdateBarsPosition(this,&local_1c,param_1);
  if (*(int *)((int)&this->field_0x28 + 4) != 0) {
    SetWindowPos(*(HWND *)((int)&this->field_0x28 + 4),(HWND)0x0,local_1c.left,local_1c.top,
                 local_1c.right - local_1c.left,local_1c.bottom - local_1c.top,0x14);
  }
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::UpdateBarsPosition
// Address: 10052edc   Size: 211 bytes
// Mangled: ?UpdateBarsPosition@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QAEXAAUtagRECT@@H@Z
// ==========================================================================
/* public: void __thiscall WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::UpdateBarsPosition(struct tagRECT &,int) */

void __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::UpdateBarsPosition
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,
          tagRECT *param_1,int param_2)

{
  uint uVar1;
  tagRECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(int *)(this->pad_0x0 + 0x24) != 0) {
    uVar1 = GetWindowLongW(*(HWND *)(this->pad_0x0 + 0x24),-0x10);
    if ((uVar1 & 0x10000000) != 0) {
      if (param_2 != 0) {
        SendMessageW(*(HWND *)(this->pad_0x0 + 0x24),5,0,0);
        InvalidateRect(*(HWND *)(this->pad_0x0 + 0x24),(RECT *)0x0,0);
      }
      local_18.left = 0;
      local_18.top = 0;
      local_18.right = 0;
      local_18.bottom = 0;
      GetWindowRect(*(HWND *)(this->pad_0x0 + 0x24),&local_18);
      param_1->top = param_1->top + (local_18.bottom - local_18.top);
    }
  }
  if (*(int *)&this->field_0x28 != 0) {
    uVar1 = GetWindowLongW(*(HWND *)&this->field_0x28,-0x10);
    if ((uVar1 & 0x10000000) != 0) {
      if (param_2 != 0) {
        SendMessageW(*(HWND *)&this->field_0x28,5,0,0);
      }
      local_18.left = 0;
      local_18.top = 0;
      local_18.right = 0;
      local_18.bottom = 0;
      GetWindowRect(*(HWND *)&this->field_0x28,&local_18);
      param_1->bottom = param_1->bottom + (local_18.top - local_18.bottom);
    }
  }
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnMenuSelect
// Address: 10054ece   Size: 316 bytes
// Mangled: ?OnMenuSelect@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QAEJIIJAAH@Z
// ==========================================================================
/* public: long __thiscall WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::OnMenuSelect(unsigned int,unsigned int,long,int &) */

long __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnMenuSelect
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,uint param_1,
          uint param_2,long param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  UINT UVar5;
  WPARAM wParam;
  WCHAR *lParam;
  WCHAR local_208 [256];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_208 + 0x102);
  *param_4 = 0;
  if (*(int *)&this->field_0x28 != 0) {
    if (((short)(param_2 >> 0x10) == -1) && (param_3 == 0)) {
      lParam = (WCHAR *)0x0;
      wParam = 0;
      UVar5 = 0x409;
    }
    else {
      local_208[0] = L'\0';
      if ((param_2 >> 0x10 & 0x10) == 0) {
        UVar5 = param_2 & 0xffff;
        sVar1 = (short)param_2;
        if ((ushort)(sVar1 + 0x1000U) < 0x1f0) {
          UVar5 = ((int)(UVar5 - 0xf000) >> 4) - 0x1100U & 0xffff;
        }
        else if ((ushort)(sVar1 + 0x1ef0U) < 0x10) {
          UVar5 = 0xefda;
        }
        else if ((ushort)(sVar1 + 0x100U) < 0xfe) {
          UVar5 = 0xef1f;
        }
        iVar2 = LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,UVar5,local_208,0x100);
        iVar3 = 0;
        if (0 < iVar2) {
          do {
            if (local_208[iVar3] == L'\n') {
              if (0x1ff < (uint)(iVar3 * 2)) {
                    /* WARNING: Subroutine does not return */
                ___report_rangecheckfailure();
              }
              local_208[iVar3] = L'\0';
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar2);
        }
      }
      SendMessageW(*(HWND *)&this->field_0x28,0x409,1,0);
      lParam = local_208;
      wParam = 0x1ff;
      UVar5 = 0x40b;
    }
    SendMessageW(*(HWND *)&this->field_0x28,UVar5,wParam,(LPARAM)lParam);
  }
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_208 + 0x102));
  return lVar4;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnToolTipTextA
// Address: 10055011   Size: 155 bytes
// Mangled: ?OnToolTipTextA@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QAEJHPAUtagNMHDR@@AAH@Z
// ==========================================================================
/* public: long __thiscall WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::OnToolTipTextA(int,struct tagNMHDR *,int &) */

long __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnToolTipTextA
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,int param_1,
          tagNMHDR *param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int unaff_EDI;
  CHAR local_108 [256];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x104);
  iVar3 = 0;
  param_2[0x10] = (tagNMHDR)0x0;
  if ((param_1 != 0) && (((byte)param_2[100] & 1) == 0)) {
    local_108[0] = '\0';
    iVar1 = LoadStringA((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,param_1,local_108,0x100);
    if (0 < iVar1) {
      do {
        if (local_108[iVar3] == '\n') {
          o_strncpy_s(param_2 + 0x10,0x50,local_108 + iVar3 + 1,0xffffffff);
          ATL::AtlCrtErrorCheck(unaff_EDI);
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
      *(uint *)(param_2 + 100) = *(uint *)(param_2 + 100) | 0x8000;
    }
  }
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return lVar2;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnToolTipTextW
// Address: 100550b2   Size: 165 bytes
// Mangled: ?OnToolTipTextW@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@QAEJHPAUtagNMHDR@@AAH@Z
// ==========================================================================
/* public: long __thiscall WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::OnToolTipTextW(int,struct tagNMHDR *,int &) */

long __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::OnToolTipTextW
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,int param_1,
          tagNMHDR *param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int unaff_EDI;
  WCHAR local_208;
  undefined1 local_206 [510];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_206 + 0x202);
  *(undefined2 *)(param_2 + 0x10) = 0;
  if ((param_1 != 0) && (((byte)param_2[0xb4] & 1) == 0)) {
    local_208 = L'\0';
    iVar1 = LoadStringW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,param_1,&local_208,0x100);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        if (*(short *)(local_206 + iVar3 * 2 + -2) == 10) {
          o_wcsncpy_s(param_2 + 0x10,0x50,local_206 + iVar3 * 2,0xffffffff);
          ATL::AtlCrtErrorCheck(unaff_EDI);
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
      *(uint *)(param_2 + 0xb4) = *(uint *)(param_2 + 0xb4) | 0x8000;
    }
  }
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_206 + 0x202));
  return lVar2;
}

// ==========================================================================
// WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::ProcessWindowMessage
// Address: 1005515d   Size: 214 bytes
// Mangled: ?ProcessWindowMessage@?$CFrameWindowImplBase@VCWindow@ATL@@V?$CWinTraits@$0GMPAAAA@$0EABAA@@2@@WTL@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall WTL::CFrameWindowImplBase<class ATL::CWindow,class
   ATL::CWinTraits<114229248,262400> >::ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned
   int,long,long &,unsigned long) */

int __thiscall
WTL::CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::ProcessWindowMessage
          (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *this,
          HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,ulong param_6)

{
  long lVar1;
  uint uVar2;
  CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *local_8;
  
  if (param_6 == 0) {
    if (param_2 == 0x14) {
      if (*(int *)((int)&this->field_0x28 + 4) != 0) {
        *param_5 = 1;
        return 1;
      }
      *param_5 = 0;
    }
    else {
      if (param_2 == 0x11f) {
        local_8 = (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *)0x1;
        lVar1 = OnMenuSelect(this,(uint)this,param_3,param_4,(int *)&local_8);
        *param_5 = lVar1;
        return (uint)(local_8 !=
                     (CFrameWindowImplBase<ATL::CWindow,ATL::CWinTraits<114229248,262400>_> *)0x0);
      }
      local_8 = this;
      if (param_2 == 7) {
        if (*(int *)((int)&this->field_0x28 + 4) != 0) {
          SetFocus(*(HWND *)((int)&this->field_0x28 + 4));
        }
      }
      else {
        if (param_2 != 2) {
          if (param_2 != 0x4e) {
            return 0;
          }
          if (*(int *)(param_4 + 8) == -0x208) {
            lVar1 = OnToolTipTextA(this,param_3,(tagNMHDR *)param_4,(int *)this);
          }
          else {
            if (*(int *)(param_4 + 8) != -0x212) {
              return 0;
            }
            lVar1 = OnToolTipTextW(this,param_3,(tagNMHDR *)param_4,(int *)this);
          }
          *param_5 = lVar1;
          return 1;
        }
        uVar2 = GetWindowLongW(*(HWND *)(this->pad_0x0 + 4),-0x10);
        if ((uVar2 & 0xc0000000) == 0) {
          PostQuitMessage(1);
        }
      }
      *param_5 = 1;
    }
  }
  return 0;
}

