// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::WantWmMouseLeave
#include "../types.h"

// ==========================================================================
// UIBase::WantWmMouseLeave::ProcessWindowMessage
// Address: 180020ad0   Size: 65 bytes
// Mangled: ?ProcessWindowMessage@WantWmMouseLeave@UIBase@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIBase::WantWmMouseLeave::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIBase::WantWmMouseLeave::ProcessWindowMessage
          (WantWmMouseLeave *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  *param_5 = 0;
  if (param_6 == 0) {
    if (param_2 == 0x200) {
      TrackMouseEventLeave(this);
    }
    else if (param_2 == 0x2a3) {
      *(undefined1 *)&this->field_0x10 = 0;
    }
  }
  return 0;
}

// ==========================================================================
// UIBase::WantWmMouseLeave::TrackMouseEventLeave
// Address: 180078100   Size: 99 bytes
// Mangled: ?TrackMouseEventLeave@WantWmMouseLeave@UIBase@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIBase::WantWmMouseLeave::TrackMouseEventLeave(void) __ptr64 */

void __thiscall UIBase::WantWmMouseLeave::TrackMouseEventLeave(WantWmMouseLeave *this)

{
  BOOL BVar1;
  tagTRACKMOUSEEVENT local_28;
  
  if (*(char *)&this->field_0x10 == '\0') {
    BVar1 = IsWindow(*(HWND *)this->field_0x8);
    if (BVar1 != 0) {
      local_28.dwHoverTime = 0;
      local_28._20_4_ = 0;
      local_28.cbSize = 0x18;
      local_28.dwFlags = 2;
      local_28.hwndTrack = *(HWND *)this->field_0x8;
      TrackMouseEvent(&local_28);
      *(undefined1 *)&this->field_0x10 = 1;
    }
  }
  return;
}

