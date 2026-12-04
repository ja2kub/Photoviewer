// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ShellListManager>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__ShellListManager__QueryInterface
// Address: 180021f80   Size: 314 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComObject__class_ShellListManager__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellListManager__QueryInterface
          (CComObject__ShellListManager *self,_GUID *param_1,void **param_2)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  long lVar6;
  
  lVar6 = 0;
  if (self == (CComObject__ShellListManager *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (GhidraSub((void *)&(iVar4), 0, 2) = param_1->Data2, GhidraSub((void *)&(iVar4), 2, 2) = param_1->Data3, iVar4 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
      *param_2 = self;
    }
    else {
      for (plVar5 = (longlong *)&DAT_18008b8a8; plVar5[1] != 0; plVar5 = plVar5 + 3) {
        puVar2 = (ulong *)plVar5[-1];
        if (puVar2 == (ulong *)0x0) {
          bVar3 = true;
LAB_180021ffc:
          if ((code *)plVar5[1] == (code *)0x1) {
            plVar5 = (longlong *)(self->pad_0x0 + *plVar5);
            (**(code **)(*plVar5 + 8))(plVar5);
            *param_2 = plVar5;
            return 0;
          }
          iVar4 = (*(code *)plVar5[1])(self,param_1,param_2,*plVar5);
          if ((iVar4 == 0) || ((!bVar3 && (iVar4 < 0)))) {
            return iVar4;
          }
        }
        else {
          bVar3 = false;
          if (((*puVar2 == param_1->Data1) &&
              (GhidraSub((void *)&(uVar1), 0, 2) = param_1->Data2, GhidraSub((void *)&(uVar1), 2, 2) = param_1->Data3, puVar2[1] == uVar1)) &&
             ((puVar2[2] == *(ulong *)param_1->Data4 &&
              (puVar2[3] == *(ulong *)(param_1->Data4 + 4))))) goto LAB_180021ffc;
        }
      }
      lVar6 = -0x7fffbffe;
    }
  }
  return lVar6;
}

// ==========================================================================
// ATL__CComObject__ShellListManager__Release
// Address: 1800287c0   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ShellListManager__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__ShellListManager__Release(CComObject__ShellListManager *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x20);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__ShellListManager *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0x28))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListManager__AddRef
// Address: 1800343f0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellListManager@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ShellListManager__AddRef(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__ShellListManager__AddRef(CComObject__ShellListManager *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListManager__CComObject<ShellListManager>
// Address: 18003d02c   Size: 139 bytes
// Mangled: ??0?$CComObject@VShellListManager@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__class_ShellListManager__CComObject__class_ShellListManager(void
   * __ptr64) __ptr64 */

CComObject__ShellListManager * __thiscall
ATL__CComObject__ShellListManager__CComObject__ShellListManager
          (CComObject__ShellListManager *self,void *param_1)

{
  CAtlModule *pCVar1;
  
  *(undefined ***)self->pad_0x0 = &IModeControlCommon___vftable_;
  *(undefined1 *)&self->field_0x18 = 0;
  self->field_0x10 = &PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)&self->field_0x20 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  *(undefined1 *)&self->field_0x50 = 0;
  self->field_0x58 = 0;
  SupportedFileTypes__SupportedFileTypes((SupportedFileTypes *)&self->field_0x60);
  pCVar1 = _pAtlModule;
  *(undefined2 *)&self->field_0x8d0 = 0;
  *(undefined ***)self->pad_0x0 = &CComObject__ShellListManager___vftable__for__IListManager__;
  self->field_0x8 = &CComObject__ShellListManager___vftable__for__INamespaceWalkCB2__;
  self->field_0x10 = &CComObject__ShellListManager___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))(pCVar1);
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellListManager__~CComObject<ShellListManager>
// Address: 18003d864   Size: 80 bytes
// Mangled: ??1?$CComObject@VShellListManager@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_ShellListManager__dtor_CComObject<class
   ShellListManager>(void) __ptr64 */

void __thiscall
ATL__CComObject__ShellListManager__dtor_CComObject__ShellListManager(CComObject__ShellListManager *self)

{
  *(undefined4 *)&self->field_0x20 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__ShellListManager___vftable__for__IListManager__;
  self->field_0x8 = &CComObject__ShellListManager___vftable__for__INamespaceWalkCB2__;
  self->field_0x10 = &CComObject__ShellListManager___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  ShellListManager__dtor_ShellListManager((ShellListManager *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__ShellListManager__GhidraQ_scalar_deleting_destructor
// Address: 18003e060   Size: 52 bytes
// Mangled: ??_G?$CComObject@VShellListManager@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_ShellListManager::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ShellListManager___scalar_deleting_destructor_
          (CComObject__ShellListManager *self,uint param_1)

{
  CComObject__ShellListManager__dtor_CComObject__ShellListManager(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x8d8);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__ShellListManager__CreateInstance
// Address: 18003eafc   Size: 166 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellListManager@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_ShellListManager__CreateInstance(class
   ATL__CComObject__class_ShellListManager * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__ShellListManager__CreateInstance(CComObject__class_ShellListManager **param_1)

{
  long lVar1;
  CComObject__ShellListManager *self;
  CComObject__class_ShellListManager *pCVar2;
  undefined8 in_RDX;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (CComObject__class_ShellListManager **)0x0) {
    iVar4 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ShellListManager *)0x0;
    iVar4 = -0x7ff8fff2;
    pvVar3 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    self = BasePrivate__New(0x8d8,true);
    if (self == (CComObject__ShellListManager *)0x0) {
      pCVar2 = (CComObject__class_ShellListManager *)0x0;
    }
    else {
      pCVar2 = (CComObject__class_ShellListManager *)CComObject__ShellListManager__CComObject__ShellListManager(self,pvVar3);
    }
    if (pCVar2 != (CComObject__class_ShellListManager *)0x0) {
      lVar1 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x28));
      iVar5 = 0;
      if (lVar1 < 0) {
        iVar5 = lVar1;
      }
      iVar4 = 0;
      if (iVar5 < 0) {
        iVar4 = iVar5;
      }
      if (iVar4 != 0) {
        (**(code **)(*(longlong *)pCVar2 + 0x28))(pCVar2,1);
        pCVar2 = (CComObject__class_ShellListManager *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar4;
}

// ==========================================================================
// ATL__CComObject__ShellListManager__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180041da0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellListManager>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellListManager__QueryInterface_adjustor_8__
          (CComObject__ShellListManager *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellListManager__QueryInterface((CComObject__ShellListManager *)&self[-1].field_0x8d0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListManager__QueryInterfaceGhidraQ_adjustor{16}
// Address: 180041db0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ShellListManager>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ShellListManager__QueryInterface_adjustor_16__
          (CComObject__ShellListManager *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ShellListManager__QueryInterface((CComObject__ShellListManager *)(self[-1].pad_0x68 + 0x860),param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListManager__ReleaseGhidraQ_adjustor{8}
// Address: 180042180   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellListManager>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellListManager__Release_adjustor_8__(CComObject__ShellListManager *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellListManager__Release((CComObject__ShellListManager *)&self[-1].field_0x8d0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ShellListManager__ReleaseGhidraQ_adjustor{16}
// Address: 180042190   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ShellListManager>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ShellListManager__Release_adjustor_16__(CComObject__ShellListManager *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ShellListManager__Release((CComObject__ShellListManager *)(self[-1].pad_0x68 + 0x860));
  return uVar1;
}

