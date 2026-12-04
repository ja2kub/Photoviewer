// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BasePrivate
#include "../compat.h"

// ==========================================================================
// BasePrivate__VerifyCheck
// Address: 1001488e   Size: 3 bytes
// Mangled: ?VerifyCheck@BasePrivate@@YG_N_N@Z
// ==========================================================================
/* bool __stdcall BasePrivate_VerifyCheck(bool) */

bool BasePrivate_VerifyCheck(bool param_1)

{
  undefined1 in_CL;
  
  return (bool)in_CL;
}

// ==========================================================================
// BasePrivate__ThreadProcHook
// Address: 10044ee0   Size: 35 bytes
// Mangled: ?ThreadProcHook@BasePrivate@@YGIPAX@Z
// ==========================================================================
/* unsigned int __stdcall BasePrivate_ThreadProcHook(void *) */

uint BasePrivate_ThreadProcHook(void *param_1)

{
  code *pcVar1;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pcVar1 = *(code **)(*(int *)param_1 + 4);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return 0;
}

