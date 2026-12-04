// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDeviceWpd
#include "../types.h"

// ==========================================================================
// PhotoDeviceWpd::GetIcon
// Address: 10020380   Size: 583 bytes
// Mangled: ?GetIcon@PhotoDeviceWpd@@UAEPAUHICON__@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: virtual struct HICON__ * __thiscall PhotoDeviceWpd::GetIcon(unsigned int) */

HICON__ * __thiscall PhotoDeviceWpd::GetIcon(PhotoDeviceWpd *this,uint param_1)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  HICON__ *pHVar4;
  ItemData *pIVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  LPCITEMIDLIST *ppIVar8;
  undefined1 *puVar9;
  HICON__ **ppHVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  ItemData **ppIVar13;
  undefined4 *puVar14;
  ulong in_stack_fffffdb0;
  IBindCtx **in_stack_fffffdb4;
  undefined4 local_240;
  undefined4 local_23c;
  LPCITEMIDLIST local_238;
  int local_234;
  undefined4 local_230;
  ItemData *local_22c;
  ItemData *local_228;
  LPCITEMIDLIST local_224;
  HICON__ *local_220;
  undefined1 local_21c [532];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x230;
  local_220 = (HICON__ *)0x0;
  local_8 = 0;
  Base::String::String((String *)&local_234);
  local_8._0_1_ = 2;
  lVar2 = AcquisitionHelpers::FormatBaseString
                    ((String *)&local_234,
                     (ushort *)
                     L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{35786D3C-B075-49b9-88DD-029876E11C01}\\%ws"
                     ,*(undefined4 *)&this->field_0x8);
  local_8._0_1_ = 1;
  if (-1 < lVar2) {
    local_230 = 0;
    local_8._0_1_ = 3;
    lVar2 = AcquisitionHelpers::CreateBindCtxWithMode(in_stack_fffffdb0,in_stack_fffffdb4);
    if (-1 < lVar2) {
      local_224 = (LPCITEMIDLIST)0x0;
      local_8._0_1_ = 4;
      lVar2 = SHParseDisplayName(local_234,local_230,&local_224,0,0);
      if (-1 < lVar2) {
        local_22c = (ItemData *)0x0;
        local_8._0_1_ = 5;
        local_238 = (LPCITEMIDLIST)0x0;
        lVar2 = SHBindToParent(local_224,(IID *)&__GUID_000214e6_0000_0000_c000_000000000046,
                               &local_22c,&local_238);
        if (-1 < lVar2) {
          local_228 = (ItemData *)0x0;
          local_8._0_1_ = 6;
          pcVar1 = *(code **)(*(int *)local_22c + 0x28);
          ppIVar13 = &local_228;
          uVar11 = 0;
          puVar9 = &_IID_IExtractIconW;
          ppIVar8 = &local_238;
          uVar7 = 1;
          uVar6 = 0;
          pIVar5 = local_22c;
          ATL::
          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
          CallConstructors(local_22c,0);
          lVar2 = (*pcVar1)(pIVar5,uVar6,uVar7,ppIVar8,puVar9,uVar11,ppIVar13);
          if (-1 < lVar2) {
            memset(local_21c,0,0x208);
            local_23c = 0;
            local_240 = 0;
            pcVar1 = *(code **)(*(int *)local_228 + 0xc);
            puVar14 = &local_240;
            puVar12 = &local_23c;
            uVar7 = 0x104;
            puVar9 = local_21c;
            uVar6 = 3;
            pIVar5 = local_228;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_228,3);
            lVar2 = (*pcVar1)(pIVar5,uVar6,puVar9,uVar7,puVar12,puVar14);
            if (-1 < lVar2) {
              uVar7 = 0;
              pcVar1 = *(code **)(*(int *)local_228 + 0x10);
              ppHVar10 = &local_220;
              puVar9 = local_21c;
              pIVar5 = local_228;
              uVar6 = local_23c;
              ATL::
              CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              ::CallConstructors(local_228,(uint)puVar9);
              iVar3 = (*pcVar1)(pIVar5,puVar9,uVar6,ppHVar10,uVar7,param_1);
              pHVar4 = local_220;
              if (iVar3 < 0) {
                ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                          ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_228);
                ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                          ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_22c);
                CoTaskMemFree(local_224);
                local_224 = (LPCITEMIDLIST)0x0;
                ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                          ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_230);
                ATL::CStringData::Release((CStringData *)(local_234 + -0x10));
                if (local_220 != (HICON)0x0) {
                  DestroyIcon(local_220);
                }
                pHVar4 = (HICON__ *)0x0;
              }
              else {
                local_220 = (HICON)0x0;
                ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                          ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_228);
                ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                          ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_22c);
                CoTaskMemFree(local_224);
                local_224 = (LPCITEMIDLIST)0x0;
                ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                          ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_230);
                ATL::CStringData::Release((CStringData *)(local_234 + -0x10));
                if (local_220 != (HICON)0x0) {
                  DestroyIcon(local_220);
                }
              }
              return pHVar4;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// PhotoDeviceWpd::GetFriendlyName
// Address: 100205d0   Size: 331 bytes
// Mangled: ?GetFriendlyName@PhotoDeviceWpd@@UAE?AVString@Base@@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual class Base::String __thiscall PhotoDeviceWpd::GetFriendlyName(void) */

String * __thiscall PhotoDeviceWpd::GetFriendlyName(PhotoDeviceWpd *this)

{
  HRESULT HVar1;
  int iVar2;
  ushort *hMem;
  code *pcVar3;
  String *in_stack_00000004;
  ItemData *pIVar4;
  uint uVar5;
  undefined4 uVar6;
  ushort *puVar7;
  uint *puVar8;
  ItemData *local_18;
  uint local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x100205dc;
  Base::String::String(in_stack_00000004);
  local_18 = (ItemData *)0x0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  HVar1 = CoCreateInstance((IID *)&_CLSID_PortableDeviceManager,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_a1567595_4c2f_4574_a6fa_ecef917b9a40,&local_18);
  if (HVar1 < 0) goto LAB_10020617;
  local_14[0] = 0;
  pcVar3 = *(code **)(*(int *)local_18 + 0x14);
  puVar8 = local_14;
  uVar6 = 0;
  uVar5 = *(uint *)&this->field_0x8;
  pIVar4 = local_18;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(local_18,uVar5);
  iVar2 = (*pcVar3)(pIVar4,uVar5,uVar6,puVar8);
  if ((local_14[0] < 2) || (iVar2 < 0)) {
    local_14[0] = 0;
    pcVar3 = *(code **)(*(int *)local_18 + 0x18);
    puVar8 = local_14;
    uVar6 = 0;
    uVar5 = *(uint *)&this->field_0x8;
    pIVar4 = local_18;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,uVar5);
    iVar2 = (*pcVar3)(pIVar4,uVar5,uVar6,puVar8);
    if ((iVar2 < 0) || (local_14[0] < 2)) goto LAB_100206a6;
    hMem = LocalAlloc(0x40,local_14[0] * 2 + 2);
    local_8._0_1_ = 3;
    if (hMem != (ushort *)0x0) {
      pcVar3 = *(code **)(*(int *)local_18 + 0x18);
      goto LAB_10020676;
    }
  }
  else {
    hMem = LocalAlloc(0x40,local_14[0] * 2 + 2);
    local_8._0_1_ = 2;
    if (hMem != (ushort *)0x0) {
      pcVar3 = *(code **)(*(int *)local_18 + 0x14);
LAB_10020676:
      puVar8 = local_14;
      uVar5 = *(uint *)&this->field_0x8;
      pIVar4 = local_18;
      puVar7 = hMem;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18,uVar5);
      HVar1 = (*pcVar3)(pIVar4,uVar5,puVar7,puVar8);
      if (-1 < HVar1) {
        Base::String::operator=(in_stack_00000004,hMem);
        local_8._0_1_ = 1;
        LocalFree(hMem);
LAB_100206a6:
        ATL::CSimpleStringT<unsigned_short,0>::operator=
                  ((CSimpleStringT<unsigned_short,0> *)&this->field_0x10,
                   (CSimpleStringT<unsigned_short,0> *)in_stack_00000004);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
        return in_stack_00000004;
      }
      goto LAB_10020617;
    }
  }
  HVar1 = -0x7ff8fff2;
LAB_10020617:
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar1);
}

// ==========================================================================
// PhotoDeviceWpd::IsImageCapableDevice
// Address: 10020721   Size: 276 bytes
// Mangled: ?IsImageCapableDevice@PhotoDeviceWpd@@SG_NPAUIPortableDevice@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static bool __stdcall PhotoDeviceWpd::IsImageCapableDevice(struct IPortableDevice *) */

bool PhotoDeviceWpd::IsImageCapableDevice(IPortableDevice *param_1)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_ECX;
  bool bVar3;
  ItemData *pIVar4;
  undefined *puVar5;
  uint uVar6;
  ItemData **ppIVar7;
  short *psVar8;
  short local_30 [4];
  int local_28;
  undefined4 uStack_24;
  uint local_20;
  ItemData *local_1c;
  uint local_18;
  ItemData *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_1c = (ItemData *)0x0;
  bVar3 = false;
  local_8 = 0;
  uStack_7 = 0;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x18);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_ECX,(uint)&local_1c);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_14[0] = (ItemData *)0x0;
    local_8 = 1;
    pcVar1 = *(code **)(*(int *)local_1c + 0x1c);
    ppIVar7 = local_14;
    puVar5 = &_WPD_FUNCTIONAL_CATEGORY_ALL;
    pIVar4 = local_1c;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_1c,0x1000a9e0);
    iVar2 = (*pcVar1)(pIVar4,puVar5,ppIVar7);
    if (-1 < iVar2) {
      local_18 = 0;
      pcVar1 = *(code **)(*(int *)local_14[0] + 0xc);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_14[0],(uint)&local_18);
      iVar2 = (*pcVar1)();
      if (-1 < iVar2) {
        local_20 = 0;
        if (local_18 != 0) {
          do {
            if (bVar3 != false) break;
            local_30[0] = 0;
            local_30[1] = 0;
            local_30[2] = 0;
            local_30[3] = 0;
            local_28 = 0;
            uStack_24 = 0;
            local_8 = 2;
            pcVar1 = *(code **)(*(int *)local_14[0] + 0x10);
            psVar8 = local_30;
            pIVar4 = local_14[0];
            uVar6 = local_20;
            ATL::
            CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ::CallConstructors(local_14[0],local_20);
            iVar2 = (*pcVar1)(pIVar4,uVar6,psVar8);
            if (iVar2 < 0) goto LAB_10020750;
            if (local_30[0] != 0x48) {
              iVar2 = -0x7fff0001;
              goto LAB_10020750;
            }
            iVar2 = 0;
            do {
              if (*(int *)(local_28 + iVar2 * 4) != (&_WPD_CONTENT_TYPE_IMAGE)[iVar2])
              goto LAB_100207f9;
              iVar2 = iVar2 + 1;
            } while (iVar2 != 4);
            bVar3 = true;
LAB_100207f9:
            local_8 = 1;
            PropVariantClear((PROPVARIANT *)local_30);
            local_20 = local_20 + 1;
          } while (local_20 < local_18);
        }
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
        return bVar3;
      }
    }
  }
LAB_10020750:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// PhotoDeviceWpd::ShowProperties
// Address: 10020840   Size: 233 bytes
// Mangled: ?ShowProperties@PhotoDeviceWpd@@UAEXPAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual void __thiscall PhotoDeviceWpd::ShowProperties(struct HWND__ *) */

void __thiscall PhotoDeviceWpd::ShowProperties(PhotoDeviceWpd *this,HWND__ *param_1)

{
  long lVar1;
  BOOL BVar2;
  ulong in_stack_ffffff84;
  IBindCtx **in_stack_ffffff88;
  SHELLEXECUTEINFOW local_6c;
  PhotoDeviceWpd *local_24;
  int local_20;
  undefined4 local_1c;
  LPVOID local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x5c;
  local_8 = 0;
  local_24 = this;
  Base::String::String((String *)&local_20);
  local_8._0_1_ = 2;
  lVar1 = AcquisitionHelpers::FormatBaseString
                    ((String *)&local_20,
                     (ushort *)
                     L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}\\::{35786D3C-B075-49b9-88DD-029876E11C01}\\%ws"
                     ,*(undefined4 *)&this->field_0x8);
  local_8._0_1_ = 1;
  if (-1 < lVar1) {
    local_1c = 0;
    local_8._0_1_ = 3;
    lVar1 = AcquisitionHelpers::CreateBindCtxWithMode(in_stack_ffffff84,in_stack_ffffff88);
    if (-1 < lVar1) {
      local_18[0] = (LPVOID)0x0;
      local_8._0_1_ = 4;
      lVar1 = SHParseDisplayName(local_20,local_1c,local_18,0,0);
      if (-1 < lVar1) {
        memset(&local_6c,0,0x3c);
        local_6c.hwnd = param_1;
        local_6c.lpIDList = local_18[0];
        local_6c.cbSize = 0x3c;
        local_6c.fMask = 0xc;
        local_6c.lpVerb = L"properties";
        local_6c.nShow = 1;
        BVar2 = ShellExecuteExW(&local_6c);
        if (BVar2 != 0) {
          CoTaskMemFree(local_18[0]);
          local_18[0] = (LPVOID)0x0;
          ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                    ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_1c);
          ATL::CStringData::Release((CStringData *)(local_20 + -0x10));
          return;
        }
        lVar1 = AcquisitionHelpers::GetKnownLastError();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// PhotoDeviceWpd::AddDeviceToEnumeration
// Address: 1002094d   Size: 271 bytes
// Mangled: ?AddDeviceToEnumeration@PhotoDeviceWpd@@SGXPAUIPortableDeviceManager@@PAUIPortableDeviceValues@@PAUIDeviceEnumCallback@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static void __stdcall PhotoDeviceWpd::AddDeviceToEnumeration(struct
   IPortableDeviceManager *,struct IPortableDeviceValues *,struct IDeviceEnumCallback *,unsigned
   short const *) */

void PhotoDeviceWpd::AddDeviceToEnumeration
               (IPortableDeviceManager *param_1,IPortableDeviceValues *param_2,
               IDeviceEnumCallback *param_3,ushort *param_4)

{
  code *pcVar1;
  bool bVar2;
  HRESULT HVar3;
  ItemData *in_ECX;
  IPortableDevice *in_stack_ffffffd0;
  PhotoDeviceBase *local_20;
  ItemData *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_14[0] = (ItemData *)0x0;
  local_8 = 0;
  HVar3 = CoCreateInstance((IID *)&_CLSID_PortableDevice,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_625e2df8_6392_4cf0_9ad1_3cfa5f17775c,local_14);
  if (-1 < HVar3) {
    pcVar1 = *(code **)(*(int *)local_14[0] + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_14[0],(uint)param_2);
    HVar3 = (*pcVar1)();
    if (-1 < HVar3) {
      bVar2 = IsImageCapableDevice(in_stack_ffffffd0);
      if (bVar2) {
        pcVar1 = *(code **)(*(int *)in_ECX + 0x20);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(in_ECX,(uint)param_2);
        (*pcVar1)();
        local_20 = BasePrivate::New(0x14,true);
        local_8._0_1_ = 1;
        if (local_20 == (PhotoDeviceBase *)0x0) {
          local_20 = (PhotoDeviceBase *)0x0;
        }
        else {
          PhotoDeviceBase::PhotoDeviceBase(local_20,(ushort *)param_2,1);
          local_20->vftable = (PhotoDeviceBase_vtbl *)&_vftable_;
          if (local_20 != (PhotoDeviceBase *)0x0) {
            *(int *)&local_20->field_0x4 = *(int *)&local_20->field_0x4 + 1;
          }
        }
        local_8 = CONCAT31(local_8._1_3_,2);
        if (local_20 == (PhotoDeviceBase *)0x0) {
          HVar3 = -0x7ff8fff2;
          goto LAB_10020981;
        }
        PhotoDeviceBase::AddDevice(local_20,(IDeviceEnumCallback *)param_1);
        Base::RefCountBase::BaseRelease((RefCountBase *)local_20);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)local_14);
      return;
    }
  }
LAB_10020981:
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar3);
}

// ==========================================================================
// PhotoDeviceWpd::AddOneOrAllDevicesToEnumeration
// Address: 10020a62   Size: 319 bytes
// Mangled: ?AddOneOrAllDevicesToEnumeration@PhotoDeviceWpd@@SGXPAUIDeviceEnumCallback@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static void __stdcall PhotoDeviceWpd::AddOneOrAllDevicesToEnumeration(struct
   IDeviceEnumCallback *,unsigned short const *) */

void PhotoDeviceWpd::AddOneOrAllDevicesToEnumeration(IDeviceEnumCallback *param_1,ushort *param_2)

{
  code *pcVar1;
  HRESULT HVar2;
  long lVar3;
  undefined4 *puVar4;
  int iVar5;
  IPortableDeviceManager *in_ECX;
  int in_EDX;
  uint uVar6;
  ItemData *pIVar7;
  undefined4 uVar8;
  uint uVar9;
  ulong *puVar10;
  IDeviceEnumCallback *in_stack_ffffffb8;
  ushort *in_stack_ffffffbc;
  SmartWpdDeviceList local_38 [4];
  uint local_34;
  int local_2c;
  int local_28;
  uint local_24;
  LPVOID local_20;
  ulong local_1c;
  ItemData *local_18 [4];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  uVar6 = 0;
  local_18[0] = (ItemData *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  local_28 = in_EDX;
  HVar2 = CoCreateInstance((IID *)&_CLSID_PortableDeviceManager,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_a1567595_4c2f_4574_a6fa_ecef917b9a40,local_18);
  if (HVar2 < 0) {
LAB_10020b7b:
    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)local_18);
    return;
  }
  local_20 = (LPVOID)0x0;
  local_8 = 1;
  lVar3 = CoCreateInstance((IID *)&_CLSID_PortableDeviceValues,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_6848f6f2_3155_4f86_b6f5_263eeeab3143,&local_20);
  if (-1 < lVar3) {
    local_1c = 0;
    pcVar1 = *(code **)(*(int *)local_18[0] + 0xc);
    puVar10 = &local_1c;
    uVar8 = 0;
    pIVar7 = local_18[0];
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18[0],0);
    lVar3 = (*pcVar1)(pIVar7,uVar8,puVar10);
    if (-1 < lVar3) {
      if (local_1c != 0) {
        AcquisitionHelpers::SmartWpdDeviceList::SmartWpdDeviceList(local_38,local_1c);
        local_8 = 2;
        pcVar1 = *(code **)(*(int *)local_18[0] + 0xc);
        puVar10 = &local_1c;
        pIVar7 = local_18[0];
        uVar9 = local_34;
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(local_18[0],local_34);
        lVar3 = (*pcVar1)(pIVar7,uVar9,puVar10);
        if (lVar3 < 0) goto LAB_10020abf;
        for (; iVar5 = local_28, local_24 = uVar6, uVar6 < local_1c; uVar6 = uVar6 + 1) {
          if (local_28 == 0) {
            _local_8 = CONCAT31(uStack_7,5);
            AddDeviceToEnumeration
                      (in_ECX,*(IPortableDeviceValues **)(local_34 + uVar6 * 4),in_stack_ffffffb8,
                       in_stack_ffffffbc);
            FUN_10020bb3(in_stack_ffffffbc);
            return;
          }
          puVar4 = (undefined4 *)
                   Base::String::String((String *)&local_2c,*(ushort **)(local_34 + uVar6 * 4));
          iVar5 = o__wcsicmp(*puVar4,iVar5);
          ATL::CStringData::Release((CStringData *)(local_2c + -0x10));
          if (iVar5 == 0) {
            local_8 = 3;
            AddDeviceToEnumeration
                      (in_ECX,*(IPortableDeviceValues **)(local_34 + uVar6 * 4),in_stack_ffffffb8,
                       in_stack_ffffffbc);
            break;
          }
        }
        AcquisitionHelpers::SmartWpdDeviceList::~SmartWpdDeviceList(local_38);
      }
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_20);
      goto LAB_10020b7b;
    }
  }
LAB_10020abf:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// PhotoDeviceWpd::AddNewDeviceToEnumeration
// Address: 10020bc6   Size: 27 bytes
// Mangled: ?AddNewDeviceToEnumeration@PhotoDeviceWpd@@SGXPAUIDeviceEnumCallback@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static void __stdcall PhotoDeviceWpd::AddNewDeviceToEnumeration(struct
   IDeviceEnumCallback *,unsigned short const *) */

void PhotoDeviceWpd::AddNewDeviceToEnumeration(IDeviceEnumCallback *param_1,ushort *param_2)

{
  IDeviceEnumCallback *in_stack_ffffffdc;
  ushort *in_stack_ffffffe0;
  
  AddOneOrAllDevicesToEnumeration(in_stack_ffffffdc,in_stack_ffffffe0);
  return;
}

// ==========================================================================
// PhotoDeviceWpd::Enumerate
// Address: 10020bf2   Size: 29 bytes
// Mangled: ?Enumerate@PhotoDeviceWpd@@SGXPAUIDeviceEnumCallback@@K@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static void __stdcall PhotoDeviceWpd::Enumerate(struct IDeviceEnumCallback *,unsigned
   long) */

void PhotoDeviceWpd::Enumerate(IDeviceEnumCallback *param_1,ulong param_2)

{
  IDeviceEnumCallback *in_stack_ffffffdc;
  ushort *in_stack_ffffffe0;
  
  AddOneOrAllDevicesToEnumeration(in_stack_ffffffdc,in_stack_ffffffe0);
  return;
}

// ==========================================================================
// PhotoDeviceWpd::`scalar_deleting_destructor'
// Address: 10020c20   Size: 42 bytes
// Mangled: ??_GPhotoDeviceWpd@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoDeviceWpd::`scalar deleting destructor'(unsigned int) */

void * __thiscall PhotoDeviceWpd::_scalar_deleting_destructor_(PhotoDeviceWpd *this,uint param_1)

{
  this->vftable = (PhotoDeviceWpd_vtbl *)&_vftable_;
  PhotoDeviceBase::~PhotoDeviceBase((PhotoDeviceBase *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x14);
  }
  return this;
}

