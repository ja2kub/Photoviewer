// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::StringFormat
#include "../types.h"

// ==========================================================================
// Gdiplus::StringFormat::~StringFormat
// Address: 10047109   Size: 9 bytes
// Mangled: ??1StringFormat@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus::StringFormat::~StringFormat(void) */

void __thiscall Gdiplus::StringFormat::~StringFormat(StringFormat *this)

{
  GdipDeleteStringFormat(*(undefined4 *)this);
  return;
}

// ==========================================================================
// Gdiplus::StringFormat::StringFormat
// Address: 1006edb9   Size: 39 bytes
// Mangled: ??0StringFormat@Gdiplus@@QAE@PBV01@@Z
// ==========================================================================
/* public: __thiscall Gdiplus::StringFormat::StringFormat(class Gdiplus::StringFormat const *) */

StringFormat * __thiscall
Gdiplus::StringFormat::StringFormat(StringFormat *this,StringFormat *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  *(undefined4 *)this = 0;
  if (param_1 != (StringFormat *)0x0) {
    uVar1 = *(undefined4 *)param_1;
  }
  uVar1 = GdipCloneStringFormat(uVar1,this);
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}

