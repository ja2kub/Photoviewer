// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<DefaultPhotoAcquireProgressCB>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::AddRefGhidraQ_adjustor{8}
// Address: 180007f30   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__AddRef_adjustor_8__
          (CComObject__DefaultPhotoAcquireProgressCB *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__AddRef
                    ((CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                     &self[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::AddRefGhidraQ_adjustor{16}
// Address: 180007f40   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__AddRef_adjustor_16__
          (CComObject__DefaultPhotoAcquireProgressCB *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__AddRef
                    ((CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                     &self[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::AddRefGhidraQ_adjustor{24}
// Address: 180007f50   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__AddRef_adjustor_24__
          (CComObject__DefaultPhotoAcquireProgressCB *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard__AddRef
                    ((CComObject__PhotoPickerClientCallbackProxy_AcquisitionWizard *)
                     &self[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::~CComObject<DefaultPhotoAcquireProgressCB>
// Address: 180010b08   Size: 91 bytes
// Mangled: ??1?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classDefaultPhotoAcquireProgressCB__dtor_CComObject<class
   DefaultPhotoAcquireProgressCB>(void) __ptr64 */

void __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__dtor_CComObject__DefaultPhotoAcquireProgressCB
          (CComObject__DefaultPhotoAcquireProgressCB *self)

{
  *(undefined4 *)&self->field_0x20 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  self->field_0x8 = &_vftable__for__IPhotoProgressActionCB__;
  self->field_0x10 = &_vftable__for__IActionProgress__;
  self->field_0x18 = &_vftable__for__IPhotoEnumProgressCB__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  DefaultPhotoAcquireProgressCB__dtor_DefaultPhotoAcquireProgressCB
            ((DefaultPhotoAcquireProgressCB *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::GhidraQ_vector_deleting_destructor
// Address: 180010bf0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB___vector_deleting_destructor_
          (CComObject__DefaultPhotoAcquireProgressCB *self,uint param_1)

{
  ATL__CComObject__DefaultPhotoAcquireProgressCB__dtor_CComObject__DefaultPhotoAcquireProgressCB(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x90);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::CreateInstance
// Address: 180010df8   Size: 193 bytes
// Mangled: ?CreateInstance@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::CreateInstance(class ATL__CComObject<class
   DefaultPhotoAcquireProgressCB> * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__DefaultPhotoAcquireProgressCB__CreateInstance
          (CComObject__class_DefaultPhotoAcquireProgressCB **param_1)

{
  DefaultPhotoAcquireProgressCB *self;
  long lVar1;
  
  if (param_1 == (CComObject__class_DefaultPhotoAcquireProgressCB **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_DefaultPhotoAcquireProgressCB *)0x0;
    self = BasePrivate__New(0x90,true);
    if (self == (DefaultPhotoAcquireProgressCB *)0x0) {
      self = (DefaultPhotoAcquireProgressCB *)0x0;
    }
    else {
      DefaultPhotoAcquireProgressCB__DefaultPhotoAcquireProgressCB(self);
      *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireProgressCB2__;
      self->field_0x8 = &_vftable__for__IPhotoProgressActionCB__;
      self->field_0x10 = &_vftable__for__IActionProgress__;
      self->field_0x18 = &_vftable__for__IPhotoEnumProgressCB__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar1 = -0x7ff8fff2;
    if (self != (DefaultPhotoAcquireProgressCB *)0x0) {
      lVar1 = 0;
    }
    *param_1 = (CComObject__class_DefaultPhotoAcquireProgressCB *)self;
  }
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::QueryInterface
// Address: 1800116e0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__QueryInterface
          (CComObject__DefaultPhotoAcquireProgressCB *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h1e3219b6____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180011700   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__QueryInterface_adjustor_8__
          (CComObject__DefaultPhotoAcquireProgressCB *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__DefaultPhotoAcquireProgressCB *)&self[-1].field_0x20,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 180011710   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__QueryInterface_adjustor_16__
          (CComObject__DefaultPhotoAcquireProgressCB *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__DefaultPhotoAcquireProgressCB *)&self[-1].field_0x18,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::QueryInterfaceGhidraQ_adjustor{24}
// Address: 180011720   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__QueryInterface_adjustor_24__
          (CComObject__DefaultPhotoAcquireProgressCB *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__DefaultPhotoAcquireProgressCB *)&self[-1].field_0x10,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::Release
// Address: 180011730   Size: 109 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__Release
          (CComObject__DefaultPhotoAcquireProgressCB *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&self->field_0x20 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&self->field_0x20 - 1;
    *(ulong *)&self->field_0x20 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper__ModuleLockHelper(local_res8);
      if (self != (CComObject__DefaultPhotoAcquireProgressCB *)0x0) {
        (**(code **)(*(longlong *)self->pad_0x0 + 200))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::ReleaseGhidraQ_adjustor{8}
// Address: 1800117b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__Release_adjustor_8__
          (CComObject__DefaultPhotoAcquireProgressCB *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__DefaultPhotoAcquireProgressCB *)&self[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::ReleaseGhidraQ_adjustor{16}
// Address: 1800117c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__Release_adjustor_16__
          (CComObject__DefaultPhotoAcquireProgressCB *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__DefaultPhotoAcquireProgressCB *)&self[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<DefaultPhotoAcquireProgressCB>::ReleaseGhidraQ_adjustor{24}
// Address: 1800117d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   DefaultPhotoAcquireProgressCB>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__DefaultPhotoAcquireProgressCB__Release_adjustor_24__
          (CComObject__DefaultPhotoAcquireProgressCB *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__DefaultPhotoAcquireProgressCB *)&self[-1].field_0x10);
  return uVar1;
}

