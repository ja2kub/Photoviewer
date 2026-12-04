// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellListManager>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellListManager>::QueryInterface
// Address: 180021f80   Size: 314 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComObject<class ShellListManager>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellListManager>::QueryInterface
          (CComObject<ShellListManager> *this,_GUID *param_1,void **param_2)

{
  ulong uVar1;
  ulong *puVar2;
  bool bVar3;
  int iVar4;
  longlong *plVar5;
  long lVar6;
  
  lVar6 = 0;
  if (this == (CComObject<ShellListManager> *)0x0) {
    lVar6 = -0x7ff8ffa9;
  }
  else if (param_2 == (void **)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    *param_2 = (void *)0x0;
    if ((((param_1->Data1 == 0) &&
         (iVar4._0_2_ = param_1->Data2, iVar4._2_2_ = param_1->Data3, iVar4 == 0)) &&
        (*(int *)param_1->Data4 == 0xc0)) && (*(int *)(param_1->Data4 + 4) == 0x46000000)) {
      (**(code **)(*(longlong *)this->pad_0x0 + 8))();
      *param_2 = this;
    }
    else {
      for (plVar5 = (longlong *)&DAT_18008b8a8; plVar5[1] != 0; plVar5 = plVar5 + 3) {
        puVar2 = (ulong *)plVar5[-1];
        if (puVar2 == (ulong *)0x0) {
          bVar3 = true;
LAB_180021ffc:
          if ((code *)plVar5[1] == (code *)0x1) {
            plVar5 = (longlong *)(this->pad_0x0 + *plVar5);
            (**(code **)(*plVar5 + 8))(plVar5);
            *param_2 = plVar5;
            return 0;
          }
          iVar4 = (*(code *)plVar5[1])(this,param_1,param_2,*plVar5);
          if ((iVar4 == 0) || ((!bVar3 && (iVar4 < 0)))) {
            return iVar4;
          }
        }
        else {
          bVar3 = false;
          if (((*puVar2 == param_1->Data1) &&
              (uVar1._0_2_ = param_1->Data2, uVar1._2_2_ = param_1->Data3, puVar2[1] == uVar1)) &&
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
// ATL::CComObject<ShellListManager>::Release
// Address: 1800287c0   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellListManager>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<ShellListManager>::Release(CComObject<ShellListManager> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x20);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<ShellListManager> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x28))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::AddRef
// Address: 1800343f0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellListManager@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellListManager>::AddRef(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<ShellListManager>::AddRef(CComObject<ShellListManager> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::CComObject<ShellListManager>
// Address: 18003d02c   Size: 139 bytes
// Mangled: ??0?$CComObject@VShellListManager@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class ShellListManager>::CComObject<class ShellListManager>(void
   * __ptr64) __ptr64 */

CComObject<ShellListManager> * __thiscall
ATL::CComObject<ShellListManager>::CComObject<ShellListManager>
          (CComObject<ShellListManager> *this,void *param_1)

{
  CAtlModule *pCVar1;
  
  *(undefined ***)this->pad_0x0 = &IModeControlCommon::_vftable_;
  *(undefined1 *)&this->field_0x18 = 0;
  this->field_0x10 = &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)&this->field_0x20 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  *(undefined1 *)&this->field_0x50 = 0;
  this->field_0x58 = 0;
  SupportedFileTypes::SupportedFileTypes((SupportedFileTypes *)&this->field_0x60);
  pCVar1 = _pAtlModule;
  *(undefined2 *)&this->field_0x8d0 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IListManager__;
  this->field_0x8 = &_vftable__for__INamespaceWalkCB2__;
  this->field_0x10 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::~CComObject<ShellListManager>
// Address: 18003d864   Size: 80 bytes
// Mangled: ??1?$CComObject@VShellListManager@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ShellListManager>::~CComObject<class
   ShellListManager>(void) __ptr64 */

void __thiscall
ATL::CComObject<ShellListManager>::~CComObject<ShellListManager>(CComObject<ShellListManager> *this)

{
  *(undefined4 *)&this->field_0x20 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IListManager__;
  this->field_0x8 = &_vftable__for__INamespaceWalkCB2__;
  this->field_0x10 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellListManager::~ShellListManager((ShellListManager *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::`scalar_deleting_destructor'
// Address: 18003e060   Size: 52 bytes
// Mangled: ??_G?$CComObject@VShellListManager@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellListManager>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellListManager>::_scalar_deleting_destructor_
          (CComObject<ShellListManager> *this,uint param_1)

{
  ~CComObject<ShellListManager>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x8d8);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::CreateInstance
// Address: 18003eafc   Size: 166 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellListManager@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class ShellListManager>::CreateInstance(class
   ATL::CComObject<class ShellListManager> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<ShellListManager>::CreateInstance(CComObject<class_ShellListManager> **param_1)

{
  long lVar1;
  CComObject<ShellListManager> *this;
  CComObject<class_ShellListManager> *pCVar2;
  undefined8 in_RDX;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (CComObject<class_ShellListManager> **)0x0) {
    iVar4 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ShellListManager> *)0x0;
    iVar4 = -0x7ff8fff2;
    pvVar3 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    this = BasePrivate::New(0x8d8,true);
    if (this == (CComObject<ShellListManager> *)0x0) {
      pCVar2 = (CComObject<class_ShellListManager> *)0x0;
    }
    else {
      pCVar2 = (CComObject<class_ShellListManager> *)CComObject<ShellListManager>(this,pvVar3);
    }
    if (pCVar2 != (CComObject<class_ShellListManager> *)0x0) {
      lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x28));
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
        pCVar2 = (CComObject<class_ShellListManager> *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar4;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::QueryInterface`adjustor{8}'
// Address: 180041da0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellListManager>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellListManager>::QueryInterface_adjustor_8__
          (CComObject<ShellListManager> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellListManager> *)&this[-1].field_0x8d0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::QueryInterface`adjustor{16}'
// Address: 180041db0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListManager@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellListManager>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellListManager>::QueryInterface_adjustor_16__
          (CComObject<ShellListManager> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellListManager> *)(this[-1].pad_0x68 + 0x860),param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::Release`adjustor{8}'
// Address: 180042180   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellListManager>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellListManager>::Release_adjustor_8__(CComObject<ShellListManager> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellListManager> *)&this[-1].field_0x8d0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListManager>::Release`adjustor{16}'
// Address: 180042190   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellListManager@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellListManager>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellListManager>::Release_adjustor_16__(CComObject<ShellListManager> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellListManager> *)(this[-1].pad_0x68 + 0x860));
  return uVar1;
}

