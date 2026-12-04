// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoProgressDialog
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 10058ce0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoProgressDialog@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject__QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_PhotoProgressDialog__QueryInterface
               (CComObject_PhotoProgressDialog *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 10058d10   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VPhotoProgressDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject__Release(void)
    */

ulong ATL__CComObject_PhotoProgressDialog__Release(CComObject_PhotoProgressDialog *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x8;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x8 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_PhotoProgressDialog *)0x0) {
      pcVar2 = *(code **)(*(int *)self->pad_0x0 + 0x54);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_PhotoProgressDialog
// Address: 10058d68   Size: 60 bytes
// Mangled: ??1?$CComObject@VPhotoProgressDialog@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class PhotoProgressDialog>dtor_CComObject<class
   PhotoProgressDialog>(void) */

void __thiscall
ATL__CComObject_PhotoProgressDialog__dtor_CComObject_PhotoProgressDialog
          (CComObject_PhotoProgressDialog *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoProgressDialog__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoProgressDialogCancel__;
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  PhotoProgressDialog__dtor_PhotoProgressDialog((PhotoProgressDialog *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoProgressDialog__GhidraQ_scalar_deleting_destructor
// Address: 10058db0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VPhotoProgressDialog@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoProgressDialog___scalar_deleting_destructor_
          (CComObject_PhotoProgressDialog *self,uint param_1)

{
  dtor_CComObject_PhotoProgressDialog(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoProgressDialog__QueryInterfaceGhidraQ_adjustor_4
// Address: 10058de0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoProgressDialog@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   PhotoProgressDialog>QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoProgressDialog__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoProgressDialog *)(param_1[-1].Data4 + 4),(_GUID *)param_2
                         ,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoProgressDialog__ReleaseGhidraQ_adjustor_4
// Address: 10058df0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoProgressDialog@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoProgressDialog>ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_PhotoProgressDialog__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoProgressDialog *)(in_stack_00000004 + -4));
  return uVar1;
}

