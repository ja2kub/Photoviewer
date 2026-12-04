// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::AddRef
// Address: 1000c3b0   Size: 20 bytes
// Mangled: ?AddRef@?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class SlideshowFrameWindow> >::AddRef(void) */

ulong ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::AddRef
                (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>
                 *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  return uVar1;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::Release
// Address: 10053dc0   Size: 53 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComTearOffObject<class
   UIBase::AccPrivate::EnumVariantTearOff<class SlideshowFrameWindow> >::Release(void) */

ulong ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::Release
                (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>
                 *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  if ((uVar1 == 0) &&
     (this != (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_> *)
              0x0)) {
    ~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>(this);
    operator_delete(this,0x2c);
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>
// Address: 10053dfb   Size: 45 bytes
// Mangled: ??1?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComTearOffObject<class UIBase::AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow> >::~CComTearOffObject<class UIBase::AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow> >(void) */

void __thiscall
ATL::CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>::
~CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>
          (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_> *this)

{
  code *pcVar1;
  CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_vtbl *pCVar2;
  
  pCVar2 = this[9].vftable;
  this->vftable =
       (CComTearOffObject<UIBase::AccPrivate::EnumVariantTearOff<SlideshowFrameWindow>_>_vtbl *)
       &_vftable_;
  *(undefined4 *)(this + 1) = 0xc0000001;
  pcVar1 = *(code **)((int)pCVar2->QueryInterface + 8);
  __empty_global_delete();
  (*pcVar1)(pCVar2);
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this + 1));
  return;
}

