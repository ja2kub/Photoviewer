// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComInternalCreator<ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<UIControls__ButtonEx>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComInternalCreator<ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<UIControls__ButtonEx>_>_>::CreateInstance
// Address: 18004ddf0   Size: 197 bytes
// Mangled: ?CreateInstance@?$CComInternalCreator@V?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComInternalCreator<class ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__classUIControls_ButtonEx > >::CreateInstance(void *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComInternalCreator__ATL_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx__CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *self;
  uint uVar2;
  
  if (param_3 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    lVar1 = -0x7ff8fff2;
    self = BasePrivate__New(0x20,true);
    if (self != (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *)
                0x0) {
      *(undefined4 *)&self->field_0x8 = 0;
      self->field_0x10 = 0;
      *(undefined4 *)&self[1].vftable = 0;
      self->vftable =
           (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl *)
           &CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx___vftable_;
      self->field_0x10 = param_1;
      (**(code **)(*(longlong *)param_1 + 8))(param_1);
      uVar2 = 0x800a6b10;
      lVar1 = AtlInternalQueryInterface
                        (self,(_ATL_INTMAP_ENTRY *)
                              &Gh_h41827785____l2___entries,param_2,param_3);
      if (lVar1 != 0) {
        CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx___scalar_deleting_destructor_(self,uVar2);
      }
    }
  }
  return lVar1;
}

