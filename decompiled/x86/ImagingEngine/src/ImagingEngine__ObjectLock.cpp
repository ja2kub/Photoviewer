// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ObjectLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::ObjectLock::~ObjectLock
// Address: 100b0c00   Size: 19 bytes
// Mangled: ??1ObjectLock@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::ObjectLock::~ObjectLock(void) */

void __thiscall ImagingEngine::ObjectLock::~ObjectLock(ObjectLock *this)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)this);
  this[4] = (ObjectLock)0x0;
  return;
}

