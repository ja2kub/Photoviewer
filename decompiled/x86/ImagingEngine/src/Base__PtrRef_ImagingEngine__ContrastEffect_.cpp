// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::ContrastEffect>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
// Address: 1003c8d0   Size: 37 bytes
// Mangled: ??1?$PtrRef@VContrastEffect@ImagingEngine@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class ImagingEngine::ContrastEffect>::~PtrRef<class
   ImagingEngine::ContrastEffect>(void) */

void __thiscall
Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
          (PtrRef<ImagingEngine::ContrastEffect> *this)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)this = 0;
  }
  return;
}

