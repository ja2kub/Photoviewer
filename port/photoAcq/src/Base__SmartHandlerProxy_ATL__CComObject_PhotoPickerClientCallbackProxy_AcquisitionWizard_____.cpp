// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
#include "../compat.h"

// ==========================================================================
// Base__SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__GetProxy
// Address: 10018712   Size: 124 bytes
// Mangled: ?GetProxy@?$SmartHandlerProxy@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QAEPAV?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@PAVAcquisitionWizard@@@Z
// ==========================================================================
/* public: class ATL__CComObject<class PhotoPickerClientCallbackProxy<class AcquisitionWizard> > *
   __thiscall Base__SmartHandlerProxy<class ATL__CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> > >GetProxy(class AcquisitionWizard *)
    */

CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard * __thiscall__Base__SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__GetProxy(SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
         *self,AcquisitionWizard *param_1)

{
  code *pcVar1;
  ItemData *pIVar2;
  ItemData *pIVar3;
  uint unaff_EDI;
  void *pvVar4;
  CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *local_8;
  
  if (*(int *)self == 0) {
    pvVar4 = (void *)0x1;
    local_8 = (CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)self;
    local_8 = BasePrivate__New(0x18,true);
    if (local_8 == (CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)0x0) {
      pIVar3 = (ItemData *)0x0;
    }
    else {
      pIVar3 = (ItemData *)
               ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard(local_8,pvVar4);
      if (pIVar3 != (ItemData *)0x0) {
        pcVar1 = *(code **)(*(int *)pIVar3 + 4);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,unaff_EDI);
        (*pcVar1)();
      }
    }
    local_8 = (CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)0x0;
    *(AcquisitionWizard **)(pIVar3 + 0x14) = param_1;
    pIVar2 = *(ItemData **)self;
    if (pIVar2 != pIVar3) {
      if (pIVar2 != (ItemData *)0x0) {
        pcVar1 = *(code **)(*(int *)pIVar2 + 8);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_EDI);
        (*pcVar1)();
      }
      *(ItemData **)self = pIVar3;
    }
    PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__dtor_PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard((PtrRef_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
               &local_8);
  }
  return *(CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard **)self;
}

// ==========================================================================
// Release
// Address: 10018794   Size: 44 bytes
// Mangled: ?Release@?$SmartHandlerProxy@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QAEXXZ
// ==========================================================================
/* public: void __thiscall Base__SmartHandlerProxy<class ATL__CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> > >Release(void) */

void __thiscall__Base__SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release(SmartHandlerProxy_ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
        *self)

{
  ItemData *pIVar1;
  code *pcVar2;
  uint unaff_ESI;
  
  if (*(int *)self != 0) {
    *(undefined4 *)(*(int *)self + 0x14) = 0;
    pIVar1 = *(ItemData **)self;
    if (pIVar1 != (ItemData *)0x0) {
      pcVar2 = *(code **)(*(int *)pIVar1 + 8);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar1,unaff_ESI);
      (*pcVar2)();
      *(undefined4 *)self = 0;
    }
  }
  return;
}

