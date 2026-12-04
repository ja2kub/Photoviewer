// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>
// Address: 18004d590   Size: 33 bytes
// Mangled: ??1?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComTearOffObject<class UIBase::AccPrivate::EnumVariantTearOff<class
   UIControls::ButtonEx> >::~CComTearOffObject<class UIBase::AccPrivate::EnumVariantTearOff<class
   UIControls::ButtonEx> >(void) __ptr64 */

void __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::
~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>
          (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable =
       (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>_vtbl *)
       &_vftable_;
  (**(code **)(*(longlong *)this->field_0x10 + 0x10))();
  return;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::`scalar_deleting_destructor'
// Address: 18004d87c   Size: 36 bytes
// Mangled: ??_G?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class UIControls::ButtonEx> >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::
_scalar_deleting_destructor_
          (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *this,
          uint param_1)

{
  ~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>(this);
  operator_delete__(this,0x20);
  return this;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::QueryInterface
// Address: 180050500   Size: 15 bytes
// Mangled: ?QueryInterface@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class UIControls::ButtonEx> >::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::
QueryInterface(CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>
               *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)**(undefined8 **)this->field_0x10)();
  return lVar1;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::Release
// Address: 1800505b0   Size: 50 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class UIControls::ButtonEx> >::Release(void) __ptr64 */

ulong __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::Release
          (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *this)

{
  int iVar1;
  uint in_EDX;
  
  iVar1 = *(int *)&this->field_0x8;
  if (((iVar1 != 0x7fffffff) && (*(int *)&this->field_0x8 = iVar1 + -1, iVar1 + -1 == 0)) &&
     (this != (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *)
              0x0)) {
    _scalar_deleting_destructor_(this,in_EDX);
  }
  return iVar1 - 1;
}

