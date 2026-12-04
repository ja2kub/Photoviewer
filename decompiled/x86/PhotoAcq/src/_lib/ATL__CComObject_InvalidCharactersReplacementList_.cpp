// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<InvalidCharactersReplacementList>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<InvalidCharactersReplacementList>::QueryInterface
// Address: 10035d10   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   InvalidCharactersReplacementList>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<InvalidCharactersReplacementList>::QueryInterface
               (CComObject<InvalidCharactersReplacementList> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<InvalidCharactersReplacementList>::~CComObject<InvalidCharactersReplacementList>
// Address: 10035d98   Size: 53 bytes
// Mangled: ??1?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class
   InvalidCharactersReplacementList>::~CComObject<class InvalidCharactersReplacementList>(void) */

void __thiscall
ATL::CComObject<InvalidCharactersReplacementList>::~CComObject<InvalidCharactersReplacementList>
          (CComObject<InvalidCharactersReplacementList> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<InvalidCharactersReplacementList>_vtbl *)&_vftable_;
  this[1].vftable = (CComObject<InvalidCharactersReplacementList>_vtbl *)0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  InvalidCharactersReplacementList::~InvalidCharactersReplacementList
            ((InvalidCharactersReplacementList *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<InvalidCharactersReplacementList>::`vector_deleting_destructor'
// Address: 10035de0   Size: 36 bytes
// Mangled: ??_E?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class
   InvalidCharactersReplacementList>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<InvalidCharactersReplacementList>::_vector_deleting_destructor_
          (CComObject<InvalidCharactersReplacementList> *this,uint param_1)

{
  ~CComObject<InvalidCharactersReplacementList>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x50);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<InvalidCharactersReplacementList>::CreateInstance
// Address: 10035e0a   Size: 207 bytes
// Mangled: ?CreateInstance@?$CComObject@VInvalidCharactersReplacementList@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class
   InvalidCharactersReplacementList>::CreateInstance(class ATL::CComObject<class
   InvalidCharactersReplacementList> * *) */

long ATL::CComObject<InvalidCharactersReplacementList>::CreateInstance
               (CComObject<class_InvalidCharactersReplacementList> **param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  ItemData *pIVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 *in_ECX;
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008f0c8;
  local_10 = ExceptionList;
  pIVar3 = (ItemData *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    *in_ECX = 0;
    local_8 = 0;
    puVar5 = BasePrivate::New(0x50,true);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5[1] = 0;
      *puVar5 = &InvalidCharactersReplacementList::_vftable_;
      _eh_vector_constructor_iterator_
                (puVar5 + 2,8,9,
                 InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::
                 <unnamed_type_m_ReplacementList>,
                 InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::
                 ~<unnamed_type_m_ReplacementList>);
      pCVar2 = _pAtlModule;
      *puVar5 = &_vftable_;
      pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors(pIVar3,unaff_EDI);
      (*pcVar1)();
    }
    if (puVar5 == (undefined4 *)0x0) {
      lVar4 = -0x7ff8fff2;
    }
    else {
      lVar4 = 0;
    }
    *in_ECX = puVar5;
  }
  ExceptionList = local_10;
  return lVar4;
}

