// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<IntermediateProgressCB>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::QueryInterface
// Address: 10035700   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VIntermediateProgressCB@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   IntermediateProgressCB>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<IntermediateProgressCB>::QueryInterface
               (CComObject<IntermediateProgressCB> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::Release
// Address: 10035730   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VIntermediateProgressCB@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   IntermediateProgressCB>::Release(void) */

ulong ATL::CComObject<IntermediateProgressCB>::Release(CComObject<IntermediateProgressCB> *this)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&this->field_0x8;
  if ((iVar1 != 0x7fffffff) && (*(int *)&this->field_0x8 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<IntermediateProgressCB> *)0x0) {
      pcVar2 = *(code **)(*(int *)this->pad_0x0 + 100);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::AddRef
// Address: 10035790   Size: 30 bytes
// Mangled: ?AddRef@?$CComObject@VIntermediateProgressCB@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   IntermediateProgressCB>::AddRef(void) */

ulong ATL::CComObject<IntermediateProgressCB>::AddRef(CComObject<IntermediateProgressCB> *this)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&this->field_0x8 != 0x7fffffff) {
    uVar1 = *(int *)&this->field_0x8 + 1;
    *(ulong *)&this->field_0x8 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::~CComObject<IntermediateProgressCB>
// Address: 100357b4   Size: 60 bytes
// Mangled: ??1?$CComObject@VIntermediateProgressCB@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class IntermediateProgressCB>::~CComObject<class
   IntermediateProgressCB>(void) */

void __thiscall
ATL::CComObject<IntermediateProgressCB>::~CComObject<IntermediateProgressCB>
          (CComObject<IntermediateProgressCB> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoEnumProgressCB__;
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  IntermediateProgressCB::~IntermediateProgressCB((IntermediateProgressCB *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::`scalar_deleting_destructor'
// Address: 10035800   Size: 36 bytes
// Mangled: ??_G?$CComObject@VIntermediateProgressCB@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class IntermediateProgressCB>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<IntermediateProgressCB>::_scalar_deleting_destructor_
          (CComObject<IntermediateProgressCB> *this,uint param_1)

{
  ~CComObject<IntermediateProgressCB>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x20);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::CreateInstance
// Address: 1003582a   Size: 190 bytes
// Mangled: ?CreateInstance@?$CComObject@VIntermediateProgressCB@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class IntermediateProgressCB>::CreateInstance(class
   ATL::CComObject<class IntermediateProgressCB> * *) */

long ATL::CComObject<IntermediateProgressCB>::CreateInstance
               (CComObject<class_IntermediateProgressCB> **param_1)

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
  
  puStack_c = &DAT_1008f02b;
  local_10 = ExceptionList;
  pIVar3 = (ItemData *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    *in_ECX = 0;
    local_8 = 0;
    puVar5 = BasePrivate::New(0x20,true);
    pCVar2 = _pAtlModule;
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5[2] = 0;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      *puVar5 = &_vftable__for__IPhotoAcquireProgressCB2__;
      puVar5[1] = &_vftable__for__IPhotoEnumProgressCB__;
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

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::QueryInterface`adjustor{4}'
// Address: 10035970   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VIntermediateProgressCB@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   IntermediateProgressCB>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<IntermediateProgressCB>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<IntermediateProgressCB> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::Release`adjustor{4}'
// Address: 10035980   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VIntermediateProgressCB@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   IntermediateProgressCB>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<IntermediateProgressCB>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<IntermediateProgressCB> *)(in_stack_00000004 + -4));
  return uVar1;
}

