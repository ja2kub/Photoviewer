// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 100187d0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__QueryInterface
               (CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *self,_GUID *param_2,
               void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 10018800   Size: 85 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >Release(void) */

ulong ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release
                (CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x10;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x10 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)0x0) {
      pcVar2 = *(code **)(*(int *)self->pad_0x0 + 0x98);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
// Address: 10018884   Size: 64 bytes
// Mangled: ??1?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >dtor_CComObject<class PhotoPickerClientCallbackProxy<class AcquisitionWizard>
   >(void) */

void __thiscall__ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__dtor_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard(CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoPickerClientCallback__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoPickerClientSelectionCallback__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoPickerClientEventCallback__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  *(undefined4 *)&self->field_0x10 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__GhidraQ_scalar_deleting_destructor
// Address: 10019b80   Size: 36 bytes
// Mangled: ??_G?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard___scalar_deleting_destructor_
          (CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *self,uint param_1)

{
  dtor_CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard
// Address: 10019baa   Size: 73 bytes
// Mangled: ??0?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class PhotoPickerClientCallbackProxy<class AcquisitionWizard>
   >CComObject<class PhotoPickerClientCallbackProxy<class AcquisitionWizard> >(void *) */

CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard * __thiscall__ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard(CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoPickerClientCallback__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IPhotoPickerClientSelectionCallback__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoPickerClientEventCallback__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__QueryInterfaceGhidraQ_adjustor_4
// Address: 1001a980   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__QueryInterfaceGhidraQ_adjustor_8
// Address: 1001a9b0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                         param_1[-1].Data4,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__QueryInterfaceGhidraQ_adjustor_12
// Address: 1001aa00   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >QueryInterfaceGhidraQ_adjustor_12 (struct _GUID const &,void * *) */

long ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                         &param_1[-1].Data2,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__ReleaseGhidraQ_adjustor_4
// Address: 1001aa30   Size: 10 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release_adjustor_4__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__AddRefGhidraQ_adjustor_8
// Address: 1001aa40   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >AddRefGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_DefaultPhotoAcquireProgressCB__AddRef
                    ((CComObject_DefaultPhotoAcquireProgressCB *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__ReleaseGhidraQ_adjustor_8
// Address: 1001aa60   Size: 10 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >ReleaseGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release_adjustor_8__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                  (in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__ReleaseGhidraQ_adjustor_12
// Address: 1001aaa0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >ReleaseGhidraQ_adjustor_12 (void) */

ulong ATL__CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard__Release_adjustor_12__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                  (in_stack_00000004 + -0xc));
  return uVar1;
}

