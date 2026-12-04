// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::ImageBuffer>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo
// Address: 10050ff0   Size: 40 bytes
// Mangled: ?CopyTo@?$PtrRef@VImageBuffer@ImagingEngine@@@Base@@QBEXPAPAVImageBuffer@ImagingEngine@@@Z
// ==========================================================================
/* public: void __thiscall Base::PtrRef<class ImagingEngine::ImageBuffer>::CopyTo(class
   ImagingEngine::ImageBuffer * *)const  */

void __thiscall
Base::PtrRef<ImagingEngine::ImageBuffer>::CopyTo
          (PtrRef<ImagingEngine::ImageBuffer> *this,ImageBuffer **param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  *param_1 = *(ImageBuffer **)this;
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
  }
  return;
}

