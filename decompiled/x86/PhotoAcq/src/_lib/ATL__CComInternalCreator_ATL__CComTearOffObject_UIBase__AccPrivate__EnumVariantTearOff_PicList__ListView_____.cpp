// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_>::CreateInstance
// Address: 10080b20   Size: 212 bytes
// Mangled: ?CreateInstance@?$CComInternalCreator@V?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL::CComInternalCreator<class ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class PicList::ListView> > >::CreateInstance(void *,struct
   _GUID const &,void * *) */

long ATL::
     CComInternalCreator<ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_>
     ::CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_> *this;
  long lVar2;
  int iVar3;
  int iVar4;
  CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_> *pCVar5;
  _GUID *in_stack_ffffffd8;
  void **in_stack_ffffffdc;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  this = BasePrivate::New(0x2c,true);
  if (this == (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_> *)0x0)
  {
    this = (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_> *)0x0;
  }
  else {
    this[1].vftable =
         (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl *)0x0;
    pCVar5 = this + 2;
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      pCVar5->vftable =
           (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl *)0x0
      ;
      pCVar5 = pCVar5 + 1;
    }
    *(undefined1 *)&this[8].vftable = 0;
    this[9].vftable = param_1;
    this[10].vftable =
         (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl *)0x0;
    this->vftable =
         (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl *)
         &CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>::_vftable_;
    pcVar1 = *(code **)(*(int *)param_1 + 4);
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(param_1,(uint)in_stack_ffffffd8);
    (*pcVar1)();
  }
  if (this == (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_> *)0x0)
  {
    iVar4 = -0x7ff8fff2;
  }
  else {
    lVar2 = CComCriticalSection::Init((CComCriticalSection *)(this + 2));
    if (-1 < lVar2) {
      *(undefined1 *)&this[8].vftable = 1;
    }
    iVar3 = 0;
    if (lVar2 < 0) {
      iVar3 = lVar2;
    }
    iVar4 = 0;
    if (iVar3 < 0) {
      iVar4 = iVar3;
    }
    if ((iVar4 != 0) ||
       (iVar4 = AtlInternalQueryInterface
                          (param_2,(_ATL_INTMAP_ENTRY *)param_3,in_stack_ffffffd8,in_stack_ffffffdc)
       , iVar4 != 0)) {
      CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>::
      ~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>(this);
      operator_delete(this,0x2c);
    }
  }
  return iVar4;
}

