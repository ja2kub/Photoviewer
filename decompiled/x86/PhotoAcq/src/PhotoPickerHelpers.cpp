// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerHelpers
#include "../types.h"

// ==========================================================================
// PhotoPickerHelpers::IsWindowVisibleBitSet
// Address: 1004520a   Size: 40 bytes
// Mangled: ?IsWindowVisibleBitSet@PhotoPickerHelpers@@YG_NPAUHWND__@@@Z
// ==========================================================================
/* bool __stdcall PhotoPickerHelpers::IsWindowVisibleBitSet(struct HWND__ *) */

bool PhotoPickerHelpers::IsWindowVisibleBitSet(HWND__ *param_1)

{
  BOOL BVar1;
  uint uVar2;
  HWND in_ECX;
  
  BVar1 = IsWindow(in_ECX);
  if (BVar1 != 0) {
    uVar2 = GetWindowLongW(in_ECX,-0x10);
    if ((uVar2 & 0x10000000) != 0) {
      return true;
    }
  }
  return false;
}

