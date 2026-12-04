// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes::ExtensionCache
#include "../types.h"

// ==========================================================================
// SupportedFileTypes::ExtensionCache::Clear
// Address: 100888b8   Size: 45 bytes
// Mangled: ?Clear@ExtensionCache@SupportedFileTypes@@QAEXXZ
// ==========================================================================
/* public: void __thiscall SupportedFileTypes::ExtensionCache::Clear(void) */

void __thiscall SupportedFileTypes::ExtensionCache::Clear(ExtensionCache *this)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x834));
  memset(this,0,0x830);
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x834));
  return;
}

