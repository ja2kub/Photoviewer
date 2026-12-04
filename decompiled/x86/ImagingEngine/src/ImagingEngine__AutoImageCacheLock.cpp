// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AutoImageCacheLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::AutoImageCacheLock::~AutoImageCacheLock
// Address: 100f7410   Size: 92 bytes
// Mangled: ??1AutoImageCacheLock@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::AutoImageCacheLock::~AutoImageCacheLock(void) */

void __thiscall ImagingEngine::AutoImageCacheLock::~AutoImageCacheLock(AutoImageCacheLock *this)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bcc80;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  ImageCache::Unlock(*(ImageCache **)this);
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
    *(undefined4 *)this = 0;
  }
  ExceptionList = local_10;
  return;
}

