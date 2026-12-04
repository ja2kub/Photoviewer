// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ShellEaselDropTarget>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__ShellEaselDropTarget__CComObject<ShellEaselDropTarget>
// Address: 180038324   Size: 109 bytes
// Mangled: ??0?$CComObject@VShellEaselDropTarget@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__class_ShellEaselDropTarget__CComObject<class
   ShellEaselDropTarget>(void * __ptr64) __ptr64 */

CComObject__ShellEaselDropTarget * __thiscall
ATL__CComObject__ShellEaselDropTarget__CComObject__ShellEaselDropTarget
          (CComObject__ShellEaselDropTarget *self,void *param_1)

{
  CAtlModule *pCVar1;
  
  *(undefined4 *)&self->field_0x18 = 0;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  *(undefined1 *)&self->field_0x48 = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  pCVar1 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = &CComObject__ShellEaselDropTarget___vftable__for__IDropTarget__;
  self->field_0x8 = &CComObject__ShellEaselDropTarget___vftable__for__IInitializeWithFile__;
  self->field_0x10 = &CComObject__ShellEaselDropTarget___vftable__for__IObjectWithSite__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))(pCVar1);
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellEaselDropTarget__~CComObject<ShellEaselDropTarget>
// Address: 180038840   Size: 80 bytes
// Mangled: ??1?$CComObject@VShellEaselDropTarget@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_ShellEaselDropTarget__dtor_CComObject<class
   ShellEaselDropTarget>(void) __ptr64 */

void __thiscall
ATL__CComObject__ShellEaselDropTarget__dtor_CComObject__ShellEaselDropTarget
          (CComObject__ShellEaselDropTarget *self)

{
  *(undefined4 *)&self->field_0x18 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__ShellEaselDropTarget___vftable__for__IDropTarget__;
  self->field_0x8 = &CComObject__ShellEaselDropTarget___vftable__for__IInitializeWithFile__;
  self->field_0x10 = &CComObject__ShellEaselDropTarget___vftable__for__IObjectWithSite__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  ShellEaselDropTarget__dtor_ShellEaselDropTarget((ShellEaselDropTarget *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__ShellEaselDropTarget__GhidraQ_scalar_deleting_destructor
// Address: 180038da0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VShellEaselDropTarget@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_ShellEaselDropTarget::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ShellEaselDropTarget___scalar_deleting_destructor_
          (CComObject__ShellEaselDropTarget *self,uint param_1)

{
  CComObject__ShellEaselDropTarget__dtor_CComObject__ShellEaselDropTarget(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x70);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellEaselDropTarget__AddRef
// Address: 1800392f0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEaselDropTarget@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ShellEaselDropTarget__AddRef(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__ShellEaselDropTarget__AddRef(CComObject__ShellEaselDropTarget *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEaselDropTarget__AddRefGhidraQ_adjustor{16}
// Address: 180039310   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEaselDropTarget@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellEaselDropTarget>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellEaselDropTarget__AddRef_adjustor_16__(CComObject__ShellEaselDropTarget *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellEaselDropTarget__AddRef((CComObject__ShellEaselDropTarget *)&self[-1].field_0x60);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEaselDropTarget__QueryInterfaceGhidraQ_adjustor{8}
// Address: 18003b140   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEaselDropTarget@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellEaselDropTarget>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellEaselDropTarget__QueryInterface_adjustor_8__
          (CComObject__ShellEaselDropTarget *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = CComObject__ShellEaselLocalServer__QueryInterface
                    ((CComObject__ShellEaselLocalServer *)&self[-1].field_0x68,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEaselDropTarget__QueryInterfaceGhidraQ_adjustor{16}
// Address: 18003b150   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEaselDropTarget@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellEaselDropTarget>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellEaselDropTarget__QueryInterface_adjustor_16__
          (CComObject__ShellEaselDropTarget *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = CComObject__ShellEaselLocalServer__QueryInterface
                    ((CComObject__ShellEaselLocalServer *)&self[-1].field_0x60,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEaselDropTarget__Release
// Address: 18003bef0   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VShellEaselDropTarget@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ShellEaselDropTarget__Release(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__ShellEaselDropTarget__Release(CComObject__ShellEaselDropTarget *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x18);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__ShellEaselDropTarget *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0x38))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEaselDropTarget__ReleaseGhidraQ_adjustor{8}
// Address: 18003bf60   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEaselDropTarget@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellEaselDropTarget>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellEaselDropTarget__Release_adjustor_8__(CComObject__ShellEaselDropTarget *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellEaselDropTarget__Release((CComObject__ShellEaselDropTarget *)&self[-1].field_0x68);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEaselDropTarget__ReleaseGhidraQ_adjustor{16}
// Address: 18003bf70   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEaselDropTarget@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellEaselDropTarget>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellEaselDropTarget__Release_adjustor_16__(CComObject__ShellEaselDropTarget *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellEaselDropTarget__Release((CComObject__ShellEaselDropTarget *)&self[-1].field_0x60);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellEaselDropTarget__CreateInstance
// Address: 18003cb8c   Size: 166 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellEaselDropTarget@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_ShellEaselDropTarget__CreateInstance(class
   ATL__CComObject__class_ShellEaselDropTarget * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__ShellEaselDropTarget__CreateInstance
          (CComObject__class_ShellEaselDropTarget **param_1)

{
  long lVar1;
  CComObject__ShellEaselDropTarget *self;
  CComObject__class_ShellEaselDropTarget *pCVar2;
  undefined8 in_RDX;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (CComObject__class_ShellEaselDropTarget **)0x0) {
    iVar4 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ShellEaselDropTarget *)0x0;
    iVar4 = -0x7ff8fff2;
    pvVar3 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    self = BasePrivate__New(0x70,true);
    if (self == (CComObject__ShellEaselDropTarget *)0x0) {
      pCVar2 = (CComObject__class_ShellEaselDropTarget *)0x0;
    }
    else {
      pCVar2 = (CComObject__class_ShellEaselDropTarget *)
               CComObject__ShellEaselDropTarget__CComObject__ShellEaselDropTarget(self,pvVar3);
    }
    if (pCVar2 != (CComObject__class_ShellEaselDropTarget *)0x0) {
      lVar1 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x20));
      iVar5 = 0;
      if (lVar1 < 0) {
        iVar5 = lVar1;
      }
      iVar4 = 0;
      if (iVar5 < 0) {
        iVar4 = iVar5;
      }
      if (iVar4 != 0) {
        (**(code **)(*(longlong *)pCVar2 + 0x38))(pCVar2,1);
        pCVar2 = (CComObject__class_ShellEaselDropTarget *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar4;
}

