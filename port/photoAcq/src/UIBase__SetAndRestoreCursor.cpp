// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SetAndRestoreCursor
#include "../compat.h"

// ==========================================================================
// SetAndRestoreCursor
// Address: 1002ec3d   Size: 52 bytes
// Mangled: ??0SetAndRestoreCursor@UIBase@@QAE@PAUHINSTANCE__@@PBG@Z
// ==========================================================================
/* public: __thiscall UIBase_SetAndRestoreCursor_SetAndRestoreCursor(struct HINSTANCE__ *,unsigned
   short const *) */

SetAndRestoreCursor * __thiscall
UIBase_SetAndRestoreCursor_SetAndRestoreCursor
          (SetAndRestoreCursor *self,HINSTANCE__ *param_1,ushort *param_2)

{
  HCURSOR hCursor;
  HCURSOR pHVar1;
  
  hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f02);
  if (hCursor == (HCURSOR)0x0) {
    *(undefined4 *)self = 0;
  }
  else {
    pHVar1 = GetCursor();
    *(HCURSOR *)self = pHVar1;
    SetCursor(hCursor);
  }
  return self;
}

