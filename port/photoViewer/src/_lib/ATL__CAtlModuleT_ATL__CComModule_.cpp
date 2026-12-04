// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlModuleT_ATL_CComModule
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlModuleT_ATL_CComModule::AddCommonRGSReplacements
// Address: 1000e0b0   Size: 82 bytes
// Mangled: ?AddCommonRGSReplacements@?$CAtlModuleT@VCComModule@ATL@@@ATL@@UAEJPAUIRegistrarBase@@@Z
// ==========================================================================
/* public: virtual long __thiscall ATL__CAtlModuleT<class
   GhidraMethod_AddCommonRGSReplacements(struct IRegistrarBase *) */

long __thiscall
ATL__CAtlModuleT_ATL_CComModule__AddCommonRGSReplacements(CAtlModuleT_ATL_CComModule *self,IRegistrarBase *param_1)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pwVar5 = L"";
  pwVar4 = L"APPID";
  pcVar1 = *(code **)(*(int *)param_1 + 0xc);
  __empty_global_delete();
  lVar3 = (*pcVar1)(param_1,pwVar4,pwVar5,uVar2);
  ExceptionList = local_10;
  return lVar3;
}


