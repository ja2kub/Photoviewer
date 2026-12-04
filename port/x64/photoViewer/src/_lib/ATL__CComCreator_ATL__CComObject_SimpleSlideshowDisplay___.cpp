// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<SimpleSlideshowDisplay>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator__ATL_CComObject_SimpleSlideshowDisplay__CreateInstance
// Address: 180052ea0   Size: 267 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VSimpleSlideshowDisplay@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject__class_SimpleSlideshowDisplay
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_SimpleSlideshowDisplay__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  SimpleSlideshowDisplay *self;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    self = BasePrivate__New(0x130,true);
    if (self != (SimpleSlideshowDisplay *)0x0) {
      SimpleSlideshowDisplay__SimpleSlideshowDisplay(self);
      *(undefined ***)self->pad_0x0 =
           &CComObject__SimpleSlideshowDisplay___vftable__for__ISlideshowDisplay__;
      self->field_0x8 = &CComObject__SimpleSlideshowDisplay___vftable__for__ICanvasView__;
      self->field_0x10 = &CComObject__SimpleSlideshowDisplay___vftable__for__IInitializable__;
      self->field_0x20 =
           &CComObject__SimpleSlideshowDisplay___vftable__for__IListIteratorEventSink__;
      self->field_0x28 =
           &CComObject__SimpleSlideshowDisplay___vftable__for__ATL__CWindowImpl__SimpleSlideshowDisplay_ATL_CWindow_ATL_CWinTraits_1442840576_0__
      ;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init
                        ((CComSafeDeleteCriticalSection *)&self->field_0x78);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (*(code *)**(undefined8 **)self->pad_0x0)
                            (self,&_GUID_01fd2291_b283_11d9_aa5a_00065b846093,param_3), iVar2 != 0))
      {
        (**(code **)(self->field_0x28 + 8))(&self->field_0x28,1);
      }
    }
  }
  return iVar2;
}

