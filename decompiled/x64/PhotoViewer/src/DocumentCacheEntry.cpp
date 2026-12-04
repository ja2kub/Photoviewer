// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DocumentCacheEntry
#include "../types.h"

// ==========================================================================
// DocumentCacheEntry::~DocumentCacheEntry
// Address: 18002b7ac   Size: 57 bytes
// Mangled: ??1DocumentCacheEntry@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl DocumentCacheEntry::~DocumentCacheEntry(void) __ptr64 */

void __thiscall DocumentCacheEntry::~DocumentCacheEntry(DocumentCacheEntry *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x20))();
  }
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
  }
  return;
}

// ==========================================================================
// DocumentCacheEntry::SetDocument
// Address: 180058398   Size: 75 bytes
// Mangled: ?SetDocument@DocumentCacheEntry@@QEAAXPEAVICachedDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl DocumentCacheEntry::SetDocument(class ICachedDocument * __ptr64) __ptr64 */

void __thiscall DocumentCacheEntry::SetDocument(DocumentCacheEntry *this,ICachedDocument *param_1)

{
  if (param_1 == (ICachedDocument *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  (**(code **)(*(longlong *)param_1 + 0x18))(param_1);
  if (*(ICachedDocument **)this != param_1) {
    ATL::AtlComPtrAssign((IUnknown **)this,(IUnknown *)param_1);
  }
  return;
}

