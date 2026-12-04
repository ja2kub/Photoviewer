// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
// Address: 180007854   Size: 41 bytes
// Mangled: ??0?$PtrRef@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QEAA@PEAV?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> > >::PtrRef<class ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> > >(class ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> > * __ptr64) __ptr64 */

PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> * __thiscall
Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::
PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
          (PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *this,
          CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *param_1)

{
  *(CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> **)this = param_1;
  if (param_1 != (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)0x0) {
    (**(code **)(*(longlong *)param_1->pad_0x0 + 8))(param_1);
  }
  return this;
}

// ==========================================================================
// Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::Release
// Address: 18000b910   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::PtrRef<class ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> > >::Release(void) __ptr64 */

void __thiscall
Base::PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::Release
          (PtrRef<ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_> *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

