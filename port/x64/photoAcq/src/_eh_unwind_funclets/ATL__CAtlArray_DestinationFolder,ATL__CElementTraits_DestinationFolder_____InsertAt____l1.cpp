// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<DestinationFolder,ATL__CElementTraits<DestinationFolder>_>::InsertAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<DestinationFolder,ATL__CElementTraits<DestinationFolder>_>::InsertAt::__l1::catch$0
// Address: 180093853   Size: 75 bytes
// ==========================================================================
void Gh_h1ec7c4d3____l1__catch_0(undefined8 param_1,longlong param_2)

{
  __uint64 _Var1;
  CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder *self;
  void *pvVar2;
  
  _Var1 = *(__uint64 *)(param_2 + 0x48);
  self = *(CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder **)(param_2 + 0x30);
  pvVar2 = (void *)(*(longlong *)self->pad_0x0 + 0x218);
  ATL__Checked__memmove_s(*(void **)self->pad_0x0,_Var1 * 0x218,pvVar2,_Var1 * 0x218);
  ATL__CAtlArray__DestinationFolder_ATL_CElementTraits_DestinationFolder__SetCount
            (self,_Var1,(int)pvVar2);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

