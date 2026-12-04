// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireIni
#include "../types.h"

// ==========================================================================
// PhotoAcquireIni__GetDeviceIcon
// Address: 18005b81c   Size: 182 bytes
// Mangled: ?GetDeviceIcon@PhotoAcquireIni@@YAXPEBGPEAVString@Base@@@Z
// ==========================================================================
/* void __cdecl PhotoAcquireIni__GetDeviceIcon(unsigned short const * __ptr64,class Base__String *
   __ptr64) */

void __cdecl PhotoAcquireIni__GetDeviceIcon(ushort *param_1,String *param_2)

{
  LPCWSTR lpFileName;
  int iVar1;
  undefined8 *puVar2;
  longlong local_res18 [2];
  
  Base__String__operator_assign(param_2,(ushort *)L"");
  puVar2 = (undefined8 *)GetPhotoAcquireIniPath((ushort *)local_res18);
  lpFileName = (LPCWSTR)*puVar2;
  if ((int)(*(int *)(*(longlong *)param_2 + -0xc) - 0x104U |
           1U - *(int *)(*(longlong *)param_2 + -8)) < 0) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)param_2,0x104);
  }
  GetPrivateProfileStringW
            (L"PhotoAcquireSettings",L"DeviceIcon",L"",*(LPWSTR *)param_2,0x104,lpFileName);
  iVar1 = ocslen(*(ushort **)param_2);
  ATL__CSimpleStringT__unsigned_short_0__SetLength
            ((CSimpleStringT__unsigned_short_0 *)param_2,iVar1);
  ATL__CStringData__Release((CStringData *)(local_res18[0] + -0x18));
  return;
}

// ==========================================================================
// PhotoAcquireIni__GetDeviceName
// Address: 18005bd1c   Size: 182 bytes
// Mangled: ?GetDeviceName@PhotoAcquireIni@@YAXPEBGPEAVString@Base@@@Z
// ==========================================================================
/* void __cdecl PhotoAcquireIni__GetDeviceName(unsigned short const * __ptr64,class Base__String *
   __ptr64) */

void __cdecl PhotoAcquireIni__GetDeviceName(ushort *param_1,String *param_2)

{
  LPCWSTR lpFileName;
  int iVar1;
  undefined8 *puVar2;
  longlong local_res18 [2];
  
  Base__String__operator_assign(param_2,(ushort *)L"");
  puVar2 = (undefined8 *)GetPhotoAcquireIniPath((ushort *)local_res18);
  lpFileName = (LPCWSTR)*puVar2;
  if ((int)(*(int *)(*(longlong *)param_2 + -0xc) - 0x104U |
           1U - *(int *)(*(longlong *)param_2 + -8)) < 0) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)param_2,0x104);
  }
  GetPrivateProfileStringW
            (L"PhotoAcquireSettings",L"DeviceName",L"",*(LPWSTR *)param_2,0x104,lpFileName);
  iVar1 = ocslen(*(ushort **)param_2);
  ATL__CSimpleStringT__unsigned_short_0__SetLength
            ((CSimpleStringT__unsigned_short_0 *)param_2,iVar1);
  ATL__CStringData__Release((CStringData *)(local_res18[0] + -0x18));
  return;
}

// ==========================================================================
// PhotoAcquireIni__GetDeviceType
// Address: 18005bddc   Size: 126 bytes
// Mangled: ?GetDeviceType@PhotoAcquireIni@@YA?AW4tagPhotoAcquireDeviceType@@PEBGW42@@Z
// ==========================================================================
/* enum tagPhotoAcquireDeviceType __cdecl PhotoAcquireIni__GetDeviceType(unsigned short const *
   __ptr64,enum tagPhotoAcquireDeviceType) */

tagPhotoAcquireDeviceType __cdecl
PhotoAcquireIni__GetDeviceType(ushort *param_1,tagPhotoAcquireDeviceType param_2)

{
  tagPhotoAcquireDeviceType tVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong local_res18 [2];
  
  puVar2 = (undefined8 *)GetPhotoAcquireIniPath((ushort *)local_res18);
  tVar1 = GetPrivateProfileIntW(L"PhotoAcquireSettings",L"DeviceType",-1,(LPCWSTR)*puVar2);
  ATL__CStringData__Release((CStringData *)(local_res18[0] + -0x18));
  if (4 < tVar1) {
    uVar3 = IsOpticalStorage(param_1);
    tVar1 = 0;
    if ((char)uVar3 != '\0') {
      tVar1 = 1;
    }
  }
  return tVar1;
}

// ==========================================================================
// PhotoAcquireIni__GetPhotoAcquireIniPath
// Address: 18005c694   Size: 76 bytes
// Mangled: ?GetPhotoAcquireIniPath@PhotoAcquireIni@@YA?AVString@Base@@PEBG@Z
// ==========================================================================
/* class Base__String __cdecl PhotoAcquireIni__GetPhotoAcquireIniPath(unsigned short const *
   __ptr64) */

ushort * __cdecl PhotoAcquireIni__GetPhotoAcquireIniPath(ushort *param_1)

{
  Path *pPVar1;
  ushort *in_RDX;
  ushort *local_res8 [4];
  
  local_res8[0] = param_1;
  Base__String__String((String *)local_res8,in_RDX);
  pPVar1 = Base__Path__Append((Path *)local_res8,(ushort *)L"PhotoAcquire.ini");
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)param_1,
             (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)pPVar1);
  ATL__CStringData__Release((CStringData *)(local_res8[0] + -0xc));
  return param_1;
}

