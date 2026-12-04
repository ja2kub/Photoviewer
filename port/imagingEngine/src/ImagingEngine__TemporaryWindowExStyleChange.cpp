// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TemporaryWindowExStyleChange
#include "../compat.h"

// ==========================================================================
// ImagingEngine__TemporaryWindowExStyleChange__dtor_TemporaryWindowExStyleChange
// Address: 1004a960   Size: 14 bytes
// Mangled: ??1TemporaryWindowExStyleChange@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   ImagingEngine__TemporaryWindowExStyleChange__dtor_TemporaryWindowExStyleChange(void) */

void __thiscall
ImagingEngine__TemporaryWindowExStyleChange__dtor_TemporaryWindowExStyleChange
          (TemporaryWindowExStyleChange *self)

{
  SetWindowLongW(*(HWND *)self,-0x14,*(LONG *)(self + 4));
  return;
}

