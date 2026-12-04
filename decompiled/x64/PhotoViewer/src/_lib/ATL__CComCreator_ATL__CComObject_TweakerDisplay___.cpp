// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<TweakerDisplay>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<TweakerDisplay>_>::CreateInstance
// Address: 1800464f4   Size: 201 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VTweakerDisplay@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObject<class TweakerDisplay>
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObject<TweakerDisplay>_>::CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  CComObject<TweakerDisplay> *this;
  undefined8 *puVar3;
  int iVar4;
  void *pvVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  *param_3 = (void *)0x0;
  iVar2 = -0x7ff8fff2;
  pvVar5 = (void *)CONCAT71((int7)((ulonglong)param_2 >> 8),1);
  this = BasePrivate::New(0x180,true);
  if (this == (CComObject<TweakerDisplay> *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    puVar3 = (undefined8 *)CComObject<TweakerDisplay>::CComObject<TweakerDisplay>(this,pvVar5);
  }
  if (puVar3 != (undefined8 *)0x0) {
    lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(puVar3 + 0x19));
    iVar4 = 0;
    if (lVar1 < 0) {
      iVar4 = lVar1;
    }
    iVar2 = 0;
    if (iVar4 < 0) {
      iVar2 = iVar4;
    }
    if ((iVar2 != 0) ||
       (iVar2 = (**(code **)*puVar3)(puVar3,&_GUID_ec773f4a_43b2_40a3_89da_04c99c4c971a,param_3),
       iVar2 != 0)) {
      (**(code **)(puVar3[9] + 8))(puVar3 + 9,1);
    }
  }
  return iVar2;
}

