// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Path
#include "../types.h"

// ==========================================================================
// Base::Path::~Path
// Address: 1003f660   Size: 43 bytes
// Mangled: ??1Path@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Path::~Path(void) */

void __thiscall Base::Path::~Path(Path *this)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *this_00;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(*(int *)this + -0x10);
  LOCK();
  piVar1 = (int *)(*(int *)this + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 < 1) {
    this_00 = *(CNodeVariable **)(*(int *)*puVar3 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(puVar3);
  }
  return;
}

