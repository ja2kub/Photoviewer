// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__DeferWindowPos
#include "../types.h"

// ==========================================================================
// UIBase__DeferWindowPos__dtor_DeferWindowPos
// Address: 1800351c4   Size: 5 bytes
// Mangled: ??1DeferWindowPos@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase__DeferWindowPos__dtor_DeferWindowPos(void) __ptr64 */

void __thiscall UIBase__DeferWindowPos__dtor_DeferWindowPos(DeferWindowPos *self)

{
  End(self);
  return;
}

// ==========================================================================
// UIBase__DeferWindowPos__DeferWndPos
// Address: 180035b14   Size: 142 bytes
// Mangled: ?DeferWndPos@DeferWindowPos@UIBase@@QEAAXPEAUHWND__@@0HHHHI@Z
// ==========================================================================
/* public: void __cdecl UIBase__DeferWindowPos__DeferWndPos(struct HWND__ * __ptr64,struct HWND__ *
   __ptr64,int,int,int,int,unsigned int) __ptr64 */

void __thiscall
UIBase__DeferWindowPos__DeferWndPos
          (DeferWindowPos *self,HWND__ *param_1,HWND__ *param_2,int param_3,int param_4,int param_5,
          int param_6,uint param_7)

{
  BOOL BVar1;
  HDWP pvVar2;
  
  BVar1 = IsWindow(param_1);
  if ((BVar1 != 0) && (*(HDWP *)self != (HDWP)0x0)) {
    pvVar2 = ::DeferWindowPos__DeferWindowPos(*(HDWP *)self,param_1,param_2,param_3,param_4,param_5,param_6,param_7)
    ;
    *(HDWP *)self = pvVar2;
  }
  return;
}

// ==========================================================================
// UIBase__DeferWindowPos__End
// Address: 180035d5c   Size: 39 bytes
// Mangled: ?End@DeferWindowPos@UIBase@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIBase__DeferWindowPos__End(void) __ptr64 */

void __thiscall UIBase__DeferWindowPos__End(DeferWindowPos *self)

{
  if (*(HDWP *)self != (HDWP)0x0) {
    EndDeferWindowPos(*(HDWP *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

