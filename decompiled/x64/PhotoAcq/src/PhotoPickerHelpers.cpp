// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerHelpers
#include "../types.h"

// ==========================================================================
// PhotoPickerHelpers::IsWindowVisibleBitSet
// Address: 18003e770   Size: 70 bytes
// Mangled: ?IsWindowVisibleBitSet@PhotoPickerHelpers@@YA_NPEAUHWND__@@@Z
// ==========================================================================
/* bool __cdecl PhotoPickerHelpers::IsWindowVisibleBitSet(struct HWND__ * __ptr64) */

bool __cdecl PhotoPickerHelpers::IsWindowVisibleBitSet(HWND__ *param_1)

{
  BOOL BVar1;
  uint uVar2;
  bool bVar3;
  
  BVar1 = IsWindow(param_1);
  bVar3 = false;
  if (BVar1 != 0) {
    uVar2 = GetWindowLongW(param_1,-0x10);
    if ((uVar2 >> 0x1c & 1) != 0) {
      bVar3 = true;
    }
  }
  return bVar3;
}

