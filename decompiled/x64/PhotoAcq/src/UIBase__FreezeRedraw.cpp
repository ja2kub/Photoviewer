// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::FreezeRedraw
#include "../types.h"

// ==========================================================================
// UIBase::FreezeRedraw::FreezeRedraw
// Address: 180047d50   Size: 65 bytes
// Mangled: ??0FreezeRedraw@UIBase@@QEAA@PEAUHWND__@@@Z
// ==========================================================================
/* public: __cdecl UIBase::FreezeRedraw::FreezeRedraw(struct HWND__ * __ptr64) __ptr64 */

FreezeRedraw * __thiscall UIBase::FreezeRedraw::FreezeRedraw(FreezeRedraw *this,HWND__ *param_1)

{
  BOOL BVar1;
  
  *(HWND__ **)this = param_1;
  BVar1 = IsWindow(param_1);
  if (BVar1 != 0) {
    SendMessageW(*(HWND *)this,0xb,0,0);
  }
  return this;
}

// ==========================================================================
// UIBase::FreezeRedraw::~FreezeRedraw
// Address: 180047dc8   Size: 7 bytes
// Mangled: ??1FreezeRedraw@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase::FreezeRedraw::~FreezeRedraw(void) __ptr64 */

void __thiscall UIBase::FreezeRedraw::~FreezeRedraw(FreezeRedraw *this)

{
  Thaw(this,true);
  return;
}

// ==========================================================================
// UIBase::FreezeRedraw::Thaw
// Address: 180049aa4   Size: 102 bytes
// Mangled: ?Thaw@FreezeRedraw@UIBase@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl UIBase::FreezeRedraw::Thaw(bool) __ptr64 */

void __thiscall UIBase::FreezeRedraw::Thaw(FreezeRedraw *this,bool param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)this);
  if (BVar1 != 0) {
    SendMessageW(*(HWND *)this,0xb,1,0);
    if (param_1) {
      InvalidateRect(*(HWND *)this,(RECT *)0x0,1);
    }
    *(undefined8 *)this = 0;
  }
  return;
}

