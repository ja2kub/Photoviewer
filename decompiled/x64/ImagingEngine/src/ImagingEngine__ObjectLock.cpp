// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ObjectLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::ObjectLock::~ObjectLock
// Address: 18006d218   Size: 34 bytes
// Mangled: ??1ObjectLock@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::ObjectLock::~ObjectLock(void) __ptr64 */

void __thiscall ImagingEngine::ObjectLock::~ObjectLock(ObjectLock *this)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)this->pad_0x0);
  *(undefined1 *)&this->field_0x8 = 0;
  return;
}

