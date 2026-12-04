// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoPickerDialog
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 10049120   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject__QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_PhotoPickerDialog__QueryInterface
               (CComObject_PhotoPickerDialog *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 10049150   Size: 75 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject__Release(void)
    */

ulong ATL__CComObject_PhotoPickerDialog__Release(CComObject_PhotoPickerDialog *self)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  uVar2 = Base__SuspendDestructionForWindow_PhotoPickerDialog__InternalRelease
                    ((SuspendDestructionForWindow_PhotoPickerDialog *)(self[1].pad_0x18 + 8));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_PhotoPickerDialog *)0x0) {
      pcVar1 = (code *)**(undefined4 **)((int)&self->field_0x10 + 4);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar1)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// AddRef
// Address: 100491b0   Size: 55 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject__AddRef(void) */

ulong ATL__CComObject_PhotoPickerDialog__AddRef(CComObject_PhotoPickerDialog *self)

{
  CComObject_PhotoPickerDialog *pCVar1;
  ulong uVar2;
  
  pCVar1 = self + 1;
  if ((SuspendDestructionForWindow_PhotoPickerDialog *)(pCVar1->pad_0x18 + 8) ==
      (SuspendDestructionForWindow_PhotoPickerDialog *)0x0) {
    self = (CComObject_PhotoPickerDialog *)0x0;
  }
  uVar2 = 0x7fffffff;
  if (*(int *)(self[1].pad_0x18 + 4) != 0x7fffffff) {
    uVar2 = *(int *)(self[1].pad_0x18 + 4) + 1;
    *(ulong *)(self[1].pad_0x18 + 4) = uVar2;
    if (uVar2 == 1) {
      uVar2 = Base__SuspendDestructionForWindow_PhotoPickerDialog__EnsureReferenceCountIncremented
                        ((SuspendDestructionForWindow_PhotoPickerDialog *)(pCVar1->pad_0x18 + 8),1)
      ;
    }
  }
  return uVar2;
}

// ==========================================================================
// dtor_CComObject_PhotoPickerDialog
// Address: 100491ed   Size: 95 bytes
// Mangled: ??1?$CComObject@VPhotoPickerDialog@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class PhotoPickerDialog>dtor_CComObject<class
   PhotoPickerDialog>(void) */

void __thiscall
ATL__CComObject_PhotoPickerDialog__dtor_CComObject_PhotoPickerDialog
          (CComObject_PhotoPickerDialog *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoPickerDialog__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoPickerDialogAbortCallback__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoPickerDialogEnumerationCallback__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x10 = &GhidraVftable_vftable_for_IPhotoPickerDialogCopyCallback__;
  *(undefined ***)((int)&self->field_0x10 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x38 = &_vftable_;
  *(undefined4 *)(self[1].pad_0x18 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  PhotoPickerDialog__dtor_PhotoPickerDialog((PhotoPickerDialog *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__GhidraQ_vector_deleting_destructor
// Address: 100493f0   Size: 39 bytes
// Mangled: ??_E?$CComObject@VPhotoPickerDialog@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoPickerDialog___vector_deleting_destructor_
          (CComObject_PhotoPickerDialog *self,uint param_1)

{
  dtor_CComObject_PhotoPickerDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1dc8);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 1004949c   Size: 139 bytes
// Mangled: ?CreateInstance@?$CComObject@VPhotoPickerDialog@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject__CreateInstance(class
   ATL__CComObject<class PhotoPickerDialog> * *) */

long ATL__CComObject_PhotoPickerDialog__CreateInstance
               (CComObject_class_PhotoPickerDialog **param_1)

{
  long lVar1;
  CComObject_PhotoPickerDialog *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090c8a;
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
    self = BasePrivate__New(0x1dc8,true);
    if (self == (CComObject_PhotoPickerDialog *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)GhidraToULL(CComObject_PhotoPickerDialog(self,pvVar3));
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
// CComObject_PhotoPickerDialog
// Address: 100495f5   Size: 91 bytes
// Mangled: ??0?$CComObject@VPhotoPickerDialog@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class PhotoPickerDialog>CComObject<class
   PhotoPickerDialog>(void *) */

CComObject_PhotoPickerDialog * __thiscall
ATL__CComObject_PhotoPickerDialog__CComObject_PhotoPickerDialog
          (CComObject_PhotoPickerDialog *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  PhotoPickerDialog_PhotoPickerDialog((PhotoPickerDialog *)self);
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoPickerDialog__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoPickerDialogAbortCallback__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoPickerDialogEnumerationCallback__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x10 = &GhidraVftable_vftable_for_IPhotoPickerDialogCopyCallback__;
  *(undefined ***)((int)&self->field_0x10 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x38 = &_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__ReleaseGhidraQ_adjustor_8
// Address: 10049760   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerDialog>ReleaseGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_PhotoPickerDialog__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoPickerDialog *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__AddRefGhidraQ_adjustor_4
// Address: 10049780   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerDialog>AddRefGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_PhotoPickerDialog__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_PhotoPickerDialog *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__ReleaseGhidraQ_adjustor_12
// Address: 10049790   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerDialog>ReleaseGhidraQ_adjustor_12 (void) */

ulong ATL__CComObject_PhotoPickerDialog__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoPickerDialog *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__AddRefGhidraQ_adjustor_8
// Address: 100497a0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerDialog>AddRefGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_PhotoPickerDialog__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_PhotoPickerDialog *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__ReleaseGhidraQ_adjustor_16
// Address: 100497b0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerDialog>ReleaseGhidraQ_adjustor_16 (void) */

ulong ATL__CComObject_PhotoPickerDialog__Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoPickerDialog *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_20
// Address: 100497c0   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoPickerDialog@@@ATL@@WBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL__CComObject<class PhotoPickerDialog>GhidraQ_vector____deleting_destructorGhidraQ_adjustor_20 (unsigned int) */

void * __thiscall
ATL__CComObject_PhotoPickerDialog___vector_deleting_destructor__adjustor_20__
          (CComObject_PhotoPickerDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject_PhotoPickerDialog *)(self[-1].pad_0x18 + 0x14),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__QueryInterfaceGhidraQ_adjustor_4
// Address: 100497d0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   PhotoPickerDialog>QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoPickerDialog__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoPickerDialog *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__AddRefGhidraQ_adjustor_12
// Address: 100497e0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerDialog>AddRefGhidraQ_adjustor_12 (void) */

ulong ATL__CComObject_PhotoPickerDialog__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_PhotoPickerDialog *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__QueryInterfaceGhidraQ_adjustor_8
// Address: 100497f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   PhotoPickerDialog>QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoPickerDialog__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoPickerDialog *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_56
// Address: 10049800   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoPickerDialog@@@ATL@@WDI@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL__CComObject<class PhotoPickerDialog>GhidraQ_vector____deleting_destructorGhidraQ_adjustor_56 (unsigned int) */

void * __thiscall
ATL__CComObject_PhotoPickerDialog___vector_deleting_destructor__adjustor_56__
          (CComObject_PhotoPickerDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject_PhotoPickerDialog *)&self[-1].field_0x8,param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__AddRefGhidraQ_adjustor_16
// Address: 10049810   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerDialog>AddRefGhidraQ_adjustor_16 (void) */

ulong ATL__CComObject_PhotoPickerDialog__AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_PhotoPickerDialog *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__QueryInterfaceGhidraQ_adjustor_12
// Address: 10049820   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   PhotoPickerDialog>QueryInterfaceGhidraQ_adjustor_12 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoPickerDialog__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoPickerDialog *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__QueryInterfaceGhidraQ_adjustor_16
// Address: 10049830   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   PhotoPickerDialog>QueryInterfaceGhidraQ_adjustor_16 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoPickerDialog__QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoPickerDialog *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerDialog__ReleaseGhidraQ_adjustor_4
// Address: 10049840   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerDialog>ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_PhotoPickerDialog__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoPickerDialog *)(in_stack_00000004 + -4));
  return uVar1;
}

