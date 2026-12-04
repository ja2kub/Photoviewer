// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_ImagingEngine_ImageBuffer
#include "../compat.h"

// ==========================================================================
// CopyTo
// Address: 10050ff0   Size: 40 bytes
// Mangled: ?CopyTo@?$PtrRef@VImageBuffer@ImagingEngine@@@Base@@QBEXPAPAVImageBuffer@ImagingEngine@@@Z
// ==========================================================================
/* public: void __thiscall Base_PtrRef_class_ImageBuffer__CopyTo(class
   ImageBuffer * *)const  */

void __thiscall
Base__PtrRef_ImagingEngine_ImageBuffer__CopyTo
          (PtrRef_ImagingEngine_ImageBuffer *self,ImageBuffer **param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  *param_1 = *(ImageBuffer **)self;
  piVar1 = *(int **)self;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
  }
  return;
}

