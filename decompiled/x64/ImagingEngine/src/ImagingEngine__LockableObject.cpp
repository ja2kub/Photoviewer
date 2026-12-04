// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::LockableObject
#include "../types.h"

// ==========================================================================
// ImagingEngine::LockableObject::~LockableObject
// Address: 180002d4c   Size: 7 bytes
// Mangled: ??1LockableObject@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::LockableObject::~LockableObject(void) __ptr64 */

void __thiscall ImagingEngine::LockableObject::~LockableObject(LockableObject *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180002d4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  return;
}

