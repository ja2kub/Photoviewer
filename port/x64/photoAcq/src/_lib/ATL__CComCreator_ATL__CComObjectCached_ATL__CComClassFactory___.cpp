// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObjectCached<ATL__CComClassFactory>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator<ATL__CComObjectCached<ATL__CComClassFactory>_>::CreateInstance
// Address: 180004170   Size: 231 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObjectCached<class
   ATL__CComClassFactory> >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObjectCached_ATL_CComClassFactory__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  CComObjectCached__ATL_CComClassFactory *self;
  uint uVar4;
  undefined8 in_R9;
  CComObjectCached__ATL_CComClassFactory *pCVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar3 = -0x7ff8fff2;
  uVar4 = (uint)CONCAT71((int7)((ulonglong)param_2 >> 8),1);
  self = BasePrivate__New(0x48,true);
  if (self != (CComObjectCached__ATL_CComClassFactory *)0x0) {
    *(undefined4 *)&self->field_0x8 = 0;
    self->field_0x10 = 0;
    self[1].vftable = (CComObjectCached__ATL_CComClassFactory_vtbl *)0x0;
    self[1].field_0x8 = 0;
    self[1].field_0x10 = 0;
    self[2].vftable = (CComObjectCached__ATL_CComClassFactory_vtbl *)0x0;
    *(undefined1 *)&self[2].field_0x8 = 0;
    self->vftable =
         (CComObjectCached__ATL_CComClassFactory_vtbl *)
         &CComObjectCached__ATL_CComClassFactory___vftable_;
    self[2].field_0x10 = param_1;
    pCVar5 = self;
    lVar1 = CComCriticalSection__Init((CComCriticalSection *)&self->field_0x10);
    if (-1 < lVar1) {
      *(undefined1 *)&self[2].field_0x8 = 1;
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
      iVar3 = (*(*(code **)((char *)(self->vftable) + 0)))(self,param_2,param_3,in_R9,pCVar5);
      uVar4 = (uint)param_2;
      if (iVar3 == 0) {
        return 0;
      }
    }
    CComObjectCached__ATL_CComClassFactory___scalar_deleting_destructor_(self,uVar4);
  }
  return iVar3;
}

