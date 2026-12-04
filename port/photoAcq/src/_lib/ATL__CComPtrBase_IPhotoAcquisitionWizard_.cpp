// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase_IPhotoAcquisitionWizard
#include "../../compat.h"

// ==========================================================================
// ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
// Address: 1001483a   Size: 73 bytes
// Mangled: ??1?$CComPtrBase@UIPhotoAcquisitionWizard@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComPtrBase<struct IPhotoAcquisitionWizard>dtor_CComPtrBase<struct
   IPhotoAcquisitionWizard>(void) */

void __thiscall
ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
          (CComPtrBase_IPhotoAcquisitionWizard *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pIVar1 = *(ItemData **)self;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 8);
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,___security_cookie ^ (int)register0x00000010 - 4U);
    (*pcVar2)();
  }
  ExceptionList = local_10;
  return;
}

