// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ShellEasel>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__ShellEasel__Release
// Address: 180028830   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ShellEasel__Release(void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellEasel__Release(CComObject__ShellEasel *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x30);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__ShellEasel *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0x20))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__~CComObject<ShellEasel>
// Address: 18003d6c4   Size: 102 bytes
// Mangled: ??1?$CComObject@VShellEasel@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_ShellEasel__dtor_CComObject__class_ShellEasel(void)
   __ptr64 */

void __thiscall ATL__CComObject__ShellEasel__dtor_CComObject__ShellEasel(CComObject__ShellEasel *self)

{
  *(undefined4 *)&self->field_0x30 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__ShellEasel___vftable__for__IShellEasel__;
  self->field_0x8 = &CComObject__ShellEasel___vftable__for__IModularWindow__;
  self->field_0x10 = &CComObject__ShellEasel___vftable__for__IModularWindowHwnd__;
  self->field_0x18 = &CComObject__ShellEasel___vftable__for__IModularWindowCapabilities__;
  self->field_0x20 = &CComObject__ShellEasel___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  ShellEasel__dtor_ShellEasel((ShellEasel *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__GhidraQ_vector_deleting_destructor
// Address: 18003df60   Size: 52 bytes
// Mangled: ??_E?$CComObject@VShellEasel@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_ShellEasel::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ShellEasel___vector_deleting_destructor_(CComObject__ShellEasel *self,uint param_1)

{
  CComObject__ShellEasel__dtor_CComObject__ShellEasel(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x928);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__AddRef
// Address: 18003e410   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ShellEasel__AddRef(void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellEasel__AddRef(CComObject__ShellEasel *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x30);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__AddRefGhidraQ_adjustor{8}
// Address: 18003e420   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellEasel>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellEasel__AddRef_adjustor_8__(CComObject__ShellEasel *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellEasel__AddRef((CComObject__ShellEasel *)&self[-1].field_0x30);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__AddRefGhidraQ_adjustor{16}
// Address: 18003e430   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellEasel>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellEasel__AddRef_adjustor_16__(CComObject__ShellEasel *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellEasel__AddRef((CComObject__ShellEasel *)self[-1].pad_0x28);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__AddRefGhidraQ_adjustor{24}
// Address: 18003e440   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellEasel>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellEasel__AddRef_adjustor_24__(CComObject__ShellEasel *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellEasel__AddRef((CComObject__ShellEasel *)&self[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__AddRefGhidraQ_adjustor{32}
// Address: 18003e450   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellEasel>::AddRefGh_adjustor_32 (void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellEasel__AddRef_adjustor_32__(CComObject__ShellEasel *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellEasel__AddRef((CComObject__ShellEasel *)&self[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__CreateInstance
// Address: 18003e8fc   Size: 235 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellEasel@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_ShellEasel__CreateInstance(class
   ATL__CComObject__class_ShellEasel * __ptr64 * __ptr64) */

long __cdecl ATL__CComObject__ShellEasel__CreateInstance(CComObject__class_ShellEasel **param_1)

{
  long lVar1;
  ShellEasel *self;
  int iVar2;
  int iVar3;
  
  if (param_1 == (CComObject__class_ShellEasel **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ShellEasel *)0x0;
    iVar2 = -0x7ff8fff2;
    self = BasePrivate__New(0x928,true);
    if (self != (ShellEasel *)0x0) {
      ShellEasel__ShellEasel(self);
      *(undefined ***)self->pad_0x0 = &CComObject__ShellEasel___vftable__for__IShellEasel__;
      self->field_0x8 = &CComObject__ShellEasel___vftable__for__IModularWindow__;
      self->field_0x10 = &CComObject__ShellEasel___vftable__for__IModularWindowHwnd__;
      self->field_0x18 = &CComObject__ShellEasel___vftable__for__IModularWindowCapabilities__;
      self->field_0x20 = &CComObject__ShellEasel___vftable__for__IInitializable__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init
                        ((CComSafeDeleteCriticalSection *)&self->field_0x38);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if (iVar2 != 0) {
        (**(code **)(*(longlong *)self->pad_0x0 + 0x20))(self,1);
        self = (ShellEasel *)0x0;
      }
    }
    *param_1 = (CComObject__class_ShellEasel *)self;
  }
  return iVar2;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__QueryInterface
// Address: 180041c80   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_ShellEasel__QueryInterface(struct _GUID const
   & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellEasel__QueryInterface
          (CComObject__ShellEasel *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_he7067d41____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180041ca0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellEasel>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__ShellEasel__QueryInterface_adjustor_8__
          (CComObject__ShellEasel *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellEasel__QueryInterface((CComObject__ShellEasel *)&self[-1].field_0x30,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__QueryInterfaceGhidraQ_adjustor{16}
// Address: 180041cb0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellEasel>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__ShellEasel__QueryInterface_adjustor_16__
          (CComObject__ShellEasel *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellEasel__QueryInterface((CComObject__ShellEasel *)self[-1].pad_0x28,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__QueryInterfaceGhidraQ_adjustor{24}
// Address: 180041cc0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellEasel>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__ShellEasel__QueryInterface_adjustor_24__
          (CComObject__ShellEasel *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellEasel__QueryInterface((CComObject__ShellEasel *)&self[-1].field_0x20,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__QueryInterfaceGhidraQ_adjustor{32}
// Address: 180041cd0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellEasel>::QueryInterfaceGh_adjustor_32 (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__ShellEasel__QueryInterface_adjustor_32__
          (CComObject__ShellEasel *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellEasel__QueryInterface((CComObject__ShellEasel *)&self[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__ReleaseGhidraQ_adjustor{8}
// Address: 180042000   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellEasel>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellEasel__Release_adjustor_8__(CComObject__ShellEasel *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellEasel__Release((CComObject__ShellEasel *)&self[-1].field_0x30);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__ReleaseGhidraQ_adjustor{16}
// Address: 180042010   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellEasel>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellEasel__Release_adjustor_16__(CComObject__ShellEasel *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellEasel__Release((CComObject__ShellEasel *)self[-1].pad_0x28);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__ReleaseGhidraQ_adjustor{24}
// Address: 180042020   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellEasel>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellEasel__Release_adjustor_24__(CComObject__ShellEasel *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellEasel__Release((CComObject__ShellEasel *)&self[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEasel__ReleaseGhidraQ_adjustor{32}
// Address: 180042030   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellEasel>::ReleaseGh_adjustor_32 (void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellEasel__Release_adjustor_32__(CComObject__ShellEasel *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellEasel__Release((CComObject__ShellEasel *)&self[-1].field_0x18);
  return uVar1;
}

