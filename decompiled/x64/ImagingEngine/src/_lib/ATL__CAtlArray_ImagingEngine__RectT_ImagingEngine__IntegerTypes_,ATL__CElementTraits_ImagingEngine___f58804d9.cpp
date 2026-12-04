// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>::Add
// Address: 180016f60   Size: 102 bytes
// Mangled: ?Add@?$CAtlArray@U?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@V?$CElementTraits@U?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@@ATL@@@ATL@@QEAA_KAEBU?$RectT@UIntegerTypes@ImagingEngine@@@ImagingEngine@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL::CAtlArray<struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes>,class ATL::CElementTraits<struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> > >::Add(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL::
CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
::Add(CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
      *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  __uint64 _Var6;
  
  uVar2 = this->field_0x8;
  if ((ulonglong)this->field_0x10 <= uVar2) {
    bVar5 = CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
            ::GrowBuffer((CAtlArray<ImagingEngine::ImageBufferForDisplay,ATL::CElementTraits<ImagingEngine::ImageBufferForDisplay>_>
                          *)this,uVar2 + 1);
    if (!bVar5) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar3 = (code *)swi(3);
      _Var6 = (*pcVar3)();
      return _Var6;
    }
  }
  uVar4 = param_1->field_0x8;
  puVar1 = (undefined8 *)(*(longlong *)this->pad_0x0 + uVar2 * 0x10);
  *puVar1 = *(undefined8 *)param_1->pad_0x0;
  puVar1[1] = uVar4;
  this->field_0x8 = this->field_0x8 + 1;
  return uVar2;
}

