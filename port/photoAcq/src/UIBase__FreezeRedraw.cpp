// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: FreezeRedraw
#include "../compat.h"

// ==========================================================================
// FreezeRedraw
// Address: 1004ef4e   Size: 45 bytes
// Mangled: ??0FreezeRedraw@UIBase@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* public: __thiscall UIBase_FreezeRedraw_FreezeRedraw(struct HWND__ *) */

FreezeRedraw * __thiscall UIBase_FreezeRedraw_FreezeRedraw(FreezeRedraw *self,HWND__ *param_1)

{
  BOOL BVar1;
  
  *(HWND__ **)self = param_1;
  BVar1 = IsWindow(param_1);
  if (BVar1 != 0) {
    SendMessageW(*(HWND *)self,0xb,0,0);
  }
  return self;
}

// ==========================================================================
// UIBase__FreezeRedraw__dtor_FreezeRedraw
// Address: 1004ef81   Size: 8 bytes
// Mangled: ??1FreezeRedraw@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase__FreezeRedraw__dtor_FreezeRedraw(void) */

void __thiscall UIBase__FreezeRedraw__dtor_FreezeRedraw(FreezeRedraw *self)

{
  Thaw(self,true);
  return;
}

// ==========================================================================
// Thaw
// Address: 1004ef8f   Size: 60 bytes
// Mangled: ?Thaw@FreezeRedraw@UIBase@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall UIBase_FreezeRedraw_Thaw(bool) */

void __thiscall UIBase_FreezeRedraw_Thaw(FreezeRedraw *self,bool param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)self);
  if (BVar1 != 0) {
    SendMessageW(*(HWND *)self,0xb,1,0);
    if (param_1) {
      InvalidateRect(*(HWND *)self,(RECT *)0x0,1);
    }
    *(undefined4 *)self = 0;
  }
  return;
}

