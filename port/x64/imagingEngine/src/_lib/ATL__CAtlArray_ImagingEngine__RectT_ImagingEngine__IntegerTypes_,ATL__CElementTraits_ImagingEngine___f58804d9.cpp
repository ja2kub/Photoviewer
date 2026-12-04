// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ImagingEngine__RectT<ImagingEngine__IntegerTypes>,ATL__CElementTraits<ImagingEngine__RectT<ImagingEngine__IntegerTypes>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__RectT<ImagingEngine__IntegerTypes>,ATL__CElementTraits<ImagingEngine__RectT<ImagingEngine__IntegerTypes>_>_>::Add
// Address: 180016f60   Size: 102 bytes
// Mangled: ?Add@?$CAtlArray@U?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@V?$CElementTraits@U?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@@ATL@@@ATL@@QEAA_KAEBU?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes>,class ATL__CElementTraits<struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> > >::Add(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes__Add(CAtlArray__ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes
      *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  __uint64 _Var6;
  
  uVar2 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar2) {
    bVar5 = CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__GrowBuffer((CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
                          *)self,uVar2 + 1);
    if (!bVar5) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar3 = (code *)swi(3);
      _Var6 = (*pcVar3)();
      return _Var6;
    }
  }
  uVar4 = param_1->field_0x8;
  puVar1 = (undefined8 *)(*(longlong *)self->pad_0x0 + uVar2 * 0x10);
  *puVar1 = *(undefined8 *)param_1->pad_0x0;
  puVar1[1] = uVar4;
  self->field_0x8 = self->field_0x8 + 1;
  return uVar2;
}

