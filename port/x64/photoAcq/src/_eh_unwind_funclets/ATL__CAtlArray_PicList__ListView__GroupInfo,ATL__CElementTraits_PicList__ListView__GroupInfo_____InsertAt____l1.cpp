// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlArray<PicList__ListView__GroupInfo,ATL__CElementTraits<PicList__ListView__GroupInfo>_>::InsertAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlArray<PicList__ListView__GroupInfo,ATL__CElementTraits<PicList__ListView__GroupInfo>_>::InsertAt::__l1::catch$0
// Address: 1800971fb   Size: 81 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlArray__PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__InsertAt_catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CAtlArray__PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo *self;
  void *pvVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_2 + 0x58);
  lVar3 = *(longlong *)(param_2 + 0x68) - lVar1;
  self = *(CAtlArray__PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo
           **)(param_2 + 0x50);
  pvVar2 = (void *)((lVar1 + 1) * 0x1c + *(longlong *)self->pad_0x0);
  ATL__Checked__memmove_s
            ((void *)(lVar1 * 0x1c + *(longlong *)self->pad_0x0),lVar3 * 0x1c,pvVar2,lVar3 * 0x1c);
  ATL__CAtlArray__PicList_ListView_GroupInfo_ATL_CElementTraits_PicList_ListView_GroupInfo__SetCount(self,*(__uint64 *)(param_2 + 0x68),(int)pvVar2);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

