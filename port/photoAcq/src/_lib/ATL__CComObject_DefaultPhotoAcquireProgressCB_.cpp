// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_DefaultPhotoAcquireProgressCB
#include "../../compat.h"

// ==========================================================================
// AddRef
// Address: 10018860   Size: 30 bytes
// Mangled: ?AddRef@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>AddRef(void) */

ulong ATL__CComObject_DefaultPhotoAcquireProgressCB__AddRef
                (CComObject_DefaultPhotoAcquireProgressCB *self)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&self->field_0x10 != 0x7fffffff) {
    uVar1 = *(int *)&self->field_0x10 + 1;
    *(ulong *)&self->field_0x10 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// QueryInterface
// Address: 1001f680   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_DefaultPhotoAcquireProgressCB__QueryInterface
               (CComObject_DefaultPhotoAcquireProgressCB *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 1001f6b0   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>Release(void) */

ulong ATL__CComObject_DefaultPhotoAcquireProgressCB__Release
                (CComObject_DefaultPhotoAcquireProgressCB *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x10;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x10 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_DefaultPhotoAcquireProgressCB *)0x0) {
      pcVar2 = *(code **)(*(int *)self->pad_0x0 + 100);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_DefaultPhotoAcquireProgressCB
// Address: 1001f708   Size: 74 bytes
// Mangled: ??1?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>dtor_CComObject<class DefaultPhotoAcquireProgressCB>(void) */

void __thiscall
ATL__CComObject_DefaultPhotoAcquireProgressCB__dtor_CComObject_DefaultPhotoAcquireProgressCB
          (CComObject_DefaultPhotoAcquireProgressCB *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireProgressCB2__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoProgressActionCB__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IActionProgress__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &GhidraVftable_vftable_for_IPhotoEnumProgressCB__;
  *(undefined4 *)&self->field_0x10 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  DefaultPhotoAcquireProgressCB__dtor_DefaultPhotoAcquireProgressCB
            ((DefaultPhotoAcquireProgressCB *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_DefaultPhotoAcquireProgressCB__GhidraQ_scalar_deleting_destructor
// Address: 1001f760   Size: 36 bytes
// Mangled: ??_G?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_scalar____deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_DefaultPhotoAcquireProgressCB___scalar_deleting_destructor_
          (CComObject_DefaultPhotoAcquireProgressCB *self,uint param_1)

{
  dtor_CComObject_DefaultPhotoAcquireProgressCB(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x54);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 1001f78a   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>CreateInstance(class ATL__CComObject<class
   DefaultPhotoAcquireProgressCB> * *) */

long ATL__CComObject_DefaultPhotoAcquireProgressCB__CreateInstance
               (CComObject_class_DefaultPhotoAcquireProgressCB **param_1)

{
  long lVar1;
  CComObject_DefaultPhotoAcquireProgressCB *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008df95;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *in_ECX = 0;
    lVar1 = -0x7ff8fff2;
    local_8 = 0;
    pvVar3 = (void *)0x1;
    self = BasePrivate__New(0x54,true);
    if (self == (CComObject_DefaultPhotoAcquireProgressCB *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)GhidraToULL(CComObject_DefaultPhotoAcquireProgressCB(self,pvVar3));
    }
    if (iVar2 != 0) {
      lVar1 = 0;
    }
    *in_ECX = iVar2;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// CComObject_DefaultPhotoAcquireProgressCB
// Address: 1001f82c   Size: 151 bytes
// Mangled: ??0?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class DefaultPhotoAcquireProgressCB>CComObject<class
   DefaultPhotoAcquireProgressCB>(void *) */

CComObject_DefaultPhotoAcquireProgressCB * __thiscall
ATL__CComObject_DefaultPhotoAcquireProgressCB__CComObject_DefaultPhotoAcquireProgressCB
          (CComObject_DefaultPhotoAcquireProgressCB *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined ***)(self->pad_0x0 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x8 = &_vftable_;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined2 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  Base_String_String((String *)&self->field_0x38);
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined1 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireProgressCB2__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoProgressActionCB__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IActionProgress__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &GhidraVftable_vftable_for_IPhotoEnumProgressCB__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_DefaultPhotoAcquireProgressCB__QueryInterfaceGhidraQ_adjustor_12
// Address: 1001f8d0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>QueryInterfaceGhidraQ_adjustor_12 (struct _GUID const &,void * *) */

long ATL__CComObject_DefaultPhotoAcquireProgressCB__QueryInterface_adjustor_12__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_DefaultPhotoAcquireProgressCB *)&param_1[-1].Data2,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_DefaultPhotoAcquireProgressCB__ReleaseGhidraQ_adjustor_4
// Address: 1001f8e0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_DefaultPhotoAcquireProgressCB__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_DefaultPhotoAcquireProgressCB *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_DefaultPhotoAcquireProgressCB__ReleaseGhidraQ_adjustor_8
// Address: 1001f8f0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>ReleaseGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_DefaultPhotoAcquireProgressCB__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_DefaultPhotoAcquireProgressCB *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_DefaultPhotoAcquireProgressCB__ReleaseGhidraQ_adjustor_12
// Address: 1001f900   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>ReleaseGhidraQ_adjustor_12 (void) */

ulong ATL__CComObject_DefaultPhotoAcquireProgressCB__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_DefaultPhotoAcquireProgressCB *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_DefaultPhotoAcquireProgressCB__QueryInterfaceGhidraQ_adjustor_4
// Address: 1001f910   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ATL__CComObject_DefaultPhotoAcquireProgressCB__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_DefaultPhotoAcquireProgressCB *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_DefaultPhotoAcquireProgressCB__QueryInterfaceGhidraQ_adjustor_8
// Address: 1001f920   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ATL__CComObject_DefaultPhotoAcquireProgressCB__QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_DefaultPhotoAcquireProgressCB *)param_1[-1].Data4,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

