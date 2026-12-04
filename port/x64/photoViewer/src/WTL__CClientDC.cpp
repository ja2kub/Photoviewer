// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CClientDC
#include "../types.h"

// ==========================================================================
// WTL__CClientDC__dtor_CClientDC
// Address: 18002a224   Size: 62 bytes
// Mangled: ??1CClientDC@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL__CClientDC__dtor_CClientDC(void) __ptr64 */

void __thiscall WTL__CClientDC__dtor_CClientDC(CClientDC *self)

{
  HDC pHVar1;
  
  pHVar1 = *(HDC *)self->pad_0x0;
  *(undefined8 *)self->pad_0x0 = 0;
  ReleaseDC((HWND)self->field_0x8,pHVar1);
  pHVar1 = *(HDC *)self->pad_0x0;
  if (pHVar1 != (HDC)0x0) {
    *(undefined8 *)self->pad_0x0 = 0;
    DeleteDC(pHVar1);
  }
  return;
}

// ==========================================================================
// WTL__CClientDC__CClientDC
// Address: 180035a60   Size: 44 bytes
// Mangled: ??0CClientDC@WTL@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl WTL__CClientDC__CClientDC(struct HWND__ * __ptr64) __ptr64 */

CClientDC * __thiscall WTL__CClientDC__CClientDC(CClientDC *self,HWND__ *param_1)

{
  HDC pHVar1;
  
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = param_1;
  pHVar1 = GetDC(param_1);
  *(HDC *)self->pad_0x0 = pHVar1;
  return self;
}

