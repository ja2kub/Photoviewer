// ImagingDevices.exe - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtrBase_IWiaDevMgr2
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 00401f14   Size: 25 bytes
// Mangled: ??1?$CComPtrBase@UIWiaDevMgr2@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComPtrBase<struct IWiaDevMgr2>::dtor_CComPtrBase<struct IWiaDevMgr2>(void)
    */

void __thiscall
ATL__CComPtrBase_IWiaDevMgr2__dtor_CComPtrBase_IWiaDevMgr2(CComPtrBase_IWiaDevMgr2 *self)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)self;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 8);
    guard_check_icall();
    (*pcVar1)(piVar2);
  }
  return;
}

