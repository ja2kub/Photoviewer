// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtrBase<API::IEffect>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtrBase<API::IEffect>::CopyTo
// Address: 1003c2c0   Size: 113 bytes
// Mangled: ?CopyTo@?$CComPtrBase@UIEffect@API@@@ATL@@QAEJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: long __thiscall ATL::CComPtrBase<struct API::IEffect>::CopyTo(struct API::IEffect * *) */

long __thiscall
ATL::CComPtrBase<API::IEffect>::CopyTo(CComPtrBase<API::IEffect> *this,IEffect **param_1)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (param_1 == (IEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  *param_1 = *(IEffect **)this;
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
  }
  ExceptionList = local_10;
  return 0;
}

