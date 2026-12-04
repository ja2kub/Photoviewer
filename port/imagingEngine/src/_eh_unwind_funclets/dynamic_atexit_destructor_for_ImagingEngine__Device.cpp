// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/Device
#include "../../compat.h"

// ==========================================================================
// ImagingEngine__Device__s_criticalSection''
// Address: 101c5f60   Size: 12 bytes
// ==========================================================================
void GhidraQ_dynamic_atexit_destructor_forImagingEngine__Device__s_criticalSection__(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&ImagingEngine__Device__s_criticalSection);
  return;
}

// ==========================================================================
// GhidraQ_dynamic_atexit_destructor_forImagingEngine__Device__s_spIDirect3D9''
// Address: 101c5f80   Size: 85 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void GhidraQ_dynamic_atexit_destructor_forImagingEngine__Device__s_spIDirect3D9__(void)

{
  CNodeVariable *self;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bebe0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (_s_spIDirect3D9 != (IDirect3D9 *)0x0) {
    /* x64: Release to slot 2 (offset 0x10) tablicy IDirect3D9. */
    piVar2 = (int *)_s_spIDirect3D9;
    void **vt = *(void ***)piVar2;
    ((ulong (__stdcall *)(void *))vt[2])((void *)piVar2);
    _s_spIDirect3D9 = (IDirect3D9 *)0x0;
  }
  ExceptionList = local_10;
  return;
}

