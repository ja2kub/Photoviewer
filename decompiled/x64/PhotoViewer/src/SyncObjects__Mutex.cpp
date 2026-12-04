// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SyncObjects::Mutex
#include "../types.h"

// ==========================================================================
// SyncObjects::Mutex::~Mutex
// Address: 18007f4e8   Size: 5 bytes
// Mangled: ??1Mutex@SyncObjects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SyncObjects::Mutex::~Mutex(void) __ptr64 */

void __thiscall SyncObjects::Mutex::~Mutex(Mutex *this)

{
  SH<void*___ptr64,SH_HANDLE>::Reset((SH<void*___ptr64,SH_HANDLE> *)this);
  return;
}

