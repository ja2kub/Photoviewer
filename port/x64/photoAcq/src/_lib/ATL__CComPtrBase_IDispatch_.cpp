// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase<IDispatch>
#include "../../types.h"

// ==========================================================================
// ATL__CComPtrBase<IDispatch>::IsEqualObject
// Address: 180032008   Size: 136 bytes
// Mangled: ?IsEqualObject@?$CComPtrBase@UIDispatch@@@ATL@@QEAA_NPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ATL__CComPtrBase__structIDispatch__IsEqualObject(struct IUnknown * __ptr64)
   __ptr64 */

bool __thiscall
ATL__CComPtrBase__IDispatch__IsEqualObject(CComPtrBase__IDispatch *self,IUnknown *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  void *local_res8 [2];
  void *local_res18 [2];
  
  puVar1 = *(undefined8 **)self;
  if (puVar1 == (undefined8 *)0x0) {
    bVar2 = param_1 == (IUnknown *)0x0;
  }
  else if (param_1 == (IUnknown *)0x0) {
    bVar2 = false;
  }
  else {
    local_res18[0] = (void *)0x0;
    local_res8[0] = (void *)0x0;
    (**(code **)*puVar1)(puVar1,&_GUID_00000000_0000_0000_c000_000000000046,local_res18);
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_00000000_0000_0000_c000_000000000046,local_res8);
    bVar2 = local_res18[0] == local_res8[0];
    CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_res8);
    CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
              ((CComPtrBase__IDestinationStreamFactory *)local_res18);
  }
  return bVar2;
}

