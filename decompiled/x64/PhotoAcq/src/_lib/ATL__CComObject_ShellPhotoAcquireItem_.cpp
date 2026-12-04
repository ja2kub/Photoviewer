// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellPhotoAcquireItem>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireItem>::CComObject<ShellPhotoAcquireItem>
// Address: 18005793c   Size: 145 bytes
// Mangled: ??0?$CComObject@VShellPhotoAcquireItem@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class ShellPhotoAcquireItem>::CComObject<class
   ShellPhotoAcquireItem>(void * __ptr64) __ptr64 */

CComObject<ShellPhotoAcquireItem> * __thiscall
ATL::CComObject<ShellPhotoAcquireItem>::CComObject<ShellPhotoAcquireItem>
          (CComObject<ShellPhotoAcquireItem> *this,void *param_1)

{
  CAtlModule *pCVar1;
  
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined ***)this->pad_0x0 = &ShellPhotoAcquireItem::_vftable__for__IPhotoAcquireItem__;
  this->field_0x8 = &ShellPhotoAcquireItem::_vftable__for__IPhotoAcquireItemGetThumbnailEx__;
  this->field_0x18 = 0;
  EnumeratedCameraItem::EnumeratedCameraItem((EnumeratedCameraItem *)&this->field_0x20);
  pCVar1 = _pAtlModule;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireItem__;
  this->field_0x8 = &_vftable__for__IPhotoAcquireItemGetThumbnailEx__;
  *(undefined4 *)&this->field_0x80 = 0;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireItem>::~CComObject<ShellPhotoAcquireItem>
// Address: 1800579d4   Size: 69 bytes
// Mangled: ??1?$CComObject@VShellPhotoAcquireItem@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ShellPhotoAcquireItem>::~CComObject<class
   ShellPhotoAcquireItem>(void) __ptr64 */

void __thiscall
ATL::CComObject<ShellPhotoAcquireItem>::~CComObject<ShellPhotoAcquireItem>
          (CComObject<ShellPhotoAcquireItem> *this)

{
  *(undefined4 *)&this->field_0x10 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireItem__;
  this->field_0x8 = &_vftable__for__IPhotoAcquireItemGetThumbnailEx__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellPhotoAcquireItem::~ShellPhotoAcquireItem((ShellPhotoAcquireItem *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireItem>::`scalar_deleting_destructor'
// Address: 180057ae0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VShellPhotoAcquireItem@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellPhotoAcquireItem>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellPhotoAcquireItem>::_scalar_deleting_destructor_
          (CComObject<ShellPhotoAcquireItem> *this,uint param_1)

{
  ~CComObject<ShellPhotoAcquireItem>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x88);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireItem>::CreateInstance
// Address: 180058414   Size: 109 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellPhotoAcquireItem@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* public: static long __cdecl ATL::CComObject<class ShellPhotoAcquireItem>::CreateInstance(class
   ATL::CComObject<class ShellPhotoAcquireItem> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<ShellPhotoAcquireItem>::CreateInstance
          (CComObject<class_ShellPhotoAcquireItem> **param_1)

{
  CComObject<ShellPhotoAcquireItem> *this;
  CComObject<class_ShellPhotoAcquireItem> *extraout_RAX;
  CComObject<class_ShellPhotoAcquireItem> *pCVar1;
  undefined1 uVar2;
  undefined7 in_register_00000011;
  long lVar3;
  
  if (param_1 == (CComObject<class_ShellPhotoAcquireItem> **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ShellPhotoAcquireItem> *)0x0;
    uVar2 = 1;
    this = BasePrivate::New(0x88,true);
    if (this == (CComObject<ShellPhotoAcquireItem> *)0x0) {
      pCVar1 = (CComObject<class_ShellPhotoAcquireItem> *)0x0;
    }
    else {
      CComObject<ShellPhotoAcquireItem>(this,(void *)CONCAT71(in_register_00000011,uVar2));
      pCVar1 = extraout_RAX;
    }
    lVar3 = -0x7ff8fff2;
    if (pCVar1 != (CComObject<class_ShellPhotoAcquireItem> *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar3;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireItem>::QueryInterface
// Address: 180059740   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireItem@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class ShellPhotoAcquireItem>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellPhotoAcquireItem>::QueryInterface
          (CComObject<ShellPhotoAcquireItem> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ShellPhotoAcquireItem::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireItem>::QueryInterface`adjustor{8}'
// Address: 180059760   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireItem@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellPhotoAcquireItem>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellPhotoAcquireItem>::QueryInterface_adjustor_8__
          (CComObject<ShellPhotoAcquireItem> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellPhotoAcquireItem> *)&this[-1].field_0x80,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireItem>::Release
// Address: 180059900   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireItem@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellPhotoAcquireItem>::Release(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<ShellPhotoAcquireItem>::Release(CComObject<ShellPhotoAcquireItem> *this)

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
      if (this != (CComObject<ShellPhotoAcquireItem> *)0x0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 0x60))(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireItem>::Release`adjustor{8}'
// Address: 180059980   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireItem@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellPhotoAcquireItem>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellPhotoAcquireItem>::Release_adjustor_8__
          (CComObject<ShellPhotoAcquireItem> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellPhotoAcquireItem> *)&this[-1].field_0x80);
  return uVar1;
}

