// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellVideoPhodeo>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::Release
// Address: 18002eee0   Size: 105 bytes
// Mangled: ?Release@?$CComObject@VShellVideoPhodeo@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellVideoPhodeo>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<ShellVideoPhodeo>::Release(CComObject<ShellVideoPhodeo> *this)

{
  undefined8 *puVar1;
  ulong uVar2;
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&this->field_0x20);
  if (uVar2 == 0) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    puVar1 = (undefined8 *)(this[-1].pad_0x28 + 0x30);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::CComObject<ShellVideoPhodeo>
// Address: 18003d0c0   Size: 198 bytes
// Mangled: ??0?$CComObject@VShellVideoPhodeo@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class ShellVideoPhodeo>::CComObject<class ShellVideoPhodeo>(void
   * __ptr64) __ptr64 */

CComObject<ShellVideoPhodeo> * __thiscall
ATL::CComObject<ShellVideoPhodeo>::CComObject<ShellVideoPhodeo>
          (CComObject<ShellVideoPhodeo> *this,void *param_1)

{
  CAtlModule *pCVar1;
  IEaselPhodeo *pIVar2;
  
  if (this == (CComObject<ShellVideoPhodeo> *)0x0) {
    pIVar2 = (IEaselPhodeo *)0x0;
  }
  else {
    pIVar2 = (IEaselPhodeo *)&this->field_0xc8;
  }
  ShellPhodeo::ShellPhodeo((ShellPhodeo *)this,pIVar2);
  pCVar1 = _pAtlModule;
  this->field_0xc0 = &IEaselPhodeoExternalTriggers::_vftable_;
  this->field_0xc8 = &IImagePhodeo::_vftable_;
  *(undefined1 *)&this->field_0xd8 = 0;
  this->field_0xd0 = &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)&this->field_0xe0 = 0;
  this->field_0xe8 = 0;
  this->field_0xf0 = 0;
  this->field_0xf8 = 0;
  this->field_0x100 = 0;
  this->field_0x108 = 0;
  *(undefined1 *)&this->field_0x110 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ShellPhodeo__;
  this->field_0xc0 = &_vftable__for__IEaselPhodeoExternalTriggers__;
  this->field_0xc8 = &_vftable__for__IVideoPhodeo__;
  this->field_0xd0 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::~CComObject<ShellVideoPhodeo>
// Address: 18003d8bc   Size: 103 bytes
// Mangled: ??1?$CComObject@VShellVideoPhodeo@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ShellVideoPhodeo>::~CComObject<class
   ShellVideoPhodeo>(void) __ptr64 */

void __thiscall
ATL::CComObject<ShellVideoPhodeo>::~CComObject<ShellVideoPhodeo>(CComObject<ShellVideoPhodeo> *this)

{
  *(undefined4 *)&this->field_0xe0 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ShellPhodeo__;
  this->field_0xc0 = &_vftable__for__IEaselPhodeoExternalTriggers__;
  this->field_0xc8 = &_vftable__for__IVideoPhodeo__;
  this->field_0xd0 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellVideoPhodeo::~ShellVideoPhodeo((ShellVideoPhodeo *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::`scalar_deleting_destructor'
// Address: 18003e0a0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VShellVideoPhodeo@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellVideoPhodeo>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellVideoPhodeo>::_scalar_deleting_destructor_
          (CComObject<ShellVideoPhodeo> *this,uint param_1)

{
  ~CComObject<ShellVideoPhodeo>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x118);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::AddRef`adjustor{8}'
// Address: 18003e460   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellVideoPhodeo@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellVideoPhodeo>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellVideoPhodeo>::AddRef_adjustor_8__(CComObject<ShellVideoPhodeo> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<ShellListManager>::AddRef
                    ((CComObject<ShellListManager> *)&this[-1].field_0x110);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::AddRef`adjustor{16}'
// Address: 18003e470   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellVideoPhodeo@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellVideoPhodeo>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellVideoPhodeo>::AddRef_adjustor_16__(CComObject<ShellVideoPhodeo> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<ShellListManager>::AddRef
                    ((CComObject<ShellListManager> *)&this[-1].field_0x108);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::CreateInstance
// Address: 18003ebb8   Size: 173 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellVideoPhodeo@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class ShellVideoPhodeo>::CreateInstance(class
   ATL::CComObject<class ShellVideoPhodeo> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<ShellVideoPhodeo>::CreateInstance(CComObject<class_ShellVideoPhodeo> **param_1)

{
  long lVar1;
  CComObject<ShellVideoPhodeo> *this;
  CComObject<class_ShellVideoPhodeo> *pCVar2;
  undefined8 in_RDX;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (CComObject<class_ShellVideoPhodeo> **)0x0) {
    iVar4 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ShellVideoPhodeo> *)0x0;
    iVar4 = -0x7ff8fff2;
    pvVar3 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    this = BasePrivate::New(0x118,true);
    if (this == (CComObject<ShellVideoPhodeo> *)0x0) {
      pCVar2 = (CComObject<class_ShellVideoPhodeo> *)0x0;
    }
    else {
      pCVar2 = (CComObject<class_ShellVideoPhodeo> *)CComObject<ShellVideoPhodeo>(this,pvVar3);
    }
    if (pCVar2 != (CComObject<class_ShellVideoPhodeo> *)0x0) {
      lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0xe8));
      iVar5 = 0;
      if (lVar1 < 0) {
        iVar5 = lVar1;
      }
      iVar4 = 0;
      if (iVar5 < 0) {
        iVar4 = iVar5;
      }
      if (iVar4 != 0) {
        (*(code *)**(undefined8 **)pCVar2)(pCVar2,1);
        pCVar2 = (CComObject<class_ShellVideoPhodeo> *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar4;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::QueryInterface
// Address: 180041dc0   Size: 25 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class ShellVideoPhodeo>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellVideoPhodeo>::QueryInterface
          (CComObject<ShellVideoPhodeo> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this[-1].pad_0x28 + 0x30,
                     (_ATL_INTMAP_ENTRY *)
                     &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ShellVideoPhodeo::_GetEntries(void)'
                      ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::QueryInterface`adjustor{8}'
// Address: 180041de0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellVideoPhodeo>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellVideoPhodeo>::QueryInterface_adjustor_8__
          (CComObject<ShellVideoPhodeo> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellVideoPhodeo> *)&this[-1].field_0x110,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::QueryInterface`adjustor{16}'
// Address: 180041df0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellVideoPhodeo@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellVideoPhodeo>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellVideoPhodeo>::QueryInterface_adjustor_16__
          (CComObject<ShellVideoPhodeo> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellVideoPhodeo> *)&this[-1].field_0x108,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::Release`adjustor{8}'
// Address: 1800421a0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellVideoPhodeo@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellVideoPhodeo>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellVideoPhodeo>::Release_adjustor_8__(CComObject<ShellVideoPhodeo> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellVideoPhodeo> *)&this[-1].field_0x110);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellVideoPhodeo>::Release`adjustor{16}'
// Address: 1800421b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellVideoPhodeo@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellVideoPhodeo>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellVideoPhodeo>::Release_adjustor_16__(CComObject<ShellVideoPhodeo> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellVideoPhodeo> *)&this[-1].field_0x108);
  return uVar1;
}

