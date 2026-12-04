// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallConstructors::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallConstructors::__l1__catch$4
// Address: 180086e19   Size: 59 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__CallConstructors_catch_4(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CComPtrBase__IProgressDialog *self;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    self = (CComPtrBase__IProgressDialog *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      self = self + -8;
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog(self);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

