// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SqmTuple
#include "../types.h"

// ==========================================================================
// SqmTuple__Add
// Address: 1800023b0   Size: 298 bytes
// Mangled: ?Add@SqmTuple@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl SqmTuple__Add(unsigned long) __ptr64 */

void __thiscall SqmTuple__Add(SqmTuple *self,ulong param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  errno_t eVar6;
  longlong lVar7;
  void *_Dst;
  rsize_t _DstSize;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uStack_10;
  
  uVar3 = self->field_0x8;
  uVar4 = self->field_0x10;
  uStack_10 = (ulonglong)param_1;
  if ((uVar4 <= uVar3) && (uVar1 = uVar3 + 1, uVar4 < uVar1)) {
    uVar8 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      uVar9 = uVar8;
      if (uVar8 <= uVar1) {
        uVar9 = uVar1;
      }
      lVar7 = _o_calloc(uVar9,0x10);
      *(longlong *)self->pad_0x0 = lVar7;
      if (lVar7 == 0) {
LAB_180002427:
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar5 = (code *)swi(3);
        (((code *)pcVar5))();
        return;
      }
    }
    else {
      if (uVar8 == 0) {
        uVar8 = uVar4 >> 1;
        if (uVar4 >> 1 < uVar1 - uVar4) {
          uVar8 = uVar1 - uVar4;
        }
      }
      uVar9 = uVar8 + uVar4;
      if (uVar8 + uVar4 <= uVar1) {
        uVar9 = uVar1;
      }
      _Dst = (void *)_o_calloc(uVar9,0x10);
      if (_Dst == (void *)0x0) goto LAB_180002427;
      _DstSize = self->field_0x8 << 4;
      eVar6 = memmove_s(_Dst,_DstSize,*(void **)self->pad_0x0,_DstSize);
      ATL__AtlCrtErrorCheck(eVar6);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
    }
    self->field_0x10 = uVar9;
  }
  puVar2 = (undefined8 *)(*(longlong *)self->pad_0x0 + uVar3 * 0x10);
  *puVar2 = 1;
  puVar2[1] = uStack_10;
  self->field_0x8 = self->field_0x8 + 1;
  return;
}

// ==========================================================================
// SqmTuple__dtor_SqmTuple
// Address: 1800368e4   Size: 5 bytes
// Mangled: ??1SqmTuple@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SqmTuple__dtor_SqmTuple(void) __ptr64 */

void __thiscall SqmTuple__dtor_SqmTuple(SqmTuple *self)

{
  ATL__CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY__dtor_CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY
            ((CAtlArray__SQM_STREAM_ENTRY_ATL_CElementTraits_SQM_STREAM_ENTRY *)self);
  return;
}

