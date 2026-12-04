// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
#include "../compat.h"

// ==========================================================================
// PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__dtor_PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
// Address: 10019e9f   Size: 34 bytes
// Mangled: ??1?$PtrRef@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrRef<class ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> > >dtor_PtrRef<class ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> > >(void) */

void __thiscall__Base__PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__dtor_PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard(PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  uint unaff_ESI;
  
  pIVar1 = *(ItemData **)self;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 8);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,unaff_ESI);
    (*pcVar2)();
    *(undefined4 *)self = 0;
  }
  return;
}

