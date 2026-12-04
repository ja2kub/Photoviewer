// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ShellPhotoAcquireItem
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 1005d410   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireItem@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   ShellPhotoAcquireItem>QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_ShellPhotoAcquireItem__QueryInterface
               (CComObject_ShellPhotoAcquireItem *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 1005d440   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireItem@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   ShellPhotoAcquireItem>Release(void) */

ulong ATL__CComObject_ShellPhotoAcquireItem__Release(CComObject_ShellPhotoAcquireItem *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x8;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x8 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_ShellPhotoAcquireItem *)0x0) {
      pcVar2 = *(code **)(*(int *)self->pad_0x0 + 0x30);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_ShellPhotoAcquireItem
// Address: 1005d498   Size: 60 bytes
// Mangled: ??1?$CComObject@VShellPhotoAcquireItem@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class ShellPhotoAcquireItem>dtor_CComObject<class
   ShellPhotoAcquireItem>(void) */

void __thiscall
ATL__CComObject_ShellPhotoAcquireItem__dtor_CComObject_ShellPhotoAcquireItem
          (CComObject_ShellPhotoAcquireItem *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireItem__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoAcquireItemGetThumbnailEx__;
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  ShellPhotoAcquireItem__dtor_ShellPhotoAcquireItem((ShellPhotoAcquireItem *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ShellPhotoAcquireItem__GhidraQ_vector_deleting_destructor
// Address: 1005d4e0   Size: 36 bytes
// Mangled: ??_E?$CComObject@VShellPhotoAcquireItem@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ShellPhotoAcquireItem___vector_deleting_destructor_
          (CComObject_ShellPhotoAcquireItem *self,uint param_1)

{
  dtor_CComObject_ShellPhotoAcquireItem(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x48);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 1005d50a   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellPhotoAcquireItem@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject__CreateInstance(class
   ATL__CComObject<class ShellPhotoAcquireItem> * *) */

long ATL__CComObject_ShellPhotoAcquireItem__CreateInstance
               (CComObject_class_ShellPhotoAcquireItem **param_1)

{
  long lVar1;
  CComObject_ShellPhotoAcquireItem *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10092b36;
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
    self = BasePrivate__New(0x48,true);
    if (self == (CComObject_ShellPhotoAcquireItem *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)GhidraToULL(CComObject_ShellPhotoAcquireItem(self,pvVar3));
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
// CComObject_ShellPhotoAcquireItem
// Address: 1005d610   Size: 120 bytes
// Mangled: ??0?$CComObject@VShellPhotoAcquireItem@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class ShellPhotoAcquireItem>CComObject<class
   ShellPhotoAcquireItem>(void *) */

CComObject_ShellPhotoAcquireItem * __thiscall
ATL__CComObject_ShellPhotoAcquireItem__CComObject_ShellPhotoAcquireItem
          (CComObject_ShellPhotoAcquireItem *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireItem__;
  *(undefined ***)(self->pad_0x0 + 4) = &_vftable_;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  Base_String_String((String *)&self->field_0x10);
  *(undefined4 *)&self->field_0x18 = 0xffffffff;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireItem__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoAcquireItemGetThumbnailEx__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_ShellPhotoAcquireItem__ReleaseGhidraQ_adjustor_4
// Address: 1005d690   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireItem@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   ShellPhotoAcquireItem>ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_ShellPhotoAcquireItem__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellPhotoAcquireItem *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellPhotoAcquireItem__QueryInterfaceGhidraQ_adjustor_4
// Address: 1005d6a0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireItem@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   ShellPhotoAcquireItem>QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ATL__CComObject_ShellPhotoAcquireItem__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellPhotoAcquireItem *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

