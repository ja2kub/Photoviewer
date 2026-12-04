// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_CAutoplay
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_CAutoplay::QueryInterface
// Address: 1000c330   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VCAutoplay@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComObject_CAutoplay__QueryInterface(CComObject_CAutoplay *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_CAutoplay::Release
// Address: 1000c360   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VCAutoplay@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

ulong ATL__CComObject_CAutoplay__Release(CComObject_CAutoplay *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_CAutoplay *)0x0) {
      uVar3 = 1;
      pcVar1 = self->vftable->_scalar_deleting_destructor_;
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1000c3ca   Size: 53 bytes
// Mangled: ??1?$CComObject@VCAutoplay@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void)
    */

void __thiscall ATL__CComObject_CAutoplay__dtor_CComObject_CAutoplay(CComObject_CAutoplay *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  self->vftable = (CComObject_CAutoplay_vtbl *)&_vftable_;
  *(undefined4 *)(self + 1) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
            ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  return;
}

// ==========================================================================
// ATL__CComObject_CAutoplay::GhidraQ_scalar_deleting_destructor
// Address: 1000cce0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VCAutoplay@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_CAutoplay___scalar_deleting_destructor_(CComObject_CAutoplay *self,uint param_1)

{
  dtor_CComObject_CAutoplay(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x24);
  }
  return self;
}


