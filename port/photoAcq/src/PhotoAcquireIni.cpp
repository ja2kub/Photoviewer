// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireIni
#include "../compat.h"

// ==========================================================================
// GetPhotoAcquireIniPath
// Address: 1005dea1   Size: 77 bytes
// Mangled: ?GetPhotoAcquireIniPath@PhotoAcquireIni@@YG?AVString@Base@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* class String __stdcall PhotoAcquireIni_GetPhotoAcquireIniPath(unsigned short const *) */

void PhotoAcquireIni_GetPhotoAcquireIniPath(ushort *param_1)

{
  CStringData *pCVar1;
  undefined4 *in_ECX;
  ushort *in_EDX;
  CStringData *in_stack_ffffffd8;
  undefined4 *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1005dead;
  local_14[0] = in_ECX;
  Base_String_String((String *)local_14,in_EDX);
  local_8 = 0;
  Base_Path_Append((Path *)local_14,(ushort *)L"PhotoAcquire.ini");
  pCVar1 = ATL__CSimpleStringT_unsigned_short_0__CloneData(in_stack_ffffffd8);
  *in_ECX = pCVar1 + 0x10;
  ATL_CStringData_Release((CStringData *)(local_14[0] + -4));
  return;
}

// ==========================================================================
// PhotoAcquireIni__GetDeviceType
// Address: 1005def4   Size: 140 bytes
// Mangled: ?GetDeviceType@PhotoAcquireIni@@YG?AW4tagPhotoAcquireDeviceType@@PBGW42@@Z
// ==========================================================================
/* enum tagPhotoAcquireDeviceType __stdcall PhotoAcquireIni_GetDeviceType(unsigned short const
   *,enum tagPhotoAcquireDeviceType) */

tagPhotoAcquireDeviceType
PhotoAcquireIni_GetDeviceType(ushort *param_1,tagPhotoAcquireDeviceType param_2)

{
  char cVar1;
  undefined4 *puVar2;
  tagPhotoAcquireDeviceType tVar3;
  ushort *in_ECX;
  int local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10092c91;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  puVar2 = (undefined4 *)
           GetPhotoAcquireIniPath((ushort *)(___security_cookie ^ (int)register0x00000010 - 4U));
  tVar3 = GetPrivateProfileIntW(L"PhotoAcquireSettings",L"DeviceType",-1,(LPCWSTR)*puVar2);
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  if (4 < tVar3) {
    cVar1 = IsOpticalStorage(in_ECX);
    tVar3 = (tagPhotoAcquireDeviceType)(cVar1 != '\0');
  }
  ExceptionList = local_10;
  return tVar3;
}

// ==========================================================================
// PhotoAcquireIni__GetDeviceName
// Address: 1005df9d   Size: 166 bytes
// Mangled: ?GetDeviceName@PhotoAcquireIni@@YGXPBGPAVString@Base@@@Z
// ==========================================================================
/* void __stdcall PhotoAcquireIni_GetDeviceName(unsigned short const *,class String *) */

void PhotoAcquireIni_GetDeviceName(ushort *param_1,String *param_2)

{
  LPCWSTR lpFileName;
  ushort *puVar1;
  undefined4 *puVar2;
  LPWSTR lpReturnedString;
  int iVar3;
  CSimpleStringT_unsigned_short_0 *in_EDX;
  int local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10092cc1;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  ATL__CSimpleStringT_unsigned_short_0__SetString(in_EDX,(ushort *)L"",0);
  puVar2 = (undefined4 *)GetPhotoAcquireIniPath(puVar1);
  GhidraSub(&(local_8), 0, 1) = 1;
  lpFileName = (LPCWSTR)*puVar2;
  lpReturnedString = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer(in_EDX,0x104);
  GetPrivateProfileStringW
            (L"PhotoAcquireSettings",L"DeviceName",L"",lpReturnedString,0x104,lpFileName);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  iVar3 = ATL__CSimpleStringT_unsigned_short_0__StringLength(puVar1);
  ATL__CSimpleStringT_unsigned_short_0__SetLength(in_EDX,iVar3);
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// GetDeviceIcon
// Address: 1005e058   Size: 166 bytes
// Mangled: ?GetDeviceIcon@PhotoAcquireIni@@YGXPBGPAVString@Base@@@Z
// ==========================================================================
/* void __stdcall PhotoAcquireIni_GetDeviceIcon(unsigned short const *,class String *) */

void PhotoAcquireIni_GetDeviceIcon(ushort *param_1,String *param_2)

{
  LPCWSTR lpFileName;
  ushort *puVar1;
  undefined4 *puVar2;
  LPWSTR lpReturnedString;
  int iVar3;
  CSimpleStringT_unsigned_short_0 *in_EDX;
  int local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10092cf1;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  ATL__CSimpleStringT_unsigned_short_0__SetString(in_EDX,(ushort *)L"",0);
  puVar2 = (undefined4 *)GetPhotoAcquireIniPath(puVar1);
  GhidraSub(&(local_8), 0, 1) = 1;
  lpFileName = (LPCWSTR)*puVar2;
  lpReturnedString = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer(in_EDX,0x104);
  GetPrivateProfileStringW
            (L"PhotoAcquireSettings",L"DeviceIcon",L"",lpReturnedString,0x104,lpFileName);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  iVar3 = ATL__CSimpleStringT_unsigned_short_0__StringLength(puVar1);
  ATL__CSimpleStringT_unsigned_short_0__SetLength(in_EDX,iVar3);
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  ExceptionList = local_10;
  return;
}

