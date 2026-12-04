// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoAcquireInternal>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::CComObject<PhotoAcquireInternal>
// Address: 18002ec48   Size: 192 bytes
// Mangled: ??0?$CComObject@VPhotoAcquireInternal@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class PhotoAcquireInternal>::CComObject<class
   PhotoAcquireInternal>(void * __ptr64) __ptr64 */

CComObject<PhotoAcquireInternal> * __thiscall
ATL::CComObject<PhotoAcquireInternal>::CComObject<PhotoAcquireInternal>
          (CComObject<PhotoAcquireInternal> *this,void *param_1)

{
  *(undefined4 *)&this->field_0x20 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  this->field_0x88 = 0;
  this->field_0x90 = 0;
  this->field_0x98 = 0;
  this->field_0xa0 = 0;
  *(undefined4 *)&this->field_0xa8 = 0;
  this->field_0xb0 = 0;
  this->field_0xb8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquire__;
  this->field_0x8 = &_vftable__for__IPhotoProgressDialogCancelCB__;
  this->field_0x10 = &_vftable__for__IPhotoAcquireFlagsEx__;
  this->field_0x18 = &_vftable__for__IPhotoAcquirePrecache__;
  this->field_0xc0 = 1;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::~CComObject<PhotoAcquireInternal>
// Address: 18002eec4   Size: 91 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireInternal@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoAcquireInternal>::~CComObject<class
   PhotoAcquireInternal>(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoAcquireInternal>::~CComObject<PhotoAcquireInternal>
          (CComObject<PhotoAcquireInternal> *this)

{
  *(undefined4 *)&this->field_0x20 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquire__;
  this->field_0x8 = &_vftable__for__IPhotoProgressDialogCancelCB__;
  this->field_0x10 = &_vftable__for__IPhotoAcquireFlagsEx__;
  this->field_0x18 = &_vftable__for__IPhotoAcquirePrecache__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoAcquireInternal::~PhotoAcquireInternal((PhotoAcquireInternal *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::`scalar_deleting_destructor'
// Address: 18002f170   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquireInternal@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoAcquireInternal>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoAcquireInternal>::_scalar_deleting_destructor_
          (CComObject<PhotoAcquireInternal> *this,uint param_1)

{
  ~CComObject<PhotoAcquireInternal>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,200);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::CreateInstance
// Address: 180030124   Size: 109 bytes
// Mangled: ?CreateInstance@?$CComObject@VPhotoAcquireInternal@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* public: static long __cdecl ATL::CComObject<class PhotoAcquireInternal>::CreateInstance(class
   ATL::CComObject<class PhotoAcquireInternal> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<PhotoAcquireInternal>::CreateInstance
          (CComObject<class_PhotoAcquireInternal> **param_1)

{
  CComObject<PhotoAcquireInternal> *this;
  CComObject<class_PhotoAcquireInternal> *extraout_RAX;
  CComObject<class_PhotoAcquireInternal> *pCVar1;
  undefined1 uVar2;
  undefined7 in_register_00000011;
  long lVar3;
  
  if (param_1 == (CComObject<class_PhotoAcquireInternal> **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_PhotoAcquireInternal> *)0x0;
    uVar2 = 1;
    this = BasePrivate::New(200,true);
    if (this == (CComObject<PhotoAcquireInternal> *)0x0) {
      pCVar1 = (CComObject<class_PhotoAcquireInternal> *)0x0;
    }
    else {
      CComObject<PhotoAcquireInternal>(this,(void *)CONCAT71(in_register_00000011,uVar2));
      pCVar1 = extraout_RAX;
    }
    lVar3 = -0x7ff8fff2;
    if (pCVar1 != (CComObject<class_PhotoAcquireInternal> *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar3;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::QueryInterface
// Address: 1800330e0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class PhotoAcquireInternal>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquireInternal>::QueryInterface
          (CComObject<PhotoAcquireInternal> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoAcquireInternal::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::QueryInterface`adjustor{8}'
// Address: 180033100   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoAcquireInternal>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquireInternal>::QueryInterface_adjustor_8__
          (CComObject<PhotoAcquireInternal> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoAcquireInternal> *)&this[-1].field_0xc0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::QueryInterface`adjustor{16}'
// Address: 180033110   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoAcquireInternal>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquireInternal>::QueryInterface_adjustor_16__
          (CComObject<PhotoAcquireInternal> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoAcquireInternal> *)&this[-1].field_0xb8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::QueryInterface`adjustor{24}'
// Address: 180033120   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireInternal@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoAcquireInternal>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoAcquireInternal>::QueryInterface_adjustor_24__
          (CComObject<PhotoAcquireInternal> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoAcquireInternal> *)&this[-1].field_0xb0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::Release
// Address: 180033230   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class PhotoAcquireInternal>::Release(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireInternal>::Release(CComObject<PhotoAcquireInternal> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x20 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x20 - 1;
    *(ulong *)&this->field_0x20 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<PhotoAcquireInternal> *)0x0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 0x30))(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::Release`adjustor{8}'
// Address: 1800332b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireInternal>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireInternal>::Release_adjustor_8__(CComObject<PhotoAcquireInternal> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoAcquireInternal> *)&this[-1].field_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::Release`adjustor{16}'
// Address: 1800332c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireInternal>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireInternal>::Release_adjustor_16__(CComObject<PhotoAcquireInternal> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoAcquireInternal> *)&this[-1].field_0xb8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireInternal>::Release`adjustor{24}'
// Address: 1800332d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireInternal@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoAcquireInternal>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoAcquireInternal>::Release_adjustor_24__(CComObject<PhotoAcquireInternal> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoAcquireInternal> *)&this[-1].field_0xb0);
  return uVar1;
}

