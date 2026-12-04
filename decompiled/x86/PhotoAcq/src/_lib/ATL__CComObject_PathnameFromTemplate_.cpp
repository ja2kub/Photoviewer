// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PathnameFromTemplate>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PathnameFromTemplate>::Release
// Address: 10011bb0   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VPathnameFromTemplate@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   PathnameFromTemplate>::Release(void) */

ulong ATL::CComObject<PathnameFromTemplate>::Release(CComObject<PathnameFromTemplate> *this)

{
  CComObject<PathnameFromTemplate>_vtbl *pCVar1;
  code *pcVar2;
  uint unaff_ESI;
  CComObject<PathnameFromTemplate>_vtbl *pCVar3;
  ModuleLockHelper local_5;
  
  pCVar1 = this[1].vftable;
  if ((pCVar1 != (CComObject<PathnameFromTemplate>_vtbl *)0x7fffffff) &&
     (pCVar3 = (CComObject<PathnameFromTemplate>_vtbl *)
               ((int)&pCVar1[-1]._vector_deleting_destructor_ + 3), this[1].vftable = pCVar3,
     pCVar3 == (CComObject<PathnameFromTemplate>_vtbl *)0x0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<PathnameFromTemplate> *)0x0) {
      pcVar2 = this->vftable->_vector_deleting_destructor_;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return (ulong)(undefined1 *)((int)&pCVar1[-1]._vector_deleting_destructor_ + 3);
}

// ==========================================================================
// ATL::CComObject<PathnameFromTemplate>::QueryInterface
// Address: 10038880   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPathnameFromTemplate@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class PathnameFromTemplate>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<PathnameFromTemplate>::QueryInterface
               (CComObject<PathnameFromTemplate> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PathnameFromTemplate>::~CComObject<PathnameFromTemplate>
// Address: 100388a2   Size: 53 bytes
// Mangled: ??1?$CComObject@VPathnameFromTemplate@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PathnameFromTemplate>::~CComObject<class
   PathnameFromTemplate>(void) */

void __thiscall
ATL::CComObject<PathnameFromTemplate>::~CComObject<PathnameFromTemplate>
          (CComObject<PathnameFromTemplate> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<PathnameFromTemplate>_vtbl *)&_vftable_;
  this[1].vftable = (CComObject<PathnameFromTemplate>_vtbl *)0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  this->vftable = (CComObject<PathnameFromTemplate>_vtbl *)&PathnameFromTemplate::_vftable_;
  return;
}

// ==========================================================================
// ATL::CComObject<PathnameFromTemplate>::`vector_deleting_destructor'
// Address: 10038910   Size: 36 bytes
// Mangled: ??_E?$CComObject@VPathnameFromTemplate@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PathnameFromTemplate>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PathnameFromTemplate>::_vector_deleting_destructor_
          (CComObject<PathnameFromTemplate> *this,uint param_1)

{
  ~CComObject<PathnameFromTemplate>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PathnameFromTemplate>::CreateInstance
// Address: 1003893a   Size: 180 bytes
// Mangled: ?CreateInstance@?$CComObject@VPathnameFromTemplate@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class PathnameFromTemplate>::CreateInstance(class
   ATL::CComObject<class PathnameFromTemplate> * *) */

long ATL::CComObject<PathnameFromTemplate>::CreateInstance
               (CComObject<class_PathnameFromTemplate> **param_1)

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
    puVar5 = BasePrivate::New(0x10,true);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5[1] = 0;
      pCVar2 = _pAtlModule;
      puVar5[3] = 1;
      puVar5[2] = 3;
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

