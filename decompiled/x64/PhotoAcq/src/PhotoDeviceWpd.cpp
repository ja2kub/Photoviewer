// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceWpd
#include "../types.h"

// ==========================================================================
// PhotoDeviceWpd::`scalar_deleting_destructor'
// Address: 180012850   Size: 62 bytes
// Mangled: ??_GPhotoDeviceWpd@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoDeviceWpd::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall PhotoDeviceWpd::_scalar_deleting_destructor_(PhotoDeviceWpd *this,uint param_1)

{
  this->vftable = (PhotoDeviceWpd_vtbl *)&_vftable_;
  PhotoDeviceBase::~PhotoDeviceBase((PhotoDeviceBase *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x28);
  }
  return this;
}

// ==========================================================================
// PhotoDeviceWpd::AddDeviceToEnumeration
// Address: 180012ce4   Size: 368 bytes
// Mangled: ?AddDeviceToEnumeration@PhotoDeviceWpd@@SAXPEAUIPortableDeviceManager@@PEAUIPortableDeviceValues@@PEAUIDeviceEnumCallback@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl PhotoDeviceWpd::AddDeviceToEnumeration(struct IPortableDeviceManager
   * __ptr64,struct IPortableDeviceValues * __ptr64,struct IDeviceEnumCallback * __ptr64,unsigned
   short const * __ptr64) */

void __cdecl
PhotoDeviceWpd::AddDeviceToEnumeration
          (IPortableDeviceManager *param_1,IPortableDeviceValues *param_2,
          IDeviceEnumCallback *param_3,ushort *param_4)

{
  bool bVar1;
  HRESULT HVar2;
  int iVar3;
  PhotoDeviceBase *this;
  int local_28 [2];
  PhotoDeviceBase *local_20;
  IPortableDevice *local_18 [2];
  
  local_18[0] = (IPortableDevice *)0x0;
  HVar2 = CoCreateInstance((IID *)&CLSID_PortableDevice,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_625e2df8_6392_4cf0_9ad1_3cfa5f17775c,local_18);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar2);
  }
  iVar3 = (**(code **)(*(longlong *)local_18[0] + 0x18))(local_18[0],param_4,param_2);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  bVar1 = IsImageCapableDevice(local_18[0]);
  if (bVar1) {
    local_28[0] = 0;
    local_20 = (PhotoDeviceBase *)CONCAT44(local_20._4_4_,4);
    local_28[1] = 4;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x40))
                      (param_1,param_4,L"PortableDeviceIsMassStorage",local_28,&local_20,
                       local_28 + 1);
    if ((iVar3 < 0) || (local_28[0] == 0)) {
      this = BasePrivate::New(0x28,true);
      if (this == (PhotoDeviceBase *)0x0) {
        this = (PhotoDeviceBase *)0x0;
      }
      else {
        local_20 = this;
        PhotoDeviceBase::PhotoDeviceBase(this,param_4,1);
        this->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
      }
      local_20 = this;
      if (this == (PhotoDeviceBase *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8fff2);
      }
      *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
      PhotoDeviceBase::AddDevice(this,param_3);
      Base::RefCountBase::BaseRelease((RefCountBase *)this);
    }
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)local_18);
  return;
}

// ==========================================================================
// PhotoDeviceWpd::AddNewDeviceToEnumeration
// Address: 1800134e4   Size: 17 bytes
// Mangled: ?AddNewDeviceToEnumeration@PhotoDeviceWpd@@SAXPEAUIDeviceEnumCallback@@PEBG@Z
// ==========================================================================
/* public: static void __cdecl PhotoDeviceWpd::AddNewDeviceToEnumeration(struct IDeviceEnumCallback
   * __ptr64,unsigned short const * __ptr64) */

void __cdecl PhotoDeviceWpd::AddNewDeviceToEnumeration(IDeviceEnumCallback *param_1,ushort *param_2)

{
  AddOneOrAllDevicesToEnumeration(param_1,param_2);
  return;
}

// ==========================================================================
// PhotoDeviceWpd::AddOneOrAllDevicesToEnumeration
// Address: 180013754   Size: 440 bytes
// Mangled: ?AddOneOrAllDevicesToEnumeration@PhotoDeviceWpd@@SAXPEAUIDeviceEnumCallback@@PEBG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl PhotoDeviceWpd::AddOneOrAllDevicesToEnumeration(struct
   IDeviceEnumCallback * __ptr64,unsigned short const * __ptr64) */

void __cdecl
PhotoDeviceWpd::AddOneOrAllDevicesToEnumeration(IDeviceEnumCallback *param_1,ushort *param_2)

{
  HRESULT HVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  ulong local_res18 [2];
  uint local_res20;
  IPortableDeviceManager *local_68;
  IPortableDeviceValues *local_60;
  longlong local_58;
  SmartWpdDeviceList local_50 [2];
  
  local_68 = (IPortableDeviceManager *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_PortableDeviceManager,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_a1567595_4c2f_4574_a6fa_ecef917b9a40,&local_68);
  if (-1 < HVar1) {
    local_60 = (IPortableDeviceValues *)0x0;
    HVar1 = CoCreateInstance((IID *)&CLSID_PortableDeviceValues,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_6848f6f2_3155_4f86_b6f5_263eeeab3143,&local_60);
    if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar1);
    }
    local_res18[0] = 0;
    iVar2 = (**(code **)(*(longlong *)local_68 + 0x18))(local_68,0,local_res18);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    if (local_res18[0] != 0) {
      AcquisitionHelpers::SmartWpdDeviceList::SmartWpdDeviceList(local_50,local_res18[0]);
      iVar2 = (**(code **)(*(longlong *)local_68 + 0x18))
                        (local_68,local_50[0].field_0x8,local_res18);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
      uVar5 = 0;
      while( true ) {
        uVar4 = (uint)uVar5;
        local_res20 = uVar4;
        if (local_res18[0] <= uVar4) break;
        if (param_2 == (ushort *)0x0) {
          AddDeviceToEnumeration
                    (local_68,local_60,param_1,*(ushort **)(local_50[0].field_0x8 + uVar5 * 8));
        }
        else {
          puVar3 = (undefined8 *)
                   Base::String::String
                             ((String *)&local_58,*(ushort **)(local_50[0].field_0x8 + uVar5 * 8));
          iVar2 = _o__wcsicmp(*puVar3,param_2);
          ATL::CStringData::Release((CStringData *)(local_58 + -0x18));
          if (iVar2 == 0) {
            AddDeviceToEnumeration
                      (local_68,local_60,param_1,*(ushort **)(local_50[0].field_0x8 + uVar5 * 8));
            break;
          }
        }
        uVar5 = (ulonglong)(uVar4 + 1);
      }
      AcquisitionHelpers::SmartWpdDeviceList::~SmartWpdDeviceList(local_50);
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_60);
  }
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_68);
  return;
}

// ==========================================================================
// PhotoDeviceWpd::Enumerate
// Address: 1800142cc   Size: 19 bytes
// Mangled: ?Enumerate@PhotoDeviceWpd@@SAXPEAUIDeviceEnumCallback@@K@Z
// ==========================================================================
/* public: static void __cdecl PhotoDeviceWpd::Enumerate(struct IDeviceEnumCallback *
   __ptr64,unsigned long) */

void __cdecl PhotoDeviceWpd::Enumerate(IDeviceEnumCallback *param_1,ulong param_2)

{
  AddOneOrAllDevicesToEnumeration(param_1,(ushort *)0x0);
  return;
}

// ==========================================================================
// PhotoDeviceWpd::GetFriendlyName
// Address: 180014ea0   Size: 465 bytes
// Mangled: ?GetFriendlyName@PhotoDeviceWpd@@UEAA?AVString@Base@@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual class Base::String __cdecl PhotoDeviceWpd::GetFriendlyName(void) __ptr64 */

void __thiscall PhotoDeviceWpd::GetFriendlyName(PhotoDeviceWpd *this)

{
  HRESULT HVar1;
  int iVar2;
  CAtlStringMgr *pCVar3;
  ushort *hMem;
  CSimpleStringT<unsigned_short,0> *in_RDX;
  uint local_res18 [2];
  longlong *local_res20;
  
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            (in_RDX,(IAtlStringMgr *)pCVar3);
  local_res20 = (longlong *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_PortableDeviceManager,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_a1567595_4c2f_4574_a6fa_ecef917b9a40,&local_res20);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  local_res18[0] = 0;
  iVar2 = (**(code **)(*local_res20 + 0x28))(local_res20,this->field_0x10,0,local_res18);
  if ((local_res18[0] < 2) || (iVar2 < 0)) {
    local_res18[0] = 0;
    iVar2 = (**(code **)(*local_res20 + 0x30))(local_res20,this->field_0x10,0,local_res18);
    if ((iVar2 < 0) || (local_res18[0] < 2)) goto LAB_180015069;
    hMem = LocalAlloc(0x40,(ulonglong)(local_res18[0] + 1) * 2);
    if (hMem == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    iVar2 = (**(code **)(*local_res20 + 0x30))(local_res20,this->field_0x10,hMem,local_res18);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    Base::String::operator=((String *)in_RDX,hMem);
  }
  else {
    hMem = LocalAlloc(0x40,(ulonglong)(local_res18[0] + 1) * 2);
    if (hMem == (ushort *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    iVar2 = (**(code **)(*local_res20 + 0x28))(local_res20,this->field_0x10,hMem,local_res18);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    Base::String::operator=((String *)in_RDX,hMem);
  }
  LocalFree(hMem);
LAB_180015069:
  ATL::CSimpleStringT<unsigned_short,0>::operator=
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x20,in_RDX);
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
  return;
}

// ==========================================================================
// PhotoDeviceWpd::GetIcon
// Address: 1800153f0   Size: 684 bytes
// Mangled: ?GetIcon@PhotoDeviceWpd@@UEAAPEAUHICON__@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual struct HICON__ * __ptr64 __cdecl PhotoDeviceWpd::GetIcon(unsigned int) __ptr64 */

HICON__ * __thiscall PhotoDeviceWpd::GetIcon(PhotoDeviceWpd *this,uint param_1)

{
  long lVar1;
  int iVar2;
  HRESULT HVar3;
  CAtlStringMgr *pCVar4;
  HICON__ *pHVar5;
  String *pSVar6;
  undefined1 auStack_2c8 [32];
  undefined4 *local_2a8;
  undefined4 *local_2a0;
  longlong **local_298;
  LPCITEMIDLIST local_288;
  undefined4 local_280 [2];
  longlong *local_278;
  HICON__ *local_270;
  longlong *local_268;
  IBindCtx *local_260;
  undefined4 local_258 [2];
  longlong local_250;
  LPCITEMIDLIST local_248 [2];
  undefined1 local_238 [528];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_2c8;
  local_270 = (HICON__ *)0x0;
  pCVar4 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_250,(IAtlStringMgr *)pCVar4);
  pSVar6 = (String *)&local_250;
  lVar1 = AcquisitionHelpers::FormatBaseString
                    (pSVar6,(ushort *)
                            L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{35786D3C-B075-49b9-88DD-029876E11C01}\\%ws"
                     ,this->field_0x10);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_260 = (IBindCtx *)0x0;
  lVar1 = AcquisitionHelpers::CreateBindCtxWithMode((ulong)pSVar6,&local_260);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_288 = (LPCITEMIDLIST)0x0;
  local_2a8 = (undefined4 *)0x0;
  iVar2 = SHParseDisplayName(local_250,local_260,&local_288,0);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_268 = (longlong *)0x0;
  local_248[0] = (LPCITEMIDLIST)0x0;
  HVar3 = SHBindToParent(local_288,(IID *)&_GUID_000214e6_0000_0000_c000_000000000046,&local_268,
                         local_248);
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar3);
  }
  local_278 = (longlong *)0x0;
  local_298 = &local_278;
  local_2a0 = (undefined4 *)0x0;
  local_2a8 = (undefined4 *)&IID_IExtractIconW;
  iVar2 = (**(code **)(*local_268 + 0x50))(local_268,0,1,local_248);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  memset(local_238,0,0x208);
  local_280[0] = 0;
  local_258[0] = 0;
  local_2a0 = local_258;
  local_2a8 = local_280;
  iVar2 = (**(code **)(*local_278 + 0x18))(local_278,3,local_238,0x104);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_2a0 = (undefined4 *)CONCAT44(local_2a0._4_4_,param_1);
  local_2a8 = (undefined4 *)0x0;
  iVar2 = (**(code **)(*local_278 + 0x20))(local_278,local_238,local_280[0],&local_270);
  pHVar5 = local_270;
  if (iVar2 < 0) {
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_278);
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_268);
    CoTaskMemFree(local_288);
    local_288 = (LPCITEMIDLIST)0x0;
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_260);
    ATL::CStringData::Release((CStringData *)(local_250 + -0x18));
    if (local_270 != (HICON)0x0) {
      DestroyIcon(local_270);
    }
    pHVar5 = (HICON__ *)0x0;
  }
  else {
    local_270 = (HICON)0x0;
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_278);
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_268);
    CoTaskMemFree(local_288);
    local_288 = (LPCITEMIDLIST)0x0;
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&local_260);
    ATL::CStringData::Release((CStringData *)(local_250 + -0x18));
    if (local_270 != (HICON)0x0) {
      DestroyIcon(local_270);
    }
  }
  return pHVar5;
}

// ==========================================================================
// PhotoDeviceWpd::IsImageCapableDevice
// Address: 180021ae8   Size: 317 bytes
// Mangled: ?IsImageCapableDevice@PhotoDeviceWpd@@SA_NPEAUIPortableDevice@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static bool __cdecl PhotoDeviceWpd::IsImageCapableDevice(struct IPortableDevice *
   __ptr64) */

bool __cdecl PhotoDeviceWpd::IsImageCapableDevice(IPortableDevice *param_1)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  bool bVar4;
  uint local_res8 [2];
  longlong *local_res10;
  longlong *local_res18;
  short local_38 [4];
  longlong *plStack_30;
  undefined8 local_28;
  
  bVar4 = false;
  local_res18 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res10 = (longlong *)0x0;
  iVar1 = (**(code **)(*local_res18 + 0x38))(local_res18,&WPD_FUNCTIONAL_CATEGORY_ALL,&local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res8[0] = 0;
  iVar1 = (**(code **)(*local_res10 + 0x18))(local_res10,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  uVar3 = 0;
  while( true ) {
    if ((local_res8[0] <= uVar3) || (bVar4 != false)) {
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res10);
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)&local_res18);
      return bVar4;
    }
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    plStack_30 = (longlong *)0x0;
    local_28 = 0;
    iVar1 = (**(code **)(*local_res10 + 0x20))(local_res10,uVar3,local_38);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    if (local_38[0] != 0x48) break;
    lVar2 = *plStack_30 + -0x4243a52aef2107d5;
    if (lVar2 == 0) {
      lVar2 = plStack_30[1] + -0x3766d17d4626ba2;
    }
    bVar4 = lVar2 == 0;
    PropVariantClear((PROPVARIANT *)local_38);
    uVar3 = uVar3 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fff0001);
}

// ==========================================================================
// PhotoDeviceWpd::MatchesPnpId
// Address: 180021d70   Size: 30 bytes
// Mangled: ?MatchesPnpId@PhotoDeviceWpd@@UEBA_NPEBG@Z
// ==========================================================================
/* public: virtual bool __cdecl PhotoDeviceWpd::MatchesPnpId(unsigned short const * __ptr64)const
   __ptr64 */

bool __thiscall PhotoDeviceWpd::MatchesPnpId(PhotoDeviceWpd *this,ushort *param_1)

{
  int iVar1;
  
  iVar1 = _o__wcsicmp(this->field_0x10);
  return iVar1 == 0;
}

// ==========================================================================
// PhotoDeviceWpd::ShowProperties
// Address: 180023bc0   Size: 362 bytes
// Mangled: ?ShowProperties@PhotoDeviceWpd@@UEAAXPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual void __cdecl PhotoDeviceWpd::ShowProperties(struct HWND__ * __ptr64) __ptr64 */

void __thiscall PhotoDeviceWpd::ShowProperties(PhotoDeviceWpd *this,HWND__ *param_1)

{
  long lVar1;
  int iVar2;
  BOOL BVar3;
  CAtlStringMgr *pCVar4;
  String *pSVar5;
  LPVOID local_res18;
  IBindCtx *local_res20;
  longlong local_a8 [2];
  SHELLEXECUTEINFOW local_98;
  
  pCVar4 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)local_a8,(IAtlStringMgr *)pCVar4);
  pSVar5 = (String *)local_a8;
  lVar1 = AcquisitionHelpers::FormatBaseString
                    (pSVar5,(ushort *)
                            L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{35786D3C-B075-49b9-88DD-029876E11C01}\\%ws"
                     ,this->field_0x10);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_res20 = (IBindCtx *)0x0;
  lVar1 = AcquisitionHelpers::CreateBindCtxWithMode((ulong)pSVar5,&local_res20);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_res18 = (LPVOID)0x0;
  iVar2 = SHParseDisplayName(local_a8[0],local_res20,&local_res18,0,0);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  memset(&local_98,0,0x70);
  local_98.cbSize = 0x70;
  local_98.fMask = 0xc;
  local_98.lpVerb = L"properties";
  local_98.nShow = 1;
  local_98.lpIDList = local_res18;
  local_98.hwnd = param_1;
  BVar3 = ShellExecuteExW(&local_98);
  if (BVar3 == 0) {
    lVar1 = AcquisitionHelpers::GetKnownLastError();
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  CoTaskMemFree(local_res18);
  local_res18 = (LPVOID)0x0;
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_res20);
  ATL::CStringData::Release((CStringData *)(local_a8[0] + -0x18));
  return;
}

