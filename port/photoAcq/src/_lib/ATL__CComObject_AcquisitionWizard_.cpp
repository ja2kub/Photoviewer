// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_AcquisitionWizard
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 10018600   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject__QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_AcquisitionWizard__QueryInterface
               (CComObject_AcquisitionWizard *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 10018630   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject__Release(void)
    */

ulong ATL__CComObject_AcquisitionWizard__Release(CComObject_AcquisitionWizard *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x18;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x18 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_AcquisitionWizard *)0x0) {
      pcVar2 = *(code **)(*(int *)self->pad_0x0 + 0x14);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_AcquisitionWizard
// Address: 100186b4   Size: 88 bytes
// Mangled: ??1?$CComObject@VAcquisitionWizard@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class AcquisitionWizard>dtor_CComObject<class
   AcquisitionWizard>(void) */

void __thiscall
ATL__CComObject_AcquisitionWizard__dtor_CComObject_AcquisitionWizard
          (CComObject_AcquisitionWizard *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquisitionWizard__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoPickerClientWorkerCallback__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoPickerClientCallback__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x10 = &GhidraVftable_vftable_for_IPhotoPickerClientEventCallback__;
  *(undefined ***)((int)&self->field_0x10 + 4) = &_vftable_;
  *(undefined4 *)&self->field_0x18 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  AcquisitionWizard__dtor_AcquisitionWizard((AcquisitionWizard *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__GhidraQ_scalar_deleting_destructor
// Address: 10019b50   Size: 36 bytes
// Mangled: ??_G?$CComObject@VAcquisitionWizard@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_AcquisitionWizard___scalar_deleting_destructor_
          (CComObject_AcquisitionWizard *self,uint param_1)

{
  dtor_CComObject_AcquisitionWizard(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x48);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 10019dfd   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@VAcquisitionWizard@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject__CreateInstance(class
   ATL__CComObject<class AcquisitionWizard> * *) */

long ATL__CComObject_AcquisitionWizard__CreateInstance
               (CComObject_class_AcquisitionWizard **param_1)

{
  long lVar1;
  CComObject_AcquisitionWizard *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d6e9;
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
    if (self == (CComObject_AcquisitionWizard *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)GhidraToULL(CComObject_AcquisitionWizard(self,pvVar3));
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
// CComObject_AcquisitionWizard
// Address: 1001a1f7   Size: 115 bytes
// Mangled: ??0?$CComObject@VAcquisitionWizard@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class AcquisitionWizard>CComObject<class
   AcquisitionWizard>(void *) */

CComObject_AcquisitionWizard * __thiscall
ATL__CComObject_AcquisitionWizard__CComObject_AcquisitionWizard
          (CComObject_AcquisitionWizard *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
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
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquisitionWizard__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoPickerClientWorkerCallback__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoPickerClientCallback__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined ***)&self->field_0x10 = &GhidraVftable_vftable_for_IPhotoPickerClientEventCallback__;
  *(undefined ***)((int)&self->field_0x10 + 4) = &_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__AddRefGhidraQ_adjustor_8
// Address: 1001a930   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   AcquisitionWizard>AddRefGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_AcquisitionWizard__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__AddRef((CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
                    *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__ReleaseGhidraQ_adjustor_8
// Address: 1001a940   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   AcquisitionWizard>ReleaseGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_AcquisitionWizard__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_AcquisitionWizard *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__AddRefGhidraQ_adjustor_12
// Address: 1001a960   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   AcquisitionWizard>AddRefGhidraQ_adjustor_12 (void) */

ulong ATL__CComObject_AcquisitionWizard__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__AddRef((CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
                    *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__ReleaseGhidraQ_adjustor_12
// Address: 1001a970   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   AcquisitionWizard>ReleaseGhidraQ_adjustor_12 (void) */

ulong ATL__CComObject_AcquisitionWizard__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_AcquisitionWizard *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__AddRefGhidraQ_adjustor_16
// Address: 1001a990   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   AcquisitionWizard>AddRefGhidraQ_adjustor_16 (void) */

ulong ATL__CComObject_AcquisitionWizard__AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__AddRef((CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
                    *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__ReleaseGhidraQ_adjustor_16
// Address: 1001a9a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   AcquisitionWizard>ReleaseGhidraQ_adjustor_16 (void) */

ulong ATL__CComObject_AcquisitionWizard__Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_AcquisitionWizard *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__AddRefGhidraQ_adjustor_20
// Address: 1001a9c0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   AcquisitionWizard>AddRefGhidraQ_adjustor_20 (void) */

ulong ATL__CComObject_AcquisitionWizard__AddRef_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__AddRef((CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
                    *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__QueryInterfaceGhidraQ_adjustor_8
// Address: 1001a9e0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   AcquisitionWizard>QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ATL__CComObject_AcquisitionWizard__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_AcquisitionWizard *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__ReleaseGhidraQ_adjustor_20
// Address: 1001a9f0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   AcquisitionWizard>ReleaseGhidraQ_adjustor_20 (void) */

ulong ATL__CComObject_AcquisitionWizard__Release_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_AcquisitionWizard *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__QueryInterfaceGhidraQ_adjustor_12
// Address: 1001aa20   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   AcquisitionWizard>QueryInterfaceGhidraQ_adjustor_12 (struct _GUID const &,void * *) */

long ATL__CComObject_AcquisitionWizard__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_AcquisitionWizard *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__QueryInterfaceGhidraQ_adjustor_16
// Address: 1001aa50   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   AcquisitionWizard>QueryInterfaceGhidraQ_adjustor_16 (struct _GUID const &,void * *) */

long ATL__CComObject_AcquisitionWizard__QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_AcquisitionWizard *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWizard__QueryInterfaceGhidraQ_adjustor_20
// Address: 1001aa90   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   AcquisitionWizard>QueryInterfaceGhidraQ_adjustor_20 (struct _GUID const &,void * *) */

long ATL__CComObject_AcquisitionWizard__QueryInterface_adjustor_20__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_AcquisitionWizard *)(param_1[-2].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

