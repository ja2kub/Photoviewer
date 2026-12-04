// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__SetAndRestoreCursor
#include "../types.h"

// ==========================================================================
// UIBase__SetAndRestoreCursor__SetAndRestoreCursor
// Address: 180011e44   Size: 90 bytes
// Mangled: ??0SetAndRestoreCursor@UIBase@@QEAA@PEAUHINSTANCE__@@PEBG@Z
// ==========================================================================
/* public: __cdecl UIBase__SetAndRestoreCursor__SetAndRestoreCursor(struct HINSTANCE__ *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

SetAndRestoreCursor * __thiscall
UIBase__SetAndRestoreCursor__SetAndRestoreCursor
          (SetAndRestoreCursor *self,HINSTANCE__ *param_1,ushort *param_2)

{
  HCURSOR hCursor;
  HCURSOR pHVar1;
  
  hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f02);
  if (hCursor == (HCURSOR)0x0) {
    *(undefined8 *)self = 0;
  }
  else {
    pHVar1 = GetCursor();
    *(HCURSOR *)self = pHVar1;
    SetCursor(hCursor);
  }
  return self;
}

