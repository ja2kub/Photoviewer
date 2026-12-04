// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellImagePhodeo>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::CreateInstance
// Address: 18000d48c   Size: 182 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellImagePhodeo@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class ShellImagePhodeo>::CreateInstance(class
   ATL::CComObject<class ShellImagePhodeo> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<ShellImagePhodeo>::CreateInstance(CComObject<class_ShellImagePhodeo> **param_1)

{
  long lVar1;
  int iVar2;
  CComObject<ShellImagePhodeo> *this;
  CComObject<class_ShellImagePhodeo> *pCVar3;
  undefined8 in_RDX;
  void *pvVar4;
  int iVar5;
  
  if (param_1 == (CComObject<class_ShellImagePhodeo> **)0x0) {
    iVar5 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ShellImagePhodeo> *)0x0;
    iVar5 = -0x7ff8fff2;
    pvVar4 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    this = BasePrivate::New(0x118,true);
    if (this == (CComObject<ShellImagePhodeo> *)0x0) {
      pCVar3 = (CComObject<class_ShellImagePhodeo> *)0x0;
    }
    else {
      pCVar3 = (CComObject<class_ShellImagePhodeo> *)CComObject<ShellImagePhodeo>(this,pvVar4);
    }
    if (pCVar3 != (CComObject<class_ShellImagePhodeo> *)0x0) {
      lVar1 = CComCriticalSection::Init((CComCriticalSection *)(pCVar3 + 0xe8));
      if (-1 < lVar1) {
        pCVar3[0x110] = (CComObject<class_ShellImagePhodeo>)0x1;
      }
      iVar2 = 0;
      if (lVar1 < 0) {
        iVar2 = lVar1;
      }
      iVar5 = 0;
      if (iVar2 < 0) {
        iVar5 = iVar2;
      }
      if (iVar5 != 0) {
        (*(code *)**(undefined8 **)pCVar3)(pCVar3,1);
        pCVar3 = (CComObject<class_ShellImagePhodeo> *)0x0;
      }
    }
    *param_1 = pCVar3;
  }
  return iVar5;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::CComObject<ShellImagePhodeo>
// Address: 18002e510   Size: 198 bytes
// Mangled: ??0?$CComObject@VShellImagePhodeo@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class ShellImagePhodeo>::CComObject<class ShellImagePhodeo>(void
   * __ptr64) __ptr64 */

CComObject<ShellImagePhodeo> * __thiscall
ATL::CComObject<ShellImagePhodeo>::CComObject<ShellImagePhodeo>
          (CComObject<ShellImagePhodeo> *this,void *param_1)

{
  CAtlModule *pCVar1;
  IEaselPhodeo *pIVar2;
  
  if (this == (CComObject<ShellImagePhodeo> *)0x0) {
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
  this->field_0xc8 = &_vftable__for__IImagePhodeo__;
  this->field_0xd0 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::Release
// Address: 18002efc0   Size: 96 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellImagePhodeo>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<ShellImagePhodeo>::Release(CComObject<ShellImagePhodeo> *this)

{
  undefined8 *puVar1;
  ulong uVar2;
  ModuleLockHelper local_res8 [8];
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&this->field_0x20);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    puVar1 = (undefined8 *)(this[-1].pad_0x28 + 0x30);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::~CComObject<ShellImagePhodeo>
// Address: 18003d77c   Size: 103 bytes
// Mangled: ??1?$CComObject@VShellImagePhodeo@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ShellImagePhodeo>::~CComObject<class
   ShellImagePhodeo>(void) __ptr64 */

void __thiscall
ATL::CComObject<ShellImagePhodeo>::~CComObject<ShellImagePhodeo>(CComObject<ShellImagePhodeo> *this)

{
  *(undefined4 *)&this->field_0xe0 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ShellPhodeo__;
  this->field_0xc0 = &_vftable__for__IEaselPhodeoExternalTriggers__;
  this->field_0xc8 = &_vftable__for__IImagePhodeo__;
  this->field_0xd0 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellVideoPhodeo::~ShellVideoPhodeo((ShellVideoPhodeo *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::`vector_deleting_destructor'
// Address: 18003dfe0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VShellImagePhodeo@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellImagePhodeo>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellImagePhodeo>::_vector_deleting_destructor_
          (CComObject<ShellImagePhodeo> *this,uint param_1)

{
  ~CComObject<ShellImagePhodeo>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x118);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::QueryInterface
// Address: 180041d10   Size: 25 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class ShellImagePhodeo>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellImagePhodeo>::QueryInterface
          (CComObject<ShellImagePhodeo> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this[-1].pad_0x28 + 0x30,
                     (_ATL_INTMAP_ENTRY *)
                     &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ShellImagePhodeo::_GetEntries(void)'
                      ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::QueryInterface`adjustor{8}'
// Address: 180041d30   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellImagePhodeo>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellImagePhodeo>::QueryInterface_adjustor_8__
          (CComObject<ShellImagePhodeo> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellImagePhodeo> *)&this[-1].field_0x110,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::QueryInterface`adjustor{16}'
// Address: 180041d40   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellImagePhodeo@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellImagePhodeo>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellImagePhodeo>::QueryInterface_adjustor_16__
          (CComObject<ShellImagePhodeo> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellImagePhodeo> *)&this[-1].field_0x108,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::Release`adjustor{8}'
// Address: 1800420c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellImagePhodeo>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellImagePhodeo>::Release_adjustor_8__(CComObject<ShellImagePhodeo> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellImagePhodeo> *)&this[-1].field_0x110);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellImagePhodeo>::Release`adjustor{16}'
// Address: 1800420d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellImagePhodeo@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellImagePhodeo>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellImagePhodeo>::Release_adjustor_16__(CComObject<ShellImagePhodeo> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellImagePhodeo> *)&this[-1].field_0x108);
  return uVar1;
}

