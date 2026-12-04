// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ModularWindowClient>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__ModularWindowClient__~CComObject<ModularWindowClient>
// Address: 18003d678   Size: 69 bytes
// Mangled: ??1?$CComObject@VModularWindowClient@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_ModularWindowClient__dtor_CComObject<class
   ModularWindowClient>(void) __ptr64 */

void __thiscall
ATL__CComObject__ModularWindowClient__dtor_CComObject__ModularWindowClient
          (CComObject__ModularWindowClient *self)

{
  *(undefined4 *)&self->field_0x18 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__ModularWindowClient___vftable__for__IModularWindowClient__;
  self->field_0x8 = &CComObject__ModularWindowClient___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  ModularWindowClient__dtor_ModularWindowClient((ModularWindowClient *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__ModularWindowClient__GhidraQ_vector_deleting_destructor
// Address: 18003df20   Size: 52 bytes
// Mangled: ??_E?$CComObject@VModularWindowClient@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_ModularWindowClient::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ModularWindowClient___vector_deleting_destructor_
          (CComObject__ModularWindowClient *self,uint param_1)

{
  CComObject__ModularWindowClient__dtor_CComObject__ModularWindowClient(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x70);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__ModularWindowClient__CreateInstance
// Address: 18003e7fc   Size: 232 bytes
// Mangled: ?CreateInstance@?$CComObject@VModularWindowClient@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_ModularWindowClient__CreateInstance(class
   ATL__CComObject__class_ModularWindowClient * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__ModularWindowClient__CreateInstance
          (CComObject__class_ModularWindowClient **param_1)

{
  long lVar1;
  CComObject__class_ModularWindowClient *pCVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (CComObject__class_ModularWindowClient **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ModularWindowClient *)0x0;
    iVar3 = -0x7ff8fff2;
    pCVar2 = BasePrivate__New(0x70,true);
    if (pCVar2 != (CComObject__class_ModularWindowClient *)0x0) {
      pCVar2[0x10] = GhidraCast<CComObject__class_ModularWindowClient>(0x0);
      *(undefined4 *)(pCVar2 + 0x18) = 0;
      *(longlong *)(pCVar2 + 0x20) = 0;
      *(longlong *)(pCVar2 + 0x28) = 0;
      *(longlong *)(pCVar2 + 0x30) = 0;
      *(longlong *)(pCVar2 + 0x38) = 0;
      *(longlong *)(pCVar2 + 0x40) = 0;
      pCVar2[0x48] = GhidraCast<CComObject__class_ModularWindowClient>(0x0);
      *(longlong *)(pCVar2 + 0x60) = 0;
      *(longlong *)(pCVar2 + 0x68) = 0;
      *(undefined ***)pCVar2 = &CComObject__ModularWindowClient___vftable__for__IModularWindowClient__;
      *(undefined ***)(pCVar2 + 8) = &CComObject__ModularWindowClient___vftable__for__IInitializable__;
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
        (**(code **)(*(longlong *)pCVar2 + 0x78))(pCVar2,1);
        pCVar2 = (CComObject__class_ModularWindowClient *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar3;
}

// ==========================================================================
// ATL__CComObject__ModularWindowClient__QueryInterface
// Address: 180041c50   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VModularWindowClient@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_ModularWindowClient__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ModularWindowClient__QueryInterface
          (CComObject__ModularWindowClient *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h256ddb3c____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ModularWindowClient__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180041c70   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VModularWindowClient@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   ModularWindowClient>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ModularWindowClient__QueryInterface_adjustor_8__
          (CComObject__ModularWindowClient *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__ModularWindowClient__QueryInterface((CComObject__ModularWindowClient *)&self[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__ModularWindowClient__Release
// Address: 180041f80   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VModularWindowClient@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_ModularWindowClient__Release(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__ModularWindowClient__Release(CComObject__ModularWindowClient *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x18);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__ModularWindowClient *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0x78))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__ModularWindowClient__ReleaseGhidraQ_adjustor{8}
// Address: 180041ff0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VModularWindowClient@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   ModularWindowClient>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__ModularWindowClient__Release_adjustor_8__(CComObject__ModularWindowClient *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__ModularWindowClient__Release((CComObject__ModularWindowClient *)&self[-1].field_0x18);
  return uVar1;
}

