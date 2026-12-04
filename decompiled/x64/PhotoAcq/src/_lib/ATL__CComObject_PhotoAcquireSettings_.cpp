// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoAcquireSettings>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::~CComObject<PhotoAcquireSettings>
// Address: 180039f78   Size: 69 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireSettings@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoAcquireSettings>::~CComObject<class
   PhotoAcquireSettings>(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoAcquireSettings>::~CComObject<PhotoAcquireSettings>
          (CComObject<PhotoAcquireSettings> *this)

{
  *(undefined4 *)&this->field_0x10 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireSettings2__;
  this->field_0x8 = &_vftable__for__IPhotoAcquireSettingsEx__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoAcquireSettings::~PhotoAcquireSettings((PhotoAcquireSettings *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::`scalar_deleting_destructor'
// Address: 18003a010   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquireSettings@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoAcquireSettings>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoAcquireSettings>::_scalar_deleting_destructor_
          (CComObject<PhotoAcquireSettings> *this,uint param_1)

{
  ~CComObject<PhotoAcquireSettings>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x4b8);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::CreateInstance
// Address: 18003a08c   Size: 228 bytes
// Mangled: ?CreateInstance@?$CComObject@VPhotoAcquireSettings@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class PhotoAcquireSettings>::CreateInstance(class
   ATL::CComObject<class PhotoAcquireSettings> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<PhotoAcquireSettings>::CreateInstance
          (CComObject<class_PhotoAcquireSettings> **param_1)

{
  CComObject<class_PhotoAcquireSettings> *pCVar1;
  CAtlStringMgr *pCVar2;
  long lVar3;
  
  if (param_1 == (CComObject<class_PhotoAcquireSettings> **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_PhotoAcquireSettings> *)0x0;
    pCVar1 = BasePrivate::New(0x4b8,true);
    if (pCVar1 == (CComObject<class_PhotoAcquireSettings> *)0x0) {
      pCVar1 = (CComObject<class_PhotoAcquireSettings> *)0x0;
    }
    else {
      *(undefined4 *)(pCVar1 + 0x10) = 0;
      *(undefined ***)pCVar1 = &PhotoAcquireSettings::_vftable__for__IPhotoAcquireSettings2__;
      *(undefined ***)(pCVar1 + 8) = &PhotoAcquireSettings::_vftable__for__IPhotoAcquireSettingsEx__
      ;
      TransferSettings::TransferSettings((TransferSettings *)(pCVar1 + 0x18));
      pCVar2 = Base::String::GetBaseStringManager();
      CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)(pCVar1 + 0x4a8),(IAtlStringMgr *)pCVar2);
      *(undefined4 *)(pCVar1 + 0x4b4) = 0;
      *(undefined ***)pCVar1 = &_vftable__for__IPhotoAcquireSettings2__;
      *(undefined ***)(pCVar1 + 8) = &_vftable__for__IPhotoAcquireSettingsEx__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar3 = -0x7ff8fff2;
    if (pCVar1 != (CComObject<class_PhotoAcquireSettings> *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar3;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::QueryInterface
// Address: 18003a460   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireSettings@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class PhotoAcquireSettings>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquireSettings>::QueryInterface
          (CComObject<PhotoAcquireSettings> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoAcquireSettings::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::QueryInterface`adjustor{8}'
// Address: 18003a480   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireSettings@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoAcquireSettings>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquireSettings>::QueryInterface_adjustor_8__
          (CComObject<PhotoAcquireSettings> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoAcquireSettings> *)&this[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::Release
// Address: 18003a490   Size: 109 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireSettings@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class PhotoAcquireSettings>::Release(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireSettings>::Release(CComObject<PhotoAcquireSettings> *this)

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
      if (this != (CComObject<PhotoAcquireSettings> *)0x0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 0x98))(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::Release`adjustor{8}'
// Address: 18003a510   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireSettings@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireSettings>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireSettings>::Release_adjustor_8__(CComObject<PhotoAcquireSettings> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoAcquireSettings> *)&this[-1].field_0x10);
  return uVar1;
}

