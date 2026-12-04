// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DpiScale
#include "../compat.h"

// ==========================================================================
// DpiScale
// Address: 10068792   Size: 81 bytes
// Mangled: ??0DpiScale@GdipUtil@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil_DpiScale_DpiScale(struct HWND__ *) */

DpiScale * __thiscall GdipUtil_DpiScale_DpiScale(DpiScale *self,HWND__ *param_1)

{
  HDC hdc;
  int iVar1;
  HDC local_10;
  HWND__ *local_c;
  
  *(undefined4 *)self = 0x60;
  *(undefined4 *)(self + 4) = 0x60;
  local_c = param_1;
  hdc = GetDC(param_1);
  local_10 = hdc;
  if (hdc != (HDC)0x0) {
    iVar1 = GetDeviceCaps(hdc,0x58);
    *(int *)self = iVar1;
    iVar1 = GetDeviceCaps(hdc,0x5a);
    *(int *)(self + 4) = iVar1;
  }
  WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_10);
  return self;
}

