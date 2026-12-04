// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LocalComLibraries
#include "../types.h"

// ==========================================================================
// LocalComLibraries__CoCreateInstance
// Address: 18006c60c   Size: 926 bytes
// Mangled: ?CoCreateInstance@LocalComLibraries@@QEAAJPEBGAEBU_GUID@@PEAUIUnknown@@1PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: long __cdecl LocalComLibraries__CoCreateInstance(unsigned short const * __ptr64,struct
   _GUID const & __ptr64,struct IUnknown * __ptr64,struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
LocalComLibraries__CoCreateInstance
          (LocalComLibraries *self,ushort *param_1,_GUID *param_2,IUnknown *param_3,_GUID *param_4,
          void **param_5)

{
  ulonglong uVar1;
  bool bVar2;
  int iVar3;
  DWORD DVar4;
  SLibInfo *pSVar5;
  HMODULE pHVar6;
  CAtlStringMgr *pCVar7;
  Path *this_00;
  FARPROC pFVar8;
  INT_PTR IVar9;
  wchar_t *pwVar10;
  ulonglong uVar11;
  CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_01;
  LocalComLibraries *local_res8;
  HMODULE local_res10;
  _GUID *local_res18;
  ulonglong local_res20;
  CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
  local_48 [8];
  HMODULE local_40;
  CCritSecLock local_38;
  
  pHVar6 = (HMODULE)0x0;
  local_res10 = (HMODULE)0x0;
  local_res20 = (ulonglong)param_3 & 0xffffffffffffff00;
  if (param_5 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_5 = (void *)0x0;
  local_res8 = self;
  local_res18 = param_2;
  ATL__CCritSecLock__CCritSecLock
            (&local_38,(_RTL_CRITICAL_SECTION *)&DAT_1800ae380,true);
  uVar1 = *(ulonglong *)((char *)&DAT_1800ae3a8 + 8);
  for (uVar11 = 0; uVar11 < uVar1; uVar11 = uVar11 + 1) {
    pSVar5 = ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__operator_index((CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
                           *)&DAT_1800ae3a8,uVar11);
    iVar3 = _o__wcsicmp(L"ImagingEngine.dll",*(undefined8 *)pSVar5);
    if (iVar3 == 0) {
      pSVar5 = ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__operator_index((CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
                             *)&DAT_1800ae3a8,uVar11);
      pHVar6 = *(HMODULE *)(pSVar5 + 8);
      local_res10 = pHVar6;
    }
  }
  if (pHVar6 == (HMODULE)0x0) {
    bVar2 = true;
    local_res20 = CONCAT71(GhidraSub((void *)&(local_res20), 1, 7),1);
    // Prefer native ported ImagingEngine64.dll next to PhotoViewer64.dll or in ../build_imagingEngine/
    {
      HMODULE hSelf = (HMODULE)0;
      if (GetModuleHandleExW(6u, (LPCWSTR)&LocalComLibraries__CoCreateInstance, &hSelf) && hSelf) {
        wchar_t modPath[520];
        DWORD nLen = GetModuleFileNameW(hSelf, modPath, 512);
        if (nLen > 0 && nLen < 500) {
          wchar_t *slash = wcsrchr(modPath, L'\\');
          if (slash) {
            static const wchar_t *kNames[3] = {
              L"\\ImagingEngine64.dll",
              L"\\..\\build_imagingEngine\\ImagingEngine64.dll",
              L"\\ImagingEngine.dll"
            };
            for (int ki = 0; ki < 3 && pHVar6 == (HMODULE)0; ++ki) {
              wcscpy(slash, kNames[ki]);
              pHVar6 = IsolationAwareLoadLibraryExW(modPath, (HANDLE)0, 8);
            }
          }
        }
      }
    }
    if (pHVar6 == (HMODULE)0x0) {
      pHVar6 = IsolationAwareLoadLibraryW(L"ImagingEngine64.dll");
    }
    if (pHVar6 == (HMODULE)0x0) {
      pHVar6 = IsolationAwareLoadLibraryW(L"ImagingEngine.dll");
    }
    local_res10 = pHVar6;
    if (pHVar6 == (HMODULE)0x0) {
      DVar4 = GetLastError();
      ATL__CCritSecLock__dtor_CCritSecLock(&local_38);
      return DVar4 & 0xffff | 0x80070000;
    }
  }
  else {
    bVar2 = false;
    local_res20 = (ulonglong)GhidraSub((void *)&(local_res20), 1, 7) << 8;
  }
LAB_18006c80e:
  iVar3 = -0x7ffbfeac;
  pFVar8 = GetProcAddress(pHVar6,"DllGetClassObject");
  if (pFVar8 != (FARPROC)0x0) {
    local_res8 = (LocalComLibraries *)0x0;
    IVar9 = (((code *)pFVar8))(&GUID_NULL,&IID_IClassFactory,&local_res8);
    iVar3 = (int)IVar9;
    if ((-1 < iVar3) &&
       ((local_res8 == (LocalComLibraries *)0x0 ||
        ((iVar3 = (**(code **)(*(longlong *)local_res8->pad_0x0 + 0x18))
                            (local_res8,0,&_GUID_e87d4e9c_769e_4790_9bbb_9e4eda5f8f40,param_5),
         -1 < iVar3 && (*param_5 == (void *)0x0)))))) {
      iVar3 = -0x7fffbffb;
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  if (bVar2) {
    if (iVar3 < 0) {
      FreeLibrary(pHVar6);
    }
    else {
      pCVar7 = Base__String__GetBaseStringManager();
      ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar7);
      bVar2 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                                   *)&local_res8,L"ImagingEngine.dll");
      if (!bVar2) {
        ATL__CSimpleStringT__unsigned_short_0__SetString
                  ((CSimpleStringT__unsigned_short_0 *)&local_res8,(ushort *)L"ImagingEngine.dll");
      }
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                (local_48,(String *)&local_res8);
      uVar1 = *(ulonglong *)((char *)&DAT_1800ae3a8 + 8);
      local_40 = pHVar6;
      if ((*(ulonglong *)((char *)&DAT_1800ae3a8 + 0x10) <= uVar1) &&
         (bVar2 = ATL__CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__GrowBuffer((CAtlArray__LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
                                *)&DAT_1800ae3a8,uVar1 + 1), !bVar2)) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
      this_01 = (CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)(uVar1 * 0x10 + *(ulonglong *)&DAT_1800ae3a8);
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                (this_01,(String *)local_48);
      *(HMODULE *)((char *)this_01 + 8) = pHVar6;
      *(ulonglong *)((char *)&DAT_1800ae3a8 + 8) = uVar1 + 1;
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_48);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res8);
    }
    local_res10 = (HMODULE)0x0;
  }
  ATL__CCritSecLock__dtor_CCritSecLock(&local_38);
  return iVar3;
}

