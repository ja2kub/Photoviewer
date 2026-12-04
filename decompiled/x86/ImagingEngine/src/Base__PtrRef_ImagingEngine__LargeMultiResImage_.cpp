// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ImagingEngine::LargeMultiResImage>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ImagingEngine::LargeMultiResImage>::Release
// Address: 1003ca60   Size: 59 bytes
// Mangled: ?Release@?$PtrRef@VLargeMultiResImage@ImagingEngine@@@Base@@QAEXXZ
// ==========================================================================
/* public: void __thiscall Base::PtrRef<class ImagingEngine::LargeMultiResImage>::Release(void) */

void __thiscall
Base::PtrRef<ImagingEngine::LargeMultiResImage>::Release
          (PtrRef<ImagingEngine::LargeMultiResImage> *this)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  CNodeVariable *this_00;
  undefined4 uVar4;
  
  puVar3 = *(undefined4 **)this;
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      uVar4 = 1;
      this_00 = *(CNodeVariable **)*puVar3;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar4);
    }
    *(undefined4 *)this = 0;
  }
  return;
}

// ==========================================================================
// Base::PtrRef<ImagingEngine::LargeMultiResImage>::operator=
// Address: 1005ac10   Size: 76 bytes
// Mangled: ??4?$PtrRef@VLargeMultiResImage@ImagingEngine@@@Base@@QAEAAV01@PAVLargeMultiResImage@ImagingEngine@@@Z
// ==========================================================================
/* public: class Base::PtrRef<class ImagingEngine::LargeMultiResImage> & __thiscall
   Base::PtrRef<class ImagingEngine::LargeMultiResImage>::operator=(class
   ImagingEngine::LargeMultiResImage *) */

PtrRef<class_ImagingEngine::LargeMultiResImage> * __thiscall
Base::PtrRef<ImagingEngine::LargeMultiResImage>::operator=
          (PtrRef<ImagingEngine::LargeMultiResImage> *this,LargeMultiResImage *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  CNodeVariable *this_00;
  undefined4 uVar4;
  
  if (param_1 != (LargeMultiResImage *)0x0) {
    LOCK();
    *(int *)(param_1->pad_0x0 + 4) = *(int *)(param_1->pad_0x0 + 4) + 1;
    UNLOCK();
  }
  puVar3 = *(undefined4 **)this;
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      uVar4 = 1;
      this_00 = *(CNodeVariable **)*puVar3;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar4);
    }
  }
  *(LargeMultiResImage **)this = param_1;
  return (PtrRef<class_ImagingEngine::LargeMultiResImage> *)this;
}

