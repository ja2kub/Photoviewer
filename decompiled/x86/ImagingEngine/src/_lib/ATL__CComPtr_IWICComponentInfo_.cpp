// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComPtr<IWICComponentInfo>
#include "../../types.h"

// ==========================================================================
// ATL::CComPtr<IWICComponentInfo>::~CComPtr<IWICComponentInfo>
// Address: 10039fd0   Size: 82 bytes
// Mangled: ??1?$CComPtr@UIWICComponentInfo@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComPtr<struct IWICComponentInfo>::~CComPtr<struct
   IWICComponentInfo>(void) */

void __thiscall
ATL::CComPtr<IWICComponentInfo>::~CComPtr<IWICComponentInfo>(CComPtr<IWICComponentInfo> *this)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd0f0;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
  }
  ExceptionList = local_10;
  return;
}

