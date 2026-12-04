// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoAcquireSettings>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<PhotoAcquireSettings>::~CComObject<PhotoAcquireSettings>
// Address: 180039f78   Size: 69 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireSettings@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classPhotoAcquireSettings__dtor_CComObject<class
   PhotoAcquireSettings>(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoAcquireSettings__dtor_CComObject__PhotoAcquireSettings
          (CComObject__PhotoAcquireSettings *self)

{
  *(undefined4 *)&self->field_0x10 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireSettings2__;
  self->field_0x8 = &_vftable__for__IPhotoAcquireSettingsEx__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoAcquireSettings__dtor_PhotoAcquireSettings((PhotoAcquireSettings *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireSettings>::GhidraQ_scalar_deleting_destructor
// Address: 18003a010   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquireSettings@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classPhotoAcquireSettings::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoAcquireSettings___scalar_deleting_destructor_
          (CComObject__PhotoAcquireSettings *self,uint param_1)

{
  ATL__CComObject__PhotoAcquireSettings__dtor_CComObject__PhotoAcquireSettings(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x4b8);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireSettings>::CreateInstance
// Address: 18003a08c   Size: 228 bytes
// Mangled: ?CreateInstance@?$CComObject@VPhotoAcquireSettings@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__classPhotoAcquireSettings__CreateInstance(class
   ATL__CComObject__classPhotoAcquireSettings * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__PhotoAcquireSettings__CreateInstance
          (CComObject__class_PhotoAcquireSettings **param_1)

{
  CComObject__class_PhotoAcquireSettings *pCVar1;
  CAtlStringMgr *pCVar2;
  long lVar3;
  
  if (param_1 == (CComObject__class_PhotoAcquireSettings **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_PhotoAcquireSettings *)0x0;
    pCVar1 = BasePrivate__New(0x4b8,true);
    if (pCVar1 == (CComObject__class_PhotoAcquireSettings *)0x0) {
      pCVar1 = (CComObject__class_PhotoAcquireSettings *)0x0;
    }
    else {
      *(undefined4 *)(pCVar1 + 0x10) = 0;
      *(undefined ***)pCVar1 = &PhotoAcquireSettings___vftable__for__IPhotoAcquireSettings2__;
      *(undefined ***)(pCVar1 + 8) = &PhotoAcquireSettings___vftable__for__IPhotoAcquireSettingsEx__
      ;
      TransferSettings__TransferSettings((TransferSettings *)(pCVar1 + 0x18));
      pCVar2 = Base__String__GetBaseStringManager();
      CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                ((CSimpleStringT__unsigned_short_0 *)(pCVar1 + 0x4a8),(IAtlStringMgr *)pCVar2);
      *(undefined4 *)(pCVar1 + 0x4b4) = 0;
      *(undefined ***)pCVar1 = &_vftable__for__IPhotoAcquireSettings2__;
      *(undefined ***)(pCVar1 + 8) = &_vftable__for__IPhotoAcquireSettingsEx__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar3 = -0x7ff8fff2;
    if (pCVar1 != (CComObject__class_PhotoAcquireSettings *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar3;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireSettings>::QueryInterface
// Address: 18003a460   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireSettings@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__classPhotoAcquireSettings__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquireSettings__QueryInterface
          (CComObject__PhotoAcquireSettings *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hae0129f9____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireSettings>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18003a480   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireSettings@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoAcquireSettings>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquireSettings__QueryInterface_adjustor_8__
          (CComObject__PhotoAcquireSettings *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoAcquireSettings *)&self[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireSettings>::Release
// Address: 18003a490   Size: 109 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireSettings@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__classPhotoAcquireSettings__Release(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireSettings__Release(CComObject__PhotoAcquireSettings *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&self->field_0x10 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&self->field_0x10 - 1;
    *(ulong *)&self->field_0x10 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper__ModuleLockHelper(local_res8);
      if (self != (CComObject__PhotoAcquireSettings *)0x0) {
        (**(code **)(*(longlong *)self->pad_0x0 + 0x98))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireSettings>::ReleaseGhidraQ_adjustor{8}
// Address: 18003a510   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireSettings@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireSettings>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireSettings__Release_adjustor_8__(CComObject__PhotoAcquireSettings *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoAcquireSettings *)&self[-1].field_0x10);
  return uVar1;
}

