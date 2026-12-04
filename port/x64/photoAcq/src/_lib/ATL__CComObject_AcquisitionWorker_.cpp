// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<AcquisitionWorker>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<AcquisitionWorker>::~CComObject<AcquisitionWorker>
// Address: 1800079fc   Size: 114 bytes
// Mangled: ??1?$CComObject@VAcquisitionWorker@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classAcquisitionWorker__dtor_CComObject<class
   AcquisitionWorker>(void) __ptr64 */

void __thiscall
ATL__CComObject__AcquisitionWorker__dtor_CComObject__AcquisitionWorker
          (CComObject__AcquisitionWorker *self)

{
  *(undefined4 *)&self->field_0x108 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &_vftable__for__Base__Thread__;
  self->field_0x18 =
       &
       _vftable__for__ATL__CWindowImpl__PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  self->field_0xf0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  self->field_0xf8 = &_vftable__for__IPhotoEnumProgressCB__;
  self->field_0x100 = &_vftable__for__MiscUtil__IEventClustererCallback__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  AcquisitionWorker__dtor_AcquisitionWorker((AcquisitionWorker *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<AcquisitionWorker>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{24}
// Address: 180007d70   Size: 9 bytes
// Mangled: ??_E?$CComObject@VAcquisitionWorker@@@ATL@@WBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject__classAcquisitionWorker::`vector
   deleting destructor'Gh_adjustor_24 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__AcquisitionWorker___vector_deleting_destructor__adjustor_24__
          (CComObject__AcquisitionWorker *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject__AcquisitionWorker *)&self[-1].field_0xf8,param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject<AcquisitionWorker>::GhidraQ_vector_deleting_destructor
// Address: 180007e10   Size: 52 bytes
// Mangled: ??_E?$CComObject@VAcquisitionWorker@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classAcquisitionWorker::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__AcquisitionWorker___vector_deleting_destructor_
          (CComObject__AcquisitionWorker *self,uint param_1)

{
  ATL__CComObject__AcquisitionWorker__dtor_CComObject__AcquisitionWorker(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x318);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<AcquisitionWorker>::CreateInstance
// Address: 1800086bc   Size: 210 bytes
// Mangled: ?CreateInstance@?$CComObject@VAcquisitionWorker@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__classAcquisitionWorker__CreateInstance(class
   ATL__CComObject__classAcquisitionWorker * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__AcquisitionWorker__CreateInstance(CComObject__class_AcquisitionWorker **param_1)

{
  AcquisitionWorker *self;
  long lVar1;
  
  if (param_1 == (CComObject__class_AcquisitionWorker **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_AcquisitionWorker *)0x0;
    self = BasePrivate__New(0x318,true);
    if (self == (AcquisitionWorker *)0x0) {
      self = (AcquisitionWorker *)0x0;
    }
    else {
      AcquisitionWorker__AcquisitionWorker(self);
      *(undefined ***)self->pad_0x0 = &_vftable__for__Base__Thread__;
      self->field_0x18 =
           &
           _vftable__for__ATL__CWindowImpl__PhotoPickerClientWorker_ATL_CWindow_ATL_CWinTraits_1442840576_0__
      ;
      self->field_0xf0 = &_vftable__for__IPhotoAcquireProgressCB2__;
      self->field_0xf8 = &_vftable__for__IPhotoEnumProgressCB__;
      self->field_0x100 = &_vftable__for__MiscUtil__IEventClustererCallback__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar1 = -0x7ff8fff2;
    if (self != (AcquisitionWorker *)0x0) {
      lVar1 = 0;
    }
    *param_1 = (CComObject__class_AcquisitionWorker *)self;
  }
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<AcquisitionWorker>::QueryInterface
// Address: 18000b4f0   Size: 25 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWorker@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__classAcquisitionWorker__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__AcquisitionWorker__QueryInterface
          (CComObject__AcquisitionWorker *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self[-1].pad_0x20,
                     (_ATL_INTMAP_ENTRY *)
                     &Gh_hb7f66def____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<AcquisitionWorker>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18000b510   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWorker@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   AcquisitionWorker>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__AcquisitionWorker__QueryInterface_adjustor_8__
          (CComObject__AcquisitionWorker *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__AcquisitionWorker *)&self[-1].field_0x108,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<AcquisitionWorker>::Release
// Address: 18000b880   Size: 109 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWorker@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__classAcquisitionWorker__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__AcquisitionWorker__Release(CComObject__AcquisitionWorker *self)

{
  undefined1 *puVar1;
  ulong uVar2;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&self->field_0x18 == 0x7fffffff) {
    uVar2 = 0x7ffffffe;
  }
  else {
    uVar2 = *(int *)&self->field_0x18 - 1;
    *(ulong *)&self->field_0x18 = uVar2;
    if (uVar2 == 0) {
      ModuleLockHelper__ModuleLockHelper(local_res8);
      puVar1 = self[-1].pad_0x20;
      if (puVar1 != (undefined1 *)0x0) {
        (*(code *)**(undefined8 **)puVar1)(puVar1,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject<AcquisitionWorker>::ReleaseGhidraQ_adjustor{8}
// Address: 18000b900   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWorker@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   AcquisitionWorker>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__AcquisitionWorker__Release_adjustor_8__(CComObject__AcquisitionWorker *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__AcquisitionWorker *)&self[-1].field_0x108);
  return uVar1;
}

