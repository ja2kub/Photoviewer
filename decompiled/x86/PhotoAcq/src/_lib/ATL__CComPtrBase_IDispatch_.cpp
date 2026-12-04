// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<IDispatch>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<IDispatch>::IsEqualObject
// Address: 1003eca6   Size: 159 bytes
// Mangled: ?IsEqualObject@?$CComPtrBase@UIDispatch@@@ATL@@QAE_NPAUIUnknown@@@Z
// ==========================================================================
/* public: bool __thiscall ATL::CComPtrBase<struct IDispatch>::IsEqualObject(struct IUnknown *) */

bool __thiscall
ATL::CComPtrBase<IDispatch>::IsEqualObject(CComPtrBase<IDispatch> *this,IUnknown *param_1)

{
  undefined4 *puVar1;
  IUnknownVtbl *pIVar2;
  uint uVar3;
  bool bVar4;
  IID *riid;
  void **ppvVar5;
  ItemData *pIVar6;
  undefined *puVar7;
  void *local_18;
  void *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbcf;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pIVar6 = *(ItemData **)this;
  if (pIVar6 == (ItemData *)0x0) {
    bVar4 = param_1 == (IUnknown *)0x0;
  }
  else if (param_1 == (IUnknown *)0x0) {
    bVar4 = false;
  }
  else {
    local_18 = (void *)0x0;
    ppvVar5 = &local_18;
    local_14 = (void *)0x0;
    puVar1 = *(undefined4 **)pIVar6;
    puVar7 = &__GUID_00000000_0000_0000_c000_000000000046;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar6,0x100094f0);
    (*(code *)*puVar1)(pIVar6,puVar7,ppvVar5,uVar3);
    pIVar2 = param_1->lpVtbl;
    ppvVar5 = &local_14;
    riid = (IID *)&__GUID_00000000_0000_0000_c000_000000000046;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,0x100094f0);
    (*pIVar2->QueryInterface)(param_1,riid,ppvVar5);
    bVar4 = local_18 == local_14;
    CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_14);
    CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  }
  ExceptionList = local_10;
  return bVar4;
}

