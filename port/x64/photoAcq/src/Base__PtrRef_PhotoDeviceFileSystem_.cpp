// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<PhotoDeviceFileSystem>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<PhotoDeviceFileSystem>::~PtrRef<PhotoDeviceFileSystem>
// Address: 180012148   Size: 32 bytes
// Mangled: ??1?$PtrRef@VPhotoDeviceFileSystem@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrRef__classPhotoDeviceFileSystem__dtor_PtrRef<class
   PhotoDeviceFileSystem>(void) __ptr64 */

void __thiscall
Base__PtrRef__PhotoDeviceFileSystem__dtor_PtrRef__PhotoDeviceFileSystem
          (PtrRef__PhotoDeviceFileSystem *self)

{
  if (*(RefCountBase **)self != (RefCountBase *)0x0) {
    RefCountBase__BaseRelease(*(RefCountBase **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

