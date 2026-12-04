// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<SimpleSlideshowDisplay>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<SimpleSlideshowDisplay>_>::CreateInstance
// Address: 180052ea0   Size: 267 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VSimpleSlideshowDisplay@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObject<class SimpleSlideshowDisplay>
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObject<SimpleSlideshowDisplay>_>::CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  SimpleSlideshowDisplay *this;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    this = BasePrivate::New(0x130,true);
    if (this != (SimpleSlideshowDisplay *)0x0) {
      SimpleSlideshowDisplay::SimpleSlideshowDisplay(this);
      *(undefined ***)this->pad_0x0 =
           &CComObject<SimpleSlideshowDisplay>::_vftable__for__ISlideshowDisplay__;
      this->field_0x8 = &CComObject<SimpleSlideshowDisplay>::_vftable__for__ICanvasView__;
      this->field_0x10 = &CComObject<SimpleSlideshowDisplay>::_vftable__for__IInitializable__;
      this->field_0x20 =
           &CComObject<SimpleSlideshowDisplay>::_vftable__for__IListIteratorEventSink__;
      this->field_0x28 =
           &CComObject<SimpleSlideshowDisplay>::
            _vftable__for__ATL__CWindowImpl<SimpleSlideshowDisplay,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
      ;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init
                        ((CComSafeDeleteCriticalSection *)&this->field_0x78);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (*(code *)**(undefined8 **)this->pad_0x0)
                            (this,&_GUID_01fd2291_b283_11d9_aa5a_00065b846093,param_3), iVar2 != 0))
      {
        (**(code **)(this->field_0x28 + 8))(&this->field_0x28,1);
      }
    }
  }
  return iVar2;
}

