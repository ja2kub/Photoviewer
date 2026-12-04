// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: StringFormat
#include "../compat.h"

// ==========================================================================
// Gdiplus__StringFormat__dtor_StringFormat
// Address: 1004d236   Size: 9 bytes
// Mangled: ??1StringFormat@Gdiplus@@QAE@XZ
// ==========================================================================
/* public: __thiscall Gdiplus__StringFormat__dtor_StringFormat(void) */

void __thiscall Gdiplus__StringFormat__dtor_StringFormat(StringFormat *self)

{
  GdipDeleteStringFormat(*(undefined4 *)self);
  return;
}

// ==========================================================================
// Gdiplus__StringFormat__GetAlignment
// Address: 1007322d   Size: 34 bytes
// Mangled: ?GetAlignment@StringFormat@Gdiplus@@QBE?AW4StringAlignment@2@XZ
// ==========================================================================
/* public: enum StringAlignment __thiscall Gdiplus_StringFormat_GetAlignment(void)const
    */

StringAlignment __thiscall Gdiplus_StringFormat_GetAlignment(StringFormat *self)

{
  int iVar1;
  StringFormat *local_8;
  
  local_8 = self;
  iVar1 = GdipGetStringFormatAlign(*(undefined4 *)self,&local_8);
  if (iVar1 != 0) {
    *(int *)(self + 4) = iVar1;
  }
  return (StringAlignment)(intptr_t)local_8;
}

// ==========================================================================
// StringFormat
// Address: 10073255   Size: 39 bytes
// Mangled: ??0StringFormat@Gdiplus@@QAE@PBV01@@Z
// ==========================================================================
/* public: __thiscall Gdiplus_StringFormat_StringFormat(class StringFormat const *) */

StringFormat * __thiscall__Gdiplus_StringFormat_StringFormat(StringFormat *self,StringFormat *param_1)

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

