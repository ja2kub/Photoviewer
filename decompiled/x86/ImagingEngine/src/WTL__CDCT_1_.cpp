// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CDCT<1>
#include "../types.h"

// ==========================================================================
// WTL::CDCT<1>::~CDCT<1>
// Address: 100e99a0   Size: 20 bytes
// Mangled: ??1?$CDCT@$00@WTL@@QAE@XZ
// ==========================================================================
/* public: __thiscall WTL::CDCT<1>::~CDCT<1>(void) */

void __thiscall WTL::CDCT<1>::~CDCT<1>(CDCT<1> *this)

{
  HDC hdc;
  
  hdc = *(HDC *)this;
  if (hdc != (HDC)0x0) {
    *(undefined4 *)this = 0;
    DeleteDC(hdc);
  }
  return;
}

