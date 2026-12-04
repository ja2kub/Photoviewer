// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::BeginEndPaint
#include "../types.h"

// ==========================================================================
// GdiUtil::BeginEndPaint::~BeginEndPaint
// Address: 180011248   Size: 14 bytes
// Mangled: ??1BeginEndPaint@GdiUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdiUtil::BeginEndPaint::~BeginEndPaint(void) __ptr64 */

void __thiscall GdiUtil::BeginEndPaint::~BeginEndPaint(BeginEndPaint *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018001124f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EndPaint(*(HWND *)this->pad_0x0,(PAINTSTRUCT *)&this->field_0x8);
  return;
}

