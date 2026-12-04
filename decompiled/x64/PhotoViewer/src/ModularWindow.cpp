// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow
#include "../types.h"

// ==========================================================================
// ModularWindow::SetCurrentSelectionInTitle
// Address: 180001584   Size: 821 bytes
// Mangled: ?SetCurrentSelectionInTitle@ModularWindow@@YAXPEAUHWND__@@PEBG11@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl ModularWindow::SetCurrentSelectionInTitle(struct HWND__ * __ptr64,unsigned short
   const * __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64) */

void __cdecl
ModularWindow::SetCurrentSelectionInTitle
          (HWND__ *param_1,ushort *param_2,ushort *param_3,ushort *param_4)

{
  LPCWSTR pWVar1;
  STRSAFE_LPWSTR pwVar2;
  uint uVar3;
  code *pcVar4;
  size_t _Size;
  BOOL BVar5;
  HRESULT HVar6;
  CAtlStringMgr *pCVar7;
  longlong lVar8;
  ushort *puVar9;
  DWORD_PTR DVar10;
  undefined4 *puVar11;
  longlong lVar12;
  LPCWSTR lpString;
  int iVar13;
  size_t *pcchNewDestLength;
  ulonglong uVar14;
  undefined1 auStackY_358 [32];
  STRSAFE_LPWSTR local_328;
  LPCWSTR local_320;
  STRSAFE_LPWSTR *local_318;
  STRSAFE_LPWSTR local_310;
  SHFILEINFOW local_308;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_358;
  BVar5 = IsWindow(param_1);
  if (BVar5 == 0) {
    return;
  }
  pCVar7 = Base::String::GetBaseStringManager();
  if (pCVar7 == (CAtlStringMgr *)0x0) {
LAB_1800018ae:
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  lVar8 = (**(code **)(*(longlong *)pCVar7 + 0x18))(pCVar7);
  local_328 = (STRSAFE_LPWSTR)(lVar8 + 0x18);
  pCVar7 = Base::String::GetBaseStringManager();
  if (pCVar7 == (CAtlStringMgr *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    goto LAB_1800018ae;
  }
  lVar8 = (**(code **)(*(longlong *)pCVar7 + 0x18))(pCVar7);
  lpString = (LPCWSTR)(lVar8 + 0x18);
  local_320 = lpString;
  memset(&local_308,0,0x2b8);
  if (param_4 != (ushort *)0x0) {
    lVar12 = 0x105;
    puVar9 = param_4;
    do {
      if (*puVar9 == 0) {
        DVar10 = SHGetFileInfoW((LPCWSTR)param_4,0x80,&local_308,0x2b8,0x210);
        if (DVar10 != 0) {
          ATL::CSimpleStringT<unsigned_short,0>::SetString
                    ((CSimpleStringT<unsigned_short,0> *)&local_328,
                     (ushort *)local_308.szDisplayName);
        }
        goto LAB_180001718;
      }
      puVar9 = puVar9 + 1;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    local_318 = &local_328;
    pcchNewDestLength = (size_t *)(ulonglong)(1U - *(int *)(local_328 + -4));
    if ((int)(*(int *)(local_328 + -6) - 0x105U | 1U - *(int *)(local_328 + -4)) < 0) {
      ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)&local_328,0x105);
    }
    local_310 = local_328;
    HVar6 = StringCopyWorkerW(local_328,0x105,pcchNewDestLength,(STRSAFE_PCNZWCH)param_4,0x104);
    if (HVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar6);
    }
    ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
              ((CSimpleStringT<unsigned_short,0> *)&local_328,-1);
  }
LAB_180001718:
  if (*(int *)(local_328 + -8) == 0) {
    if (param_3 != (ushort *)0x0) {
      lVar12 = -1;
      do {
        lVar12 = lVar12 + 1;
      } while (param_3[lVar12] != 0);
      iVar13 = (int)lVar12;
      if (iVar13 != 0) {
        uVar3 = *(uint *)(lVar8 + 8);
        uVar14 = (longlong)param_3 - (longlong)lpString >> 1;
        if ((int)(*(int *)(lVar8 + 0xc) - iVar13 | 1U - *(int *)(lVar8 + 0x10)) < 0) {
          ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                    ((CSimpleStringT<unsigned_short,0> *)&local_320,iVar13);
          lpString = local_320;
        }
        _Size = (longlong)iVar13 * 2;
        if (uVar3 < uVar14) {
          if (_Size != 0) {
            if (lpString == (LPCWSTR)0x0) goto LAB_1800017bb;
            memcpy(lpString,param_3,_Size);
          }
        }
        else if (_Size != 0) {
          if ((lpString == (LPCWSTR)0x0) || (lpString + uVar14 == (LPCWSTR)0x0)) {
LAB_1800017bb:
            puVar11 = (undefined4 *)_o__errno();
            *puVar11 = 0x16;
            _invalid_parameter_noinfo();
          }
          else {
            memmove(lpString,lpString + uVar14,_Size);
          }
        }
        if ((iVar13 < 0) || (*(int *)(lpString + -6) < iVar13)) {
          ATL::BaseAtlThrow(-0x7ff8ffa9);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        *(int *)(lpString + -8) = iVar13;
        lpString[iVar13] = L'\0';
        goto LAB_180001818;
      }
    }
    ATL::CSimpleStringT<unsigned_short,0>::Empty((CSimpleStringT<unsigned_short,0> *)&local_320);
  }
  else {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    FormatMessageW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                    *)&local_320,param_2,local_328,param_3);
  }
  lpString = local_320;
LAB_180001818:
  SetWindowTextW(param_1,lpString);
  LOCK();
  pWVar1 = lpString + -4;
  iVar13 = *(int *)pWVar1;
  *(int *)pWVar1 = *(int *)pWVar1 + -1;
  UNLOCK();
  if (iVar13 < 2) {
    (**(code **)(**(longlong **)(lpString + -0xc) + 8))();
  }
  LOCK();
  pwVar2 = local_328 + -4;
  iVar13 = *(int *)pwVar2;
  *(int *)pwVar2 = *(int *)pwVar2 + -1;
  UNLOCK();
  if (iVar13 < 2) {
    (**(code **)(**(longlong **)(local_328 + -0xc) + 8))();
  }
  return;
}

// ==========================================================================
// ModularWindow::GetMRUDisplayName
// Address: 18006f0a8   Size: 272 bytes
// Mangled: ?GetMRUDisplayName@ModularWindow@@YA_NPEAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl ModularWindow::GetMRUDisplayName(class Base::String * __ptr64) */

bool __cdecl ModularWindow::GetMRUDisplayName(String *param_1)

{
  HRESULT HVar1;
  int iVar2;
  longlong *local_res10;
  undefined8 *local_res18 [2];
  VARIANTARG local_28;
  
  local_res18[0] = (undefined8 *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_PublishDropTarget,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_00000122_0000_0000_c000_000000000046,local_res18);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  local_res10 = (longlong *)0x0;
  iVar2 = (**(code **)*local_res18[0])
                    (local_res18[0],&_GUID_55272a00_42cb_11ce_8135_00aa004bb851,&local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  VariantInit(&local_28);
  iVar2 = (**(code **)(*local_res10 + 0x18))(local_res10,L"MruName",&local_28,0);
  if (iVar2 < 0) {
    VariantClear(&local_28);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res10);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
  }
  else {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)param_1,(ushort *)local_28.n1.decVal.u2);
    VariantClear(&local_28);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res10);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
  }
  return iVar2 >= 0;
}

// ==========================================================================
// ModularWindow::GetOPWIconIndex
// Address: 18006f1cc   Size: 273 bytes
// Mangled: ?GetOPWIconIndex@ModularWindow@@YA_NPEAHPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl ModularWindow::GetOPWIconIndex(int * __ptr64,unsigned short const * __ptr64) */

bool __cdecl ModularWindow::GetOPWIconIndex(int *param_1,ushort *param_2)

{
  HRESULT HVar1;
  int iVar2;
  longlong *local_res18;
  undefined8 *local_res20;
  VARIANTARG local_28;
  
  local_res20 = (undefined8 *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_PublishDropTarget,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_00000122_0000_0000_c000_000000000046,&local_res20);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  local_res18 = (longlong *)0x0;
  iVar2 = (**(code **)*local_res20)
                    (local_res20,&_GUID_55272a00_42cb_11ce_8135_00aa004bb851,&local_res18);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  VariantInit(&local_28);
  iVar2 = (**(code **)(*local_res18 + 0x18))(local_res18,param_2,&local_28,0);
  if (iVar2 < 0) {
    VariantClear(&local_28);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res20);
  }
  else {
    *param_1 = local_28.n1._8_4_;
    VariantClear(&local_28);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res20);
  }
  return iVar2 >= 0;
}

// ==========================================================================
// ModularWindow::InsertMenuItemHelper
// Address: 18006f418   Size: 189 bytes
// Mangled: ?InsertMenuItemHelper@ModularWindow@@YAXPEAUHMENU__@@II_N@Z
// ==========================================================================
/* void __cdecl ModularWindow::InsertMenuItemHelper(struct HMENU__ * __ptr64,unsigned int,unsigned
   int,bool) */

void __cdecl
ModularWindow::InsertMenuItemHelper(HMENU__ *param_1,uint param_2,uint param_3,bool param_4)

{
  CAtlStringMgr *pCVar1;
  LPWSTR local_68 [2];
  MENUITEMINFOW local_58;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)local_68,(IAtlStringMgr *)pCVar1);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_68,0x36bd);
  memset(&local_58,0,0x50);
  local_58.cbSize = 0x50;
  local_58.wID = 0xea67;
  local_58.dwTypeData = local_68[0];
  local_58.fMask = 0x43;
  local_58.fState = ~-(uint)param_4 & 3;
  InsertMenuItemW(param_1,0xea67,0,&local_58);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_68);
  return;
}

// ==========================================================================
// ModularWindow::InsertSubMenuItemHelper
// Address: 18006f4ec   Size: 212 bytes
// Mangled: ?InsertSubMenuItemHelper@ModularWindow@@YAXPEAUHMENU__@@0II_N@Z
// ==========================================================================
/* void __cdecl ModularWindow::InsertSubMenuItemHelper(struct HMENU__ * __ptr64,struct HMENU__ *
   __ptr64,unsigned int,unsigned int,bool) */

void __cdecl
ModularWindow::InsertSubMenuItemHelper
          (HMENU__ *param_1,HMENU__ *param_2,uint param_3,uint param_4,bool param_5)

{
  CAtlStringMgr *pCVar1;
  LPWSTR local_78 [2];
  MENUITEMINFOW local_68;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)local_78,(IAtlStringMgr *)pCVar1);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_78,param_4);
  memset(&local_68,0,0x50);
  local_68.cbSize = 0x50;
  local_68.dwTypeData = local_78[0];
  local_68.fMask = 0x47;
  local_68.fState = ~-(uint)param_5 & 3;
  local_68.wID = param_3;
  local_68.hSubMenu = param_2;
  InsertMenuItemW(param_1,param_3,0,&local_68);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_78);
  return;
}

// ==========================================================================
// ModularWindow::DeleteMenuItem
// Address: 180071dcc   Size: 42 bytes
// Mangled: ?DeleteMenuItem@ModularWindow@@YAHPEAUHMENU__@@H@Z
// ==========================================================================
/* int __cdecl ModularWindow::DeleteMenuItem(struct HMENU__ * __ptr64,int) */

int __cdecl ModularWindow::DeleteMenuItem(HMENU__ *param_1,int param_2)

{
  int iVar1;
  
  DeleteMenu(param_1,param_2,0x400);
                    /* WARNING: Could not recover jumptable at 0x000180071def. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetMenuItemCount(param_1);
  return iVar1;
}

// ==========================================================================
// ModularWindow::DisplayPropertiesForSelection
// Address: 1800721ac   Size: 707 bytes
// Mangled: ?DisplayPropertiesForSelection@ModularWindow@@YAXPEAUIModularWindowClient@@PEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow::DisplayPropertiesForSelection(struct IModularWindowClient *
   __ptr64,struct HWND__ * __ptr64) */

void __cdecl
ModularWindow::DisplayPropertiesForSelection(IModularWindowClient *param_1,HWND__ *param_2)

{
  code *pcVar1;
  HGLOBAL hMem;
  _union_2284 _Var2;
  int iVar3;
  UINT UVar4;
  HRESULT HVar5;
  longlong *local_res8 [2];
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_b8;
  LPCITEMIDLIST local_b0;
  int *local_a8;
  HGLOBAL pvStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  STGMEDIUM local_78;
  undefined8 local_60;
  HWND__ *local_58;
  char *local_50;
  char *local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 local_34;
  undefined4 local_2c;
  
  if (param_1 == (IModularWindowClient *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_res8[0] = (longlong *)0x0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res8,1);
  if (iVar3 != -0x7ffcfffe) {
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    local_78.tymed = 0;
    local_78._4_4_ = 0;
    local_78.u.hBitmap = (HBITMAP)0x0;
    local_78.pUnkForRelease = (IUnknown *)0x0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    UVar4 = RegisterClipboardFormatW(L"Shell IDList Array");
    local_98 = CONCAT62(local_98._2_6_,(short)UVar4);
    if ((short)UVar4 == 0) {
      Base::ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    local_88 = 0xffffffff00000001;
    uStack_80 = CONCAT44(uStack_80._4_4_,1);
    iVar3 = (**(code **)(*local_res8[0] + 0x18))(local_res8[0],&local_98,&local_78);
    _Var2.hMetaFilePict = local_78.u.hMetaFilePict;
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    local_a8 = (int *)0x0;
    pvStack_a0 = (HGLOBAL)0x0;
    if (local_78.u.hBitmap != (HBITMAP)0x0) {
      local_a8 = GlobalLock(local_78.u.hGlobal);
      if (local_a8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fffbffb);
      }
      pvStack_a0 = _Var2.hGlobal;
    }
    hMem = pvStack_a0;
    if (*local_a8 != 0) {
      local_b0 = (LPCITEMIDLIST)0x0;
      local_b8 = (longlong *)0x0;
      HVar5 = SHBindToParent((LPCITEMIDLIST)((ulonglong)(uint)local_a8[2] + (longlong)local_a8),
                             (IID *)&_GUID_000214e6_0000_0000_c000_000000000046,&local_b8,&local_b0)
      ;
      if (HVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(HVar5);
      }
      local_res18 = (longlong *)0x0;
      iVar3 = (**(code **)(*local_b8 + 0x50))
                        (local_b8,param_2,1,&local_b0,&IID_IContextMenu,0,&local_res18);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      local_res20 = (longlong *)0x0;
      if (local_res18 != (longlong *)0x0) {
        (**(code **)*local_res18)
                  (local_res18,&_GUID_000214e8_0000_0000_c000_000000000046,&local_res20);
      }
      if (local_res20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fffbffe);
      }
      iVar3 = (**(code **)(*local_res20 + 0x18))(local_res20,0,local_res8[0],0);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x70))(param_1);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      local_60 = 0x38;
      local_40 = 0;
      local_34 = 0;
      local_2c = 0;
      local_50 = "properties";
      local_48 = "Details";
      local_38 = 1;
      local_58 = param_2;
      iVar3 = (**(code **)(*local_res18 + 0x20))(local_res18,&local_60);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res20);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res18);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_b8);
    }
    GlobalUnlock(hMem);
    ReleaseStgMedium(&local_78);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res8);
  return;
}

// ==========================================================================
// ModularWindow::DropSelectionToDefaultBurner
// Address: 1800724b4   Size: 597 bytes
// Mangled: ?DropSelectionToDefaultBurner@ModularWindow@@YAXPEAUIModularWindowClient@@PEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow::DropSelectionToDefaultBurner(struct IModularWindowClient *
   __ptr64,struct HWND__ * __ptr64) */

void __cdecl
ModularWindow::DropSelectionToDefaultBurner(IModularWindowClient *param_1,HWND__ *param_2)

{
  ushort *puVar1;
  bool bVar2;
  HRESULT HVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ushort *in_R8;
  undefined1 auStackY_88 [32];
  int in_stack_ffffffffffffff98;
  ushort *in_stack_ffffffffffffffa0;
  IDataObject *local_58;
  LPITEMIDLIST local_50;
  IDropTarget *local_48;
  longlong *local_40;
  longlong *local_38;
  ResourceString local_30 [8];
  ResourceString local_28 [8];
  undefined1 local_20 [8];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_88;
  if (param_1 == (IModularWindowClient *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_50 = (LPITEMIDLIST)0x0;
  bVar2 = HaveDefaultBurner();
  if (bVar2) {
    local_58 = (IDataObject *)0x0;
    iVar4 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_58,1);
    if (iVar4 == -0x7ffcfffe) {
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_58);
    }
    else {
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      local_38 = (longlong *)0x0;
      HVar3 = CoCreateInstance((IID *)&CLSID_CDBurn,(LPUNKNOWN)0x0,0x17,
                               (IID *)&_GUID_3d73a659_e5d0_4d42_afc0_5121ba425c8d,&local_38);
      if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(HVar3);
      }
      iVar4 = (**(code **)(*local_38 + 0x18))(local_38,local_20,4);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      iVar4 = SHParseDisplayName(local_20,0,&local_50,0);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      local_40 = (longlong *)0x0;
      iVar4 = SHBindToObject(0,local_50,0,&_GUID_000214e6_0000_0000_c000_000000000046);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      local_48 = (IDropTarget *)0x0;
      uVar6 = 0x80092e30;
      iVar4 = (**(code **)(*local_40 + 0x40))
                        (local_40,param_2,&_GUID_00000122_0000_0000_c000_000000000046,&local_48);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      iVar4 = (**(code **)(*(longlong *)param_1 + 0x70))(param_1);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar4);
      }
      SimulateDrop(local_48,local_58,uVar6);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_48);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_40);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_38);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_58);
      ILFree(local_50);
    }
  }
  else {
    puVar5 = (undefined8 *)Base::ResourceString::ResourceString(local_28,0x1b66);
    puVar1 = (ushort *)*puVar5;
    puVar5 = (undefined8 *)Base::ResourceString::ResourceString(local_30,0x1b65);
    UIControls::TaskDialogBox
              ((ushort *)*puVar5,puVar1,in_R8,param_2,in_stack_ffffffffffffff98,
               in_stack_ffffffffffffffa0);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_30);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_28);
  }
  return;
}

// ==========================================================================
// ModularWindow::DuplicateSelection
// Address: 18007273c   Size: 770 bytes
// Mangled: ?DuplicateSelection@ModularWindow@@YAXPEAUIModularWindowClient@@PEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow::DuplicateSelection(struct IModularWindowClient * __ptr64,struct
   HWND__ * __ptr64) */

void __cdecl ModularWindow::DuplicateSelection(IModularWindowClient *param_1,HWND__ *param_2)

{
  int iVar1;
  long lVar2;
  BOOL BVar3;
  ushort *puVar4;
  Path *this;
  LPWSTR pWVar5;
  CAtlStringMgr *pCVar6;
  ulonglong uVar7;
  LPCWSTR lpExistingFileName;
  longlong local_res8 [2];
  LPCWSTR local_res18;
  Path local_res20 [8];
  LPCWSTR local_108;
  IDataObject *local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  HDropData local_e8;
  undefined4 local_b8 [2];
  HWND__ *local_b0;
  undefined8 local_a0;
  undefined4 local_8c;
  LPCWSTR local_88;
  undefined4 local_80;
  undefined8 local_60;
  undefined4 local_58;
  ushort *local_50;
  
  if (param_1 == (IModularWindowClient *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  memset(local_b8,0,0x98);
  local_b8[0] = 0x98;
  local_b0 = param_2;
  Base::ResourceString::ResourceString((ResourceString *)&local_f0,0x1b69);
  local_60 = local_f0;
  local_100 = (IDataObject *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_100,1);
  if (iVar1 != -0x7ffcfffe) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    DragDrop::HDropData::HDropData(&local_e8);
    lVar2 = DragDrop::HDropData::GetFromDataObject(&local_e8,local_100);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar2);
    }
    puVar4 = DragDrop::HDropData::WszFiles(&local_e8);
    Base::Path::Path((Path *)&local_108,puVar4);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_res18,(String *)&local_108);
    this = Base::Path::StripPath((Path *)&local_res18);
    Base::Path::AppendExtraNull(this);
    if ((int)(*(int *)(local_res18 + -6) - 0x105U | 1U - *(int *)(local_res18 + -4)) < 0) {
      ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)&local_res18,0x105);
    }
    local_88 = local_res18;
    ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
              ((CSimpleStringT<unsigned_short,0> *)&local_res18,-1);
    local_80 = 0x105;
    pWVar5 = PathFindExtensionW(local_108);
    Base::Path::Path(local_res20,(ushort *)pWVar5);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    MakeLower((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)local_res20);
    Base::Path::AppendExtraNull(local_res20);
    local_50 = ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
                         ((CSimpleStringT<unsigned_short,0> *)local_res20);
    local_50 = local_50 + 1;
    ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
              ((CSimpleStringT<unsigned_short,0> *)local_res20,-1);
    pCVar6 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)local_res8,(IAtlStringMgr *)pCVar6);
    GetTargetDirectoryForDuplicate((Path *)&local_108,(Path *)local_res8);
    if ((int)(*(int *)(local_res8[0] + -0xc) - 0x104U | 1U - *(int *)(local_res8[0] + -8)) < 0) {
      ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
                ((CSimpleStringT<unsigned_short,0> *)local_res8,0x104);
    }
    ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
              ((CSimpleStringT<unsigned_short,0> *)local_res8,-1);
    local_58 = 0x802;
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x70))(param_1);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    local_8c = 0;
    pCVar6 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)&local_f8,(IAtlStringMgr *)pCVar6);
    GetFilterStringForDuplicate((Path *)&local_108,(String *)&local_f8);
    local_a0 = local_f8;
    uVar7 = IsolationAwareGetSaveFileNameW((tagOFNW *)local_b8);
    if ((int)uVar7 != 0) {
      puVar4 = DragDrop::HDropData::WszFiles(&local_e8);
      DuplicateEncryptionInfoFile(puVar4,local_88,2,0x80,0);
      lpExistingFileName = (LPCWSTR)DragDrop::HDropData::WszFiles(&local_e8);
      BVar3 = CopyFileW(lpExistingFileName,local_88,0);
      if (BVar3 == 0) {
        Base::ThrowLastError();
      }
    }
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_f8);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res8);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res20);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res18);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_108);
    DragDrop::HDropData::~HDropData(&local_e8);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_100);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_f0);
  return;
}

// ==========================================================================
// ModularWindow::GetFilterStringForDuplicate
// Address: 180072afc   Size: 412 bytes
// Mangled: ?GetFilterStringForDuplicate@ModularWindow@@YAXAEBVPath@Base@@PEAVString@3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow::GetFilterStringForDuplicate(class Base::Path const & __ptr64,class
   Base::String * __ptr64) */

void __cdecl ModularWindow::GetFilterStringForDuplicate(Path *param_1,String *param_2)

{
  ushort *puVar1;
  bool bVar2;
  HRESULT HVar3;
  int iVar4;
  CAtlStringMgr *pCVar5;
  LPWSTR pWVar6;
  ushort uVar7;
  ushort uVar8;
  longlong *local_res8;
  ushort *local_res18;
  longlong *local_res20;
  undefined8 local_38;
  ushort *puStack_30;
  undefined8 local_28;
  
  local_res20 = (longlong *)0x0;
  local_res8 = (longlong *)0x0;
  HVar3 = SHCreateItemFromParsingName
                    (*(PCWSTR *)param_1,(IBindCtx *)0x0,
                     (IID *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,&local_res8);
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar3);
  }
  iVar4 = (**(code **)(*local_res8 + 0x40))
                    (local_res8,0,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&local_res20);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res8);
  local_38 = 0;
  puStack_30 = (ushort *)0x0;
  local_28 = 0;
  iVar4 = (**(code **)(*local_res20 + 0x28))(local_res20,&PKEY_ItemTypeText,&local_38);
  puVar1 = puStack_30;
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res8,(IAtlStringMgr *)pCVar5);
  bVar2 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          CheckImplicitLoad((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)&local_res8,puVar1);
  if (!bVar2) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&local_res8,puVar1);
  }
  PropVariantClear((PROPVARIANT *)&local_38);
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)param_2,
             (CSimpleStringT<unsigned_short,0> *)&local_res8);
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)param_2,(ushort *)L"$");
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)param_2,(ushort *)L"*");
  pWVar6 = PathFindExtensionW(*(LPCWSTR *)param_1);
  Base::Path::Path((Path *)&local_res18,(ushort *)pWVar6);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  MakeLower((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
             *)&local_res18);
  uVar8 = (ushort)*(int *)(local_res18 + -8);
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)param_2,local_res18,*(int *)(local_res18 + -8));
  uVar7 = 0x41b8;
  ATL::CSimpleStringT<unsigned_short,0>::Append
            ((CSimpleStringT<unsigned_short,0> *)param_2,(ushort *)L"$");
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Replace((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *)param_2,uVar7,uVar8);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res18);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res8);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  return;
}

// ==========================================================================
// ModularWindow::GetTargetDirectoryForDuplicate
// Address: 180072d4c   Size: 187 bytes
// Mangled: ?GetTargetDirectoryForDuplicate@ModularWindow@@YAXAEBVPath@Base@@PEAV23@@Z
// ==========================================================================
/* void __cdecl ModularWindow::GetTargetDirectoryForDuplicate(class Base::Path const & __ptr64,class
   Base::Path * __ptr64) */

void __cdecl ModularWindow::GetTargetDirectoryForDuplicate(Path *param_1,Path *param_2)

{
  bool bVar1;
  long lVar2;
  bool local_res18 [8];
  ushort *local_res20;
  
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&local_res20,(String *)param_1);
  Base::Path::RemoveFileSpec((Path *)&local_res20);
  local_res18[0] = true;
  lVar2 = SupportedFileTypes::IsDirectoryOrParentHiddenOrSystem(local_res20,local_res18);
  if ((-1 < lVar2) && (local_res18[0] == false)) {
    bVar1 = SupportedFileTypes::IsSystemFolderOrParent(local_res20);
    if (!bVar1) {
      ATL::CSimpleStringT<unsigned_short,0>::operator=
                ((CSimpleStringT<unsigned_short,0> *)param_2,
                 (CSimpleStringT<unsigned_short,0> *)&local_res20);
      goto LAB_180072df2;
    }
  }
  if ((int)(*(int *)(*(longlong *)param_2 + -0xc) - 0x104U |
           1U - *(int *)(*(longlong *)param_2 + -8)) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)param_2,0x104);
  }
  SHGetSpecialFolderPathW((HWND)0x0,*(LPWSTR *)param_2,0x27,0);
  ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
            ((CSimpleStringT<unsigned_short,0> *)param_2,-1);
LAB_180072df2:
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res20);
  return;
}

// ==========================================================================
// ModularWindow::HaveDefaultBurner
// Address: 180072e10   Size: 110 bytes
// Mangled: ?HaveDefaultBurner@ModularWindow@@YA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl ModularWindow::HaveDefaultBurner(void) */

bool __cdecl ModularWindow::HaveDefaultBurner(void)

{
  HRESULT HVar1;
  bool bVar2;
  int local_res8 [2];
  longlong *local_res10 [3];
  
  local_res8[0] = 0;
  local_res10[0] = (longlong *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_CDBurn,(LPUNKNOWN)0x0,0x17,
                           (IID *)&_GUID_3d73a659_e5d0_4d42_afc0_5121ba425c8d,local_res10);
  if (-1 < HVar1) {
    (**(code **)(*local_res10[0] + 0x28))(local_res10[0],local_res8);
  }
  bVar2 = local_res8[0] != 0;
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res10);
  return bVar2;
}

// ==========================================================================
// ModularWindow::LoadInProcessDll
// Address: 180072e88   Size: 219 bytes
// Mangled: ?LoadInProcessDll@ModularWindow@@YAXAEBU_GUID@@PEAUIModularWindowClient@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow::LoadInProcessDll(struct _GUID const & __ptr64,struct
   IModularWindowClient * __ptr64) */

void __cdecl ModularWindow::LoadInProcessDll(_GUID *param_1,IModularWindowClient *param_2)

{
  int iVar1;
  HRESULT HVar2;
  ulong uVar3;
  IDataObject *local_res10;
  IDropTarget *local_res18 [2];
  
  if (param_2 == (IModularWindowClient *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_res10 = (IDataObject *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_2 + 0x68))(param_2,&local_res10,1);
  if (iVar1 != -0x7ffcfffe) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    iVar1 = (**(code **)(*(longlong *)param_2 + 0x70))(param_2);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    local_res18[0] = (IDropTarget *)0x0;
    uVar3 = 1;
    HVar2 = CoCreateInstance(param_1,(LPUNKNOWN)0x0,1,(IID *)&IID_IDropTarget,local_res18);
    if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar2);
    }
    SimulateDrop(local_res18[0],local_res10,uVar3);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res10);
  return;
}

// ==========================================================================
// ModularWindow::OrderPrintSelectionOnline
// Address: 180072fe8   Size: 354 bytes
// Mangled: ?OrderPrintSelectionOnline@ModularWindow@@YAXPEAUIModularWindowClient@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow::OrderPrintSelectionOnline(struct IModularWindowClient * __ptr64,bool)
    */

void __cdecl ModularWindow::OrderPrintSelectionOnline(IModularWindowClient *param_1,bool param_2)

{
  int iVar1;
  HRESULT HVar2;
  ulong uVar3;
  IDropTarget *local_res8 [2];
  IDataObject *local_res18;
  longlong *local_res20;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (param_1 == (IModularWindowClient *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_res18 = (IDataObject *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_res18,1);
  if (iVar1 != -0x7ffcfffe) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    local_res8[0] = (IDropTarget *)0x0;
    uVar3 = 1;
    HVar2 = CoCreateInstance((IID *)&CLSID_PublishDropTarget,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_00000122_0000_0000_c000_000000000046,local_res8);
    if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar2);
    }
    if (param_2) {
      local_res20 = (longlong *)0x0;
      if (local_res8[0] != (IDropTarget *)0x0) {
        (*(code *)**(undefined8 **)local_res8[0])
                  (local_res8[0],&_GUID_55272a00_42cb_11ce_8135_00aa004bb851,&local_res20);
      }
      if (local_res20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fffbffe);
      }
      local_28 = 0;
      local_38 = 0xb;
      uStack_30 = 0xffff;
      uVar3 = (ulong)&local_38;
      iVar1 = (**(code **)(*local_res20 + 0x20))(0,L"UseMRU");
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res20);
    }
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x70))(param_1);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    SimulateDrop(local_res8[0],local_res18,uVar3);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res18);
  return;
}

// ==========================================================================
// ModularWindow::SetSelectionAsDesktopWallpaper
// Address: 180073274   Size: 374 bytes
// Mangled: ?SetSelectionAsDesktopWallpaper@ModularWindow@@YAXPEAUIModularWindowClient@@PEAUHWND__@@PEBGAEBVSupportedFileTypes@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow::SetSelectionAsDesktopWallpaper(struct IModularWindowClient *
   __ptr64,struct HWND__ * __ptr64,unsigned short const * __ptr64,class SupportedFileTypes const &
   __ptr64) */

void __cdecl
ModularWindow::SetSelectionAsDesktopWallpaper
          (IModularWindowClient *param_1,HWND__ *param_2,ushort *param_3,SupportedFileTypes *param_4
          )

{
  bool bVar1;
  int iVar2;
  HCURSOR hCursor;
  HCURSOR hCursor_00;
  CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
  *pCVar3;
  CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *pCVar4;
  ushort *local_res8;
  IDataObject *local_58;
  HCURSOR local_50;
  CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> local_48;
  undefined4 local_30;
  
  if (param_1 == (IModularWindowClient *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_58 = (IDataObject *)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_58,1);
  if (iVar2 != -0x7ffcfffe) {
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    pCVar4 = (CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_> *)&DAT_00007f02;
    hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f02);
    if (hCursor == (HCURSOR)0x0) {
      hCursor_00 = (HCURSOR)0x0;
      local_50 = (HCURSOR)0x0;
    }
    else {
      hCursor_00 = GetCursor();
      local_50 = hCursor_00;
      SetCursor(hCursor);
    }
    iVar2 = (**(code **)(*(longlong *)param_1 + 0x70))(param_1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_48.pad_0x0 = (undefined1  [8])0x0;
    local_48.field_0x8 = 0;
    local_48.field_0x10 = 0;
    local_30 = 0;
    DragDrop::GetPathsFromDataObject(local_58,pCVar4,&local_48);
    pCVar3 = ATL::
             CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
             ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                           *)&local_48,0);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_res8,(String *)pCVar3);
    bVar1 = Base::Path::FileExists((Path *)&local_res8);
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    SetSelectionAsDesktopWallpaper(local_res8,param_2,param_3,param_4);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res8);
    ATL::CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>::
    ~CAtlArray<Base::Path,ATL::CElementTraits<Base::Path>_>(&local_48);
    if (hCursor_00 != (HCURSOR)0x0) {
      SetCursor(hCursor_00);
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_58);
  return;
}

// ==========================================================================
// ModularWindow::SetSelectionAsDesktopWallpaper
// Address: 18007340c   Size: 105 bytes
// Mangled: ?SetSelectionAsDesktopWallpaper@ModularWindow@@YAXPEAUIUnknown@@PEAUHWND__@@PEBG@Z
// ==========================================================================
/* void __cdecl ModularWindow::SetSelectionAsDesktopWallpaper(struct IUnknown * __ptr64,struct
   HWND__ * __ptr64,unsigned short const * __ptr64) */

void __cdecl
ModularWindow::SetSelectionAsDesktopWallpaper(IUnknown *param_1,HWND__ *param_2,ushort *param_3)

{
  CAtlStringMgr *pCVar1;
  CSimpleStringT<unsigned_short,0> local_res8 [8];
  HWND__ *local_res10;
  ushort *local_res18;
  
  local_res10 = param_2;
  local_res18 = param_3;
  if (param_1 == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            (local_res8,(IAtlStringMgr *)pCVar1);
  ModularWindowPrivate::GetDesktopWallpaperPath((Path *)local_res8,SUB81(pCVar1,0));
  CodecUtil::SetGraphAsDesktopWallpaper(param_1,(Path *)local_res8);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res8);
  return;
}

// ==========================================================================
// ModularWindow::SetSelectionAsDesktopWallpaper
// Address: 180073484   Size: 124 bytes
// Mangled: ?SetSelectionAsDesktopWallpaper@ModularWindow@@YAXPEBGPEAUHWND__@@0AEBVSupportedFileTypes@@@Z
// ==========================================================================
/* void __cdecl ModularWindow::SetSelectionAsDesktopWallpaper(unsigned short const * __ptr64,struct
   HWND__ * __ptr64,unsigned short const * __ptr64,class SupportedFileTypes const & __ptr64) */

void __cdecl
ModularWindow::SetSelectionAsDesktopWallpaper
          (ushort *param_1,HWND__ *param_2,ushort *param_3,SupportedFileTypes *param_4)

{
  CAtlStringMgr *pCVar1;
  CSimpleStringT<unsigned_short,0> local_28 [8];
  Path local_20 [24];
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            (local_28,(IAtlStringMgr *)pCVar1);
  ModularWindowPrivate::GetDesktopWallpaperPath((Path *)local_28,SUB81(pCVar1,0));
  Base::Path::Path(local_20,param_1);
  CodecUtil::SetImageAsDesktopWallpaper(local_20,(Path *)local_28);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_20);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_28);
  return;
}

// ==========================================================================
// ModularWindow::SimulateDrop
// Address: 180073508   Size: 132 bytes
// Mangled: ?SimulateDrop@ModularWindow@@YAXPEAUIDropTarget@@PEAUIDataObject@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow::SimulateDrop(struct IDropTarget * __ptr64,struct IDataObject *
   __ptr64,unsigned long) */

void __cdecl ModularWindow::SimulateDrop(IDropTarget *param_1,IDataObject *param_2,ulong param_3)

{
  int iVar1;
  undefined4 local_res18 [4];
  
  local_res18[0] = 7;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,param_2,1,0,local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,param_2,1,0,local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

