// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::DpiScale
#include "../types.h"

// ==========================================================================
// GdipUtil::DpiScale::DpiScale
// Address: 1800675d8   Size: 105 bytes
// Mangled: ??0DpiScale@GdipUtil@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil::DpiScale::DpiScale(struct HWND__ * __ptr64) __ptr64 */

DpiScale * __thiscall GdipUtil::DpiScale::DpiScale(DpiScale *this,HWND__ *param_1)

{
  int iVar1;
  CClientDC local_18;
  
  *(undefined4 *)this = 0x60;
  *(undefined4 *)(this + 4) = 0x60;
  WTL::CClientDC::CClientDC(&local_18,param_1);
  if (local_18.pad_0x0 != (undefined1  [8])0x0) {
    iVar1 = GetDeviceCaps((HDC)local_18.pad_0x0,0x58);
    *(int *)this = iVar1;
    iVar1 = GetDeviceCaps((HDC)local_18.pad_0x0,0x5a);
    *(int *)(this + 4) = iVar1;
  }
  WTL::CClientDC::~CClientDC(&local_18);
  return this;
}

