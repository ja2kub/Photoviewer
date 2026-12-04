// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`dynamic_atexit_destructor_for_'ImagingEngine::Device
#include "../../types.h"

// ==========================================================================
// `dynamic_atexit_destructor_for_'ImagingEngine::Device::s_criticalSection''
// Address: 101c5f60   Size: 12 bytes
// ==========================================================================
void `dynamic_atexit_destructor_for_'ImagingEngine::Device::s_criticalSection__(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&ImagingEngine::Device::s_criticalSection);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'ImagingEngine::Device::s_spIDirect3D9''
// Address: 101c5f80   Size: 85 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void `dynamic_atexit_destructor_for_'ImagingEngine::Device::s_spIDirect3D9__(void)

{
  CNodeVariable *this;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bebe0;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  if (_s_spIDirect3D9 != (int *)0x0) {
    this = *(CNodeVariable **)(*_s_spIDirect3D9 + 8);
    piVar2 = _s_spIDirect3D9;
    D3DXShader::CNodeVariable::Print(this);
    (*(code *)this)(piVar2,uVar1);
  }
  ExceptionList = local_10;
  return;
}

