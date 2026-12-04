// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_ImagingEngine_ImageCache
#include "../compat.h"

// ==========================================================================
// Base__PtrRef_ImagingEngine_ImageCache__operator_assign
// Address: 10052750   Size: 68 bytes
// Mangled: ??4?$PtrRef@VImageCache@ImagingEngine@@@Base@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class Base__PtrRef<class ImageCache> & __thiscall Base_PtrRef_class_ImageCache____operator_assign(class Base__PtrRef<class ImageCache> const
   &) */

PtrRef_class_ImagingEngine_ImageCache * __thiscall
Base__PtrRef_ImagingEngine_ImageCache____operator_assign(PtrRef_ImagingEngine_ImageCache *self,PtrRef_class_ImagingEngine_ImageCache *param_1)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  int *piVar3;
  
  piVar1 = *(int **)param_1;
  if (piVar1 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
    piVar3 = piVar1;
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar3);
  }
  piVar3 = *(int **)self;
  if (piVar3 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar3);
  }
  *(int **)self = piVar1;
  return (PtrRef_class_ImagingEngine_ImageCache *)self;
}

