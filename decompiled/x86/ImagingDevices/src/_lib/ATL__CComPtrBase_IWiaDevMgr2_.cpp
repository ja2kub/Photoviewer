// ImagingDevices.exe - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<IWiaDevMgr2>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<IWiaDevMgr2>::~CComPtrBase<IWiaDevMgr2>
// Address: 00401f14   Size: 25 bytes
// Mangled: ??1?$CComPtrBase@UIWiaDevMgr2@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComPtrBase<struct IWiaDevMgr2>::~CComPtrBase<struct IWiaDevMgr2>(void)
    */

void __thiscall
ATL::CComPtrBase<IWiaDevMgr2>::~CComPtrBase<IWiaDevMgr2>(CComPtrBase<IWiaDevMgr2> *this)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 8);
    guard_check_icall();
    (*pcVar1)(piVar2);
  }
  return;
}

