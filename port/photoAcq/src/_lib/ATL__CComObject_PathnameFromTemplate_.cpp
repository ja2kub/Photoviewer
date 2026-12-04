// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PathnameFromTemplate
#include "../../compat.h"

// ==========================================================================
// Release
// Address: 10011bb0   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VPathnameFromTemplate@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   PathnameFromTemplate>Release(void) */

ulong ATL__CComObject_PathnameFromTemplate__Release(CComObject_PathnameFromTemplate *self)

{
  CComObject_PathnameFromTemplate_vtbl *pCVar1;
  code *pcVar2;
  uint unaff_ESI;
  CComObject_PathnameFromTemplate_vtbl *pCVar3;
  ModuleLockHelper local_5;
  
  pCVar1 = self[1].vftable;
  if ((pCVar1 != (CComObject_PathnameFromTemplate_vtbl *)0x7fffffff) &&
     (pCVar3 = (CComObject_PathnameFromTemplate_vtbl *)
               ((int)&pCVar1[-1]._vector_deleting_destructor_ + 3), self[1].vftable = pCVar3,
     pCVar3 == (CComObject_PathnameFromTemplate_vtbl *)0x0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_PathnameFromTemplate *)0x0) {
      pcVar2 = self->vftable->_vector_deleting_destructor_;
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return (ulong)(undefined1 *)((int)&pCVar1[-1]._vector_deleting_destructor_ + 3);
}

// ==========================================================================
// QueryInterface
// Address: 10038880   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPathnameFromTemplate@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject__QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_PathnameFromTemplate__QueryInterface
               (CComObject_PathnameFromTemplate *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// dtor_CComObject_PathnameFromTemplate
// Address: 100388a2   Size: 53 bytes
// Mangled: ??1?$CComObject@VPathnameFromTemplate@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class PathnameFromTemplate>dtor_CComObject<class
   PathnameFromTemplate>(void) */

void __thiscall
ATL__CComObject_PathnameFromTemplate__dtor_CComObject_PathnameFromTemplate
          (CComObject_PathnameFromTemplate *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  self->vftable = (CComObject_PathnameFromTemplate_vtbl *)&_vftable_;
  self[1].vftable = (CComObject_PathnameFromTemplate_vtbl *)0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  self->vftable = (CComObject_PathnameFromTemplate_vtbl *)&_vftable_;
  return;
}

// ==========================================================================
// ATL__CComObject_PathnameFromTemplate__GhidraQ_vector_deleting_destructor
// Address: 10038910   Size: 36 bytes
// Mangled: ??_E?$CComObject@VPathnameFromTemplate@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PathnameFromTemplate___vector_deleting_destructor_
          (CComObject_PathnameFromTemplate *self,uint param_1)

{
  dtor_CComObject_PathnameFromTemplate(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 1003893a   Size: 180 bytes
// Mangled: ?CreateInstance@?$CComObject@VPathnameFromTemplate@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject__CreateInstance(class
   ATL__CComObject<class PathnameFromTemplate> * *) */

long ATL__CComObject_PathnameFromTemplate__CreateInstance
               (CComObject_class_PathnameFromTemplate **param_1)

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
  
  puStack_c = &DAT_1008f453;
  local_10 = ExceptionList;
  pIVar3 = (ItemData *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    *in_ECX = 0;
    local_8 = 0;
    puVar5 = BasePrivate__New(0x10,true);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5[1] = 0;
      pCVar2 = (CAtlModule *)&g_AtlModule;
      puVar5[3] = 1;
      puVar5[2] = 3;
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

