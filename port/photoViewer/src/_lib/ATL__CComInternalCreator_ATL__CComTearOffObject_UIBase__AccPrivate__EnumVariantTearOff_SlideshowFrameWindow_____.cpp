// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComInternalCreator<ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_>
#include "../../compat.h"

// ==========================================================================
// ATL__CComInternalCreator<ATL__CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_>::CreateInstance
// Address: 10053c80   Size: 202 bytes
// Mangled: ?CreateInstance@?$CComInternalCreator@V?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL__CComInternalCreator<class ATL__CComTearOffObject<class
   GhidraMethod_CreateInstance(void
   *,struct _GUID const &,void * *) */

long ATL__CComInternalCreator_EnumVariantTearOff_SlideshowFrameWindow__CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *self;
  long lVar2;
  int iVar3;
  int iVar4;
  CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *pCVar5;
  _GUID *in_stack_ffffffd8;
  void **in_stack_ffffffdc;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  self = BasePrivate__New(0x2c,true);
  if (self == (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *)
              0x0) {
    self = (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *)0x0;
  }
  else {
    self[1].vftable =
         (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl *)
         0x0;
    pCVar5 = self + 2;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      pCVar5->vftable =
           (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl *)
           0x0;
      pCVar5 = pCVar5 + 1;
    }
    *(undefined1 *)&self[8].vftable = 0;
    self[9].vftable = param_1;
    self[10].vftable =
         (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl *)
         0x0;
    self->vftable =
         (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl *)
         &GhidraStatic_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__vftable_;
    pcVar1 = *(code **)(*(int *)param_1 + 4);
    __empty_global_delete();
    (*pcVar1)(param_1);
  }
  if (self == (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *)
              0x0) {
    iVar3 = -0x7ff8fff2;
  }
  else {
    lVar2 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                      ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self + 1));
    iVar4 = 0;
    if (lVar2 < 0) {
      iVar4 = lVar2;
    }
    iVar3 = 0;
    if (iVar4 < 0) {
      iVar3 = iVar4;
    }
    if ((iVar3 != 0) ||
       (iVar3 = AtlInternalQueryInterface
                          (param_2,(_ATL_INTMAP_ENTRY *)param_3,in_stack_ffffffd8,in_stack_ffffffdc)
       , iVar3 != 0)) {
      CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__dtor_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow(self);
      operator_delete(self,0x2c);
    }
  }
  return iVar3;
}


