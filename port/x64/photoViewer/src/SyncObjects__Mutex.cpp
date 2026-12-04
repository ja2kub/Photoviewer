// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SyncObjects__Mutex
#include "../types.h"

// ==========================================================================
// SyncObjects__Mutex__dtor_Mutex
// Address: 18007f4e8   Size: 5 bytes
// Mangled: ??1Mutex@SyncObjects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SyncObjects__Mutex__dtor_Mutex(void) __ptr64 */

void __thiscall SyncObjects__Mutex__dtor_Mutex(Mutex *self)

{
  SH__void_ptr64_SH_HANDLE__Reset((SH__void_ptr64_SH_HANDLE *)self);
  return;
}

