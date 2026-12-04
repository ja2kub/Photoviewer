// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<_SQM_STREAM_ENTRY,ATL__CElementTraits<_SQM_STREAM_ENTRY>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__Add
// Address: 1800025d4   Size: 300 bytes
// Mangled: ?Add@?$CAtlArray@U_SQM_STREAM_ENTRY@@V?$CElementTraits@U_SQM_STREAM_ENTRY@@@ATL@@@ATL@@QEAA_KAEBU_SQM_STREAM_ENTRY@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<struct _SQM_STREAM_ENTRY,class
   ATL__CElementTraits__struct_SQM_STREAM_ENTRY >::Add(struct _SQM_STREAM_ENTRY const & __ptr64)
   __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__Add
          (CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *self,
          _SQM_STREAM_ENTRY *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined8 uVar6;
  errno_t eVar7;
  longlong lVar8;
  __uint64 _Var9;
  void *_Dst;
  rsize_t _DstSize;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar3 = self->field_0x8;
  uVar4 = self->field_0x10;
  if ((uVar4 <= uVar3) && (uVar1 = uVar3 + 1, uVar4 < uVar1)) {
    uVar10 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      uVar11 = uVar10;
      if (uVar10 <= uVar1) {
        uVar11 = uVar1;
      }
      lVar8 = _o_calloc(uVar11,0x10);
      *(longlong *)self->pad_0x0 = lVar8;
      if (lVar8 == 0) {
LAB_180002642:
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar5 = (code *)swi(3);
        _Var9 = (((code *)pcVar5))();
        return _Var9;
      }
    }
    else {
      if (uVar10 == 0) {
        uVar10 = uVar4 >> 1;
        if (uVar4 >> 1 < uVar1 - uVar4) {
          uVar10 = uVar1 - uVar4;
        }
      }
      uVar11 = uVar10 + uVar4;
      if (uVar10 + uVar4 <= uVar1) {
        uVar11 = uVar1;
      }
      _Dst = (void *)_o_calloc(uVar11,0x10);
      if (_Dst == (void *)0x0) goto LAB_180002642;
      _DstSize = self->field_0x8 << 4;
      eVar7 = memmove_s(_Dst,_DstSize,*(void **)self->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar7);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
    }
    self->field_0x10 = uVar11;
  }
  uVar6 = *(undefined8 *)(param_1 + 8);
  puVar2 = (undefined8 *)(*(longlong *)self->pad_0x0 + uVar3 * 0x10);
  *puVar2 = *(undefined8 *)param_1;
  puVar2[1] = uVar6;
  self->field_0x8 = self->field_0x8 + 1;
  return uVar3;
}

// ==========================================================================
// ATL__CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__~CAtlArray<_SQM_STREAM_ENTRY,ATL__CElementTraits<_SQM_STREAM_ENTRY>_>
// Address: 180031460   Size: 29 bytes
// Mangled: ??1?$CAtlArray@U_SQM_STREAM_ENTRY@@V?$CElementTraits@U_SQM_STREAM_ENTRY@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<struct _SQM_STREAM_ENTRY,class ATL__CElementTraits<struct
   _SQM_STREAM_ENTRY> >::~CAtlArray__struct_SQM_STREAM_ENTRY_class_ATL_CElementTraits_struct_SQM_STREAM_ENTRY(void) __ptr64 */

void __thiscall
ATL__CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__dtor_CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY
          (CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *self)

{
  if (*(longlong *)self->pad_0x0 != 0) {
    _o_free(*(void **)self->pad_0x0);
  }
  return;
}

