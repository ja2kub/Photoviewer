// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObjectRootBase
#include "../../types.h"

// ==========================================================================
// ATL::CComObjectRootBase::_Creator
// Address: 10056250   Size: 35 bytes
// Mangled: ?_Creator@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObjectRootBase::_Creator(void *,struct _GUID const &,void
   * *,unsigned long) */

long ATL::CComObjectRootBase::_Creator(void *param_1,_GUID *param_2,void **param_3,ulong param_4)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = *(code **)param_4;
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(param_1,(uint)param_2);
  lVar2 = (*pcVar1)(param_1,param_2,param_3);
  return lVar2;
}

