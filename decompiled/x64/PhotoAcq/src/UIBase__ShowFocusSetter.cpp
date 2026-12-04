// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ShowFocusSetter
#include "../types.h"

// ==========================================================================
// UIBase::ShowFocusSetter::GetShowFocus
// Address: 18007093c   Size: 49 bytes
// Mangled: ?GetShowFocus@ShowFocusSetter@UIBase@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl UIBase::ShowFocusSetter::GetShowFocus(void) __ptr64 */

bool __thiscall UIBase::ShowFocusSetter::GetShowFocus(ShowFocusSetter *this)

{
  HWND pHVar1;
  
  if (*(char *)((longlong)&this->field_0x10 + 1) != '\0') {
    pHVar1 = GetFocus();
    if (*(HWND *)this->field_0x8 != pHVar1) {
      *(undefined1 *)((longlong)&this->field_0x10 + 1) = 0;
    }
  }
  return (bool)*(undefined1 *)((longlong)&this->field_0x10 + 1);
}

// ==========================================================================
// UIBase::ShowFocusSetter::ProcessWindowMessage
// Address: 180070ae0   Size: 72 bytes
// Mangled: ?ProcessWindowMessage@ShowFocusSetter@UIBase@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIBase::ShowFocusSetter::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIBase::ShowFocusSetter::ProcessWindowMessage
          (ShowFocusSetter *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  bool bVar1;
  
  bVar1 = false;
  *param_5 = 0;
  if (param_6 == 0) {
    if (param_2 == 1) {
      *(undefined1 *)&this->field_0x10 = 1;
    }
    else if (param_2 == 2) {
      *(undefined2 *)&this->field_0x10 = 0;
    }
    else {
      if (param_2 == 7) {
        bVar1 = true;
      }
      else if (param_2 != 8) {
        return 0;
      }
      SetShowFocus(this,bVar1);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::ShowFocusSetter::SetFocusNoShow
// Address: 180070bc8   Size: 60 bytes
// Mangled: ?SetFocusNoShow@ShowFocusSetter@UIBase@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIBase::ShowFocusSetter::SetFocusNoShow(void) __ptr64 */

void __thiscall UIBase::ShowFocusSetter::SetFocusNoShow(ShowFocusSetter *this)

{
  SaveValue<bool> local_18;
  
  local_18.pad_0x0 = (undefined1  [8])&this->field_0x10;
  local_18.field_0x8._0_1_ = *(undefined1 *)local_18.pad_0x0;
  *(undefined1 *)local_18.pad_0x0 = 0;
  *(undefined1 *)((longlong)&this->field_0x10 + 1) = 0;
  SetFocus(*(HWND *)this->field_0x8);
  Base::SaveValue<bool>::~SaveValue<bool>(&local_18);
  return;
}

// ==========================================================================
// UIBase::ShowFocusSetter::SetShowFocus
// Address: 180070cb4   Size: 52 bytes
// Mangled: ?SetShowFocus@ShowFocusSetter@UIBase@@QEAAX_N@Z
// ==========================================================================
/* public: void __cdecl UIBase::ShowFocusSetter::SetShowFocus(bool) __ptr64 */

void __thiscall UIBase::ShowFocusSetter::SetShowFocus(ShowFocusSetter *this,bool param_1)

{
  if ((param_1 != (bool)*(char *)((longlong)&this->field_0x10 + 1)) &&
     ((*(char *)&this->field_0x10 != '\0' || (!param_1)))) {
    *(bool *)((longlong)&this->field_0x10 + 1) = param_1;
    InvalidateRect(*(HWND *)this->field_0x8,(RECT *)0x0,1);
  }
  return;
}

