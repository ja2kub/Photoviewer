// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>::AddRef
// Address: 1004e410   Size: 20 bytes
// Mangled: ?AddRef@?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class PicList::ListView> >::AddRef(void) */

ulong ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>::AddRef
                (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_> *this
                )

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  return uVar1;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>::QueryInterface
// Address: 10080cf0   Size: 38 bytes
// Mangled: ?QueryInterface@?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class PicList::ListView> >::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>::
     QueryInterface(CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>
                    *this,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl *pCVar3;
  
  pCVar3 = this[9].vftable;
  pcVar1 = *(code **)pCVar3->QueryInterface;
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)pCVar3,(uint)param_2);
  lVar2 = (*pcVar1)(pCVar3,param_2,param_3);
  return lVar2;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>::Release
// Address: 10080d20   Size: 53 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class PicList::ListView> >::Release(void) */

ulong ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>::Release
                (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_> *this
                )

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  if ((uVar1 == 0) &&
     (this != (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_> *)0x0))
  {
    ~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>(this);
    operator_delete(this,0x2c);
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>::~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>
// Address: 10080d5b   Size: 45 bytes
// Mangled: ??1?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComTearOffObject<class UIBase::AccPrivate::EnumVariantTearOff<class
   PicList::ListView> >::~CComTearOffObject<class UIBase::AccPrivate::EnumVariantTearOff<class
   PicList::ListView> >(void) */

void __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>::
~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>
          (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_> *this)

{
  CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl *pCVar1;
  code *pcVar2;
  uint unaff_EDI;
  
  pCVar1 = this[9].vftable;
  this->vftable =
       (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<PicList::ListView>_>_vtbl *)
       &_vftable_;
  *(undefined4 *)(this + 1) = 0xc0000001;
  pcVar2 = *(code **)((int)pCVar1->QueryInterface + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)pCVar1,unaff_EDI);
  (*pcVar2)();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  return;
}

