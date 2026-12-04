// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerTrackBar
#include "../types.h"

// ==========================================================================
// PhotoPickerTrackBar::ProcessWindowMessage
// Address: 10051a00   Size: 152 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerTrackBar@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerTrackBar::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerTrackBar::ProcessWindowMessage
          (PhotoPickerTrackBar *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  HWND pHVar1;
  LRESULT LVar2;
  PhotoPickerTrackBar local_10;
  WPARAM local_c;
  undefined4 local_8;
  
  if (param_6 == 0) {
    if (param_2 == 7) {
      local_10.vftable = this[1].vftable;
      local_c = GetDlgCtrlID((HWND)local_10.vftable);
      local_8 = 0xfffffff9;
    }
    else {
      if (param_2 != 8) {
        if (param_2 == 0x4e) {
          pHVar1 = GetParent((HWND)this[1].vftable);
          LVar2 = SendMessageW(pHVar1,0x4e,param_3,param_4);
          *param_5 = LVar2;
          return 1;
        }
        return 0;
      }
      local_10.vftable = this[1].vftable;
      local_c = GetDlgCtrlID((HWND)local_10.vftable);
      local_8 = 0xfffffff8;
    }
    pHVar1 = GetParent((HWND)this[1].vftable);
    SendMessageW(pHVar1,0x4e,local_c,(LPARAM)&local_10);
    *param_5 = 0;
  }
  return 0;
}

// ==========================================================================
// PhotoPickerTrackBar::`vector_deleting_destructor'
// Address: 10051f50   Size: 91 bytes
// Mangled: ??_EPhotoPickerTrackBar@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerTrackBar::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
PhotoPickerTrackBar::_vector_deleting_destructor_(PhotoPickerTrackBar *this,uint param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (this[5].vftable != (PhotoPickerTrackBar_vtbl *)0x0) {
    _AtlThunk_FreeData_4((int *)this[5].vftable);
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x24);
  }
  ExceptionList = local_10;
  return this;
}

