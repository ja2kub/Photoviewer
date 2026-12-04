// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_>::CreateInstance
// Address: 18004ddf0   Size: 197 bytes
// Mangled: ?CreateInstance@?$CComInternalCreator@V?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComInternalCreator<class ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class UIControls::ButtonEx> > >::CreateInstance(void *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::
CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_>
::CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *this;
  uint uVar2;
  
  if (param_3 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    lVar1 = -0x7ff8fff2;
    this = BasePrivate::New(0x20,true);
    if (this != (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *)
                0x0) {
      *(undefined4 *)&this->field_0x8 = 0;
      this->field_0x10 = 0;
      *(undefined4 *)&this[1].vftable = 0;
      this->vftable =
           (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl *)
           &CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::
            _vftable_;
      this->field_0x10 = param_1;
      (**(code **)(*(longlong *)param_1 + 8))(param_1);
      uVar2 = 0x800a6b10;
      lVar1 = AtlInternalQueryInterface
                        (this,(_ATL_INTMAP_ENTRY *)
                              &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>::_GetEntries(void)'
                               ::__l2::_entries,param_2,param_3);
      if (lVar1 != 0) {
        CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::
        _scalar_deleting_destructor_(this,uVar2);
      }
    }
  }
  return lVar1;
}

