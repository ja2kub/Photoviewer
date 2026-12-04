// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::AutoComplete
#include "../types.h"

// ==========================================================================
// UIBase::AutoComplete::Enable
// Address: 10089979   Size: 214 bytes
// Mangled: ?Enable@AutoComplete@UIBase@@QAEXPAUHWND__@@PAUIEnumString@@K@Z
// ==========================================================================
/* public: void __thiscall UIBase::AutoComplete::Enable(struct HWND__ *,struct IEnumString
   *,unsigned long) */

void __thiscall
UIBase::AutoComplete::Enable(AutoComplete *this,HWND__ *param_1,IEnumString *param_2,ulong param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  ItemData *pIVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10095ae8;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 1;
  pIVar4 = *(ItemData **)this;
  if (pIVar4 != (ItemData *)0x0) {
    *(undefined4 *)this = 0;
    pcVar1 = *(code **)(*(int *)pIVar4 + 8);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar4,uVar2);
    (*pcVar1)();
  }
  local_8 = local_8 & 0xffffff00;
  lVar3 = CoCreateInstance((IID *)&_CLSID_AutoComplete,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_eac04bc0_3791_11d2_bb95_0060977b464c,(LPVOID *)this);
  if (-1 < lVar3) {
    pcVar1 = *(code **)(*(int *)*(ItemData **)this + 0x14);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(*(ItemData **)this,param_3);
    lVar3 = (*pcVar1)();
    if (-1 < lVar3) {
      pIVar4 = *(ItemData **)this;
      uVar6 = 0;
      uVar5 = 0;
      pcVar1 = *(code **)(*(int *)pIVar4 + 0xc);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar4,(uint)param_1);
      lVar3 = (*pcVar1)(pIVar4,param_1,param_2,uVar5,uVar6);
      if (-1 < lVar3) {
        pcVar1 = *(code **)(*(int *)*(ItemData **)this + 0x10);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(*(ItemData **)this,1);
        lVar3 = (*pcVar1)();
        if (-1 < lVar3) {
          ExceptionList = local_10;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// UIBase::AutoComplete::Refresh
// Address: 10089a69   Size: 152 bytes
// Mangled: ?Refresh@AutoComplete@UIBase@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIBase::AutoComplete::Refresh(void) */

void __thiscall UIBase::AutoComplete::Refresh(AutoComplete *this)

{
  code *pcVar1;
  uint uVar2;
  undefined1 auStackY_c0 [128];
  ItemData *pIVar3;
  undefined1 *puVar4;
  int iVar5;
  ItemData **ppIVar6;
  ItemData *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10095b18;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(auStackY_c0 + 0xbc);
  local_14 = auStackY_c0 + 0x8c;
  ExceptionList = &local_10;
  local_8 = 0;
  pIVar3 = *(ItemData **)this;
  if (pIVar3 == (ItemData *)0x0) {
    iVar5 = -0x7fff0001;
    local_14 = auStackY_c0 + 0x8c;
  }
  else {
    local_18 = (ItemData *)0x0;
    local_8 = 1;
    pcVar1 = (code *)**(undefined4 **)pIVar3;
    ppIVar6 = &local_18;
    puVar4 = &__GUID_3cd141f4_3c6a_11d2_bcaa_00c04fd929db;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,0x10010214);
    iVar5 = (*pcVar1)(pIVar3,puVar4,ppIVar6);
    if (-1 < iVar5) {
      pcVar1 = *(code **)(*(int *)local_18 + 0x10);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(local_18,uVar2);
      iVar5 = (*pcVar1)();
      if (-1 < iVar5) {
        ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                  ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
        ExceptionList = local_10;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar5);
}

