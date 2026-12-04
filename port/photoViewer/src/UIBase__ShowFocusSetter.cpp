// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ShowFocusSetter
#include "../compat.h"

// ==========================================================================
// UIBase::ShowFocusSetter::ProcessWindowMessage
// Address: 1006a8e0   Size: 68 bytes
// Mangled: ?ProcessWindowMessage@ShowFocusSetter@UIBase@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UIBase_ShowFocusSetter_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIBase_ShowFocusSetter_ProcessWindowMessage
          (ShowFocusSetter *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  bool bVar1;
  
  *param_5 = 0;
  if (param_6 == 0) {
    if (param_2 == 1) {
      *(undefined1 *)&self->field_0x8 = 1;
    }
    else if (param_2 == 2) {
      *(undefined2 *)&self->field_0x8 = 0;
    }
    else {
      if (param_2 == 7) {
        bVar1 = true;
      }
      else {
        if (param_2 != 8) {
          return 0;
        }
        bVar1 = false;
      }
      SetShowFocus(self,bVar1);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::ShowFocusSetter::SetShowFocus
// Address: 1006a92a   Size: 45 bytes
// Mangled: ?SetShowFocus@ShowFocusSetter@UIBase@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall UIBase_ShowFocusSetter_SetShowFocus(bool) */

void __thiscall UIBase_ShowFocusSetter_SetShowFocus(ShowFocusSetter *self,bool param_1)

{
  if ((param_1 != (bool)*(char *)((int)&self->field_0x8 + 1)) &&
     ((*(char *)&self->field_0x8 != '\0' || (!param_1)))) {
    *(bool *)((int)&self->field_0x8 + 1) = param_1;
    InvalidateRect((HWND)**(undefined4 **)(self->pad_0x0 + 4),(RECT *)0x0,1);
  }
  return;
}


