// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<OpenWithHelper::AssociatedAppInfo>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<OpenWithHelper::AssociatedAppInfo>::~PtrRef<OpenWithHelper::AssociatedAppInfo>
// Address: 180038a94   Size: 32 bytes
// Mangled: ??1?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrRef<class OpenWithHelper::AssociatedAppInfo>::~PtrRef<class
   OpenWithHelper::AssociatedAppInfo>(void) __ptr64 */

void __thiscall
Base::PtrRef<OpenWithHelper::AssociatedAppInfo>::~PtrRef<OpenWithHelper::AssociatedAppInfo>
          (PtrRef<OpenWithHelper::AssociatedAppInfo> *this)

{
  if (*(RefCountBase **)this != (RefCountBase *)0x0) {
    RefCountBase::BaseRelease(*(RefCountBase **)this);
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef<OpenWithHelper::AssociatedAppInfo>::`scalar_deleting_destructor'
// Address: 180038edc   Size: 35 bytes
// Mangled: ??_G?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl Base::PtrRef<class OpenWithHelper::AssociatedAppInfo>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
Base::PtrRef<OpenWithHelper::AssociatedAppInfo>::_scalar_deleting_destructor_
          (PtrRef<OpenWithHelper::AssociatedAppInfo> *this,uint param_1)

{
  if (*(RefCountBase **)this != (RefCountBase *)0x0) {
    RefCountBase::BaseRelease(*(RefCountBase **)this);
    *(undefined8 *)this = 0;
  }
  return this;
}

