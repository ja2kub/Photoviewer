// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::DeferWindowPos
#include "../types.h"

// ==========================================================================
// UIBase::DeferWindowPos::~DeferWindowPos
// Address: 1003ff60   Size: 23 bytes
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
// Address: 1003ff7d   Size: 62 bytes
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
// UIBase::DeferWindowPos::DeferWndPos
// Address: 10044fc7   Size: 44 bytes
// Mangled: ?DeferWndPos@DeferWindowPos@UIBase@@QAEXPAUHWND__@@0ABUtagRECT@@I@Z
// ==========================================================================
/* public: void __thiscall UIBase::DeferWindowPos::DeferWndPos(struct HWND__ *,struct HWND__
   *,struct tagRECT const &,unsigned int) */

void __thiscall
UIBase::DeferWindowPos::DeferWndPos
          (DeferWindowPos *this,HWND__ *param_1,HWND__ *param_2,tagRECT *param_3,uint param_4)

{
  DeferWndPos(this,param_1,param_2,param_3->left,param_3->top,param_3->right - param_3->left,
              param_3->bottom - param_3->top,param_4);
  return;
}

