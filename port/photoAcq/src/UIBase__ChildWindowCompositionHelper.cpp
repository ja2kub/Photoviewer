// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ChildWindowCompositionHelper
#include "../compat.h"

// ==========================================================================
// ChildWindowCompositionHelper__ProcessWindowMessage
// Address: 10053693   Size: 86 bytes
// Mangled: ?ProcessWindowMessage@ChildWindowCompositionHelper@UIBase@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall UIBase_ChildWindowCompositionHelper_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIBase_ChildWindowCompositionHelper_ProcessWindowMessage
          (ChildWindowCompositionHelper *self,HWND__ *param_1,uint param_2,uint param_3,long param_4
          ,long *param_5,ulong param_6)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)self->pad_0x0;
  if (param_2 == 0x31e) {
    *(undefined4 *)self->pad_0x0 = 0;
    iVar3 = 1;
    if (*(char *)((int)&self->field_0x8 + 1) != '\0') {
      bVar2 = IsCompositionEnabled();
      if (((bool)*(char *)&self->field_0x8 != bVar2) && (*(bool *)&self->field_0x8 = bVar2, bVar2))
      {
        InvalidateRect(*(HWND *)(self->pad_0x0 + 4),(RECT *)0x0,1);
      }
    }
    *param_5 = 0;
    if (*(int *)self->pad_0x0 != 0) goto LAB_100536de;
  }
  iVar3 = 0;
LAB_100536de:
  *(undefined4 *)self->pad_0x0 = uVar1;
  return iVar3;
}

// ==========================================================================
// ChildWindowCompositionHelper__IsCompositionEnabledForWindow
// Address: 1007060a   Size: 18 bytes
// Mangled: ?IsCompositionEnabledForWindow@ChildWindowCompositionHelper@UIBase@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall
   UIBase_ChildWindowCompositionHelper_IsCompositionEnabledForWindow(void)const  */

bool __thiscall
UIBase_ChildWindowCompositionHelper_IsCompositionEnabledForWindow
          (ChildWindowCompositionHelper *self)

{
  if ((*(char *)&self->field_0x8 == '\0') || (*(char *)((int)&self->field_0x8 + 1) == '\0')) {
    return false;
  }
  return true;
}

