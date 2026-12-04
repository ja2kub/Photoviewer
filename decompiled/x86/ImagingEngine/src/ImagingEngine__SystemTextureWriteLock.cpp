// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemTextureWriteLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemTextureWriteLock::~SystemTextureWriteLock
// Address: 100f09e0   Size: 132 bytes
// Mangled: ??1SystemTextureWriteLock@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::SystemTextureWriteLock::~SystemTextureWriteLock(void) */

void __thiscall
ImagingEngine::SystemTextureWriteLock::~SystemTextureWriteLock(SystemTextureWriteLock *this)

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
  if (*(int *)(this + 0x14) != 0) {
    piVar4 = *(int **)(*(int *)(this + 0x14) + 0x1c);
    uVar5 = 0;
    pCVar1 = *(CNodeVariable **)(*piVar4 + 0x50);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4,uVar5,uVar3);
    puVar2 = *(undefined4 **)(this + 0x14);
    if (puVar2 != (undefined4 *)0x0) {
      piVar4 = puVar2 + 1;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        uVar5 = 1;
        pCVar1 = *(CNodeVariable **)*puVar2;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(uVar5);
      }
      *(undefined4 *)(this + 0x14) = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

