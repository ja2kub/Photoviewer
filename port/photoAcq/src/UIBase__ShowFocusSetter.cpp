// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShowFocusSetter
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 100701d0   Size: 68 bytes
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
// UIBase__ShowFocusSetter__SetFocusNoShow
// Address: 1007021a   Size: 46 bytes
// Mangled: ?SetFocusNoShow@ShowFocusSetter@UIBase@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIBase_ShowFocusSetter_SetFocusNoShow(void) */

void __thiscall UIBase_ShowFocusSetter_SetFocusNoShow(ShowFocusSetter *self)

{
  undefined4 *puVar1;
  undefined8 *local_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  local_c = &self->field_0x8;
  *(undefined1 *)((int)&self->field_0x8 + 1) = 0;
  _local_8 = CONCAT31((int3)((uint)self >> 8),*(undefined1 *)local_c);
  puVar1 = *(undefined4 **)(self->pad_0x0 + 4);
  *(undefined1 *)local_c = 0;
  SetFocus((HWND)*puVar1);
  Base__SaveValue_bool__dtor_SaveValue_bool((SaveValue_bool *)&local_c);
  return;
}

// ==========================================================================
// SetShowFocus
// Address: 1007024e   Size: 45 bytes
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

// ==========================================================================
// UIBase__ShowFocusSetter__GetShowFocus
// Address: 10070281   Size: 33 bytes
// Mangled: ?GetShowFocus@ShowFocusSetter@UIBase@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall UIBase_ShowFocusSetter_GetShowFocus(void) */

bool __thiscall UIBase_ShowFocusSetter_GetShowFocus(ShowFocusSetter *self)

{
  HWND pHVar1;
  
  if (*(char *)((int)&self->field_0x8 + 1) != '\0') {
    pHVar1 = GetFocus();
    if ((HWND)**(int **)(self->pad_0x0 + 4) != pHVar1) {
      *(undefined1 *)((int)&self->field_0x8 + 1) = 0;
    }
  }
  return (bool)*(undefined1 *)((int)&self->field_0x8 + 1);
}

