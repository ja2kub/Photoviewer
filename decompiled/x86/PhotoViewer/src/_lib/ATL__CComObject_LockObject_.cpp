// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<LockObject>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<LockObject>::QueryInterface
// Address: 1002ac60   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VLockObject@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class LockObject>::QueryInterface(struct _GUID
   const &,void * *) */

long ATL::CComObject<LockObject>::QueryInterface
               (CComObject<LockObject> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<LockObject>::Release
// Address: 1002ac90   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VLockObject@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class LockObject>::Release(void) */

ulong ATL::CComObject<LockObject>::Release(CComObject<LockObject> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<LockObject> *)0x0) {
      uVar3 = 1;
      pcVar1 = this->vftable->_scalar_deleting_destructor_;
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<LockObject>::~CComObject<LockObject>
// Address: 1002ace0   Size: 53 bytes
// Mangled: ??1?$CComObject@VLockObject@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class LockObject>::~CComObject<class LockObject>(void)
    */

void __thiscall ATL::CComObject<LockObject>::~CComObject<LockObject>(CComObject<LockObject> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<LockObject>_vtbl *)&_vftable_;
  *(undefined4 *)(this + 1) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  return;
}

// ==========================================================================
// ATL::CComObject<LockObject>::`scalar_deleting_destructor'
// Address: 1002ad20   Size: 36 bytes
// Mangled: ??_G?$CComObject@VLockObject@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class LockObject>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<LockObject>::_scalar_deleting_destructor_(CComObject<LockObject> *this,uint param_1)

{
  ~CComObject<LockObject>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x24);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<LockObject>::CreateInstance
// Address: 1002ad4a   Size: 234 bytes
// Mangled: ?CreateInstance@?$CComObject@VLockObject@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class LockObject>::CreateInstance(class
   ATL::CComObject<class LockObject> * *) */

long ATL::CComObject<LockObject>::CreateInstance(CComObject<class_LockObject> **param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  int *piVar4;
  long lVar5;
  undefined4 *in_ECX;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d654;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    *in_ECX = 0;
    local_8 = 0;
    piVar4 = BasePrivate::New(0x24,true);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[1] = 0;
      piVar7 = piVar4 + 2;
      for (iVar3 = 6; pCVar2 = _pAtlModule, iVar3 != 0; iVar3 = iVar3 + -1) {
        *piVar7 = 0;
        piVar7 = piVar7 + 1;
      }
      *(undefined1 *)(piVar4 + 8) = 0;
      *piVar4 = (int)&_vftable_;
      pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
      __empty_global_delete();
      (*pcVar1)();
    }
    if (piVar4 == (int *)0x0) {
      iVar3 = -0x7ff8fff2;
    }
    else {
      lVar5 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                        ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(piVar4 + 1));
      iVar6 = 0;
      if (lVar5 < 0) {
        iVar6 = lVar5;
      }
      iVar3 = 0;
      if (iVar6 < 0) {
        iVar3 = iVar6;
      }
      if (iVar3 != 0) {
        uVar8 = 1;
        pcVar1 = *(code **)(*piVar4 + 0xc);
        __empty_global_delete();
        (*pcVar1)(uVar8);
        piVar4 = (int *)0x0;
      }
    }
    *in_ECX = piVar4;
  }
  ExceptionList = local_10;
  return iVar3;
}

