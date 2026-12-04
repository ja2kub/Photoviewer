// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::ImageCache>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::ImageCache>::operator=
// Address: 10052750   Size: 68 bytes
// Mangled: ??4?$PtrRef@VImageCache@ImagingEngine@@@Base@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class Base::PtrRef<class ImagingEngine::ImageCache> & __thiscall Base::PtrRef<class
   ImagingEngine::ImageCache>::operator=(class Base::PtrRef<class ImagingEngine::ImageCache> const
   &) */

PtrRef<class_ImagingEngine::ImageCache> * __thiscall
Base::PtrRef<ImagingEngine::ImageCache>::operator=
          (PtrRef<ImagingEngine::ImageCache> *this,PtrRef<class_ImagingEngine::ImageCache> *param_1)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  int *piVar3;
  
  piVar1 = *(int **)param_1;
  if (piVar1 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
    piVar3 = piVar1;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar3);
  }
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar3);
  }
  *(int **)this = piVar1;
  return (PtrRef<class_ImagingEngine::ImageCache> *)this;
}

