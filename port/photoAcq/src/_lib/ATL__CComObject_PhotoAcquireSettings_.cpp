// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoAcquireSettings
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_PhotoAcquireSettings__AddRefGhidraQ_adjustor_4
// Address: 10035960   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireSettings@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireSettings>AddRefGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_PhotoAcquireSettings__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_IntermediateProgressCB__AddRef
                    ((CComObject_IntermediateProgressCB *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// QueryInterface
// Address: 10043be0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireSettings@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject__QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_PhotoAcquireSettings__QueryInterface
               (CComObject_PhotoAcquireSettings *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 10043c10   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireSettings@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireSettings>Release(void) */

ulong ATL__CComObject_PhotoAcquireSettings__Release(CComObject_PhotoAcquireSettings *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x8;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x8 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_PhotoAcquireSettings *)0x0) {
      pcVar2 = *(code **)(*(int *)self->pad_0x0 + 0x4c);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_PhotoAcquireSettings
// Address: 10043c68   Size: 60 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireSettings@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class PhotoAcquireSettings>dtor_CComObject<class
   PhotoAcquireSettings>(void) */

void __thiscall
ATL__CComObject_PhotoAcquireSettings__dtor_CComObject_PhotoAcquireSettings
          (CComObject_PhotoAcquireSettings *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireSettings2__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoAcquireSettingsEx__;
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  PhotoAcquireSettings__dtor_PhotoAcquireSettings((PhotoAcquireSettings *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireSettings__GhidraQ_vector_deleting_destructor
// Address: 10043cb0   Size: 39 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireSettings@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoAcquireSettings___vector_deleting_destructor_
          (CComObject_PhotoAcquireSettings *self,uint param_1)

{
  dtor_CComObject_PhotoAcquireSettings(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x484);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 10043cdd   Size: 139 bytes
// Mangled: ?CreateInstance@?$CComObject@VPhotoAcquireSettings@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject__CreateInstance(class
   ATL__CComObject<class PhotoAcquireSettings> * *) */

long ATL__CComObject_PhotoAcquireSettings__CreateInstance
               (CComObject_class_PhotoAcquireSettings **param_1)

{
  long lVar1;
  CComObject_PhotoAcquireSettings *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090575;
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
    self = BasePrivate__New(0x484,true);
    if (self == (CComObject_PhotoAcquireSettings *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)GhidraToULL(CComObject_PhotoAcquireSettings(self,pvVar3));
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
// CComObject_PhotoAcquireSettings
// Address: 10043d82   Size: 94 bytes
// Mangled: ??0?$CComObject@VPhotoAcquireSettings@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class PhotoAcquireSettings>CComObject<class
   PhotoAcquireSettings>(void *) */

CComObject_PhotoAcquireSettings * __thiscall
ATL__CComObject_PhotoAcquireSettings__CComObject_PhotoAcquireSettings
          (CComObject_PhotoAcquireSettings *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireSettings2__;
  *(undefined ***)(self->pad_0x0 + 4) = &_vftable_;
  TransferSettings_TransferSettings((TransferSettings *)((int)&self->field_0x8 + 4));
  Base_String_String((String *)&self->field_0x478);
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined4 *)&self->field_0x480 = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireSettings2__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoAcquireSettingsEx__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireSettings__QueryInterfaceGhidraQ_adjustor_4
// Address: 10043df0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireSettings@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   PhotoAcquireSettings>QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoAcquireSettings__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoAcquireSettings *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoAcquireSettings__ReleaseGhidraQ_adjustor_4
// Address: 10043e00   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireSettings@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoAcquireSettings>ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_PhotoAcquireSettings__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoAcquireSettings *)(in_stack_00000004 + -4));
  return uVar1;
}

