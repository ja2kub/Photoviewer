// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoAcquireInternal
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_PhotoAcquireInternal__AddRefGhidraQ_adjustor_4
// Address: 1001aa10   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireInternal@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireInternal>AddRefGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_PhotoAcquireInternal__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_DefaultPhotoAcquireProgressCB__AddRef
                    ((CComObject_DefaultPhotoAcquireProgressCB *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireInternal__AddRefGhidraQ_adjustor_12
// Address: 1001aa80   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireInternal@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireInternal>AddRefGhidraQ_adjustor_12 (void) */

ulong ATL__CComObject_PhotoAcquireInternal__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_DefaultPhotoAcquireProgressCB__AddRef
                    ((CComObject_DefaultPhotoAcquireProgressCB *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// QueryInterface
// Address: 1003e9d0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject__QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_PhotoAcquireInternal__QueryInterface
               (CComObject_PhotoAcquireInternal *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 1003ea00   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireInternal>Release(void) */

ulong ATL__CComObject_PhotoAcquireInternal__Release(CComObject_PhotoAcquireInternal *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x10;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x10 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_PhotoAcquireInternal *)0x0) {
      pcVar2 = *(code **)(*(int *)self->pad_0x0 + 0x18);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_PhotoAcquireInternal
// Address: 1003ea58   Size: 74 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireInternal@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class PhotoAcquireInternal>dtor_CComObject<class
   PhotoAcquireInternal>(void) */

void __thiscall
ATL__CComObject_PhotoAcquireInternal__dtor_CComObject_PhotoAcquireInternal
          (CComObject_PhotoAcquireInternal *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquire__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoProgressDialogCancelCB__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoAcquireFlagsEx__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &GhidraVftable_vftable_for_IPhotoAcquirePrecache__;
  *(undefined4 *)&self->field_0x10 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  PhotoAcquireInternal__dtor_PhotoAcquireInternal((PhotoAcquireInternal *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireInternal__GhidraQ_vector_deleting_destructor
// Address: 1003ebe0   Size: 36 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireInternal@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoAcquireInternal___vector_deleting_destructor_
          (CComObject_PhotoAcquireInternal *self,uint param_1)

{
  dtor_CComObject_PhotoAcquireInternal(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x6c);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 1003edad   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@VPhotoAcquireInternal@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject__CreateInstance(class
   ATL__CComObject<class PhotoAcquireInternal> * *) */

long ATL__CComObject_PhotoAcquireInternal__CreateInstance
               (CComObject_class_PhotoAcquireInternal **param_1)

{
  long lVar1;
  CComObject_PhotoAcquireInternal *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008ff4f;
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
    self = BasePrivate__New(0x6c,true);
    if (self == (CComObject_PhotoAcquireInternal *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)GhidraToULL(CComObject_PhotoAcquireInternal(self,pvVar3));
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
// CComObject_PhotoAcquireInternal
// Address: 1003f009   Size: 138 bytes
// Mangled: ??0?$CComObject@VPhotoAcquireInternal@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class PhotoAcquireInternal>CComObject<class
   PhotoAcquireInternal>(void *) */

CComObject_PhotoAcquireInternal * __thiscall
ATL__CComObject_PhotoAcquireInternal__CComObject_PhotoAcquireInternal
          (CComObject_PhotoAcquireInternal *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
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
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 1;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquire__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoProgressDialogCancelCB__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoAcquireFlagsEx__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &GhidraVftable_vftable_for_IPhotoAcquirePrecache__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireInternal__QueryInterfaceGhidraQ_adjustor_4
// Address: 1003f3e0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   PhotoAcquireInternal>QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoAcquireInternal__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoAcquireInternal *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireInternal__ReleaseGhidraQ_adjustor_4
// Address: 1003f3f0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireInternal>ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_PhotoAcquireInternal__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoAcquireInternal *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireInternal__QueryInterfaceGhidraQ_adjustor_8
// Address: 1003f400   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   PhotoAcquireInternal>QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoAcquireInternal__QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoAcquireInternal *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireInternal__ReleaseGhidraQ_adjustor_8
// Address: 1003f410   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireInternal>ReleaseGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_PhotoAcquireInternal__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoAcquireInternal *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireInternal__QueryInterfaceGhidraQ_adjustor_12
// Address: 1003f420   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   PhotoAcquireInternal>QueryInterfaceGhidraQ_adjustor_12 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoAcquireInternal__QueryInterface_adjustor_12__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoAcquireInternal *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireInternal__ReleaseGhidraQ_adjustor_12
// Address: 1003f430   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireInternal>ReleaseGhidraQ_adjustor_12 (void) */

ulong ATL__CComObject_PhotoAcquireInternal__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoAcquireInternal *)(in_stack_00000004 + -0xc));
  return uVar1;
}

