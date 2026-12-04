// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_InvalidCharactersReplacementList
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 10035d10   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   InvalidCharactersReplacementList>QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_InvalidCharactersReplacementList__QueryInterface
               (CComObject_InvalidCharactersReplacementList *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// dtor_CComObject_InvalidCharactersReplacementList
// Address: 10035d98   Size: 53 bytes
// Mangled: ??1?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class
   InvalidCharactersReplacementList>dtor_CComObject<class InvalidCharactersReplacementList>(void) */

void __thiscall
ATL__CComObject_InvalidCharactersReplacementList__dtor_CComObject_InvalidCharactersReplacementList
          (CComObject_InvalidCharactersReplacementList *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  self->vftable = (CComObject_InvalidCharactersReplacementList_vtbl *)&_vftable_;
  self[1].vftable = (CComObject_InvalidCharactersReplacementList_vtbl *)0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  InvalidCharactersReplacementList__dtor_InvalidCharactersReplacementList
            ((InvalidCharactersReplacementList *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_InvalidCharactersReplacementList__GhidraQ_vector_deleting_destructor
// Address: 10035de0   Size: 36 bytes
// Mangled: ??_E?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject<class
   InvalidCharactersReplacementList>GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_InvalidCharactersReplacementList___vector_deleting_destructor_
          (CComObject_InvalidCharactersReplacementList *self,uint param_1)

{
  dtor_CComObject_InvalidCharactersReplacementList(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x50);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 10035e0a   Size: 207 bytes
// Mangled: ?CreateInstance@?$CComObject@VInvalidCharactersReplacementList@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject<class
   InvalidCharactersReplacementList>CreateInstance(class ATL__CComObject<class
   InvalidCharactersReplacementList> * *) */

long ATL__CComObject_InvalidCharactersReplacementList__CreateInstance
               (CComObject_class_InvalidCharactersReplacementList **param_1)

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
    puVar5 = BasePrivate__New(0x50,true);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5[1] = 0;
      *puVar5 = &_vftable_;
      _eh_vector_constructor_iterator_
                (puVar5 + 2,8,9,
                 unnamed_type_m_ReplacementList__unnamed_type_m_ReplacementList,
                 GhidraDtor_unnamed_type_m_ReplacementList);
      pCVar2 = (CAtlModule *)&g_AtlModule;
      *puVar5 = &_vftable_;
      pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,unaff_EDI);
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

