// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ChildWindowCompositionHelper
#include "../types.h"

// ==========================================================================
// UIBase::ChildWindowCompositionHelper::ProcessWindowMessage
// Address: 1005533e   Size: 86 bytes
// Mangled: ?ProcessWindowMessage@ChildWindowCompositionHelper@UIBase@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall UIBase::ChildWindowCompositionHelper::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIBase::ChildWindowCompositionHelper::ProcessWindowMessage
          (ChildWindowCompositionHelper *this,HWND__ *param_1,uint param_2,uint param_3,long param_4
          ,long *param_5,ulong param_6)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)this->pad_0x0;
  if (param_2 == 0x31e) {
    *(undefined4 *)this->pad_0x0 = 0;
    iVar3 = 1;
    if (*(char *)((int)&this->field_0x8 + 1) != '\0') {
      bVar2 = IsCompositionEnabled();
      if (((bool)*(char *)&this->field_0x8 != bVar2) && (*(bool *)&this->field_0x8 = bVar2, bVar2))
      {
        InvalidateRect(*(HWND *)(this->pad_0x0 + 4),(RECT *)0x0,1);
      }
    }
    *param_5 = 0;
    if (*(int *)this->pad_0x0 != 0) goto LAB_10055389;
  }
  iVar3 = 0;
LAB_10055389:
  *(undefined4 *)this->pad_0x0 = uVar1;
  return iVar3;
}

// ==========================================================================
// UIBase::ChildWindowCompositionHelper::IsCompositionEnabledForWindow
// Address: 10069ba0   Size: 18 bytes
// Mangled: ?IsCompositionEnabledForWindow@ChildWindowCompositionHelper@UIBase@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall
   UIBase::ChildWindowCompositionHelper::IsCompositionEnabledForWindow(void)const  */

bool __thiscall
UIBase::ChildWindowCompositionHelper::IsCompositionEnabledForWindow
          (ChildWindowCompositionHelper *this)

{
  if ((*(char *)&this->field_0x8 == '\0') || (*(char *)((int)&this->field_0x8 + 1) == '\0')) {
    return false;
  }
  return true;
}

