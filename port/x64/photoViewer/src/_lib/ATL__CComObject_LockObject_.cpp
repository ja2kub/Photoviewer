// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<LockObject>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__LockObject__~CComObject<LockObject>
// Address: 180045aa8   Size: 58 bytes
// Mangled: ??1?$CComObject@VLockObject@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_LockObject__dtor_CComObject__class_LockObject(void)
   __ptr64 */

void __thiscall ATL__CComObject__LockObject__dtor_CComObject__LockObject(CComObject__LockObject *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable = (CComObject__LockObject_vtbl *)&CComObject__LockObject___vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x8);
  return;
}

// ==========================================================================
// ATL__CComObject__LockObject__GhidraQ_scalar_deleting_destructor
// Address: 180045b40   Size: 52 bytes
// Mangled: ??_G?$CComObject@VLockObject@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_LockObject::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__LockObject___scalar_deleting_destructor_(CComObject__LockObject *self,uint param_1)

{
  CComObject__LockObject__dtor_CComObject__LockObject(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__LockObject__CreateInstance
// Address: 180045bbc   Size: 207 bytes
// Mangled: ?CreateInstance@?$CComObject@VLockObject@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject__class_LockObject__CreateInstance(class
   ATL__CComObject__class_LockObject * __ptr64 * __ptr64) */

long __cdecl ATL__CComObject__LockObject__CreateInstance(CComObject__class_LockObject **param_1)

{
  long lVar1;
  CComObject__class_LockObject *pCVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (CComObject__class_LockObject **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_LockObject *)0x0;
    iVar3 = -0x7ff8fff2;
    pCVar2 = BasePrivate__New(0x40,true);
    if (pCVar2 != (CComObject__class_LockObject *)0x0) {
      *(undefined4 *)(pCVar2 + 8) = 0;
      *(longlong *)(pCVar2 + 0x10) = 0;
      *(longlong *)(pCVar2 + 0x18) = 0;
      *(longlong *)(pCVar2 + 0x20) = 0;
      *(longlong *)(pCVar2 + 0x28) = 0;
      *(longlong *)(pCVar2 + 0x30) = 0;
      pCVar2[0x38] = GhidraCast<CComObject__class_LockObject>(0x0);
      *(undefined ***)pCVar2 = &CComObject__LockObject___vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x10));
      iVar4 = 0;
      if (lVar1 < 0) {
        iVar4 = lVar1;
      }
      iVar3 = 0;
      if (iVar4 < 0) {
        iVar3 = iVar4;
      }
      if (iVar3 != 0) {
        (**(code **)(*(longlong *)pCVar2 + 0x18))(pCVar2,1);
        pCVar2 = (CComObject__class_LockObject *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar3;
}

// ==========================================================================
// ATL__CComObject__LockObject__QueryInterface
// Address: 180045ca0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VLockObject@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_LockObject__QueryInterface(struct _GUID const
   & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__LockObject__QueryInterface
          (CComObject__LockObject *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h3190cae0____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__LockObject__Release
// Address: 180045cc0   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VLockObject@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_LockObject__Release(void) __ptr64 */

ulong __thiscall ATL__CComObject__LockObject__Release(CComObject__LockObject *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x8);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__LockObject *)0x0) {
      ((code *)self->vftable->_scalar_deleting_destructor_)(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

