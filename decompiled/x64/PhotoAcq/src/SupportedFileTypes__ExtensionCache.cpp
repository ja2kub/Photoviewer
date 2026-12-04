// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SupportedFileTypes::ExtensionCache
#include "../types.h"

// ==========================================================================
// SupportedFileTypes::ExtensionCache::Clear
// Address: 18008d77c   Size: 71 bytes
// Mangled: ?Clear@ExtensionCache@SupportedFileTypes@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl SupportedFileTypes::ExtensionCache::Clear(void) __ptr64 */

void __thiscall SupportedFileTypes::ExtensionCache::Clear(ExtensionCache *this)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x838);
  memset(this,0,0x830);
                    /* WARNING: Could not recover jumptable at 0x00018008d7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x838);
  return;
}

