// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::DeferWindowPos
#include "../types.h"

// ==========================================================================
// UIBase::DeferWindowPos::~DeferWindowPos
// Address: 1001139a   Size: 23 bytes
// Mangled: ??1DeferWindowPos@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase::DeferWindowPos::~DeferWindowPos(void) */

void __thiscall UIBase::DeferWindowPos::~DeferWindowPos(DeferWindowPos *this)

{
  if (*(int *)this != 0) {
    EndDeferWindowPos(*(HDWP *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// UIBase::DeferWindowPos::DeferWndPos
// Address: 1005c80f   Size: 62 bytes
// Mangled: ?DeferWndPos@DeferWindowPos@UIBase@@QAEXPAUHWND__@@0HHHHI@Z
// ==========================================================================
/* public: void __thiscall UIBase::DeferWindowPos::DeferWndPos(struct HWND__ *,struct HWND__
   *,int,int,int,int,unsigned int) */

void __thiscall
UIBase::DeferWindowPos::DeferWndPos
          (DeferWindowPos *this,HWND__ *param_1,HWND__ *param_2,int param_3,int param_4,int param_5,
          int param_6,uint param_7)

{
  BOOL BVar1;
  HDWP pvVar2;
  
  BVar1 = IsWindow(param_1);
  if ((BVar1 != 0) && (*(int *)this != 0)) {
    pvVar2 = ::DeferWindowPos(*(HDWP *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7)
    ;
    *(HDWP *)this = pvVar2;
  }
  return;
}

// ==========================================================================
// UIBase::DeferWindowPos::ShowWindow
// Address: 1005c853   Size: 53 bytes
// Mangled: ?ShowWindow@DeferWindowPos@UIBase@@QAEXPAUHWND__@@@Z
// ==========================================================================
/* public: void __thiscall UIBase::DeferWindowPos::ShowWindow(struct HWND__ *) */

void __thiscall UIBase::DeferWindowPos::ShowWindow(DeferWindowPos *this,HWND__ *param_1)

{
  BOOL BVar1;
  HDWP pvVar2;
  
  BVar1 = IsWindow(param_1);
  if ((BVar1 != 0) && (*(int *)this != 0)) {
    pvVar2 = ::DeferWindowPos(*(HDWP *)this,param_1,(HWND)0x0,0,0,0,0,0x57);
    *(HDWP *)this = pvVar2;
  }
  return;
}

// ==========================================================================
// UIBase::DeferWindowPos::HideWindow
// Address: 1005c88e   Size: 56 bytes
// Mangled: ?HideWindow@DeferWindowPos@UIBase@@QAEXPAUHWND__@@@Z
// ==========================================================================
/* public: void __thiscall UIBase::DeferWindowPos::HideWindow(struct HWND__ *) */

void __thiscall UIBase::DeferWindowPos::HideWindow(DeferWindowPos *this,HWND__ *param_1)

{
  BOOL BVar1;
  HDWP pvVar2;
  
  BVar1 = IsWindow(param_1);
  if ((BVar1 != 0) && (*(int *)this != 0)) {
    pvVar2 = ::DeferWindowPos(*(HDWP *)this,param_1,(HWND)0x0,0,0,0,0,0x97);
    *(HDWP *)this = pvVar2;
  }
  return;
}

