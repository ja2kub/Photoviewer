// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::StringFormat
#include "../compat.h"

// ==========================================================================
// Gdiplus::(void (*)(void))0
// Address: 10047109   Size: 9 bytes
// Mangled: ??1StringFormat@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus__StringFormat__dtor_StringFormat(void) */

void __thiscall Gdiplus__StringFormat__dtor_StringFormat(StringFormat *self)

{
  GdipDeleteStringFormat(*(undefined4 *)self);
  return;
}

// ==========================================================================
// Gdiplus::StringFormat::StringFormat
// Address: 1006edb9   Size: 39 bytes
// Mangled: ??0StringFormat@Gdiplus@@QAE@PBV01@@Z
// ==========================================================================
/* public: __thiscall Gdiplus_StringFormat_StringFormat(class Gdiplus::StringFormat const *) */

StringFormat * __thiscall
Gdiplus_StringFormat_StringFormat(StringFormat *self,StringFormat *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  *(undefined4 *)self = 0;
  if (param_1 != (StringFormat *)0x0) {
    uVar1 = *(undefined4 *)param_1;
  }
  uVar1 = GdipCloneStringFormat(uVar1,self);
  *(undefined4 *)(self + 4) = uVar1;
  return self;
}


