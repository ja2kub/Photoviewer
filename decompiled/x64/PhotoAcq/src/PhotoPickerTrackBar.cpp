// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerTrackBar
#include "../types.h"

// ==========================================================================
// PhotoPickerTrackBar::`vector_deleting_destructor'
// Address: 18004b3f0   Size: 56 bytes
// Mangled: ??_EPhotoPickerTrackBar@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerTrackBar::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
PhotoPickerTrackBar::_vector_deleting_destructor_(PhotoPickerTrackBar *this,uint param_1)

{
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x48);
  }
  return this;
}

// ==========================================================================
// PhotoPickerTrackBar::ProcessWindowMessage
// Address: 18004cbb0   Size: 232 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerTrackBar@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerTrackBar::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerTrackBar::ProcessWindowMessage
          (PhotoPickerTrackBar *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  undefined8 *puVar2;
  LRESULT LVar3;
  HWND local_20;
  WPARAM local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_6 == 0) {
    if (param_2 == 7) {
      local_c = 0;
      local_20 = (HWND)this->field_0x8;
      iVar1 = GetDlgCtrlID(local_20);
      local_10 = 0xfffffff9;
    }
    else {
      if (param_2 != 8) {
        if (param_2 == 0x4e) {
          puVar2 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x8);
          LVar3 = SendMessageW((HWND)*puVar2,0x4e,param_3,param_4);
          *param_5 = LVar3;
          return 1;
        }
        return 0;
      }
      local_c = 0;
      local_20 = (HWND)this->field_0x8;
      iVar1 = GetDlgCtrlID(local_20);
      local_10 = 0xfffffff8;
    }
    local_18 = (WPARAM)iVar1;
    puVar2 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)&this->field_0x8);
    SendMessageW((HWND)*puVar2,0x4e,local_18,(LPARAM)&local_20);
    *param_5 = 0;
  }
  return 0;
}

