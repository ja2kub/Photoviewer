// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::DeferWindowPos
#include "../types.h"

// ==========================================================================
// UIBase::DeferWindowPos::DeferWndPos
// Address: 180027e20   Size: 142 bytes
// Mangled: ?DeferWndPos@DeferWindowPos@UIBase@@QEAAXPEAUHWND__@@0HHHHI@Z
// ==========================================================================
/* public: void __cdecl UIBase::DeferWindowPos::DeferWndPos(struct HWND__ * __ptr64,struct HWND__ *
   __ptr64,int,int,int,int,unsigned int) __ptr64 */

void __thiscall
UIBase::DeferWindowPos::DeferWndPos
          (DeferWindowPos *this,HWND__ *param_1,HWND__ *param_2,int param_3,int param_4,int param_5,
          int param_6,uint param_7)

{
  BOOL BVar1;
  HDWP pvVar2;
  
  BVar1 = IsWindow(param_1);
  if ((BVar1 != 0) && (*(HDWP *)this != (HDWP)0x0)) {
    pvVar2 = ::DeferWindowPos(*(HDWP *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7)
    ;
    *(HDWP *)this = pvVar2;
  }
  return;
}

// ==========================================================================
// UIBase::DeferWindowPos::End
// Address: 180028d90   Size: 39 bytes
// Mangled: ?End@DeferWindowPos@UIBase@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIBase::DeferWindowPos::End(void) __ptr64 */

void __thiscall UIBase::DeferWindowPos::End(DeferWindowPos *this)

{
  if (*(HDWP *)this != (HDWP)0x0) {
    EndDeferWindowPos(*(HDWP *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

