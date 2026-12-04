// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ShellImagePhodeo>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__ShellImagePhodeo__CreateInstance
// Address: 18000d48c   Size: 182 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellImagePhodeo@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_ShellImagePhodeo__CreateInstance(class
   ATL__CComObject__class_ShellImagePhodeo * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__ShellImagePhodeo__CreateInstance(CComObject__class_ShellImagePhodeo **param_1)

{
  long lVar1;
  int iVar2;
  CComObject__ShellImagePhodeo *self;
  CComObject__class_ShellImagePhodeo *pCVar3;
  undefined8 in_RDX;
  void *pvVar4;
  int iVar5;
  
  if (param_1 == (CComObject__class_ShellImagePhodeo **)0x0) {
    iVar5 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ShellImagePhodeo *)0x0;
    iVar5 = -0x7ff8fff2;
    pvVar4 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    self = BasePrivate__New(0x118,true);
    if (self == (CComObject__ShellImagePhodeo *)0x0) {
      pCVar3 = (CComObject__class_ShellImagePhodeo *)0x0;
    }
    else {
      pCVar3 = (CComObject__class_ShellImagePhodeo *)CComObject__ShellImagePhodeo__CComObject__ShellImagePhodeo(self,pvVar4);
    }
    if (pCVar3 != (CComObject__class_ShellImagePhodeo *)0x0) {
      lVar1 = CComCriticalSection__Init((CComCriticalSection *)(pCVar3 + 0xe8));
      if (-1 < lVar1) {
        *((unsigned char *)pCVar3 + 0x110) = 1;
      }
      iVar2 = 0;
      if (lVar1 < 0) {
        iVar2 = lVar1;
      }
      iVar5 = 0;
      if (iVar2 < 0) {
        iVar5 = iVar2;
      }
      if (iVar5 != 0) {
        (*(code *)**(undefined8 **)pCVar3)(pCVar3,1);
        pCVar3 = (CComObject__class_ShellImagePhodeo *)0x0;
      }
    }
    *param_1 = pCVar3;
  }
  return iVar5;
}

// ==========================================================================
// ATL__CComObject__ShellImagePhodeo__CComObject<ShellImagePhodeo>
// Address: 18002e510   Size: 198 bytes
// Mangled: ??0?$CComObject@VShellImagePhodeo@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__class_ShellImagePhodeo__CComObject__class_ShellImagePhodeo(void
   * __ptr64) __ptr64 */

CComObject__ShellImagePhodeo * __thiscall
ATL__CComObject__ShellImagePhodeo__CComObject__ShellImagePhodeo
          (CComObject__ShellImagePhodeo *self,void *param_1)

{
  CAtlModule *pCVar1;
  IEaselPhodeo *pIVar2;
  
  if (self == (CComObject__ShellImagePhodeo *)0x0) {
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
  *(undefined ***)self->pad_0x0 = &CComObject__ShellImagePhodeo___vftable__for__ShellPhodeo__;
  self->field_0xc0 = &CComObject__ShellImagePhodeo___vftable__for__IEaselPhodeoExternalTriggers__;
  self->field_0xc8 = &CComObject__ShellImagePhodeo___vftable__for__IImagePhodeo__;
  self->field_0xd0 = &CComObject__ShellImagePhodeo___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))(pCVar1);
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellImagePhodeo__Release
// Address: 18002efc0   Size: 96 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ShellImagePhodeo__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__ShellImagePhodeo__Release(CComObject__ShellImagePhodeo *self)

{
  undefined8 *puVar1;
  ulong uVar2;
  ModuleLockHelper local_res8 [8];
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&self->field_0x20);
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    puVar1 = (undefined8 *)(self[-1].pad_0x28 + 0x30);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject__ShellImagePhodeo__~CComObject<ShellImagePhodeo>
// Address: 18003d77c   Size: 103 bytes
// Mangled: ??1?$CComObject@VShellImagePhodeo@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_ShellImagePhodeo__dtor_CComObject<class
   ShellImagePhodeo>(void) __ptr64 */

void __thiscall
ATL__CComObject__ShellImagePhodeo__dtor_CComObject__ShellImagePhodeo(CComObject__ShellImagePhodeo *self)

{
  *(undefined4 *)&self->field_0xe0 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__ShellImagePhodeo___vftable__for__ShellPhodeo__;
  self->field_0xc0 = &CComObject__ShellImagePhodeo___vftable__for__IEaselPhodeoExternalTriggers__;
  self->field_0xc8 = &CComObject__ShellImagePhodeo___vftable__for__IImagePhodeo__;
  self->field_0xd0 = &CComObject__ShellImagePhodeo___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  ShellVideoPhodeo__dtor_ShellVideoPhodeo((ShellVideoPhodeo *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__ShellImagePhodeo__GhidraQ_vector_deleting_destructor
// Address: 18003dfe0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VShellImagePhodeo@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_ShellImagePhodeo::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ShellImagePhodeo___vector_deleting_destructor_
          (CComObject__ShellImagePhodeo *self,uint param_1)

{
  CComObject__ShellImagePhodeo__dtor_CComObject__ShellImagePhodeo(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x118);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellImagePhodeo__QueryInterface
// Address: 180041d10   Size: 25 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_ShellImagePhodeo__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellImagePhodeo__QueryInterface
          (CComObject__ShellImagePhodeo *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self[-1].pad_0x28 + 0x30,
                     (_ATL_INTMAP_ENTRY *)
                     &Gh_ha4305ace____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellImagePhodeo__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180041d30   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellImagePhodeo>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellImagePhodeo__QueryInterface_adjustor_8__
          (CComObject__ShellImagePhodeo *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellImagePhodeo__QueryInterface((CComObject__ShellImagePhodeo *)&self[-1].field_0x110,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellImagePhodeo__QueryInterfaceGhidraQ_adjustor{16}
// Address: 180041d40   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellImagePhodeo>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellImagePhodeo__QueryInterface_adjustor_16__
          (CComObject__ShellImagePhodeo *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellImagePhodeo__QueryInterface((CComObject__ShellImagePhodeo *)&self[-1].field_0x108,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellImagePhodeo__ReleaseGhidraQ_adjustor{8}
// Address: 1800420c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellImagePhodeo>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellImagePhodeo__Release_adjustor_8__(CComObject__ShellImagePhodeo *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellImagePhodeo__Release((CComObject__ShellImagePhodeo *)&self[-1].field_0x110);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellImagePhodeo__ReleaseGhidraQ_adjustor{16}
// Address: 1800420d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellImagePhodeo>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellImagePhodeo__Release_adjustor_16__(CComObject__ShellImagePhodeo *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellImagePhodeo__Release((CComObject__ShellImagePhodeo *)&self[-1].field_0x108);
  return uVar1;
}

