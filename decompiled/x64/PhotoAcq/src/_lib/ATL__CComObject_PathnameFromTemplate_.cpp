// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PathnameFromTemplate>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PathnameFromTemplate>::~CComObject<PathnameFromTemplate>
// Address: 180029c60   Size: 61 bytes
// Mangled: ??1?$CComObject@VPathnameFromTemplate@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PathnameFromTemplate>::~CComObject<class
   PathnameFromTemplate>(void) __ptr64 */

void __thiscall
ATL::CComObject<PathnameFromTemplate>::~CComObject<PathnameFromTemplate>
          (CComObject<PathnameFromTemplate> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<PathnameFromTemplate>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  this->vftable = (CComObject<PathnameFromTemplate>_vtbl *)&PathnameFromTemplate::_vftable_;
  return;
}

// ==========================================================================
// ATL::CComObject<PathnameFromTemplate>::`scalar_deleting_destructor'
// Address: 180029d60   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPathnameFromTemplate@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PathnameFromTemplate>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PathnameFromTemplate>::_scalar_deleting_destructor_
          (CComObject<PathnameFromTemplate> *this,uint param_1)

{
  ~CComObject<PathnameFromTemplate>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PathnameFromTemplate>::CreateInstance
// Address: 18002a224   Size: 169 bytes
// Mangled: ?CreateInstance@?$CComObject@VPathnameFromTemplate@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class PathnameFromTemplate>::CreateInstance(class
   ATL::CComObject<class PathnameFromTemplate> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<PathnameFromTemplate>::CreateInstance
          (CComObject<class_PathnameFromTemplate> **param_1)

{
  CComObject<class_PathnameFromTemplate> *pCVar1;
  long lVar2;
  
  if (param_1 == (CComObject<class_PathnameFromTemplate> **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_PathnameFromTemplate> *)0x0;
    pCVar1 = BasePrivate::New(0x18,true);
    if (pCVar1 == (CComObject<class_PathnameFromTemplate> *)0x0) {
      pCVar1 = (CComObject<class_PathnameFromTemplate> *)0x0;
    }
    else {
      *(undefined4 *)(pCVar1 + 8) = 0;
      *(undefined4 *)(pCVar1 + 0x10) = 3;
      *(undefined4 *)(pCVar1 + 0x14) = 1;
      *(undefined ***)pCVar1 = &_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar2 = -0x7ff8fff2;
    if (pCVar1 != (CComObject<class_PathnameFromTemplate> *)0x0) {
      lVar2 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar2;
}

// ==========================================================================
// ATL::CComObject<PathnameFromTemplate>::QueryInterface
// Address: 18002c820   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPathnameFromTemplate@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class PathnameFromTemplate>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PathnameFromTemplate>::QueryInterface
          (CComObject<PathnameFromTemplate> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PathnameFromTemplate::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

