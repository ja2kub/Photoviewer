// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<SlideshowFrameWindow>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator__ATL_CComObject_SlideshowFrameWindow__CreateInstance
// Address: 1800639b4   Size: 287 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VSlideshowFrameWindow@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject__class_SlideshowFrameWindow
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_SlideshowFrameWindow__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  SlideshowFrameWindow *self;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    self = BasePrivate__New(0x198,true);
    if (self != (SlideshowFrameWindow *)0x0) {
      SlideshowFrameWindow__SlideshowFrameWindow(self);
      *(undefined ***)self->pad_0x0 =
           &CComObject__SlideshowFrameWindow___vftable__for__WTL__CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400__
      ;
      self->field_0x68 = &CComObject__SlideshowFrameWindow___vftable__for__IEaselSlideshowFrame__;
      self->field_0x70 = &CComObject__SlideshowFrameWindow___vftable__for__IEaselFrameHWnd__;
      self->field_0x78 = &CComObject__SlideshowFrameWindow___vftable__for__IEaselFrameInternal__;
      self->field_0x80 = &CComObject__SlideshowFrameWindow___vftable__for__IInitializable__;
      self->field_0x90 = &CComObject__SlideshowFrameWindow___vftable__for__WTL__CMessageFilter__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init
                        ((CComSafeDeleteCriticalSection *)&self->field_0xa0);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (**(code **)self->field_0x68)
                            (&self->field_0x68,&_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e,param_3),
         iVar2 != 0)) {
        (**(code **)(*(longlong *)self->pad_0x0 + 8))(self,1);
      }
    }
  }
  return iVar2;
}

