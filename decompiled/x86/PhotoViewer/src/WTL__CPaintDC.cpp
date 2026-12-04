// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CPaintDC
#include "../types.h"

// ==========================================================================
// WTL::CPaintDC::~CPaintDC
// Address: 1004723f   Size: 23 bytes
// Mangled: ??1CPaintDC@WTL@@QAE@XZ
// ==========================================================================
/* public: __thiscall WTL::CPaintDC::~CPaintDC(void) */

void __thiscall WTL::CPaintDC::~CPaintDC(CPaintDC *this)

{
  EndPaint(*(HWND *)(this->pad_0x0 + 4),(PAINTSTRUCT *)&this->field_0x8);
  *(undefined4 *)this->pad_0x0 = 0;
  return;
}

