// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::ImageBuffer_const_>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::ImageBuffer_const_>::PtrRef<ImagingEngine::ImageBuffer_const_><ImagingEngine::ImageBuffer>
// Address: 1005e3e0   Size: 44 bytes
// Mangled: ??$?0VImageBuffer@ImagingEngine@@@?$PtrRef@$$CBVImageBuffer@ImagingEngine@@@Base@@QAE@ABV?$PtrRef@VImageBuffer@ImagingEngine@@@1@@Z
// ==========================================================================
/* public: __thiscall Base::PtrRef<class ImagingEngine::ImageBuffer const >::PtrRef<class
   ImagingEngine::ImageBuffer const ><class ImagingEngine::ImageBuffer>(class Base::PtrRef<class
   ImagingEngine::ImageBuffer> const &) */

PtrRef<ImagingEngine::ImageBuffer_const_> * __thiscall
Base::PtrRef<ImagingEngine::ImageBuffer_const_>::
PtrRef<ImagingEngine::ImageBuffer_const_><ImagingEngine::ImageBuffer>
          (PtrRef<ImagingEngine::ImageBuffer_const_> *this,
          PtrRef<ImagingEngine::ImageBuffer> *param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
  }
  return this;
}

