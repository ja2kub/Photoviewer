// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<NavigationBar>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<NavigationBar>_>::CreateInstance
// Address: 180073cd0   Size: 287 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VNavigationBar@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObject<class NavigationBar>
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObject<NavigationBar>_>::CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  NavigationBar *this;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    this = BasePrivate::New(0x300,true);
    if (this != (NavigationBar *)0x0) {
      NavigationBar::NavigationBar(this);
      *(undefined ***)this->pad_0x0 =
           &CComObject<NavigationBar>::
            _vftable__for__ATL__CWindowImpl<NavigationBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
      ;
      this->field_0x48 = &CComObject<NavigationBar>::_vftable__for__IModularWindowBaseChild__;
      this->field_0x50 = &CComObject<NavigationBar>::_vftable__for__IModularWindowHwnd__;
      this->field_0x90 = &CComObject<NavigationBar>::_vftable__for__INavigationBar__;
      this->field_0x98 = &CComObject<NavigationBar>::_vftable__for__IZoomableEventSink__;
      this->field_0xa0 = &CComObject<NavigationBar>::_vftable__for__IModularWindowUIControl__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init
                        ((CComSafeDeleteCriticalSection *)&this->field_0x60);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (**(code **)this->field_0x48)
                            (&this->field_0x48,&_GUID_28e7a347_7584_4a22_a956_4c392e87ff40,param_3),
         iVar2 != 0)) {
        (**(code **)(*(longlong *)this->pad_0x0 + 8))(this,1);
      }
    }
  }
  return iVar2;
}

