// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<SlideshowFrameWindow>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<SlideshowFrameWindow>_>::CreateInstance
// Address: 1800639b4   Size: 287 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VSlideshowFrameWindow@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObject<class SlideshowFrameWindow>
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObject<SlideshowFrameWindow>_>::CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  SlideshowFrameWindow *this;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    this = BasePrivate::New(0x198,true);
    if (this != (SlideshowFrameWindow *)0x0) {
      SlideshowFrameWindow::SlideshowFrameWindow(this);
      *(undefined ***)this->pad_0x0 =
           &CComObject<SlideshowFrameWindow>::
            _vftable__for__WTL__CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>__
      ;
      this->field_0x68 = &CComObject<SlideshowFrameWindow>::_vftable__for__IEaselSlideshowFrame__;
      this->field_0x70 = &CComObject<SlideshowFrameWindow>::_vftable__for__IEaselFrameHWnd__;
      this->field_0x78 = &CComObject<SlideshowFrameWindow>::_vftable__for__IEaselFrameInternal__;
      this->field_0x80 = &CComObject<SlideshowFrameWindow>::_vftable__for__IInitializable__;
      this->field_0x90 = &CComObject<SlideshowFrameWindow>::_vftable__for__WTL__CMessageFilter__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init
                        ((CComSafeDeleteCriticalSection *)&this->field_0xa0);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (**(code **)this->field_0x68)
                            (&this->field_0x68,&_GUID_e2fdbf8c_7fdc_4ab9_a79a_352310db782e,param_3),
         iVar2 != 0)) {
        (**(code **)(*(longlong *)this->pad_0x0 + 8))(this,1);
      }
    }
  }
  return iVar2;
}

