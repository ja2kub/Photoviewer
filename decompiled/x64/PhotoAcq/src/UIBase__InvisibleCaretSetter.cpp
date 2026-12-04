// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::InvisibleCaretSetter
#include "../types.h"

// ==========================================================================
// UIBase::InvisibleCaretSetter::ProcessWindowMessage
// Address: 1800709f0   Size: 117 bytes
// Mangled: ?ProcessWindowMessage@InvisibleCaretSetter@UIBase@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIBase::InvisibleCaretSetter::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIBase::InvisibleCaretSetter::ProcessWindowMessage
          (InvisibleCaretSetter *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  *param_5 = 0;
  if (param_6 == 0) {
    if (param_2 == 1) {
      *(undefined1 *)((longlong)&this->field_0x10 + 1) = 0;
    }
    else if (param_2 == 2) {
      *(undefined2 *)&this->field_0x10 = 0x100;
    }
    else if (param_2 == 7) {
      SetMyCaretPosition(this,*(int *)((longlong)&this->field_0x10 + 4),*(int *)&this->field_0x18);
    }
    else if ((param_2 == 8) && (*(char *)&this->field_0x10 != '\0')) {
      *(undefined1 *)&this->field_0x10 = 0;
      ShowCaret(*(HWND *)this->field_0x8);
      DestroyCaret();
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::InvisibleCaretSetter::SetMyCaretPosition
// Address: 180070c0c   Size: 159 bytes
// Mangled: ?SetMyCaretPosition@InvisibleCaretSetter@UIBase@@QEAAXHH@Z
// ==========================================================================
/* public: void __cdecl UIBase::InvisibleCaretSetter::SetMyCaretPosition(int,int) __ptr64 */

void __thiscall
UIBase::InvisibleCaretSetter::SetMyCaretPosition(InvisibleCaretSetter *this,int param_1,int param_2)

{
  bool bVar1;
  
  if (*(char *)((longlong)&this->field_0x10 + 1) == '\0') {
    if ((param_1 == *(int *)((longlong)&this->field_0x10 + 4)) &&
       (param_2 == *(int *)&this->field_0x18)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (*(char *)&this->field_0x10 == '\0') {
      *(undefined1 *)&this->field_0x10 = 1;
      CreateCaret(*(HWND *)this->field_0x8,(HBITMAP)0x0,1,1);
      HideCaret(*(HWND *)this->field_0x8);
    }
    else if (!bVar1) {
      return;
    }
    *(int *)((longlong)&this->field_0x10 + 4) = param_1;
    *(int *)&this->field_0x18 = param_2;
    SetCaretPos(param_1,param_2);
  }
  return;
}

