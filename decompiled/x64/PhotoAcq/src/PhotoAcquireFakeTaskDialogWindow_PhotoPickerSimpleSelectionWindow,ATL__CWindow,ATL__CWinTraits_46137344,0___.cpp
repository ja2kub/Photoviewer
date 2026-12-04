// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>::GetWindowHandle
// Address: 180015b30   Size: 5 bytes
// Mangled: ?GetWindowHandle@?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerSimpleSelectionWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@EEBAPEAUHWND__@@XZ
// ==========================================================================
/* private: virtual struct HWND__ * __ptr64 __cdecl PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerSimpleSelectionWindow,class ATL::CWindow,class ATL::CWinTraits<46137344,0>
   >::GetWindowHandle(void)const __ptr64 */

HWND__ * __thiscall
PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
::GetWindowHandle(PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
                  *this)

{
  return (HWND__ *)this->field_0x48;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>::ProcessWindowMessage
// Address: 18004aaf0   Size: 93 bytes
// Mangled: ?ProcessWindowMessage@?$PhotoAcquireFakeTaskDialogWindow@VPhotoPickerSimpleSelectionWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMAAAAA@$0A@@3@@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoAcquireFakeTaskDialogWindow<class
   PhotoPickerSimpleSelectionWindow,class ATL::CWindow,class ATL::CWinTraits<46137344,0>
   >::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 &
   __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
::ProcessWindowMessage
          (PhotoAcquireFakeTaskDialogWindow<PhotoPickerSimpleSelectionWindow,ATL::CWindow,ATL::CWinTraits<46137344,0>_>
           *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,__int64 *param_5,
          ulong param_6)

{
  uint uVar1;
  int iVar2;
  ulong in_stack_ffffffffffffffe8;
  
  if (param_6 == 0) {
    if (param_2 == 1) {
      PhotoAcquireFakeTaskDialogMessageMap::RefreshColors
                ((PhotoAcquireFakeTaskDialogMessageMap *)(this[-1].pad_0x0 + 0x10));
      *param_5 = 0;
      uVar1 = 1;
    }
    else {
      iVar2 = PhotoAcquireFakeTaskDialogMessageMap::ProcessWindowMessage
                        ((PhotoAcquireFakeTaskDialogMessageMap *)(this[-1].pad_0x0 + 0x10),param_1,
                         param_2,param_3,param_4,param_5,in_stack_ffffffffffffffe8);
      uVar1 = (uint)(iVar2 != 0);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

