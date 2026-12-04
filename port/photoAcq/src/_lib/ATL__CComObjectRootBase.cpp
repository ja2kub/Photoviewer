// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObjectRootBase
#include "../../compat.h"

// ==========================================================================
// ATL__CComObjectRootBase___Creator
// Address: 10056250   Size: 35 bytes
// Mangled: ?_Creator@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z
// ==========================================================================
/* public: static long __stdcall ATL_CComObjectRootBase_Creator(void *,struct _GUID const &,void
   * *,unsigned long) */

long ATL_CComObjectRootBase_Creator(void *param_1,_GUID *param_2,void **param_3,ulong param_4)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = *(code **)param_4;
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(param_1,(uint)param_2);
  lVar2 = (*pcVar1)(param_1,param_2,param_3);
  return lVar2;
}

