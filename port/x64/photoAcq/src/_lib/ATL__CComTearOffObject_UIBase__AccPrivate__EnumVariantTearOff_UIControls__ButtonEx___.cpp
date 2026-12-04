// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<UIControls__ButtonEx>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<UIControls__ButtonEx>_>::~CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<UIControls__ButtonEx>_>
// Address: 18004d590   Size: 33 bytes
// Mangled: ??1?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComTearOffObject<class UIBase__AccPrivate__EnumVariantTearOff<class
   UIControls__ButtonEx> >::~CComTearOffObject<class UIBase__AccPrivate__EnumVariantTearOff<class
   UIControls__ButtonEx> >(void) __ptr64 */

void __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__dtor_CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *self)

{
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  self->vftable =
       (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl *)
       &_vftable_;
  (**(code **)(*(longlong *)self->field_0x10 + 0x10))();
  return;
}

// ==========================================================================
// ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<UIControls__ButtonEx>_>::GhidraQ_scalar_deleting_destructor
// Address: 18004d87c   Size: 36 bytes
// Mangled: ??_G?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__classUIControls_ButtonEx >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx___scalar_deleting_destructor_
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *self,
          uint param_1)

{
  ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__dtor_CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx(self);
  operator_delete__(self,0x20);
  return self;
}

// ==========================================================================
// ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<UIControls__ButtonEx>_>::QueryInterface
// Address: 180050500   Size: 15 bytes
// Mangled: ?QueryInterface@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__classUIControls_ButtonEx >::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__QueryInterface(CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx
               *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = (*(code *)**(undefined8 **)self->field_0x10)();
  return lVar1;
}

// ==========================================================================
// ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<UIControls__ButtonEx>_>::Release
// Address: 1800505b0   Size: 50 bytes
// Mangled: ?Release@?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__classUIControls_ButtonEx >::Release(void) __ptr64 */

ulong __thiscall
ATL__CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__Release
          (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *self)

{
  int iVar1;
  uint in_EDX;
  
  iVar1 = *(int *)&self->field_0x8;
  if (((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x8 = iVar1 + -1, iVar1 + -1 == 0)) &&
     (self != (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *)
              0x0)) {
    _scalar_deleting_destructor_(self,in_EDX);
  }
  return iVar1 - 1;
}

