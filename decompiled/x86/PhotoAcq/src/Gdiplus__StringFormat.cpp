// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Gdiplus::StringFormat
#include "../types.h"

// ==========================================================================
// Gdiplus::StringFormat::~StringFormat
// Address: 1004d236   Size: 9 bytes
// Mangled: ??1StringFormat@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus::StringFormat::~StringFormat(void) */

void __thiscall Gdiplus::StringFormat::~StringFormat(StringFormat *this)

{
  GdipDeleteStringFormat(*(undefined4 *)this);
  return;
}

// ==========================================================================
// Gdiplus::StringFormat::GetAlignment
// Address: 1007322d   Size: 34 bytes
// Mangled: ?GetAlignment@StringFormat@Gdiplus@@QBE?AW4StringAlignment@2@XZ
// ==========================================================================
/* public: enum Gdiplus::StringAlignment __thiscall Gdiplus::StringFormat::GetAlignment(void)const
    */

StringAlignment __thiscall Gdiplus::StringFormat::GetAlignment(StringFormat *this)

{
  int iVar1;
  StringFormat *local_8;
  
  local_8 = this;
  iVar1 = GdipGetStringFormatAlign(*(undefined4 *)this,&local_8);
  if (iVar1 != 0) {
    *(int *)(this + 4) = iVar1;
  }
  return (StringAlignment)local_8;
}

// ==========================================================================
// Gdiplus::StringFormat::StringFormat
// Address: 10073255   Size: 39 bytes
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

