// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ObjectLock
#include "../types.h"

// ==========================================================================
// ImagingEngine__ObjectLock__dtor_ObjectLock
// Address: 18006d218   Size: 34 bytes
// Mangled: ??1ObjectLock@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__ObjectLock__dtor_ObjectLock(void) __ptr64 */

void __thiscall ImagingEngine__ObjectLock__dtor_ObjectLock(ObjectLock *self)

{
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)self->pad_0x0);
  *(undefined1 *)&self->field_0x8 = 0;
  return;
}

