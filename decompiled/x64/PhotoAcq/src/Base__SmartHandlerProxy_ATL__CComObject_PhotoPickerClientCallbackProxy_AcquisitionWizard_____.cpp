// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
#include "../types.h"

// ==========================================================================
// Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::~SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
// Address: 180007aa4   Size: 27 bytes
// Mangled: ??1?$SmartHandlerProxy@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::SmartHandlerProxy<class ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> > >::~SmartHandlerProxy<class
   ATL::CComObject<class PhotoPickerClientCallbackProxy<class AcquisitionWizard> > >(void) __ptr64
    */

void __thiscall
Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
~SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
          (SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
           *this)

{
  Release(this);
  PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::Release
            ((PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *)this);
  return;
}

// ==========================================================================
// Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::GetProxy
// Address: 18000a500   Size: 223 bytes
// Mangled: ?GetProxy@?$SmartHandlerProxy@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QEAAPEAV?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@PEAVAcquisitionWizard@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class ATL::CComObject<class PhotoPickerClientCallbackProxy<class AcquisitionWizard> > *
   __ptr64 __cdecl Base::SmartHandlerProxy<class ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> > >::GetProxy(class AcquisitionWizard *
   __ptr64) __ptr64 */

CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> * __thiscall
Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
GetProxy(SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
         *this,AcquisitionWizard *param_1)

{
  CAtlModule *pCVar1;
  CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *pCVar2;
  CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *pCVar3;
  CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *local_res8;
  
  if (*(longlong *)this == 0) {
    pCVar2 = BasePrivate::New(0x30,true);
    if (pCVar2 == (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)0x0) {
      pCVar3 = (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)0x0;
      local_res8 = pCVar2;
    }
    else {
      *(undefined4 *)&pCVar2->field_0x20 = 0;
      *(undefined8 *)pCVar2[1].pad_0x0 = 0;
      pCVar1 = ATL::_pAtlModule;
      *(undefined ***)pCVar2->pad_0x0 =
           &ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::
            _vftable__for__IPhotoPickerClientCallback__;
      pCVar2->field_0x8 =
           &ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::
            _vftable__for__IPhotoPickerClientSelectionCallback__;
      pCVar2->field_0x10 =
           &ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::
            _vftable__for__IPhotoPickerClientEventCallback__;
      pCVar2->field_0x18 =
           &ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::
            _vftable__for__IPhotoPickerClientReclusterableCallback__;
      local_res8 = pCVar2;
      (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
      pCVar3 = pCVar2;
    }
    PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
    PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
              ((PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *)
               &local_res8,pCVar3);
    pCVar3 = local_res8;
    local_res8 = (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)0x0;
    *(AcquisitionWizard **)pCVar3[1].pad_0x0 = param_1;
    pCVar2 = *(CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> **)this;
    if (pCVar2 != pCVar3) {
      if (pCVar2 != (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)0x0) {
        (**(code **)(*(longlong *)pCVar2->pad_0x0 + 0x10))();
      }
      *(CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> **)this = pCVar3;
    }
    PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::Release
              ((PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *)
               &local_res8);
  }
  return *(CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> **)this;
}

// ==========================================================================
// Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::Release
// Address: 18000b940   Size: 27 bytes
// Mangled: ?Release@?$SmartHandlerProxy@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::SmartHandlerProxy<class ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> > >::Release(void) __ptr64 */

void __thiscall
Base::SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
Release(SmartHandlerProxy<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
        *this)

{
  if (*(longlong *)this != 0) {
    *(undefined8 *)(*(longlong *)this + 0x28) = 0;
    PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::Release
              ((PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *)this)
    ;
  }
  return;
}

