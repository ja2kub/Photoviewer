// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<PhotoDeviceFileSystem>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<PhotoDeviceFileSystem>::~PtrRef<PhotoDeviceFileSystem>
// Address: 180012148   Size: 32 bytes
// Mangled: ??1?$PtrRef@VPhotoDeviceFileSystem@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrRef<class PhotoDeviceFileSystem>::~PtrRef<class
   PhotoDeviceFileSystem>(void) __ptr64 */

void __thiscall
Base::PtrRef<PhotoDeviceFileSystem>::~PtrRef<PhotoDeviceFileSystem>
          (PtrRef<PhotoDeviceFileSystem> *this)

{
  if (*(RefCountBase **)this != (RefCountBase *)0x0) {
    RefCountBase::BaseRelease(*(RefCountBase **)this);
    *(undefined8 *)this = 0;
  }
  return;
}

