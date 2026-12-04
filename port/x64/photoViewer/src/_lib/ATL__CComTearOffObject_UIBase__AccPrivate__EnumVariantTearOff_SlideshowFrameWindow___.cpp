// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<SlideshowFrameWindow>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__~CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<SlideshowFrameWindow>_>
// Address: 180062cc4   Size: 55 bytes
// Mangled: ??1?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComTearOffObject<class UIBase__AccPrivate__EnumVariantTearOff<class
   SlideshowFrameWindow> >::~CComTearOffObject__class_UIBase_AccPrivate_EnumVariantTearOff_class_SlideshowFrameWindow(void) __ptr64 */

void __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__dtor_CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable =
       (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl *)
       &CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow___vftable_;
  (**(code **)(*(longlong *)self->field_0x40 + 0x10))(self->field_0x40);
  CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x8);
  return;
}

// ==========================================================================
// ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__GhidraQ_scalar_deleting_destructor
// Address: 180062f8c   Size: 36 bytes
// Mangled: ??_G?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__class_SlideshowFrameWindow >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow___scalar_deleting_destructor_
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *self,
          uint param_1)

{
  CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__dtor_CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow(self);
  operator_delete__(self,0x50);
  return self;
}

// ==========================================================================
// ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__QueryInterface
// Address: 180066b90   Size: 15 bytes
// Mangled: ?QueryInterface@?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__class_SlideshowFrameWindow >::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__QueryInterface(CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow
               *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)**(undefined8 **)self->field_0x40)();
  return lVar1;
}

// ==========================================================================
// ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__Release
// Address: 180066cd0   Size: 45 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__class_SlideshowFrameWindow >::Release(void) __ptr64 */

ulong __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__Release
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *self)

{
  ulong uVar1;
  uint in_EDX;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x8);
  if ((uVar1 == 0) &&
     (self != (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *)
              0x0)) {
    _scalar_deleting_destructor_(self,in_EDX);
  }
  return uVar1;
}

