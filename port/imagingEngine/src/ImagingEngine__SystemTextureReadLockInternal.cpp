// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SystemTextureReadLockInternal
#include "../compat.h"

// ==========================================================================
// ImagingEngine__SystemTextureReadLockInternal__GhidraQ_scalar_deleting_destructor
// Address: 100ebdd0   Size: 147 bytes
// Mangled: ??_GSystemTextureReadLockInternal@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine__SystemTextureReadLockInternal__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__SystemTextureReadLockInternal___scalar_deleting_destructor_
          (SystemTextureReadLockInternal *self,uint param_1)

{
  CNodeVariable *pCVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd7a0;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(int *)(self + 0x14) != 0) {
    piVar4 = *(int **)(*(int *)(self + 0x14) + 0x1c);
    uVar5 = 0;
    pCVar1 = *(CNodeVariable **)(*piVar4 + 0x50);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4,uVar5,uVar3);
    puVar2 = *(undefined4 **)(self + 0x14);
    if (puVar2 != (undefined4 *)0x0) {
      piVar4 = puVar2 + 1;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        uVar5 = 1;
        pCVar1 = *(CNodeVariable **)*puVar2;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(uVar5);
      }
      *(undefined4 *)(self + 0x14) = 0;
    }
  }
  operator_delete(self,0x18);
  ExceptionList = local_10;
  return self;
}

