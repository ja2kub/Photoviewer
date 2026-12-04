// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<LockObject>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<LockObject>::~CComObject<LockObject>
// Address: 180045aa8   Size: 58 bytes
// Mangled: ??1?$CComObject@VLockObject@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class LockObject>::~CComObject<class LockObject>(void)
   __ptr64 */

void __thiscall ATL::CComObject<LockObject>::~CComObject<LockObject>(CComObject<LockObject> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<LockObject>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ATL::CComObject<LockObject>::`scalar_deleting_destructor'
// Address: 180045b40   Size: 52 bytes
// Mangled: ??_G?$CComObject@VLockObject@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class LockObject>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<LockObject>::_scalar_deleting_destructor_(CComObject<LockObject> *this,uint param_1)

{
  ~CComObject<LockObject>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<LockObject>::CreateInstance
// Address: 180045bbc   Size: 207 bytes
// Mangled: ?CreateInstance@?$CComObject@VLockObject@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class LockObject>::CreateInstance(class
   ATL::CComObject<class LockObject> * __ptr64 * __ptr64) */

long __cdecl ATL::CComObject<LockObject>::CreateInstance(CComObject<class_LockObject> **param_1)

{
  long lVar1;
  CComObject<class_LockObject> *pCVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (CComObject<class_LockObject> **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_LockObject> *)0x0;
    iVar3 = -0x7ff8fff2;
    pCVar2 = BasePrivate::New(0x40,true);
    if (pCVar2 != (CComObject<class_LockObject> *)0x0) {
      *(undefined4 *)(pCVar2 + 8) = 0;
      *(longlong *)(pCVar2 + 0x10) = 0;
      *(longlong *)(pCVar2 + 0x18) = 0;
      *(longlong *)(pCVar2 + 0x20) = 0;
      *(longlong *)(pCVar2 + 0x28) = 0;
      *(longlong *)(pCVar2 + 0x30) = 0;
      pCVar2[0x38] = (CComObject<class_LockObject>)0x0;
      *(undefined ***)pCVar2 = &_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x10));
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
        pCVar2 = (CComObject<class_LockObject> *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar3;
}

// ==========================================================================
// ATL::CComObject<LockObject>::QueryInterface
// Address: 180045ca0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VLockObject@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class LockObject>::QueryInterface(struct _GUID const
   & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<LockObject>::QueryInterface
          (CComObject<LockObject> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_LockObject::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<LockObject>::Release
// Address: 180045cc0   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VLockObject@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class LockObject>::Release(void) __ptr64 */

ulong __thiscall ATL::CComObject<LockObject>::Release(CComObject<LockObject> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x8);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<LockObject> *)0x0) {
      (*this->vftable->_scalar_deleting_destructor_)(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

