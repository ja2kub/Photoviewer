// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL__CDCT<1>
#include "../types.h"

// ==========================================================================
// WTL__CDCT<1>::~CDCT<1>
// Address: 18009ae38   Size: 36 bytes
// Mangled: ??1?$CDCT@$00@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL__CDCT__1__dtor_CDCT__1(void) __ptr64 */

void __thiscall WTL__CDCT__1__dtor_CDCT__1(CDCT__1 *self)

{
  HDC hdc;
  
  hdc = *(HDC *)self;
  if (hdc != (HDC)0x0) {
    *(undefined8 *)self = 0;
    DeleteDC(hdc);
  }
  return;
}

