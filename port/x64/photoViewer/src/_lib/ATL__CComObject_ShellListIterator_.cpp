// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ShellListIterator>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__ShellListIterator__CreateInstance
// Address: 18003457c   Size: 166 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellListIterator@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_ShellListIterator__CreateInstance(class
   ATL__CComObject__class_ShellListIterator * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__ShellListIterator__CreateInstance(CComObject__class_ShellListIterator **param_1)

{
  long lVar1;
  CComObject__ShellListIterator *self;
  CComObject__class_ShellListIterator *pCVar2;
  int iVar3;
  undefined8 in_RDX;
  void *pvVar4;
  int iVar5;
  
  if (param_1 == (CComObject__class_ShellListIterator **)0x0) {
    iVar5 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ShellListIterator *)0x0;
    iVar5 = -0x7ff8fff2;
    pvVar4 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    self = BasePrivate__New(0xa38,true);
    if (self == (CComObject__ShellListIterator *)0x0) {
      pCVar2 = (CComObject__class_ShellListIterator *)0x0;
    }
    else {
      pCVar2 = (CComObject__class_ShellListIterator *)CComObject__ShellListIterator__CComObject__ShellListIterator(self,pvVar4);
    }
    if (pCVar2 != (CComObject__class_ShellListIterator *)0x0) {
      lVar1 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x80));
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar5 = 0;
      if (iVar3 < 0) {
        iVar5 = iVar3;
      }
      if (iVar5 != 0) {
        (**(code **)(*(longlong *)(pCVar2 + 0x30) + 8))(pCVar2 + 0x30,1);
        pCVar2 = (CComObject__class_ShellListIterator *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar5;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__CComObject<ShellListIterator>
// Address: 18003cfb8   Size: 107 bytes
// Mangled: ??0?$CComObject@VShellListIterator@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__class_ShellListIterator__CComObject<class
   ShellListIterator>(void * __ptr64) __ptr64 */

CComObject__ShellListIterator * __thiscall
ATL__CComObject__ShellListIterator__CComObject__ShellListIterator
          (CComObject__ShellListIterator *self,void *param_1)

{
  CAtlModule *pCVar1;
  
  ShellListIterator__ShellListIterator((ShellListIterator *)self);
  pCVar1 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = &CComObject__ShellListIterator___vftable__for__IListIterator__;
  self->field_0x8 = &CComObject__ShellListIterator___vftable__for__IShellListIterator__;
  self->field_0x10 = &CComObject__ShellListIterator___vftable__for__IEaselPhodeoEventSink__;
  self->field_0x18 = &CComObject__ShellListIterator___vftable__for__IInitializable__;
  self->field_0x28 = &CComObject__ShellListIterator___vftable__for__IShellItemWatcherEventSink__;
  self->field_0x30 =
       &CComObject__ShellListIterator___vftable__for__ATL__CWindowImpl__ShellListIterator_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))(pCVar1);
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__~CComObject<ShellListIterator>
// Address: 18003d7ec   Size: 113 bytes
// Mangled: ??1?$CComObject@VShellListIterator@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_ShellListIterator__dtor_CComObject<class
   ShellListIterator>(void) __ptr64 */

void __thiscall
ATL__CComObject__ShellListIterator__dtor_CComObject__ShellListIterator
          (CComObject__ShellListIterator *self)

{
  *(undefined4 *)&self->field_0x78 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__ShellListIterator___vftable__for__IListIterator__;
  self->field_0x8 = &CComObject__ShellListIterator___vftable__for__IShellListIterator__;
  self->field_0x10 = &CComObject__ShellListIterator___vftable__for__IEaselPhodeoEventSink__;
  self->field_0x18 = &CComObject__ShellListIterator___vftable__for__IInitializable__;
  self->field_0x28 = &CComObject__ShellListIterator___vftable__for__IShellItemWatcherEventSink__;
  self->field_0x30 =
       &CComObject__ShellListIterator___vftable__for__ATL__CWindowImpl__ShellListIterator_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  ShellListIterator__dtor_ShellListIterator((ShellListIterator *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{48}
// Address: 18003ded0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VShellListIterator@@@ATL@@WDA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject__class_ShellListIterator::`vector
   deleting destructor'Gh_adjustor_48 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ShellListIterator___vector_deleting_destructor__adjustor_48__
          (CComObject__ShellListIterator *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject__ShellListIterator *)(self[-1].pad_0x38 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__GhidraQ_vector_deleting_destructor
// Address: 18003e01c   Size: 52 bytes
// Mangled: ??_E?$CComObject@VShellListIterator@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_ShellListIterator::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ShellListIterator___vector_deleting_destructor_
          (CComObject__ShellListIterator *self,uint param_1)

{
  CComObject__ShellListIterator__dtor_CComObject__ShellListIterator(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xa38);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__AddRef
// Address: 18003e480   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ShellListIterator__AddRef(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__ShellListIterator__AddRef(CComObject__ShellListIterator *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x78);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__AddRefGhidraQ_adjustor{8}
// Address: 18003e490   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellListIterator>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellListIterator__AddRef_adjustor_8__(CComObject__ShellListIterator *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellListIterator__AddRef((CComObject__ShellListIterator *)&self[-1].field_0x78);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__AddRefGhidraQ_adjustor{16}
// Address: 18003e4a0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellListIterator>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellListIterator__AddRef_adjustor_16__(CComObject__ShellListIterator *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellListIterator__AddRef((CComObject__ShellListIterator *)(self[-1].pad_0x38 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__AddRefGhidraQ_adjustor{24}
// Address: 18003e4b0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellListIterator>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellListIterator__AddRef_adjustor_24__(CComObject__ShellListIterator *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellListIterator__AddRef((CComObject__ShellListIterator *)(self[-1].pad_0x38 + 0x30));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__QueryInterface
// Address: 180041d50   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_ShellListIterator__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellListIterator__QueryInterface
          (CComObject__ShellListIterator *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h135b3f2c____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180041d70   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellListIterator>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellListIterator__QueryInterface_adjustor_8__
          (CComObject__ShellListIterator *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellListIterator__QueryInterface((CComObject__ShellListIterator *)&self[-1].field_0x78,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__QueryInterfaceGhidraQ_adjustor{16}
// Address: 180041d80   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellListIterator>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellListIterator__QueryInterface_adjustor_16__
          (CComObject__ShellListIterator *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellListIterator__QueryInterface((CComObject__ShellListIterator *)(self[-1].pad_0x38 + 0x38),param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__QueryInterfaceGhidraQ_adjustor{24}
// Address: 180041d90   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellListIterator>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellListIterator__QueryInterface_adjustor_24__
          (CComObject__ShellListIterator *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellListIterator__QueryInterface((CComObject__ShellListIterator *)(self[-1].pad_0x38 + 0x30),param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__Release
// Address: 1800420e0   Size: 94 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ShellListIterator__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__ShellListIterator__Release(CComObject__ShellListIterator *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x78);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__ShellListIterator *)0x0) {
      (**(code **)(self->field_0x30 + 8))(&self->field_0x30,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__ReleaseGhidraQ_adjustor{8}
// Address: 180042150   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellListIterator>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellListIterator__Release_adjustor_8__(CComObject__ShellListIterator *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellListIterator__Release((CComObject__ShellListIterator *)&self[-1].field_0x78);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__ReleaseGhidraQ_adjustor{16}
// Address: 180042160   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellListIterator>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellListIterator__Release_adjustor_16__(CComObject__ShellListIterator *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellListIterator__Release((CComObject__ShellListIterator *)(self[-1].pad_0x38 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListIterator__ReleaseGhidraQ_adjustor{24}
// Address: 180042170   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellListIterator>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellListIterator__Release_adjustor_24__(CComObject__ShellListIterator *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellListIterator__Release((CComObject__ShellListIterator *)(self[-1].pad_0x38 + 0x30));
  return uVar1;
}

