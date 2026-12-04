// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<ShellEaselLocalServer>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator__ATL_CComObject_ShellEaselLocalServer__CreateInstance
// Address: 18003a5a4   Size: 247 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VShellEaselLocalServer@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject__class_ShellEaselLocalServer
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_ShellEaselLocalServer__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  ShellEaselLocalServer *self;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    self = BasePrivate__New(0x58,true);
    if (self != (ShellEaselLocalServer *)0x0) {
      ShellEaselLocalServer__ShellEaselLocalServer(self);
      *(undefined ***)self->pad_0x0 =
           &CComObject__ShellEaselLocalServer___vftable__for__IDropTarget__;
      *(undefined ***)(self->pad_0x0 + 8) =
           &CComObject__ShellEaselLocalServer___vftable__for__IInitializeWithFile__;
      *(undefined ***)(self->pad_0x0 + 0x10) =
           &CComObject__ShellEaselLocalServer___vftable__for__IObjectWithSite__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init
                        ((CComSafeDeleteCriticalSection *)&self->field_0x20);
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
        (**(code **)(*(longlong *)self->pad_0x0 + 0x38))(self,1);
      }
    }
  }
  return iVar2;
}

