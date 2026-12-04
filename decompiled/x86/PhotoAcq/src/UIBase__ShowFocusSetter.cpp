// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ShowFocusSetter
#include "../types.h"

// ==========================================================================
// UIBase::ShowFocusSetter::ProcessWindowMessage
// Address: 100701d0   Size: 68 bytes
// Mangled: ?ProcessWindowMessage@ShowFocusSetter@UIBase@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UIBase::ShowFocusSetter::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIBase::ShowFocusSetter::ProcessWindowMessage
          (ShowFocusSetter *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  bool bVar1;
  
  *param_5 = 0;
  if (param_6 == 0) {
    if (param_2 == 1) {
      *(undefined1 *)&this->field_0x8 = 1;
    }
    else if (param_2 == 2) {
      *(undefined2 *)&this->field_0x8 = 0;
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
      SetShowFocus(this,bVar1);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::ShowFocusSetter::SetFocusNoShow
// Address: 1007021a   Size: 46 bytes
// Mangled: ?SetFocusNoShow@ShowFocusSetter@UIBase@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIBase::ShowFocusSetter::SetFocusNoShow(void) */

void __thiscall UIBase::ShowFocusSetter::SetFocusNoShow(ShowFocusSetter *this)

{
  undefined4 *puVar1;
  undefined8 *local_c;
  undefined1 local_8;
  undefined3 uStack_7;
  
  local_c = &this->field_0x8;
  *(undefined1 *)((int)&this->field_0x8 + 1) = 0;
  _local_8 = CONCAT31((int3)((uint)this >> 8),*(undefined1 *)local_c);
  puVar1 = *(undefined4 **)(this->pad_0x0 + 4);
  *(undefined1 *)local_c = 0;
  SetFocus((HWND)*puVar1);
  Base::SaveValue<bool>::~SaveValue<bool>((SaveValue<bool> *)&local_c);
  return;
}

// ==========================================================================
// UIBase::ShowFocusSetter::SetShowFocus
// Address: 1007024e   Size: 45 bytes
// Mangled: ?SetShowFocus@ShowFocusSetter@UIBase@@QAEX_N@Z
// ==========================================================================
/* public: void __thiscall UIBase::ShowFocusSetter::SetShowFocus(bool) */

void __thiscall UIBase::ShowFocusSetter::SetShowFocus(ShowFocusSetter *this,bool param_1)

{
  if ((param_1 != (bool)*(char *)((int)&this->field_0x8 + 1)) &&
     ((*(char *)&this->field_0x8 != '\0' || (!param_1)))) {
    *(bool *)((int)&this->field_0x8 + 1) = param_1;
    InvalidateRect((HWND)**(undefined4 **)(this->pad_0x0 + 4),(RECT *)0x0,1);
  }
  return;
}

// ==========================================================================
// UIBase::ShowFocusSetter::GetShowFocus
// Address: 10070281   Size: 33 bytes
// Mangled: ?GetShowFocus@ShowFocusSetter@UIBase@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall UIBase::ShowFocusSetter::GetShowFocus(void) */

bool __thiscall UIBase::ShowFocusSetter::GetShowFocus(ShowFocusSetter *this)

{
  HWND pHVar1;
  
  if (*(char *)((int)&this->field_0x8 + 1) != '\0') {
    pHVar1 = GetFocus();
    if ((HWND)**(int **)(this->pad_0x0 + 4) != pHVar1) {
      *(undefined1 *)((int)&this->field_0x8 + 1) = 0;
    }
  }
  return (bool)*(undefined1 *)((int)&this->field_0x8 + 1);
}

