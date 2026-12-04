// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::GetKnownLastError
// Address: 10014897   Size: 15 bytes
// Mangled: ?GetKnownLastError@AcquisitionHelpers@@YGJXZ
// ==========================================================================
/* long __stdcall AcquisitionHelpers::GetKnownLastError(void) */

long AcquisitionHelpers::GetKnownLastError(void)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  return DVar1 & 0xffff | 0x80070000;
}

// ==========================================================================
// AcquisitionHelpers::SysAllocString
// Address: 100155c3   Size: 30 bytes
// Mangled: ?SysAllocString@AcquisitionHelpers@@YGJPBGPAPAG@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::SysAllocString(unsigned short const *,unsigned short * *) */

long AcquisitionHelpers::SysAllocString(ushort *param_1,ushort **param_2)

{
  BSTR pOVar1;
  OLECHAR *in_ECX;
  long lVar2;
  undefined4 *in_EDX;
  
  pOVar1 = ::SysAllocString(in_ECX);
  *in_EDX = pOVar1;
  lVar2 = -0x7ff8fff2;
  if (pOVar1 != (BSTR)0x0) {
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers::CoTaskMemStringDup
// Address: 1001aea6   Size: 162 bytes
// Mangled: ?CoTaskMemStringDup@AcquisitionHelpers@@YGJPBGPAPAG@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::CoTaskMemStringDup(unsigned short const *,unsigned short * *)
    */

long AcquisitionHelpers::CoTaskMemStringDup(ushort *param_1,ushort **param_2)

{
  longlong lVar1;
  long lVar2;
  SIZE_T cb;
  ushort *in_ECX;
  uint *in_EDX;
  ushort *unaff_EBX;
  uint unaff_ESI;
  LPVOID pv;
  uint unaff_EDI;
  LPVOID local_8;
  
  *in_EDX = 0;
  lVar2 = StringCchLengthW((ushort *)&local_8,unaff_EDI,in_EDX);
  if (-1 < lVar2) {
    pv = (LPVOID)0x0;
    lVar1 = (ulonglong)((int)local_8 + 1) * 2;
    cb = (SIZE_T)lVar1;
    if ((int)((ulonglong)lVar1 >> 0x20) == 0) {
      pv = CoTaskMemAlloc(cb);
      if (pv != (LPVOID)0x0) {
        memset(pv,0,cb);
      }
      lVar2 = -0x7ff8fff2;
      if (pv != (LPVOID)0x0) {
        lVar2 = 0;
      }
      local_8 = pv;
      if ((-1 < lVar2) && (lVar2 = StringCchCopyW(in_ECX,unaff_ESI,unaff_EBX), -1 < lVar2)) {
        pv = (LPVOID)0x0;
        *in_EDX = (uint)local_8;
      }
    }
    else {
      lVar2 = -0x7ff8fdea;
    }
    CoTaskMemFree(pv);
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers::IsTransferFlagSet
// Address: 1001af66   Size: 138 bytes
// Mangled: ?IsTransferFlagSet@AcquisitionHelpers@@YG_NPAUIPhotoAcquireSource@@K@Z
// ==========================================================================
/* bool __stdcall AcquisitionHelpers::IsTransferFlagSet(struct IPhotoAcquireSource *,unsigned long)
    */

bool AcquisitionHelpers::IsTransferFlagSet(IPhotoAcquireSource *param_1,ulong param_2)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_ECX;
  uint in_EDX;
  bool bVar3;
  ItemData *local_18;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbcf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar3 = false;
  local_14 = (ItemData *)0x0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x20);
  local_18 = in_ECX;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)&local_14);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_18 = (ItemData *)0x0;
    pcVar1 = *(code **)(*(int *)local_14 + 0x28);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14,(uint)&local_18);
    iVar2 = (*pcVar1)();
    if (-1 < iVar2) {
      bVar3 = ((uint)local_18 & in_EDX) == in_EDX;
    }
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  ExceptionList = local_10;
  return bVar3;
}

// ==========================================================================
// AcquisitionHelpers::GetDisplayName
// Address: 1001f930   Size: 75 bytes
// Mangled: ?GetDisplayName@AcquisitionHelpers@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@KPAPAG@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::GetDisplayName(struct IShellFolder *,struct _ITEMID_CHILD
   const *,unsigned long,unsigned short * *) */

long AcquisitionHelpers::GetDisplayName
               (IShellFolder *param_1,_ITEMID_CHILD *param_2,ulong param_3,ushort **param_4)

{
  code *pcVar1;
  long lVar2;
  ItemData *in_ECX;
  LPCITEMIDLIST in_EDX;
  
  *(undefined4 *)param_2 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x2c);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)in_EDX);
  lVar2 = (*pcVar1)();
  if (-1 < lVar2) {
    lVar2 = StrRetToBSTR((STRRET *)((int)register0x00000010 + -0x120),in_EDX,(BSTR *)param_2);
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers::GetItemNameFromAbsoluteIdList
// Address: 1001f981   Size: 87 bytes
// Mangled: ?GetItemNameFromAbsoluteIdList@AcquisitionHelpers@@YGJPBU_ITEMIDLIST_ABSOLUTE@@KPAPAG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* long __stdcall AcquisitionHelpers::GetItemNameFromAbsoluteIdList(struct _ITEMIDLIST_ABSOLUTE
   const *,unsigned long,unsigned short * *) */

long AcquisitionHelpers::GetItemNameFromAbsoluteIdList
               (_ITEMIDLIST_ABSOLUTE *param_1,ulong param_2,ushort **param_3)

{
  HRESULT HVar1;
  LPCITEMIDLIST in_ECX;
  IShellFolder *extraout_ECX;
  ulong in_stack_ffffffd8;
  ushort **in_stack_ffffffdc;
  LPCITEMIDLIST local_18;
  void *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_14[0] = (void *)0x0;
  *(undefined4 *)param_1 = 0;
  local_8 = 0;
  local_18 = (LPCITEMIDLIST)0x0;
  HVar1 = SHBindToParent(in_ECX,(IID *)&__GUID_000214e6_0000_0000_c000_000000000046,local_14,
                         &local_18);
  if (-1 < HVar1) {
    HVar1 = GetDisplayName(extraout_ECX,(_ITEMID_CHILD *)param_1,in_stack_ffffffd8,in_stack_ffffffdc
                          );
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
  return HVar1;
}

// ==========================================================================
// AcquisitionHelpers::CreateSimpleEvent
// Address: 100331b0   Size: 53 bytes
// Mangled: ?CreateSimpleEvent@AcquisitionHelpers@@YGJPAPAXHH@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::CreateSimpleEvent(void * *,int,int) */

long AcquisitionHelpers::CreateSimpleEvent(void **param_1,int param_2,int param_3)

{
  HANDLE pvVar1;
  DWORD DVar2;
  undefined4 *in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  pvVar1 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,(BOOL)param_1,(LPCWSTR)0x0);
  *in_ECX = pvVar1;
  if (pvVar1 == (HANDLE)0x0) {
    DVar2 = GetLastError();
    uVar3 = DVar2 & 0xffff | 0x80070000;
  }
  return uVar3;
}

// ==========================================================================
// AcquisitionHelpers::CreateDirectoryWrapper
// Address: 100331eb   Size: 36 bytes
// Mangled: ?CreateDirectoryWrapper@AcquisitionHelpers@@YGJPBG@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::CreateDirectoryWrapper(unsigned short const *) */

long AcquisitionHelpers::CreateDirectoryWrapper(ushort *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  LPCWSTR in_ECX;
  uint uVar3;
  
  uVar3 = 0;
  BVar1 = CreateDirectoryW(in_ECX,(LPSECURITY_ATTRIBUTES)0x0);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    uVar3 = DVar2 & 0xffff | 0x80070000;
  }
  return uVar3;
}

// ==========================================================================
// AcquisitionHelpers::MsgWaitForSingleHandle
// Address: 10033215   Size: 146 bytes
// Mangled: ?MsgWaitForSingleHandle@AcquisitionHelpers@@YGJPAXK@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::MsgWaitForSingleHandle(void *,unsigned long) */

long AcquisitionHelpers::MsgWaitForSingleHandle(void *param_1,ulong param_2)

{
  bool bVar1;
  BOOL BVar2;
  DWORD DVar3;
  MSG local_24;
  HANDLE local_8;
  
  bVar1 = false;
  do {
    while (BVar2 = PeekMessageW(&local_24,(HWND)0x0,0,0,1), BVar2 != 0) {
      TranslateMessage(&local_24);
      DispatchMessageW(&local_24);
    }
    DVar3 = MsgWaitForMultipleObjects(1,&local_8,0,0xffffffff,0x1cff);
    if (DVar3 == 0) {
      bVar1 = true;
    }
    else if (DVar3 != 1) {
      if (DVar3 == 0x80) {
        return -0x7ff8fd21;
      }
      if (DVar3 == 0x102) {
        return -0x7ff8fa4c;
      }
      DVar3 = GetLastError();
      return DVar3 & 0xffff | 0x80070000;
    }
    if (bVar1) {
      return 0;
    }
  } while( true );
}

// ==========================================================================
// AcquisitionHelpers::SafeFreeDupString
// Address: 100332ad   Size: 23 bytes
// Mangled: ?SafeFreeDupString@AcquisitionHelpers@@YGXPAPAG@Z
// ==========================================================================
/* void __stdcall AcquisitionHelpers::SafeFreeDupString(unsigned short * *) */

void AcquisitionHelpers::SafeFreeDupString(ushort **param_1)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    CoTaskMemFree((LPVOID)*in_ECX);
    *in_ECX = 0;
  }
  return;
}

// ==========================================================================
// AcquisitionHelpers::DeleteFileWrapper
// Address: 100332ca   Size: 31 bytes
// Mangled: ?DeleteFileWrapper@AcquisitionHelpers@@YGJPBG@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::DeleteFileWrapper(unsigned short const *) */

long AcquisitionHelpers::DeleteFileWrapper(ushort *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  LPCWSTR in_ECX;
  
  BVar1 = DeleteFileW(in_ECX);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    return DVar2 & 0xffff | 0x80070000;
  }
  return 0;
}

// ==========================================================================
// AcquisitionHelpers::GetRegistryDWORD
// Address: 100332ef   Size: 89 bytes
// Mangled: ?GetRegistryDWORD@AcquisitionHelpers@@YGJPAUHKEY__@@PBG1KPAK@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::GetRegistryDWORD(struct HKEY__ *,unsigned short const
   *,unsigned short const *,unsigned long,unsigned long *) */

long AcquisitionHelpers::GetRegistryDWORD
               (HKEY__ *param_1,ushort *param_2,ushort *param_3,ulong param_4,ulong *param_5)

{
  long lVar1;
  ushort *in_EDX;
  HKEY local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = (HKEY)0x0;
  local_c = 0;
  local_8 = 0;
  lVar1 = ATL::CRegKey::Open((CRegKey *)&local_10,(HKEY__ *)0x80000001,in_EDX,0x20019);
  if (lVar1 == 0) {
    lVar1 = ATL::CRegKey::QueryDWORDValue((CRegKey *)&local_10,(ushort *)param_1,(ulong *)param_3);
    if (lVar1 == 0) goto LAB_10033332;
  }
  *(ushort **)param_3 = param_2;
LAB_10033332:
  if (local_10 != (HKEY)0x0) {
    RegCloseKey(local_10);
  }
  return 0;
}

// ==========================================================================
// AcquisitionHelpers::DisplayNameOf
// Address: 1003334e   Size: 124 bytes
// Mangled: ?DisplayNameOf@AcquisitionHelpers@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@KPAGI@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::DisplayNameOf(struct IShellFolder *,struct _ITEMID_CHILD const
   *,unsigned long,unsigned short *,unsigned int) */

long AcquisitionHelpers::DisplayNameOf
               (IShellFolder *param_1,_ITEMID_CHILD *param_2,ulong param_3,ushort *param_4,
               uint param_5)

{
  code *pcVar1;
  long lVar2;
  ItemData *in_ECX;
  LPCITEMIDLIST in_EDX;
  STRRET local_118;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ecff;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined2 *)param_2 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x2c);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)in_EDX);
  lVar2 = (*pcVar1)();
  if (-1 < lVar2) {
    lVar2 = StrRetToBufW(&local_118,in_EDX,(LPWSTR)param_2,0x104);
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers::AllocRegistryString
// Address: 100333d5   Size: 165 bytes
// Mangled: ?AllocRegistryString@AcquisitionHelpers@@YGJPAUHKEY__@@PBG11PAVString@Base@@@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::AllocRegistryString(struct HKEY__ *,unsigned short const
   *,unsigned short const *,unsigned short const *,class Base::String *) */

long AcquisitionHelpers::AllocRegistryString
               (HKEY__ *param_1,ushort *param_2,ushort *param_3,ushort *param_4,String *param_5)

{
  long lVar1;
  ushort *in_EDX;
  uint uStack_40;
  HKEY local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ed32;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_40;
  if (param_3 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  local_24 = (HKEY)0x0;
  local_20 = 0;
  local_1c = 0;
  local_8 = 1;
  ExceptionList = &local_10;
  lVar1 = ATL::CRegKey::Open((CRegKey *)&local_24,(HKEY__ *)0x80000001,in_EDX,0x20019);
  if ((lVar1 != 0) ||
     (lVar1 = Base::RegKey::QueryStringValue
                        ((RegKey *)&local_24,(ushort *)param_1,(String *)param_3), lVar1 != 0)) {
    Base::String::operator=((String *)param_3,param_2);
  }
  if (local_24 != (HKEY)0x0) {
    RegCloseKey(local_24);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// AcquisitionHelpers::BindToObject
// Address: 10033498   Size: 128 bytes
// Mangled: ?BindToObject@AcquisitionHelpers@@YGJPBU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::BindToObject(struct _ITEMIDLIST_ABSOLUTE const *,struct _GUID
   const &,void * *) */

long AcquisitionHelpers::BindToObject(_ITEMIDLIST_ABSOLUTE *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  HRESULT HVar2;
  LPCITEMIDLIST in_ECX;
  IID *in_EDX;
  ItemData *This;
  IBindCtx *pbc;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbcf;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = (ItemData *)0x0;
  *(undefined4 *)param_1 = 0;
  HVar2 = SHGetDesktopFolder((IShellFolder **)&local_14);
  if (-1 < HVar2) {
    pbc = (IBindCtx *)0x0;
    pcVar1 = *(code **)(*(int *)local_14 + 0x14);
    This = local_14;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14,(uint)in_ECX);
    HVar2 = (*pcVar1)((IShellFolder *)This,in_ECX,pbc,in_EDX,(void **)param_1);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  ExceptionList = local_10;
  return HVar2;
}

// ==========================================================================
// AcquisitionHelpers::AssignBaseString
// Address: 10033523   Size: 58 bytes
// Mangled: ?AssignBaseString@AcquisitionHelpers@@YGJPAVString@Base@@PBG@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::AssignBaseString(class Base::String *,unsigned short const *)
    */

long AcquisitionHelpers::AssignBaseString(String *param_1,ushort *param_2)

{
  long lVar1;
  String *in_ECX;
  ushort *in_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ed55;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Base::String::operator=(in_ECX,in_EDX);
  lVar1 = FUN_10033575();
  return lVar1;
}

// ==========================================================================
// AcquisitionHelpers::LoadBaseString
// Address: 10033592   Size: 101 bytes
// Mangled: ?LoadBaseString@AcquisitionHelpers@@YGJPAUHINSTANCE__@@IPAVString@Base@@@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::LoadBaseString(struct HINSTANCE__ *,unsigned int,class
   Base::String *) */

long AcquisitionHelpers::LoadBaseString(HINSTANCE__ *param_1,uint param_2,String *param_3)

{
  int iVar1;
  DWORD DVar2;
  HINSTANCE__ *in_ECX;
  uint in_EDX;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ed78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = 0;
  local_8 = 0;
  iVar1 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)param_1,in_ECX,in_EDX);
  if (iVar1 == 0) {
    DVar2 = GetLastError();
    uVar3 = DVar2 & 0xffff | 0x80070000;
  }
  ExceptionList = local_10;
  return uVar3;
}

// ==========================================================================
// AcquisitionHelpers::LoadBaseString
// Address: 1003361a   Size: 97 bytes
// Mangled: ?LoadBaseString@AcquisitionHelpers@@YGJIPAVString@Base@@@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::LoadBaseString(unsigned int,class Base::String *) */

long AcquisitionHelpers::LoadBaseString(uint param_1,String *param_2)

{
  int iVar1;
  DWORD DVar2;
  uint in_ECX;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *in_EDX;
  uint uVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ed9b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = 0;
  local_8 = 0;
  iVar1 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          LoadStringW(in_EDX,in_ECX);
  if (iVar1 == 0) {
    DVar2 = GetLastError();
    uVar3 = DVar2 & 0xffff | 0x80070000;
  }
  ExceptionList = local_10;
  return uVar3;
}

// ==========================================================================
// AcquisitionHelpers::FormatBaseString
// Address: 1003369e   Size: 34 bytes
// Mangled: ?FormatBaseString@AcquisitionHelpers@@YAJPAVString@Base@@PBGZZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* long __cdecl AcquisitionHelpers::FormatBaseString(class Base::String *,unsigned short const
   *,...) */

long __cdecl AcquisitionHelpers::FormatBaseString(String *param_1,ushort *param_2,...)

{
  long lVar1;
  char cStack0000000c;
  
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  FormatV((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *)param_1,param_2,&cStack0000000c);
  lVar1 = FUN_100336d8();
  return lVar1;
}

// ==========================================================================
// AcquisitionHelpers::GetWiaDeviceIdFromPnpDeviceId
// Address: 100336eb   Size: 440 bytes
// Mangled: ?GetWiaDeviceIdFromPnpDeviceId@AcquisitionHelpers@@YGJPBGPAPAG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* long __stdcall AcquisitionHelpers::GetWiaDeviceIdFromPnpDeviceId(unsigned short const *,unsigned
   short * *) */

long AcquisitionHelpers::GetWiaDeviceIdFromPnpDeviceId(ushort *param_1,ushort **param_2)

{
  BOOL BVar1;
  PSP_DEVICE_INTERFACE_DETAIL_DATA_W DeviceInterfaceDetailData;
  long lVar2;
  PCWSTR in_ECX;
  undefined4 *in_EDX;
  int iVar3;
  ushort *in_stack_ffffff74;
  ushort **in_stack_ffffff78;
  HKEY local_70;
  undefined4 local_6c;
  undefined4 local_68;
  PSP_DEVICE_INTERFACE_DETAIL_DATA_W local_64;
  HDEVINFO local_5c;
  HKEY local_58;
  int local_54;
  _SP_DEVINFO_DATA local_50;
  _SP_DEVICE_INTERFACE_DATA local_34;
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x6c;
  local_8 = 0xf7;
  uStack_7 = 0x100336;
  iVar3 = 0;
  *in_EDX = 0;
  local_5c = SetupDiCreateDeviceInfoList((GUID *)0x0,(HWND)0x0);
  if (local_5c == (HDEVINFO)0xffffffff) {
    GetLastError();
    goto LAB_100338bb;
  }
  local_34.cbSize = 0x1c;
  local_34.InterfaceClassGuid.Data1 = 0;
  local_34.InterfaceClassGuid.Data2 = 0;
  local_34.InterfaceClassGuid.Data3 = 0;
  local_34.InterfaceClassGuid.Data4[0] = '\0';
  local_34.InterfaceClassGuid.Data4[1] = '\0';
  local_34.InterfaceClassGuid.Data4[2] = '\0';
  local_34.InterfaceClassGuid.Data4[3] = '\0';
  local_34.InterfaceClassGuid.Data4[4] = '\0';
  local_34.InterfaceClassGuid.Data4[5] = '\0';
  local_34.InterfaceClassGuid.Data4[6] = '\0';
  local_34.InterfaceClassGuid.Data4[7] = '\0';
  local_34.Flags = 0;
  local_34.Reserved = 0;
  BVar1 = SetupDiOpenDeviceInterfaceW(local_5c,in_ECX,0,&local_34);
  if (BVar1 == 0) {
    GetLastError();
  }
  else {
    DeviceInterfaceDetailData = LocalAlloc(0x40,0x206);
    local_8 = 0;
    uStack_7 = 0;
    local_64 = DeviceInterfaceDetailData;
    if (DeviceInterfaceDetailData == (PSP_DEVICE_INTERFACE_DETAIL_DATA_W)0x0) {
LAB_1003387a:
      GetLastError();
    }
    else {
      DeviceInterfaceDetailData->cbSize = 6;
      local_50.cbSize = 0x1c;
      local_50.ClassGuid.Data1 = 0;
      local_50.ClassGuid.Data2 = 0;
      local_50.ClassGuid.Data3 = 0;
      local_50.ClassGuid.Data4[0] = '\0';
      local_50.ClassGuid.Data4[1] = '\0';
      local_50.ClassGuid.Data4[2] = '\0';
      local_50.ClassGuid.Data4[3] = '\0';
      local_50.ClassGuid.Data4[4] = '\0';
      local_50.ClassGuid.Data4[5] = '\0';
      local_50.ClassGuid.Data4[6] = '\0';
      local_50.ClassGuid.Data4[7] = '\0';
      local_50.DevInst = 0;
      local_50.Reserved = 0;
      BVar1 = SetupDiGetDeviceInterfaceDetailW
                        (local_5c,&local_34,DeviceInterfaceDetailData,0x206,(PDWORD)0x0,&local_50);
      if ((BVar1 == 0) ||
         (local_58 = SetupDiOpenDevRegKey(local_5c,&local_50,1,0,2,0x20019),
         local_58 == (HKEY)0xffffffff)) goto LAB_1003387a;
      local_6c = 0;
      local_68 = 0;
      local_8 = 2;
      local_70 = local_58;
      for (; iVar3 < 10; iVar3 = iVar3 + 1) {
        Base::String::String((String *)&local_54);
        local_8 = 3;
        lVar2 = Base::RegKey::QueryStringValue
                          ((RegKey *)&local_70,(ushort *)L"DeviceID",(String *)&local_54);
        if (lVar2 == 0) {
          SysAllocString(in_stack_ffffff74,in_stack_ffffff78);
LAB_1003380d:
          ATL::CStringData::Release((CStringData *)(local_54 + -0x10));
          break;
        }
        if (lVar2 != 2) goto LAB_1003380d;
        Sleep(200);
        local_8 = 2;
        ATL::CStringData::Release((CStringData *)(local_54 + -0x10));
      }
      if (local_58 != (HKEY)0x0) {
        RegCloseKey(local_58);
      }
    }
    LocalFree(DeviceInterfaceDetailData);
  }
  SetupDiDestroyDeviceInfoList(local_5c);
LAB_100338bb:
  lVar2 = __EH_epilog3_catch_GS();
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers::CreateBindCtxWithMode
// Address: 100338c9   Size: 129 bytes
// Mangled: ?CreateBindCtxWithMode@AcquisitionHelpers@@YGJKPAPAUIBindCtx@@@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::CreateBindCtxWithMode(unsigned long,struct IBindCtx * *) */

long AcquisitionHelpers::CreateBindCtxWithMode(ulong param_1,IBindCtx **param_2)

{
  code *pcVar1;
  HRESULT HVar2;
  long lVar3;
  LPBC *in_EDX;
  ItemData *This;
  BIND_OPTS *pbindopts;
  BIND_OPTS local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ee2b;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *in_EDX = (LPBC)0x0;
  HVar2 = CreateBindCtx(0,in_EDX);
  if (-1 < HVar2) {
    This = (ItemData *)*in_EDX;
    local_24.cbStruct = 0x10;
    local_24.grfFlags = 0;
    local_24.grfMode = 0x1000;
    local_24.dwTickCountDeadline = 0;
    pcVar1 = *(code **)(*(int *)This + 0x18);
    pbindopts = &local_24;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(This,(uint)pbindopts);
    (*pcVar1)((IBindCtx *)This,pbindopts);
  }
  ExceptionList = local_10;
  lVar3 = __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

// ==========================================================================
// AcquisitionHelpers::IsTranscodedForSync
// Address: 10033955   Size: 184 bytes
// Mangled: ?IsTranscodedForSync@AcquisitionHelpers@@YG_NPAUIPhotoAcquireItem@@@Z
// ==========================================================================
/* bool __stdcall AcquisitionHelpers::IsTranscodedForSync(struct IPhotoAcquireItem *) */

bool AcquisitionHelpers::IsTranscodedForSync(IPhotoAcquireItem *param_1)

{
  int iVar1;
  ItemData *in_ECX;
  bool bVar2;
  short local_34 [8];
  short local_24 [10];
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ee58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *(int *)in_ECX;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,0x10005c0c);
  (**(code **)(iVar1 + 0x14))();
  iVar1 = *(int *)in_ECX;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,0x10005c34);
  (**(code **)(iVar1 + 0x14))();
  if (((local_34[0] == 0xb) && (local_34[4] == -1)) || ((local_24[0] == 0xb && (local_24[4] == -1)))
     ) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  PropVariantClear((PROPVARIANT *)local_24);
  PropVariantClear((PROPVARIANT *)local_34);
  ExceptionList = local_10;
  return bVar2;
}

// ==========================================================================
// AcquisitionHelpers::InvokeContextMenuVerb
// Address: 10033a18   Size: 255 bytes
// Mangled: ?InvokeContextMenuVerb@AcquisitionHelpers@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@PBD@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::InvokeContextMenuVerb(struct IShellFolder *,struct
   _ITEMID_CHILD const *,char const *) */

long AcquisitionHelpers::InvokeContextMenuVerb
               (IShellFolder *param_1,_ITEMID_CHILD *param_2,char *param_3)

{
  code *pcVar1;
  HMENU hMenu;
  uint uVar2;
  DWORD DVar3;
  ItemData *in_ECX;
  ItemData *pIVar4;
  HMENU pHVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_58;
  undefined4 local_54;
  char *local_4c;
  ItemData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ee7b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  hMenu = CreatePopupMenu();
  if (hMenu == (HMENU)0x0) {
    DVar3 = GetLastError();
    uVar2 = DVar3 & 0xffff | 0x80070000;
  }
  else {
    pcVar1 = *(code **)(*(int *)in_ECX + 0x28);
    local_14 = (ItemData *)0x0;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,0);
    uVar2 = (*pcVar1)();
    if (-1 < (int)uVar2) {
      uVar9 = 0;
      uVar8 = 0x100;
      uVar7 = 1;
      uVar6 = 0;
      pcVar1 = *(code **)(*(int *)local_14 + 0xc);
      pIVar4 = local_14;
      pHVar5 = hMenu;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14,(uint)hMenu);
      uVar2 = (*pcVar1)(pIVar4,pHVar5,uVar6,uVar7,uVar8,uVar9);
      if (-1 < (int)uVar2) {
        memset(&local_58,0,0x40);
        local_58 = 0x40;
        local_54 = 0x500;
        local_4c = "delete";
        pcVar1 = *(code **)(*(int *)local_14 + 0x10);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_14,(uint)&local_58);
        uVar2 = (*pcVar1)();
      }
    }
    DestroyMenu(hMenu);
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
  }
  ExceptionList = local_10;
  return uVar2;
}

// ==========================================================================
// AcquisitionHelpers::HasJpegExtension
// Address: 10033b22   Size: 82 bytes
// Mangled: ?HasJpegExtension@AcquisitionHelpers@@YG_NPBG@Z
// ==========================================================================
/* bool __stdcall AcquisitionHelpers::HasJpegExtension(unsigned short const *) */

bool AcquisitionHelpers::HasJpegExtension(ushort *param_1)

{
  LPWSTR lpString1;
  int iVar1;
  LPCWSTR in_ECX;
  bool bVar2;
  
  bVar2 = false;
  lpString1 = PathFindExtensionW(in_ECX);
  if (lpString1 != (LPWSTR)0x0) {
    iVar1 = CompareStringW(0x400,1,lpString1,-1,L".jpg",-1);
    if ((iVar1 != 2) && (iVar1 = CompareStringW(0x400,1,lpString1,-1,L".jpeg",-1), iVar1 != 2)) {
      return false;
    }
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// AcquisitionHelpers::ConstructErrorString
// Address: 10033b7a   Size: 165 bytes
// Mangled: ?ConstructErrorString@AcquisitionHelpers@@YGJJHPAVString@Base@@@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::ConstructErrorString(long,int,class Base::String *) */

long AcquisitionHelpers::ConstructErrorString(long param_1,int param_2,String *param_3)

{
  DWORD DVar1;
  long lVar2;
  DWORD in_ECX;
  ResourceStringFormat *this;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  uint uStack_38;
  int local_1c;
  HLOCAL local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008eeb3;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  local_18 = (HLOCAL)0x0;
  local_8 = 1;
  DVar1 = FormatMessageW(0x1300,(LPCVOID)0x0,in_ECX,0x400,(LPWSTR)&local_18,0,(va_list *)0x0);
  if (DVar1 == 0) {
    Base::ResourceStringFormat::ResourceStringFormat(this,(uint)&local_1c,0x12d);
    local_8 = CONCAT31(local_8._1_3_,2);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Format(this_00,param_1);
    ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
  }
  else {
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *)this,param_1);
  }
  LocalFree(local_18);
  lVar2 = FUN_10033c37();
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers::CenteredMessageBoxWinEventProc
// Address: 10033c60   Size: 139 bytes
// Mangled: ?CenteredMessageBoxWinEventProc@AcquisitionHelpers@@YGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z
// ==========================================================================
/* void __stdcall AcquisitionHelpers::CenteredMessageBoxWinEventProc(struct HWINEVENTHOOK__
   *,unsigned long,struct HWND__ *,long,long,unsigned long,unsigned long) */

void AcquisitionHelpers::CenteredMessageBoxWinEventProc
               (HWINEVENTHOOK__ *param_1,ulong param_2,HWND__ *param_3,long param_4,long param_5,
               ulong param_6,ulong param_7)

{
  HWND hWnd;
  HANDLE pvVar1;
  int iVar2;
  HWND__ *unaff_ESI;
  HWND__ *unaff_EDI;
  WCHAR local_50 [34];
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  if ((param_2 == 0x8002) && (param_3 != (HWND__ *)0x0)) {
    hWnd = GetWindow(param_3,4);
    if (hWnd != (HWND)0x0) {
      pvVar1 = GetPropW(hWnd,L"PixCenterWindowMessageBoxParent");
      if (pvVar1 != (HANDLE)0x0) {
        iVar2 = GetClassNameW(param_3,local_50,0x20);
        if (iVar2 != 0) {
          iVar2 = StrCmpICW(local_50,L"#32770");
          if (iVar2 == 0) {
            UIBase::CenterWindow(unaff_EDI,unaff_ESI);
          }
          RemovePropW(hWnd,L"PixCenterWindowMessageBoxParent");
        }
      }
    }
  }
  __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return;
}

// ==========================================================================
// AcquisitionHelpers::ShowStartupError
// Address: 10033cf1   Size: 99 bytes
// Mangled: ?ShowStartupError@AcquisitionHelpers@@YGXJ@Z
// ==========================================================================
/* void __stdcall AcquisitionHelpers::ShowStartupError(long) */

void AcquisitionHelpers::ShowStartupError(long param_1)

{
  long lVar1;
  String *unaff_EBP;
  String *unaff_ESI;
  int unaff_EDI;
  String aSStackY_94 [128];
  HWND__ *extraout_var;
  HWND__ *pHVar2;
  HWND__ *pHVar3;
  
  Base::String::String(aSStackY_94 + 0x8c);
  pHVar2 = extraout_var;
  lVar1 = ConstructErrorString((long)(aSStackY_94 + 0x8c),unaff_EDI,unaff_ESI);
  if (-1 < lVar1) {
    pHVar3 = pHVar2;
    Base::String::String(aSStackY_94 + 0x8c);
    lVar1 = LoadBaseString((uint)pHVar3,unaff_EBP);
    if (-1 < lVar1) {
      CenteredMessageBox(pHVar3,(ushort *)0x10,(ushort *)pHVar3,(uint)unaff_EBP);
    }
    ATL::CStringData::Release((CStringData *)(pHVar3 + -4));
  }
  ATL::CStringData::Release((CStringData *)(pHVar2 + -4));
  return;
}

// ==========================================================================
// AcquisitionHelpers::CenteredMessageBox
// Address: 10033d5a   Size: 153 bytes
// Mangled: ?CenteredMessageBox@AcquisitionHelpers@@YGHPAUHWND__@@PBG1I@Z
// ==========================================================================
/* int __stdcall AcquisitionHelpers::CenteredMessageBox(struct HWND__ *,unsigned short const
   *,unsigned short const *,unsigned int) */

int AcquisitionHelpers::CenteredMessageBox
              (HWND__ *param_1,ushort *param_2,ushort *param_3,uint param_4)

{
  BOOL BVar1;
  DWORD idThread;
  DWORD idProcess;
  int iVar2;
  HANDLE pvVar3;
  HWND in_ECX;
  LPCWSTR in_EDX;
  HWINEVENTHOOK hWinEventHook;
  
  hWinEventHook = (HWINEVENTHOOK)0x0;
  if (in_ECX != (HWND)0x0) {
    BVar1 = SetPropW(in_ECX,L"PixCenterWindowMessageBoxParent",(HANDLE)0x1);
    if (BVar1 != 0) {
      idThread = GetCurrentThreadId();
      idProcess = GetCurrentProcessId();
      hWinEventHook =
           SetWinEventHook(0x8002,0x8002,(HMODULE)&IMAGE_DOS_HEADER_10000000,
                           CenteredMessageBoxWinEventProc,idProcess,idThread,4);
    }
  }
  iVar2 = _IsolationAwareMessageBoxW_16(in_ECX,in_EDX,(LPCWSTR)param_1,(uint)param_2 | 0x10000);
  if (hWinEventHook != (HWINEVENTHOOK)0x0) {
    pvVar3 = GetPropW(in_ECX,L"PixCenterWindowMessageBoxParent");
    if (pvVar3 != (HANDLE)0x0) {
      RemovePropW(in_ECX,L"PixCenterWindowMessageBoxParent");
    }
    UnhookWinEvent(hWinEventHook);
  }
  return iVar2;
}

// ==========================================================================
// AcquisitionHelpers::GetFiletimeFromPropVariant
// Address: 10033df9   Size: 198 bytes
// Mangled: ?GetFiletimeFromPropVariant@AcquisitionHelpers@@YGJPBUtagPROPVARIANT@@PAU2@@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::GetFiletimeFromPropVariant(struct tagPROPVARIANT const
   *,struct tagPROPVARIANT *) */

long AcquisitionHelpers::GetFiletimeFromPropVariant(tagPROPVARIANT *param_1,tagPROPVARIANT *param_2)

{
  uint uVar1;
  INT IVar2;
  BOOL BVar3;
  int iVar4;
  long lVar5;
  short *in_ECX;
  PROPVARIANT *in_EDX;
  uint uVar6;
  _SYSTEMTIME local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  *(undefined4 *)in_EDX = 0;
  *(undefined4 *)(in_EDX + 4) = 0;
  *(undefined4 *)(in_EDX + 8) = 0;
  *(undefined4 *)(in_EDX + 0xc) = 0;
  if (*in_ECX == 7) {
    IVar2 = VariantTimeToSystemTime(*(DOUBLE *)(in_ECX + 4),&local_18);
    if ((IVar2 == 0) ||
       (BVar3 = SystemTimeToFileTime(&local_18,(LPFILETIME)(in_EDX + 8)), BVar3 == 0))
    goto LAB_10033eb0;
    *(undefined2 *)in_EDX = 0x40;
  }
  else {
    iVar4 = PropVariantChangeType(in_EDX,in_ECX,0,0x40);
    if (iVar4 < 0) goto LAB_10033eb0;
  }
  uVar6 = 0;
  uVar1 = *(uint *)(in_EDX + 0xc);
  do {
    if (((*(uint *)((int)&DAT_1000ad34 + uVar6) <= uVar1) &&
        ((*(uint *)((int)&DAT_1000ad34 + uVar6) < uVar1 ||
         (*(uint *)((int)&DAT_1000ad30 + uVar6) <= *(uint *)(in_EDX + 8))))) &&
       ((uVar1 < *(uint *)((int)&DAT_1000ad3c + uVar6) ||
        ((uVar1 <= *(uint *)((int)&DAT_1000ad3c + uVar6) &&
         (*(uint *)(in_EDX + 8) <= *(uint *)((int)&DAT_1000ad38 + uVar6))))))) {
      PropVariantClear(in_EDX);
      break;
    }
    uVar6 = uVar6 + 0x10;
  } while (uVar6 < 0x20);
LAB_10033eb0:
  lVar5 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar5;
}

// ==========================================================================
// AcquisitionHelpers::ErrorAdviseResultFromMessageBoxResult
// Address: 10033ec5   Size: 59 bytes
// Mangled: ?ErrorAdviseResultFromMessageBoxResult@AcquisitionHelpers@@YG?AW4tagERROR_ADVISE_RESULT@@H@Z
// ==========================================================================
/* enum tagERROR_ADVISE_RESULT __stdcall
   AcquisitionHelpers::ErrorAdviseResultFromMessageBoxResult(int) */

tagERROR_ADVISE_RESULT AcquisitionHelpers::ErrorAdviseResultFromMessageBoxResult(int param_1)

{
  tagERROR_ADVISE_RESULT tVar1;
  int in_ECX;
  
  tVar1 = 6;
  if (in_ECX == 1) {
    tVar1 = 2;
  }
  else if (in_ECX != 2) {
    if (in_ECX != 4) {
      if (in_ECX == 6) {
        return 0;
      }
      if (in_ECX == 7) {
        return 1;
      }
      if (in_ECX != 10) {
        if (in_ECX == 0xb) {
          return 3;
        }
        return 6;
      }
    }
    return 5;
  }
  return tVar1;
}

// ==========================================================================
// AcquisitionHelpers::GetLabelNamingInfo
// Address: 10033f06   Size: 147 bytes
// Mangled: ?GetLabelNamingInfo@AcquisitionHelpers@@YGJPAKPAPAGPAG2@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::GetLabelNamingInfo(unsigned long *,unsigned short * *,unsigned
   short *,unsigned short *) */

long AcquisitionHelpers::GetLabelNamingInfo
               (ulong *param_1,ushort **param_2,ushort *param_3,ushort *param_4)

{
  BSTR pOVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  uint uStack_34;
  Exception aEStack_24 [4];
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008eed6;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (uint)(aEStack_24 + 0x20);
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  if (in_ECX != (undefined4 *)0x0) {
    *in_ECX = 0x100;
  }
  local_8 = 0;
  if (in_EDX != (undefined4 *)0x0) {
    pOVar1 = ::SysAllocString(L";/");
    if (pOVar1 == (BSTR)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      uStack_18 = uStack_20;
      Base::Exception::~Exception(aEStack_24);
      return 0x10033f77;
    }
    *in_EDX = pOVar1;
    SysFreeString((BSTR)0x0);
  }
  if (param_1 != (ulong *)0x0) {
    *(undefined2 *)param_1 = 0x2f;
  }
  if (param_2 != (ushort **)0x0) {
    *(undefined2 *)param_2 = 0x3b;
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// AcquisitionHelpers::MakeKeywordValid
// Address: 10033fbe   Size: 128 bytes
// Mangled: ?MakeKeywordValid@AcquisitionHelpers@@YG_NPAVString@Base@@@Z
// ==========================================================================
/* bool __stdcall AcquisitionHelpers::MakeKeywordValid(class Base::String *) */

bool AcquisitionHelpers::MakeKeywordValid(String *param_1)

{
  uint uVar1;
  ushort *puVar2;
  long lVar3;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *in_ECX;
  ushort *unaff_EDI;
  uint uVar4;
  int local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008eef9;
  local_10 = ExceptionList;
  puVar2 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Trim(in_ECX);
  uVar1 = *(uint *)(*(int *)in_ECX + -0xc);
  if ((uVar1 == 0) ||
     (lVar3 = GetLabelNamingInfo((ulong *)0x0,(ushort **)0x0,puVar2,unaff_EDI), lVar3 < 0)) {
    ExceptionList = local_10;
    return false;
  }
  uVar4 = local_18 - 1;
  if (uVar4 < uVar1) {
    ATL::CSimpleStringT<unsigned_short,0>::GetBuffer
              ((CSimpleStringT<unsigned_short,0> *)in_ECX,uVar4);
    ATL::CSimpleStringT<unsigned_short,0>::SetLength
              ((CSimpleStringT<unsigned_short,0> *)in_ECX,uVar4);
  }
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// AcquisitionHelpers::GetWpdDeviceIdFromAutoplayDeviceId
// Address: 10034058   Size: 151 bytes
// Mangled: ?GetWpdDeviceIdFromAutoplayDeviceId@AcquisitionHelpers@@YGJPBGPAGI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* long __stdcall AcquisitionHelpers::GetWpdDeviceIdFromAutoplayDeviceId(unsigned short const
   *,unsigned short *,unsigned int) */

long AcquisitionHelpers::GetWpdDeviceIdFromAutoplayDeviceId
               (ushort *param_1,ushort *param_2,uint param_3)

{
  long lVar1;
  wchar_t *pwVar2;
  ushort *in_ECX;
  wchar_t *in_EDX;
  uint in_stack_ffffffc8;
  uint *in_stack_ffffffcc;
  uint local_1c;
  uint local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0;
  lVar1 = StringCchCopyW(in_ECX,in_stack_ffffffc8,(ushort *)in_stack_ffffffcc);
  if (((-1 < lVar1) &&
      (lVar1 = StringCchLengthW((ushort *)local_18,in_stack_ffffffc8,in_stack_ffffffcc), -1 < lVar1)
      ) && (lVar1 = StringCchLengthW((ushort *)&local_1c,in_stack_ffffffc8,in_stack_ffffffcc),
           -1 < lVar1)) {
    if ((local_18[0] < local_1c) || (pwVar2 = wcsrchr(in_EDX,L'{'), pwVar2 == (wchar_t *)0x0)) {
      lVar1 = -0x7ff8ffa9;
    }
    else {
      *pwVar2 = L'\0';
      lVar1 = StringCchCatW((ushort *)L"{6ac27878-a6fa-4155-ba85-f98f491d4f33}",in_stack_ffffffc8,
                            (ushort *)in_stack_ffffffcc);
      if (-1 < lVar1) {
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// AcquisitionHelpers::CreatePhotoSourceHelper
// Address: 10034112   Size: 200 bytes
// Mangled: ?CreatePhotoSourceHelper@AcquisitionHelpers@@YGJPBGKPAPAUIPhotoAcquireSource@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* long __stdcall AcquisitionHelpers::CreatePhotoSourceHelper(unsigned short const *,unsigned
   long,struct IPhotoAcquireSource * *) */

long AcquisitionHelpers::CreatePhotoSourceHelper
               (ushort *param_1,ulong param_2,IPhotoAcquireSource **param_3)

{
  code *pcVar1;
  UINT uMode;
  ushort *in_ECX;
  ulong in_EDX;
  long lVar2;
  ItemData *pIVar3;
  undefined *puVar4;
  ItemData **ppIVar5;
  CComObject<class_ShellPhotoAcquireSource> **in_stack_ffffffd0;
  undefined4 local_18;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1003411e;
  if ((param_1 == (ushort *)0x0) || (param_1[0] = 0, param_1[1] = 0, in_ECX == (ushort *)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else if (*in_ECX == 0) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    uMode = SetErrorMode(1);
    local_8 = 1;
    local_14[0] = (ItemData *)0x0;
    local_18 = 0;
    lVar2 = ATL::CComObject<ShellPhotoAcquireSource>::CreateInstance(in_stack_ffffffd0);
    if (-1 < lVar2) {
      lVar2 = ShellPhotoAcquireSource::Initialize((ShellPhotoAcquireSource *)0x0,in_ECX,in_EDX);
      if (-1 < lVar2) {
        pcVar1 = (code *)*puRam00000000;
        ppIVar5 = local_14;
        puVar4 = &__GUID_06de5481_cf1a_a347_d9a6_1bd18333c087;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)0x0,0x1000a09c);
        lVar2 = (*pcVar1)(local_18,puVar4,ppIVar5);
        if (-1 < lVar2) {
          puVar4 = &__GUID_00f2c703_8613_4282_a53b_6ec59c5883ac;
          pcVar1 = (code *)**(undefined4 **)local_14[0];
          pIVar3 = local_14[0];
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_14[0],0x1000ad1c);
          lVar2 = (*pcVar1)(pIVar3,puVar4,param_1);
        }
      }
    }
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
    SetErrorMode(uMode);
  }
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers::GetSanitizedDeviceId
// Address: 100341e0   Size: 151 bytes
// Mangled: ?GetSanitizedDeviceId@AcquisitionHelpers@@YGJPAUIPhotoAcquireSource@@PAGI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* long __stdcall AcquisitionHelpers::GetSanitizedDeviceId(struct IPhotoAcquireSource *,unsigned
   short *,unsigned int) */

long AcquisitionHelpers::GetSanitizedDeviceId
               (IPhotoAcquireSource *param_1,ushort *param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  UINT UVar3;
  ItemData *in_ECX;
  uint uVar4;
  BSTR *ppOVar5;
  BSTR local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  uVar4 = 0;
  local_14[0] = (BSTR)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x24);
  ppOVar5 = local_14;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)ppOVar5);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    UVar3 = SysStringLen(local_14[0]);
    if (UVar3 != 0) {
      do {
        if (local_14[0][uVar4] == L'\\') {
          local_14[0][uVar4] = L'/';
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < UVar3);
    }
    UVar3 = SysStringLen(local_14[0]);
    if (UVar3 != 0) {
      UVar3 = SysStringLen(local_14[0]);
      CharUpperBuffW(local_14[0],UVar3);
    }
    iVar2 = StringCchCopyW((ushort *)local_14[0],(uint)in_ECX,(ushort *)ppOVar5);
  }
  SysFreeString(local_14[0]);
  return iVar2;
}

// ==========================================================================
// AcquisitionHelpers::CheckDeviceInUseAndRegister
// Address: 1003427d   Size: 556 bytes
// Mangled: ?CheckDeviceInUseAndRegister@AcquisitionHelpers@@YGJPAUIPhotoAcquireSource@@PAUHWND__@@PBGPAVMutexAndApplicationData@@PAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* long __stdcall AcquisitionHelpers::CheckDeviceInUseAndRegister(struct IPhotoAcquireSource
   *,struct HWND__ *,unsigned short const *,class MutexAndApplicationData *,struct
   IPhotoAcquireProgressCB *) */

long AcquisitionHelpers::CheckDeviceInUseAndRegister
               (IPhotoAcquireSource *param_1,HWND__ *param_2,ushort *param_3,
               MutexAndApplicationData *param_4,IPhotoAcquireProgressCB *param_5)

{
  code *pcVar1;
  long lVar2;
  ApplicationInformation *pAVar3;
  CSimpleStringT<unsigned_short,0> *pCVar4;
  BOOL BVar5;
  HWND pHVar6;
  int iVar7;
  ResourceStringFormat *this;
  HWND__ *in_EDX;
  ushort *puVar8;
  ushort *puVar9;
  IPhotoAcquireSource *pIVar10;
  uint uVar11;
  ushort *in_stack_fffff78c;
  ushort *in_stack_fffff790;
  ItemData *local_84c;
  HWND__ *local_848;
  undefined4 local_844;
  ApplicationInformation *local_840;
  bool local_839;
  ushort local_838 [37];
  undefined1 local_7ee [446];
  ushort local_630 [37];
  undefined1 local_5e6 [446];
  ushort local_428;
  undefined1 local_426 [518];
  ushort local_220;
  undefined1 local_21e [534];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x854;
  local_8 = 0x1003428c;
  local_840 = (ApplicationInformation *)param_1;
  pIVar10 = (IPhotoAcquireSource *)0x206;
  local_220 = 0;
  local_848 = in_EDX;
  memset(local_21e,0,0x206);
  lVar2 = GetSanitizedDeviceId(pIVar10,in_stack_fffff78c,(uint)in_stack_fffff790);
  if (-1 < lVar2) {
    puVar8 = (ushort *)&u_D48E8273_D191_4;
    puVar9 = local_838;
    for (iVar7 = 0x12; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined4 *)puVar9 = *(undefined4 *)puVar8;
      puVar8 = puVar8 + 2;
      puVar9 = puVar9 + 2;
    }
    *puVar9 = *puVar8;
    memset(local_7ee,0,0x1be);
    StringCchCatW(&local_220,(uint)in_stack_fffff78c,in_stack_fffff790);
    puVar8 = (ushort *)&u_34F14D96_FD81_4;
    puVar9 = local_630;
    for (iVar7 = 0x12; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined4 *)puVar9 = *(undefined4 *)puVar8;
      puVar8 = puVar8 + 2;
      puVar9 = puVar9 + 2;
    }
    *puVar9 = *puVar8;
    memset(local_5e6,0,0x1be);
    StringCchCatW(&local_220,(uint)in_stack_fffff78c,in_stack_fffff790);
    local_839 = false;
    pAVar3 = (ApplicationInformation *)L"";
    if (local_840 != (ApplicationInformation *)0x0) {
      pAVar3 = local_840;
    }
    lVar2 = MutexAndApplicationData::Open
                      ((MutexAndApplicationData *)param_2,local_838,local_630,local_848,
                       (ushort *)pAVar3,&local_839);
    if ((-1 < lVar2) && (local_839 != false)) {
      local_844 = 0x800700aa;
      uVar11 = 0x206;
      local_428 = 0;
      memset(local_426,0,0x206);
      lVar2 = MutexAndApplicationData::GetApplicationName
                        ((MutexAndApplicationData *)param_2,&local_428,uVar11);
      if (-1 < lVar2) {
        local_840 = (ApplicationInformation *)0x0;
        local_8 = 0;
        pcVar1 = *(code **)(*(int *)local_84c + 0xc);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_84c,(uint)&local_840);
        iVar7 = (*pcVar1)();
        if (-1 < iVar7) {
          Base::String::String((String *)&local_848);
          local_8._0_1_ = 2;
          if (local_428 == 0) {
            pCVar4 = (CSimpleStringT<unsigned_short,0> *)
                     Base::ResourceStringFormat::ResourceStringFormat
                               (this,(uint)&local_84c,0x79,local_840);
            local_8 = CONCAT31(local_8._1_3_,4);
          }
          else {
            pCVar4 = (CSimpleStringT<unsigned_short,0> *)
                     Base::ResourceStringFormat::ResourceStringFormat
                               (this,(uint)&local_84c,0x78,local_840,&local_428);
            local_8 = CONCAT31(local_8._1_3_,3);
          }
          ATL::CSimpleStringT<unsigned_short,0>::operator=
                    ((CSimpleStringT<unsigned_short,0> *)&local_848,pCVar4);
          ATL::CStringData::Release((CStringData *)(local_84c + -0x10));
          local_8 = 1;
          lVar2 = FUN_100344de();
          return lVar2;
        }
        SysFreeString((BSTR)local_840);
      }
      local_840 = (ApplicationInformation *)0x0;
      lVar2 = MutexAndApplicationData::LockSection((MutexAndApplicationData *)param_2,&local_840);
      if (-1 < lVar2) {
        pHVar6 = *(HWND *)local_840;
        UnmapViewOfFile(local_840);
        ReleaseMutex((HANDLE)param_2->unused);
        if ((pHVar6 != (HWND)0x0) && (BVar5 = IsWindow(pHVar6), BVar5 != 0)) {
          pHVar6 = GetLastActivePopup(pHVar6);
          SetForegroundWindow(pHVar6);
        }
      }
    }
  }
  lVar2 = __EH_epilog3_catch_GS();
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers::FileTimeToTzSpecificLocalFileTime
// Address: 10035f22   Size: 102 bytes
// Mangled: ?FileTimeToTzSpecificLocalFileTime@AcquisitionHelpers@@YGJPBU_FILETIME@@PAU2@@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::FileTimeToTzSpecificLocalFileTime(struct _FILETIME const
   *,struct _FILETIME *) */

long AcquisitionHelpers::FileTimeToTzSpecificLocalFileTime(_FILETIME *param_1,_FILETIME *param_2)

{
  BOOL BVar1;
  long lVar2;
  FILETIME *in_ECX;
  LPFILETIME in_EDX;
  _SYSTEMTIME local_28;
  _SYSTEMTIME local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  BVar1 = FileTimeToSystemTime(in_ECX,&local_18);
  if (((BVar1 == 0) ||
      (BVar1 = SystemTimeToTzSpecificLocalTime((TIME_ZONE_INFORMATION *)0x0,&local_18,&local_28),
      BVar1 == 0)) || (BVar1 = SystemTimeToFileTime(&local_28,in_EDX), BVar1 == 0)) {
    GetLastError();
  }
  lVar2 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers::IsCancelled
// Address: 1003a09a   Size: 108 bytes
// Mangled: ?IsCancelled@AcquisitionHelpers@@YGJPAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* long __stdcall AcquisitionHelpers::IsCancelled(struct IPhotoAcquireProgressCB *) */

long AcquisitionHelpers::IsCancelled(IPhotoAcquireProgressCB *param_1)

{
  code *pcVar1;
  long lVar2;
  ItemData *in_ECX;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  lVar2 = 0;
  if (in_ECX != (ItemData *)0x0) {
    local_14 = 0;
    pcVar1 = *(code **)(*(int *)in_ECX + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(in_ECX,(uint)&local_14);
    lVar2 = (*pcVar1)();
    if (lVar2 < 0) {
      if (lVar2 == -0x7fffbfff) {
        lVar2 = 0;
      }
    }
    else if (local_14 != 0) {
      lVar2 = -0x7fffbffc;
    }
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// AcquisitionHelpers::GetDeviceIdFromDXPId
// Address: 1005d71d   Size: 146 bytes
// Mangled: ?GetDeviceIdFromDXPId@AcquisitionHelpers@@YGJPBGPAGI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* long __stdcall AcquisitionHelpers::GetDeviceIdFromDXPId(unsigned short const *,unsigned short
   *,unsigned int) */

long AcquisitionHelpers::GetDeviceIdFromDXPId(ushort *param_1,ushort *param_2,uint param_3)

{
  long lVar1;
  ushort *in_ECX;
  ushort *extraout_ECX;
  ushort *in_stack_ffffffd8;
  ushort *in_stack_ffffffdc;
  ushort *local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x1005d729;
  Base::String::String((String *)local_14,in_ECX);
  local_8 = 0;
  Base::String::String((String *)&local_18);
  local_8 = CONCAT31(local_8._1_3_,1);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Replace((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
           *)local_14,(ushort *)L"\\",(ushort *)L"#");
  lVar1 = FormatBaseString((String *)&local_18,(ushort *)L"\\\\?\\%ws",local_14[0]);
  if (-1 < lVar1) {
    lVar1 = GetWpdDeviceIdFromAutoplayDeviceId
                      (extraout_ECX,in_stack_ffffffd8,(uint)in_stack_ffffffdc);
    if (lVar1 < 0) {
      lVar1 = StringCchCopyW(local_18,(uint)in_stack_ffffffd8,in_stack_ffffffdc);
    }
  }
  ATL::CStringData::Release((CStringData *)(local_18 + -8));
  ATL::CStringData::Release((CStringData *)(local_14[0] + -0x10));
  return lVar1;
}

