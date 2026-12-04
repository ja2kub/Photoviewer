// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ExtensionCache
#include "../compat.h"

// ==========================================================================
// ExtensionCache__Clear
// Address: 100888b8   Size: 45 bytes
// Mangled: ?Clear@ExtensionCache@SupportedFileTypes@@QAEXXZ
// ==========================================================================
/* public: void __thiscall SupportedFileTypes_ExtensionCache_Clear(void) */

void __thiscall SupportedFileTypes_ExtensionCache_Clear(ExtensionCache *self)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(self + 0x834));
  memset(self,0,0x830);
  LeaveCriticalSection((LPCRITICAL_SECTION)(self + 0x834));
  return;
}

