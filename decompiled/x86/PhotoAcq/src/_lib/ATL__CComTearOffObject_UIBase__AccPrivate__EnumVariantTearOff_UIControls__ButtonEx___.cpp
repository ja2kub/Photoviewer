// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::`scalar_deleting_destructor'
// Address: 10055aaa   Size: 55 bytes
// Mangled: ??_G?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class UIControls::ButtonEx> >::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::
_scalar_deleting_destructor_
          (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *this,
          uint param_1)

{
  code *pcVar1;
  uint unaff_EDI;
  
  this->vftable =
       (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl *)
       &_vftable_;
  *(undefined4 *)&this->field_0x4 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)*(ItemData **)&this->field_0x8 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(*(ItemData **)&this->field_0x8,unaff_EDI);
  (*pcVar1)();
  operator_delete(this,0x10);
  return this;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::QueryInterface
// Address: 10055af0   Size: 38 bytes
// Mangled: ?QueryInterface@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class UIControls::ButtonEx> >::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::
     QueryInterface(CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>
                    *this,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  ItemData *pIVar3;
  
  pIVar3 = *(ItemData **)&this->field_0x8;
  pcVar1 = (code *)**(undefined4 **)pIVar3;
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar3,(uint)param_2);
  lVar2 = (*pcVar1)(pIVar3,param_2,param_3);
  return lVar2;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::Release
// Address: 10055b20   Size: 52 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class UIControls::ButtonEx> >::Release(void) */

ulong ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::Release
                (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>
                 *this)

{
  int iVar1;
  
  iVar1 = *(int *)&this->field_0x4;
  if (((iVar1 != 0x7fffffff) && (*(int *)&this->field_0x4 = iVar1 + -1, iVar1 + -1 == 0)) &&
     (this != (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *)
              0x0)) {
    _scalar_deleting_destructor_(this,(uint)this);
  }
  return iVar1 - 1;
}

