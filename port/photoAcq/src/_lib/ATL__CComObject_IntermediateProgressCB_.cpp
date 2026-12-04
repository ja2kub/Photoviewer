// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_IntermediateProgressCB
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 10035700   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VIntermediateProgressCB@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   IntermediateProgressCB>QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_IntermediateProgressCB__QueryInterface
               (CComObject_IntermediateProgressCB *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 10035730   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VIntermediateProgressCB@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   IntermediateProgressCB>Release(void) */

ulong ATL__CComObject_IntermediateProgressCB__Release(CComObject_IntermediateProgressCB *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x8;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x8 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_IntermediateProgressCB *)0x0) {
      pcVar2 = *(code **)(*(int *)self->pad_0x0 + 100);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// AddRef
// Address: 10035790   Size: 30 bytes
// Mangled: ?AddRef@?$CComObject@VIntermediateProgressCB@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   IntermediateProgressCB>AddRef(void) */

ulong ATL__CComObject_IntermediateProgressCB__AddRef(CComObject_IntermediateProgressCB *self)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&self->field_0x8 != 0x7fffffff) {
    uVar1 = *(int *)&self->field_0x8 + 1;
    *(ulong *)&self->field_0x8 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// dtor_CComObject_IntermediateProgressCB
// Address: 100357b4   Size: 60 bytes
// Mangled: ??1?$CComObject@VIntermediateProgressCB@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class IntermediateProgressCB>dtor_CComObject<class
   IntermediateProgressCB>(void) */

void __thiscall
ATL__CComObject_IntermediateProgressCB__dtor_CComObject_IntermediateProgressCB
          (CComObject_IntermediateProgressCB *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireProgressCB2__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoEnumProgressCB__;
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  IntermediateProgressCB__dtor_IntermediateProgressCB((IntermediateProgressCB *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_IntermediateProgressCB__GhidraQ_scalar_deleting_destructor
// Address: 10035800   Size: 36 bytes
// Mangled: ??_G?$CComObject@VIntermediateProgressCB@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_IntermediateProgressCB___scalar_deleting_destructor_
          (CComObject_IntermediateProgressCB *self,uint param_1)

{
  dtor_CComObject_IntermediateProgressCB(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x20);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 1003582a   Size: 190 bytes
// Mangled: ?CreateInstance@?$CComObject@VIntermediateProgressCB@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject__CreateInstance(class
   ATL__CComObject<class IntermediateProgressCB> * *) */

long ATL__CComObject_IntermediateProgressCB__CreateInstance
               (CComObject_class_IntermediateProgressCB **param_1)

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
    puVar5 = BasePrivate__New(0x20,true);
    pCVar2 = (CAtlModule *)&g_AtlModule;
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
      *puVar5 = &GhidraVftable_vftable_for_IPhotoAcquireProgressCB2__;
      puVar5[1] = &GhidraVftable_vftable_for_IPhotoEnumProgressCB__;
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

// ==========================================================================
// ATL__CComObject_IntermediateProgressCB__QueryInterfaceGhidraQ_adjustor_4
// Address: 10035970   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VIntermediateProgressCB@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   IntermediateProgressCB>QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ATL__CComObject_IntermediateProgressCB__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_IntermediateProgressCB *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_IntermediateProgressCB__ReleaseGhidraQ_adjustor_4
// Address: 10035980   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VIntermediateProgressCB@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   IntermediateProgressCB>ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_IntermediateProgressCB__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_IntermediateProgressCB *)(in_stack_00000004 + -4));
  return uVar1;
}

