// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TransferPlugin
#include "../types.h"

// ==========================================================================
// TransferPlugin__Enable
// Address: 18005f970   Size: 116 bytes
// Mangled: ?Enable@TransferPlugin@@QEBAJ_N@Z
// ==========================================================================
/* public: long __cdecl TransferPlugin__Enable(bool)const __ptr64 */

long __thiscall TransferPlugin__Enable(TransferPlugin *self,bool param_1)

{
  uint uVar1;
  CRegKey local_28;
  
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  uVar1 = OpenRegKey(self,(HKEY__ *)0xffffffff80000001,0x20006,(RegKey *)&local_28);
  if (-1 < (int)uVar1) {
    uVar1 = ATL__CRegKey__SetDWORDValue(&local_28,(ushort *)L"Enabled",(uint)param_1);
    if (0 < (int)uVar1) {
      uVar1 = uVar1 & 0xffff | 0x80070000;
    }
  }
  ATL__CRegKey__Close(&local_28);
  return uVar1;
}

// ==========================================================================
// TransferPlugin__GetFriendlyName
// Address: 18005fc68   Size: 468 bytes
// Mangled: ?GetFriendlyName@TransferPlugin@@QEBAJPEAVString@Base@@@Z
// ==========================================================================
/* public: long __cdecl TransferPlugin__GetFriendlyName(class Base__String * __ptr64)const __ptr64
    */

long __thiscall TransferPlugin__GetFriendlyName(TransferPlugin *self,String *param_1)

{
  LPWSTR pWVar1;
  ushort uVar2;
  long lVar3;
  HRESULT HVar4;
  int iVar5;
  CAtlStringMgr *pCVar6;
  HINSTANCE__ *extraout_RAX;
  HINSTANCE__ *pHVar7;
  LPWSTR *ppwsz;
  longlong local_res18;
  LPWSTR local_res20;
  HMODULE local_58;
  undefined1 local_50;
  CRegKey local_38;
  
  GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)0x0, 8);
  local_38.field_0x8 = 0;
  local_38.field_0x10 = 0;
  lVar3 = OpenRegKey(self,(HKEY__ *)0xffffffff80000002,0x20019,(RegKey *)&local_38);
  if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  pCVar6 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res18,(IAtlStringMgr *)pCVar6);
  lVar3 = Base__RegKey__QueryStringValue
                    ((RegKey *)&local_38,(ushort *)L"DisplayName",(String *)&local_res18);
  if (lVar3 != 0) {
    Base__ThrowLastError();
  }
  uVar2 = ATL__CSimpleStringT__unsigned_short_0__GetAt
                    ((CSimpleStringT__unsigned_short_0 *)&local_res18,0);
  if (uVar2 == 0x40) {
    local_res20 = (LPWSTR)0x0;
    ppwsz = &local_res20;
    HVar4 = SHStrDupW((LPCWSTR)(local_res18 + 2),ppwsz);
    if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar4);
    }
    iVar5 = PathParseIconLocationW(local_res20);
    pWVar1 = local_res20;
    if (-1 < iVar5) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    local_58 = (HMODULE)0x0;
    local_50 = 0;
    if (local_res20 != (LPCWSTR)0x0) {
      Base__SmartLoadLibrary__Free((SmartLoadLibrary *)&local_58);
      local_50 = 1;
      local_58 = IsolationAwareLoadLibraryExW(pWVar1,ppwsz,2);
    }
    pHVar7 = local_58;
    if (local_58 == (HMODULE)0x0) {
      Base__ThrowLastError();
      pHVar7 = extraout_RAX;
    }
    lVar3 = AcquisitionHelpers__LoadBaseString(pHVar7,-iVar5,param_1);
    if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar3);
    }
    Base__SmartLoadLibrary__Free((SmartLoadLibrary *)&local_58);
    CoTaskMemFree(local_res20);
  }
  else {
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)param_1,
               (CSimpleStringT__unsigned_short_0 *)&local_res18);
  }
  ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
  ATL__CRegKey__Close(&local_38);
  return 0;
}

// ==========================================================================
// TransferPlugin__GetSortPosition
// Address: 18005fe60   Size: 104 bytes
// Mangled: ?GetSortPosition@TransferPlugin@@QEBAHXZ
// ==========================================================================
/* public: int __cdecl TransferPlugin__GetSortPosition(void)const __ptr64 */

int __thiscall TransferPlugin__GetSortPosition(TransferPlugin *self)

{
  long lVar1;
  ulong uVar2;
  ulong local_res10 [6];
  CRegKey local_28;
  
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  lVar1 = OpenRegKey(self,(HKEY__ *)0xffffffff80000001,0x20019,(RegKey *)&local_28);
  uVar2 = 0xffffffff;
  if (-1 < lVar1) {
    local_res10[0] = 0;
    lVar1 = ATL__CRegKey__QueryDWORDValue(&local_28,(ushort *)L"Sort Position",local_res10);
    uVar2 = 0xffffffff;
    if (lVar1 == 0) {
      uVar2 = local_res10[0];
    }
  }
  ATL__CRegKey__Close(&local_28);
  return uVar2;
}

// ==========================================================================
// TransferPlugin__IsEnabled
// Address: 18005ffac   Size: 111 bytes
// Mangled: ?IsEnabled@TransferPlugin@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl TransferPlugin__IsEnabled(void)const __ptr64 */

bool __thiscall TransferPlugin__IsEnabled(TransferPlugin *self)

{
  long lVar1;
  bool bVar2;
  ulong local_res10 [6];
  CRegKey local_28;
  
  bVar2 = false;
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  lVar1 = OpenRegKey(self,(HKEY__ *)0xffffffff80000001,0x20019,(RegKey *)&local_28);
  if (-1 < lVar1) {
    local_res10[0] = 0;
    lVar1 = ATL__CRegKey__QueryDWORDValue(&local_28,(ushort *)L"Enabled",local_res10);
    if (lVar1 == 0) {
      bVar2 = local_res10[0] != 0;
    }
  }
  ATL__CRegKey__Close(&local_28);
  return bVar2;
}

// ==========================================================================
// TransferPlugin__OpenRegKey
// Address: 180060024   Size: 173 bytes
// Mangled: ?OpenRegKey@TransferPlugin@@QEBAJPEAUHKEY__@@KPEAVRegKey@Base@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl TransferPlugin__OpenRegKey(struct HKEY__ * __ptr64,unsigned long,class
   Base__RegKey * __ptr64)const __ptr64 */

long __thiscall
TransferPlugin__OpenRegKey(TransferPlugin *self,HKEY__ *param_1,ulong param_2,RegKey *param_3)

{
  uint uVar1;
  wchar_t *pwVar2;
  undefined1 auStackY_488[32];
  ulong uVar3;
  _SECURITY_ATTRIBUTES *in_stack_fffffffffffffba8;
  ulong *in_stack_fffffffffffffbb0;
  OLECHAR local_448 [264];
  ushort local_238 [264];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_488;
  uVar1 = StringFromGUID2((GUID *)self,local_448,0x104);
  if (-1 < (int)uVar1) {
    uVar3 = (ulong)local_448;
    pwVar2 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition\\Plugins";
    uVar1 = StringCchPrintfW(local_238,0x104,(ushort *)L"%ws\\%ws");
    if (-1 < (int)uVar1) {
      uVar1 = ATL__CRegKey__Create
                        ((CRegKey *)param_3,param_1,local_238,(ushort *)pwVar2,uVar3,param_2,
                         in_stack_fffffffffffffba8,in_stack_fffffffffffffbb0);
      if (0 < (int)uVar1) {
        uVar1 = uVar1 & 0xffff | 0x80070000;
      }
    }
  }
  return uVar1;
}

// ==========================================================================
// TransferPlugin__SortCompare
// Address: 1800600e0   Size: 351 bytes
// Mangled: ?SortCompare@TransferPlugin@@SAHPEBX0@Z
// ==========================================================================
/* public: static int __cdecl TransferPlugin__SortCompare(void const * __ptr64,void const * __ptr64)
    */

int __cdecl TransferPlugin__SortCompare(void *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  CAtlStringMgr *pCVar6;
  PCNZWCH local_res8;
  PCNZWCH local_res10;
  
  iVar1 = GetSortPosition(param_1);
  iVar2 = GetSortPosition(param_2);
  iVar5 = 0;
  if (-1 < iVar1) {
    if ((iVar2 < 0) || (iVar1 < iVar2)) {
      return -1;
    }
    if (iVar2 < iVar1) {
      return 1;
    }
    return 0;
  }
  if (-1 < iVar2) {
    return 1;
  }
  pCVar6 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res10,(IAtlStringMgr *)pCVar6);
  pCVar6 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar6);
  lVar3 = GetFriendlyName(param_1,(String *)&local_res10);
  lVar4 = GetFriendlyName(param_2,(String *)&local_res8);
  if (lVar3 < 0) {
    if (lVar4 < 0) {
      iVar5 = memcmp(param_1,param_2,0x10);
LAB_180060214:
      ATL__CStringData__Release((CStringData *)(local_res8 + -0xc));
      goto LAB_18006021a;
    }
  }
  else {
    if ((lVar4 < 0) || (iVar1 = CompareStringW(0x400,1,local_res10,-1,local_res8,-1), iVar1 == 1)) {
      ATL__CStringData__Release((CStringData *)(local_res8 + -0xc));
      iVar5 = -1;
      goto LAB_18006021a;
    }
    if (iVar1 != 3) goto LAB_180060214;
  }
  ATL__CStringData__Release((CStringData *)(local_res8 + -0xc));
  iVar5 = 1;
LAB_18006021a:
  ATL__CStringData__Release((CStringData *)(local_res10 + -0xc));
  return iVar5;
}

