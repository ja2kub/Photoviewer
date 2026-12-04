// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComInternalCreator
#include "../../compat.h"

// ==========================================================================
// ATL__CComInternalCreatorCreateInstance
// Address: 10080b20   Size: 212 bytes
// Mangled: ?CreateInstance@?$CComInternalCreator@V?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@@ATL@@SGJPAXABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static long __stdcall ATL__CComInternalCreator<class ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff<class ListView> > >CreateInstance(void *,struct
   _GUID const &,void * *) */

long ATL__CComInternalCreator__CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *self;
  long lVar2;
  int iVar3;
  int iVar4;
  CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *pCVar5;
  _GUID *in_stack_ffffffd8;
  void **in_stack_ffffffdc;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  self = BasePrivate__New(0x2c,true);
  if (self == (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *)0x0)
  {
    self = (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *)0x0;
  }
  else {
    self[1].vftable =
         (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl *)0x0;
    pCVar5 = self + 2;
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      pCVar5->vftable =
           (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl *)0x0
      ;
      pCVar5 = pCVar5 + 1;
    }
    *(undefined1 *)&self[8].vftable = 0;
    self[9].vftable = param_1;
    self[10].vftable =
         (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl *)0x0;
    self->vftable =
         (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView_vtbl *)
         &_vftable_;
    pcVar1 = *(code **)(*(int *)param_1 + 4);
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(param_1,(uint)in_stack_ffffffd8);
    (*pcVar1)();
  }
  if (self == (CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *)0x0)
  {
    iVar4 = -0x7ff8fff2;
  }
  else {
    lVar2 = CComCriticalSection__Init((CComCriticalSection *)(self + 2));
    if (-1 < lVar2) {
      *(undefined1 *)&self[8].vftable = 1;
    }
    iVar3 = 0;
    if (lVar2 < 0) {
      iVar3 = lVar2;
    }
    iVar4 = 0;
    if (iVar3 < 0) {
      iVar4 = iVar3;
    }
    if ((iVar4 != 0) ||
       (iVar4 = AtlInternalQueryInterface
                          (param_2,(_ATL_INTMAP_ENTRY *)param_3,in_stack_ffffffd8,in_stack_ffffffdc)
       , iVar4 != 0)) {
      CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView__dtor_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView(self);
      operator_delete(self,0x2c);
    }
  }
  return iVar4;
}

