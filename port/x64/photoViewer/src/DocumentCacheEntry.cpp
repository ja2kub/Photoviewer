// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DocumentCacheEntry
#include "../types.h"

// ==========================================================================
// DocumentCacheEntry__dtor_DocumentCacheEntry
// Address: 18002b7ac   Size: 57 bytes
// Mangled: ??1DocumentCacheEntry@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl DocumentCacheEntry__dtor_DocumentCacheEntry(void) __ptr64 */

void __thiscall DocumentCacheEntry__dtor_DocumentCacheEntry(DocumentCacheEntry *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x20))(*(void **)(self));
  }
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
  }
  return;
}

// ==========================================================================
// DocumentCacheEntry__SetDocument
// Address: 180058398   Size: 75 bytes
// Mangled: ?SetDocument@DocumentCacheEntry@@QEAAXPEAVICachedDocument@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl DocumentCacheEntry__SetDocument(class ICachedDocument * __ptr64) __ptr64 */

void __thiscall DocumentCacheEntry__SetDocument(DocumentCacheEntry *self,ICachedDocument *param_1)

{
  if (param_1 == (ICachedDocument *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  (**(code **)(*(longlong *)param_1 + 0x18))(param_1);
  if (*(ICachedDocument **)self != param_1) {
    ATL__AtlComPtrAssign((IUnknown **)self,(IUnknown *)param_1);
  }
  return;
}

