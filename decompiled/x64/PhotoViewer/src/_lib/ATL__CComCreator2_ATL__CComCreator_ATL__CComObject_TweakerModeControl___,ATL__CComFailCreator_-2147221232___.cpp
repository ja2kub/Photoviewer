// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<TweakerModeControl>_>,ATL::CComFailCreator<-2147221232>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<TweakerModeControl>_>,ATL::CComFailCreator<-2147221232>_>::CreateInstance
// Address: 18003a240   Size: 31 bytes
// Mangled: ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VTweakerModeControl@@@ATL@@@ATL@@V?$CComFailCreator@$0?HPPLPOPA@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator2<class ATL::CComCreator<class ATL::CComObject<class
   TweakerModeControl> >,class ATL::CComFailCreator<-2147221232> >::CreateInstance(void *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::
CComCreator2<ATL::CComCreator<ATL::CComObject<TweakerModeControl>_>,ATL::CComFailCreator<-2147221232>_>
::CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  TweakerModeControl *this;
  int iVar3;
  undefined8 in_R9;
  TweakerModeControl *pTVar4;
  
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
    this = BasePrivate::New(0x9c0,true);
    if (this != (TweakerModeControl *)0x0) {
      pTVar4 = this;
      TweakerModeControl::TweakerModeControl(this);
      *(undefined ***)this->pad_0x0 =
           &CComObject<TweakerModeControl>::_vftable__for__ITweakerEasel__;
      this->field_0x8 = &CComObject<TweakerModeControl>::_vftable__for__IModeControlCommon__;
      this->field_0x10 = &CComObject<TweakerModeControl>::_vftable__for__IDisplayControlEventSink__;
      this->field_0x18 = &CComObject<TweakerModeControl>::_vftable__for__IInitializable__;
      this->field_0x78 = &CComObject<TweakerModeControl>::_vftable__for__IMultiPageEventSink__;
      this->field_0x80 = &CComObject<TweakerModeControl>::_vftable__for__ITweakerDisplayEventSink__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init
                        ((CComSafeDeleteCriticalSection *)&this->field_0x30);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (*(code *)**(undefined8 **)this->pad_0x0)(this,param_2,param_3,in_R9,pTVar4),
         iVar2 != 0)) {
        (**(code **)(*(longlong *)this->pad_0x0 + 0x58))(this,1);
      }
    }
  }
  return iVar2;
}

