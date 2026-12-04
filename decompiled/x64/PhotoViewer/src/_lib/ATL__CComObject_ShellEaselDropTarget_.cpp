// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellEaselDropTarget>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::CComObject<ShellEaselDropTarget>
// Address: 180038324   Size: 109 bytes
// Mangled: ??0?$CComObject@VShellEaselDropTarget@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class ShellEaselDropTarget>::CComObject<class
   ShellEaselDropTarget>(void * __ptr64) __ptr64 */

CComObject<ShellEaselDropTarget> * __thiscall
ATL::CComObject<ShellEaselDropTarget>::CComObject<ShellEaselDropTarget>
          (CComObject<ShellEaselDropTarget> *this,void *param_1)

{
  CAtlModule *pCVar1;
  
  *(undefined4 *)&this->field_0x18 = 0;
  this->field_0x20 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  *(undefined1 *)&this->field_0x48 = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  pCVar1 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IDropTarget__;
  this->field_0x8 = &_vftable__for__IInitializeWithFile__;
  this->field_0x10 = &_vftable__for__IObjectWithSite__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::~CComObject<ShellEaselDropTarget>
// Address: 180038840   Size: 80 bytes
// Mangled: ??1?$CComObject@VShellEaselDropTarget@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ShellEaselDropTarget>::~CComObject<class
   ShellEaselDropTarget>(void) __ptr64 */

void __thiscall
ATL::CComObject<ShellEaselDropTarget>::~CComObject<ShellEaselDropTarget>
          (CComObject<ShellEaselDropTarget> *this)

{
  *(undefined4 *)&this->field_0x18 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IDropTarget__;
  this->field_0x8 = &_vftable__for__IInitializeWithFile__;
  this->field_0x10 = &_vftable__for__IObjectWithSite__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellEaselDropTarget::~ShellEaselDropTarget((ShellEaselDropTarget *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::`scalar_deleting_destructor'
// Address: 180038da0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VShellEaselDropTarget@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellEaselDropTarget>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellEaselDropTarget>::_scalar_deleting_destructor_
          (CComObject<ShellEaselDropTarget> *this,uint param_1)

{
  ~CComObject<ShellEaselDropTarget>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x70);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::AddRef
// Address: 1800392f0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEaselDropTarget@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellEaselDropTarget>::AddRef(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<ShellEaselDropTarget>::AddRef(CComObject<ShellEaselDropTarget> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::AddRef`adjustor{16}'
// Address: 180039310   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEaselDropTarget@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellEaselDropTarget>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellEaselDropTarget>::AddRef_adjustor_16__(CComObject<ShellEaselDropTarget> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<ShellEaselDropTarget> *)&this[-1].field_0x60);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::QueryInterface`adjustor{8}'
// Address: 18003b140   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEaselDropTarget@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellEaselDropTarget>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellEaselDropTarget>::QueryInterface_adjustor_8__
          (CComObject<ShellEaselDropTarget> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = CComObject<ShellEaselLocalServer>::QueryInterface
                    ((CComObject<ShellEaselLocalServer> *)&this[-1].field_0x68,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::QueryInterface`adjustor{16}'
// Address: 18003b150   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEaselDropTarget@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellEaselDropTarget>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellEaselDropTarget>::QueryInterface_adjustor_16__
          (CComObject<ShellEaselDropTarget> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = CComObject<ShellEaselLocalServer>::QueryInterface
                    ((CComObject<ShellEaselLocalServer> *)&this[-1].field_0x60,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::Release
// Address: 18003bef0   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VShellEaselDropTarget@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellEaselDropTarget>::Release(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<ShellEaselDropTarget>::Release(CComObject<ShellEaselDropTarget> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x18);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<ShellEaselDropTarget> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x38))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::Release`adjustor{8}'
// Address: 18003bf60   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEaselDropTarget@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellEaselDropTarget>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellEaselDropTarget>::Release_adjustor_8__(CComObject<ShellEaselDropTarget> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellEaselDropTarget> *)&this[-1].field_0x68);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::Release`adjustor{16}'
// Address: 18003bf70   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEaselDropTarget@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellEaselDropTarget>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellEaselDropTarget>::Release_adjustor_16__(CComObject<ShellEaselDropTarget> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellEaselDropTarget> *)&this[-1].field_0x60);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEaselDropTarget>::CreateInstance
// Address: 18003cb8c   Size: 166 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellEaselDropTarget@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class ShellEaselDropTarget>::CreateInstance(class
   ATL::CComObject<class ShellEaselDropTarget> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<ShellEaselDropTarget>::CreateInstance
          (CComObject<class_ShellEaselDropTarget> **param_1)

{
  long lVar1;
  CComObject<ShellEaselDropTarget> *this;
  CComObject<class_ShellEaselDropTarget> *pCVar2;
  undefined8 in_RDX;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (CComObject<class_ShellEaselDropTarget> **)0x0) {
    iVar4 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ShellEaselDropTarget> *)0x0;
    iVar4 = -0x7ff8fff2;
    pvVar3 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    this = BasePrivate::New(0x70,true);
    if (this == (CComObject<ShellEaselDropTarget> *)0x0) {
      pCVar2 = (CComObject<class_ShellEaselDropTarget> *)0x0;
    }
    else {
      pCVar2 = (CComObject<class_ShellEaselDropTarget> *)
               CComObject<ShellEaselDropTarget>(this,pvVar3);
    }
    if (pCVar2 != (CComObject<class_ShellEaselDropTarget> *)0x0) {
      lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x20));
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
        pCVar2 = (CComObject<class_ShellEaselDropTarget> *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar4;
}

