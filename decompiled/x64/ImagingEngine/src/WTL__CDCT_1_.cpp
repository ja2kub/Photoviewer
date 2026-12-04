// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CDCT<1>
#include "../types.h"

// ==========================================================================
// WTL::CDCT<1>::~CDCT<1>
// Address: 18009ae38   Size: 36 bytes
// Mangled: ??1?$CDCT@$00@WTL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl WTL::CDCT<1>::~CDCT<1>(void) __ptr64 */

void __thiscall WTL::CDCT<1>::~CDCT<1>(CDCT<1> *this)

{
  HDC hdc;
  
  hdc = *(HDC *)this;
  if (hdc != (HDC)0x0) {
    *(undefined8 *)this = 0;
    DeleteDC(hdc);
  }
  return;
}

