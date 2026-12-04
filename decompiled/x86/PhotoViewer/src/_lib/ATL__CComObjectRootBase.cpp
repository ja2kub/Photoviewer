// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObjectRootBase
#include "../../types.h"

// ==========================================================================
// ATL::CComObjectRootBase::_Chain
// Address: 10010690   Size: 49 bytes
// Mangled: ?_Chain@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObjectRootBase::_Chain(void *,struct _GUID const &,void *
   *,unsigned long) */

long ATL::CComObjectRootBase::_Chain(void *param_1,_GUID *param_2,void **param_3,ulong param_4)

{
  code *pcVar1;
  long lVar2;
  void **unaff_ESI;
  _GUID *unaff_EDI;
  
  pcVar1 = *(code **)(param_4 + 4);
  __empty_global_delete();
  (*pcVar1)();
  lVar2 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EDI,unaff_ESI);
  return lVar2;
}

// ==========================================================================
// ATL::CComObjectRootBase::_Creator
// Address: 100546f0   Size: 35 bytes
// Mangled: ?_Creator@CComObjectRootBase@ATL@@SGJPAXABU_GUID@@PAPAXK@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObjectRootBase::_Creator(void *,struct _GUID const &,void
   * *,unsigned long) */

long ATL::CComObjectRootBase::_Creator(void *param_1,_GUID *param_2,void **param_3,ulong param_4)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = *(code **)param_4;
  __empty_global_delete();
  lVar2 = (*pcVar1)(param_1,param_2,param_3);
  return lVar2;
}

