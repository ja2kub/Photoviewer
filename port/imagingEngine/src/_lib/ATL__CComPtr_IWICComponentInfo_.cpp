// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComPtr_IWICComponentInfo
#include "../../compat.h"

// ==========================================================================
// ATL__CComPtr_IWICComponentInfo__dtor_CComPtr_IWICComponentInfo
// Address: 10039fd0   Size: 82 bytes
// Mangled: ??1?$CComPtr@UIWICComponentInfo@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL_CComPtr_struct_IWICComponentInfo_dtor_CComPtr_struct_IWICComponentInfo(void) */

void ATL__CComPtr_IWICComponentInfo__dtor_CComPtr_IWICComponentInfo(CComPtr_IWICComponentInfo *self)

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
  piVar2 = *(int **)self;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar2,uVar1);
  }
  ExceptionList = local_10;
  return;
}

