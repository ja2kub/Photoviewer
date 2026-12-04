// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NodeMap
#include "../compat.h"

// ==========================================================================
// NodeMap__dtor_NodeMap
// Address: 100541b0   Size: 67 bytes
// Mangled: ??1NodeMap@EffectGraphCopier@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__EffectGraphCopier__NodeMap__dtor_NodeMap(void) */

void __thiscall ImagingEngine__EffectGraphCopier__NodeMap__dtor_NodeMap(NodeMap *self)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  piVar2 = *(int **)(self + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)(self + 4) = 0;
  }
  piVar2 = *(int **)self;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)self = 0;
  }
  return;
}

