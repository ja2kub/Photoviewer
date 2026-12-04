// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog_UserInputStringWindow
#include "../compat.h"

// ==========================================================================
// GetWindowHandle
// Address: 10030370   Size: 4 bytes
// Mangled: ?GetWindowHandle@?$PhotoAcquireFakeTaskDialog@VUserInputStringWindow@@@@EBEPAUHWND__@@XZ
// ==========================================================================
/* private: virtual struct HWND__ * __thiscall PhotoAcquireFakeTaskDialog<class
   UserInputStringWindow>GetWindowHandle(void)const  */

HWND__ * __thiscall
PhotoAcquireFakeTaskDialog_UserInputStringWindow__GetWindowHandle
          (PhotoAcquireFakeTaskDialog_UserInputStringWindow *self)

{
  return *(HWND__ **)&self->field_0x28;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialog_UserInputStringWindow__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_36
// Address: 100432d0   Size: 8 bytes
// Mangled: ??_E?$PhotoAcquireFakeTaskDialog@VUserInputStringWindow@@@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoAcquireFakeTaskDialog<class
   UserInputStringWindow>GhidraQ_vector_deleting_destructorGhidraQ_adjustor_36 (unsigned int) */

void * __thiscall
PhotoAcquireFakeTaskDialog_UserInputStringWindow___vector_deleting_destructor__adjustor_36__
          (PhotoAcquireFakeTaskDialog_UserInputStringWindow *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = PhotoAcquireFakeTaskDialog_UserInputDialog___vector_deleting_destructor_
                     ((PhotoAcquireFakeTaskDialog_UserInputDialog *)(self[-1].pad_0x0 + 0xc),
                      param_1);
  return pvVar1;
}

