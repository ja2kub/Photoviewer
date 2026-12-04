// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_AcquisitionWorker
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 1001a0e0   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWorker@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject__QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_AcquisitionWorker__QueryInterface
               (CComObject_AcquisitionWorker *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 1001a110   Size: 84 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWorker@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject__Release(void)
    */

ulong ATL__CComObject_AcquisitionWorker__Release(CComObject_AcquisitionWorker *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_EBX;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)(self->pad_0x0 + 0xc);
  if ((iVar1 != 0x7fffffff) && (*(int *)(self->pad_0x0 + 0xc) = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if ((undefined4 *)(self[-1].pad_0x0 + 0x10) != (undefined4 *)0x0) {
      pcVar2 = (code *)**(undefined4 **)(self[-1].pad_0x0 + 0x10);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_EBX);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// AddRef
// Address: 1001a170   Size: 30 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWorker@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject__AddRef(void) */

ulong ATL__CComObject_AcquisitionWorker__AddRef(CComObject_AcquisitionWorker *self)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)(self->pad_0x0 + 0xc) != 0x7fffffff) {
    uVar1 = *(int *)(self->pad_0x0 + 0xc) + 1;
    *(ulong *)(self->pad_0x0 + 0xc) = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// dtor_CComObject_AcquisitionWorker
// Address: 1001a194   Size: 93 bytes
// Mangled: ??1?$CComObject@VAcquisitionWorker@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class AcquisitionWorker>dtor_CComObject<class
   AcquisitionWorker>(void) */

void __thiscall
ATL__CComObject_AcquisitionWorker__dtor_CComObject_AcquisitionWorker
          (CComObject_AcquisitionWorker *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_Base__Thread__;
  *(undefined ***)(self->pad_0x0 + 0xc) =
       &
       GhidraVftable_vftable_for_ATL__CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  *(undefined ***)&self->field_0x80 = &GhidraVftable_vftable_for_IPhotoAcquireProgressCB2__;
  *(undefined ***)((int)&self->field_0x80 + 4) = &GhidraVftable_vftable_for_IPhotoEnumProgressCB__;
  *(undefined ***)&self->field_0x88 = &_vftable_;
  *(undefined4 *)((int)&self->field_0x88 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  AcquisitionWorker__dtor_AcquisitionWorker((AcquisitionWorker *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWorker__GhidraQ_scalar_deleting_destructor
// Address: 1001a2e0   Size: 39 bytes
// Mangled: ??_G?$CComObject@VAcquisitionWorker@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_AcquisitionWorker___scalar_deleting_destructor_
          (CComObject_AcquisitionWorker *self,uint param_1)

{
  dtor_CComObject_AcquisitionWorker(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1d0);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 1001a30d   Size: 146 bytes
// Mangled: ?CreateInstance@?$CComObject@VAcquisitionWorker@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject__CreateInstance(class
   ATL__CComObject<class AcquisitionWorker> * *) */

long ATL__CComObject_AcquisitionWorker__CreateInstance
               (CComObject_class_AcquisitionWorker **param_1)

{
  long lVar1;
  CComObject_AcquisitionWorker *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d751;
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
    self = BasePrivate__New(0x1d0,true);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    if (self == (CComObject_AcquisitionWorker *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)GhidraToULL(CComObject_AcquisitionWorker(self,pvVar3));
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
// CComObject_AcquisitionWorker
// Address: 1001a501   Size: 94 bytes
// Mangled: ??0?$CComObject@VAcquisitionWorker@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class AcquisitionWorker>CComObject<class
   AcquisitionWorker>(void *) */

CComObject_AcquisitionWorker * __thiscall
ATL__CComObject_AcquisitionWorker__CComObject_AcquisitionWorker
          (CComObject_AcquisitionWorker *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  AcquisitionWorker_AcquisitionWorker((AcquisitionWorker *)self);
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_Base__Thread__;
  *(undefined ***)(self->pad_0x0 + 0xc) =
       &
       GhidraVftable_vftable_for_ATL__CWindowImpl_PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  *(undefined ***)&self->field_0x80 = &GhidraVftable_vftable_for_IPhotoAcquireProgressCB2__;
  *(undefined ***)((int)&self->field_0x80 + 4) = &GhidraVftable_vftable_for_IPhotoEnumProgressCB__;
  *(undefined ***)&self->field_0x88 = &_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWorker__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12
// Address: 1001a920   Size: 8 bytes
// Mangled: ??_E?$CComObject@VAcquisitionWorker@@@ATL@@WM@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL__CComObject<class AcquisitionWorker>GhidraQ_vector____deleting_destructorGhidraQ_adjustor_12 (unsigned int) */

void * __thiscall
ATL__CComObject_AcquisitionWorker___vector_deleting_destructor__adjustor_12__
          (CComObject_AcquisitionWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject_AcquisitionWorker *)((int)&self[-1].field_0x80 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWorker__QueryInterfaceGhidraQ_adjustor_4
// Address: 1001a950   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWorker@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   AcquisitionWorker>QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ATL__CComObject_AcquisitionWorker__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_AcquisitionWorker *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWorker__ReleaseGhidraQ_adjustor_4
// Address: 1001aa70   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWorker@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   AcquisitionWorker>ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_AcquisitionWorker__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_AcquisitionWorker *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_AcquisitionWorker__AddRefGhidraQ_adjustor_4
// Address: 1001aab0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWorker@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   AcquisitionWorker>AddRefGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_AcquisitionWorker__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_AcquisitionWorker *)(in_stack_00000004 + -4));
  return uVar1;
}

