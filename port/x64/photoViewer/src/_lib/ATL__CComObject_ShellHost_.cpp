// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ShellHost>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__ShellHost__AddRefGhidraQ_adjustor{8}
// Address: 180039300   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellHost@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellHost>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellHost__AddRef_adjustor_8__(CComObject__ShellHost *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__ShellEaselDropTarget__AddRef
                    ((CComObject__ShellEaselDropTarget *)&self[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellHost__~CComObject<ShellHost>
// Address: 18003d730   Size: 69 bytes
// Mangled: ??1?$CComObject@VShellHost@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_ShellHost__dtor_CComObject__class_ShellHost(void)
   __ptr64 */

void __thiscall ATL__CComObject__ShellHost__dtor_CComObject__ShellHost(CComObject__ShellHost *self)

{
  *(undefined4 *)&self->field_0x18 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__ShellHost___vftable__for__IEaselHost__;
  self->field_0x8 = &CComObject__ShellHost___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  ShellHost__dtor_ShellHost((ShellHost *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__ShellHost__GhidraQ_vector_deleting_destructor
// Address: 18003dfa0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VShellHost@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_ShellHost::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ShellHost___vector_deleting_destructor_(CComObject__ShellHost *self,uint param_1)

{
  CComObject__ShellHost__dtor_CComObject__ShellHost(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellHost__CreateInstance
// Address: 18003e9fc   Size: 232 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellHost@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_ShellHost__CreateInstance(class
   ATL__CComObject__class_ShellHost * __ptr64 * __ptr64) */

long __cdecl ATL__CComObject__ShellHost__CreateInstance(CComObject__class_ShellHost **param_1)

{
  long lVar1;
  CComObject__class_ShellHost *pCVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (CComObject__class_ShellHost **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ShellHost *)0x0;
    iVar3 = -0x7ff8fff2;
    pCVar2 = BasePrivate__New(0x60,true);
    if (pCVar2 != (CComObject__class_ShellHost *)0x0) {
      pCVar2[0x10] = GhidraCast<CComObject__class_ShellHost>(0x0);
      *(undefined4 *)(pCVar2 + 0x18) = 0;
      *(longlong *)(pCVar2 + 0x20) = 0;
      *(longlong *)(pCVar2 + 0x28) = 0;
      *(longlong *)(pCVar2 + 0x30) = 0;
      *(longlong *)(pCVar2 + 0x38) = 0;
      *(longlong *)(pCVar2 + 0x40) = 0;
      pCVar2[0x48] = GhidraCast<CComObject__class_ShellHost>(0x0);
      *(longlong *)(pCVar2 + 0x50) = 0;
      *(longlong *)(pCVar2 + 0x58) = 0;
      *(undefined ***)pCVar2 = &CComObject__ShellHost___vftable__for__IEaselHost__;
      *(undefined ***)(pCVar2 + 8) = &CComObject__ShellHost___vftable__for__IInitializable__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x20));
      iVar4 = 0;
      if (lVar1 < 0) {
        iVar4 = lVar1;
      }
      iVar3 = 0;
      if (iVar4 < 0) {
        iVar3 = iVar4;
      }
      if (iVar3 != 0) {
        (**(code **)(*(longlong *)pCVar2 + 0x40))(pCVar2,1);
        pCVar2 = (CComObject__class_ShellHost *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar3;
}

// ==========================================================================
// ATL__CComObject__ShellHost__QueryInterface
// Address: 180041ce0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellHost@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_ShellHost__QueryInterface(struct _GUID const
   & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellHost__QueryInterface
          (CComObject__ShellHost *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h94a22fee____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellHost__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180041d00   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellHost@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellHost>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__ShellHost__QueryInterface_adjustor_8__
          (CComObject__ShellHost *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellHost__QueryInterface((CComObject__ShellHost *)&self[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellHost__Release
// Address: 180042040   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VShellHost@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ShellHost__Release(void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellHost__Release(CComObject__ShellHost *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x18);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__ShellHost *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0x40))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellHost__ReleaseGhidraQ_adjustor{8}
// Address: 1800420b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellHost@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellHost>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall ATL__CComObject__ShellHost__Release_adjustor_8__(CComObject__ShellHost *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellHost__Release((CComObject__ShellHost *)&self[-1].field_0x18);
  return uVar1;
}

