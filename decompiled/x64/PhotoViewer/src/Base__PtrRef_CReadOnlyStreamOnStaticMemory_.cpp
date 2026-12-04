// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<CReadOnlyStreamOnStaticMemory>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<CReadOnlyStreamOnStaticMemory>::~PtrRef<CReadOnlyStreamOnStaticMemory>
// Address: 180035d40   Size: 43 bytes
// Mangled: ??1?$PtrRef@VCReadOnlyStreamOnStaticMemory@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class CReadOnlyStreamOnStaticMemory>::~PtrRef<class
   CReadOnlyStreamOnStaticMemory>(void) __ptr64 */

void __thiscall
Base::PtrRef<CReadOnlyStreamOnStaticMemory>::~PtrRef<CReadOnlyStreamOnStaticMemory>
          (PtrRef<CReadOnlyStreamOnStaticMemory> *this)

{
  if (*(longlong *)this != 0) {
    (**(code **)(*(longlong *)(*(longlong *)this + 0x10) + 0x10))();
    *(undefined8 *)this = 0;
  }
  return;
}

