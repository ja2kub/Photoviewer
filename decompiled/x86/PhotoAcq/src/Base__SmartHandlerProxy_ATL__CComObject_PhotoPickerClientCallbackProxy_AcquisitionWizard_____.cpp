// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
#include "../types.h"

// ==========================================================================
// Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::GetProxy
// Address: 10018712   Size: 124 bytes
// Mangled: ?GetProxy@?$SmartHandlerProxy@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QAEPAV?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@PAVAcquisitionWizard@@@Z
// ==========================================================================
/* public: class ATL::CComObject<class PhotoPickerClientCallbackProxy<class AcquisitionWizard> > *
   __thiscall Base::SmartHandlerProxy<class ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> > >::GetProxy(class AcquisitionWizard *)
    */

CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> * __thiscall
Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
GetProxy(SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
         *this,AcquisitionWizard *param_1)

{
  code *pcVar1;
  ItemData *pIVar2;
  ItemData *pIVar3;
  uint unaff_EDI;
  void *pvVar4;
  CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *local_8;
  
  if (*(int *)this == 0) {
    pvVar4 = (void *)0x1;
    local_8 = (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)this;
    local_8 = BasePrivate::New(0x18,true);
    if (local_8 == (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)0x0) {
      pIVar3 = (ItemData *)0x0;
    }
    else {
      pIVar3 = (ItemData *)
               ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::
               CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>(local_8,pvVar4);
      if (pIVar3 != (ItemData *)0x0) {
        pcVar1 = *(code **)(*(int *)pIVar3 + 4);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar3,unaff_EDI);
        (*pcVar1)();
      }
    }
    local_8 = (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)0x0;
    *(AcquisitionWizard **)(pIVar3 + 0x14) = param_1;
    pIVar2 = *(ItemData **)this;
    if (pIVar2 != pIVar3) {
      if (pIVar2 != (ItemData *)0x0) {
        pcVar1 = *(code **)(*(int *)pIVar2 + 8);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors(pIVar2,unaff_EDI);
        (*pcVar1)();
      }
      *(ItemData **)this = pIVar3;
    }
    PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
    ~PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
              ((PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *)
               &local_8);
  }
  return *(CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> **)this;
}

// ==========================================================================
// Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::Release
// Address: 10018794   Size: 44 bytes
// Mangled: ?Release@?$SmartHandlerProxy@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QAEXXZ
// ==========================================================================
/* public: void __thiscall Base::SmartHandlerProxy<class ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> > >::Release(void) */

void __thiscall
Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
Release(SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
        *this)

{
  ItemData *pIVar1;
  code *pcVar2;
  uint unaff_ESI;
  
  if (*(int *)this != 0) {
    *(undefined4 *)(*(int *)this + 0x14) = 0;
    pIVar1 = *(ItemData **)this;
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 8);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar1,unaff_ESI);
      (*pcVar2)();
      *(undefined4 *)this = 0;
    }
  }
  return;
}

