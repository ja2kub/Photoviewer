// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ShellVideoPhodeo>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__Release
// Address: 18002eee0   Size: 105 bytes
// Mangled: ?Release@?$CComObject@VShellVideoPhodeo@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ShellVideoPhodeo__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__ShellVideoPhodeo__Release(CComObject__ShellVideoPhodeo *self)

{
  undefined8 *puVar1;
  ulong uVar2;
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&self->field_0x20);
  if (uVar2 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
    puVar1 = (undefined8 *)(self[-1].pad_0x28 + 0x30);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__CComObject<ShellVideoPhodeo>
// Address: 18003d0c0   Size: 198 bytes
// Mangled: ??0?$CComObject@VShellVideoPhodeo@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__class_ShellVideoPhodeo__CComObject__class_ShellVideoPhodeo(void
   * __ptr64) __ptr64 */

CComObject__ShellVideoPhodeo * __thiscall
ATL__CComObject__ShellVideoPhodeo__CComObject__ShellVideoPhodeo
          (CComObject__ShellVideoPhodeo *self,void *param_1)

{
  CAtlModule *pCVar1;
  IEaselPhodeo *pIVar2;
  
  if (self == (CComObject__ShellVideoPhodeo *)0x0) {
    pIVar2 = (IEaselPhodeo *)0x0;
  }
  else {
    pIVar2 = (IEaselPhodeo *)&self->field_0xc8;
  }
  ShellPhodeo__ShellPhodeo((ShellPhodeo *)self,pIVar2);
  pCVar1 = _pAtlModule;
  self->field_0xc0 = &IEaselPhodeoExternalTriggers___vftable_;
  self->field_0xc8 = &IImagePhodeo___vftable_;
  *(undefined1 *)&self->field_0xd8 = 0;
  self->field_0xd0 = &PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)&self->field_0xe0 = 0;
  self->field_0xe8 = 0;
  self->field_0xf0 = 0;
  self->field_0xf8 = 0;
  self->field_0x100 = 0;
  self->field_0x108 = 0;
  *(undefined1 *)&self->field_0x110 = 0;
  *(undefined ***)self->pad_0x0 = &CComObject__ShellVideoPhodeo___vftable__for__ShellPhodeo__;
  self->field_0xc0 = &CComObject__ShellVideoPhodeo___vftable__for__IEaselPhodeoExternalTriggers__;
  self->field_0xc8 = &CComObject__ShellVideoPhodeo___vftable__for__IVideoPhodeo__;
  self->field_0xd0 = &CComObject__ShellVideoPhodeo___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))(pCVar1);
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__~CComObject<ShellVideoPhodeo>
// Address: 18003d8bc   Size: 103 bytes
// Mangled: ??1?$CComObject@VShellVideoPhodeo@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_ShellVideoPhodeo__dtor_CComObject<class
   ShellVideoPhodeo>(void) __ptr64 */

void __thiscall
ATL__CComObject__ShellVideoPhodeo__dtor_CComObject__ShellVideoPhodeo(CComObject__ShellVideoPhodeo *self)

{
  *(undefined4 *)&self->field_0xe0 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__ShellVideoPhodeo___vftable__for__ShellPhodeo__;
  self->field_0xc0 = &CComObject__ShellVideoPhodeo___vftable__for__IEaselPhodeoExternalTriggers__;
  self->field_0xc8 = &CComObject__ShellVideoPhodeo___vftable__for__IVideoPhodeo__;
  self->field_0xd0 = &CComObject__ShellVideoPhodeo___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  ShellVideoPhodeo__dtor_ShellVideoPhodeo((ShellVideoPhodeo *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__GhidraQ_scalar_deleting_destructor
// Address: 18003e0a0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VShellVideoPhodeo@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_ShellVideoPhodeo::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ShellVideoPhodeo___scalar_deleting_destructor_
          (CComObject__ShellVideoPhodeo *self,uint param_1)

{
  CComObject__ShellVideoPhodeo__dtor_CComObject__ShellVideoPhodeo(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x118);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__AddRefGhidraQ_adjustor{8}
// Address: 18003e460   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellVideoPhodeo@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellVideoPhodeo>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellVideoPhodeo__AddRef_adjustor_8__(CComObject__ShellVideoPhodeo *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__ShellListManager__AddRef
                    ((CComObject__ShellListManager *)&self[-1].field_0x110);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__AddRefGhidraQ_adjustor{16}
// Address: 18003e470   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellVideoPhodeo@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellVideoPhodeo>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellVideoPhodeo__AddRef_adjustor_16__(CComObject__ShellVideoPhodeo *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__ShellListManager__AddRef
                    ((CComObject__ShellListManager *)&self[-1].field_0x108);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__CreateInstance
// Address: 18003ebb8   Size: 173 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellVideoPhodeo@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_ShellVideoPhodeo__CreateInstance(class
   ATL__CComObject__class_ShellVideoPhodeo * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__ShellVideoPhodeo__CreateInstance(CComObject__class_ShellVideoPhodeo **param_1)

{
  long lVar1;
  CComObject__ShellVideoPhodeo *self;
  CComObject__class_ShellVideoPhodeo *pCVar2;
  undefined8 in_RDX;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (CComObject__class_ShellVideoPhodeo **)0x0) {
    iVar4 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ShellVideoPhodeo *)0x0;
    iVar4 = -0x7ff8fff2;
    pvVar3 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    self = BasePrivate__New(0x118,true);
    if (self == (CComObject__ShellVideoPhodeo *)0x0) {
      pCVar2 = (CComObject__class_ShellVideoPhodeo *)0x0;
    }
    else {
      pCVar2 = (CComObject__class_ShellVideoPhodeo *)CComObject__ShellVideoPhodeo__CComObject__ShellVideoPhodeo(self,pvVar3);
    }
    if (pCVar2 != (CComObject__class_ShellVideoPhodeo *)0x0) {
      lVar1 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0xe8));
      iVar5 = 0;
      if (lVar1 < 0) {
        iVar5 = lVar1;
      }
      iVar4 = 0;
      if (iVar5 < 0) {
        iVar4 = iVar5;
      }
      if (iVar4 != 0) {
        (*(code *)**(undefined8 **)pCVar2)(pCVar2,1);
        pCVar2 = (CComObject__class_ShellVideoPhodeo *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar4;
}

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__QueryInterface
// Address: 180041dc0   Size: 25 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_ShellVideoPhodeo__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellVideoPhodeo__QueryInterface
          (CComObject__ShellVideoPhodeo *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self[-1].pad_0x28 + 0x30,
                     (_ATL_INTMAP_ENTRY *)
                     &Gh_h94ffea1c____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180041de0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellVideoPhodeo>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellVideoPhodeo__QueryInterface_adjustor_8__
          (CComObject__ShellVideoPhodeo *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellVideoPhodeo__QueryInterface((CComObject__ShellVideoPhodeo *)&self[-1].field_0x110,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__QueryInterfaceGhidraQ_adjustor{16}
// Address: 180041df0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellVideoPhodeo>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellVideoPhodeo__QueryInterface_adjustor_16__
          (CComObject__ShellVideoPhodeo *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellVideoPhodeo__QueryInterface((CComObject__ShellVideoPhodeo *)&self[-1].field_0x108,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__ReleaseGhidraQ_adjustor{8}
// Address: 1800421a0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellVideoPhodeo@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellVideoPhodeo>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellVideoPhodeo__Release_adjustor_8__(CComObject__ShellVideoPhodeo *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellVideoPhodeo__Release((CComObject__ShellVideoPhodeo *)&self[-1].field_0x110);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellVideoPhodeo__ReleaseGhidraQ_adjustor{16}
// Address: 1800421b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellVideoPhodeo@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellVideoPhodeo>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellVideoPhodeo__Release_adjustor_16__(CComObject__ShellVideoPhodeo *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellVideoPhodeo__Release((CComObject__ShellVideoPhodeo *)&self[-1].field_0x108);
  return uVar1;
}

