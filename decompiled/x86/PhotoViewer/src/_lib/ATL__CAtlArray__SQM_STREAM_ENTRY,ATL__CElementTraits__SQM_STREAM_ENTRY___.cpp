// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
// Address: 10025570   Size: 15 bytes
// Mangled: ??1?$CAtlArray@U_SQM_STREAM_ENTRY@@V?$CElementTraits@U_SQM_STREAM_ENTRY@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<struct _SQM_STREAM_ENTRY,class ATL::CElementTraits<struct
   _SQM_STREAM_ENTRY> >::~CAtlArray<struct _SQM_STREAM_ENTRY,class ATL::CElementTraits<struct
   _SQM_STREAM_ENTRY> >(void) */

void __thiscall
ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
          (CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *this)

{
  if (*(int *)this->pad_0x0 != 0) {
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::Add
// Address: 1003ffa5   Size: 71 bytes
// Mangled: ?Add@?$CAtlArray@U_SQM_STREAM_ENTRY@@V?$CElementTraits@U_SQM_STREAM_ENTRY@@@ATL@@@ATL@@QAEIABU_SQM_STREAM_ENTRY@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<struct _SQM_STREAM_ENTRY,class
   ATL::CElementTraits<struct _SQM_STREAM_ENTRY> >::Add(struct _SQM_STREAM_ENTRY const &) */

uint __thiscall
ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::Add
          (CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *this,
          _SQM_STREAM_ENTRY *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  if (*(uint *)&this->field_0x8 <= uVar1) {
    bVar4 = CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
            ::GrowBuffer((CAtlArray<LocalComLibraries::SLibInfo,ATL::CElementTraits<LocalComLibraries::SLibInfo>_>
                          *)this,uVar1 + 1);
    if (!bVar4) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  uVar2 = *(undefined4 *)param_1;
  iVar3 = *(int *)this->pad_0x0;
  *(undefined4 *)(iVar3 + 4 + uVar1 * 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar3 + uVar1 * 8) = uVar2;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

