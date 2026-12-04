// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellHost>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellHost>::AddRef`adjustor{8}'
// Address: 180039300   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellHost@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellHost>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellHost>::AddRef_adjustor_8__(CComObject<ShellHost> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<ShellEaselDropTarget>::AddRef
                    ((CComObject<ShellEaselDropTarget> *)&this[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::~CComObject<ShellHost>
// Address: 18003d730   Size: 69 bytes
// Mangled: ??1?$CComObject@VShellHost@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ShellHost>::~CComObject<class ShellHost>(void)
   __ptr64 */

void __thiscall ATL::CComObject<ShellHost>::~CComObject<ShellHost>(CComObject<ShellHost> *this)

{
  *(undefined4 *)&this->field_0x18 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IEaselHost__;
  this->field_0x8 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellHost::~ShellHost((ShellHost *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::`vector_deleting_destructor'
// Address: 18003dfa0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VShellHost@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellHost>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellHost>::_vector_deleting_destructor_(CComObject<ShellHost> *this,uint param_1)

{
  ~CComObject<ShellHost>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x60);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::CreateInstance
// Address: 18003e9fc   Size: 232 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellHost@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class ShellHost>::CreateInstance(class
   ATL::CComObject<class ShellHost> * __ptr64 * __ptr64) */

long __cdecl ATL::CComObject<ShellHost>::CreateInstance(CComObject<class_ShellHost> **param_1)

{
  long lVar1;
  CComObject<class_ShellHost> *pCVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (CComObject<class_ShellHost> **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ShellHost> *)0x0;
    iVar3 = -0x7ff8fff2;
    pCVar2 = BasePrivate::New(0x60,true);
    if (pCVar2 != (CComObject<class_ShellHost> *)0x0) {
      pCVar2[0x10] = (CComObject<class_ShellHost>)0x0;
      *(undefined4 *)(pCVar2 + 0x18) = 0;
      *(longlong *)(pCVar2 + 0x20) = 0;
      *(longlong *)(pCVar2 + 0x28) = 0;
      *(longlong *)(pCVar2 + 0x30) = 0;
      *(longlong *)(pCVar2 + 0x38) = 0;
      *(longlong *)(pCVar2 + 0x40) = 0;
      pCVar2[0x48] = (CComObject<class_ShellHost>)0x0;
      *(longlong *)(pCVar2 + 0x50) = 0;
      *(longlong *)(pCVar2 + 0x58) = 0;
      *(undefined ***)pCVar2 = &_vftable__for__IEaselHost__;
      *(undefined ***)(pCVar2 + 8) = &_vftable__for__IInitializable__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x20));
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
        pCVar2 = (CComObject<class_ShellHost> *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar3;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::QueryInterface
// Address: 180041ce0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellHost@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class ShellHost>::QueryInterface(struct _GUID const
   & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellHost>::QueryInterface
          (CComObject<ShellHost> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ShellHost::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::QueryInterface`adjustor{8}'
// Address: 180041d00   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellHost@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellHost>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<ShellHost>::QueryInterface_adjustor_8__
          (CComObject<ShellHost> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellHost> *)&this[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::Release
// Address: 180042040   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VShellHost@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellHost>::Release(void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellHost>::Release(CComObject<ShellHost> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x18);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<ShellHost> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x40))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellHost>::Release`adjustor{8}'
// Address: 1800420b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellHost@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellHost>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellHost>::Release_adjustor_8__(CComObject<ShellHost> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellHost> *)&this[-1].field_0x18);
  return uVar1;
}

