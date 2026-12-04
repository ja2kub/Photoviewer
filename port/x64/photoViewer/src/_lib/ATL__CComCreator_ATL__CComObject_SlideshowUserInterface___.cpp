// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<SlideshowUserInterface>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator__ATL_CComObject_SlideshowUserInterface__CreateInstance
// Address: 18003a79c   Size: 302 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VSlideshowUserInterface@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject__class_SlideshowUserInterface
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_SlideshowUserInterface__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  SlideshowUserInterface *self;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    self = BasePrivate__New(0xe8,true);
    if (self != (SlideshowUserInterface *)0x0) {
      SlideshowUserInterface__SlideshowUserInterface(self);
      *(undefined ***)self->pad_0x0 =
           &CComObject__SlideshowUserInterface___vftable__for__IUserInterfaceCommon__;
      self->field_0x8 =
           &CComObject__SlideshowUserInterface___vftable__for__ISlideshowUserInterface__;
      self->field_0x10 =
           &CComObject__SlideshowUserInterface___vftable__for__IUserInterfaceAudioVideo__;
      self->field_0x18 =
           &CComObject__SlideshowUserInterface___vftable__for__IUserInterfaceSlideshowSettings__;
      self->field_0x20 =
           &CComObject__SlideshowUserInterface___vftable__for__ISlideshowFrameController__;
      self->field_0x28 =
           &CComObject__SlideshowUserInterface___vftable__for__ISlideshowCustomAccessibleHandler__;
      self->field_0x30 =
           &CComObject__SlideshowUserInterface___vftable__for__IModularWindowUIControl__;
      self->field_0x38 = &CComObject__SlideshowUserInterface___vftable__for__IInitializable__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init
                        ((CComSafeDeleteCriticalSection *)&self->field_0x50);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (*(code *)**(undefined8 **)self->pad_0x0)(self,param_2,param_3), iVar2 != 0)) {
        (**(code **)(*(longlong *)self->pad_0x0 + 0x60))(self,1);
      }
    }
  }
  return iVar2;
}

