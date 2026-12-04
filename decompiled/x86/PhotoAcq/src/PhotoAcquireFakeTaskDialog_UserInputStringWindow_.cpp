// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireFakeTaskDialog<UserInputStringWindow>
#include "../types.h"

// ==========================================================================
// PhotoAcquireFakeTaskDialog<UserInputStringWindow>::GetWindowHandle
// Address: 10030370   Size: 4 bytes
// Mangled: ?GetWindowHandle@?$PhotoAcquireFakeTaskDialog@VUserInputStringWindow@@@@EBEPAUHWND__@@XZ
// ==========================================================================
/* private: virtual struct HWND__ * __thiscall PhotoAcquireFakeTaskDialog<class
   UserInputStringWindow>::GetWindowHandle(void)const  */

HWND__ * __thiscall
PhotoAcquireFakeTaskDialog<UserInputStringWindow>::GetWindowHandle
          (PhotoAcquireFakeTaskDialog<UserInputStringWindow> *this)

{
  return *(HWND__ **)&this->field_0x28;
}

// ==========================================================================
// PhotoAcquireFakeTaskDialog<UserInputStringWindow>::`vector_deleting_destructor'`adjustor{36}'
// Address: 100432d0   Size: 8 bytes
// Mangled: ??_E?$PhotoAcquireFakeTaskDialog@VUserInputStringWindow@@@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoAcquireFakeTaskDialog<class
   UserInputStringWindow>::`vector deleting destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
PhotoAcquireFakeTaskDialog<UserInputStringWindow>::_vector_deleting_destructor__adjustor_36__
          (PhotoAcquireFakeTaskDialog<UserInputStringWindow> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = PhotoAcquireFakeTaskDialog<UserInputDialog>::_vector_deleting_destructor_
                     ((PhotoAcquireFakeTaskDialog<UserInputDialog> *)(this[-1].pad_0x0 + 0xc),
                      param_1);
  return pvVar1;
}

