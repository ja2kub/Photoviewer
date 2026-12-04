// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::GhostArea>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::GhostArea>::~Ptr<ImagingEngine::GhostArea>
// Address: 100a6f70   Size: 42 bytes
// Mangled: ??1?$Ptr@VGhostArea@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ImagingEngine::GhostArea>::~Ptr<class
   ImagingEngine::GhostArea>(void) */

void __thiscall
Base::Ptr<ImagingEngine::GhostArea>::~Ptr<ImagingEngine::GhostArea>
          (Ptr<ImagingEngine::GhostArea> *this)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  if (*(int **)this != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)this + 0x2c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
    *(undefined4 *)this = 0;
  }
  return;
}

