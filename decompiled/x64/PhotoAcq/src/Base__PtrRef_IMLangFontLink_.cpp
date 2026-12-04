// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<IMLangFontLink>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<IMLangFontLink>::Release
// Address: 180078334   Size: 39 bytes
// Mangled: ?Release@?$PtrRef@UIMLangFontLink@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::PtrRef<struct IMLangFontLink>::Release(void) __ptr64 */

void __thiscall Base::PtrRef<IMLangFontLink>::Release(PtrRef<IMLangFontLink> *this)

{
  if (*(longlong **)this != (longlong *)0x0) {
    (**(code **)(**(longlong **)this + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

