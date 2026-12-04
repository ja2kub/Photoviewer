// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::InsertAt'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::InsertAt'::__l1::catch$0
// Address: 18017b9e4   Size: 89 bytes
// ==========================================================================
void `ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::InsertAt'::__l1::catch_0
               (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *this;
  longlong lVar2;
  errno_t eVar3;
  longlong lVar4;
  int iVar5;
  void *_Src;
  
  lVar1 = *(longlong *)(param_2 + 0x58);
  lVar4 = *(longlong *)(param_2 + 0x68) - lVar1;
  this = *(CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> **)(param_2 + 0x50);
  lVar2 = *(longlong *)this->pad_0x0;
  _Src = (void *)(lVar2 + (lVar1 + 1) * 8);
  eVar3 = memmove_s((void *)(lVar2 + lVar1 * 8),lVar4 * 8,_Src,lVar4 * 8);
  iVar5 = (int)_Src;
  ATL::AtlCrtErrorCheck(eVar3);
  ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::SetCount
            (this,*(__uint64 *)(param_2 + 0x68),iVar5);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

