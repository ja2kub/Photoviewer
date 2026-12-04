// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<PhotoAcquireInternal>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::CComObject<PhotoAcquireInternal>
// Address: 18002ec48   Size: 192 bytes
// Mangled: ??0?$CComObject@VPhotoAcquireInternal@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__classPhotoAcquireInternal__CComObject<class
   PhotoAcquireInternal>(void * __ptr64) __ptr64 */

CComObject__PhotoAcquireInternal * __thiscall
ATL__CComObject__PhotoAcquireInternal__CComObject__PhotoAcquireInternal
          (CComObject__PhotoAcquireInternal *self,void *param_1)

{
  *(undefined4 *)&self->field_0x20 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0xa0 = 0;
  *(undefined4 *)&self->field_0xa8 = 0;
  self->field_0xb0 = 0;
  self->field_0xb8 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquire__;
  self->field_0x8 = &_vftable__for__IPhotoProgressDialogCancelCB__;
  self->field_0x10 = &_vftable__for__IPhotoAcquireFlagsEx__;
  self->field_0x18 = &_vftable__for__IPhotoAcquirePrecache__;
  self->field_0xc0 = 1;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
  return self;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::~CComObject<PhotoAcquireInternal>
// Address: 18002eec4   Size: 91 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireInternal@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classPhotoAcquireInternal__dtor_CComObject<class
   PhotoAcquireInternal>(void) __ptr64 */

void __thiscall
ATL__CComObject__PhotoAcquireInternal__dtor_CComObject__PhotoAcquireInternal
          (CComObject__PhotoAcquireInternal *self)

{
  *(undefined4 *)&self->field_0x20 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquire__;
  self->field_0x8 = &_vftable__for__IPhotoProgressDialogCancelCB__;
  self->field_0x10 = &_vftable__for__IPhotoAcquireFlagsEx__;
  self->field_0x18 = &_vftable__for__IPhotoAcquirePrecache__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoAcquireInternal__dtor_PhotoAcquireInternal((PhotoAcquireInternal *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::GhidraQ_scalar_deleting_destructor
// Address: 18002f170   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquireInternal@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classPhotoAcquireInternal::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__PhotoAcquireInternal___scalar_deleting_destructor_
          (CComObject__PhotoAcquireInternal *self,uint param_1)

{
  ATL__CComObject__PhotoAcquireInternal__dtor_CComObject__PhotoAcquireInternal(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,200);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::CreateInstance
// Address: 180030124   Size: 109 bytes
// Mangled: ?CreateInstance@?$CComObject@VPhotoAcquireInternal@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* public: static long __cdecl ATL__CComObject__classPhotoAcquireInternal__CreateInstance(class
   ATL__CComObject__classPhotoAcquireInternal * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__PhotoAcquireInternal__CreateInstance
          (CComObject__class_PhotoAcquireInternal **param_1)

{
  CComObject__PhotoAcquireInternal *self;
  CComObject__class_PhotoAcquireInternal *extraout_RAX;
  CComObject__class_PhotoAcquireInternal *pCVar1;
  undefined1 uVar2;
  undefined7 in_register_00000011;
  long lVar3;
  
  if (param_1 == (CComObject__class_PhotoAcquireInternal **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_PhotoAcquireInternal *)0x0;
    uVar2 = 1;
    self = BasePrivate__New(200,true);
    if (self == (CComObject__PhotoAcquireInternal *)0x0) {
      pCVar1 = (CComObject__class_PhotoAcquireInternal *)0x0;
    }
    else {
      CComObject__PhotoAcquireInternal__CComObject__PhotoAcquireInternal(self,(void *)CONCAT71(in_register_00000011,uVar2));
      pCVar1 = extraout_RAX;
    }
    lVar3 = -0x7ff8fff2;
    if (pCVar1 != (CComObject__class_PhotoAcquireInternal *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar3;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::QueryInterface
// Address: 1800330e0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__classPhotoAcquireInternal__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquireInternal__QueryInterface
          (CComObject__PhotoAcquireInternal *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hab959a6f____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180033100   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoAcquireInternal>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquireInternal__QueryInterface_adjustor_8__
          (CComObject__PhotoAcquireInternal *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoAcquireInternal *)&self[-1].field_0xc0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 180033110   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoAcquireInternal>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquireInternal__QueryInterface_adjustor_16__
          (CComObject__PhotoAcquireInternal *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoAcquireInternal *)&self[-1].field_0xb8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::QueryInterfaceGhidraQ_adjustor{24}
// Address: 180033120   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   PhotoAcquireInternal>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__PhotoAcquireInternal__QueryInterface_adjustor_24__
          (CComObject__PhotoAcquireInternal *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__PhotoAcquireInternal *)&self[-1].field_0xb0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::Release
// Address: 180033230   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__classPhotoAcquireInternal__Release(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireInternal__Release(CComObject__PhotoAcquireInternal *self)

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
      if (self != (CComObject__PhotoAcquireInternal *)0x0) {
        (**(code **)(*(longlong *)self->pad_0x0 + 0x30))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::ReleaseGhidraQ_adjustor{8}
// Address: 1800332b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireInternal>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireInternal__Release_adjustor_8__(CComObject__PhotoAcquireInternal *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoAcquireInternal *)&self[-1].field_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::ReleaseGhidraQ_adjustor{16}
// Address: 1800332c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireInternal>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireInternal__Release_adjustor_16__(CComObject__PhotoAcquireInternal *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoAcquireInternal *)&self[-1].field_0xb8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<PhotoAcquireInternal>::ReleaseGhidraQ_adjustor{24}
// Address: 1800332d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   PhotoAcquireInternal>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__PhotoAcquireInternal__Release_adjustor_24__(CComObject__PhotoAcquireInternal *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__PhotoAcquireInternal *)&self[-1].field_0xb0);
  return uVar1;
}

