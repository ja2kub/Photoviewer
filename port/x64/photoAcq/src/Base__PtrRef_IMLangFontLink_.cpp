// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<IMLangFontLink>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<IMLangFontLink>::Release
// Address: 180078334   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@UIMLangFontLink@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__PtrRef__structIMLangFontLink__Release(void) __ptr64 */

void __thiscall Base__PtrRef__IMLangFontLink__Release(PtrRef__IMLangFontLink *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))();
    *(undefined8 *)self = 0;
  }
  return;
}

