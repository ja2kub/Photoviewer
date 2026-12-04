// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::WantWmMouseLeave
#include "../types.h"

// ==========================================================================
// UIBase::WantWmMouseLeave::ProcessWindowMessage
// Address: 1006a800   Size: 52 bytes
// Mangled: ?ProcessWindowMessage@WantWmMouseLeave@UIBase@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UIBase::WantWmMouseLeave::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIBase::WantWmMouseLeave::ProcessWindowMessage
          (WantWmMouseLeave *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  *param_5 = 0;
  if (param_6 == 0) {
    if (param_2 == 0x200) {
      TrackMouseEventLeave(this);
    }
    else if (param_2 == 0x2a3) {
      *(undefined1 *)&this->field_0x8 = 0;
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::WantWmMouseLeave::TrackMouseEventLeave
// Address: 1006a83a   Size: 75 bytes
// Mangled: ?TrackMouseEventLeave@WantWmMouseLeave@UIBase@@QAEXXZ
// ==========================================================================
/* public: void __thiscall UIBase::WantWmMouseLeave::TrackMouseEventLeave(void) */

void __thiscall UIBase::WantWmMouseLeave::TrackMouseEventLeave(WantWmMouseLeave *this)

{
  BOOL BVar1;
  tagTRACKMOUSEEVENT local_14;
  
  if (*(char *)&this->field_0x8 == '\0') {
    BVar1 = IsWindow((HWND)**(undefined4 **)(this->pad_0x0 + 4));
    if (BVar1 != 0) {
      local_14.dwHoverTime = 0;
      local_14.cbSize = 0x10;
      local_14.dwFlags = 2;
      local_14.hwndTrack = (HWND)**(undefined4 **)(this->pad_0x0 + 4);
      TrackMouseEvent(&local_14);
      *(undefined1 *)&this->field_0x8 = 1;
    }
  }
  return;
}

