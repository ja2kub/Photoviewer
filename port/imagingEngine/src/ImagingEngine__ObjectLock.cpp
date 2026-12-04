// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ObjectLock
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ObjectLock__dtor_ObjectLock
// Address: 100b0c00   Size: 19 bytes
// Mangled: ??1ObjectLock@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__ObjectLock__dtor_ObjectLock(void) */

void __thiscall ImagingEngine__ObjectLock__dtor_ObjectLock(ObjectLock *self)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)self);
  self[4] = (ObjectLock)0x0;
  return;
}

