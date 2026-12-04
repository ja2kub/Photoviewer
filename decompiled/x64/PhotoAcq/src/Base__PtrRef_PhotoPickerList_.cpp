// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<PhotoPickerList>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<PhotoPickerList>::operator=
// Address: 180047e70   Size: 72 bytes
// Mangled: ??4?$PtrRef@VPhotoPickerList@@@Base@@QEAAAEAV01@PEAVPhotoPickerList@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base::PtrRef<class PhotoPickerList> & __ptr64 __cdecl Base::PtrRef<class
   PhotoPickerList>::operator=(class PhotoPickerList * __ptr64) __ptr64 */

PtrRef<class_PhotoPickerList> * __thiscall
Base::PtrRef<PhotoPickerList>::operator=(PtrRef<PhotoPickerList> *this,PhotoPickerList *param_1)

{
  if (param_1 != (PhotoPickerList *)0x0) {
    (*(code *)**(undefined8 **)param_1->pad_0x0)(param_1);
  }
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 8))();
  }
  *(PhotoPickerList **)this = param_1;
  return (PtrRef<class_PhotoPickerList> *)this;
}

