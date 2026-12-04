// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireIni
#include "../types.h"

// ==========================================================================
// PhotoAcquireIni::GetPhotoAcquireIniPath
// Address: 1005dea1   Size: 77 bytes
// Mangled: ?GetPhotoAcquireIniPath@PhotoAcquireIni@@YG?AVString@Base@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* class Base::String __stdcall PhotoAcquireIni::GetPhotoAcquireIniPath(unsigned short const *) */

void PhotoAcquireIni::GetPhotoAcquireIniPath(ushort *param_1)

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
  Base::String::String((String *)local_14,in_EDX);
  local_8 = 0;
  Base::Path::Append((Path *)local_14,(ushort *)L"PhotoAcquire.ini");
  pCVar1 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(in_stack_ffffffd8);
  *in_ECX = pCVar1 + 0x10;
  ATL::CStringData::Release((CStringData *)(local_14[0] + -4));
  return;
}

// ==========================================================================
// PhotoAcquireIni::GetDeviceType
// Address: 1005def4   Size: 140 bytes
// Mangled: ?GetDeviceType@PhotoAcquireIni@@YG?AW4tagPhotoAcquireDeviceType@@PBGW42@@Z
// ==========================================================================
/* enum tagPhotoAcquireDeviceType __stdcall PhotoAcquireIni::GetDeviceType(unsigned short const
   *,enum tagPhotoAcquireDeviceType) */

tagPhotoAcquireDeviceType
PhotoAcquireIni::GetDeviceType(ushort *param_1,tagPhotoAcquireDeviceType param_2)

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
  ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  if (4 < tVar3) {
    cVar1 = IsOpticalStorage(in_ECX);
    tVar3 = (tagPhotoAcquireDeviceType)(cVar1 != '\0');
  }
  ExceptionList = local_10;
  return tVar3;
}

// ==========================================================================
// PhotoAcquireIni::GetDeviceName
// Address: 1005df9d   Size: 166 bytes
// Mangled: ?GetDeviceName@PhotoAcquireIni@@YGXPBGPAVString@Base@@@Z
// ==========================================================================
/* void __stdcall PhotoAcquireIni::GetDeviceName(unsigned short const *,class Base::String *) */

void PhotoAcquireIni::GetDeviceName(ushort *param_1,String *param_2)

{
  LPCWSTR lpFileName;
  ushort *puVar1;
  undefined4 *puVar2;
  LPWSTR lpReturnedString;
  int iVar3;
  CSimpleStringT<unsigned_short,0> *in_EDX;
  int local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10092cc1;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  ATL::CSimpleStringT<unsigned_short,0>::SetString(in_EDX,(ushort *)L"",0);
  puVar2 = (undefined4 *)GetPhotoAcquireIniPath(puVar1);
  local_8._0_1_ = 1;
  lpFileName = (LPCWSTR)*puVar2;
  lpReturnedString = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer(in_EDX,0x104);
  GetPrivateProfileStringW
            (L"PhotoAcquireSettings",L"DeviceName",L"",lpReturnedString,0x104,lpFileName);
  local_8 = CONCAT31(local_8._1_3_,2);
  iVar3 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(puVar1);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength(in_EDX,iVar3);
  ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoAcquireIni::GetDeviceIcon
// Address: 1005e058   Size: 166 bytes
// Mangled: ?GetDeviceIcon@PhotoAcquireIni@@YGXPBGPAVString@Base@@@Z
// ==========================================================================
/* void __stdcall PhotoAcquireIni::GetDeviceIcon(unsigned short const *,class Base::String *) */

void PhotoAcquireIni::GetDeviceIcon(ushort *param_1,String *param_2)

{
  LPCWSTR lpFileName;
  ushort *puVar1;
  undefined4 *puVar2;
  LPWSTR lpReturnedString;
  int iVar3;
  CSimpleStringT<unsigned_short,0> *in_EDX;
  int local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10092cf1;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  ATL::CSimpleStringT<unsigned_short,0>::SetString(in_EDX,(ushort *)L"",0);
  puVar2 = (undefined4 *)GetPhotoAcquireIniPath(puVar1);
  local_8._0_1_ = 1;
  lpFileName = (LPCWSTR)*puVar2;
  lpReturnedString = (LPWSTR)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer(in_EDX,0x104);
  GetPrivateProfileStringW
            (L"PhotoAcquireSettings",L"DeviceIcon",L"",lpReturnedString,0x104,lpFileName);
  local_8 = CONCAT31(local_8._1_3_,2);
  iVar3 = ATL::CSimpleStringT<unsigned_short,0>::StringLength(puVar1);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength(in_EDX,iVar3);
  ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  ExceptionList = local_10;
  return;
}

