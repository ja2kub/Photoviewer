// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::InvisibleCaretSetter
#include "../types.h"

// ==========================================================================
// UIBase::InvisibleCaretSetter::ProcessWindowMessage
// Address: 100700f0   Size: 97 bytes
// Mangled: ?ProcessWindowMessage@InvisibleCaretSetter@UIBase@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UIBase::InvisibleCaretSetter::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIBase::InvisibleCaretSetter::ProcessWindowMessage
          (InvisibleCaretSetter *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  undefined4 *puVar1;
  
  *param_5 = 0;
  if (param_6 == 0) {
    if (param_2 == 1) {
      *(undefined1 *)((int)&this->field_0x8 + 1) = 0;
    }
    else if (param_2 == 2) {
      *(undefined2 *)&this->field_0x8 = 0x100;
    }
    else if (param_2 == 7) {
      SetMyCaretPosition(this,*(int *)((int)&this->field_0x8 + 4),*(int *)&this->field_0x10);
    }
    else if ((param_2 == 8) && (*(char *)&this->field_0x8 != '\0')) {
      puVar1 = *(undefined4 **)(this->pad_0x0 + 4);
      *(undefined1 *)&this->field_0x8 = 0;
      ShowCaret((HWND)*puVar1);
      DestroyCaret();
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::InvisibleCaretSetter::SetMyCaretPosition
// Address: 10070157   Size: 106 bytes
// Mangled: ?SetMyCaretPosition@InvisibleCaretSetter@UIBase@@QAEXHH@Z
// ==========================================================================
/* public: void __thiscall UIBase::InvisibleCaretSetter::SetMyCaretPosition(int,int) */

void __thiscall
UIBase::InvisibleCaretSetter::SetMyCaretPosition(InvisibleCaretSetter *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  
  if (*(char *)((int)&this->field_0x8 + 1) == '\0') {
    if ((param_1 == *(int *)((int)&this->field_0x8 + 4)) && (param_2 == *(int *)&this->field_0x10))
    {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (*(char *)&this->field_0x8 == '\0') {
      puVar1 = *(undefined4 **)(this->pad_0x0 + 4);
      *(undefined1 *)&this->field_0x8 = 1;
      CreateCaret((HWND)*puVar1,(HBITMAP)0x0,1,1);
      HideCaret((HWND)**(undefined4 **)(this->pad_0x0 + 4));
    }
    else if (!bVar2) {
      return;
    }
    *(int *)((int)&this->field_0x8 + 4) = param_1;
    *(int *)&this->field_0x10 = param_2;
    SetCaretPos(param_1,param_2);
  }
  return;
}

