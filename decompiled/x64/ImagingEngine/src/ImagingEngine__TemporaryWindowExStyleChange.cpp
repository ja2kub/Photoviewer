// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::TemporaryWindowExStyleChange
#include "../types.h"

// ==========================================================================
// ImagingEngine::TemporaryWindowExStyleChange::~TemporaryWindowExStyleChange
// Address: 180011404   Size: 19 bytes
// Mangled: ??1TemporaryWindowExStyleChange@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::TemporaryWindowExStyleChange::~TemporaryWindowExStyleChange(void)
   __ptr64 */

void __thiscall
ImagingEngine::TemporaryWindowExStyleChange::~TemporaryWindowExStyleChange
          (TemporaryWindowExStyleChange *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180011410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetWindowLongW(*(HWND *)this->pad_0x0,-0x14,*(LONG *)&this->field_0x8);
  return;
}

