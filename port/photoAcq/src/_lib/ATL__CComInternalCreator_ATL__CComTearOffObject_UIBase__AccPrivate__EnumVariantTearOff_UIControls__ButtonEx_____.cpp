// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComInternalCreator
#include "../../compat.h"

// ==========================================================================
// ATL__CComInternalCreatorCreateInstance
// Address: 10055910   Size: 152 bytes
// Mangled: ?CreateInstance@?$CComInternalCreator@V?$CComTearOffObject@V?$EnumVariantTearOff@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL__CComInternalCreator<class ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff<class ButtonEx> > >CreateInstance(void
   *,struct _GUID const &,void * *) */

long ATL__CComInternalCreator__CreateInstance_v2(void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  long lVar2;
  CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *self;
  uint extraout_ECX;
  _GUID *in_stack_ffffffd8;
  void **in_stack_ffffffdc;
  
  if (param_3 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    lVar2 = -0x7ff8fff2;
    self = BasePrivate__New(0x10,true);
    if (self == (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *)
                0x0) {
      self = (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *)0x0
      ;
    }
    else {
      *(undefined4 *)&self->field_0x4 = 0;
      *(undefined4 *)&self->field_0x8 = 0;
      *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
      *(void **)&self->field_0x8 = param_1;
      self->vftable =
           (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx_vtbl *)
           &CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx___vftable_;
      pcVar1 = *(code **)(*(int *)param_1 + 4);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(param_1,(uint)in_stack_ffffffd8);
      (*pcVar1)();
    }
    if ((self != (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx *
                 )0x0) &&
       (lVar2 = AtlInternalQueryInterface
                          (param_2,(_ATL_INTMAP_ENTRY *)param_3,in_stack_ffffffd8,in_stack_ffffffdc)
       , lVar2 != 0)) {
      CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_UIControls_ButtonEx___scalar_deleting_destructor_(self,extraout_ECX);
    }
  }
  return lVar2;
}

