// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil::DpiScale
#include "../types.h"

// ==========================================================================
// GdipUtil::DpiScale::DpiScale
// Address: 10068792   Size: 81 bytes
// Mangled: ??0DpiScale@GdipUtil@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* public: __thiscall GdipUtil::DpiScale::DpiScale(struct HWND__ *) */

DpiScale * __thiscall GdipUtil::DpiScale::DpiScale(DpiScale *this,HWND__ *param_1)

{
  HDC hdc;
  int iVar1;
  HDC local_10;
  HWND__ *local_c;
  
  *(undefined4 *)this = 0x60;
  *(undefined4 *)(this + 4) = 0x60;
  local_c = param_1;
  hdc = GetDC(param_1);
  local_10 = hdc;
  if (hdc != (HDC)0x0) {
    iVar1 = GetDeviceCaps(hdc,0x58);
    *(int *)this = iVar1;
    iVar1 = GetDeviceCaps(hdc,0x5a);
    *(int *)(this + 4) = iVar1;
  }
  WTL::CClientDC::~CClientDC((CClientDC *)&local_10);
  return this;
}

