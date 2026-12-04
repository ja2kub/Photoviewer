// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControlsPrivate__PopupSliderTrackBar
#include "../types.h"

// ==========================================================================
// UIControlsPrivate__PopupSliderTrackBar__ProcessWindowMessage
// Address: 18007d960   Size: 202 bytes
// Mangled: ?ProcessWindowMessage@PopupSliderTrackBar@UIControlsPrivate@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIControlsPrivate__PopupSliderTrackBar__ProcessWindowMessage(struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64
    */

int __thiscall
UIControlsPrivate__PopupSliderTrackBar__ProcessWindowMessage
          (PopupSliderTrackBar *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  LRESULT LVar1;
  __int64 _Var2;
  
  _Var2 = 0;
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x202) {
    LVar1 = SendMessageW((HWND)self->field_0x8,0x400,0,0);
    if (*(int *)&self->field_0x48 == (int)LVar1) goto LAB_18007d9be;
  }
  else {
    if (param_2 != 8) {
      if (param_2 == 0x100) {
        if ((param_3 == 0x1b) || (param_3 == 0xd)) {
          SendCloseRequestToParent(self);
LAB_18007da21:
          *param_5 = _Var2;
          return 1;
        }
      }
      else {
        if (param_2 != 0x87) {
          return 0;
        }
        if (((param_4 != 0) && (*(int *)(param_4 + 8) - 0x100U < 2)) &&
           ((*(longlong *)(param_4 + 0x10) == 0x1b || (*(longlong *)(param_4 + 0x10) == 0xd)))) {
          _Var2 = 4;
          goto LAB_18007da21;
        }
      }
      goto LAB_18007d9be;
    }
    if (param_3 == self->field_0x8) goto LAB_18007d9be;
  }
  SendCloseRequestToParent(self);
LAB_18007d9be:
  *param_5 = 0;
  return 0;
}

// ==========================================================================
// UIControlsPrivate__PopupSliderTrackBar__SendCloseRequestToParent
// Address: 18007da34   Size: 43 bytes
// Mangled: ?SendCloseRequestToParent@PopupSliderTrackBar@UIControlsPrivate@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl UIControlsPrivate__PopupSliderTrackBar__SendCloseRequestToParent(void)
   __ptr64 */

void __thiscall
UIControlsPrivate__PopupSliderTrackBar__SendCloseRequestToParent(PopupSliderTrackBar *self)

{
  struct {
    HWND hwndFrom;
    unsigned long long idFrom;
    unsigned int code;
    unsigned int pad;
  } nmhdr;
  memset(&nmhdr, 0, sizeof(nmhdr));
  UIBase__NotifyParent((HWND__ *)self->field_0x8,0xfffffff8,(tagNMHDR *)&nmhdr);
  return;
}

