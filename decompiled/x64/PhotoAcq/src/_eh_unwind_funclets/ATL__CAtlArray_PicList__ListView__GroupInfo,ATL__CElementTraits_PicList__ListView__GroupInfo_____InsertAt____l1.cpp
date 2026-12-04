// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::InsertAt'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::InsertAt'::__l1::catch$0
// Address: 1800971fb   Size: 81 bytes
// ==========================================================================
void `ATL::
     CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
     InsertAt'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_> *this;
  void *pvVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_2 + 0x58);
  lVar3 = *(longlong *)(param_2 + 0x68) - lVar1;
  this = *(CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
           **)(param_2 + 0x50);
  pvVar2 = (void *)((lVar1 + 1) * 0x1c + *(longlong *)this->pad_0x0);
  ATL::Checked::memmove_s
            ((void *)(lVar1 * 0x1c + *(longlong *)this->pad_0x0),lVar3 * 0x1c,pvVar2,lVar3 * 0x1c);
  ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
  SetCount(this,*(__uint64 *)(param_2 + 0x68),(int)pvVar2);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

