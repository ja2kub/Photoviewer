// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<PhotoDeviceFileSystem>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<PhotoDeviceFileSystem>::~PtrRef<PhotoDeviceFileSystem>
// Address: 10030621   Size: 21 bytes
// Mangled: ??1?$PtrRef@VPhotoDeviceFileSystem@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class PhotoDeviceFileSystem>::~PtrRef<class
   PhotoDeviceFileSystem>(void) */

void __thiscall
Base::PtrRef<PhotoDeviceFileSystem>::~PtrRef<PhotoDeviceFileSystem>
          (PtrRef<PhotoDeviceFileSystem> *this)

{
  if (*(RefCountBase **)this != (RefCountBase *)0x0) {
    RefCountBase::BaseRelease(*(RefCountBase **)this);
    *(undefined4 *)this = 0;
  }
  return;
}

