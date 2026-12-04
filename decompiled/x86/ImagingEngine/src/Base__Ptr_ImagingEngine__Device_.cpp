// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::Device>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::Device>::~Ptr<ImagingEngine::Device>
// Address: 1003cdd0   Size: 41 bytes
// Mangled: ??1?$Ptr@VDevice@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::Ptr<class ImagingEngine::Device>::~Ptr<class
   ImagingEngine::Device>(void) */

void __thiscall
Base::Ptr<ImagingEngine::Device>::~Ptr<ImagingEngine::Device>(Ptr<ImagingEngine::Device> *this)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  if (*(undefined4 **)this != (undefined4 *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)**(undefined4 **)this;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar1);
    *(undefined4 *)this = 0;
  }
  return;
}

