// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10025570   Size: 15 bytes
// Mangled: ??1?$CAtlArray@U_SQM_STREAM_ENTRY@@V?$CElementTraits@U_SQM_STREAM_ENTRY@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<struct _SQM_STREAM_ENTRY,class ATL__CElementTraits<struct
   _SQM_STREAM_ENTRY> >::dtor_CAtlArray<struct _SQM_STREAM_ENTRY,class ATL__CElementTraits<struct
   _SQM_STREAM_ENTRY> >(void) */

void __thiscall
ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__dtor_CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY(CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *self)

{
  if (*(int *)self->pad_0x0 != 0) {
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY::Add
// Address: 1003ffa5   Size: 71 bytes
// Mangled: ?Add@?$CAtlArray@U_SQM_STREAM_ENTRY@@V?$CElementTraits@U_SQM_STREAM_ENTRY@@@ATL@@@ATL@@QAEIABU_SQM_STREAM_ENTRY@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL__CAtlArray<struct _SQM_STREAM_ENTRY,class
   GhidraMethod_Add(struct _SQM_STREAM_ENTRY const &) */

uint __thiscall
ATL__CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__Add(CAtlArray_SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *self,
          _SQM_STREAM_ENTRY *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  if (*(uint *)&self->field_0x8 <= uVar1) {
    bVar4 = CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__GrowBuffer((CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo
                          *)self,uVar1 + 1);
    if (!bVar4) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
  }
  uVar2 = *(undefined4 *)param_1;
  iVar3 = *(int *)self->pad_0x0;
  *(undefined4 *)(iVar3 + 4 + uVar1 * 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(iVar3 + uVar1 * 8) = uVar2;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  return uVar1;
}


