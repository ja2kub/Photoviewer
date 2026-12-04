// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BitmapOrIconControlWrapper
#include "../types.h"

// ==========================================================================
// BitmapOrIconControlWrapper__SetIconStyle
// Address: 180056cb0   Size: 139 bytes
// Mangled: ?SetIconStyle@BitmapOrIconControlWrapper@@YAXPEAUHWND__@@_N@Z
// ==========================================================================
/* void __cdecl BitmapOrIconControlWrapper__SetIconStyle(struct HWND__ * __ptr64,bool) */

void __cdecl BitmapOrIconControlWrapper__SetIconStyle(HWND__ *param_1,bool param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = GetWindowLongPtrW(param_1,-0x10);
  uVar1 = (uint)uVar2 & 0xf;
  if (param_2) {
    if (uVar1 == 3) {
      return;
    }
    DeleteCurrentImage(param_1);
    uVar2 = uVar2 & 0xfffffff0 | 3;
  }
  else {
    if (uVar1 != 3) {
      return;
    }
    DeleteCurrentImage(param_1);
    uVar2 = uVar2 & 0xfffffff0 | 0xe;
  }
  SetWindowLongPtrW(param_1,-0x10,uVar2);
  return;
}

