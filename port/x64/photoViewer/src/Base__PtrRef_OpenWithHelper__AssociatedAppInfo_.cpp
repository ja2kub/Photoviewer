// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<OpenWithHelper__AssociatedAppInfo>
#include "../types.h"

// ==========================================================================
// Base__PtrRef__OpenWithHelper_AssociatedAppInfo__~PtrRef<OpenWithHelper__AssociatedAppInfo>
// Address: 180038a94   Size: 32 bytes
// Mangled: ??1?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrRef__class_OpenWithHelper_AssociatedAppInfo__dtor_PtrRef<class
   OpenWithHelper__AssociatedAppInfo>(void) __ptr64 */

void __thiscall
Base__PtrRef__OpenWithHelper_AssociatedAppInfo__dtor_PtrRef__OpenWithHelper_AssociatedAppInfo
          (PtrRef__OpenWithHelper_AssociatedAppInfo *self)

{
  if (*(RefCountBase **)self != (RefCountBase *)0x0) {
    RefCountBase__BaseRelease(*(RefCountBase **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__PtrRef__OpenWithHelper_AssociatedAppInfo__GhidraQ_scalar_deleting_destructor
// Address: 180038edc   Size: 35 bytes
// Mangled: ??_G?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl Base__PtrRef__class_OpenWithHelper_AssociatedAppInfo::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
Base__PtrRef__OpenWithHelper_AssociatedAppInfo___scalar_deleting_destructor_
          (PtrRef__OpenWithHelper_AssociatedAppInfo *self,uint param_1)

{
  if (*(RefCountBase **)self != (RefCountBase *)0x0) {
    RefCountBase__BaseRelease(*(RefCountBase **)self);
    *(undefined8 *)self = 0;
  }
  return self;
}

