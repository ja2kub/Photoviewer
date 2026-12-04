// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>
// Address: 18006e1a8   Size: 55 bytes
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
  (**(code **)(*(longlong *)this->field_0x40 + 0x10))();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::`scalar_deleting_destructor'
// Address: 18006e38c   Size: 36 bytes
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
  operator_delete__(this,0x50);
  return this;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::Release
// Address: 1800701d0   Size: 45 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class UIControls::ButtonEx> >::Release(void) __ptr64 */

ulong __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_>::Release
          (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *this)

{
  ulong uVar1;
  uint in_EDX;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x8);
  if ((uVar1 == 0) &&
     (this != (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<UIControls::ButtonEx>_> *)
              0x0)) {
    _scalar_deleting_destructor_(this,in_EDX);
  }
  return uVar1;
}

