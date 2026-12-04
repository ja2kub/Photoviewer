// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<UserInputString>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<UserInputString>::~CComObject<UserInputString>
// Address: 1800621d8   Size: 58 bytes
// Mangled: ??1?$CComObject@VUserInputString@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class UserInputString>::~CComObject<class
   UserInputString>(void) __ptr64 */

void __thiscall
ATL::CComObject<UserInputString>::~CComObject<UserInputString>(CComObject<UserInputString> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable = (CComObject<UserInputString>_vtbl *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  UserInputString::~UserInputString((UserInputString *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<UserInputString>::`scalar_deleting_destructor'
// Address: 1800622d0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VUserInputString@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class UserInputString>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<UserInputString>::_scalar_deleting_destructor_
          (CComObject<UserInputString> *this,uint param_1)

{
  ~CComObject<UserInputString>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x90);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<UserInputString>::CreateInstance
// Address: 18006234c   Size: 157 bytes
// Mangled: ?CreateInstance@?$CComObject@VUserInputString@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class UserInputString>::CreateInstance(class
   ATL::CComObject<class UserInputString> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<UserInputString>::CreateInstance(CComObject<class_UserInputString> **param_1)

{
  UserInputString *this;
  long lVar1;
  
  if (param_1 == (CComObject<class_UserInputString> **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_UserInputString> *)0x0;
    this = BasePrivate::New(0x90,true);
    if (this == (UserInputString *)0x0) {
      this = (UserInputString *)0x0;
    }
    else {
      UserInputString::UserInputString(this);
      this->vftable = (UserInputString_vtbl *)&_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar1 = -0x7ff8fff2;
    if (this != (UserInputString *)0x0) {
      lVar1 = 0;
    }
    *param_1 = (CComObject<class_UserInputString> *)this;
  }
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<UserInputString>::QueryInterface
// Address: 1800627e0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VUserInputString@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class UserInputString>::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<UserInputString>::QueryInterface
          (CComObject<UserInputString> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_UserInputString::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<UserInputString>::Release
// Address: 1800629e0   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VUserInputString@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class UserInputString>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<UserInputString>::Release(CComObject<UserInputString> *this)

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
      if (this != (CComObject<UserInputString> *)0x0) {
        (*this->vftable->_scalar_deleting_destructor_)(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

