// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControlsPrivate::PopupSliderTrackBar
#include "../types.h"

// ==========================================================================
// UIControlsPrivate::PopupSliderTrackBar::ProcessWindowMessage
// Address: 10070470   Size: 166 bytes
// Mangled: ?ProcessWindowMessage@PopupSliderTrackBar@UIControlsPrivate@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall
   UIControlsPrivate::PopupSliderTrackBar::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControlsPrivate::PopupSliderTrackBar::ProcessWindowMessage
          (PopupSliderTrackBar *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  PopupSliderTrackBar_vtbl *pPVar1;
  long lVar2;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x202) {
    pPVar1 = (PopupSliderTrackBar_vtbl *)SendMessageW((HWND)this[1].vftable,0x400,0,0);
    if (this[9].vftable == pPVar1) goto LAB_100704b9;
  }
  else {
    if (param_2 != 8) {
      if (param_2 == 0x100) {
        if ((param_3 == 0x1b) || (param_3 == 0xd)) {
          SendCloseRequestToParent(this);
          lVar2 = 0;
LAB_1007050f:
          *param_5 = lVar2;
          return 1;
        }
      }
      else {
        if (param_2 != 0x87) {
          return 0;
        }
        if (((param_4 != 0) &&
            ((*(int *)(param_4 + 4) == 0x100 || (*(int *)(param_4 + 4) == 0x101)))) &&
           ((*(int *)(param_4 + 8) == 0x1b || (*(int *)(param_4 + 8) == 0xd)))) {
          lVar2 = 4;
          goto LAB_1007050f;
        }
      }
      goto LAB_100704b9;
    }
    if ((PopupSliderTrackBar_vtbl *)param_3 == this[1].vftable) goto LAB_100704b9;
  }
  SendCloseRequestToParent(this);
LAB_100704b9:
  *param_5 = 0;
  return 0;
}

// ==========================================================================
// UIControlsPrivate::PopupSliderTrackBar::SendCloseRequestToParent
// Address: 100705b6   Size: 35 bytes
// Mangled: ?SendCloseRequestToParent@PopupSliderTrackBar@UIControlsPrivate@@AAEXXZ
// ==========================================================================
/* private: void __thiscall UIControlsPrivate::PopupSliderTrackBar::SendCloseRequestToParent(void)
    */

void __thiscall
UIControlsPrivate::PopupSliderTrackBar::SendCloseRequestToParent(PopupSliderTrackBar *this)

{
  uint unaff_EDI;
  HWND__ HStack_8;
  
  UIBase::NotifyParent((HWND__ *)((int)register0x00000010 + -0x10),unaff_EDI,(tagNMHDR *)0x0);
  return;
}

