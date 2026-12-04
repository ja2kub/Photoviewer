// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceFileSystem
#include "../types.h"

// ==========================================================================
// PhotoDeviceFileSystem__GhidraQ_scalar_deleting_destructor
// Address: 1800127c0   Size: 62 bytes
// Mangled: ??_GPhotoDeviceFileSystem@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoDeviceFileSystem::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoDeviceFileSystem___scalar_deleting_destructor_(PhotoDeviceFileSystem *self,uint param_1)

{
  self->vftable = (PhotoDeviceFileSystem_vtbl *)&_vftable_;
  PhotoDeviceBase__dtor_PhotoDeviceBase((PhotoDeviceBase *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x28);
  }
  return self;
}

// ==========================================================================
// PhotoDeviceFileSystem__AddNewDeviceToEnumeration
// Address: 180012f80   Size: 621 bytes
// Mangled: ?AddNewDeviceToEnumeration@PhotoDeviceFileSystem@@SAXPEAUIDeviceEnumCallback@@PEBGK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static void __cdecl PhotoDeviceFileSystem__AddNewDeviceToEnumeration(struct
   IDeviceEnumCallback * __ptr64,unsigned short const * __ptr64,unsigned long) */

void __cdecl
PhotoDeviceFileSystem__AddNewDeviceToEnumeration
          (IDeviceEnumCallback *param_1,ushort *param_2,ulong param_3)

{
  UINT UVar1;
  BOOL BVar2;
  PhotoDeviceBase *self;
  undefined1 auStackY_1b8[32];
  DWORD local_178 [2];
  PhotoDeviceBase *local_170;
  HANDLE local_168;
  IDeviceEnumCallback *local_160;
  undefined8 local_158;
  int local_150;
  wchar_t local_38 [8];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_1b8;
  local_170 = (PhotoDeviceBase *)param_2;
  local_160 = param_1;
  if ((param_2 == (ushort *)0x0) || (*param_2 == 0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  UVar1 = GetDriveTypeW((LPCWSTR)param_2);
  if ((UVar1 != 5) && (UVar1 != 2)) {
    return;
  }
  if ((param_3 & 1) != 0) {
    swprintf_s(local_38,7,L"\\\\.\\%c:",(uchar)*param_2);
    local_168 = CreateFileW(local_38,0,7,(LPSECURITY_ATTRIBUTES)0x0,3,0,(HANDLE)0x0);
    if (local_168 != (HANDLE)0xffffffffffffffff) {
      local_178[0] = 0;
      BVar2 = DeviceIoControl(local_168,0x2d0c00,(LPVOID)0x0,0,local_158,0x120,local_178,
                              (LPOVERLAPPED)0x0);
      if ((BVar2 != 0) && (local_178[0] != 0)) {
        if (local_150 < 0xb) {
          if ((((local_150 == 10) || (local_150 == 1)) ||
              ((local_150 == 2 ||
               ((((local_150 == 3 || (local_150 == 5)) || (local_150 == 6)) ||
                ((local_150 == 7 || (local_150 == 8)))))))) || (local_150 == 9)) {
LAB_180013105:
            Base__FileHandle__dtor_FileHandle((FileHandle *)&local_168);
            return;
          }
        }
        else if ((((local_150 == 0xe) || (local_150 == 0xf)) || (local_150 == 0x10)) ||
                (((local_150 == 0x11 || (local_150 == 0x12)) ||
                 ((local_150 == 0x13 || (local_150 == 0x16)))))) goto LAB_180013105;
      }
    }
    Base__FileHandle__dtor_FileHandle((FileHandle *)&local_168);
  }
  (**(code **)(*(longlong *)param_1 + 8))(param_1);
  local_178[1] = 0;
  BVar2 = GetVolumeInformationW
                    ((LPCWSTR)param_2,(LPWSTR)0x0,0,(LPDWORD)0x0,(LPDWORD)0x0,local_178 + 1,
                     (LPWSTR)0x0,0);
  if (BVar2 != 0) {
    self = BasePrivate__New(0x28,true);
    if (self == (PhotoDeviceBase *)0x0) {
      self = (PhotoDeviceBase *)0x0;
    }
    else {
      local_170 = self;
      PhotoDeviceBase__PhotoDeviceBase(self,param_2,5);
      self->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
    }
    local_170 = self;
    if (self == (PhotoDeviceBase *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
    PhotoDeviceBase__AddDevice(self,param_1);
    Base__RefCountBase__BaseRelease((RefCountBase *)self);
  }
  return;
}

// ==========================================================================
// PhotoDeviceFileSystem__Enumerate
// Address: 180014050   Size: 205 bytes
// Mangled: ?Enumerate@PhotoDeviceFileSystem@@SAXPEAUIDeviceEnumCallback@@K@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static void __cdecl PhotoDeviceFileSystem__Enumerate(struct IDeviceEnumCallback *
   __ptr64,unsigned long) */

void __cdecl PhotoDeviceFileSystem__Enumerate(IDeviceEnumCallback *param_1,ulong param_2)

{
  DWORD DVar1;
  WCHAR *pWVar2;
  undefined1 auStack_258[32];
  WCHAR *local_238;
  IDeviceEnumCallback *local_230;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_258;
  local_230 = param_1;
  memset(local_228,0,0x208);
  DVar1 = GetLogicalDriveStringsW(0x103,local_228);
  if (DVar1 - 1 < 0x103) {
    for (pWVar2 = local_228; *pWVar2 != L'\0'; pWVar2 = pWVar2 + (longlong)local_238 + 1) {
      local_238 = pWVar2;
      AddNewDeviceToEnumeration(param_1,(ushort *)pWVar2,1);
      local_238 = (WCHAR *)0x0;
      StringCchLengthW((ushort *)pWVar2,0x105,(__uint64 *)&local_238);
    }
  }
  return;
}

// ==========================================================================
// PhotoDeviceFileSystem__GetFriendlyName
// Address: 180014d00   Size: 205 bytes
// Mangled: ?GetFriendlyName@PhotoDeviceFileSystem@@UEAA?AVString@Base@@XZ
// ==========================================================================
/* public: virtual class Base__String __cdecl PhotoDeviceFileSystem__GetFriendlyName(void) __ptr64
    */

void __thiscall PhotoDeviceFileSystem__GetFriendlyName(PhotoDeviceFileSystem *self)

{
  int iVar1;
  long lVar2;
  CSimpleStringT__unsigned_short_0 *pCVar3;
  ulong uVar4;
  CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *in_RDX;
  BSTR local_res8;
  _ITEMIDLIST_ABSOLUTE *local_res18;
  longlong local_res20;
  
  local_res18 = (_ITEMIDLIST_ABSOLUTE *)0x0;
  uVar4 = 0;
  iVar1 = SHParseDisplayName(self->field_0x10,0,&local_res18,0,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res8 = (BSTR)0x0;
  lVar2 = AcquisitionHelpers__GetItemNameFromAbsoluteIdList
                    (local_res18,uVar4,(ushort **)&local_res8);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  pCVar3 = (CSimpleStringT__unsigned_short_0 *)
           Base__String__String((String *)&local_res20,(ushort *)local_res8);
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x20,pCVar3);
  ATL__CStringData__Release((CStringData *)(local_res20 + -0x18));
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            (in_RDX,(CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                     *)&self->field_0x20);
  SysFreeString(local_res8);
  CoTaskMemFree(local_res18);
  return;
}

// ==========================================================================
// PhotoDeviceFileSystem__GetIcon
// Address: 1800150f0   Size: 550 bytes
// Mangled: ?GetIcon@PhotoDeviceFileSystem@@UEAAPEAUHICON__@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual struct HICON__ * __ptr64 __cdecl PhotoDeviceFileSystem__GetIcon(unsigned int)
   __ptr64 */

HICON__ * __thiscall PhotoDeviceFileSystem__GetIcon(PhotoDeviceFileSystem *self,uint param_1)

{
  int iVar1;
  HRESULT HVar2;
  HICON__ *pHVar3;
  undefined1 auStack_2a8[32];
  undefined4 *local_288;
  undefined4 *local_280;
  longlong **local_278;
  LPCITEMIDLIST local_268;
  undefined4 local_260 [2];
  longlong *local_258;
  HICON__ *local_250;
  longlong *local_248;
  undefined4 local_240 [2];
  LPCITEMIDLIST local_238 [2];
  undefined1 local_228[528];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_2a8;
  local_250 = (HICON__ *)0x0;
  local_268 = (LPCITEMIDLIST)0x0;
  local_288 = (undefined4 *)0x0;
  iVar1 = SHParseDisplayName(self->field_0x10,0,&local_268,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_248 = (longlong *)0x0;
  local_238[0] = (LPCITEMIDLIST)0x0;
  HVar2 = SHBindToParent(local_268,(IID *)&_GUID_000214e6_0000_0000_c000_000000000046,&local_248,
                         local_238);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar2);
  }
  local_258 = (longlong *)0x0;
  local_278 = &local_258;
  local_280 = (undefined4 *)0x0;
  local_288 = (undefined4 *)&IID_IExtractIconW;
  iVar1 = (**(code **)(*local_248 + 0x50))(local_248,0,1,local_238);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  memset(local_228,0,0x208);
  local_260[0] = 0;
  local_240[0] = 0;
  local_280 = local_240;
  local_288 = local_260;
  iVar1 = (**(code **)(*local_258 + 0x18))(local_258,3,local_228,0x104);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_280 = (undefined4 *)CONCAT44(GhidraSub((void *)&(local_280), 4, 4),param_1);
  local_288 = (undefined4 *)0x0;
  iVar1 = (**(code **)(*local_258 + 0x20))(local_258,local_228,local_260[0],&local_250);
  pHVar3 = local_250;
  if (iVar1 < 0) {
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_258);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_248);
    CoTaskMemFree(local_268);
    local_268 = (LPCITEMIDLIST)0x0;
    if (local_250 != (HICON)0x0) {
      DestroyIcon(local_250);
    }
    pHVar3 = (HICON__ *)0x0;
  }
  else {
    local_250 = (HICON)0x0;
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_258);
    ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)&local_248);
    CoTaskMemFree(local_268);
    local_268 = (LPCITEMIDLIST)0x0;
    if (local_250 != (HICON)0x0) {
      DestroyIcon(local_250);
    }
  }
  return pHVar3;
}

