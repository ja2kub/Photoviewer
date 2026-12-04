// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlModuleT_PhotoAcquireModule
#include "../../compat.h"

// ==========================================================================
// AddCommonRGSReplacements
// Address: 10031e30   Size: 82 bytes
// Mangled: ?AddCommonRGSReplacements@?$CAtlModuleT@VPhotoAcquireModule@@@ATL@@UAEJPAUIRegistrarBase@@@Z
// ==========================================================================
/* public: virtual long __thiscall ATL__CAtlModuleT<class
   PhotoAcquireModule>AddCommonRGSReplacements(struct IRegistrarBase *) */

long __thiscall
ATL__CAtlModuleT_PhotoAcquireModule__AddCommonRGSReplacements
          (CAtlModuleT_PhotoAcquireModule *self,IRegistrarBase *param_1)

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
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pwVar5 = L"{00f22b16-589e-4982-a172-a51d9dcceb68}";
  pwVar4 = L"APPID";
  pcVar1 = *(code **)(*(int *)param_1 + 0xc);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,0x1000ab18);
  lVar3 = (*pcVar1)(param_1,pwVar4,pwVar5,uVar2);
  ExceptionList = local_10;
  return lVar3;
}

