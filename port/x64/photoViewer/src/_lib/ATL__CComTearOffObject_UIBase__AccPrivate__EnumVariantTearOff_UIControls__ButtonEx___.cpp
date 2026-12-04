// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<UIControls__ButtonEx>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__~CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<UIControls__ButtonEx>_>
// Address: 18006e1a8   Size: 55 bytes
// Mangled: ??1?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComTearOffObject<class UIBase__AccPrivate__EnumVariantTearOff<class
   UIControls__ButtonEx> >::~CComTearOffObject__class_UIBase_AccPrivate_EnumVariantTearOff_class_UIControls_ButtonEx(void) __ptr64 */

void __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__dtor_CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable =
       (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl *)
       &CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx___vftable_;
  (**(code **)(*(longlong *)self->field_0x40 + 0x10))(self->field_0x40);
  CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x8);
  return;
}

// ==========================================================================
// ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__GhidraQ_scalar_deleting_destructor
// Address: 18006e38c   Size: 36 bytes
// Mangled: ??_G?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__class_UIControls_ButtonEx >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx___scalar_deleting_destructor_
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *self,
          uint param_1)

{
  CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__dtor_CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx(self);
  operator_delete__(self,0x50);
  return self;
}

// ==========================================================================
// ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__Release
// Address: 1800701d0   Size: 45 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__class_UIControls_ButtonEx >::Release(void) __ptr64 */

ulong __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__Release
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *self)

{
  ulong uVar1;
  uint in_EDX;
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x8);
  if ((uVar1 == 0) &&
     (self != (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *)
              0x0)) {
    _scalar_deleting_destructor_(self,in_EDX);
  }
  return uVar1;
}

