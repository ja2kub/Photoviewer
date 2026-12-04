// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<IntermediateProgressCB>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::~CComObject<IntermediateProgressCB>
// Address: 180028520   Size: 69 bytes
// Mangled: ??1?$CComObject@VIntermediateProgressCB@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class IntermediateProgressCB>::~CComObject<class
   IntermediateProgressCB>(void) __ptr64 */

void __thiscall
ATL::CComObject<IntermediateProgressCB>::~CComObject<IntermediateProgressCB>
          (CComObject<IntermediateProgressCB> *this)

{
  *(undefined4 *)&this->field_0x10 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  this->field_0x8 = &_vftable__for__IPhotoEnumProgressCB__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  IntermediateProgressCB::~IntermediateProgressCB((IntermediateProgressCB *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::`scalar_deleting_destructor'
// Address: 180028590   Size: 52 bytes
// Mangled: ??_G?$CComObject@VIntermediateProgressCB@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class IntermediateProgressCB>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<IntermediateProgressCB>::_scalar_deleting_destructor_
          (CComObject<IntermediateProgressCB> *this,uint param_1)

{
  ~CComObject<IntermediateProgressCB>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::CreateInstance
// Address: 18002876c   Size: 185 bytes
// Mangled: ?CreateInstance@?$CComObject@VIntermediateProgressCB@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class IntermediateProgressCB>::CreateInstance(class
   ATL::CComObject<class IntermediateProgressCB> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<IntermediateProgressCB>::CreateInstance
          (CComObject<class_IntermediateProgressCB> **param_1)

{
  CComObject<class_IntermediateProgressCB> *pCVar1;
  long lVar2;
  
  if (param_1 == (CComObject<class_IntermediateProgressCB> **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_IntermediateProgressCB> *)0x0;
    pCVar1 = BasePrivate::New(0x40,true);
    if (pCVar1 == (CComObject<class_IntermediateProgressCB> *)0x0) {
      pCVar1 = (CComObject<class_IntermediateProgressCB> *)0x0;
    }
    else {
      *(undefined4 *)(pCVar1 + 0x10) = 0;
      *(undefined8 *)(pCVar1 + 0x18) = 0;
      *(undefined8 *)(pCVar1 + 0x20) = 0;
      *(undefined8 *)(pCVar1 + 0x28) = 0;
      *(undefined4 *)(pCVar1 + 0x30) = 0;
      *(undefined8 *)(pCVar1 + 0x38) = 0;
      *(undefined ***)pCVar1 = &_vftable__for__IPhotoAcquireProgressCB2__;
      *(undefined ***)(pCVar1 + 8) = &_vftable__for__IPhotoEnumProgressCB__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar2 = -0x7ff8fff2;
    if (pCVar1 != (CComObject<class_IntermediateProgressCB> *)0x0) {
      lVar2 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar2;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::QueryInterface
// Address: 180029040   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VIntermediateProgressCB@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class IntermediateProgressCB>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<IntermediateProgressCB>::QueryInterface
          (CComObject<IntermediateProgressCB> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_IntermediateProgressCB::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::QueryInterface`adjustor{8}'
// Address: 180029060   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VIntermediateProgressCB@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   IntermediateProgressCB>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<IntermediateProgressCB>::QueryInterface_adjustor_8__
          (CComObject<IntermediateProgressCB> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<IntermediateProgressCB> *)&this[-1].field_0x10,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::Release
// Address: 180029070   Size: 109 bytes
// Mangled: ?Release@?$CComObject@VIntermediateProgressCB@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   IntermediateProgressCB>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<IntermediateProgressCB>::Release(CComObject<IntermediateProgressCB> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x10 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x10 - 1;
    *(ulong *)&this->field_0x10 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<IntermediateProgressCB> *)0x0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 200))(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<IntermediateProgressCB>::Release`adjustor{8}'
// Address: 1800290f0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VIntermediateProgressCB@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   IntermediateProgressCB>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<IntermediateProgressCB>::Release_adjustor_8__
          (CComObject<IntermediateProgressCB> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<IntermediateProgressCB> *)&this[-1].field_0x10);
  return uVar1;
}

