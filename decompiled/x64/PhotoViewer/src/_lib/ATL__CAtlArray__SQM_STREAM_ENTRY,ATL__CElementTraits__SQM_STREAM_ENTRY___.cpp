// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::Add
// Address: 1800025d4   Size: 300 bytes
// Mangled: ?Add@?$CAtlArray@U_SQM_STREAM_ENTRY@@V?$CElementTraits@U_SQM_STREAM_ENTRY@@@ATL@@@ATL@@QEAA_KAEBU_SQM_STREAM_ENTRY@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL::CAtlArray<struct _SQM_STREAM_ENTRY,class
   ATL::CElementTraits<struct _SQM_STREAM_ENTRY> >::Add(struct _SQM_STREAM_ENTRY const & __ptr64)
   __ptr64 */

__uint64 __thiscall
ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::Add
          (CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *this,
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
  
  uVar3 = this->field_0x8;
  uVar4 = this->field_0x10;
  if ((uVar4 <= uVar3) && (uVar1 = uVar3 + 1, uVar4 < uVar1)) {
    uVar10 = (ulonglong)*(int *)&this->field_0x18;
    if (*(longlong *)this->pad_0x0 == 0) {
      uVar11 = uVar10;
      if (uVar10 <= uVar1) {
        uVar11 = uVar1;
      }
      lVar8 = _o_calloc(uVar11,0x10);
      *(longlong *)this->pad_0x0 = lVar8;
      if (lVar8 == 0) {
LAB_180002642:
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar5 = (code *)swi(3);
        _Var9 = (*pcVar5)();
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
      _DstSize = this->field_0x8 << 4;
      eVar7 = memmove_s(_Dst,_DstSize,*(void **)this->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar7);
      _o_free(*(undefined8 *)this->pad_0x0);
      *(void **)this->pad_0x0 = _Dst;
    }
    this->field_0x10 = uVar11;
  }
  uVar6 = *(undefined8 *)(param_1 + 8);
  puVar2 = (undefined8 *)(*(longlong *)this->pad_0x0 + uVar3 * 0x10);
  *puVar2 = *(undefined8 *)param_1;
  puVar2[1] = uVar6;
  this->field_0x8 = this->field_0x8 + 1;
  return uVar3;
}

// ==========================================================================
// ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
// Address: 180031460   Size: 29 bytes
// Mangled: ??1?$CAtlArray@U_SQM_STREAM_ENTRY@@V?$CElementTraits@U_SQM_STREAM_ENTRY@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<struct _SQM_STREAM_ENTRY,class ATL::CElementTraits<struct
   _SQM_STREAM_ENTRY> >::~CAtlArray<struct _SQM_STREAM_ENTRY,class ATL::CElementTraits<struct
   _SQM_STREAM_ENTRY> >(void) __ptr64 */

void __thiscall
ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
          (CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *this)

{
  if (*(longlong *)this->pad_0x0 != 0) {
    _o_free();
  }
  return;
}

