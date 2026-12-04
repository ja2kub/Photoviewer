// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::SendNmKeyDown
#include "../types.h"

// ==========================================================================
// UIBase::SendNmKeyDown::ProcessWindowMessage
// Address: 1006a88b   Size: 76 bytes
// Mangled: ?ProcessWindowMessage@SendNmKeyDown@UIBase@@SGHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: static int __stdcall UIBase::SendNmKeyDown::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int UIBase::SendNmKeyDown::ProcessWindowMessage
              (HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,ulong param_6)

{
  uint uVar1;
  long lVar2;
  int in_EDX;
  uint unaff_EDI;
  HWND__ aHStack_10 [3];
  
  uVar1 = 0;
  if (in_EDX == 0x100) {
    lVar2 = NotifyParent(aHStack_10 + -2,unaff_EDI,(tagNMHDR *)0x0);
    *(undefined4 *)param_3 = 0;
    uVar1 = (uint)(lVar2 != 0);
  }
  return uVar1;
}

