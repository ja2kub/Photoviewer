// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CStringData
#include "../../types.h"

// ==========================================================================
// ATL::CStringData::Release
// Address: 180001370   Size: 37 bytes
// Mangled: ?Release@CStringData@ATL@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ATL::CStringData::Release(void) __ptr64 */

void __thiscall ATL::CStringData::Release(CStringData *this)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &this->field_0x10;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  if (iVar2 < 2) {
    (**(code **)(**(longlong **)this->pad_0x0 + 8))(*(longlong **)this->pad_0x0,this);
    return;
  }
  return;
}

