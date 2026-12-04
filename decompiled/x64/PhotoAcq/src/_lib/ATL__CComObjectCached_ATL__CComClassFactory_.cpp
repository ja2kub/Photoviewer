// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObjectCached<ATL::CComClassFactory>
#include "../../types.h"

// ==========================================================================
// ATL::CComObjectCached<ATL::CComClassFactory>::~CComObjectCached<ATL::CComClassFactory>
// Address: 18000313c   Size: 26 bytes
// Mangled: ??1?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComObjectCached<class ATL::CComClassFactory>::~CComObjectCached<class
   ATL::CComClassFactory>(void) __ptr64 */

void __thiscall
ATL::CComObjectCached<ATL::CComClassFactory>::~CComObjectCached<ATL::CComClassFactory>
          (CComObjectCached<ATL::CComClassFactory> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObjectCached<ATL::CComClassFactory>_vtbl *)&CComClassFactory::_vftable_;
  CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection
            ((CComSafeDeleteCriticalSection *)&this->field_0x10);
  return;
}

// ==========================================================================
// ATL::CComObjectCached<ATL::CComClassFactory>::`scalar_deleting_destructor'
// Address: 18000326c   Size: 36 bytes
// Mangled: ??_G?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ATL::CComObjectCached<class ATL::CComClassFactory>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObjectCached<ATL::CComClassFactory>::_scalar_deleting_destructor_
          (CComObjectCached<ATL::CComClassFactory> *this,uint param_1)

{
  ~CComObjectCached<ATL::CComClassFactory>(this);
  operator_delete__(this,0x48);
  return this;
}

// ==========================================================================
// ATL::CComObjectCached<ATL::CComClassFactory>::AddRef
// Address: 1800035b0   Size: 49 bytes
// Mangled: ?AddRef@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObjectCached<class
   ATL::CComClassFactory>::AddRef(void) __ptr64 */

ulong __thiscall
ATL::CComObjectCached<ATL::CComClassFactory>::AddRef(CComObjectCached<ATL::CComClassFactory> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x8);
  if (uVar1 == 2) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObjectCached<ATL::CComClassFactory>::QueryInterface
// Address: 180004a70   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObjectCached<class
   ATL::CComClassFactory>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObjectCached<ATL::CComClassFactory>::QueryInterface
          (CComObjectCached<ATL::CComClassFactory> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ATL::CComClassFactory::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObjectCached<ATL::CComClassFactory>::Release
// Address: 180005540   Size: 71 bytes
// Mangled: ?Release@?$CComObjectCached@VCComClassFactory@ATL@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObjectCached<class
   ATL::CComClassFactory>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObjectCached<ATL::CComClassFactory>::Release(CComObjectCached<ATL::CComClassFactory> *this)

{
  ulong uVar1;
  uint in_EDX;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x8);
  if (uVar1 == 0) {
    if (this != (CComObjectCached<ATL::CComClassFactory> *)0x0) {
      _scalar_deleting_destructor_(this,in_EDX);
    }
  }
  else if (uVar1 == 1) {
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

