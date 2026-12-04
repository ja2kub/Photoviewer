// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<ShellEaselLocalServer>_>,ATL::CComFailCreator<-2147221232>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator2<ATL::CComCreator<ATL::CComObject<ShellEaselLocalServer>_>,ATL::CComFailCreator<-2147221232>_>::CreateInstance
// Address: 18003a1b0   Size: 31 bytes
// Mangled: ?CreateInstance@?$CComCreator2@V?$CComCreator@V?$CComObject@VShellEaselLocalServer@@@ATL@@@ATL@@V?$CComFailCreator@$0?HPPLPOPA@@2@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator2<class ATL::CComCreator<class ATL::CComObject<class
   ShellEaselLocalServer> >,class ATL::CComFailCreator<-2147221232> >::CreateInstance(void *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::
CComCreator2<ATL::CComCreator<ATL::CComObject<ShellEaselLocalServer>_>,ATL::CComFailCreator<-2147221232>_>
::CreateInstance(void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  ShellEaselLocalServer *this;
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
    this = BasePrivate::New(0x58,true);
    if (this != (ShellEaselLocalServer *)0x0) {
      ShellEaselLocalServer::ShellEaselLocalServer(this);
      *(undefined ***)this->pad_0x0 =
           &CComObject<ShellEaselLocalServer>::_vftable__for__IDropTarget__;
      *(undefined ***)(this->pad_0x0 + 8) =
           &CComObject<ShellEaselLocalServer>::_vftable__for__IInitializeWithFile__;
      *(undefined ***)(this->pad_0x0 + 0x10) =
           &CComObject<ShellEaselLocalServer>::_vftable__for__IObjectWithSite__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init
                        ((CComSafeDeleteCriticalSection *)&this->field_0x20);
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
        (**(code **)(*(longlong *)this->pad_0x0 + 0x38))(this,1);
      }
    }
  }
  return iVar2;
}

