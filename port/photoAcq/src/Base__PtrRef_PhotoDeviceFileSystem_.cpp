// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_PhotoDeviceFileSystem
#include "../compat.h"

// ==========================================================================
// Base__PtrRef_PhotoDeviceFileSystem__dtor_PtrRef_PhotoDeviceFileSystem
// Address: 10030621   Size: 21 bytes
// Mangled: ??1?$PtrRef@VPhotoDeviceFileSystem@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrRef<class PhotoDeviceFileSystem>dtor_PtrRef<class
   PhotoDeviceFileSystem>(void) */

void __thiscall
Base__PtrRef_PhotoDeviceFileSystem__dtor_PtrRef_PhotoDeviceFileSystem
          (PtrRef_PhotoDeviceFileSystem *self)

{
  if (*(RefCountBase **)self != (RefCountBase *)0x0) {
    RefCountBase__BaseRelease(*(RefCountBase **)self);
    *(undefined4 *)self = 0;
  }
  return;
}

