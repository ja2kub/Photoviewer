// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow
#include "../../compat.h"

// ==========================================================================
// ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow::AddRef
// Address: 1000c3b0   Size: 20 bytes
// Mangled: ?AddRef@?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComTearOffObject<class
   GhidraMethod_AddRef(void) */

ulong ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__AddRef(CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow
                 *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  return uVar1;
}

// ==========================================================================
// ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow::Release
// Address: 10053dc0   Size: 53 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComTearOffObject<class
   GhidraMethod_Release(void) */

ulong ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__Release(CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow
                 *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  if ((uVar1 == 0) &&
     (self != (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *)
              0x0)) {
    dtor_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow(self);
    operator_delete(self,0x2c);
  }
  return uVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10053dfb   Size: 45 bytes
// Mangled: ??1?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComTearOffObject<class AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow> >::dtor_CComTearOffObject<class AccPrivate::EnumVariantTearOff<class
   SlideshowFrameWindow> >(void) */

void __thiscall
ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__dtor_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow(CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *self)

{
  code *pcVar1;
  CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl *pCVar2;
  
  pCVar2 = self[9].vftable;
  self->vftable =
       (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl *)
       &_vftable_;
  *(undefined4 *)(self + 1) = 0xc0000001;
  pcVar1 = *(code **)((int)pCVar2->QueryInterface + 8);
  __empty_global_delete();
  (*pcVar1)(pCVar2);
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
            ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
  return;
}


