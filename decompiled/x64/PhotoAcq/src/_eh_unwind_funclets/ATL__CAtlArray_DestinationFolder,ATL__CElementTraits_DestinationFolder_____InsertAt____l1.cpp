// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::InsertAt'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::InsertAt'::__l1::catch$0
// Address: 180093853   Size: 75 bytes
// ==========================================================================
void `ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::InsertAt'::__l1::
     catch_0(undefined8 param_1,longlong param_2)

{
  __uint64 _Var1;
  CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> *this;
  void *pvVar2;
  
  _Var1 = *(__uint64 *)(param_2 + 0x48);
  this = *(CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_> **)(param_2 + 0x30);
  pvVar2 = (void *)(*(longlong *)this->pad_0x0 + 0x218);
  ATL::Checked::memmove_s(*(void **)this->pad_0x0,_Var1 * 0x218,pvVar2,_Var1 * 0x218);
  ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::SetCount
            (this,_Var1,(int)pvVar2);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

