// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ShellPhotoAcquireSource>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::AddRef
// Address: 180007fc0   Size: 19 bytes
// Mangled: ?AddRef@?$CComObject@VShellPhotoAcquireSource@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellPhotoAcquireSource>::AddRef(void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellPhotoAcquireSource__AddRef(CComObject__ShellPhotoAcquireSource *self)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&self->field_0x18 != 0x7fffffff) {
    uVar1 = *(int *)&self->field_0x18 + 1;
    *(ulong *)&self->field_0x18 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::AddRefGhidraQ_adjustor{8}
// Address: 180007fe0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellPhotoAcquireSource>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellPhotoAcquireSource__AddRef_adjustor_8__
          (CComObject__ShellPhotoAcquireSource *self)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject__ShellPhotoAcquireSource *)&self[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::~CComObject<ShellPhotoAcquireSource>
// Address: 180059d80   Size: 80 bytes
// Mangled: ??1?$CComObject@VShellPhotoAcquireSource@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__classShellPhotoAcquireSource__dtor_CComObject<class
   ShellPhotoAcquireSource>(void) __ptr64 */

void __thiscall
ATL__CComObject__ShellPhotoAcquireSource__dtor_CComObject__ShellPhotoAcquireSource
          (CComObject__ShellPhotoAcquireSource *self)

{
  *(undefined4 *)&self->field_0x18 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireSource2__;
  self->field_0x8 = &_vftable__for__INamespaceWalkCB__;
  self->field_0x10 = &_vftable__for__IPhotoAcquireDuplicateTrackingSession__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellPhotoAcquireSource__dtor_ShellPhotoAcquireSource((ShellPhotoAcquireSource *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::GhidraQ_vector_deleting_destructor
// Address: 18005a030   Size: 52 bytes
// Mangled: ??_E?$CComObject@VShellPhotoAcquireSource@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__classShellPhotoAcquireSource::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ShellPhotoAcquireSource___vector_deleting_destructor_
          (CComObject__ShellPhotoAcquireSource *self,uint param_1)

{
  ATL__CComObject__ShellPhotoAcquireSource__dtor_CComObject__ShellPhotoAcquireSource(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,1000);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::AddRefGhidraQ_adjustor{16}
// Address: 18005a300   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellPhotoAcquireSource@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellPhotoAcquireSource>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellPhotoAcquireSource__AddRef_adjustor_16__
          (CComObject__ShellPhotoAcquireSource *self)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject__ShellPhotoAcquireSource *)&self[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::CreateInstance
// Address: 18005a5d4   Size: 182 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellPhotoAcquireSource@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__classShellPhotoAcquireSource__CreateInstance(class
   ATL__CComObject__classShellPhotoAcquireSource * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__ShellPhotoAcquireSource__CreateInstance
          (CComObject__class_ShellPhotoAcquireSource **param_1)

{
  ShellPhotoAcquireSource *self;
  long lVar1;
  
  if (param_1 == (CComObject__class_ShellPhotoAcquireSource **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ShellPhotoAcquireSource *)0x0;
    self = BasePrivate__New(1000,true);
    if (self == (ShellPhotoAcquireSource *)0x0) {
      self = (ShellPhotoAcquireSource *)0x0;
    }
    else {
      ShellPhotoAcquireSource__ShellPhotoAcquireSource(self);
      *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireSource2__;
      self->field_0x8 = &_vftable__for__INamespaceWalkCB__;
      self->field_0x10 = &_vftable__for__IPhotoAcquireDuplicateTrackingSession__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar1 = -0x7ff8fff2;
    if (self != (ShellPhotoAcquireSource *)0x0) {
      lVar1 = 0;
    }
    *param_1 = (CComObject__class_ShellPhotoAcquireSource *)self;
  }
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::QueryInterface
// Address: 18005e170   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class
   ShellPhotoAcquireSource>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__ShellPhotoAcquireSource__QueryInterface
          (CComObject__ShellPhotoAcquireSource *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h1e9a6fd0____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18005e190   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellPhotoAcquireSource>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellPhotoAcquireSource__QueryInterface_adjustor_8__
          (CComObject__ShellPhotoAcquireSource *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__ShellPhotoAcquireSource *)&self[-1].field_0x18,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::QueryInterfaceGhidraQ_adjustor{16}
// Address: 18005e1a0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellPhotoAcquireSource>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellPhotoAcquireSource__QueryInterface_adjustor_16__
          (CComObject__ShellPhotoAcquireSource *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__ShellPhotoAcquireSource *)&self[-1].field_0x10,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::Release
// Address: 18005e350   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellPhotoAcquireSource>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellPhotoAcquireSource__Release(CComObject__ShellPhotoAcquireSource *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&self->field_0x18 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&self->field_0x18 - 1;
    *(ulong *)&self->field_0x18 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper__ModuleLockHelper(local_res8);
      if (self != (CComObject__ShellPhotoAcquireSource *)0x0) {
        (**(code **)(*(longlong *)self->pad_0x0 + 0x68))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::ReleaseGhidraQ_adjustor{8}
// Address: 18005e3d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellPhotoAcquireSource>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellPhotoAcquireSource__Release_adjustor_8__
          (CComObject__ShellPhotoAcquireSource *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__ShellPhotoAcquireSource *)&self[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<ShellPhotoAcquireSource>::ReleaseGhidraQ_adjustor{16}
// Address: 18005e3e0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellPhotoAcquireSource>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellPhotoAcquireSource__Release_adjustor_16__
          (CComObject__ShellPhotoAcquireSource *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__ShellPhotoAcquireSource *)&self[-1].field_0x10);
  return uVar1;
}

