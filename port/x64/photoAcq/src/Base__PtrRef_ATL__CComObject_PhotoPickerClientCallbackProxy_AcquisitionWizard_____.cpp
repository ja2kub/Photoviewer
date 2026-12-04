// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::PtrRef<ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>
// Address: 180007854   Size: 41 bytes
// Mangled: ??0?$PtrRef@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QEAA@PEAV?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef<class ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> > >::PtrRef<class ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> > >(class ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> > * __ptr64) __ptr64 */

PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard * __thiscall
Base__PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
          (PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *self,
          CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *param_1)

{
  *(CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard **)self = param_1;
  if (param_1 != (CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)0x0) {
    (**(code **)(*(longlong *)param_1->pad_0x0 + 8))(param_1);
  }
  return self;
}

// ==========================================================================
// Base__PtrRef<ATL__CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>_>::Release
// Address: 18000b910   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@V?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__PtrRef<class ATL__CComObject<class
   PhotoPickerClientCallbackProxy__classAcquisitionWizard > >::Release(void) __ptr64 */

void __thiscall
Base__PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release
          (PtrRef__ATL_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))();
    *(undefined8 *)self = 0;
  }
  return;
}

