// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Path
#include "../compat.h"

// ==========================================================================
// Base__Path__dtor_Path
// Address: 1003f660   Size: 43 bytes
// Mangled: ??1Path@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__Path__dtor_Path(void) */

void __thiscall Base__Path__dtor_Path(Path *self)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *this_00;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(*(int *)self + -0x10);
  LOCK();
  piVar1 = (int *)(*(int *)self + -4);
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

