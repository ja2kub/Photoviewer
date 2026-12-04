// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__FreezeRedraw
#include "../types.h"

// ==========================================================================
// UIBase__FreezeRedraw__FreezeRedraw
// Address: 180047d50   Size: 65 bytes
// Mangled: ??0FreezeRedraw@UIBase@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl UIBase__FreezeRedraw__FreezeRedraw(struct HWND__ * __ptr64) __ptr64 */

FreezeRedraw * __thiscall UIBase__FreezeRedraw__FreezeRedraw(FreezeRedraw *self,HWND__ *param_1)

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
// Address: 180047dc8   Size: 7 bytes
// Mangled: ??1FreezeRedraw@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase__FreezeRedraw__dtor_FreezeRedraw(void) __ptr64 */

void __thiscall UIBase__FreezeRedraw__dtor_FreezeRedraw(FreezeRedraw *self)

{
  Thaw(self,true);
  return;
}

// ==========================================================================
// UIBase__FreezeRedraw__Thaw
// Address: 180049aa4   Size: 102 bytes
// Mangled: ?Thaw@FreezeRedraw@UIBase@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl UIBase__FreezeRedraw__Thaw(bool) __ptr64 */

void __thiscall UIBase__FreezeRedraw__Thaw(FreezeRedraw *self,bool param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)self);
  if (BVar1 != 0) {
    SendMessageW(*(HWND *)self,0xb,1,0);
    if (param_1) {
      InvalidateRect(*(HWND *)self,(RECT *)0x0,1);
    }
    *(undefined8 *)self = 0;
  }
  return;
}

