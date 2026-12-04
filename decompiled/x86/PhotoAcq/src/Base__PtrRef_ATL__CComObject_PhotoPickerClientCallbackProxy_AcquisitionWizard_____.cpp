// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::~PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
// Address: 10019e9f   Size: 34 bytes
// Mangled: ??1?$PtrRef@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> > >::~PtrRef<class ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> > >(void) */

void __thiscall
Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
~PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
          (PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *this)

{
  ItemData *pIVar1;
  code *pcVar2;
  uint unaff_ESI;
  
  pIVar1 = *(ItemData **)this;
  if (pIVar1 != (ItemData *)0x0) {
    pcVar2 = *(code **)(*(int *)pIVar1 + 8);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar1,unaff_ESI);
    (*pcVar2)();
    *(undefined4 *)this = 0;
  }
  return;
}

