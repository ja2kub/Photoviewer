// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_ImagingEngine_LargeMultiResImage
#include "../compat.h"

// ==========================================================================
// Release
// Address: 1003ca60   Size: 59 bytes
// Mangled: ?Release@?$PtrRef@VLargeMultiResImage@ImagingEngine@@@Base@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ((code)Base_PtrRef_class_LargeMultiResImage__Release)(void) */

void __thiscall
Base__PtrRef_ImagingEngine_LargeMultiResImage__Release
          (PtrRef_ImagingEngine_LargeMultiResImage *self)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  CNodeVariable *this_00;
  undefined4 uVar4;
  
  puVar3 = *(undefined4 **)self;
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      uVar4 = 1;
      this_00 = *(CNodeVariable **)*puVar3;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar4);
    }
    *(undefined4 *)self = 0;
  }
  return;
}

// ==========================================================================
// Base__PtrRef_ImagingEngine_LargeMultiResImage__operator_assign
// Address: 1005ac10   Size: 76 bytes
// Mangled: ??4?$PtrRef@VLargeMultiResImage@ImagingEngine@@@Base@@QAEAAV01@PAVLargeMultiResImage@ImagingEngine@@@Z
// ==========================================================================
/* public: class Base__PtrRef<class LargeMultiResImage> & __thiscall
   Base_PtrRef_class_LargeMultiResImage____operator_assign(class
   LargeMultiResImage *) */

PtrRef_class_ImagingEngine_LargeMultiResImage * __thiscall
Base__PtrRef_ImagingEngine_LargeMultiResImage____operator_assign(PtrRef_ImagingEngine_LargeMultiResImage *self,LargeMultiResImage *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  CNodeVariable *this_00;
  undefined4 uVar4;
  
  if (param_1 != (LargeMultiResImage *)0x0) {
    LOCK();
    *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) = *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) + 1;
    UNLOCK();
  }
  puVar3 = *(undefined4 **)self;
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      uVar4 = 1;
      this_00 = *(CNodeVariable **)*puVar3;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar4);
    }
  }
  *(LargeMultiResImage **)self = param_1;
  return (PtrRef_class_ImagingEngine_LargeMultiResImage *)self;
}

