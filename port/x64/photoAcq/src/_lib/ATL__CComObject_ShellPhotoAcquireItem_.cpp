// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ShellPhotoAcquireItem>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireItem>::CComObject<ShellPhotoAcquireItem>
// Address: 18005793c   Size: 145 bytes
// Mangled: ??0?$CComObject@VShellPhotoAcquireItem@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__classShellPhotoAcquireItem__CComObject<class
   ShellPhotoAcquireItem>(void * __ptr64) __ptr64 */

CComObject__ShellPhotoAcquireItem * __thiscall
ATL__CComObject__ShellPhotoAcquireItem__CComObject__ShellPhotoAcquireItem
          (CComObject__ShellPhotoAcquireItem *self,void *param_1)

{
  CAtlModule *pCVar1;
  
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 = &ShellPhotoAcquireItem___vftable__for__IPhotoAcquireItem__;
  self->field_0x8 = &ShellPhotoAcquireItem___vftable__for__IPhotoAcquireItemGetThumbnailEx__;
  self->field_0x18 = 0;
  EnumeratedCameraItem__EnumeratedCameraItem((EnumeratedCameraItem *)&self->field_0x20);
  pCVar1 = _pAtlModule;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireItem__;
  self->field_0x8 = &_vftable__for__IPhotoAcquireItemGetThumbnailEx__;
  *(undefined4 *)&self->field_0x80 = 0;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return self;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireItem>::~CComObject<ShellPhotoAcquireItem>
// Address: 1800579d4   Size: 69 bytes
// Mangled: ??1?$CComObject@VShellPhotoAcquireItem@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classShellPhotoAcquireItem__dtor_CComObject<class
   ShellPhotoAcquireItem>(void) __ptr64 */

void __thiscall
ATL__CComObject__ShellPhotoAcquireItem__dtor_CComObject__ShellPhotoAcquireItem
          (CComObject__ShellPhotoAcquireItem *self)

{
  *(undefined4 *)&self->field_0x10 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireItem__;
  self->field_0x8 = &_vftable__for__IPhotoAcquireItemGetThumbnailEx__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellPhotoAcquireItem__dtor_ShellPhotoAcquireItem((ShellPhotoAcquireItem *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireItem>::GhidraQ_scalar_deleting_destructor
// Address: 180057ae0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VShellPhotoAcquireItem@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classShellPhotoAcquireItem::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ShellPhotoAcquireItem___scalar_deleting_destructor_
          (CComObject__ShellPhotoAcquireItem *self,uint param_1)

{
  ATL__CComObject__ShellPhotoAcquireItem__dtor_CComObject__ShellPhotoAcquireItem(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x88);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireItem>::CreateInstance
// Address: 180058414   Size: 109 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellPhotoAcquireItem@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* public: static long __cdecl ATL__CComObject__classShellPhotoAcquireItem__CreateInstance(class
   ATL__CComObject__classShellPhotoAcquireItem * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__ShellPhotoAcquireItem__CreateInstance
          (CComObject__class_ShellPhotoAcquireItem **param_1)

{
  CComObject__ShellPhotoAcquireItem *self;
  CComObject__class_ShellPhotoAcquireItem *extraout_RAX;
  CComObject__class_ShellPhotoAcquireItem *pCVar1;
  undefined1 uVar2;
  undefined7 in_register_00000011;
  long lVar3;
  
  if (param_1 == (CComObject__class_ShellPhotoAcquireItem **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ShellPhotoAcquireItem *)0x0;
    uVar2 = 1;
    self = BasePrivate__New(0x88,true);
    if (self == (CComObject__ShellPhotoAcquireItem *)0x0) {
      pCVar1 = (CComObject__class_ShellPhotoAcquireItem *)0x0;
    }
    else {
      CComObject__ShellPhotoAcquireItem__CComObject__ShellPhotoAcquireItem(self,(void *)CONCAT71(in_register_00000011,uVar2));
      pCVar1 = extraout_RAX;
    }
    lVar3 = -0x7ff8fff2;
    if (pCVar1 != (CComObject__class_ShellPhotoAcquireItem *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar3;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireItem>::QueryInterface
// Address: 180059740   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireItem@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__classShellPhotoAcquireItem__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellPhotoAcquireItem__QueryInterface
          (CComObject__ShellPhotoAcquireItem *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hd75a2d32____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireItem>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180059760   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireItem@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellPhotoAcquireItem>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellPhotoAcquireItem__QueryInterface_adjustor_8__
          (CComObject__ShellPhotoAcquireItem *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__ShellPhotoAcquireItem *)&self[-1].field_0x80,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireItem>::Release
// Address: 180059900   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireItem@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__classShellPhotoAcquireItem__Release(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__ShellPhotoAcquireItem__Release(CComObject__ShellPhotoAcquireItem *self)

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
      if (self != (CComObject__ShellPhotoAcquireItem *)0x0) {
        (**(code **)(*(longlong *)self->pad_0x0 + 0x60))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireItem>::ReleaseGhidraQ_adjustor{8}
// Address: 180059980   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireItem@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellPhotoAcquireItem>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellPhotoAcquireItem__Release_adjustor_8__
          (CComObject__ShellPhotoAcquireItem *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__ShellPhotoAcquireItem *)&self[-1].field_0x80);
  return uVar1;
}

