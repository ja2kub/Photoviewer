// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObjectCached<ATL::CComClassFactory>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObjectCached<ATL::CComClassFactory>_>::CreateInstance
// Address: 18000d250   Size: 231 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObjectCached<class
   ATL::CComClassFactory> >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObjectCached<ATL::CComClassFactory>_>::CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  CComObjectCached<ATL::CComClassFactory> *this;
  uint uVar4;
  undefined8 in_R9;
  CComObjectCached<ATL::CComClassFactory> *pCVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar3 = -0x7ff8fff2;
  uVar4 = (uint)CONCAT71((int7)((ulonglong)param_2 >> 8),1);
  this = BasePrivate::New(0x48,true);
  if (this != (CComObjectCached<ATL::CComClassFactory> *)0x0) {
    *(undefined4 *)&this->field_0x8 = 0;
    this[1].vftable = (CComObjectCached<ATL::CComClassFactory>_vtbl *)0x0;
    this[1].field_0x8 = 0;
    this[2].vftable = (CComObjectCached<ATL::CComClassFactory>_vtbl *)0x0;
    this[2].field_0x8 = 0;
    this[3].vftable = (CComObjectCached<ATL::CComClassFactory>_vtbl *)0x0;
    *(undefined1 *)&this[3].field_0x8 = 0;
    this->vftable =
         (CComObjectCached<ATL::CComClassFactory>_vtbl *)
         &CComObjectCached<ATL::CComClassFactory>::_vftable_;
    this[4].vftable = param_1;
    pCVar5 = this;
    lVar1 = CComCriticalSection::Init((CComCriticalSection *)(this + 1));
    if (-1 < lVar1) {
      *(undefined1 *)&this[3].field_0x8 = 1;
    }
    iVar2 = 0;
    if (lVar1 < 0) {
      iVar2 = lVar1;
    }
    iVar3 = 0;
    if (iVar2 < 0) {
      iVar3 = iVar2;
    }
    if (iVar3 == 0) {
      iVar3 = (*this->vftable->QueryInterface)(this,param_2,param_3,in_R9,pCVar5);
      uVar4 = (uint)param_2;
      if (iVar3 == 0) {
        return 0;
      }
    }
    CComObjectCached<ATL::CComClassFactory>::_scalar_deleting_destructor_(this,uVar4);
  }
  return iVar3;
}

