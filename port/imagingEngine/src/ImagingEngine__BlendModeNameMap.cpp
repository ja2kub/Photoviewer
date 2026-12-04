// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BlendModeNameMap
#include "../compat.h"

// ==========================================================================
// ImagingEngine__BlendModeNameMap__dtor_BlendModeNameMap
// Address: 10038930   Size: 44 bytes
// Mangled: ??1BlendModeNameMap@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__BlendModeNameMap__dtor_BlendModeNameMap(void) */

void __thiscall ImagingEngine__BlendModeNameMap__dtor_BlendModeNameMap(BlendModeNameMap *self)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *this_00;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(*(int *)(self + 4) + -0x10);
  LOCK();
  piVar1 = (int *)(*(int *)(self + 4) + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 < 1) {
    this_00 = *(CNodeVariable **)(*(int *)*puVar3 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(puVar3);
  }
  return;
}

