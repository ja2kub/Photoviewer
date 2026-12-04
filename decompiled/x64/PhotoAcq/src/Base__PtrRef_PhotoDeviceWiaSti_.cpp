// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<PhotoDeviceWiaSti>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<PhotoDeviceWiaSti>::operator=
// Address: 1800125ac   Size: 54 bytes
// Mangled: ??4?$PtrRef@VPhotoDeviceWiaSti@@@Base@@QEAAAEAV01@PEAVPhotoDeviceWiaSti@@@Z
// ==========================================================================
/* public: class Base::PtrRef<class PhotoDeviceWiaSti> & __ptr64 __cdecl Base::PtrRef<class
   PhotoDeviceWiaSti>::operator=(class PhotoDeviceWiaSti * __ptr64) __ptr64 */

PtrRef<class_PhotoDeviceWiaSti> * __thiscall
Base::PtrRef<PhotoDeviceWiaSti>::operator=
          (PtrRef<PhotoDeviceWiaSti> *this,PhotoDeviceWiaSti *param_1)

{
  if (param_1 != (PhotoDeviceWiaSti *)0x0) {
    *(int *)&param_1->field_0x8 = *(int *)&param_1->field_0x8 + 1;
  }
  if (*(RefCountBase **)this != (RefCountBase *)0x0) {
    RefCountBase::BaseRelease(*(RefCountBase **)this);
  }
  *(PhotoDeviceWiaSti **)this = param_1;
  return (PtrRef<class_PhotoDeviceWiaSti> *)this;
}

