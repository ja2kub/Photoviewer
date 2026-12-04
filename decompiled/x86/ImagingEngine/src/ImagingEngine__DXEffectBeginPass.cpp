// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::DXEffectBeginPass
#include "../types.h"

// ==========================================================================
// ImagingEngine::DXEffectBeginPass::~DXEffectBeginPass
// Address: 100e78c0   Size: 102 bytes
// Mangled: ??1DXEffectBeginPass@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::DXEffectBeginPass::~DXEffectBeginPass(void) */

void __thiscall ImagingEngine::DXEffectBeginPass::~DXEffectBeginPass(DXEffectBeginPass *this)

{
  CNodeVariable *this_00;
  int iVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c3a50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar2 = (int *)**(undefined4 **)this;
  this_00 = *(CNodeVariable **)(*piVar2 + 0x108);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar1 = (*(code *)this_00)(piVar2);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ExceptionList = local_10;
  return;
}

