// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::FreezeRedraw
#include "../types.h"

// ==========================================================================
// UIBase::FreezeRedraw::FreezeRedraw
// Address: 1004ef4e   Size: 45 bytes
// Mangled: ??0FreezeRedraw@UIBase@@QAE@PAUHWND__@@@Z
// ==========================================================================
/* public: __thiscall UIBase::FreezeRedraw::FreezeRedraw(struct HWND__ *) */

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
// Address: 1004ef81   Size: 8 bytes
// Mangled: ??1FreezeRedraw@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase::FreezeRedraw::~FreezeRedraw(void) */

void __thiscall UIBase::FreezeRedraw::~FreezeRedraw(FreezeRedraw *this)

{
  Thaw(this,true);
  return;
}

// ==========================================================================
// UIBase::FreezeRedraw::Thaw
// Address: 1004ef8f   Size: 60 bytes
// Mangled: ?Thaw@FreezeRedraw@UIBase@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall UIBase::FreezeRedraw::Thaw(bool) */

void __thiscall UIBase::FreezeRedraw::Thaw(FreezeRedraw *this,bool param_1)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)this);
  if (BVar1 != 0) {
    SendMessageW(*(HWND *)this,0xb,1,0);
    if (param_1) {
      InvalidateRect(*(HWND *)this,(RECT *)0x0,1);
    }
    *(undefined4 *)this = 0;
  }
  return;
}

