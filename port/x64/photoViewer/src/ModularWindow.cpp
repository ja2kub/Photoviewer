// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow
#include "../types.h"

// ==========================================================================
// ModularWindow__SetCurrentSelectionInTitle
// Address: 180001584   Size: 821 bytes
// Mangled: ?SetCurrentSelectionInTitle@ModularWindow@@YAXPEAUHWND__@@PEBG11@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl ModularWindow__SetCurrentSelectionInTitle(struct HWND__ * __ptr64,unsigned short
   const * __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64) */

void __cdecl
ModularWindow__SetCurrentSelectionInTitle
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
  undefined1 auStackY_358[32];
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
  pCVar7 = Base__String__GetBaseStringManager();
  if (pCVar7 == (CAtlStringMgr *)0x0) {
LAB_1800018ae:
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar4 = (code *)swi(3);
    (((code *)pcVar4))();
    return;
  }
  lVar8 = (**(code **)(*(longlong *)pCVar7 + 0x18))(pCVar7);
  local_328 = (STRSAFE_LPWSTR)(lVar8 + 0x18);
  pCVar7 = Base__String__GetBaseStringManager();
  if (pCVar7 == (CAtlStringMgr *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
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
          ATL__CSimpleStringT__unsigned_short_0__SetString
                    ((CSimpleStringT__unsigned_short_0 *)&local_328,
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
      ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)&local_328,0x105);
    }
    local_310 = local_328;
    HVar6 = StringCopyWorkerW(local_328,0x105,pcchNewDestLength,(STRSAFE_PCNZWCH)param_4,0x104);
    if (HVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar6);
    }
    ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
              ((CSimpleStringT__unsigned_short_0 *)&local_328,-1);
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
          ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                    ((CSimpleStringT__unsigned_short_0 *)&local_320,iVar13);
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
          ATL__BaseAtlThrow(-0x7ff8ffa9);
          pcVar4 = (code *)swi(3);
          (((code *)pcVar4))();
          return;
        }
        *(int *)(lpString + -8) = iVar13;
        lpString[iVar13] = L'\0';
        goto LAB_180001818;
      }
    }
    ATL__CSimpleStringT__unsigned_short_0__Empty((CSimpleStringT__unsigned_short_0 *)&local_320);
  }
  else {
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatMessageW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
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
    (**(code **)(**(longlong **)(lpString + -0xc) + 8))(*(void **)((lpString + -0xc)), (void *)(lpString + -0xc));
  }
  LOCK();
  pwVar2 = local_328 + -4;
  iVar13 = *(int *)pwVar2;
  *(int *)pwVar2 = *(int *)pwVar2 + -1;
  UNLOCK();
  if (iVar13 < 2) {
    (**(code **)(**(longlong **)(local_328 + -0xc) + 8))(*(void **)((local_328 + -0xc)), (void *)(local_328 + -0xc));
  }
  return;
}

// ==========================================================================
// ModularWindow__GetMRUDisplayName
// Address: 18006f0a8   Size: 272 bytes
// Mangled: ?GetMRUDisplayName@ModularWindow@@YA_NPEAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl ModularWindow__GetMRUDisplayName(class Base__String * __ptr64) */

bool __cdecl ModularWindow__GetMRUDisplayName(String *param_1)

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
    Base__Throw(HVar1);
  }
  local_res10 = (longlong *)0x0;
  iVar2 = (**(code **)*local_res18[0])
                    (local_res18[0],&_GUID_55272a00_42cb_11ce_8135_00aa004bb851,&local_res10);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  VariantInit(&local_28);
  iVar2 = (**(code **)(*local_res10 + 0x18))(local_res10,L"MruName",&local_28,0);
  if (iVar2 < 0) {
    VariantClear(&local_28);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res18);
  }
  else {
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)param_1,GhidraCast<ushort*>(local_28.n1.decVal.u2));
    VariantClear(&local_28);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res18);
  }
  return iVar2 >= 0;
}

// ==========================================================================
// ModularWindow__GetOPWIconIndex
// Address: 18006f1cc   Size: 273 bytes
// Mangled: ?GetOPWIconIndex@ModularWindow@@YA_NPEAHPEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl ModularWindow__GetOPWIconIndex(int * __ptr64,unsigned short const * __ptr64) */

bool __cdecl ModularWindow__GetOPWIconIndex(int *param_1,ushort *param_2)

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
    Base__Throw(HVar1);
  }
  local_res18 = (longlong *)0x0;
  iVar2 = (**(code **)*local_res20)
                    (local_res20,&_GUID_55272a00_42cb_11ce_8135_00aa004bb851,&local_res18);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  VariantInit(&local_28);
  iVar2 = (**(code **)(*local_res18 + 0x18))(local_res18,param_2,&local_28,0);
  if (iVar2 < 0) {
    VariantClear(&local_28);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
  }
  else {
    *param_1 = GhidraSub((void *)&(local_28.n1), 8, 4);
    VariantClear(&local_28);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
  }
  return iVar2 >= 0;
}

// ==========================================================================
// ModularWindow__InsertMenuItemHelper
// Address: 18006f418   Size: 189 bytes
// Mangled: ?InsertMenuItemHelper@ModularWindow@@YAXPEAUHMENU__@@II_N@Z
// ==========================================================================
/* void __cdecl ModularWindow__InsertMenuItemHelper(struct HMENU__ * __ptr64,unsigned int,unsigned
   int,bool) */

void __cdecl
ModularWindow__InsertMenuItemHelper(HMENU__ *param_1,uint param_2,uint param_3,bool param_4)

{
  CAtlStringMgr *pCVar1;
  LPWSTR local_68 [2];
  MENUITEMINFOW local_58;
  
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)local_68,(IAtlStringMgr *)pCVar1);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_68,0x36bd);
  memset(&local_58,0,0x50);
  local_58.cbSize = 0x50;
  local_58.wID = 0xea67;
  local_58.dwTypeData = local_68[0];
  local_58.fMask = 0x43;
  local_58.fState = ~-(uint)param_4 & 3;
  InsertMenuItemW(param_1,0xea67,0,&local_58);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_68);
  return;
}

// ==========================================================================
// ModularWindow__InsertSubMenuItemHelper
// Address: 18006f4ec   Size: 212 bytes
// Mangled: ?InsertSubMenuItemHelper@ModularWindow@@YAXPEAUHMENU__@@0II_N@Z
// ==========================================================================
/* void __cdecl ModularWindow__InsertSubMenuItemHelper(struct HMENU__ * __ptr64,struct HMENU__ *
   __ptr64,unsigned int,unsigned int,bool) */

void __cdecl
ModularWindow__InsertSubMenuItemHelper
          (HMENU__ *param_1,HMENU__ *param_2,uint param_3,uint param_4,bool param_5)

{
  CAtlStringMgr *pCVar1;
  LPWSTR local_78 [2];
  MENUITEMINFOW local_68;
  
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)local_78,(IAtlStringMgr *)pCVar1);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_78,param_4);
  memset(&local_68,0,0x50);
  local_68.cbSize = 0x50;
  local_68.dwTypeData = local_78[0];
  local_68.fMask = 0x47;
  local_68.fState = ~-(uint)param_5 & 3;
  local_68.wID = param_3;
  local_68.hSubMenu = param_2;
  InsertMenuItemW(param_1,param_3,0,&local_68);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_78);
  return;
}

// ==========================================================================
// ModularWindow__DisplayPropertiesForSelection
// Address: 1800721ac   Size: 707 bytes
// Mangled: ?DisplayPropertiesForSelection@ModularWindow@@YAXPEAUIModularWindowClient@@PEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow__DisplayPropertiesForSelection(struct IModularWindowClient *
   __ptr64,struct HWND__ * __ptr64) */

void __cdecl
ModularWindow__DisplayPropertiesForSelection(IModularWindowClient *param_1,HWND__ *param_2)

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
  struct PvFormatEtc {
    unsigned short cfFormat;
    unsigned short pad1[3];
    void *ptd;
    unsigned int dwAspect;
    int lindex;
    unsigned int tymed;
    unsigned int pad2;
  } fmtetc;
  STGMEDIUM local_78;
  struct PvCmInvokeCommandInfo {
    unsigned int cbSize;
    unsigned int fMask;
    HWND__ *hwnd;
    const char *lpVerb;
    const char *lpParameters;
    const char *lpDirectory;
    int nShow;
    unsigned int dwHotKey;
    void *hIcon;
  } ici;

  if (param_1 == (IModularWindowClient *)0x0) {
    Base__Throw(-0x7ff8ffa9);
  }
  local_res8[0] = (longlong *)0x0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res8,1);
  if (iVar3 != -0x7ffcfffe) {
    if (iVar3 < 0) {
      Base__Throw(iVar3);
    }
    memset(&local_78, 0, sizeof(local_78));
    memset(&fmtetc, 0, sizeof(fmtetc));
    UVar4 = RegisterClipboardFormatW(L"Shell IDList Array");
    if ((short)UVar4 == 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (((code *)pcVar1))();
      return;
    }
    fmtetc.cfFormat = (unsigned short)UVar4;
    fmtetc.dwAspect = 1;
    fmtetc.lindex = -1;
    fmtetc.tymed = 1;
    iVar3 = (**(code **)(*local_res8[0] + 0x18))(local_res8[0],&fmtetc,&local_78);
    _Var2.hMetaFilePict = local_78.u.hMetaFilePict;
    if (iVar3 < 0) {
      Base__Throw(iVar3);
    }
    local_a8 = (int *)0x0;
    pvStack_a0 = (HGLOBAL)0x0;
    if (local_78.u.hBitmap != (HBITMAP)0x0) {
      local_a8 = GlobalLock(local_78.u.hGlobal);
      if (local_a8 == (int *)0x0) {
        Base__Throw(-0x7fffbffb);
      }
      pvStack_a0 = _Var2.hGlobal;
    }
    hMem = pvStack_a0;
    if (local_a8 != (int *)0x0 && *local_a8 != 0) {
      const unsigned char *basePtr = (const unsigned char *)local_a8;
      const unsigned char *parentPidl = basePtr + (uint)local_a8[1];
      const unsigned char *childPidl  = basePtr + (uint)local_a8[2];
      unsigned char *combinedBuf = (unsigned char *)0x0;
      LPCITEMIDLIST targetPidl = (LPCITEMIDLIST)childPidl;
      if (*(const unsigned short *)parentPidl != 0) {
        size_t pLen = 0;
        while (*(const unsigned short *)(parentPidl + pLen) != 0) {
          pLen += *(const unsigned short *)(parentPidl + pLen);
        }
        size_t cLen = 0;
        while (*(const unsigned short *)(childPidl + cLen) != 0) {
          cLen += *(const unsigned short *)(childPidl + cLen);
        }
        cLen += 2;
        combinedBuf = (unsigned char *)malloc(pLen + cLen);
        if (combinedBuf != (unsigned char *)0x0) {
          memcpy(combinedBuf, parentPidl, pLen);
          memcpy(combinedBuf + pLen, childPidl, cLen);
          targetPidl = (LPCITEMIDLIST)combinedBuf;
        }
      }
      local_b0 = (LPCITEMIDLIST)0x0;
      local_b8 = (longlong *)0x0;
      HVar5 = SHBindToParent(targetPidl,
                             (IID *)&_GUID_000214e6_0000_0000_c000_000000000046,&local_b8,&local_b0);
      if (HVar5 >= 0 && local_b8 != (longlong *)0x0) {
        local_res18 = (longlong *)0x0;
        iVar3 = (**(code **)(*local_b8 + 0x50))
                          (local_b8,param_2,1,&local_b0,&IID_IContextMenu,0,&local_res18);
        if (iVar3 >= 0 && local_res18 != (longlong *)0x0) {
          local_res20 = (longlong *)0x0;
          (**(code **)*local_res18)
                    (local_res18,&_GUID_000214e8_0000_0000_c000_000000000046,&local_res20);
          if (local_res20 != (longlong *)0x0) {
            (**(code **)(*local_res20 + 0x18))(local_res20,0,local_res8[0],0);
          }
          (**(code **)(*(longlong *)param_1 + 0x70))(param_1);
          memset(&ici, 0, sizeof(ici));
          ici.cbSize = sizeof(ici);
          ici.hwnd = param_2;
          ici.lpVerb = "properties";
          ici.lpParameters = "Details";
          ici.nShow = 1;
          (**(code **)(*local_res18 + 0x20))(local_res18,&ici);
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_res20);
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_res18);
        }
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_b8);
      }
      if (combinedBuf != (unsigned char *)0x0) {
        free(combinedBuf);
      }
    }
    if (hMem != (HGLOBAL)0x0) {
      GlobalUnlock(hMem);
    }
    ReleaseStgMedium(&local_78);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res8);
  return;
}

// ==========================================================================
// ModularWindow__DropSelectionToDefaultBurner
// Address: 1800724b4   Size: 597 bytes
// Mangled: ?DropSelectionToDefaultBurner@ModularWindow@@YAXPEAUIModularWindowClient@@PEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow__DropSelectionToDefaultBurner(struct IModularWindowClient *
   __ptr64,struct HWND__ * __ptr64) */

void __cdecl
ModularWindow__DropSelectionToDefaultBurner(IModularWindowClient *param_1,HWND__ *param_2)

{
  if (param_1 == (IModularWindowClient *)0x0) {
    return;
  }
  bool bHasBurner = HaveDefaultBurner();
  if (bHasBurner) {
    IDataObject *pDataObj = (IDataObject *)0x0;
    longlong *pCDBurn = (longlong *)0x0;
    longlong *pFolder = (longlong *)0x0;
    IDropTarget *pDropTarget = (IDropTarget *)0x0;
    LPITEMIDLIST pidlBurn = (LPITEMIDLIST)0x0;
    wchar_t szDrive[8] = {0};

    int hr = (**(code **)(*(longlong *)param_1 + 0x68))(param_1, &pDataObj, 1);
    if (hr >= 0 && pDataObj != (IDataObject *)0x0) {
      HRESULT hRes = CoCreateInstance((IID *)&CLSID_CDBurn, (LPUNKNOWN)0x0, 0x17,
                                      (IID *)&_GUID_3d73a659_e5d0_4d42_afc0_5121ba425c8d, &pCDBurn);
      if (hRes >= 0 && pCDBurn != (longlong *)0x0) {
        hr = (**(code **)(*pCDBurn + 0x18))(pCDBurn, szDrive, 4);
        if (hr >= 0 && szDrive[0] != 0) {
          typedef long (__stdcall *PFN_SHParseDisplayName)(const wchar_t *, void *, LPITEMIDLIST *, unsigned long, unsigned long *);
          typedef long (__stdcall *PFN_SHBindToObject)(void *, LPITEMIDLIST, void *, const void *, void **);
          HMODULE hShell32 = GetModuleHandleW(L"shell32.dll");
          if (!hShell32) hShell32 = LoadLibraryW(L"shell32.dll");
          auto pfnParse = hShell32 ? (PFN_SHParseDisplayName)GetProcAddress(hShell32, "SHParseDisplayName") : nullptr;
          auto pfnBind  = hShell32 ? (PFN_SHBindToObject)GetProcAddress(hShell32, "SHBindToObject") : nullptr;
          if (pfnParse && pfnBind) {
            hr = pfnParse(szDrive, nullptr, &pidlBurn, 0, nullptr);
            if (hr >= 0 && pidlBurn != (LPITEMIDLIST)0x0) {
              hr = pfnBind(nullptr, pidlBurn, nullptr, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)&pFolder);
              if (hr >= 0 && pFolder != (longlong *)0x0) {
                hr = (**(code **)(*pFolder + 0x40))(pFolder, param_2, &_GUID_00000122_0000_0000_c000_000000000046, &pDropTarget);
                if (hr >= 0 && pDropTarget != (IDropTarget *)0x0) {
                  hr = (**(code **)(*(longlong *)param_1 + 0x70))(param_1);
                  if (hr >= 0) {
                    ModularWindow__SimulateDrop(pDropTarget, pDataObj, 1);
                  }
                }
              }
            }
          }
        }
      }
    }
    if (pDropTarget != (IDropTarget *)0x0) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog((CComPtrBase__IProgressDialog *)&pDropTarget);
    }
    if (pFolder != (longlong *)0x0) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog((CComPtrBase__IProgressDialog *)&pFolder);
    }
    if (pCDBurn != (longlong *)0x0) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog((CComPtrBase__IProgressDialog *)&pCDBurn);
    }
    if (pDataObj != (IDataObject *)0x0) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog((CComPtrBase__IProgressDialog *)&pDataObj);
    }
    if (pidlBurn != (LPITEMIDLIST)0x0) {
      ILFree(pidlBurn);
    }
  }
  else {
    ResourceString resBody[8] = {};
    ResourceString resTitle[8] = {};
    undefined8 *pBodyStr = (undefined8 *)Base__ResourceString__ResourceString(resBody, 0x1b66);
    ushort *wszBody = pBodyStr ? (ushort *)*pBodyStr : (ushort *)0x0;
    undefined8 *pTitleStr = (undefined8 *)Base__ResourceString__ResourceString(resTitle, 0x1b65);
    ushort *wszTitle = pTitleStr ? (ushort *)*pTitleStr : (ushort *)0x0;
    UIControls__TaskDialogBox(wszTitle, wszBody, (ushort *)0x0, param_2, 0, (ushort *)0x0);
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)resTitle);
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)resBody);
  }
  return;
}

// ==========================================================================
// ModularWindow__DuplicateSelection
// Address: 18007273c   Size: 770 bytes
// Mangled: ?DuplicateSelection@ModularWindow@@YAXPEAUIModularWindowClient@@PEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow__DuplicateSelection(struct IModularWindowClient * __ptr64,struct
   HWND__ * __ptr64) */

void __cdecl ModularWindow__DuplicateSelection(IModularWindowClient *param_1,HWND__ *param_2)

{
  int iVar1;
  long lVar2;
  BOOL BVar3;
  ushort *puVar4;
  Path *self;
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
  struct PvOpenFileNameW {
    DWORD lStructSize;       // +0x00
    HWND hwndOwner;          // +0x08
    HINSTANCE hInstance;     // +0x10
    LPCWSTR lpstrFilter;     // +0x18
    LPWSTR lpstrCustomFilter;// +0x20
    DWORD nMaxCustFilter;    // +0x28
    DWORD nFilterIndex;      // +0x2c
    LPWSTR lpstrFile;        // +0x30
    DWORD nMaxFile;          // +0x38
    LPWSTR lpstrFileTitle;   // +0x40
    DWORD nMaxFileTitle;     // +0x48
    LPCWSTR lpstrInitialDir; // +0x50
    LPCWSTR lpstrTitle;      // +0x58
    DWORD Flags;             // +0x60
    WORD nFileOffset;        // +0x64
    WORD nFileExtension;     // +0x66
    LPCWSTR lpstrDefExt;     // +0x68
    LPARAM lCustData;        // +0x70
    void *lpfnHook;          // +0x78
    LPCWSTR lpTemplateName;  // +0x80
    void *pvReserved;        // +0x88
    DWORD dwReserved;        // +0x90
    DWORD FlagsEx;           // +0x94
  } ofn;
  static_assert(sizeof(PvOpenFileNameW) == 0x98, "PvOpenFileNameW size mismatch");
  
  if (param_1 == (IModularWindowClient *)0x0) {
    return;
  }
  memset(&ofn, 0, sizeof(ofn));
  ofn.lStructSize = (DWORD)sizeof(ofn);
  ofn.hwndOwner = (HWND)param_2;
  Base__ResourceString__ResourceString((ResourceString *)&local_f0,0x1b69);
  ofn.lpstrTitle = (LPCWSTR)local_f0;
  local_100 = (IDataObject *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_100,1);
  if (iVar1 >= 0 && local_100 != (IDataObject *)0x0) {
    DragDrop__HDropData__HDropData(&local_e8);
    lVar2 = DragDrop__HDropData__GetFromDataObject(&local_e8,local_100);
    if (lVar2 >= 0) {
      puVar4 = DragDrop__HDropData__WszFiles(&local_e8);
      Base__Path__Path((Path *)&local_108,puVar4);
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                  *)&local_res18,(String *)&local_108);
      self = Base__Path__StripPath((Path *)&local_res18);
      Base__Path__AppendExtraNull(self);
      if ((int)(*(int *)(local_res18 + -6) - 0x105U | 1U - *(int *)(local_res18 + -4)) < 0) {
        ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                  ((CSimpleStringT__unsigned_short_0 *)&local_res18,0x105);
      }
      ofn.lpstrFile = (LPWSTR)local_res18;
      ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
                ((CSimpleStringT__unsigned_short_0 *)&local_res18,-1);
      ofn.nMaxFile = 0x105;
      pWVar5 = PathFindExtensionW(local_108);
      Base__Path__Path(local_res20,(ushort *)pWVar5);
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__MakeLower((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)local_res20);
      Base__Path__AppendExtraNull(local_res20);
      ushort *defExt = ATL__CSimpleStringT__unsigned_short_0__GetBuffer
                           ((CSimpleStringT__unsigned_short_0 *)local_res20);
      ofn.lpstrDefExt = (defExt && defExt[0] == L'.') ? (LPCWSTR)(defExt + 1) : (LPCWSTR)defExt;
      ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
                ((CSimpleStringT__unsigned_short_0 *)local_res20,-1);
      pCVar6 = Base__String__GetBaseStringManager();
      ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)local_res8,(IAtlStringMgr *)pCVar6);
      GetTargetDirectoryForDuplicate((Path *)&local_108,(Path *)local_res8);
      if ((int)(*(int *)(local_res8[0] + -0xc) - 0x104U | 1U - *(int *)(local_res8[0] + -8)) < 0) {
        ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                  ((CSimpleStringT__unsigned_short_0 *)local_res8,0x104);
      }
      ofn.lpstrInitialDir = (LPCWSTR)local_res8[0];
      ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
                ((CSimpleStringT__unsigned_short_0 *)local_res8,-1);
      ofn.Flags = 0x802;
      iVar1 = (**(code **)(*(longlong *)param_1 + 0x70))(param_1);
      if (iVar1 >= 0) {
        ofn.nFilterIndex = 1;
        pCVar6 = Base__String__GetBaseStringManager();
        ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                  ((CSimpleStringT__unsigned_short_0 *)&local_f8,(IAtlStringMgr *)pCVar6);
        GetFilterStringForDuplicate((Path *)&local_108,(String *)&local_f8);
        ofn.lpstrFilter = (LPCWSTR)local_f8;
        uVar7 = IsolationAwareGetSaveFileNameW((tagOFNW *)&ofn);
        if ((int)uVar7 != 0) {
          puVar4 = DragDrop__HDropData__WszFiles(&local_e8);
          DuplicateEncryptionInfoFile(puVar4,ofn.lpstrFile,2,0x80,0);
          lpExistingFileName = (LPCWSTR)DragDrop__HDropData__WszFiles(&local_e8);
          CopyFileW(lpExistingFileName,ofn.lpstrFile,0);
        }
        Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_f8);
      }
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res8);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res20);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res18);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_108);
    }
    DragDrop__HDropData__dtor_HDropData(&local_e8);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_100);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_f0);
  return;
}

// ==========================================================================
// ModularWindow__GetFilterStringForDuplicate
// Address: 180072afc   Size: 412 bytes
// Mangled: ?GetFilterStringForDuplicate@ModularWindow@@YAXAEBVPath@Base@@PEAVString@3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow__GetFilterStringForDuplicate(class Base__Path const & __ptr64,class
   Base__String * __ptr64) */

void __cdecl ModularWindow__GetFilterStringForDuplicate(Path *param_1,String *param_2)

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
  if (HVar3 >= 0 && local_res8 != (longlong *)0x0) {
    iVar4 = (**(code **)(*local_res8 + 0x40))
                      (local_res8,0,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&local_res20);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
    if (iVar4 >= 0 && local_res20 != (longlong *)0x0) {
      struct PvPropVar {
        unsigned short vt;
        unsigned short r1, r2, r3;
        ushort *pwszVal;
        unsigned long long pad;
      } pv = {};
      static_assert(sizeof(PvPropVar) == 24, "PvPropVar size");
      iVar4 = (**(code **)(*local_res20 + 0x28))(local_res20,&PKEY_ItemTypeText,&pv);
      puVar1 = (iVar4 >= 0 && pv.vt == 31 /* VT_LPWSTR */) ? pv.pwszVal : (ushort *)0x0;
      pCVar5 = Base__String__GetBaseStringManager();
      ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar5);
      if (puVar1 != (ushort *)0x0) {
        bVar2 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                                   *)&local_res8,puVar1);
        if (!bVar2) {
          ATL__CSimpleStringT__unsigned_short_0__SetString
                    ((CSimpleStringT__unsigned_short_0 *)&local_res8,puVar1);
        }
      }
      PropVariantClear((PROPVARIANT *)&pv);
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)param_2,
                 (CSimpleStringT__unsigned_short_0 *)&local_res8);
      ATL__CSimpleStringT__unsigned_short_0__Append
                ((CSimpleStringT__unsigned_short_0 *)param_2,(ushort *)L"$");
      ATL__CSimpleStringT__unsigned_short_0__Append
                ((CSimpleStringT__unsigned_short_0 *)param_2,(ushort *)L"*");
      pWVar6 = PathFindExtensionW(*(LPCWSTR *)param_1);
      Base__Path__Path((Path *)&local_res18,(ushort *)pWVar6);
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__MakeLower((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_res18);
      ATL__CSimpleStringT__unsigned_short_0__Append
                ((CSimpleStringT__unsigned_short_0 *)param_2,local_res18,*(int *)(local_res18 + -8));
      ATL__CSimpleStringT__unsigned_short_0__Append
                ((CSimpleStringT__unsigned_short_0 *)param_2,(ushort *)L"$");
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)param_2,(ushort)L'$',(ushort)L'\0');
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res18);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res8);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res20);
      return;
    }
  }
  if (local_res8 != (longlong *)0x0) {
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  if (local_res20 != (longlong *)0x0) {
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
  }
  ATL__CSimpleStringT__unsigned_short_0__SetString
            ((CSimpleStringT__unsigned_short_0 *)param_2,(ushort *)L"*.*$*.*$");
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *)param_2,(ushort)L'$',(ushort)L'\0');
  return;
}

// ==========================================================================
// ModularWindow__GetTargetDirectoryForDuplicate
// Address: 180072d4c   Size: 187 bytes
// Mangled: ?GetTargetDirectoryForDuplicate@ModularWindow@@YAXAEBVPath@Base@@PEAV23@@Z
// ==========================================================================
/* void __cdecl ModularWindow__GetTargetDirectoryForDuplicate(class Base__Path const & __ptr64,class
   Base__Path * __ptr64) */

void __cdecl ModularWindow__GetTargetDirectoryForDuplicate(Path *param_1,Path *param_2)

{
  bool bVar1;
  long lVar2;
  bool local_res18 [8];
  ushort *local_res20;
  
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)&local_res20,(String *)param_1);
  Base__Path__RemoveFileSpec((Path *)&local_res20);
  local_res18[0] = true;
  lVar2 = SupportedFileTypes__IsDirectoryOrParentHiddenOrSystem(local_res20,local_res18);
  if ((-1 < lVar2) && (local_res18[0] == false)) {
    bVar1 = SupportedFileTypes__IsSystemFolderOrParent(local_res20);
    if (!bVar1) {
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)param_2,
                 (CSimpleStringT__unsigned_short_0 *)&local_res20);
      goto LAB_180072df2;
    }
  }
  if ((int)(*(int *)(*(longlong *)param_2 + -0xc) - 0x104U |
           1U - *(int *)(*(longlong *)param_2 + -8)) < 0) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)param_2,0x104);
  }
  SHGetSpecialFolderPathW((HWND)0x0,*(LPWSTR *)param_2,0x27,0);
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
            ((CSimpleStringT__unsigned_short_0 *)param_2,-1);
LAB_180072df2:
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res20);
  return;
}

// ==========================================================================
// ModularWindow__HaveDefaultBurner
// Address: 180072e10   Size: 110 bytes
// Mangled: ?HaveDefaultBurner@ModularWindow@@YA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl ModularWindow__HaveDefaultBurner(void) */

bool __cdecl ModularWindow__HaveDefaultBurner(void)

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
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res10);
  return bVar2;
}

// ==========================================================================
// ModularWindow__LoadInProcessDll
// Address: 180072e88   Size: 219 bytes
// Mangled: ?LoadInProcessDll@ModularWindow@@YAXAEBU_GUID@@PEAUIModularWindowClient@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow__LoadInProcessDll(struct _GUID const & __ptr64,struct
   IModularWindowClient * __ptr64) */

void __cdecl ModularWindow__LoadInProcessDll(_GUID *param_1,IModularWindowClient *param_2)

{
  if (param_1 == (_GUID *)0x0 || param_2 == (IModularWindowClient *)0x0) {
    return;
  }
  IDataObject *local_res10 = (IDataObject *)0x0;
  int iVar1 = (**(code **)(*(longlong *)param_2 + 0x68))(param_2, &local_res10, 1);
  if (iVar1 >= 0 && local_res10 != (IDataObject *)0x0) {
    iVar1 = (**(code **)(*(longlong *)param_2 + 0x70))(param_2);
    if (iVar1 >= 0) {
      IDropTarget *local_res18[2] = { (IDropTarget *)0x0, (IDropTarget *)0x0 };
      HRESULT HVar2 = CoCreateInstance(param_1, (LPUNKNOWN)0x0, 1, (IID *)&IID_IDropTarget, local_res18);
      if (HVar2 >= 0 && local_res18[0] != (IDropTarget *)0x0) {
        ModularWindow__SimulateDrop(local_res18[0], local_res10, 1);
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)local_res18);
      }
    }
  }
  if (local_res10 != (IDataObject *)0x0) {
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
  }
  return;
}

// ==========================================================================
// ModularWindow__OrderPrintSelectionOnline
// Address: 180072fe8   Size: 354 bytes
// Mangled: ?OrderPrintSelectionOnline@ModularWindow@@YAXPEAUIModularWindowClient@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow__OrderPrintSelectionOnline(struct IModularWindowClient * __ptr64,bool)
    */

void __cdecl ModularWindow__OrderPrintSelectionOnline(IModularWindowClient *param_1,bool param_2)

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
    Base__Throw(-0x7ff8ffa9);
  }
  local_res18 = (IDataObject *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_res18,1);
  if (iVar1 != -0x7ffcfffe) {
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    local_res8[0] = (IDropTarget *)0x0;
    uVar3 = 1;
    HVar2 = CoCreateInstance((IID *)&CLSID_PublishDropTarget,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_00000122_0000_0000_c000_000000000046,local_res8);
    if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar2);
    }
    if (param_2) {
      local_res20 = (longlong *)0x0;
      if (local_res8[0] != (IDropTarget *)0x0) {
        (*(code *)**(undefined8 **)local_res8[0])
                  (local_res8[0],&_GUID_55272a00_42cb_11ce_8135_00aa004bb851,&local_res20);
      }
      if (local_res20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffe);
      }
      local_28 = 0;
      local_38 = 0xb;
      uStack_30 = 0xffff;
      uVar3 = (ulong)&local_38;
      iVar1 = (**(code **)(*local_res20 + 0x20))(0,L"UseMRU");
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res20);
    }
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x70))(param_1);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    SimulateDrop(local_res8[0],local_res18,uVar3);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res8);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res18);
  return;
}

// ==========================================================================
// ModularWindow__SetSelectionAsDesktopWallpaper
// Address: 180073274   Size: 374 bytes
// Mangled: ?SetSelectionAsDesktopWallpaper@ModularWindow@@YAXPEAUIModularWindowClient@@PEAUHWND__@@PEBGAEBVSupportedFileTypes@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow__SetSelectionAsDesktopWallpaper(struct IModularWindowClient *
   __ptr64,struct HWND__ * __ptr64,unsigned short const * __ptr64,class SupportedFileTypes const &
   __ptr64) */

void __cdecl
ModularWindow__SetSelectionAsDesktopWallpaper
          (IModularWindowClient *param_1,HWND__ *param_2,ushort *param_3,SupportedFileTypes *param_4
          )

{
  bool bVar1;
  int iVar2;
  HCURSOR hCursor;
  HCURSOR hCursor_00;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar3;
  CAtlArray__Base_Path_ATL_CElementTraits_Base_Path *pCVar4;
  ushort *local_res8;
  IDataObject *local_58;
  HCURSOR local_50;
  CAtlArray__Base_Path_ATL_CElementTraits_Base_Path local_48;
  undefined4 local_30;
  
  if (param_1 == (IModularWindowClient *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  local_58 = (IDataObject *)0x0;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_58,1);
  if (iVar2 != -0x7ffcfffe) {
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    pCVar4 = (CAtlArray__Base_Path_ATL_CElementTraits_Base_Path *)&DAT_00007f02;
    hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f02);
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
      Base__Throw(iVar2);
    }
    GhidraArrFill((void *)&(local_48.pad_0x0), (undefined8)0x0, 8);
    local_48.field_0x8 = 0;
    local_48.field_0x10 = 0;
    local_30 = 0;
    DragDrop__GetPathsFromDataObject(local_58,pCVar4,&local_48);
    pCVar3 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                           *)&local_48,0);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_res8,(String *)pCVar3);
    bVar1 = Base__Path__FileExists((Path *)&local_res8);
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    ModularWindow__SetSelectionAsDesktopWallpaper(local_res8,param_2,param_3,param_4);
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res8);
    ATL__CAtlArray__Base_Path_ATL_CElementTraits_Base_Path__dtor_CAtlArray__Base_Path_ATL_CElementTraits_Base_Path(&local_48);
    if (hCursor_00 != (HCURSOR)0x0) {
      SetCursor(hCursor_00);
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_58);
  return;
}

// ==========================================================================
// ModularWindow__SetSelectionAsDesktopWallpaper
// Address: 18007340c   Size: 105 bytes
// Mangled: ?SetSelectionAsDesktopWallpaper@ModularWindow@@YAXPEAUIUnknown@@PEAUHWND__@@PEBG@Z
// ==========================================================================
/* void __cdecl ModularWindow__SetSelectionAsDesktopWallpaper(struct IUnknown * __ptr64,struct
   HWND__ * __ptr64,unsigned short const * __ptr64) */

void __cdecl
ModularWindow__SetSelectionAsDesktopWallpaper(IUnknown *param_1,HWND__ *param_2,ushort *param_3)

{
  CAtlStringMgr *pCVar1;
  CSimpleStringT__unsigned_short_0 local_res8 [8];
  HWND__ *local_res10;
  ushort *local_res18;
  
  local_res10 = param_2;
  local_res18 = param_3;
  if (param_1 == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            (local_res8,(IAtlStringMgr *)pCVar1);
  ModularWindowPrivate__GetDesktopWallpaperPath((Path *)local_res8,SUB81(pCVar1,0));
  CodecUtil__SetGraphAsDesktopWallpaper(param_1,(Path *)local_res8);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res8);
  return;
}

// ==========================================================================
// ModularWindow__SetSelectionAsDesktopWallpaper
// Address: 180073484   Size: 124 bytes
// Mangled: ?SetSelectionAsDesktopWallpaper@ModularWindow@@YAXPEBGPEAUHWND__@@0AEBVSupportedFileTypes@@@Z
// ==========================================================================
/* void __cdecl ModularWindow__SetSelectionAsDesktopWallpaper(unsigned short const * __ptr64,struct
   HWND__ * __ptr64,unsigned short const * __ptr64,class SupportedFileTypes const & __ptr64) */

void __cdecl
ModularWindow__SetSelectionAsDesktopWallpaper
          (ushort *param_1,HWND__ *param_2,ushort *param_3,SupportedFileTypes *param_4)

{
  CAtlStringMgr *pCVar1;
  CSimpleStringT__unsigned_short_0 local_28 [8];
  Path local_20 [24];
  
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            (local_28,(IAtlStringMgr *)pCVar1);
  ModularWindowPrivate__GetDesktopWallpaperPath((Path *)local_28,SUB81(pCVar1,0));
  Base__Path__Path(local_20,param_1);
  CodecUtil__SetImageAsDesktopWallpaper(local_20,(Path *)local_28);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_20);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_28);
  return;
}

// ==========================================================================
// ModularWindow__SimulateDrop
// Address: 180073508   Size: 132 bytes
// Mangled: ?SimulateDrop@ModularWindow@@YAXPEAUIDropTarget@@PEAUIDataObject@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ModularWindow__SimulateDrop(struct IDropTarget * __ptr64,struct IDataObject *
   __ptr64,unsigned long) */

void __cdecl ModularWindow__SimulateDrop(IDropTarget *param_1,IDataObject *param_2,ulong param_3)

{
  if (param_1 == (IDropTarget *)0x0 || param_2 == (IDataObject *)0x0) {
    return;
  }
  (void)param_3;
  typedef long (__stdcall *PFN_DropEnterOrDrop)(void *, void *, DWORD, POINTL, DWORD *);
  typedef long (__stdcall *PFN_DropLeave)(void *);
  void **vft = *(void ***)param_1;
  if (!vft) return;
  auto pfnDragEnter = (PFN_DropEnterOrDrop)vft[3]; // +0x18
  auto pfnDragLeave = (PFN_DropLeave)vft[5];       // +0x28
  auto pfnDrop      = (PFN_DropEnterOrDrop)vft[6]; // +0x30
  if (!pfnDragEnter || !pfnDrop) return;
  POINTL pt = { 0, 0 };
  DWORD dwEffect = 7; // DROPEFFECT_COPY | DROPEFFECT_MOVE | DROPEFFECT_LINK
  long hr = pfnDragEnter(param_1, param_2, 1 /* MK_LBUTTON */, pt, &dwEffect);
  if (hr < 0) {
    return;
  }
  if (dwEffect == 0) {
    if (pfnDragLeave) pfnDragLeave(param_1);
    return;
  }
  pfnDrop(param_1, param_2, 1 /* MK_LBUTTON */, pt, &dwEffect);
  return;
}

