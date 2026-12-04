// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx
#include "../../compat.h"

// ==========================================================================
// ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx::QueryInterface
// Address: 10053d90   Size: 38 bytes
// Mangled: ?QueryInterface@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComTearOffObject<class
   GhidraMethod_QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__QueryInterface(CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx
                    *self,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl *pCVar3;
  
  pCVar3 = self[9].vftable;
  pcVar1 = *(code **)pCVar3->QueryInterface;
  __empty_global_delete();
  lVar2 = (*pcVar1)(pCVar3,param_2,param_3);
  return lVar2;
}

// ==========================================================================
// ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx::Release
// Address: 10060270   Size: 53 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComTearOffObject<class
   GhidraMethod_Release(void) */

ulong ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__Release(CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx
                 *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  if ((uVar1 == 0) &&
     (self != (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *)
              0x0)) {
    dtor_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx(self);
    operator_delete(self,0x2c);
  }
  return uVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 100602ab   Size: 45 bytes
// Mangled: ??1?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComTearOffObject<class AccPrivate::EnumVariantTearOff<class
   ButtonEx> >::dtor_CComTearOffObject<class AccPrivate::EnumVariantTearOff<class
   ButtonEx> >(void) */

void __thiscall
ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__dtor_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx(CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *self)

{
  code *pcVar1;
  CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl *pCVar2;
  
  pCVar2 = self[9].vftable;
  self->vftable =
       (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl *)
       &_vftable_;
  *(undefined4 *)(self + 1) = 0xc0000001;
  pcVar1 = *(code **)((int)pCVar2->QueryInterface + 8);
  __empty_global_delete();
  (*pcVar1)(pCVar2);
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
            ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  return;
}


