// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComInternalCreator<ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComInternalCreator<ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<PicList__ListView>_>_>::CreateInstance
// Address: 18007c310   Size: 250 bytes
// Mangled: ?CreateInstance@?$CComInternalCreator@V?$CComTearOffObject@V?$EnumVariantTearOff@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComInternalCreator<class ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__classPicList_ListView > >::CreateInstance(void *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComInternalCreator__ATL_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView__CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *self;
  int iVar3;
  uint uVar4;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar2 = -0x7ff8fff2;
  uVar4 = (uint)CONCAT71((int7)((ulonglong)param_2 >> 8),1);
  self = BasePrivate__New(0x50,true);
  if (self != (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_PicList_ListView *)0x0)
{
}
  return iVar2;
}

