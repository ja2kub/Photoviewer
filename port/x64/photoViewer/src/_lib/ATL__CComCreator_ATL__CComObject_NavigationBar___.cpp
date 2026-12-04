// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<NavigationBar>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator__ATL_CComObject_NavigationBar__CreateInstance
// Address: 180073cd0   Size: 287 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VNavigationBar@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject__class_NavigationBar
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_NavigationBar__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  NavigationBar *self;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    self = BasePrivate__New(0x300,true);
    if (self != (NavigationBar *)0x0) {
      NavigationBar__NavigationBar(self);
      *(undefined ***)self->pad_0x0 =
           &CComObject__NavigationBar___vftable__for__ATL__CWindowImpl__NavigationBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
      ;
      self->field_0x48 = &CComObject__NavigationBar___vftable__for__IModularWindowBaseChild__;
      self->field_0x50 = &CComObject__NavigationBar___vftable__for__IModularWindowHwnd__;
      self->field_0x90 = &CComObject__NavigationBar___vftable__for__INavigationBar__;
      self->field_0x98 = &CComObject__NavigationBar___vftable__for__IZoomableEventSink__;
      self->field_0xa0 = &CComObject__NavigationBar___vftable__for__IModularWindowUIControl__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init
                        ((CComSafeDeleteCriticalSection *)&self->field_0x60);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (**(code **)self->field_0x48)
                            (&self->field_0x48,&_GUID_28e7a347_7584_4a22_a956_4c392e87ff40,param_3),
         iVar2 != 0)) {
        (**(code **)(*(longlong *)self->pad_0x0 + 8))(self,1);
      }
    }
  }
  return iVar2;
}

