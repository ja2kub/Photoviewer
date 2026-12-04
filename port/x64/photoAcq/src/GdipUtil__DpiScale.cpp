// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdipUtil__DpiScale
#include "../types.h"

// ==========================================================================
// GdipUtil__DpiScale__DpiScale
// Address: 1800675d8   Size: 105 bytes
// Mangled: ??0DpiScale@GdipUtil@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl GdipUtil__DpiScale__DpiScale(struct HWND__ * __ptr64) __ptr64 */

DpiScale * __thiscall GdipUtil__DpiScale__DpiScale(DpiScale *self,HWND__ *param_1)

{
  int iVar1;
  CClientDC local_18;
  
  *(undefined4 *)self = 0x60;
  *(undefined4 *)(self + 4) = 0x60;
  WTL__CClientDC__CClientDC(&local_18,param_1);
  if (local_18.pad_0x0 != (undefined8)0x0) {
    iVar1 = GetDeviceCaps((HDC)local_18.pad_0x0,0x58);
    *(int *)self = iVar1;
    iVar1 = GetDeviceCaps((HDC)local_18.pad_0x0,0x5a);
    *(int *)(self + 4) = iVar1;
  }
  WTL__CClientDC__dtor_CClientDC(&local_18);
  return self;
}

