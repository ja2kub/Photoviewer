// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_>::CreateInstance
// Address: 10055910   Size: 152 bytes
// Mangled: ?CreateInstance@?$CComInternalCreator@V?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL::CComInternalCreator<class ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class UIControls::ButtonEx> > >::CreateInstance(void
   *,struct _GUID const &,void * *) */

long ATL::
     CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_>
     ::CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *this;
  uint extraout_ECX;
  _GUID *in_stack_ffffffd8;
  void **in_stack_ffffffdc;
  
  if (param_3 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    lVar2 = -0x7ff8fff2;
    this = BasePrivate::New(0x10,true);
    if (this == (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *)
                0x0) {
      this = (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *)0x0
      ;
    }
    else {
      *(undefined4 *)&this->field_0x4 = 0;
      *(undefined4 *)&this->field_0x8 = 0;
      *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
      *(void **)&this->field_0x8 = param_1;
      this->vftable =
           (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl *)
           &CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::
            _vftable_;
      pcVar1 = *(code **)(*(int *)param_1 + 4);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(param_1,(uint)in_stack_ffffffd8);
      (*pcVar1)();
    }
    if ((this != (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *
                 )0x0) &&
       (lVar2 = AtlInternalQueryInterface
                          (param_2,(_ATL_INTMAP_ENTRY *)param_3,in_stack_ffffffd8,in_stack_ffffffdc)
       , lVar2 != 0)) {
      CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::
      _scalar_deleting_destructor_(this,extraout_ECX);
    }
  }
  return lVar2;
}

