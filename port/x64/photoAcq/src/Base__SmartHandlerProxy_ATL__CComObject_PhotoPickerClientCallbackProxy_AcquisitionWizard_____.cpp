// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__SmartHandlerProxy<ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
#include "../types.h"

// ==========================================================================
// Base__SmartHandlerProxy<ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::~SmartHandlerProxy<ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
// Address: 180007aa4   Size: 27 bytes
// Mangled: ??1?$SmartHandlerProxy@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__SmartHandlerProxy<class ATL__CComObject<class
   PhotoPickerClientCallbackProxy__classAcquisitionWizard > >::~SmartHandlerProxy<class
   ATL__CComObject__classPhotoPickerClientCallbackProxy_classAcquisitionWizard >(void) __ptr64
    */

void __thiscall
Base__SmartHandlerProxy__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__dtor_SmartHandlerProxy__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
          (SmartHandlerProxy__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
           *self)

{
  Release(self);
  PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release
            ((PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)self);
  return;
}

// ==========================================================================
// Base__SmartHandlerProxy<ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::GetProxy
// Address: 18000a500   Size: 223 bytes
// Mangled: ?GetProxy@?$SmartHandlerProxy@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QEAAPEAV?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@PEAVAcquisitionWizard@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class ATL__CComObject__classPhotoPickerClientCallbackProxy_classAcquisitionWizard *
   __ptr64 __cdecl Base__SmartHandlerProxy<class ATL__CComObject<class
   PhotoPickerClientCallbackProxy__classAcquisitionWizard > >::GetProxy(class AcquisitionWizard *
   __ptr64) __ptr64 */

CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard * __thiscall
Base__SmartHandlerProxy__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__GetProxy(SmartHandlerProxy__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
         *self,AcquisitionWizard *param_1)

{
  CAtlModule *pCVar1;
  CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *pCVar2;
  CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *pCVar3;
  CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *local_res8;
  
  if (*(longlong *)self == 0) {
    pCVar2 = BasePrivate__New(0x30,true);
    if (pCVar2 == (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)0x0) {
      pCVar3 = (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)0x0;
      local_res8 = pCVar2;
    }
    else {
      *(undefined4 *)&pCVar2->field_0x20 = 0;
      *(undefined8 *)pCVar2[1].pad_0x0 = 0;
      pCVar1 = ATL___pAtlModule;
      *(undefined ***)pCVar2->pad_0x0 =
           &ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard___vftable__for__IPhotoPickerClientCallback__;
      pCVar2->field_0x8 =
           &ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard___vftable__for__IPhotoPickerClientSelectionCallback__;
      pCVar2->field_0x10 =
           &ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard___vftable__for__IPhotoPickerClientEventCallback__;
      pCVar2->field_0x18 =
           &ATL__CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard___vftable__for__IPhotoPickerClientReclusterableCallback__;
      local_res8 = pCVar2;
      (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
      pCVar3 = pCVar2;
    }
    PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
              ((PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
               &local_res8,pCVar3);
    pCVar3 = local_res8;
    local_res8 = (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)0x0;
    *(AcquisitionWizard **)pCVar3[1].pad_0x0 = param_1;
    pCVar2 = *(CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard **)self;
    if (pCVar2 != pCVar3) {
      if (pCVar2 != (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)0x0) {
        (**(code **)(*(longlong *)pCVar2->pad_0x0 + 0x10))();
      }
      *(CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard **)self = pCVar3;
    }
    PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release
              ((PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
               &local_res8);
  }
  return *(CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard **)self;
}

// ==========================================================================
// Base__SmartHandlerProxy<ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::Release
// Address: 18000b940   Size: 27 bytes
// Mangled: ?Release@?$SmartHandlerProxy@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__SmartHandlerProxy<class ATL__CComObject<class
   PhotoPickerClientCallbackProxy__classAcquisitionWizard > >::Release(void) __ptr64 */

void __thiscall
Base__SmartHandlerProxy__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release(SmartHandlerProxy__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
        *self)

{
  if (*(longlong *)self != 0) {
    *(undefined8 *)(*(longlong *)self + 0x28) = 0;
    PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release
              ((PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)self)
    ;
  }
  return;
}

