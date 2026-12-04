// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::TemporaryWindowExStyleChange
#include "../types.h"

// ==========================================================================
// ImagingEngine::TemporaryWindowExStyleChange::~TemporaryWindowExStyleChange
// Address: 1004a960   Size: 14 bytes
// Mangled: ??1TemporaryWindowExStyleChange@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   ImagingEngine::TemporaryWindowExStyleChange::~TemporaryWindowExStyleChange(void) */

void __thiscall
ImagingEngine::TemporaryWindowExStyleChange::~TemporaryWindowExStyleChange
          (TemporaryWindowExStyleChange *this)

{
  SetWindowLongW(*(HWND *)this,-0x14,*(LONG *)(this + 4));
  return;
}

