// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>
// Address: 180062cc4   Size: 55 bytes
// Mangled: ??1?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComTearOffObject<class UIBase::AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow> >::~CComTearOffObject<class UIBase::AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow> >(void) __ptr64 */

void __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::
~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>
          (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_> *this)

{
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  this->vftable =
       (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_vtbl *)
       &_vftable_;
  (**(code **)(*(longlong *)this->field_0x40 + 0x10))();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::`scalar_deleting_destructor'
// Address: 180062f8c   Size: 36 bytes
// Mangled: ??_G?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class SlideshowFrameWindow> >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::
_scalar_deleting_destructor_
          (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_> *this,
          uint param_1)

{
  ~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>(this);
  operator_delete__(this,0x50);
  return this;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::QueryInterface
// Address: 180066b90   Size: 15 bytes
// Mangled: ?QueryInterface@?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class SlideshowFrameWindow> >::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::
QueryInterface(CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>
               *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)**(undefined8 **)this->field_0x40)();
  return lVar1;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::Release
// Address: 180066cd0   Size: 45 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class SlideshowFrameWindow> >::Release(void) __ptr64 */

ulong __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::Release
          (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_> *this)

{
  ulong uVar1;
  uint in_EDX;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x8);
  if ((uVar1 == 0) &&
     (this != (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_> *)
              0x0)) {
    _scalar_deleting_destructor_(this,in_EDX);
  }
  return uVar1;
}

