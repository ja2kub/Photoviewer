// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TransferPlugin
#include "../compat.h"

// ==========================================================================
// OpenRegKey
// Address: 10062444   Size: 150 bytes
// Mangled: ?OpenRegKey@TransferPlugin@@QBEJPAUHKEY__@@KPAVRegKey@Base@@@Z
// ==========================================================================
/* public: long __thiscall TransferPlugin_OpenRegKey(struct HKEY__ *,unsigned long,class
   RegKey *)const  */

long __thiscall__TransferPlugin_OpenRegKey(TransferPlugin *self,HKEY__ *param_1,ulong param_2,RegKey *param_3)

{
  int iVar1;
  ushort *puVar2;
  long lVar3;
  ushort local_418 [260];
  OLECHAR local_210 [260];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_210 + 0x106);
  iVar1 = StringFromGUID2((GUID *)self,local_210,0x104);
  if ((-1 < iVar1) &&
     (puVar2 = (ushort *)
               StringCchPrintfW(local_418,0x104,(ushort *)L"%ws\\%ws",
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition\\Plugins"
                                ,local_210), -1 < (int)puVar2)) {
    ATL_CRegKey_Create
              ((CRegKey *)param_3,param_1,local_418,puVar2,(ulong)puVar2,param_2,
               (_SECURITY_ATTRIBUTES *)puVar2,(ulong *)puVar2);
  }
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_210 + 0x106));
  return lVar3;
}

// ==========================================================================
// GetFriendlyName
// Address: 100624e0   Size: 304 bytes
// Mangled: ?GetFriendlyName@TransferPlugin@@QBEJPAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall TransferPlugin_GetFriendlyName(class String *)const  */

long __thiscall TransferPlugin_GetFriendlyName(TransferPlugin *self,String *param_1)

{
  HMODULE hLibModule;
  long lVar1;
  short *extraout_EAX;
  short *psVar2;
  int iVar3;
  uint in_stack_ffffffb0;
  String *in_stack_ffffffb4;
  HKEY local_34;
  undefined4 local_30;
  undefined4 local_2c;
  HMODULE local_28;
  undefined1 local_24;
  CStringData *local_20;
  short *local_1c;
  LPWSTR local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x30;
  local_34 = (HKEY)0x0;
  local_30 = 0;
  local_2c = 0;
  local_8 = 1;
  lVar1 = OpenRegKey(self,(HKEY__ *)0x80000002,0x20019,(RegKey *)&local_34);
  if (-1 < lVar1) {
    Base_String_String((String *)&local_1c);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    lVar1 = Base_RegKey_QueryStringValue
                      ((RegKey *)&local_34,(ushort *)L"DisplayName",(String *)&local_1c);
    if (lVar1 == 0) goto LAB_10062543;
    do {
      Base__ThrowLastError();
LAB_10062543:
      local_20 = (CStringData *)(local_1c + -8);
      psVar2 = local_1c;
      if (*(int *)(local_1c + -6) < 0) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        psVar2 = extraout_EAX;
      }
      if (*psVar2 != 0x40) {
        ATL__CSimpleStringT_unsigned_short_0__operator_assign((CSimpleStringT_unsigned_short_0 *)param_1,
                   (CSimpleStringT_unsigned_short_0 *)&local_1c);
        goto LAB_100625ed;
      }
      local_18[0] = (LPWSTR)0x0;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
      lVar1 = SHStrDupW(psVar2 + 1,local_18);
      if (lVar1 < 0) goto LAB_10062516;
      iVar3 = PathParseIconLocationW(local_18[0]);
      if (-1 < iVar3) {
        lVar1 = -0x7ff8ffa9;
        goto LAB_10062516;
      }
      local_24 = 0;
      local_28 = (HMODULE)0x0;
      if (local_18[0] != (LPWSTR)0x0) {
        local_24 = 1;
        local_28 = _IsolationAwareLoadLibraryExW_12(local_18[0],2);
      }
      hLibModule = local_28;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
    } while (local_28 == (HMODULE)0x0);
    lVar1 = AcquisitionHelpers_LoadBaseString
                      ((HINSTANCE__ *)param_1,in_stack_ffffffb0,in_stack_ffffffb4);
    if (-1 < lVar1) {
      FreeLibrary(hLibModule);
      CoTaskMemFree(local_18[0]);
LAB_100625ed:
      ATL_CStringData_Release(local_20);
      if (local_34 != (HKEY)0x0) {
        RegCloseKey(local_34);
      }
      return 0;
    }
  }
LAB_10062516:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar1);
}

// ==========================================================================
// TransferPlugin__IsEnabled
// Address: 1006262e   Size: 96 bytes
// Mangled: ?IsEnabled@TransferPlugin@@QBE_NXZ
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* public: bool __thiscall TransferPlugin_IsEnabled(void)const  */

bool __thiscall TransferPlugin_IsEnabled(TransferPlugin *self)

{
  long lVar1;
  bool bVar2;
  CRegKey local_14;
  
  bVar2 = false;
  GhidraSub(&(local_14), 0, 4) = (HKEY)0x0;
  GhidraSub(&(local_14), 4, 4) = 0;
  GhidraSub(&(local_14), 8, 4) = 0;
  lVar1 = OpenRegKey(self,(HKEY__ *)0x80000001,0x20019,(RegKey *)&local_14);
  if (-1 < lVar1) {
    lVar1 = ATL_CRegKey_QueryDWORDValue
                      (&local_14,(ushort *)L"Enabled",(ulong *)((int)&local_14 + 0xc));
    if ((lVar1 == 0) && (bVar2 = false, GhidraSub(&(local_14), 12, 4) != 0)) {
      bVar2 = true;
    }
  }
  if ((HKEY)GhidraSub(&(local_14), 0, 4) != (HKEY)0x0) {
    RegCloseKey((HKEY)GhidraSub(&(local_14), 0, 4));
  }
  return bVar2;
}

// ==========================================================================
// GetSortPosition
// Address: 10062694   Size: 89 bytes
// Mangled: ?GetSortPosition@TransferPlugin@@QBEHXZ
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* public: int __thiscall TransferPlugin_GetSortPosition(void)const  */

int __thiscall TransferPlugin_GetSortPosition(TransferPlugin *self)

{
  long lVar1;
  ulong uVar2;
  CRegKey local_14;
  
  GhidraSub(&(local_14), 0, 4) = (HKEY)0x0;
  GhidraSub(&(local_14), 4, 4) = 0;
  GhidraSub(&(local_14), 8, 4) = 0;
  lVar1 = OpenRegKey(self,(HKEY__ *)0x80000001,0x20019,(RegKey *)&local_14);
  uVar2 = 0xffffffff;
  if (-1 < lVar1) {
    lVar1 = ATL_CRegKey_QueryDWORDValue
                      (&local_14,(ushort *)L"Sort Position",(ulong *)((int)&local_14 + 0xc));
    if (lVar1 == 0) {
      uVar2 = GhidraSub(&(local_14), 12, 4);
    }
  }
  if ((HKEY)GhidraSub(&(local_14), 0, 4) != (HKEY)0x0) {
    RegCloseKey((HKEY)GhidraSub(&(local_14), 0, 4));
  }
  return uVar2;
}

// ==========================================================================
// TransferPlugin__Enable
// Address: 100626f3   Size: 112 bytes
// Mangled: ?Enable@TransferPlugin@@QBEJ_N@Z
// ==========================================================================
/* public: long __thiscall TransferPlugin_Enable(bool)const  */

long __thiscall TransferPlugin_Enable(TransferPlugin *self,bool param_1)

{
  uint uVar1;
  uint uVar2;
  HKEY local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_14 = (HKEY)0x0;
  local_10 = 0;
  local_c = 0;
  uVar1 = OpenRegKey(self,(HKEY__ *)0x80000001,0x20006,(RegKey *)&local_14);
  if (-1 < (int)uVar1) {
    local_8 = (uint)param_1;
    uVar2 = RegSetValueExW(local_14,L"Enabled",0,4,(BYTE *)&local_8,4);
    uVar1 = uVar2 & 0xffff | 0x80070000;
    if ((int)uVar2 < 1) {
      uVar1 = uVar2;
    }
  }
  if (local_14 != (HKEY)0x0) {
    RegCloseKey(local_14);
  }
  return uVar1;
}

// ==========================================================================
// TransferPlugin__SortCompare
// Address: 10062770   Size: 229 bytes
// Mangled: ?SortCompare@TransferPlugin@@SAHPBX0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static int __cdecl TransferPlugin_SortCompare(void const *,void const *) */

int __cdecl TransferPlugin_SortCompare(void *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  PCNZWCH local_18;
  PCNZWCH local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1006277c;
  iVar1 = GetSortPosition(param_1);
  iVar2 = GetSortPosition(param_2);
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
  Base_String_String((String *)local_14);
  iVar1 = 0;
  local_8 = 0;
  Base_String_String((String *)&local_18);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  lVar3 = GetFriendlyName(param_1,(String *)local_14);
  lVar4 = GetFriendlyName(param_2,(String *)&local_18);
  if (lVar3 < 0) {
    if (lVar4 < 0) {
      iVar1 = memcmp(param_1,param_2,0x10);
      goto LAB_10062838;
    }
  }
  else {
    if ((lVar4 < 0) || (iVar2 = CompareStringW(0x400,1,local_14[0],-1,local_18,-1), iVar2 == 1)) {
      iVar1 = -1;
      goto LAB_10062838;
    }
    if (iVar2 != 3) goto LAB_10062838;
  }
  iVar1 = 1;
LAB_10062838:
  ATL_CStringData_Release((CStringData *)(local_18 + -8));
  ATL_CStringData_Release((CStringData *)(local_14[0] + -8));
  return iVar1;
}

