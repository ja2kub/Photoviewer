// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComInternalCreator<ATL__CComTearOffObject<UIBase__AccPrivate__EnumVariantTearOff<SlideshowFrameWindow>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComInternalCreator__ATL_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__CreateInstance
// Address: 180063af0   Size: 242 bytes
// Mangled: ?CreateInstance@?$CComInternalCreator@V?$CComTearOffObject@V?$EnumVariantTearOff@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComInternalCreator<class ATL__CComTearOffObject<class
   UIBase__AccPrivate__EnumVariantTearOff__class_SlideshowFrameWindow > >::CreateInstance(void *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComInternalCreator__ATL_CComTearOffObject_UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow__CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *self;
  int iVar3;
  uint uVar4;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar2 = -0x7ff8fff2;
  uVar4 = (uint)CONCAT71((int7)((ulonglong)param_2 >> 8),1);
  self = BasePrivate__New(0x50,true);
  if (self != (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow *)
              0x0) {
    *(undefined4 *)&self->field_0x8 = 0;
    *(undefined8 *)self->pad_0x10 = 0;
    *(undefined8 *)(self->pad_0x10 + 8) = 0;
    *(undefined8 *)(self->pad_0x10 + 0x10) = 0;
    *(undefined8 *)(self->pad_0x10 + 0x18) = 0;
    *(undefined8 *)(self->pad_0x10 + 0x20) = 0;
    self->pad_0x10[0x28] = 0;
    self->field_0x40 = 0;
    *(undefined4 *)&self[1].vftable = 0;
    self->vftable =
         (CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow_vtbl *)
         &CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow___vftable_;
    self->field_0x40 = param_1;
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
    lVar1 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)self->pad_0x10);
    iVar3 = 0;
    if (lVar1 < 0) {
      iVar3 = lVar1;
    }
    iVar2 = 0;
    if (iVar3 < 0) {
      iVar2 = iVar3;
    }
    if (iVar2 == 0) {
      uVar4 = 0x8008f920;
      iVar2 = AtlInternalQueryInterface
                        (self,(_ATL_INTMAP_ENTRY *)
                              &Gh_h20d4d72a____l2___entries,param_2,param_3);
      if (iVar2 == 0) {
        return 0;
      }
    }
    CComTearOffObject__UIBase_AccPrivate_EnumVariantTearOff_SlideshowFrameWindow___scalar_deleting_destructor_(self,uVar4);
  }
  return iVar2;
}

