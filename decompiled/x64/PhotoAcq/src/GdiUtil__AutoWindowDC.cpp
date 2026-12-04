// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoWindowDC
#include "../types.h"

// ==========================================================================
// GdiUtil::AutoWindowDC::~AutoWindowDC
// Address: 18002d168   Size: 44 bytes
// Mangled: ??1AutoWindowDC@GdiUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdiUtil::AutoWindowDC::~AutoWindowDC(void) __ptr64 */

void __thiscall GdiUtil::AutoWindowDC::~AutoWindowDC(AutoWindowDC *this)

{
  if ((HDC)this->field_0x8 != (HDC)0x0) {
    ReleaseDC(*(HWND *)this->pad_0x0,(HDC)this->field_0x8);
    this->field_0x8 = 0;
  }
  return;
}

