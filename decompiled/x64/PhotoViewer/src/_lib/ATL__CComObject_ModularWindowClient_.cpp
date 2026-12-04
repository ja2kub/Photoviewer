// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ModularWindowClient>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::~CComObject<ModularWindowClient>
// Address: 18003d678   Size: 69 bytes
// Mangled: ??1?$CComObject@VModularWindowClient@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ModularWindowClient>::~CComObject<class
   ModularWindowClient>(void) __ptr64 */

void __thiscall
ATL::CComObject<ModularWindowClient>::~CComObject<ModularWindowClient>
          (CComObject<ModularWindowClient> *this)

{
  *(undefined4 *)&this->field_0x18 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IModularWindowClient__;
  this->field_0x8 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ModularWindowClient::~ModularWindowClient((ModularWindowClient *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::`vector_deleting_destructor'
// Address: 18003df20   Size: 52 bytes
// Mangled: ??_E?$CComObject@VModularWindowClient@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ModularWindowClient>::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ModularWindowClient>::_vector_deleting_destructor_
          (CComObject<ModularWindowClient> *this,uint param_1)

{
  ~CComObject<ModularWindowClient>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x70);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::CreateInstance
// Address: 18003e7fc   Size: 232 bytes
// Mangled: ?CreateInstance@?$CComObject@VModularWindowClient@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class ModularWindowClient>::CreateInstance(class
   ATL::CComObject<class ModularWindowClient> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<ModularWindowClient>::CreateInstance
          (CComObject<class_ModularWindowClient> **param_1)

{
  long lVar1;
  CComObject<class_ModularWindowClient> *pCVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == (CComObject<class_ModularWindowClient> **)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ModularWindowClient> *)0x0;
    iVar3 = -0x7ff8fff2;
    pCVar2 = BasePrivate::New(0x70,true);
    if (pCVar2 != (CComObject<class_ModularWindowClient> *)0x0) {
      pCVar2[0x10] = (CComObject<class_ModularWindowClient>)0x0;
      *(undefined4 *)(pCVar2 + 0x18) = 0;
      *(longlong *)(pCVar2 + 0x20) = 0;
      *(longlong *)(pCVar2 + 0x28) = 0;
      *(longlong *)(pCVar2 + 0x30) = 0;
      *(longlong *)(pCVar2 + 0x38) = 0;
      *(longlong *)(pCVar2 + 0x40) = 0;
      pCVar2[0x48] = (CComObject<class_ModularWindowClient>)0x0;
      *(longlong *)(pCVar2 + 0x60) = 0;
      *(longlong *)(pCVar2 + 0x68) = 0;
      *(undefined ***)pCVar2 = &_vftable__for__IModularWindowClient__;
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
        (**(code **)(*(longlong *)pCVar2 + 0x78))(pCVar2,1);
        pCVar2 = (CComObject<class_ModularWindowClient> *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar3;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::QueryInterface
// Address: 180041c50   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VModularWindowClient@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class ModularWindowClient>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ModularWindowClient>::QueryInterface
          (CComObject<ModularWindowClient> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ModularWindowClient::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::QueryInterface`adjustor{8}'
// Address: 180041c70   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VModularWindowClient@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ModularWindowClient>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ModularWindowClient>::QueryInterface_adjustor_8__
          (CComObject<ModularWindowClient> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ModularWindowClient> *)&this[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::Release
// Address: 180041f80   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VModularWindowClient@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class ModularWindowClient>::Release(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<ModularWindowClient>::Release(CComObject<ModularWindowClient> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x18);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<ModularWindowClient> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x78))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ModularWindowClient>::Release`adjustor{8}'
// Address: 180041ff0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VModularWindowClient@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ModularWindowClient>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ModularWindowClient>::Release_adjustor_8__(CComObject<ModularWindowClient> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ModularWindowClient> *)&this[-1].field_0x18);
  return uVar1;
}

