// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<PhotoPickerList>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<PhotoPickerList>::operator_assign
// Address: 180047e70   Size: 72 bytes
// Mangled: ??4?$PtrRef@VPhotoPickerList@@@Base@@QEAAAEAV01@PEAVPhotoPickerList@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class Base__PtrRef__classPhotoPickerList & __ptr64 __cdecl Base__PtrRef<class
   PhotoPickerList>::operator_assign(class PhotoPickerList * __ptr64) __ptr64 */

PtrRef__class_PhotoPickerList * __thiscall
Base__PtrRef__PhotoPickerList__operator_assign(PtrRef__PhotoPickerList *self,PhotoPickerList *param_1)

{
  if (param_1 != (PhotoPickerList *)0x0) {
    (*(code *)**(undefined8 **)param_1->pad_0x0)(param_1);
  }
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 8))();
  }
  *(PhotoPickerList **)self = param_1;
  return (PtrRef__class_PhotoPickerList *)self;
}

