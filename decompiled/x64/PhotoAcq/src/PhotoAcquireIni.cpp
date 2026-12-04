// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireIni
#include "../types.h"

// ==========================================================================
// PhotoAcquireIni::GetDeviceIcon
// Address: 18005b81c   Size: 182 bytes
// Mangled: ?GetDeviceIcon@PhotoAcquireIni@@YAXPEBGPEAVString@Base@@@Z
// ==========================================================================
/* void __cdecl PhotoAcquireIni::GetDeviceIcon(unsigned short const * __ptr64,class Base::String *
   __ptr64) */

void __cdecl PhotoAcquireIni::GetDeviceIcon(ushort *param_1,String *param_2)

{
  LPCWSTR lpFileName;
  int iVar1;
  undefined8 *puVar2;
  longlong local_res18 [2];
  
  Base::String::operator=(param_2,(ushort *)L"");
  puVar2 = (undefined8 *)GetPhotoAcquireIniPath((ushort *)local_res18);
  lpFileName = (LPCWSTR)*puVar2;
  if ((int)(*(int *)(*(longlong *)param_2 + -0xc) - 0x104U |
           1U - *(int *)(*(longlong *)param_2 + -8)) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)param_2,0x104);
  }
  GetPrivateProfileStringW
            (L"PhotoAcquireSettings",L"DeviceIcon",L"",*(LPWSTR *)param_2,0x104,lpFileName);
  iVar1 = ocslen(*(ushort **)param_2);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength
            ((CSimpleStringT<unsigned_short,0> *)param_2,iVar1);
  ATL::CStringData::Release((CStringData *)(local_res18[0] + -0x18));
  return;
}

// ==========================================================================
// PhotoAcquireIni::GetDeviceName
// Address: 18005bd1c   Size: 182 bytes
// Mangled: ?GetDeviceName@PhotoAcquireIni@@YAXPEBGPEAVString@Base@@@Z
// ==========================================================================
/* void __cdecl PhotoAcquireIni::GetDeviceName(unsigned short const * __ptr64,class Base::String *
   __ptr64) */

void __cdecl PhotoAcquireIni::GetDeviceName(ushort *param_1,String *param_2)

{
  LPCWSTR lpFileName;
  int iVar1;
  undefined8 *puVar2;
  longlong local_res18 [2];
  
  Base::String::operator=(param_2,(ushort *)L"");
  puVar2 = (undefined8 *)GetPhotoAcquireIniPath((ushort *)local_res18);
  lpFileName = (LPCWSTR)*puVar2;
  if ((int)(*(int *)(*(longlong *)param_2 + -0xc) - 0x104U |
           1U - *(int *)(*(longlong *)param_2 + -8)) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)param_2,0x104);
  }
  GetPrivateProfileStringW
            (L"PhotoAcquireSettings",L"DeviceName",L"",*(LPWSTR *)param_2,0x104,lpFileName);
  iVar1 = ocslen(*(ushort **)param_2);
  ATL::CSimpleStringT<unsigned_short,0>::SetLength
            ((CSimpleStringT<unsigned_short,0> *)param_2,iVar1);
  ATL::CStringData::Release((CStringData *)(local_res18[0] + -0x18));
  return;
}

// ==========================================================================
// PhotoAcquireIni::GetDeviceType
// Address: 18005bddc   Size: 126 bytes
// Mangled: ?GetDeviceType@PhotoAcquireIni@@YA?AW4tagPhotoAcquireDeviceType@@PEBGW42@@Z
// ==========================================================================
/* enum tagPhotoAcquireDeviceType __cdecl PhotoAcquireIni::GetDeviceType(unsigned short const *
   __ptr64,enum tagPhotoAcquireDeviceType) */

tagPhotoAcquireDeviceType __cdecl
PhotoAcquireIni::GetDeviceType(ushort *param_1,tagPhotoAcquireDeviceType param_2)

{
  tagPhotoAcquireDeviceType tVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong local_res18 [2];
  
  puVar2 = (undefined8 *)GetPhotoAcquireIniPath((ushort *)local_res18);
  tVar1 = GetPrivateProfileIntW(L"PhotoAcquireSettings",L"DeviceType",-1,(LPCWSTR)*puVar2);
  ATL::CStringData::Release((CStringData *)(local_res18[0] + -0x18));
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
// PhotoAcquireIni::GetPhotoAcquireIniPath
// Address: 18005c694   Size: 76 bytes
// Mangled: ?GetPhotoAcquireIniPath@PhotoAcquireIni@@YA?AVString@Base@@PEBG@Z
// ==========================================================================
/* class Base::String __cdecl PhotoAcquireIni::GetPhotoAcquireIniPath(unsigned short const *
   __ptr64) */

ushort * __cdecl PhotoAcquireIni::GetPhotoAcquireIniPath(ushort *param_1)

{
  Path *pPVar1;
  ushort *in_RDX;
  ushort *local_res8 [4];
  
  local_res8[0] = param_1;
  Base::String::String((String *)local_res8,in_RDX);
  pPVar1 = Base::Path::Append((Path *)local_res8,(ushort *)L"PhotoAcquire.ini");
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)param_1,
             (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
              *)pPVar1);
  ATL::CStringData::Release((CStringData *)(local_res8[0] + -0xc));
  return param_1;
}

