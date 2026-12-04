// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtr<ITypeInfo>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtr<ITypeInfo>::operator=<ITypeInfo2>
// Address: 100563ef   Size: 187 bytes
// Mangled: ??$?4UITypeInfo2@@@?$CComPtr@UITypeInfo@@@ATL@@QAEPAUITypeInfo@@ABV?$CComPtr@UITypeInfo2@@@1@@Z
// ==========================================================================
/* public: struct ITypeInfo * __thiscall ATL::CComPtr<struct ITypeInfo>::operator=<struct
   ITypeInfo2>(class ATL::CComPtr<struct ITypeInfo2> const &) */

ITypeInfo * __thiscall
ATL::CComPtr<ITypeInfo>::operator=<ITypeInfo2>
          (CComPtr<ITypeInfo> *this,CComPtr<ITypeInfo2> *param_1)

{
  undefined4 *puVar1;
  IUnknown *pIVar2;
  ITypeInfo *pIVar3;
  _GUID *unaff_EDI;
  bool bVar4;
  ItemData *pIVar5;
  CComPtr<ITypeInfo> **ppCVar6;
  ItemData *pIVar7;
  undefined *puVar8;
  CComPtr<ITypeInfo> *local_18;
  CComPtr<ITypeInfo> *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091ff5;
  local_10 = ExceptionList;
  pIVar2 = (IUnknown *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  pIVar5 = *(ItemData **)param_1;
  local_8 = 0;
  pIVar7 = *(ItemData **)this;
  local_18 = this;
  local_14 = this;
  if (pIVar7 == (ItemData *)0x0) {
    if (pIVar5 == (ItemData *)0x0) {
LAB_10056483:
      ExceptionList = local_10;
      return *(ITypeInfo **)this;
    }
  }
  else if (pIVar5 != (ItemData *)0x0) {
    ppCVar6 = &local_18;
    local_18 = (CComPtr<ITypeInfo> *)0x0;
    local_14 = (CComPtr<ITypeInfo> *)0x0;
    puVar1 = *(undefined4 **)pIVar7;
    puVar8 = &__GUID_00000000_0000_0000_c000_000000000046;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar7,0x100094f0);
    (*(code *)*puVar1)(pIVar7,puVar8,ppCVar6);
    puVar1 = *(undefined4 **)pIVar5;
    ppCVar6 = &local_14;
    puVar8 = &__GUID_00000000_0000_0000_c000_000000000046;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar5,0x100094f0);
    (*(code *)*puVar1)(pIVar5,puVar8,ppCVar6);
    bVar4 = local_18 == local_14;
    CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
    CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
    if (bVar4) goto LAB_10056483;
  }
  pIVar3 = (ITypeInfo *)
           AtlComQIPtrAssign((IUnknown **)&__GUID_00020401_0000_0000_c000_000000000046,pIVar2,
                             unaff_EDI);
  ExceptionList = local_10;
  return pIVar3;
}

