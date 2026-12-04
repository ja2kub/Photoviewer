// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoAcquireOptionsDialog
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 10042d40   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   PhotoAcquireOptionsDialog>QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoAcquireOptionsDialog__QueryInterface
               (CComObject_PhotoAcquireOptionsDialog *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 10042d70   Size: 83 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireOptionsDialog>Release(void) */

ulong ATL__CComObject_PhotoAcquireOptionsDialog__Release
                (CComObject_PhotoAcquireOptionsDialog *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x50;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x50 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_PhotoAcquireOptionsDialog *)0x0) {
      pcVar2 = (code *)**(undefined4 **)((int)&self->field_0x8 + 4);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// AddRef
// Address: 10042dd0   Size: 30 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireOptionsDialog>AddRef(void) */

ulong ATL__CComObject_PhotoAcquireOptionsDialog__AddRef
                (CComObject_PhotoAcquireOptionsDialog *self)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&self->field_0x50 != 0x7fffffff) {
    uVar1 = *(int *)&self->field_0x50 + 1;
    *(ulong *)&self->field_0x50 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// dtor_CComObject_PhotoAcquireOptionsDialog
// Address: 10042df4   Size: 81 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class PhotoAcquireOptionsDialog>dtor_CComObject<class
   PhotoAcquireOptionsDialog>(void) */

void __thiscall
ATL__CComObject_PhotoAcquireOptionsDialog__dtor_CComObject_PhotoAcquireOptionsDialog
          (CComObject_PhotoAcquireOptionsDialog *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireOptionsDialog__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoAcquireOptionsDeviceType__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoAcquireFlagsEx__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x30 = &_vftable_;
  *(undefined4 *)&self->field_0x50 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  PhotoAcquireOptionsDialog__dtor_PhotoAcquireOptionsDialog((PhotoAcquireOptionsDialog *)self);
  return;
}

// ==========================================================================
// CComObject_PhotoAcquireOptionsDialog
// Address: 10042e4b   Size: 77 bytes
// Mangled: ??0?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class PhotoAcquireOptionsDialog>CComObject<class
   PhotoAcquireOptionsDialog>(void *) */

CComObject_PhotoAcquireOptionsDialog * __thiscall
ATL__CComObject_PhotoAcquireOptionsDialog__CComObject_PhotoAcquireOptionsDialog
          (CComObject_PhotoAcquireOptionsDialog *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  PhotoAcquireOptionsDialog_PhotoAcquireOptionsDialog((PhotoAcquireOptionsDialog *)self);
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireOptionsDialog__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoAcquireOptionsDeviceType__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoAcquireFlagsEx__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x30 = &_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireOptionsDialog__GhidraQ_scalar_deleting_destructor
// Address: 10042e9e   Size: 39 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_scalar____deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoAcquireOptionsDialog___scalar_deleting_destructor_
          (CComObject_PhotoAcquireOptionsDialog *self,uint param_1)

{
  dtor_CComObject_PhotoAcquireOptionsDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x16c0);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireOptionsDialog__ReleaseGhidraQ_adjustor_4
// Address: 100432b0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireOptionsDialog>ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_PhotoAcquireOptionsDialog__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoAcquireOptionsDialog *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireOptionsDialog__ReleaseGhidraQ_adjustor_8
// Address: 100432c0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireOptionsDialog>ReleaseGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_PhotoAcquireOptionsDialog__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoAcquireOptionsDialog *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireOptionsDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12
// Address: 100432e0   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WM@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL__CComObject<class
   PhotoAcquireOptionsDialog>GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12 (unsigned int) */

void * __thiscall
ATL__CComObject_PhotoAcquireOptionsDialog___vector_deleting_destructor__adjustor_12__
          (CComObject_PhotoAcquireOptionsDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject_PhotoAcquireOptionsDialog *)(self[-1].pad_0x38 + 0x14),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireOptionsDialog__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_48
// Address: 100432f0   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WDA@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL__CComObject<class
   PhotoAcquireOptionsDialog>GhidraQ_vector_deleting_destructorGhidraQ_adjustor_48 (unsigned int) */

void * __thiscall
ATL__CComObject_PhotoAcquireOptionsDialog___vector_deleting_destructor__adjustor_48__
          (CComObject_PhotoAcquireOptionsDialog *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject_PhotoAcquireOptionsDialog *)(self[-1].pad_0x10 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireOptionsDialog__QueryInterfaceGhidraQ_adjustor_4
// Address: 10043300   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   PhotoAcquireOptionsDialog>QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoAcquireOptionsDialog__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoAcquireOptionsDialog *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireOptionsDialog__AddRefGhidraQ_adjustor_4
// Address: 10043310   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireOptionsDialog>AddRefGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_PhotoAcquireOptionsDialog__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_PhotoAcquireOptionsDialog *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireOptionsDialog__QueryInterfaceGhidraQ_adjustor_8
// Address: 10043330   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   PhotoAcquireOptionsDialog>QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoAcquireOptionsDialog__QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoAcquireOptionsDialog *)param_1[-1].Data4,(_GUID *)param_2
                         ,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireOptionsDialog__AddRefGhidraQ_adjustor_8
// Address: 10043340   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireOptionsDialog>AddRefGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_PhotoAcquireOptionsDialog__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_PhotoAcquireOptionsDialog *)(in_stack_00000004 + -8));
  return uVar1;
}

