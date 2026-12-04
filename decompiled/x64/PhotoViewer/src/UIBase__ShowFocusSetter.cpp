// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ShowFocusSetter
#include "../types.h"

// ==========================================================================
// UIBase::ShowFocusSetter::ProcessWindowMessage
// Address: 180022b00   Size: 86 bytes
// Mangled: ?ProcessWindowMessage@ShowFocusSetter@UIBase@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIBase::ShowFocusSetter::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIBase::ShowFocusSetter::ProcessWindowMessage
          (ShowFocusSetter *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  *param_5 = 0;
  if (param_6 == 0) {
    if (param_2 == 1) {
      *(undefined1 *)&this->field_0x10 = 1;
    }
    else if (param_2 == 2) {
      *(undefined2 *)&this->field_0x10 = 0;
    }
    else if (param_2 == 7) {
      SetShowFocus(this,true);
    }
    else if (param_2 == 8) {
      SetShowFocus(this,false);
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::ShowFocusSetter::SetShowFocus
// Address: 1800780c4   Size: 52 bytes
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

