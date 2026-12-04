// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellListIterator>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellListIterator>::CreateInstance
// Address: 18003457c   Size: 166 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellListIterator@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class ShellListIterator>::CreateInstance(class
   ATL::CComObject<class ShellListIterator> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<ShellListIterator>::CreateInstance(CComObject<class_ShellListIterator> **param_1)

{
  long lVar1;
  CComObject<ShellListIterator> *this;
  CComObject<class_ShellListIterator> *pCVar2;
  int iVar3;
  undefined8 in_RDX;
  void *pvVar4;
  int iVar5;
  
  if (param_1 == (CComObject<class_ShellListIterator> **)0x0) {
    iVar5 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ShellListIterator> *)0x0;
    iVar5 = -0x7ff8fff2;
    pvVar4 = (void *)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    this = BasePrivate::New(0xa38,true);
    if (this == (CComObject<ShellListIterator> *)0x0) {
      pCVar2 = (CComObject<class_ShellListIterator> *)0x0;
    }
    else {
      pCVar2 = (CComObject<class_ShellListIterator> *)CComObject<ShellListIterator>(this,pvVar4);
    }
    if (pCVar2 != (CComObject<class_ShellListIterator> *)0x0) {
      lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x80));
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar5 = 0;
      if (iVar3 < 0) {
        iVar5 = iVar3;
      }
      if (iVar5 != 0) {
        (**(code **)(*(longlong *)(pCVar2 + 0x30) + 8))(pCVar2 + 0x30,1);
        pCVar2 = (CComObject<class_ShellListIterator> *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar5;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::CComObject<ShellListIterator>
// Address: 18003cfb8   Size: 107 bytes
// Mangled: ??0?$CComObject@VShellListIterator@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class ShellListIterator>::CComObject<class
   ShellListIterator>(void * __ptr64) __ptr64 */

CComObject<ShellListIterator> * __thiscall
ATL::CComObject<ShellListIterator>::CComObject<ShellListIterator>
          (CComObject<ShellListIterator> *this,void *param_1)

{
  CAtlModule *pCVar1;
  
  ShellListIterator::ShellListIterator((ShellListIterator *)this);
  pCVar1 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IListIterator__;
  this->field_0x8 = &_vftable__for__IShellListIterator__;
  this->field_0x10 = &_vftable__for__IEaselPhodeoEventSink__;
  this->field_0x18 = &_vftable__for__IInitializable__;
  this->field_0x28 = &_vftable__for__IShellItemWatcherEventSink__;
  this->field_0x30 =
       &
       _vftable__for__ATL__CWindowImpl<ShellListIterator,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::~CComObject<ShellListIterator>
// Address: 18003d7ec   Size: 113 bytes
// Mangled: ??1?$CComObject@VShellListIterator@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ShellListIterator>::~CComObject<class
   ShellListIterator>(void) __ptr64 */

void __thiscall
ATL::CComObject<ShellListIterator>::~CComObject<ShellListIterator>
          (CComObject<ShellListIterator> *this)

{
  *(undefined4 *)&this->field_0x78 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IListIterator__;
  this->field_0x8 = &_vftable__for__IShellListIterator__;
  this->field_0x10 = &_vftable__for__IEaselPhodeoEventSink__;
  this->field_0x18 = &_vftable__for__IInitializable__;
  this->field_0x28 = &_vftable__for__IShellItemWatcherEventSink__;
  this->field_0x30 =
       &
       _vftable__for__ATL__CWindowImpl<ShellListIterator,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellListIterator::~ShellListIterator((ShellListIterator *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::`vector_deleting_destructor'`adjustor{48}'
// Address: 18003ded0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VShellListIterator@@@ATL@@WDA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellListIterator>::`vector
   deleting destructor'`adjustor{48}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellListIterator>::_vector_deleting_destructor__adjustor_48__
          (CComObject<ShellListIterator> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject<ShellListIterator> *)(this[-1].pad_0x38 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::`vector_deleting_destructor'
// Address: 18003e01c   Size: 52 bytes
// Mangled: ??_E?$CComObject@VShellListIterator@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellListIterator>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellListIterator>::_vector_deleting_destructor_
          (CComObject<ShellListIterator> *this,uint param_1)

{
  ~CComObject<ShellListIterator>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xa38);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::AddRef
// Address: 18003e480   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellListIterator>::AddRef(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<ShellListIterator>::AddRef(CComObject<ShellListIterator> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x78);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::AddRef`adjustor{8}'
// Address: 18003e490   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellListIterator>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellListIterator>::AddRef_adjustor_8__(CComObject<ShellListIterator> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<ShellListIterator> *)&this[-1].field_0x78);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::AddRef`adjustor{16}'
// Address: 18003e4a0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellListIterator>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellListIterator>::AddRef_adjustor_16__(CComObject<ShellListIterator> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<ShellListIterator> *)(this[-1].pad_0x38 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::AddRef`adjustor{24}'
// Address: 18003e4b0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellListIterator@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellListIterator>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellListIterator>::AddRef_adjustor_24__(CComObject<ShellListIterator> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<ShellListIterator> *)(this[-1].pad_0x38 + 0x30));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::QueryInterface
// Address: 180041d50   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class ShellListIterator>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellListIterator>::QueryInterface
          (CComObject<ShellListIterator> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ShellListIterator::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::QueryInterface`adjustor{8}'
// Address: 180041d70   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellListIterator>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellListIterator>::QueryInterface_adjustor_8__
          (CComObject<ShellListIterator> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellListIterator> *)&this[-1].field_0x78,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::QueryInterface`adjustor{16}'
// Address: 180041d80   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellListIterator>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellListIterator>::QueryInterface_adjustor_16__
          (CComObject<ShellListIterator> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellListIterator> *)(this[-1].pad_0x38 + 0x38),param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::QueryInterface`adjustor{24}'
// Address: 180041d90   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellListIterator@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellListIterator>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellListIterator>::QueryInterface_adjustor_24__
          (CComObject<ShellListIterator> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellListIterator> *)(this[-1].pad_0x38 + 0x30),param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::Release
// Address: 1800420e0   Size: 94 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellListIterator>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<ShellListIterator>::Release(CComObject<ShellListIterator> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x78);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<ShellListIterator> *)0x0) {
      (**(code **)(this->field_0x30 + 8))(&this->field_0x30,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::Release`adjustor{8}'
// Address: 180042150   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellListIterator>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellListIterator>::Release_adjustor_8__(CComObject<ShellListIterator> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellListIterator> *)&this[-1].field_0x78);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::Release`adjustor{16}'
// Address: 180042160   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellListIterator>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellListIterator>::Release_adjustor_16__(CComObject<ShellListIterator> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellListIterator> *)(this[-1].pad_0x38 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellListIterator>::Release`adjustor{24}'
// Address: 180042170   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellListIterator@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellListIterator>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellListIterator>::Release_adjustor_24__(CComObject<ShellListIterator> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellListIterator> *)(this[-1].pad_0x38 + 0x30));
  return uVar1;
}

