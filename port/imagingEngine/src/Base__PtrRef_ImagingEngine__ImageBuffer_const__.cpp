// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_ImagingEngine_ImageBuffer_const
#include "../compat.h"

// ==========================================================================
// PtrRef_ImagingEngine_ImageBuffer_const
// Address: 1005e3e0   Size: 44 bytes
// Mangled: ??$?0VImageBuffer@ImagingEngine@@@?$PtrRef@$$CBVImageBuffer@ImagingEngine@@@Base@@QAE@ABV?$PtrRef@VImageBuffer@ImagingEngine@@@1@@Z
// ==========================================================================
/* public: __thiscall Base_PtrRef_class_ImageBuffer_const__PtrRef<class
   ImageBuffer const ><class ImageBuffer>(class Base__PtrRef<class
   ImageBuffer> const &) */

PtrRef_ImagingEngine_ImageBuffer_const * __thiscall
PtrRef_ImagingEngine_ImageBuffer_const__PtrRef_ImagingEngine_ImageBuffer_const(PtrRef_ImagingEngine_ImageBuffer_const *self,
          PtrRef_ImagingEngine_ImageBuffer *param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)param_1;
  *(int **)self = piVar1;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
  }
  return self;
}

