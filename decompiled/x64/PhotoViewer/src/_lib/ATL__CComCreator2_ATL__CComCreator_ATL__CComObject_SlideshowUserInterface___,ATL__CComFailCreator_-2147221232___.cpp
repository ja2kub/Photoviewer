// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<SlideshowUserInterface>_>,ATL::CComFailCreator<-2147221232>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<SlideshowUserInterface>_>,ATL::CComFailCreator<-2147221232>_>::CreateInstance
// Address: 18003a210   Size: 31 bytes
// Mangled: ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VSlideshowUserInterface@@@ATL@@@ATL@@V?$CComFailCreator@$0?HPPLPOPA@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator2<class ATL::CComCreator<class ATL::CComObject<class
   SlideshowUserInterface> >,class ATL::CComFailCreator<-2147221232> >::CreateInstance(void *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::
CComCreator2<ATL::CComCreator<ATL::CComObject<SlideshowUserInterface>_>,ATL::CComFailCreator<-2147221232>_>
::CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  SlideshowUserInterface *this;
  int iVar3;
  
  if (param_1 != (void *)0x0) {
    if (param_3 == (void **)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      *param_3 = (void *)0x0;
      lVar1 = -0x7ffbfef0;
    }
    return lVar1;
  }
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    this = BasePrivate::New(0xe8,true);
    if (this != (SlideshowUserInterface *)0x0) {
      SlideshowUserInterface::SlideshowUserInterface(this);
      *(undefined ***)this->pad_0x0 =
           &CComObject<SlideshowUserInterface>::_vftable__for__IUserInterfaceCommon__;
      this->field_0x8 =
           &CComObject<SlideshowUserInterface>::_vftable__for__ISlideshowUserInterface__;
      this->field_0x10 =
           &CComObject<SlideshowUserInterface>::_vftable__for__IUserInterfaceAudioVideo__;
      this->field_0x18 =
           &CComObject<SlideshowUserInterface>::_vftable__for__IUserInterfaceSlideshowSettings__;
      this->field_0x20 =
           &CComObject<SlideshowUserInterface>::_vftable__for__ISlideshowFrameController__;
      this->field_0x28 =
           &CComObject<SlideshowUserInterface>::_vftable__for__ISlideshowCustomAccessibleHandler__;
      this->field_0x30 =
           &CComObject<SlideshowUserInterface>::_vftable__for__IModularWindowUIControl__;
      this->field_0x38 = &CComObject<SlideshowUserInterface>::_vftable__for__IInitializable__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init
                        ((CComSafeDeleteCriticalSection *)&this->field_0x50);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (*(code *)**(undefined8 **)this->pad_0x0)(this,param_2,param_3), iVar2 != 0)) {
        (**(code **)(*(longlong *)this->pad_0x0 + 0x60))(this,1);
      }
    }
  }
  return iVar2;
}

