// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectGraphCopier::NodeMap
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectGraphCopier::NodeMap::~NodeMap
// Address: 100541b0   Size: 67 bytes
// Mangled: ??1NodeMap@EffectGraphCopier@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::EffectGraphCopier::NodeMap::~NodeMap(void) */

void __thiscall ImagingEngine::EffectGraphCopier::NodeMap::~NodeMap(NodeMap *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)(this + 4) = 0;
  }
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)this = 0;
  }
  return;
}

