// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<InvalidCharactersReplacementList>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<InvalidCharactersReplacementList>::~CComObject<InvalidCharactersReplacementList>
// Address: 180029684   Size: 58 bytes
// Mangled: ??1?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class
   InvalidCharactersReplacementList>::~CComObject<class InvalidCharactersReplacementList>(void)
   __ptr64 */

void __thiscall
ATL::CComObject<InvalidCharactersReplacementList>::~CComObject<InvalidCharactersReplacementList>
          (CComObject<InvalidCharactersReplacementList> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<InvalidCharactersReplacementList>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  InvalidCharactersReplacementList::~InvalidCharactersReplacementList
            ((InvalidCharactersReplacementList *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<InvalidCharactersReplacementList>::`vector_deleting_destructor'
// Address: 180029700   Size: 52 bytes
// Mangled: ??_E?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   InvalidCharactersReplacementList>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<InvalidCharactersReplacementList>::_vector_deleting_destructor_
          (CComObject<InvalidCharactersReplacementList> *this,uint param_1)

{
  ~CComObject<InvalidCharactersReplacementList>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xa0);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<InvalidCharactersReplacementList>::CreateInstance
// Address: 1800297a8   Size: 199 bytes
// Mangled: ?CreateInstance@?$CComObject@VInvalidCharactersReplacementList@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class
   InvalidCharactersReplacementList>::CreateInstance(class ATL::CComObject<class
   InvalidCharactersReplacementList> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<InvalidCharactersReplacementList>::CreateInstance
          (CComObject<class_InvalidCharactersReplacementList> **param_1)

{
  CComObject<class_InvalidCharactersReplacementList> *pCVar1;
  long lVar2;
  
  if (param_1 == (CComObject<class_InvalidCharactersReplacementList> **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_InvalidCharactersReplacementList> *)0x0;
    pCVar1 = BasePrivate::New(0xa0,true);
    if (pCVar1 == (CComObject<class_InvalidCharactersReplacementList> *)0x0) {
      pCVar1 = (CComObject<class_InvalidCharactersReplacementList> *)0x0;
    }
    else {
      *(undefined4 *)(pCVar1 + 8) = 0;
      *(undefined ***)pCVar1 = &InvalidCharactersReplacementList::_vftable_;
      _eh_vector_constructor_iterator_
                (pCVar1 + 0x10,0x10,9,
                 InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::
                 <unnamed_type_m_ReplacementList>,
                 InvalidCharactersReplacementList::<unnamed-type-m_ReplacementList>::
                 ~<unnamed_type_m_ReplacementList>);
      *(undefined ***)pCVar1 = &_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar2 = -0x7ff8fff2;
    if (pCVar1 != (CComObject<class_InvalidCharactersReplacementList> *)0x0) {
      lVar2 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar2;
}

// ==========================================================================
// ATL::CComObject<InvalidCharactersReplacementList>::QueryInterface
// Address: 180029a30   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class
   InvalidCharactersReplacementList>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<InvalidCharactersReplacementList>::QueryInterface
          (CComObject<InvalidCharactersReplacementList> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_InvalidCharactersReplacementList::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<InvalidCharactersReplacementList>::Release
// Address: 180029a50   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VInvalidCharactersReplacementList@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   InvalidCharactersReplacementList>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<InvalidCharactersReplacementList>::Release
          (CComObject<InvalidCharactersReplacementList> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x8 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x8 - 1;
    *(ulong *)&this->field_0x8 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<InvalidCharactersReplacementList> *)0x0) {
        (*this->vftable->_vector_deleting_destructor_)(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

