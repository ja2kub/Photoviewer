// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CPaintDC
#include "../types.h"

// ==========================================================================
// WTL__CPaintDC__CPaintDC
// Address: 18004d200   Size: 51 bytes
// Mangled: ??0CPaintDC@WTL@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl WTL__CPaintDC__CPaintDC(struct HWND__ * __ptr64) __ptr64 */

CPaintDC * __thiscall WTL__CPaintDC__CPaintDC(CPaintDC *self,HWND__ *param_1)

{
  HDC pHVar1;
  
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = param_1;
  pHVar1 = BeginPaint(param_1,(LPPAINTSTRUCT)&self->field_0x10);
  *(HDC *)self->pad_0x0 = pHVar1;
  return self;
}

// ==========================================================================
// WTL__CPaintDC__dtor_CPaintDC
// Address: 18004d600   Size: 46 bytes
// Mangled: ??1CPaintDC@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL__CPaintDC__dtor_CPaintDC(void) __ptr64 */

void __thiscall WTL__CPaintDC__dtor_CPaintDC(CPaintDC *self)

{
  EndPaint((HWND)self->field_0x8,(PAINTSTRUCT *)&self->field_0x10);
  *(undefined8 *)self->pad_0x0 = 0;
  CDCT__1__dtor_CDCT__1((CDCT__1 *)self);
  return;
}

